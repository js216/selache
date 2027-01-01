#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# boot_fuzz.py --- the boot and load formats against the board
# Copyright (c) 2026 Jakob Kastelic
"""usage: boot_fuzz.py [-s SEED] [-n IMAGES] [--forever] [--sim] [--offline]
                    [--sim-every N] [--selftest] [-l LOG] [--keep DIR]
                    [--tmp DIR]

Generated images through seld, selpatch, selload and selhex, each stream
checked block by block against what the image says memory must hold, and
then booted, in selsim and on the board, where a driver hashes the
memory every block of the stream loaded and calls every generated
function.

An image is up to 40 sections placed by an LDF of its own in the top of
each of L1 blocks 0 to 3 and in L2 up to the boot ROM's reserve: byte
data, normal words in 8-, 32- and 48-bit memory, VISA code and ISA code,
and NO_INIT and ZERO_INIT sections in 8- and 32-bit memory, each in a
memory region exactly its size (so each ends on its memory's last unit),
in random order with random gaps (none, inside one 32-bit word, or
wide), sizes about multiples of the stream's block limit, and runs of
zero words around the length a fill block takes over.  A NO_INIT or
ZERO_INIT section is not loaded: the stream writes none of its bytes
(but the zeros that pad a loaded section's word it shares), seld gives
it no bits, and its LDF symbols (its start and length, in byte memory)
are checked by the driver, which clears a ZERO_INIT one before it hashes
the blocks.  The image is built with -proc drawn from the SHARC+ family
when it only goes through the stream checks, else with $SEL_PROC.
One data section may get new contents through selpatch -replace, of
any length its region holds.  The stream's options are drawn at random:
-MaxBlockSize, -FillBlock or not, the output format.

What memory must hold comes from the boot chapter of the Hardware
Reference and the processor's memory map, not from selload: a normal
word is four bytes, least significant first; a 48-bit word six, least
significant first, word k of an L1 block at its byte base plus 6k (of L2
at 0x20000000 plus 6k), and 32 bits of data sit in its top 32 bits; a
VISA parcel two, least significant first; L1 is reached through the
system fabric at 0x28000000 plus its byte address.  The executable's
bytes are read with selpatch -get and turned into memory by those rules.

Stream checks (no board): every header's HDRSIGN and HDRCHK, a first
block (FIRST, and IGNORE with no payload) whose ARGUMENT is the bytes
that follow its header and whose target is the entry, a final block
last, every target and BYTE_COUNT a multiple of 4, no block in the boot
ROM's 8 KB, no payload past -MaxBlockSize, fill blocks only with
-FillBlock; every byte of a generated section loaded exactly once with
its value, nothing else written in the generated areas but zeros that
pad a section's first or last word.  Every output format (binary, ASCII,
include, Intel hex, and the S1, S2, S3 and stripped forms selhex makes
from the hex) must carry the same bytes; S1 and S2 must refuse a stream
past their address field.  A section that reaches into the boot ROM's
reserve must be refused by selload.

Verdicts: PASS, STREAM (a stream check failed: a selload, selhex or
selpatch bug, or the model's), SIMFAIL, BOARDFAIL (the board's run is not
whole twice), DIFF (a block's memory, a function's value or a
NO_INIT or ZERO_INIT section's LDF symbols on the board or in selsim
are not the model's), BUILDFAIL, SKIP (the sections
did not fit), SELFTEST (--selftest: the stream checks took a stream
made wrong on purpose).  A block that differs is narrowed down by
reruns that hash its pieces, to the bytes that differ.  selsim keeps
code apart from data memory, so code is checked there by calling it.

Every stream mode (-b SPI, SPIHOST, LPHOST, UARTHOST, OSPI, eMMC) with
a random -bcode must load the same memory, the others with fill blocks
unless -NoFillBlock; -MaxImageSize must take the stream's length and
refuse less.  External memory (DDR) is in the images of --offline only:
the board has none.

-s seeds image 0 (random unless given); image i uses SEED+i.  --offline
stops after the stream checks; --sim after selsim; with --offline,
--sim-every N takes every image whose seed is a multiple of N on to
selsim.  --forever keeps going, one line per image to LOG (default
build/boot_fuzz.log).  --tmp DIR (or $BOOT_FUZZ_TMP, default
build/boot_fuzz) holds each image's work while it runs, --keep DIR
keeps them.  $BOARD as for board.py.
"""
import argparse
import functools
import os
import random
import re
import shutil
import struct
import subprocess
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
BAUD_DIV = os.environ.get("BAUD_DIV", "928")
LDF = ROOT / "libsel" / "link.ldf"
sys.path.insert(0, str(HERE))
# The harness archive the Makefile builds, as insn_fuzz links it.
from insn_fuzz import ARCHIVE  # noqa: E402
import dumpchk  # noqa: E402
import scratch  # noqa: E402

scratch.private_tmpdir()

SELCC_FLAGS = ["-char-size-8", f"-DBOARD_BAUD_DIV={BAUD_DIV}U", f"-I{HERE}",
               f"-I{ROOT / 'libsel' / 'include'}"]

# The generated areas: (name, first byte, end byte, the L1 block's byte
# base or None for L2).  The harness keeps the rest of each memory.
AREAS = [("b0", 0x0026_0000, 0x0027_0000, 0x0024_0000),
         ("b1", 0x002E_0000, 0x002E_C000, 0x002C_0000),
         ("b2", 0x0031_0000, 0x0032_0000, 0x0030_0000),
         ("b3", 0x0039_0000, 0x003A_0000, 0x0038_0000),
         ("l2", 0x2008_0000, 0x200F_E000, None)]
# External memory (DDR, through the DMC), for the stream checks only:
# the board has none.  Byte data and normal words; no code.
EXT = ("ext", 0x8000_0000, 0x8010_0000, "ext")
EXT_BYTES = (0x8000_0000, 0xC000_0000)
# The harness's memories, cut back to leave the areas free.
CUTS = {"mem_l1_block0": 0x0025_FFFF, "mem_l1_block1": 0x002D_FFFF, "mem_l1_block2": 0x0030_FFFF,
        "mem_l1_block3": 0x0038_FFFF, "mem_l2": 0x2007_FFFF}
# The boot ROM's own 8 KB of L2 while it loads (Table 40-1).
BOOT_RESERVED = (0x200F_E000, 0x2010_0000)
# L1 through the system fabric (data sheet, memory map).
FABRIC = 0x2800_0000
L1_BYTES = (0x0024_0000, 0x003A_0000)
L2_BYTES = (0x2000_0000, 0x2010_0000)

# Block code flags (Table 40-27).
FINAL, FIRST, INDIRECT, IGNORE, INIT, CALLBACK, FILL, AUX, SAVE = (
    1 << 15, 1 << 14, 1 << 13, 1 << 12, 1 << 11, 1 << 10, 1 << 8, 1 << 5, 1 << 4)

KINDS = ["bw", "nw8", "nw32", "nw48", "sw", "isa", "ni8", "zi8", "ni32", "zi32"]
CODE = ("sw", "isa")
# Not loaded (NO_INIT, ZERO_INIT): laid out as the kind they map to.
NOBITS = {"ni8": "bw", "zi8": "bw", "ni32": "nw32", "zi32": "nw32"}
# The -proc values of the stream-only images: the SHARC+ family.
PROCS = ["ADSP-21562", "ADSP-21563", "ADSP-21565", "ADSP-21566", "ADSP-21567", "ADSP-21568",
         "ADSP-21569", "ADSP-21571", "ADSP-21573", "ADSP-21583", "ADSP-21584", "ADSP-21587",
         "ADSP-21593", "ADSP-SC570", "ADSP-SC571", "ADSP-SC572", "ADSP-SC573", "ADSP-SC582",
         "ADSP-SC583", "ADSP-SC584", "ADSP-SC587", "ADSP-SC588", "ADSP-SC589", "ADSP-SC594",
         "ADSP-SC598"]
# The image's -proc, set for each image.
CUR = {"proc": PROC}


def lay(kind):
    """The kind a section is laid out as."""
    return NOBITS.get(kind, kind)


# --- address views (data sheet memory map, Programming Reference) ---------

def nw_addr(b, base):
    """The normal-word address of byte b (on a 4-byte boundary)."""
    if base is None:
        return 0x0800_0000 + (b - 0x2000_0000) // 4
    if base == "ext":
        return 0x1000_0000 + (b - 0x8000_0000) // 4
    return 0x0008_0000 + (b - 0x0020_0000) // 4


def w48_addr(b, base):
    """The 48-bit word address of byte b, which is 6k past the block's
    byte base (L2: past 0x20000000)."""
    if base is None:
        return 0x005C_0000 + (b - 0x2000_0000) // 6
    return nw_addr(base, base) + (b - base) // 6


def w48_ok(b, base):
    return (b - (0x2000_0000 if base is None else base)) % 6 == 0


def fabric(b):
    return b + FABRIC if L1_BYTES[0] <= b < L1_BYTES[1] else b


def core(t):
    return t - FABRIC if L1_BYTES[0] + FABRIC <= t < L1_BYTES[1] + FABRIC else t


# --- ELF (only what is needed: section headers and names) ----------------

def sections(elf):
    """{name: (index, type, flags, addr, offset, size, addralign)} of an
    ELF file."""
    le = elf[5] == 1
    e = "<" if le else ">"
    shoff, = struct.unpack_from(e + "I", elf, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from(e + "HHH", elf, 0x2E)
    hdrs = [struct.unpack_from(e + "IIIIIIIIII", elf, shoff + i * shentsize) for i in range(shnum)]
    st = hdrs[shstrndx]
    names = elf[st[4]:st[4] + st[5]]
    out = {}
    for i, h in enumerate(hdrs):
        n = names[h[0]:names.index(b"\0", h[0])].decode()
        out[n] = (i, h[1], h[2], h[3], h[4], h[5], h[8])
    return out


# --- generation -------------------------------------------------------------

class Sec:
    def __init__(self, k, kind):
        self.k, self.kind = k, kind
        self.name = f"fz_s{k}"
        self.out = f"fz_o{k}"
        self.mem = f"fz_m{k}"
        self.words = []       # data: 32-bit values (0 runs as zeros)
        self.body = []        # code: instructions
        self.value = 0        # code: what the function returns
        self.addr = None      # byte address in memory
        self.nbytes = None    # bytes in memory
        self.patch = None     # new executable bytes, through selpatch


def gen_words(r, limit):
    """Data words: random values, with runs of zeros about the length a
    fill block takes over, and sometimes the whole section zero."""
    n = limit
    words = []
    if r.random() < 0.1:
        return [0] * n
    while len(words) < n:
        c = r.random()
        if c < 0.3:
            run = r.choice([1, 7, 8, 9, 10, 16, r.randint(1, 300), r.randint(1, 3000)])
            words += [0] * run
        else:
            words += [r.choice([r.getrandbits(32), r.getrandbits(8), 0xFFFFFFFF, 1 << 31])
                      for _ in range(r.randint(1, 40))]
    return words[:n]


def gen_size(r, mbs):
    """Words for a section: about a multiple of the block limit, or not."""
    c = r.random()
    if mbs and c < 0.5:
        w = max(1, (mbs * r.randint(1, 4)) // 4 + r.choice([-1, 0, 0, 1]))
    elif c < 0.7:
        w = r.randint(1, 8)
    else:
        w = r.randint(1, r.choice([64, 512, 4096]))
    return w


def gen_code(r, s, n):
    """A function of about n instruction pairs returning a known value."""
    v = r.getrandbits(32)
    body = [f"R0 = 0x{v:08X};"]
    for _ in range(n):
        x = r.getrandbits(32)
        body += [f"R1 = 0x{x:08X};", "R0 = R0 XOR R1;"]
        v ^= x
    s.body, s.value = body, v


def generate(seed, mbs):
    r = random.Random(seed)
    secs = []
    for k in range(r.randint(1, r.choice([12, 12, 24, 40]))):
        kind = r.choice(KINDS)
        s = Sec(k, kind)
        if kind in CODE:
            gen_code(r, s, r.choice([1, 2, 5, r.randint(1, 60), r.randint(1, 600)]))
        elif kind in NOBITS:
            s.words = [0] * gen_size(r, mbs)
        else:
            s.words = gen_words(r, gen_size(r, mbs))
        secs.append(s)
    return r, secs


def asm(secs, ret):
    L = []
    for s in secs:
        if s.kind in CODE:
            q = "SW" if s.kind == "sw" else "PM/NW"
            L += [f".SECTION/{q} {s.name};", f".GLOBAL fz_f{s.k}.;", f"fz_f{s.k}.:"]
            L += s.body + ret(s.kind == "isa")
        else:
            q = "DM" if lay(s.kind) == "bw" else "DM/NW"
            L += [f".SECTION/{q} {s.name};", f".GLOBAL fz_d{s.k}.;"]
            i = 0
            while i < len(s.words):
                j = i
                while j < len(s.words) and s.words[j] == 0:
                    j += 1
                if j - i >= 2:
                    L.append(f".VAR fz_z{s.k}_{i}.[{j - i}];")
                    i = j
                    continue
                lab = f"fz_d{s.k}." if i == 0 else f"fz_v{s.k}_{i}."
                L.append(f".VAR {lab} = 0x{s.words[i]:08X};")
                i += 1
            if s.words and s.words[0] == 0 and len(s.words) > 1 and s.words[1] == 0:
                L.insert(L.index(f".GLOBAL fz_d{s.k}.;") + 1, f"fz_d{s.k}.:")
        L.append(".ENDSEG;")
    return "\n".join(L) + "\n"


def exe_bytes_of_words(s):
    """The executable's bytes of a data section, as the object format
    keeps them: in byte memory four bytes least significant first, a
    normal word in word memory 40 bits most significant first (32 bits
    of data in the top 32), a 48-bit word 48 bits most significant first
    (32 bits of data in the top 32)."""
    if s.kind in ("bw", "nw8"):
        return b"".join(struct.pack("<I", w) for w in s.words)
    if s.kind == "nw32":
        return b"".join(struct.pack(">I", w) + b"\0" for w in s.words)
    return b"".join(struct.pack(">I", w) + b"\0\0" for w in s.words)


def memory_bytes(kind, exe):
    """What memory holds for a section's executable bytes."""
    if kind in ("bw", "nw8"):
        return bytes(exe)
    if kind == "nw32":
        return b"".join(bytes(exe[i:i + 4][::-1]) for i in range(0, len(exe) - 4, 5))
    if kind in ("nw48", "isa"):
        return b"".join(bytes(exe[i:i + 6][::-1]) for i in range(0, len(exe) - 5, 6))
    # sw: 16-bit parcels, most significant byte first in the executable.
    return b"".join(bytes(exe[i:i + 2][::-1]) for i in range(0, len(exe) - 1, 2))


def place(r, secs, sizes, aligns, ext=False):
    """Give each section an address in an area (external memory too
    with `ext`): (ok, why)."""
    order = secs[:]
    r.shuffle(order)
    areas = AREAS + [EXT] if ext else AREAS
    cur = {a[0]: a[1] for a in areas}
    for s in order:
        nb = sizes[s.k]
        for _ in range(8):
            name, lo, hi, base = r.choice(areas)
            kind = lay(s.kind)
            if base == "ext" and kind not in ("bw", "nw8", "nw32"):
                continue
            if kind in ("nw48", "isa"):
                b0 = 0x2000_0000 if base is None else base
            gap = r.choice([0, 0, 1, 2, 3, 4, 6, 8, 36, r.randint(0, 64), r.randint(0, 8192)])
            if r.random() < 0.15:
                # At the very end of the area: the memory's last unit.
                a = hi - nb
            else:
                a = cur[name] + gap
            if kind in ("nw32", "nw8", "bw", "sw"):
                al = max(aligns[s.k], 4 if kind != "sw" else 2)
                if kind in ("nw32", "nw8"):
                    al = 4 * max(1, aligns[s.k])  # a word's alignment counts words
                a = -(-a // al) * al
            else:
                # A 48-bit word whose address is a multiple of the
                # section's alignment, which counts words.
                st = 6 * max(1, aligns[s.k])
                a = b0 + -(-(a - b0) // st) * st
            if a < cur[name] or a + nb > hi:
                continue
            s.addr, s.nbytes = a, nb
            cur[name] = a + nb
            break
        else:
            return False, f"no room for {s.name}"
    return True, ""


def area_of(b):
    for a in AREAS + [EXT]:
        if a[1] <= b < a[2]:
            return a
    raise ValueError(hex(b))


def ldf(secs):
    s = re.sub(r"ARCHITECTURE\([^)]*\)", f"ARCHITECTURE({CUR['proc']})", LDF.read_text())
    for mem, end in CUTS.items():
        m = re.search(rf"({mem}\s*\{{[^}}]*END\()0x([0-9a-fA-F]+)\)", s)
        s = s.replace(m.group(0), f"{m.group(1)}0x{end:08x})")
    mems, outs = [], []
    for x in secs:
        _, _, _, base = area_of(x.addr)
        kind = lay(x.kind)
        if kind in ("bw", "nw8", "sw"):
            st, en, ty, w = x.addr, x.addr + x.nbytes - 1, "BW RAM", 8
        elif kind == "nw32":
            st = nw_addr(x.addr, base)
            en, ty, w = st + x.nbytes // 4 - 1, "DM RAM", 32
        else:
            st = w48_addr(x.addr, base)
            en, ty, w = st + x.nbytes // 6 - 1, "PM RAM", 48
        mems.append(f"   {x.mem} {{ TYPE({ty}) START(0x{st:08x}) END(0x{en:08x}) WIDTH({w}) }}")
        q = {"bw": "BW", "nw8": "BW", "nw32": "DM", "nw48": "DM", "sw": "SW", "isa": "PM"}[kind]
        if x.kind in NOBITS:
            q = ("NO_INIT " if x.kind[0] == "n" else "ZERO_INIT ") + q
        body = f"         INPUT_SECTIONS( $OBJECTS({x.name}) )\n"
        if x.kind in ("ni8", "zi8"):
            body = f"         fz_zs{x.k} = .;\n{body}         fz_zl{x.k} = . - fz_zs{x.k};\n"
        outs.append(f"      {x.out} {q}\n      {{\n{body}      }} > {x.mem}\n")
    s = s.replace("MEMORY\n{\n", "MEMORY\n{\n" + "\n".join(mems) + "\n", 1)
    i = s.rindex("   }\n}")
    return s[:i] + "".join(outs) + s[i:]


def driver(secs, blocks, probe=None):
    """The C side: FNV-1a over the bytes of each block, against the
    model's; each generated function called against its value.  Prints
    only what differs, and `bad N`; returns N.  With `probe`, (address,
    bytes, parts), it also prints the hash of each of `parts` equal
    pieces of that window, `pI HASH`, or with parts 0 its bytes, `w
    XX...`: how a block that differs is narrowed down."""
    tab = ", ".join(f"{{0x{a:08x}u, {n}u, 0x{h:08x}u}}" for a, n, h in blocks) or "{0u, 0u, 0u}"
    code = [s for s in secs if s.kind in CODE]
    out = ["/* @expect 0x0 */", "#include <stdio.h>",
           f"static const unsigned fzb[{max(1, len(blocks))}][3] = {{{tab}}};"]
    out += [f"unsigned fz_f{s.k}(void);" for s in code]
    nob = [s for s in secs if s.kind in ("ni8", "zi8")]
    out += [f"extern char fz_zs{s.k}[], fz_zl{s.k}[];" for s in nob]
    out += ["static unsigned fnv(const volatile unsigned char *p, unsigned n)", "{",
            "   unsigned h = 2166136261u;",
            "   for (unsigned i = 0; i < n; i++) h = (h ^ p[i]) * 16777619u;",
            "   return h;", "}"]
    out += ["int test_main(void)", "{", "   int bad = 0;"]
    # Each NO_INIT and ZERO_INIT section's start and length as the LDF
    # gave them; a ZERO_INIT one cleared, which must leave every block.
    for s in nob:
        out += [f"   if ((unsigned)fz_zs{s.k} != 0x{s.addr:08x}u || (unsigned)fz_zl{s.k} != {s.nbytes}u) {{",
                f"      printf(\"z{s.k} %x %x\\r\\n\", (unsigned)fz_zs{s.k}, (unsigned)fz_zl{s.k});",
                "      bad++;", "   }"]
        if s.kind == "zi8":
            out += [f"   else for (unsigned i = 0; i < {s.nbytes}u; i++) ((volatile char *)fz_zs{s.k})[i] = 0;"]
    out += [f"   for (int k = 0; k < {len(blocks)}; k++) {{",
            "      if (fnv((const volatile unsigned char *)fzb[k][0], fzb[k][1]) != fzb[k][2]) {",
            "         if (bad < 24) printf(\"b%d\\r\\n\", k);",
            "         bad++;", "      }", "   }"]
    for s in code:
        out += [f"   {{ unsigned v = fz_f{s.k}(); if (v != 0x{s.value:08x}u) {{"
                f" printf(\"c{s.k} %x\\r\\n\", v); bad++; }} }}"]
    if probe:
        a, n, parts = probe
        out += [f"   {{ const volatile unsigned char *w = (const volatile unsigned char *)0x{a:08x}u;"]
        if parts:
            step = n // parts
            out += [f"     for (int i = 0; i < {parts}; i++)",
                    f"        printf(\"p%d %x\\r\\n\", i, fnv(w + i * {step}u, {step}u));"]
        else:
            out += ["     printf(\"w\");", f"     for (unsigned i = 0; i < {n}u; i++) printf(\" %02x\", w[i]);",
                    "     printf(\"\\r\\n\");"]
        out += ["   }"]
    out += ["   printf(\"bad %d\\r\\n\", bad);", "   return bad;", "}", ""]
    return "\n".join(out)


def fnv(b):
    h = 2166136261
    for x in b:
        h = ((h ^ x) * 16777619) & 0xFFFFFFFF
    return h


# --- tools ------------------------------------------------------------------

def tool(cmd, log, timeout=300):
    try:
        p = subprocess.run([str(c) for c in cmd], capture_output=True, text=True, errors="replace",
                           timeout=timeout)
    except subprocess.TimeoutExpired:
        log.append(f"{Path(str(cmd[0])).name}: timed out\n")
        return False
    log.append(p.stdout[-4000:] + p.stderr[-4000:])
    return p.returncode == 0


def ret_seq(isa):
    """The return of a leaf function, as selcc writes it; in ISA code,
    where RFRAME has no form, the two moves it is."""
    if isa:
        return ["I12 = DM(M7, I6);", "JUMP (M14, I12) (DB);", "I7 = I6;", "I6 = DM(0, I6);"]
    return ["I12 = DM(M7, I6);", "JUMP (M14, I12) (DB);", "RFRAME;", "NOP;"]


def selload_args(opts, fmt, out, dxe, mode="UARTHOST"):
    return [REL / "selload", "-proc", CUR["proc"], "-b", mode, "-f", fmt, *(["-Width", "8"] if fmt == "ascii" else []),
            *opts, "-o", out, dxe]


def build(d, secs, blocks, opts, log, probe=None):
    """Compile the driver, link, patch and write the ASCII stream:
    the stream's path, or None."""
    (d / "fzd.c").write_text(driver(secs, blocks, probe))
    p = CUR["proc"]
    ok = (tool([REL / "selcc", *SELCC_FLAGS, "-proc", p, "-S", "-o", d / "fzd.s", d / "fzd.c"], log)
          and tool([REL / "selas", "-proc", p, "-o", d / "fzd.doj", d / "fzd.s"], log)
          and tool([REL / "seld", "-proc", p, "-T", d / "fz.ldf", "-o", d / "fz0.dxe", d / "fzd.doj",
                    d / "fz.doj", ARCHIVE], log))
    if not ok:
        return None
    dxe = d / "fz0.dxe"
    for s in secs:
        if s.patch is not None:
            (d / "bits").write_bytes(s.patch)
            out = d / "fzp.dxe"
            if not tool([REL / "selpatch", "-replace", s.out, "-bits", d / "bits", "-o", out, dxe], log):
                return None
            shutil.copy(out, d / "fz.dxe")
            dxe = d / "fz.dxe"
    if dxe != d / "fz.dxe":
        shutil.copy(dxe, d / "fz.dxe")
    if not dumpchk.ok(d / "fz.dxe", log):
        return None
    ldr = d / "fz.0x0.ldr"
    if not tool(selload_args(opts, "ascii", ldr, d / "fz.dxe"), log):
        return None
    return ldr


# --- the stream -------------------------------------------------------------

def ascii_bytes(text):
    return bytes(int(t, 16) for t in re.findall(r"0x([0-9A-Fa-f]{2})", text))


def ihex_bytes(text):
    """The bytes an Intel hex file puts at addresses 0..n, contiguous."""
    mem, upper, eof = {}, 0, False
    for line in text.splitlines():
        if not line.strip():
            continue
        assert not eof, "record after EOF"
        b = bytes.fromhex(line.strip()[1:])
        assert sum(b) & 0xFF == 0, f"checksum: {line}"
        n, a, t = b[0], b[1] << 8 | b[2], b[3]
        assert len(b) == n + 5, f"length: {line}"
        if t == 0:
            for i, x in enumerate(b[4:4 + n]):
                mem[upper + a + i] = x
        elif t == 4:
            upper = (b[4] << 8 | b[5]) << 16
        elif t == 1:
            eof = True
        else:
            raise AssertionError(f"record type {t}")
    assert eof, "no EOF record"
    return contiguous(mem)


def srec_bytes(text, tag):
    mem, end = {}, None
    alen = {"1": 2, "2": 3, "3": 4}[tag]
    for line in text.splitlines():
        if not line.strip():
            continue
        assert end is None, "record after the end"
        t = line[:2]
        b = bytes.fromhex(line[2:])
        assert b[0] == len(b) - 1, f"count: {line}"
        assert (sum(b) & 0xFF) == 0xFF, f"checksum: {line}"
        if t == "S" + tag:
            a = int.from_bytes(b[1:1 + alen], "big")
            data = b[1 + alen:-1]
            assert a + len(data) <= 1 << (8 * alen), f"S{tag} record past its address field: {line}"
            for i, x in enumerate(data):
                mem[a + i] = x
        elif t == "S" + str(10 - int(tag)):
            end = True
        else:
            raise AssertionError(f"record {t} in S{tag} output")
    assert end, "no termination record"
    return contiguous(mem)


def contiguous(mem):
    n = max(mem) + 1 if mem else 0
    assert len(mem) == n, "the records leave a hole"
    return bytes(mem[i] for i in range(n))


def decode(stream):
    """The stream's blocks: (code, target, count, argument, payload,
    offset).  Raises on a malformed header."""
    blocks, i = [], 0
    while i < len(stream):
        h = stream[i:i + 16]
        assert len(h) == 16, f"header at {i} cut short"
        x = 0
        for c in h:
            x ^= c
        assert x == 0, f"HDRCHK of the header at {i}"
        assert h[3] == 0xAD, f"HDRSIGN 0x{h[3]:02x} at {i}"
        code, tgt, cnt, arg = struct.unpack("<IIII", h)
        flags = code & 0xFFF0
        # A fill block carries no payload (its value is the ARGUMENT); every
        # other block BYTE_COUNT bytes, which an ignore block skips.
        n = 0 if flags & FILL else cnt
        payload = stream[i + 16:i + 16 + n]
        assert len(payload) == n, f"payload of the block at {i} cut short"
        blocks.append((code, tgt, cnt, arg, payload, i))
        i += 16 + n
        if flags & FINAL:
            assert i == len(stream), f"{len(stream) - i} bytes after the final block"
    return blocks


def check_stream(stream, entry, model, opts):
    """Why the stream is not one that loads `model` ({byte: value} in
    core byte addresses), or None.  Also returns the generated areas'
    blocks: (core address, bytes, model bytes)."""
    try:
        blocks = decode(stream)
    except AssertionError as e:
        return str(e), []
    if not blocks:
        return "an empty stream", []
    code0, t0, c0, a0, _, _ = blocks[0]
    if not code0 & FIRST:
        return "the first block is no first block", []
    if t0 != entry:
        return f"the first block's target 0x{t0:08x} is not the entry 0x{entry:08x}", []
    if a0 != len(stream) - 16:
        return f"the first block's ARGUMENT {a0} is not the {len(stream) - 16} bytes after it", []
    if not blocks[-1][0] & FINAL:
        return "the last block is no final block", []
    bcode = code0 & 0xF
    mbs = None
    if "-MaxBlockSize" in opts:
        mbs = int(opts[opts.index("-MaxBlockSize") + 1], 0)
    fill = "-FillBlock" in opts
    written = {}
    fz = []
    for code, tgt, cnt, arg, payload, off in blocks:
        f = code & 0xFFF0
        if code & 0xF != bcode:
            return f"block at {off}: BCODE {code & 0xF} after {bcode}", []
        if f & ~(FINAL | FIRST | IGNORE | FILL):
            return f"block at {off}: flags 0x{f:04x}", []
        if tgt % 4 or cnt % 4:
            return f"block at {off}: target 0x{tgt:08x} or count {cnt} not a multiple of 4", []
        if f & (FIRST | FINAL | IGNORE):
            if f & FILL:
                return f"block at {off}: a fill block that is also first, final or ignore", []
            continue
        if f & FILL and not fill:
            return f"block at {off}: a fill block without -FillBlock", []
        if not f & FILL and mbs is not None and cnt > mbs:
            return f"block at {off}: {cnt} bytes past -MaxBlockSize {mbs}", []
        if cnt == 0:
            return f"block at {off}: loads nothing", []
        a = core(tgt)
        if a < BOOT_RESERVED[1] and BOOT_RESERVED[0] < a + cnt:
            return f"block at {off}: 0x{tgt:08x}+{cnt} reaches into the boot ROM's reserve", []
        if not (L1_BYTES[0] <= a and a + cnt <= L1_BYTES[1] and tgt >= FABRIC
                or L2_BYTES[0] <= a and a + cnt <= L2_BYTES[1]
                or EXT_BYTES[0] <= a and a + cnt <= EXT_BYTES[1]):
            return f"block at {off}: 0x{tgt:08x}+{cnt} is not in L1 (through the fabric), L2 or DDR", []
        data = struct.pack("<I", arg) * (cnt // 4) if f & FILL else payload
        for i, x in enumerate(data):
            if a + i in written:
                return f"block at {off}: byte 0x{a + i:08x} loaded twice", []
            written[a + i] = x
        if any(lo <= a < hi for _, lo, hi, _ in AREAS + [EXT]):
            fz.append((a, cnt, bytes(model.get(a + i, 0) for i in range(cnt))))
    for b, v in model.items():
        if b not in written:
            return f"byte 0x{b:08x} of a generated section is never loaded", []
        if written[b] != v:
            return f"byte 0x{b:08x}: the stream loads 0x{written[b]:02x}, memory must hold 0x{v:02x}", []
    for b, v in written.items():
        if b in model or not any(lo <= b < hi for _, lo, hi, _ in AREAS + [EXT]):
            continue
        if v != 0 or not any(b & ~3 <= m < (b & ~3) + 4 for m in (b - 3, b - 2, b - 1, b + 1, b + 2, b + 3)
                             if m in model):
            return f"byte 0x{b:08x}, which no section holds, is loaded with 0x{v:02x}", []
    return None, fz


def selftest(r, stream, entry, model, opts):
    """Why the stream checks take a stream made wrong, or None: one
    payload byte of a generated section changed, one block dropped, a
    target moved by 4 (its HDRCHK made right again)."""
    blocks = decode(stream)
    data = [b for b in blocks if not b[0] & (FIRST | FINAL | IGNORE | FILL)
            and any(core(b[1]) + i in model for i in range(b[2]))]
    if not data:
        return None
    code, tgt, cnt, arg, payload, off = r.choice(data)
    st = bytearray(stream)
    i = r.choice([i for i in range(cnt) if core(tgt) + i in model])
    st[off + 16 + i] ^= 1 << r.randrange(8)
    bad = [bytes(st)]
    bad.append(stream[:off] + stream[off + 16 + cnt:])
    st = bytearray(stream)
    struct.pack_into("<I", st, off + 4, tgt + 4)
    st[off + 2] = 0
    st[off + 2] = functools.reduce(lambda x, y: x ^ y, st[off:off + 16])
    bad.append(bytes(st))
    for k, b in enumerate(bad):
        if check_stream(b, entry, model, opts)[0] is None:
            return f"the stream checks took mutation {k} of the block at {off}"
    return None


def formats(d, opts, stream, log):
    """Why the other output formats do not carry `stream`, or None."""
    dxe = d / "fz.dxe"
    out = {}
    for fmt in ("binary", "ascii", "include", "hex"):
        f = d / f"fz.{fmt}"
        if not tool(selload_args(opts, fmt, f, dxe), log):
            return f"selload -f {fmt} failed"
        out[fmt] = f
    got = {"binary": out["binary"].read_bytes(),
           "ascii": ascii_bytes(out["ascii"].read_text()),
           "include": ascii_bytes(out["include"].read_text())}
    try:
        got["hex"] = ihex_bytes(out["hex"].read_text())
    except AssertionError as e:
        return f"Intel hex: {e}"
    for k, v in got.items():
        if v != stream:
            return f"selload -f {k} carries other bytes than the ASCII stream"
    for tag in "123":
        f = d / f"fz.s{tag}"
        lim = 1 << (8 * (int(tag) + 1))
        ok = tool([REL / "selhex", f"-s{tag}", "-o", f, out["hex"]], log)
        if len(stream) > lim:
            if ok:
                return f"selhex -s{tag} took a {len(stream)}-byte stream past its address field"
            continue
        if not ok:
            return f"selhex -s{tag} failed"
        try:
            if srec_bytes(f.read_text(), tag) != stream:
                return f"selhex -s{tag} carries other bytes"
        except AssertionError as e:
            return f"selhex -s{tag}: {e}"
    f = d / "fz.strip"
    if not tool([REL / "selhex", "-StripHex", "-o", f, out["hex"]], log):
        return "selhex -StripHex failed"
    if bytes.fromhex("".join(f.read_text().split())) != stream:
        return "selhex -StripHex carries other bytes"
    return None


MODES = ["SPI", "SPIHOST", "LPHOST", "UARTHOST", "OSPI", "eMMC"]
HOST = ("SPIHOST", "LPHOST", "UARTHOST")


def modes(d, r, opts, entry, model, log):
    """Why a stream for another boot mode or BCODE, or one limited by
    -MaxImageSize, is not what it must be, or None.  The boot ROM fetches
    the stream in the modes that are no host's, so they get fill blocks
    unless -NoFillBlock; a host's only with -FillBlock."""
    dxe = d / "fz.dxe"
    for mode in MODES:
        bc = r.choice([None, 0, 1, 15, r.randint(0, 15)])
        o = [x for x in opts] + (["-bcode", str(bc)] if bc is not None else [])
        f = d / "fz.mode"
        if not tool(selload_args(o, "binary", f, dxe, mode), log):
            return f"selload -b {mode} failed"
        st = f.read_bytes()
        fill = "-FillBlock" in opts or mode not in HOST and "-NoFillBlock" not in opts
        eff = [x for x in opts if x not in ("-FillBlock", "-NoFillBlock")] + (["-FillBlock"] if fill else [])
        why, _ = check_stream(st, entry, model, eff)
        if why:
            return f"-b {mode}: {why}"
        if st[0] & 0xF != (1 if bc is None else bc):
            return f"-b {mode} -bcode {bc}: BCODE {st[0] & 0xF}"
    n = len((d / "fz.binary").read_bytes())
    for lim, ok in ((n, True), (n - 4, False)):
        if tool(selload_args(opts + ["-MaxImageSize", str(lim)], "binary", d / "fz.lim", dxe), []) != ok:
            return f"-MaxImageSize {lim} for a {n}-byte stream: {'refused' if ok else 'taken'}"
    return None


def refused(d, secs, opts, log):
    """Why selload took an image with a section in the boot ROM's
    reserve, or None: the same executable with one data section moved
    there by its header (its bytes stay where they are)."""
    elf = bytearray((d / "fz.dxe").read_bytes())
    data = [s for s in secs if s.kind in ("bw", "nw8")]
    if not data:
        return None
    s = data[0]
    i = sections(bytes(elf))[s.out][0]
    le = elf[5] == 1
    e = "<" if le else ">"
    shoff, = struct.unpack_from(e + "I", elf, 0x20)
    shentsize, = struct.unpack_from(e + "H", elf, 0x2E)
    at = BOOT_RESERVED[0] - min(s.nbytes, 4) + 4 if s.nbytes > 4 else BOOT_RESERVED[0]
    struct.pack_into(e + "I", elf, shoff + i * shentsize + 12, at)
    (d / "fzr.dxe").write_bytes(bytes(elf))
    if tool(selload_args(opts, "binary", d / "fzr.bin", d / "fzr.dxe"), []):
        return f"selload took a section at 0x{at:08x}, in the boot ROM's reserve"
    return None


# --- running ----------------------------------------------------------------


def run_sim(d):
    try:
        p = subprocess.run([str(REL / "selsim"), "-max", "400000000", str(d / "fz.dxe")],
                           capture_output=True, text=True, errors="replace", timeout=600)
    except subprocess.TimeoutExpired:
        return "selsim timed out"
    return (p.stdout + p.stderr)[-20000:]


def verdict(text):
    """(why, the blocks that differ, the functions that returned what
    they must not): why is None for a run that is whole."""
    text = text.replace("\0", "")
    if len(re.findall(r"^start\r?$", text, re.M)) != 1:
        return "not one start", [], []
    m = re.findall(r"^bad (\d+)\r?$", text, re.M)
    if len(m) != 1:
        return "no `bad` line", [], []
    blocks = [int(k) for k in re.findall(r"^b(\d+)\r?$", text, re.M)]
    code = re.findall(r"^c(\d+) ([0-9a-f]+)\r?$", text, re.M)
    code += [(f"z{k}", v) for k, v in re.findall(r"^z(\d+) ([0-9a-f]+ [0-9a-f]+)\r?$", text, re.M)]
    if int(m[0]) != len(blocks) + len(code) and len(blocks) < 24:
        return f"`bad {m[0]}` after {len(blocks) + len(code)} lines", [], []
    return None, blocks, code


def one_image(seed, args, brd):
    """One image's (verdict, why): stream checks only with
    args.offline (unless --sim-every takes it on to selsim)."""
    if args.keep:
        d = Path(args.keep) / f"s{seed}"
        d.mkdir(parents=True, exist_ok=True)
        return one_image_in(d, seed, args, brd)
    d = Path(tempfile.mkdtemp(prefix="bfz", dir=args.tmp))
    try:
        return one_image_in(d, seed, args, brd)
    finally:
        shutil.rmtree(d, ignore_errors=True)


def one_image_in(d, seed, args, brd):
    log = []
    r0 = random.Random(seed ^ 0x5EED)
    offline = args.offline and not (args.sim_every and seed % args.sim_every == 0)
    sim_only = args.sim or args.offline and not offline
    CUR["proc"] = r0.choice(PROCS) if offline else PROC
    mbs = r0.choice([None, None, 4, 8, 16, 32, 36, 64, 1020, 1024, 4096, 65532])
    opts = []
    if mbs:
        opts += ["-MaxBlockSize", str(mbs)]
    if r0.random() < 0.4:
        opts.append("-FillBlock")
    elif r0.random() < 0.3:
        opts.append("-NoFillBlock")
    r, secs = generate(seed, mbs)
    (d / "fz.s").write_text(asm(secs, ret_seq))
    if not tool([REL / "selas", "-proc", CUR["proc"], "-o", d / "fz.doj", d / "fz.s"], log):
        return "BUILDFAIL", "".join(log)[-2000:]
    obj = sections((d / "fz.doj").read_bytes())
    sizes, aligns = {}, {}
    for s in secs:
        sz, aligns[s.k] = obj[s.name][5], obj[s.name][6]
        kind = lay(s.kind)
        if kind in ("nw32", "nw8"):
            sizes[s.k] = sz // 5 * 4
        elif kind == "nw48":
            sizes[s.k] = sz // 5 * 6
        elif kind == "sw":
            sizes[s.k] = (sz + 3) & ~3
        else:
            sizes[s.k] = sz
    ok, why = place(r, secs, sizes, aligns, offline)
    if not ok:
        return "SKIP", why
    # A data section given new contents of its own length (byte data
    # also any shorter length) through selpatch.
    data = [s for s in secs if s.kind not in CODE and s.kind not in NOBITS]
    if data and r.random() < 0.5:
        s = r.choice(data)
        n = len(exe_bytes_of_words(s))
        if s.kind == "bw" and r.random() < 0.5:
            n = r.randint(1, n)
        s.patch = bytes(r.getrandbits(8) for _ in range(n))
    (d / "fz.ldf").write_text(ldf(secs))
    ldr = build(d, secs, [], opts, log)
    if ldr is None:
        return "BUILDFAIL", "".join(log)[-3000:]
    model, why = expected(d, secs, log)
    if why:
        return "STREAM", why
    elf = (d / "fz.dxe").read_bytes()
    entry, = struct.unpack_from("<I" if elf[5] == 1 else ">I", elf, 24)
    stream = ascii_bytes(ldr.read_text())
    why, fz = check_stream(stream, entry or 0x0009_0004, model, opts)
    if why:
        return "STREAM", f"{why} (opts {' '.join(opts)})"
    if args.selftest:
        why = selftest(r, stream, entry or 0x0009_0004, model, opts)
        if why:
            return "SELFTEST", why
    why = (formats(d, opts, stream, log) or modes(d, r, opts, entry or 0x0009_0004, model, log)
           or refused(d, secs, opts, log))
    if why:
        return "STREAM", f"{why} (opts {' '.join(opts)})"
    if offline:
        return "PASS", ""
    # Again with the block table: the generated areas' blocks must not move.
    # Each block's bytes that a section holds: the zeros that pad a
    # section's first and last word are checked above, and selsim does
    # not load them.
    pc = [(a + i, n, bytes(model[a + i + j] for j in range(n)), k)
          for k, (a, cnt, _) in enumerate(fz) for i, n in runs(model, a, cnt)]
    blocks = [(a, n, fnv(m)) for a, n, m, _ in pc]
    ldr = build(d, secs, blocks, opts, log)
    if ldr is None:
        return "BUILDFAIL", "".join(log)[-3000:]
    stream = ascii_bytes(ldr.read_text())
    why, fz2 = check_stream(stream, entry or 0x0009_0004, model, opts)
    if why or fz2 != fz:
        return "STREAM", why or "the generated areas' blocks moved with the driver"
    def sim_run(probe=None):
        if probe and build(d, secs, blocks, opts, log, probe) is None:
            return "probe: build failed"
        return run_sim(d)

    def brd_run(probe=None):
        for _ in range(2):
            if probe and build(d, secs, blocks, opts, log, probe) is None:
                return "probe: build failed"
            res = list(brd.run([str(d / "fz.0x0.ldr")], None))
            if verdict(brd.text)[0] is None:
                return brd.text
            print(f"board: {res[0][1] if res else 'no answer'}; again", flush=True)
        return brd.text

    # selsim keeps code apart from data memory: it reads code's memory
    # as never loaded, so its code blocks are left to the board.
    code_at = [(s.addr, s.addr + s.nbytes) for s in secs if s.kind in CODE]
    sim = run_sim(d)
    why, bad, badc = verdict(sim)
    if why:
        return "SIMFAIL", f"{why}\n{sim[-1500:]}"
    bad = [k for k in bad if not any(lo < pc[k][0] + pc[k][1] and pc[k][0] < hi for lo, hi in code_at)]
    if bad or badc:
        return "DIFF", "selsim: " + report(bad, badc, pc, secs, sim_run) + f" (opts {' '.join(opts)})"
    if sim_only or brd is None:
        return "PASS", ""
    text = brd_run()
    why, bad, badc = verdict(text)
    if why:
        return "BOARDFAIL", f"{why}\n{text[-1500:]}"
    if bad or badc:
        return "DIFF", "board: " + report(bad, badc, pc, secs, brd_run) + f" (opts {' '.join(opts)})"
    return "PASS", ""


def runs(model, a, n):
    """The runs of bytes in a..a+n the model holds: (offset, length)."""
    out, i = [], 0
    while i < n:
        if a + i not in model:
            i += 1
            continue
        j = i
        while j < n and a + j in model:
            j += 1
        out.append((i, j - i))
        i = j
    return out


def report(bad, badc, pc, secs, run):
    """What differs: the blocks and functions, and the first bytes of
    the first piece of a block that differ, narrowed down by probes."""
    out = [f"{len(bad)} of {len(pc)} pieces differ"] if bad else []
    out += [f"fz_o{k[1:]}'s LDF start and length are {v}" if k[0] == "z" else f"fz_f{k} returned 0x{v}"
            for k, v in badc]
    if bad:
        a, n, m, k = pc[bad[0]]
        out.append(f"block {k}, 0x{a:08x}+{n} ({section_at(a, secs)})")
        lo, hi = 0, n
        while hi - lo > 64:
            step = (hi - lo) // 16
            text = run((a + lo, step * 16, 16))
            got = dict(re.findall(r"^p(\d+) ([0-9a-f]+)\r?$", text, re.M))
            for i in range(16):
                if got.get(str(i)) != f"{fnv(m[lo + i * step:lo + (i + 1) * step]):x}":
                    lo, hi = lo + i * step, lo + (i + 1) * step
                    break
            else:
                if lo + 16 * step == hi:
                    out.append("the probes found no piece that differs")
                    return "; ".join(out)
                lo = lo + 16 * step
        text = run((a + lo, hi - lo, 0))
        w = re.findall(r"^w((?: [0-9a-f]{2})*)\r?$", text, re.M)
        out.append(f"at 0x{a + lo:08x} memory{w[0] if w else ' ?'}, model {m[lo:hi].hex(' ')}")
    return "; ".join(out)


def section_at(a, secs):
    for s in secs:
        if s.addr <= a < s.addr + s.nbytes:
            return f"{s.name}, {s.kind} at 0x{s.addr:08x}+{s.nbytes}"
    return "no section"


def expected(d, secs, log):
    """{byte: value} memory must hold for the generated sections, from
    the executable's bytes (selpatch -get), and why those bytes are not
    the source's, or None."""
    model = {}
    hdr = sections((d / "fz.dxe").read_bytes())
    for s in secs:
        if s.kind in NOBITS:
            # Laid out where its region is, and given no bits.
            _, ty, _, addr, _, size, _ = hdr[s.out]
            at = s.addr if lay(s.kind) == "bw" else nw_addr(s.addr, area_of(s.addr)[3])
            if ty != 8 or addr != at or not size:
                return None, f"{s.out}: type {ty} at 0x{addr:08x}+{size}, not NOBITS at 0x{at:08x}"
            continue
        f = d / f"get{s.k}"
        if not tool([REL / "selpatch", "-get", s.out, "-o", f, d / "fz.dxe"], log):
            return None, f"selpatch -get {s.out} failed"
        exe = f.read_bytes()
        if s.patch is not None:
            if exe != s.patch:
                return None, f"selpatch -get {s.out} gives other bytes than -replace wrote"
        elif s.kind not in CODE and exe != exe_bytes_of_words(s):
            return None, f"{s.out}: the executable's bytes are not the source's"
        mem = memory_bytes(s.kind, exe)
        if len(mem) > s.nbytes:
            return None, f"{s.out}: {len(mem)} bytes in a region of {s.nbytes}"
        for i, x in enumerate(mem):
            model[s.addr + i] = x
    return model, None


def main():
    ap = argparse.ArgumentParser(usage=__doc__)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=1)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--sim", action="store_true")
    ap.add_argument("--offline", action="store_true")
    ap.add_argument("--sim-every", type=int, default=0)
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "boot_fuzz.log"))
    ap.add_argument("--keep")
    # On disk, not in /tmp (RAM): an image's work is some megabytes.
    ap.add_argument("--tmp", default=os.environ.get("BOOT_FUZZ_TMP", str(HERE / "build" / "boot_fuzz")))
    args = ap.parse_args()
    os.makedirs(args.tmp, exist_ok=True)
    seed = args.s if args.s is not None else random.getrandbits(31)
    print(f"seed {seed}", flush=True)
    brd = None
    if not (args.sim or args.offline):
        from board import Board
        brd = Board()
    logf = open(args.l, "a") if args.forever else None
    bad = 0
    i = 0
    try:
        while args.forever or i < args.n:
            v, why = one_image(seed + i, args, brd)
            line = f"{time.strftime('%F %T')} seed {seed + i} {v} {why.splitlines()[0] if why else ''}"
            print(line, flush=True)
            if v not in ("PASS", "SKIP"):
                bad += 1
                print(why, flush=True)
            if logf:
                logf.write(line + "\n")
                logf.flush()
            i += 1
    finally:
        if brd:
            brd.close()
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
