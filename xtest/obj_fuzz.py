#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# obj_fuzz.py --- fuzz object files, archives and the tools that read them
# Copyright (c) 2026 Jakob Kastelic
"""usage: obj_fuzz.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-k DIR] [--board] [-v]

Random link inputs, each case a program of several assembly modules:
code sections that run one after another, jumping from module to module,
and data sections read by them, with every section count from none up
(now and then hundreds in one object, rarely more than the 0xfeff a
16-bit index holds), empty and large sections, names
up to hundreds of characters, the same local names in every module, and
weak and duplicate global symbols.  Some modules are linked as objects,
the rest go into an archive with empty members (an object of no
sections, and a file of no bytes), large members, members of long names
and members nothing refers to that define the objects' symbols again.

selas assembles each module, and the object is read by the code below,
written from the ELF format (the System V gABI's object file chapter)
alone: the header, the section header table, every section's bounds,
the string tables, the symbol table's locals before its globals and its
sh_info, every relocation's section, symbol and offset, and each
section's bytes, symbols and values against what the module asked for.
selsyms must list the global definitions the object holds, and seldump
must read it.

selar builds the archive in several steps (create, append, replace,
delete), and the archive is read by the code below from the archive
format alone (the magic, the 60-byte member headers, the long-name
member, the symbol index and its member offsets, the even padding):
it must hold exactly the members asked for, in order, byte for byte,
and index every global each defines.  selar must print the same names
and extract the same bytes.

seld links the objects, the archive and the harness; selsim runs the
image and must return the sum of the words the code read, which the
generator knows: the right member pulled for each symbol, the strong
definition over the weak, and none pulled that nothing needs.  With
--board the image also runs on the board ($BOARD, board.py).

Each case also has inputs to refuse: a strong global defined in two
objects, a symbol nothing defines, and the archive and an object cut
short or with bytes changed; every tool must refuse them or read them,
never crash, hang or panic.

The check of another toolchain's objects and archives is not here: a
driver kept beside that toolchain imports gen_case(), write_case() and
the readers below.

-s seeds the run (random unless given, always printed); -n COUNT cases
(default 50); --forever keeps going, appending each failure to LOG
(default build/obj_fuzz.log); -k DIR keeps each failing case's files
there.  Exit status 1 on any failure.
"""

import argparse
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

import asm_words
import dumpchk
import foreign_obj
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
LDF = ROOT / "libsel" / "link.ldf"
# A tool takes well under a second on most cases and half a minute on
# one of 65000 sections; one that has not finished in this long has hung.
TOOL_TIMEOUT = 150
# Each program runs a few hundred instructions past the harness.
SIM_MAX_INSTR = 50_000_000
PANIC = 101
M32 = 0xFFFFFFFF

# ELF constants (gABI, Object Files).
ET_REL = 1
SHT_NULL, SHT_PROGBITS, SHT_SYMTAB, SHT_STRTAB, SHT_RELA = 0, 1, 2, 3, 4
SHT_NOBITS, SHT_REL = 8, 9
SHF_WRITE, SHF_ALLOC, SHF_EXECINSTR = 1, 2, 4
SHN_UNDEF, SHN_LORESERVE, SHN_ABS, SHN_COMMON, SHN_XINDEX = 0, 0xFF00, 0xFFF1, 0xFFF2, 0xFFFF
STB_LOCAL, STB_GLOBAL, STB_WEAK = 0, 1, 2
STT_NOTYPE, STT_OBJECT, STT_FUNC, STT_SECTION, STT_FILE = 0, 1, 2, 3, 4
EHDR, SHDR, SYM = 52, 40, 16

# The archive format: an 8-byte magic, then members, each a 60-byte
# header (name 16, date 12, uid 6, gid 6, mode 8, size 10, "`\n") and
# its bytes, padded to an even offset.  `/` is the symbol index, `//`
# the long names (each ended by "/\n", a member naming one by "/N", its
# offset); an ordinary member's name ends in "/".
AR_MAGIC = b"!<elfa>\n"
AR_HDR = 60


class Bad(Exception):
    """A check failed: the message says what and where."""


# ---------------------------------------------------------------------------
# Generator
# ---------------------------------------------------------------------------

NAME_CHARS = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_"


# Registers' names, the only words no symbol may take: a register stands
# where a value does (`R0 = PX`), and every other word of the syntax
# (a modifier, condition, operator or directive's) is a name wherever a
# name goes (`DM(uf + 12)`).
REGISTERS = {"faddr", "daddr", "pc", "pcstk", "pcstkp", "laddr", "curlcntr", "lcntr", "emuclk", "emuclk2",
             "px", "px1", "px2", "tperiod", "tcount", "ustat1", "ustat2", "ustat3", "ustat4", "mode1", "mode2",
             "mmask", "flags", "astat", "astatx", "astaty", "stky", "stkyx", "stkyy", "irptl", "imask",
             "imaskp", "mode1stk", "lirptl", "mrf", "mrb", "mr0f", "mr1f", "mr2f", "mr0b", "mr1b", "mr2b",
             "bffwrp"}


def reserved(s):
    t = s.rstrip(".").lower()
    return t in REGISTERS or re.fullmatch(r"(r|f|i|m|l|b|s|sf)\d+(:\d+)?", t) is not None


class Used(set):
    """The names taken, and the same in lower case: ident() used to
    lower every name taken on each call, minutes for a module of 0xff00
    sections."""
    def __init__(self):
        super().__init__()
        self.low = set()

    def add(self, s):
        super().add(s)
        self.low.add(s.lower())


def ident(r, used, lo=1, hi=40, prefix=""):
    """A fresh symbol name: letters, digits, `_`, maybe ending in `.`
    (C's names), sometimes hundreds of characters long."""
    words = [w for w in asm_words.WORDS if prefix + w not in used.low]
    if not prefix and words and r.random() < 0.05:
        s = asm_words.spelled(r, r.choice(words))
        used.add(s)
        return s
    while True:
        n = r.choice([r.randint(lo, hi), r.randint(lo, hi), r.randint(100, 600)]) if r.random() < 0.15 else r.randint(lo, hi)
        s = prefix + r.choice("abcdefghijklmnopqrstuvwxyz_") + "".join(r.choice(NAME_CHARS) for _ in range(n - 1))
        if r.random() < 0.3:
            s += "."
        if s not in used and not reserved(s):
            used.add(s)
            return s


class Sym:
    """A data symbol: its module, section, word offset in it, its words
    (None: zero-initialised), whether global or weak."""
    def __init__(self, name, words, glob, weak=False):
        self.name, self.words, self.glob, self.weak = name, words, glob, weak
        self.module = self.section = None
        self.offset = 0


class Section:
    def __init__(self, name, kind):
        self.name, self.kind = name, kind      # kind: code, data, zero
        self.items = []                        # data: Syms; code: Funcs
        self.extra_words = 0                   # data with no symbol after the last


class Func:
    def __init__(self, name, glob):
        self.name, self.glob = name, glob
        self.loads = []                        # (Sym, word index), (Sym, word index, "ptr"), ...
        self.next = None                       # the Func run after it, or None: return
        self.module = None


class Module:
    def __init__(self, name):
        self.name = name                       # file name stem
        self.sections = []
        self.externs = set()
        self.archived = False
        self.text = ""


class Case:
    pass


def gen_case(seed):
    """One random program: modules, which are archived, the archive's
    steps and the answer.  Deterministic in `seed`."""
    r = random.Random(seed)
    c = Case()
    c.seed = seed
    used = Used()
    nmod = r.randint(1, 6)
    mods = [Module("m0")]
    for i in range(1, nmod):
        stem = f"m{i}_" + "".join(r.choice(NAME_CHARS) for _ in range(r.choice([1, 8, 10, 11, 12, 13, 14, 20, 60, 200])))
        mods.append(Module(stem))
    for m in mods[1:]:
        m.archived = r.random() < 0.6
    c.modules = mods
    c.weak = []

    # Data: each module some data and zero sections, a few symbols each.
    syms = []
    for m in mods:
        for _ in range(r.choice([0, 1, 1, 2, 3, 5])):
            kind = "zero" if r.random() < 0.25 else "data"
            sec = Section(f"seg_auto_{kind}.{ident(r, used, 1, 30)}", kind)
            if r.random() < 0.1:
                m.sections.append(sec)         # empty section
                continue
            for _ in range(r.randint(1, 4)):
                big = r.random() < 0.04
                n = r.randint(2000, 12000) if big else r.choice([1, 1, 2, 3, 7, 16])
                words = None if kind == "zero" else [r.getrandbits(32) for _ in range(n)]
                s = Sym(ident(r, used), words if words else [0] * n, glob=r.random() < 0.6)
                # the same local name in every module that has one
                if not s.glob and not getattr(m, "same", False):
                    s.name, m.same = "same_local.", True
                s.zero = kind == "zero"
                s.module, s.section = m, sec
                sec.items.append(s)
                syms.append(s)
            if kind == "data" and r.random() < 0.2:
                sec.extra_words = r.randint(1, 5)
            m.sections.append(sec)

    # Weak: a global of a linked module made weak, sometimes defined again
    # strong (other words) in another linked module, which must win.
    linked = [m for m in mods if not m.archived]
    for s in [s for s in syms if s.glob and not s.zero and not s.module.archived]:
        if r.random() < 0.15:
            s.weak = True
            others = [m for m in linked if m is not s.module]
            if others and r.random() < 0.5:
                m2 = r.choice(others)
                sec = Section(f"seg_auto_data.{ident(r, used, 1, 30)}", "data")
                strong = Sym(s.name, [r.getrandbits(32) for _ in s.words], glob=True)
                strong.zero, strong.module, strong.section = False, m2, sec
                sec.items.append(strong)
                m2.sections.append(sec)
                s.winner = strong
                c.weak.append(s)

    # Code: each module 0..4 code sections, the functions spread over them;
    # m0 holds test_main and always one.
    funcs = []
    for m in mods:
        ncode = r.choice([0, 1, 1, 2, 3, 4]) if m is not mods[0] else r.randint(1, 3)
        for _ in range(ncode):
            sec = Section(f"seg_auto_swco.{ident(r, used, 1, 30)}", "code")
            for _ in range(r.randint(1, 3)):
                f = Func(ident(r, used), glob=True)
                f.module = m
                sec.items.append(f)
                funcs.append(f)
            m.sections.insert(r.randint(0, len(m.sections)), sec)
    c.test_main = Func("test_main.", glob=True)
    c.test_main.module = mods[0]
    first_code = next(s for s in mods[0].sections if s.kind == "code")
    first_code.items.insert(0, c.test_main)

    # The chain: test_main, then a random order of the other functions of
    # linked modules and of archived ones; an archived module's function
    # in the chain pulls its member in.  The rest are never run.
    pulled = {m for m in mods if not m.archived}
    for m in mods:
        if m.archived and r.random() < 0.7:
            pulled.add(m)
    chain = [f for f in funcs if f.module in pulled]
    r.shuffle(chain)
    order = [c.test_main] + chain
    for a, b in zip(order, order[1:]):
        a.next = b
    # A function only refers to a symbol of its own module or a global
    # of a module in the link, never to one of a member left out.
    for f in order:
        vis = [s for s in syms if s.module is f.module or (s.glob and s.module in pulled)]
        for _ in range(r.randint(0, 6)):
            if not vis:
                break
            s = r.choice(vis)
            i = r.choice([0, len(s.words) - 1, r.randrange(len(s.words))])
            how = r.choice(["load", "load", "ptr", "store"]) if not s.zero else r.choice(["load", "store"])
            f.loads.append((s, i, how))

    # Unreferenced archived modules' function names stay unique; decoys:
    # archive members that define a linked module's global again (and
    # would clash if pulled), and members defining one symbol twice, the
    # first in archive order the one used.
    c.decoys = []
    gl = [s for s in syms if s.glob and not s.module.archived and not s.weak]
    for k in range(r.choice([0, 0, 1, 2])):
        if not gl:
            break
        s = r.choice(gl)
        m = Module(f"decoy{k}_" + "".join(r.choice(NAME_CHARS) for _ in range(r.choice([2, 15, 40]))))
        m.archived = True
        sec = Section(f"seg_auto_data.{ident(r, used, 1, 30)}", "data")
        d = Sym(s.name, [r.getrandbits(32) for _ in range(len(s.words))], glob=True)
        d.zero, d.module, d.section = False, m, sec
        sec.items.append(d)
        m.sections.append(sec)
        c.decoys.append(m)
    c.dups = []
    if r.random() < 0.5:
        name = ident(r, used)
        n = r.choice([1, 2, 5])
        dms = []
        for k in range(r.randint(2, 3)):
            m = Module(f"dup{k}_" + "".join(r.choice(NAME_CHARS) for _ in range(r.choice([3, 16, 30]))))
            m.archived = True
            sec = Section(f"seg_auto_data.{ident(r, used, 1, 30)}", "data")
            d = Sym(name, [r.getrandbits(32) for _ in range(n)], glob=True)
            d.zero, d.module, d.section = False, m, sec
            sec.items.append(d)
            m.sections.append(sec)
            dms.append(m)
        c.dups = dms
        # test_main reads it: the first member (in archive order) defining
        # it is pulled, decided once the archive's order is.
        c.dup_reads = [r.randrange(n) for _ in range(r.randint(1, 3))]
        c.dup_name = name
    # Empty members: an object with no sections, and a file of no bytes.
    c.empties = []
    if r.random() < 0.4:
        c.empties.append(("e_" + "".join(r.choice(NAME_CHARS) for _ in range(r.choice([1, 14, 15, 16, 40]))), "nosec"))
    if r.random() < 0.3:
        c.empties.append(("z_" + "".join(r.choice(NAME_CHARS) for _ in range(r.choice([1, 14, 15, 16, 40]))), "nobytes"))
    # Now and then a module of hundreds of sections, and rarely one of
    # more than SHN_LORESERVE (0xff00): extended section numbering.
    if r.random() < 0.05:
        m = r.choice(mods)
        huge = r.random() < 0.2
        for _ in range(r.randint(SHN_LORESERVE - 8, SHN_LORESERVE + 40) if huge else r.randint(200, 700)):
            kind = r.choice(["data", "zero", "data"])
            sec = Section(f"seg_auto_{kind}.{ident(r, used, 1, 12)}", kind)
            if r.random() < 0.5:
                s = Sym(ident(r, used, 1, 12), [r.getrandbits(32)] if kind == "data" else [0], glob=False)
                s.zero, s.module, s.section = kind == "zero", m, sec
                sec.items.append(s)
                syms.append(s)
            m.sections.append(sec)
    # The archive: its members in a random order, built by steps.
    c.members = [m for m in mods if m.archived] + c.decoys + c.dups
    r.shuffle(c.members)
    c.r = r
    return c


def winner_of(c, s):
    """The definition a reference to `s` by name ends at."""
    return getattr(s, "winner", s)


def gen_text(c):
    """Each module's assembly text, and the answer."""
    r = random.Random(c.seed ^ 0x5EED)
    store_of = {}
    for m in c.modules + c.decoys + c.dups:
        m.defines = {it.name for sec in m.sections for it in sec.items}
        lines = []
        for sec in m.sections:
            lines.append(f".SECTION/{'SW' if sec.kind == 'code' else 'DOUBLE32'} {sec.name};")
            if sec.kind == "code":
                for f in sec.items:
                    if f.glob:
                        lines.append(f".GLOBAL {f.name};")
                    lines.append(f"{f.name}:")
                    if f is c.test_main:
                        lines.append("    R8 = 0;")
                    for k, (s, i, how) in enumerate(f.loads):
                        w = winner_of(c, s) if s.glob else s
                        tgt = s.name if w is s else w.name
                        addr = f"{tgt} + {4 * i}" if i else tgt
                        if tgt not in m.defines:
                            m.externs.add(tgt)
                        if how == "store":
                            v = store_of[(id(f), k)] = r.getrandbits(32)
                            lines.append(f"    R0 = 0x{v:08X};")
                            lines.append(f"    DM({addr}) = R0;")
                            lines.append(f"    R0 = DM({addr});")
                        elif how == "ptr":
                            lines.append(f"    R0 = {addr};")
                            lines.append("    I4 = R0;")
                            lines.append("    R0 = DM(I4, M5);")
                        else:
                            lines.append(f"    R0 = DM({addr});")
                        lines.append("    R8 = R8 + R0;")
                    if f is c.test_main and c.dups:
                        for i in c.dup_reads:
                            lines.append(f"    R0 = DM({c.dup_name} + {4 * i});" if i else f"    R0 = DM({c.dup_name});")
                            lines.append("    R8 = R8 + R0;")
                        m.externs.add(c.dup_name)
                    if f.next is not None:
                        if f.next.module is not f.module:
                            m.externs.add(f.next.name)
                        lines.append(f"    JUMP {f.next.name};")
                    else:
                        lines.append(f"    JUMP {c.ret};")
                        if f.module is not c.modules[0]:
                            m.externs.add(c.ret)
            else:
                for s in sec.items:
                    if s.glob:
                        lines.append(f".{'WEAK' if s.weak else 'GLOBAL'} {s.name};")
                    if sec.kind == "zero":
                        lines.append(f".VAR {s.name}[{len(s.words)}];")
                    else:
                        lines.append(f".VAR {s.name} = 0x{s.words[0]:08X};")
                        lines += [f".VAR = 0x{w:08X};" for w in s.words[1:]]
                for _ in range(sec.extra_words):
                    lines.append(f".VAR = 0x{r.getrandbits(32):08X};")
            lines.append(".ENDSEG;")
        if m is c.modules[0]:
            lines += [f".SECTION/SW {c.ret_section};", f".GLOBAL {c.ret};", f"{c.ret}:", "    R0 = R8;",
                      "    I12 = DM(M7, I6);", "    JUMP (M14, I12) (DB);", "    RFRAME;", "    NOP;", ".ENDSEG;"]
        ext = sorted(m.externs)
        head = [f".EXTERN {x};" for x in ext]
        m.text = "\n".join(head + lines) + "\n"
    # The answer: the words read, in the order the code runs, each the
    # last value stored to it or else its initial one.
    total, mem, f = 0, {}, c.test_main
    while f is not None:
        for k, (s, i, how) in enumerate(f.loads):
            w = winner_of(c, s) if s.glob else s
            if how == "store":
                mem[(id(w), i)] = store_of[(id(f), k)]
            total += mem.get((id(w), i), 0 if w.zero else w.words[i])
        if f is c.test_main and c.dups:
            first = next(m for m in c.members if m in c.dups)
            total += sum(first.sections[0].items[0].words[i] for i in c.dup_reads)
        f = f.next
    c.answer = total & M32
    return c


def finish(c):
    r = c.r
    used = Used()
    c.ret = "ret_" + "".join(r.choice(NAME_CHARS) for _ in range(r.choice([3, 30, 300]))) + "."
    c.ret_section = "seg_auto_swco.ret_" + "".join(r.choice(NAME_CHARS) for _ in range(r.choice([3, 20])))
    return gen_text(c)


# ---------------------------------------------------------------------------
# The ELF reader (gABI only)
# ---------------------------------------------------------------------------

def cstr(b, off, what):
    if off >= len(b) and not (off == 0 and not b):
        raise Bad(f"{what}: name offset {off} past its string table ({len(b)} bytes)")
    e = b.find(b"\0", off)
    if e < 0:
        raise Bad(f"{what}: name at {off} has no NUL in its string table")
    return b[off:e].decode("latin1")


class Obj:
    """A relocatable ELF object read and checked against the gABI."""
    def __init__(self, data, what="object"):
        self.data, self.what = data, what
        d = data
        if len(d) < EHDR or d[:4] != b"\x7fELF":
            raise Bad(f"{what}: no ELF magic")
        if d[4] != 1 or d[5] != 1 or d[6] != 1:
            raise Bad(f"{what}: class/data/version {d[4]}/{d[5]}/{d[6]}, not ELF32 little-endian version 1")
        (self.type, self.machine, ver, entry, phoff, shoff, flags, ehsize, phentsize, phnum, shentsize, shnum,
         shstrndx) = struct.unpack_from("<HHIIIIIHHHHHH", d, 16)
        if self.type != ET_REL or ver != 1 or ehsize != EHDR or phnum != 0 or phoff != 0:
            raise Bad(f"{what}: header type {self.type} version {ver} ehsize {ehsize} phnum {phnum} phoff {phoff}")
        if shentsize != SHDR or shoff == 0 or shoff % 4:
            raise Bad(f"{what}: section headers at {shoff}, entries of {shentsize}")
        if shoff + SHDR > len(d):
            raise Bad(f"{what}: section header table at {shoff} past the end ({len(d)})")
        s0 = struct.unpack_from("<10I", d, shoff)
        # Past SHN_LORESERVE sections, e_shnum is 0 and section 0's
        # sh_size the count; e_shstrndx is SHN_XINDEX and sh_link the index.
        n = shnum if shnum else s0[5]
        if shnum == 0 and s0[5] < SHN_LORESERVE:
            raise Bad(f"{what}: e_shnum 0 with section 0's sh_size {s0[5]} below SHN_LORESERVE")
        if shnum >= SHN_LORESERVE:
            raise Bad(f"{what}: e_shnum {shnum} at or past SHN_LORESERVE")
        if shnum and s0[5]:
            raise Bad(f"{what}: section 0 sh_size {s0[5]} with e_shnum {shnum}")
        ssi = s0[6] if shstrndx == SHN_XINDEX else shstrndx
        if shstrndx != SHN_XINDEX and shstrndx >= SHN_LORESERVE:
            raise Bad(f"{what}: e_shstrndx {shstrndx} reserved")
        if shstrndx == SHN_XINDEX and n < SHN_LORESERVE:
            raise Bad(f"{what}: e_shstrndx SHN_XINDEX with only {n} sections")
        if shoff + n * SHDR > len(d):
            raise Bad(f"{what}: {n} section headers at {shoff} past the end ({len(d)})")
        self.sh = [struct.unpack_from("<10I", d, shoff + i * SHDR) for i in range(n)]
        if any(self.sh[0][k] for k in (0, 1, 2, 3, 4, 7, 8, 9)):
            raise Bad(f"{what}: section 0 not null: {self.sh[0]}")
        if not 0 < ssi < n or self.sh[ssi][1] != SHT_STRTAB:
            raise Bad(f"{what}: section name table index {ssi} of {n}")
        for i, s in enumerate(self.sh[1:], 1):
            if s[1] != SHT_NOBITS and s[4] + s[5] > len(d):
                raise Bad(f"{what}: section {i} bytes {s[4]}+{s[5]} past the end ({len(d)})")
            if s[8] > 1 and s[8] & (s[8] - 1):
                raise Bad(f"{what}: section {i} alignment {s[8]} not a power of two")
        self.shstr = self.bytes(ssi)
        if self.shstr[:1] != b"\0" or self.shstr[-1:] != b"\0":
            raise Bad(f"{what}: section name table does not begin and end with NUL")
        self.names = [cstr(self.shstr, s[0], f"{what} section {i}") for i, s in enumerate(self.sh)]
        self.read_symbols()
        self.read_relocs()

    def bytes(self, i):
        s = self.sh[i]
        return b"" if s[1] == SHT_NOBITS else self.data[s[4]:s[4] + s[5]]

    def read_symbols(self):
        tabs = [i for i, s in enumerate(self.sh) if s[1] == SHT_SYMTAB]
        if len(tabs) > 1:
            raise Bad(f"{self.what}: {len(tabs)} symbol tables")
        self.syms = []
        self.symtab = tabs[0] if tabs else None
        if not tabs:
            return
        s = self.sh[tabs[0]]
        if s[9] != SYM or s[5] % SYM:
            raise Bad(f"{self.what}: symbol table entsize {s[9]} size {s[5]}")
        if not 0 < s[6] < len(self.sh) or self.sh[s[6]][1] != SHT_STRTAB:
            raise Bad(f"{self.what}: symbol table sh_link {s[6]} is no string table")
        strs = self.bytes(s[6])
        if strs[:1] != b"\0" or strs[-1:] != b"\0":
            raise Bad(f"{self.what}: symbol string table does not begin and end with NUL")
        raw = self.bytes(tabs[0])
        n = len(raw) // SYM
        if n == 0 or raw[:SYM] != bytes(SYM):
            raise Bad(f"{self.what}: symbol 0 is not all zero")
        xs = [i for i, h in enumerate(self.sh) if h[1] == 18 and h[6] == tabs[0]]   # SHT_SYMTAB_SHNDX
        xidx = self.bytes(xs[0]) if xs else b""
        first_global = None
        for k in range(n):
            name, value, size, info, other, shndx = struct.unpack_from("<IIIBBH", raw, k * SYM)
            bind, typ = info >> 4, info & 15
            if shndx == SHN_XINDEX:
                if 4 * k + 4 > len(xidx):
                    raise Bad(f"{self.what}: symbol {k} SHN_XINDEX with no extended index")
                shndx = struct.unpack_from("<I", xidx, 4 * k)[0]
            nm = cstr(strs, name, f"{self.what} symbol {k}")
            if bind != STB_LOCAL and first_global is None:
                first_global = k
            if bind == STB_LOCAL and first_global is not None:
                raise Bad(f"{self.what}: local symbol {k} `{nm}` after global {first_global}")
            if bind not in (STB_LOCAL, STB_GLOBAL, STB_WEAK):
                raise Bad(f"{self.what}: symbol {k} `{nm}` binding {bind}")
            if shndx not in (SHN_UNDEF, SHN_ABS, SHN_COMMON) and not shndx < len(self.sh):
                raise Bad(f"{self.what}: symbol {k} `{nm}` in section {shndx} of {len(self.sh)}")
            if typ == STT_SECTION and (bind != STB_LOCAL or shndx in (0, SHN_ABS, SHN_COMMON)):
                raise Bad(f"{self.what}: section symbol {k} bind {bind} section {shndx}")
            if 0 < shndx < len(self.sh) and typ != STT_SECTION:
                h = self.sh[shndx]
                if h[1] == SHT_NULL or value > h[5]:
                    raise Bad(f"{self.what}: symbol `{nm}` at {value} past its section {shndx} ({h[5]} bytes)")
            self.syms.append((nm, value, size, bind, typ, shndx))
        if first_global is None:
            first_global = n
        if s[7] != first_global:
            raise Bad(f"{self.what}: symbol table sh_info {s[7]}, first non-local {first_global}")

    def read_relocs(self):
        self.relocs = {}
        for i, s in enumerate(self.sh):
            if s[1] not in (SHT_RELA, SHT_REL):
                continue
            ent = 12 if s[1] == SHT_RELA else 8
            if s[9] != ent or s[5] % ent:
                raise Bad(f"{self.what}: relocation section {i} entsize {s[9]} size {s[5]}")
            if s[6] != self.symtab:
                raise Bad(f"{self.what}: relocation section {i} sh_link {s[6]}, symbol table {self.symtab}")
            if not 0 < s[7] < len(self.sh) or self.sh[s[7]][1] not in (SHT_PROGBITS, SHT_NOBITS):
                raise Bad(f"{self.what}: relocation section {i} applies to section {s[7]}")
            tgt = self.sh[s[7]]
            raw = self.bytes(i)
            out = []
            for k in range(0, len(raw), ent):
                off, info = struct.unpack_from("<II", raw, k)
                add = struct.unpack_from("<i", raw, k + 8)[0] if ent == 12 else 0
                sym = info >> 8
                if not 0 < sym < len(self.syms):
                    raise Bad(f"{self.what}: relocation {k // ent} of section {i} names symbol {sym} of {len(self.syms)}")
                if off >= max(tgt[5], 1):
                    raise Bad(f"{self.what}: relocation at {off} past section {s[7]} ({tgt[5]} bytes)")
                out.append((off, info & 0xFF, sym, add))
            self.relocs.setdefault(s[7], []).extend(out)

    def defined_globals(self):
        return [(n, v, b, sh) for n, v, _, b, t, sh in self.syms if b != STB_LOCAL and sh != SHN_UNDEF and t != STT_SECTION]


def check_object(m, data):
    """The object selas made of module `m` against what `m` asked for."""
    o = Obj(data, f"{m.name}.doj")
    want = [s for s in m.sections]
    secs = {}
    for i, n in enumerate(o.names):
        if i:
            secs.setdefault(n, []).append(i)
    for sec in want:
        if sec.name not in secs:
            if sec.items or sec.extra_words:
                raise Bad(f"{o.what}: no section {sec.name}")
            continue
        idx = secs[sec.name]
        if len(idx) != 1:
            raise Bad(f"{o.what}: section {sec.name} {len(idx)} times")
        h = o.sh[idx[0]]
        if sec.kind == "code":
            if h[1] != SHT_PROGBITS or not h[2] & SHF_EXECINSTR or not h[2] & SHF_ALLOC:
                raise Bad(f"{o.what}: code section {sec.name} type {h[1]} flags {h[2]:#x}")
            continue
        if h[2] & SHF_EXECINSTR or not h[2] & SHF_ALLOC or not h[2] & SHF_WRITE:
            raise Bad(f"{o.what}: data section {sec.name} flags {h[2]:#x}")
        nwords = sum(len(s.words) for s in sec.items) + sec.extra_words
        if h[5] != 4 * nwords:
            raise Bad(f"{o.what}: section {sec.name} {h[5]} bytes, {nwords} words asked for")
        body = o.bytes(idx[0])
        off = 0
        for s in sec.items:
            s.offset = off
            if h[1] != SHT_NOBITS:
                got = list(struct.unpack_from(f"<{len(s.words)}I", body, 4 * off))
                if got != s.words:
                    k = next(j for j in range(len(got)) if got[j] != s.words[j])
                    raise Bad(f"{o.what}: {s.name} word {k} 0x{got[k]:08X}, 0x{s.words[k]:08X} asked for")
            elif sec.kind != "zero":
                raise Bad(f"{o.what}: initialised section {sec.name} has no bytes")
            off += len(s.words)
    syms = {}
    for n, v, size, b, t, sh in o.syms:
        if t in (STT_SECTION, STT_FILE) or not n:
            continue
        syms.setdefault(n, []).append((v, b, sh))
    for sec in want:
        for it in sec.items:
            got = syms.get(it.name, [])
            defs = [g for g in got if g[2] != SHN_UNDEF]
            # a local need not be in the symbol table at all
            if not defs and not it.glob:
                continue
            if len(defs) != 1:
                raise Bad(f"{o.what}: {it.name} defined {len(defs)} times")
            v, b, sh = defs[0]
            bind = (STB_WEAK if getattr(it, "weak", False) else STB_GLOBAL) if it.glob else STB_LOCAL
            if b != bind or o.names[sh] != sec.name:
                raise Bad(f"{o.what}: {it.name} bind {b} in {o.names[sh]}, {bind} in {sec.name} asked for")
            if sec.kind != "code" and v != 4 * it.offset:
                raise Bad(f"{o.what}: {it.name} at {v}, {4 * it.offset} asked for")
    for x in m.externs:
        if not any(g[2] == SHN_UNDEF and g[1] != STB_LOCAL for g in syms.get(x, [])) and \
           not any(g[2] != SHN_UNDEF for g in syms.get(x, [])):
            raise Bad(f"{o.what}: extern {x} not in the symbol table")
    return o


# ---------------------------------------------------------------------------
# The archive reader
# ---------------------------------------------------------------------------

def read_archive(d, what="archive"):
    """[(name, header offset, data, date, mode)] and the symbol index
    [(symbol, member header offset)], checked against the format."""
    if d[:8] != AR_MAGIC:
        raise Bad(f"{what}: no magic")
    pos, members, longnames, index = 8, [], None, None
    while pos < len(d):
        if pos % 2:
            raise Bad(f"{what}: member at odd offset {pos}")
        if pos + AR_HDR > len(d):
            raise Bad(f"{what}: {len(d) - pos} stray bytes at the end")
        h = d[pos:pos + AR_HDR]
        if h[58:60] != b"`\n":
            raise Bad(f"{what}: member header at {pos} lacks its end mark")
        fields = [h[a:b].decode("latin1") for a, b in ((0, 16), (16, 28), (28, 34), (34, 40), (40, 48), (48, 58))]
        name, date, uid, gid, mode, size = fields
        for f, txt in (("date", date), ("uid", uid), ("gid", gid), ("size", size)):
            if txt.strip() and not re.fullmatch(r"\d+ *", txt):
                raise Bad(f"{what}: member at {pos} {f} field {txt!r}")
        if mode.strip() and not re.fullmatch(r"[0-7]+ *", mode):
            raise Bad(f"{what}: member at {pos} mode field {mode!r}")
        if not size.strip():
            raise Bad(f"{what}: member at {pos} has no size")
        n = int(size)
        body = d[pos + AR_HDR:pos + AR_HDR + n]
        if len(body) != n:
            raise Bad(f"{what}: member at {pos} of {n} bytes past the end")
        nm = name.rstrip(" ")
        if nm == "/":
            if index is not None or members or longnames is not None:
                raise Bad(f"{what}: symbol index at {pos} not first")
            if n < 4:
                raise Bad(f"{what}: symbol index of {n} bytes")
            # The count and the offsets are 32-bit words in the members'
            # byte order (ELF32 little-endian here).
            cnt = struct.unpack_from("<I", body)[0]
            if 4 + 4 * cnt > n:
                raise Bad(f"{what}: symbol index of {cnt} entries in {n} bytes")
            offs = struct.unpack_from(f"<{cnt}I", body, 4)
            strs = body[4 + 4 * cnt:]
            names = strs.split(b"\0")
            if len(names) < cnt + 1 and cnt:
                raise Bad(f"{what}: symbol index has {len(names) - 1} names for {cnt} offsets")
            index = [(names[k].decode("latin1"), offs[k]) for k in range(cnt)]
        elif nm == "//":
            if longnames is not None or members:
                raise Bad(f"{what}: long-name member at {pos} after members")
            longnames = body
        else:
            if nm.startswith("/"):
                if longnames is None or not nm[1:].isdigit():
                    raise Bad(f"{what}: member at {pos} named {nm!r} with no long-name member")
                # each long name ends in a newline (or "/" and a newline)
                o = int(nm[1:])
                e = longnames.find(b"\n", o)
                if o >= len(longnames) or e <= o or (o and longnames[o - 1:o] != b"\n"):
                    raise Bad(f"{what}: long name at {o} not in the long-name member")
                full = longnames[o:e].decode("latin1").removesuffix("/")
            else:
                if not nm.endswith("/"):
                    raise Bad(f"{what}: member name {nm!r} not ended by /")
                full = nm[:-1]
            members.append((full, pos, body, date.strip(), mode.strip()))
        pos += AR_HDR + n + (n & 1)
        if n & 1 and pos <= len(d) and d[pos - 1:pos] != b"\n":
            raise Bad(f"{what}: odd member at {pos - n - 1 - AR_HDR} padded with {d[pos - 1:pos]!r}, not a newline")
    return members, index or []


def check_archive(d, want, objs):
    """The archive bytes `d` hold `want`, [(name, bytes)] in order, and
    index every global defined in each (objs: name -> Obj or None)."""
    members, index = read_archive(d)
    got = [(n, b) for n, _, b, _, _ in members]
    if [n for n, _ in got] != [n for n, _ in want]:
        raise Bad(f"archive: members {[n for n, _ in got]}, {[n for n, _ in want]} asked for")
    for (n, b), (_, w) in zip(got, want):
        if b != w:
            raise Bad(f"archive: member {n} not the file's bytes ({len(b)} for {len(w)})")
    at = {pos: n for n, pos, _, _, _ in members}
    expect = []
    for n, pos, _, _, _ in members:
        o = objs.get(n)
        if o is not None:
            expect += [(s, pos) for s, _, _, _ in o.defined_globals()]
    for s, pos in index:
        if pos not in at:
            raise Bad(f"archive: index puts {s} at {pos}, no member there")
    if sorted(index) != sorted(expect):
        miss = sorted(set(expect) - set(index))[:3]
        extra = sorted(set(index) - set(expect))[:3]
        raise Bad(f"archive: index misses {[(s, at.get(p)) for s, p in miss]}, has extra {[(s, at.get(p)) for s, p in extra]}")
    return members


# ---------------------------------------------------------------------------
# Running the tools
# ---------------------------------------------------------------------------

def run(cmd, cwd=None, timeout=TOOL_TIMEOUT, quiet=False):
    """(returncode, output); a crash, a panic or a hang raise Bad.

    quiet: drop the tool's standard output, keeping only its errors (and
    a panic's message): for damaged inputs, whose dump is of no use and
    has no bound but the file's, which held in memory killed the run."""
    try:
        p = subprocess.run([str(x) for x in cmd], cwd=cwd, timeout=timeout, stderr=subprocess.PIPE,
                           stdout=subprocess.DEVNULL if quiet else subprocess.PIPE)
    except subprocess.TimeoutExpired:
        raise Bad(f"{Path(str(cmd[0])).name} hung: {' '.join(map(str, cmd[1:]))[:200]}")
    out = ((p.stdout or b"") + p.stderr).decode("latin1")
    if p.returncode < 0 or p.returncode == PANIC or "panicked" in out:
        raise Bad(f"{Path(str(cmd[0])).name} crashed ({p.returncode}): {' '.join(map(str, cmd[1:]))[:200]}: "
                  f"{out.strip().splitlines()[-1] if out.strip() else ''}")
    return p.returncode, out


def must(cmd, cwd=None, what=None):
    rc, out = run(cmd, cwd)
    if rc != 0:
        raise Bad(f"{what or Path(str(cmd[0])).name} failed: {out.strip()[:400]}")
    return out


def write_case(c, work):
    """Write the modules' sources and the empty members into `work`."""
    for m in c.modules + c.decoys + c.dups:
        (work / f"{m.name}.s").write_text(m.text)
    for n, how in c.empties:
        if how == "nosec":
            (work / f"{n}.s").write_text("")
        else:
            (work / f"{n}.doj").write_bytes(b"")


def assemble(c, work, proc):
    objs = {}
    for m in c.modules + c.decoys + c.dups:
        must([REL / "selas", "-proc", proc, "-o", work / f"{m.name}.doj", work / f"{m.name}.s"], what=f"selas {m.name}")
        objs[f"{m.name}.doj"] = check_object(m, (work / f"{m.name}.doj").read_bytes())
    for n, how in c.empties:
        if how == "nosec":
            must([REL / "selas", "-proc", proc, "-o", work / f"{n}.doj", work / f"{n}.s"], what=f"selas {n}")
            o = Obj((work / f"{n}.doj").read_bytes(), f"{n}.doj")
            if o.defined_globals():
                raise Bad(f"{n}.doj: an empty module defines {o.defined_globals()}")
            objs[f"{n}.doj"] = o
        else:
            objs[f"{n}.doj"] = None
    return objs


def check_syms(work, objs):
    """selsyms lists each object's global definitions, nothing else."""
    for n, o in objs.items():
        if o is None:
            continue
        out = must([REL / "selsyms", work / n])
        got = sorted(re.findall(r"^(\S+) = 0x([0-9A-F]+);$", out, re.M))
        want = sorted((s, f"{v:X}") for s, v, _, sh in o.defined_globals()
                      if [t for nm, _, _, b, t, x in o.syms if nm == s and x == sh][0] in (STT_FUNC, STT_OBJECT))
        if got != want or len(out.strip().splitlines()) != len(got):
            raise Bad(f"selsyms {n}: {got[:4]}..., {want[:4]}... in the object")
        dumped(work / n, o.data)


def build_archive(c, work, objs):
    """selar builds the archive in steps; returns its path and the
    members it must hold."""
    r = random.Random(c.seed ^ 0xA2C)
    names = [f"{m.name}.doj" for m in c.members]
    for n, _ in c.empties:
        names.insert(r.randint(0, len(names)), f"{n}.doj")
    lib = work / "lib.a"
    if not names:
        return None, []
    k = r.randint(1, len(names))
    must([REL / "selar", "-c", lib, *[work / n for n in names[:k]]], what="selar -c")
    for n in names[k:]:
        must([REL / "selar", "-a", lib, work / n], what="selar -a")
    want = [(n, (work / n).read_bytes()) for n in names]
    # Replace a member by the same file: a no-op the archive must survive.
    if r.random() < 0.4:
        n = r.choice(names)
        must([REL / "selar", "-r", lib, work / n], what="selar -r")
    # Add a stray member and delete it again.
    if r.random() < 0.4:
        stray = work / ("stray_" + "x" * r.choice([1, 20]) + ".doj")
        shutil.copyfile(work / names[r.randrange(len(names))] if objs.get(names[0]) else work / names[0], stray)
        must([REL / "selar", "-a", lib, stray], what="selar -a stray")
        must([REL / "selar", "-d", lib, stray.name], what="selar -d")
    data = lib.read_bytes()
    members = check_archive(data, want, objs)
    listed = must([REL / "selar", "-p", lib], what="selar -p").split()
    if listed != names:
        raise Bad(f"selar -p: {listed[:6]}, {names[:6]} in the archive")
    out = work / "x"
    out.mkdir()
    must([REL / "selar", "-e", lib.resolve(), *names], cwd=out, what="selar -e")
    for n, b in want:
        if (out / n).read_bytes() != b:
            raise Bad(f"selar -e: {n} not the bytes put in")
    shutil.rmtree(out)
    return lib, want


def link(c, work, lib, harness, proc, foreign=None):
    objs = [work / f"{m.name}.doj" for m in c.modules if not m.archived] + ([foreign] if foreign else [])
    dxe = work / "a.dxe"
    must([REL / "seld", "-proc", proc, "-T", LDF, "-Map", work / "a.map", "-o", dxe, *objs,
          *([lib] if lib else []), harness], what="seld")
    return dxe


def check_image(c, dxe):
    """Every global the program reads, at its address in the image, holds
    the words of the definition the link must have chosen: the strong
    one over the weak, the first archive member over a later one."""
    d = dxe.read_bytes()
    shoff, = struct.unpack_from("<I", d, 32)
    shnum, = struct.unpack_from("<H", d, 48)
    sh = [struct.unpack_from("<10I", d, shoff + i * SHDR) for i in range(shnum)]
    addr = {}
    for h in sh:
        if h[1] != SHT_SYMTAB:
            continue
        strs = d[sh[h[6]][4]:sh[h[6]][4] + sh[h[6]][5]]
        for k in range(h[5] // SYM):
            name, value, _, info, _, shndx = struct.unpack_from("<IIIBBH", d, h[4] + k * SYM)
            if info >> 4 != STB_LOCAL and shndx != SHN_UNDEF:
                addr[cstr(strs, name, "image symbol")] = value
    want = {}
    for f in [x for m in c.modules + c.decoys + c.dups for sec in m.sections if sec.kind == "code" for x in sec.items]:
        for s, i, how in f.loads:
            if s.glob and not s.zero:
                w = winner_of(c, s)
                want[(s.name, i)] = w.words[i]
    if c.dups:
        first = next(m for m in c.members if m in c.dups)
        for i in c.dup_reads:
            want[(c.dup_name, i)] = first.sections[0].items[0].words[i]
    for (name, i), v in want.items():
        if name not in addr:
            raise Bad(f"image: no symbol {name[:60]}")
        a = addr[name] + 4 * i
        h = [h for h in sh if h[1] == SHT_PROGBITS and h[3] <= a and a + 4 <= h[3] + h[5]]
        if not h:
            raise Bad(f"image: {name[:60]}+{4 * i} at 0x{a:x} in no initialised section")
        got = struct.unpack_from("<I", d, h[0][4] + a - h[0][3])[0]
        if got != v:
            raise Bad(f"image: {name[:60]} word {i} at 0x{a:x} holds 0x{got:08x}, 0x{v:08x} expected")


def simulate(dxe):
    try:
        p = subprocess.run([str(REL / "selsim"), "-max", str(SIM_MAX_INSTR), str(dxe)], capture_output=True,
                           timeout=TOOL_TIMEOUT)
    except subprocess.TimeoutExpired:
        raise Bad("selsim hung")
    out = (p.stdout + p.stderr).decode("latin1")
    m = re.search(r"got ([0-9a-fA-F]+) ticks", out)
    if not m:
        raise Bad(f"selsim: no answer: {out.strip()[-300:]}")
    return int(m.group(1), 16)


def refusals(c, work, lib, harness, proc):
    """Inputs to refuse: no tool may crash, hang or panic on them, and
    seld must refuse the links."""
    r = random.Random(c.seed ^ 0xBAD)
    main = work / f"{c.modules[0].name}.doj"
    # A strong global defined in two objects.
    gl = [(m, s) for m in c.modules if not m.archived for sec in m.sections if sec.kind == "data"
          for s in sec.items if s.glob and not s.weak]
    if gl:
        m, s = r.choice(gl)
        (work / "twice.s").write_text(f".SECTION/DOUBLE32 seg_auto_data.twice;\n.GLOBAL {s.name};\n"
                                      f".VAR {s.name} = 1;\n.ENDSEG;\n")
        must([REL / "selas", "-proc", proc, "-o", work / "twice.doj", work / "twice.s"])
        objs = [work / f"{x.name}.doj" for x in c.modules if not x.archived]
        rc, out = run([REL / "seld", "-proc", proc, "-T", LDF, "-o", work / "no.dxe", *objs, work / "twice.doj",
                       *([lib] if lib else []), harness])
        if rc == 0:
            raise Bad(f"seld linked {s.name[:60]} defined in {m.name}.doj and again in another object")
    # A symbol nothing defines.
    (work / "undef.s").write_text(".EXTERN nowhere_defined_xyz.;\n.SECTION/SW seg_auto_swco.undef;\n"
                                  ".GLOBAL undef_user.;\nundef_user.:\n    JUMP nowhere_defined_xyz.;\n.ENDSEG;\n")
    must([REL / "selas", "-proc", proc, "-o", work / "undef.doj", work / "undef.s"])
    rc, out = run([REL / "seld", "-proc", proc, "-T", LDF, "-o", work / "no.dxe", main, work / "undef.doj", harness])
    if rc == 0 and "nowhere_defined_xyz" not in out:
        raise Bad("seld linked a reference to a symbol nothing defines")
    structural(r, c, work, main, lib, harness, proc)
    # Damaged archives and objects: read or refused, never a crash.
    for src in ([lib] if lib else []) + [main]:
        data = src.read_bytes()
        for _ in range(6):
            d = bytearray(data)
            how = r.choice(["cut", "flip", "flip", "size"])
            if how == "cut":
                d = d[:r.randrange(len(d))]
            elif how == "flip":
                for _ in range(r.randint(1, 4)):
                    d[r.randrange(len(d))] = r.getrandbits(8)
            else:
                # a header field: a member size or a section header count
                at = r.choice([56, 48, 50, 32, 36]) if src.suffix == ".a" else r.choice([32, 48, 50, 46])
                if at < len(d):
                    d[at] = r.getrandbits(8)
            bad = work / f"bad{src.suffix}"
            bad.write_bytes(bytes(d))
            if src.suffix == ".a":
                run([REL / "selar", "-p", bad], quiet=True)
                run([REL / "seldump", "-arall", bad], quiet=True)
                run([REL / "seld", "-proc", proc, "-T", LDF, "-o", work / "no.dxe", main, bad, harness], quiet=True)
            else:
                run([REL / "selsyms", bad], quiet=True)
                run([REL / "seldump", "-all", bad], quiet=True)
                run([REL / "seld", "-proc", proc, "-T", LDF, "-o", work / "no.dxe", bad, harness], quiet=True)
                run([REL / "selar", "-c", work / "bad_lib.a", bad], quiet=True)


def breaks(r, d):
    """Each way to break one rule of the object `d` (its ELF header, its
    symbol table, a relocation section and one of its entries) that seld
    must refuse: [(what, broken bytes, the message seld's first error
    line must hold, a regular expression)]."""
    o = Obj(d)
    shoff = struct.unpack_from("<I", d, 32)[0]

    def put(at, v, fmt="<I"):
        b = bytearray(d)
        struct.pack_into(fmt, b, at, v)
        return bytes(b)

    def field(i, k):
        return shoff + i * SHDR + 4 * k

    out = [("magic", put(1, ord("e"), "<B"), r"invalid ELF: bad ELF magic"),
           ("class", put(4, 2, "<B"), r"invalid ELF: not ELF32"),
           ("data", put(5, r.choice([0, 3, 255]), "<B"), r"invalid ELF: invalid endianness")]
    if o.symtab is not None:
        t = o.symtab
        out.append(("symtab entsize", put(field(t, 9), 8), rf"symbol table {t} has entries of 8 bytes, not 16"))
    relas = [i for i, h in enumerate(o.sh) if h[1] == SHT_RELA and h[5]]
    if relas:
        i = r.choice(relas)
        h = o.sh[i]
        n = h[5] // 12
        k = r.randrange(n)
        nsyms = len(o.syms)
        sym = r.randrange(nsyms, nsyms + 1000)
        info = struct.unpack_from("<I", d, h[4] + 12 * k + 4)[0]
        sec = f"relocation section {i}"
        out += [
            ("rela entsize", put(field(i, 9), r.choice([1, 8, 16, 24])), rf"{sec} has entries of \d+ bytes, not 12"),
            ("rela size", put(field(i, 5), h[5] - r.randint(1, 11)), rf"{sec} of 0x[0-9a-f]+ bytes holds no whole number"),
            ("rela info", put(field(i, 7), len(o.sh) + r.randrange(100)), rf"{sec} is for section \d+, past the last"),
        ]
        if info & 0xFF:
            out.append(("rela symbol", put(h[4] + 12 * k + 4, sym << 8 | info & 0xFF),
                        rf"{sec} entry {k} names symbol {sym} of {nsyms}"))
        # The section it patches is live: every code and data section of
        # the program's modules is reached.
        out.append(("rela offset", put(h[4] + 12 * k, o.sh[h[7]][5] + r.randrange(1, 1 << 20)),
                    r"relocation at (offset|word) 0x[0-9a-f]+ of `[^`]*` in \S+ is past its end"))
    return out


def structural(r, c, work, main, lib, harness, proc):
    """The main object broken by each of breaks(), linked as link() links
    the case: seld must refuse each with its message."""
    bad = work / "broken.doj"
    objs = [work / f"{m.name}.doj" for m in c.modules if not m.archived]
    for what, d, want in breaks(r, main.read_bytes()):
        bad.write_bytes(d)
        rc, out = run([REL / "seld", "-proc", proc, "-T", LDF, "-o", work / "no.dxe",
                       *[bad if x == main else x for x in objs], *([lib] if lib else []), harness], quiet=True)
        first = next((x for x in out.splitlines() if "seld: error:" in x), "")
        if rc != 255 or not re.search(want, first) or (work / "no.dxe").exists():
            raise Bad(f"seld on the main object broken ({what}): exit {rc}, must refuse with /{want}/: {out.strip()[-300:]}")


def dumped(path, d=None):
    """dumpchk's check of seldump on the file at `path`; its -all output
    for an ELF file."""
    try:
        if Path(path).read_bytes()[:8] == AR_MAGIC:
            return dumpchk.check_archive(path)
        return dumpchk.check_elf(path, d)
    except dumpchk.Bad as e:
        raise Bad(str(e))


def foreign(c, work, proc):
    """An object with the sections another toolchain writes (debug
    sections, notes, a REL table; foreign_obj.py): it must read as an
    object, seldump must print each debug section as the writer wrote
    it and the rest as dumpchk reads it, and selsyms must list its two
    globals.  Returns its path and the count of its REL entries."""
    r = random.Random(c.seed ^ 0xF0E)
    text, expect, nrel = foreign_obj.gen(r)
    (work / "foreign.s").write_text(text)
    f = work / "foreign.doj"
    must([REL / "selas", "-proc", proc, "-o", f, work / "foreign.s"], what="selas foreign")
    d = foreign_obj.patch(f.read_bytes(), r)
    f.write_bytes(d)
    o = Obj(d, "foreign.doj")
    out = dumped(f, d)
    for name, lines in expect.items():
        title = f"\n== section {name} [{o.names.index(name)}] ==\n\n"
        if title + "".join(ln + "\n" for ln in lines) in out:
            continue
        got = out.split(title, 1)[1].split("\n== ", 1)[0].splitlines() if title in out else []
        k = next((j for j in range(len(lines)) if j >= len(got) or got[j] != lines[j]), len(lines))
        raise Bad(f"seldump -all foreign.doj {name} line {k}: {got[k] if k < len(got) else 'nothing'!r}, "
                  f"{lines[k] if k < len(lines) else 'nothing'!r} written")
    syms = must([REL / "selsyms", f])
    if sorted(re.findall(r"^(\S+) = ", syms, re.M)) != ["foreign_data", "foreign_more"]:
        raise Bad(f"selsyms foreign.doj: {syms.strip()[:200]!r}")
    return f, nrel


def harness_archive(proc):
    """The harness archive for `proc`, built as run.py builds it."""
    import run as runpy
    t = runpy.Target(proc, runpy.BAUD_DIV, HERE / "build" / f"objfuzz-{proc}")
    runpy.ensure_archive(t)
    return t.archive


def board_run(dxe, answer, proc, work):
    ldr = work / f"objfuzz.{answer:#x}.ldr"
    must([REL / "selload", "-proc", proc, "-b", "UARTHOST", "-f", "ascii", "-Width", "8", "-o", ldr, dxe])
    rc, out = run([sys.executable, HERE / "board.py", ldr], timeout=900)
    if "status=PASS" not in out:
        raise Bad(f"board: {out.strip()[-200:]}")


def one(seed, harness, proc, board=False, keep=None, verbose=False):
    """Run one case; None if it passed, else the failure."""
    c = finish(gen_case(seed))
    # on disk beside the builds: a large case's files are megabytes
    (HERE / "build").mkdir(exist_ok=True)
    work = Path(tempfile.mkdtemp(prefix="objfuzz_", dir=HERE / "build"))
    try:
        write_case(c, work)
        objs = assemble(c, work, proc)
        check_syms(work, objs)
        fo, nrel = foreign(c, work, proc)
        lib, _ = build_archive(c, work, objs)
        if lib:
            dumped(lib)
        # Its debug sections and notes take no memory: the program links
        # and runs as without it.  A REL table seld must refuse.
        dxe = link(c, work, lib, harness, proc, None if nrel else fo)
        check_image(c, dxe)
        dumped(dxe)
        got = simulate(dxe)
        if got != c.answer:
            raise Bad(f"selsim returned 0x{got:x}, the program's answer is 0x{c.answer:x}")
        if board:
            board_run(dxe, c.answer, proc, work)
        refusals(c, work, lib, harness, proc)
        if nrel:
            rc, out = run([REL / "seld", "-proc", proc, "-T", LDF, "-o", work / "no.dxe", fo,
                           *[work / f"{m.name}.doj" for m in c.modules if not m.archived], *([lib] if lib else []),
                           harness])
            if rc == 0 or "REL section" not in out:
                raise Bad(f"seld linked an object with a REL table: {out.strip()[-200:]!r}")
        return None
    except Bad as e:
        if keep:
            dst = Path(keep) / f"seed_{seed}"
            shutil.rmtree(dst, ignore_errors=True)
            shutil.copytree(work, dst)
        return str(e)
    finally:
        shutil.rmtree(work, ignore_errors=True)


def tally(log, done, bad):
    """A dated count of the cases run so far, for find_rate.py."""
    Path(log).parent.mkdir(parents=True, exist_ok=True)
    with open(log, "a") as f:
        f.write(f"{time.strftime('%F %T')} tally after {done}: differences={bad}\n")


def main():
    ap = argparse.ArgumentParser(usage=__doc__.splitlines()[0][7:])
    ap.add_argument("-s", "--seed", type=int)
    ap.add_argument("-n", type=int, default=50)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("-l", "--log", default=str(HERE / "build" / "obj_fuzz.log"))
    ap.add_argument("-k", "--keep")
    ap.add_argument("--board", action="store_true")
    ap.add_argument("-v", action="store_true")
    a = ap.parse_args()
    seed = a.seed if a.seed is not None else random.getrandbits(32)
    print(f"obj_fuzz: seed {seed}", flush=True)
    harness = harness_archive(PROC)
    i, bad = 0, 0
    while a.forever or i < a.n:
        s = (seed * 1_000_003 + i) & 0xFFFFFFFFFFFF
        why = one(s, harness, PROC, a.board, a.keep, a.v)
        if why:
            bad += 1
            line = f"{time.strftime('%F %T')} case {s}: {why}"
            print(line, flush=True)
            if a.forever:
                with open(a.log, "a") as f:
                    f.write(line + "\n")
        elif a.v:
            print(f"case {s}: ok", flush=True)
        i += 1
        if a.forever and i % 100 == 0:
            tally(a.log, i, bad)
    print(f"obj_fuzz: {i} cases, {bad} failed", flush=True)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
