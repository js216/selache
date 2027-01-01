#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# postlink.py --- the image holds exactly what the objects gave it
# Copyright (c) 2026 Jakob Kastelic
"""usage: postlink.py DXE MAP INPUT...
       postlink.py --corpus [-j N] [-d DIR] [CASE...]

Checks a linked image against the objects it was linked from, without
seld's help: every input section the map places is found in its object
(given as an object or inside an archive, as the map names it), its
bytes are taken from there, every relocation of it is computed again
here from the object's relocation records and the placement, and the
result must be the bytes the image holds at that place, byte for byte.
The bytes of an output section no input section accounts for may only
be its fill.  Each symbol's value in the image's symbol table must be
the address of the definition found here, and no two input sections
may share a byte.

This is written from the formats alone (the ELF gABI, the relocation
types' fields as the Programming Reference lays out the instructions
they patch, its memory map, and the attributes section's memory kinds),
not from seld: a relocation seld computes or places wrongly disagrees
with this one.  The address rules: a map address counts its memory's
units (a byte, or a 16-, 32- or 48-bit word, the image keeping a 32-bit
one as 40 bits); a VISA (short-word) code address is its byte address
halved in L1 and 0x00B80000 on in L2; a word-addressed datum in byte
memory is reached at its normal-word address (a quarter of the byte
address in L1, 0x08000000 on in L2), four bytes of the memory holding
its top 32 bits least significant first; elsewhere an address is the
map's, and a word of data is kept most significant first.  A code
section's symbols and its instruction relocations' offsets count
16-bit parcels (VISA) or 48-bit words, a word-addressed section's
words; a data relocation's offset otherwise counts bytes, and in a
word the field is its 32 bits.  A PC-relative field holds the target
less the instruction's address, in 24 bits.  The entry point must be
`start`'s address, and the program headers must load each allocated
section whole and nothing else.

With --corpus, each CASE (default every case run.py build left in
DIR, default build/sel/) is linked again from its objects with a map, and checked.
Prints one line for each image that disagrees and a tally; exit status
1 if any did.
"""

import argparse
import concurrent.futures as cf
import os
import re
import struct
import subprocess
import sys
import tempfile
import threading
from pathlib import Path

import run
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
LDF = ROOT / "libsel" / "link.ldf"

# ELF (System V gABI)
SHT_SYMTAB, SHT_RELA, SHT_NOBITS = 2, 4, 8
SHT_ATTRIBUTES = 0x70000002
SHF_EXECINSTR = 4
SHN_UNDEF, SHN_ABS, SHN_COMMON, SHN_XINDEX = 0, 0xFFF1, 0xFFF2, 0xFFFF
STB_LOCAL, STB_GLOBAL, STB_WEAK = 0, 1, 2
STT_SECTION = 3
TAG_MEM_KIND = 18
AR_MAGIC = b"!<elfa>\n"

# The relocation types, by the field they fill.
NONE, ADDR32, PCREL = 0, 1, 2
PM24, PM32, DM_ADDR32, PM_PCREL6, PM_PCREL24 = 0xB, 0xC, 0xD, 0xE, 0xF
DATA6, DATA7, DATA16, DATA32, ADDR_VAR, PM_LOOP16 = 0x11, 0x12, 0x14, 0x15, 0x1A, 0x1B
EXPR_PUSH, EXPR_CONST, EXPR_ADD, EXPR_SUB = 0xE0, 0xE1, 0xE2, 0xE3
INSN = {PM24, PM32, PM_PCREL6, PM_PCREL24, PM_LOOP16}
# The fields execution goes to: a branch or call target, a loop end.
CODE = {PM24, PM_PCREL6, PM_PCREL24, PM_LOOP16}
PCRELATIVE = {PM_PCREL6, PM_PCREL24, PM_LOOP16}
# The data relocations and the bytes of their field.
DATA = {ADDR32: 4, DATA32: 4, DM_ADDR32: 4, ADDR_VAR: 4, PCREL: 4, DATA16: 2, DATA6: 1, DATA7: 1}

L2 = 0x20000000
VISA_L2 = 0x00B80000


class Bad(Exception):
    pass


# What the checks covered, for the --corpus tally: input sections whose
# bytes were compared, relocations computed, word-addressed sections
# checked only for their placement.
STATS = {"sections": 0, "relocations": 0, "word sections": 0}
_STATS_LOCK = threading.Lock()


def count(key):
    with _STATS_LOCK:
        STATS[key] += 1


def visa(b):
    """The short-word address VISA code at byte b runs at."""
    return VISA_L2 + (b - L2) // 2 if b >= L2 else b // 2


def visa_byte(a):
    """The byte address of short-word code address a."""
    return L2 + (a - VISA_L2) * 2 if a >= VISA_L2 else a * 2


def sext(v, bits):
    v &= (1 << bits) - 1
    return v - (1 << bits) if v >> (bits - 1) else v


def cstr(b, off):
    e = b.index(b"\0", off)
    return b[off:e].decode("utf-8", "surrogateescape")


class Elf:
    """An ELF32 little-endian file: its sections, symbols, relocations and
    the memory kinds its attributes give."""

    def __init__(self, data, what):
        self.data, self.what = data, what
        if data[:4] != b"\x7fELF" or data[4] != 1 or data[5] != 1:
            raise Bad(f"{what}: not an ELF32 little-endian file")
        self.type, = struct.unpack_from("<H", data, 16)
        shoff, = struct.unpack_from("<I", data, 32)
        shnum, shstrndx = struct.unpack_from("<HH", data, 48)
        s0 = struct.unpack_from("<10I", data, shoff)
        n = shnum or s0[5]
        if shstrndx == SHN_XINDEX:
            shstrndx = s0[6]
        self.sh = [struct.unpack_from("<10I", data, shoff + 40 * i) for i in range(n)]
        strs = self.body(shstrndx)
        self.names = [cstr(strs, s[0]) for s in self.sh]
        self.syms = []
        for i, s in enumerate(self.sh):
            if s[1] != SHT_SYMTAB:
                continue
            st = self.body(s[6])
            raw = self.body(i)
            xs = [k for k, h in enumerate(self.sh) if h[1] == 18 and h[6] == i]
            xidx = self.body(xs[0]) if xs else b""
            for k in range(len(raw) // 16):
                nm, value, size, info, _, shndx = struct.unpack_from("<IIIBBH", raw, 16 * k)
                if shndx == SHN_XINDEX:
                    shndx, = struct.unpack_from("<I", xidx, 4 * k)
                self.syms.append((cstr(st, nm), value, info >> 4, info & 15, shndx))
        self.relocs = {}
        for i, s in enumerate(self.sh):
            if s[1] == SHT_RELA:
                raw = self.body(i)
                self.relocs.setdefault(s[7], []).extend(
                    struct.unpack_from("<IIi", raw, k) for k in range(0, len(raw) - 11, 12))
        self.kinds = {}
        for i, s in enumerate(self.sh):
            if s[1] == SHT_ATTRIBUTES:
                self.kinds.update(mem_kinds(self.body(i)))

    def body(self, i):
        s = self.sh[i]
        return b"" if s[1] == SHT_NOBITS else self.data[s[4]:s[4] + s[5]]


def uleb(b, i):
    v = shift = 0
    while True:
        c = b[i]
        i += 1
        v |= (c & 0x7F) << shift
        shift += 7
        if not c & 0x80:
            return v, i


def mem_kinds(body):
    """{section index: TAG_MEM_KIND value} of a build-attributes body."""
    out = {}
    if not body or body[0:1] != b"A":
        return out
    i = 1
    while i + 4 <= len(body):
        ln, = struct.unpack_from("<I", body, i)
        end = i + ln
        j = body.index(b"\0", i + 4) + 1
        while j < end:
            start = j
            tag, j = uleb(body, j)
            size, = struct.unpack_from("<I", body, j)
            bend = start + size
            j += 4
            idx = []
            if tag in (2, 3):
                while True:
                    x, j = uleb(body, j)
                    if not x:
                        break
                    idx.append(x)
            while j < bend:
                t, j = uleb(body, j)
                if t == 4:
                    j = body.index(b"\0", j) + 1
                    v = 0
                else:
                    v, j = uleb(body, j)
                if tag == 2 and t == TAG_MEM_KIND:
                    for s in idx:
                        out[s] = v
            j = bend
        i = end
    return out


def archive_members(data, what):
    """[(member name, bytes)] of a library archive."""
    if data[:8] != AR_MAGIC:
        raise Bad(f"{what}: not an archive")
    pos, out, longnames = 8, [], b""
    while pos + 60 <= len(data):
        h = data[pos:pos + 60]
        name = h[:16].decode("utf-8", "surrogateescape").rstrip(" ")
        n = int(h[48:58].decode("latin1"))
        body = data[pos + 60:pos + 60 + n]
        if name == "//":
            longnames = body
        elif name != "/":
            if name.startswith("/"):
                o = int(name[1:])
                name = longnames[o:longnames.index(b"\n", o)].decode("utf-8", "surrogateescape")
            out.append((name.removesuffix("/"), body))
        pos += 60 + n + (n & 1)
    return out


def load_inputs(paths):
    """{the map's name of an object: Elf} for every object given and
    every member of every archive given, and the names in link order."""
    objs, order = {}, []
    for p in map(Path, paths):
        d = p.read_bytes()
        if d[:8] == AR_MAGIC:
            for m, body in archive_members(d, p.name):
                key = f"{p.name}({m})"
                objs[key] = Elf(body, key)
                order.append(key)
        else:
            objs[p.name] = Elf(d, p.name)
            order.append(p.name)
    return objs, order


MAP_MEM = re.compile(r"^  (\S+)\s+0x([0-9a-f]+) - 0x([0-9a-f]+)  width=(\d+)$", re.M)
MAP_SEC = re.compile(r"^  (\S+)\s+0x([0-9a-f]{8})  size=0x([0-9a-f]+)  -> (\S+)  (\S+) (\S+)$", re.M)


def read_map(text):
    """The memories {name: width} and the placed input sections
    [(output section, address, size, memory, section, object)]."""
    head = text.split("\nGlobal Symbols:")[0]
    mems = {m.group(1): int(m.group(4)) for m in MAP_MEM.finditer(head)}
    secs = [(m.group(1), int(m.group(2), 16), int(m.group(3), 16), m.group(4), m.group(5), m.group(6))
            for m in MAP_SEC.finditer(head)]
    return mems, secs


def name_aliases(name):
    """The other spellings a reference to `name` may bind to, in order:
    the assembler's `_foo` and the compiler's `foo.` of one C name, with
    or without the dot, and a builtin's library helper `___foo.` or its
    plain name."""
    out = []

    def add(s):
        if s != name and s not in out:
            out.append(s)

    if name.startswith("__builtin_"):
        base = name[len("__builtin_"):]
        add("___" + base)
        add(base)
        for a in name_aliases(base):
            add(a)
    add(name[:-1] if name.endswith(".") else name + ".")
    if name.startswith("_"):
        add(name[1:])
        add(name[1:] + ".")
    else:
        add("_" + name)
        if name.endswith("."):
            add("_" + name[:-1])
    return out


def normal_word(b):
    """The normal-word address of byte b: a quarter of it in L1, from
    0x08000000 in L2 and from 0x10000000 in external memory."""
    if b % 4:
        raise Bad(f"byte 0x{b:x} has no normal-word address")
    if b >= 0x80000000:
        return 0x10000000 + (b - 0x80000000) // 4
    if b >= L2:
        return 0x08000000 + (b - L2) // 4
    return b // 4


class Placed:
    """An input section where the map put it, in a memory of `width`
    bits: a unit of it `stride` bytes wide, kept as `ubytes` bytes in the
    image (a normal word's 40 bits are five)."""

    def __init__(self, out, addr, size, mem, width, exec_out, obj, idx):
        self.out, self.addr, self.size, self.mem = out, addr, size, mem
        self.obj, self.idx = obj, idx
        self.stride = 1 if width <= 8 else 2 if width <= 16 else 4 if width <= 32 else 6 if width <= 48 else 8
        self.ubytes = 5 if self.stride == 4 else self.stride
        if exec_out:
            self.code = "isa" if self.stride == 6 else "visa"
        else:
            self.code = None
        # Word-addressed data: the bytes of a word in the object (most
        # significant first), in the image, whether least significant
        # first there, and the memory's units a word takes.
        self.kind = obj.kinds.get(idx)
        self.word = None
        if self.kind in (1, 2):
            inb = 5 if self.kind == 1 else 6
            lay = {1: (4, True, 4), 4: (5, False, 1), 6: (6, False, 1)}.get(self.stride)
            if lay is None:
                raise Bad(f"{obj.what}: word-addressed data in {width}-bit memory {mem}")
            self.word = (inb, *lay)
        elif self.kind is not None:
            raise Bad(f"{obj.what}: section {obj.names[idx]} of memory kind {self.kind}")

    def sym(self, v):
        """The address of offset v (in the section's own units) as code
        names it."""
        if self.code == "visa":
            return visa(self.addr * self.stride) + v
        if self.word and self.stride == 1:
            return normal_word(self.addr) + v
        return self.addr + v

    def image_size(self, size):
        """The image's bytes for an object section of `size` bytes."""
        if self.word:
            return size // self.word[0] * self.word[1]
        return size

    def units(self, size):
        """The units of its memory it takes."""
        if self.word:
            return size // self.word[0] * self.word[3]
        return -(-size // self.stride)


def taken_order(objs, order, entry):
    """The archive members a link of `order` takes, in the order it takes
    them, as archives are read: in passes, each over the names the
    objects taken so far refer to by a relocation (and the entry) and
    nothing defines under any spelling, in object and symbol table
    order; for each still undefined then, the first archive whose symbol
    index (its members' global and weak definitions, in member order)
    names it or else its next spelling, at the first member it names
    there, unless that one is taken.  A name code refers to takes no
    member for another spelling that member defines as a variable."""
    taken, defined = [], {}

    def take(k):
        o = objs[k]
        for nm, v, bind, typ, shndx in o.syms:
            if bind in (STB_GLOBAL, STB_WEAK) and shndx != SHN_UNDEF and nm:
                data = shndx in (SHN_ABS, SHN_COMMON) or not (shndx < len(o.sh) and o.sh[shndx][2] & SHF_EXECINSTR)
                defined.setdefault(nm, data)

    def binds(n, code):
        return n in defined or any(a in defined and not (code and defined[a]) for a in name_aliases(n))
    archives = {}
    for k in order:
        if "(" in k:
            archives.setdefault(k[:k.index("(")], []).append(k)
    index = {a: [(nm, k) for k in ms for nm, v, bind, typ, shndx in objs[k].syms
                 if bind in (STB_GLOBAL, STB_WEAK) and shndx != SHN_UNDEF and nm and not nm.startswith(".")
                 and nm not in objs[k].names] for a, ms in archives.items()}
    loaded = [k for k in order if "(" not in k]
    for k in loaded:
        take(k)
    while True:
        refs, code = set(), set()
        for k in loaded + taken:
            o = objs[k]
            for rels in o.relocs.values():
                for _, info, _ in rels:
                    if info & 0xFF:
                        refs.add(o.syms[info >> 8][0])
                        if info & 0xFF in CODE:
                            code.add(o.syms[info >> 8][0])
        if entry:
            refs.add(entry)
            code.add(entry)
        want = []
        for k in loaded + taken:
            for nm, v, bind, typ, shndx in objs[k].syms:
                if bind in (STB_GLOBAL, STB_WEAK) and shndx == SHN_UNDEF and nm and nm not in want \
                        and not binds(nm, nm in code) and (nm in refs or any(a in refs for a in name_aliases(nm))):
                    want.append(nm)
        if entry and entry not in want and not binds(entry, True):
            want.append(entry)
        took = False
        for nm in want:
            if binds(nm, nm in code):
                continue
            for a, idx in index.items():
                hit = None
                for cand in [nm, *name_aliases(nm)]:
                    k = next((k for x, k in idx if x == cand), None)
                    if k is None or k in taken:
                        continue
                    o = objs[k]
                    if nm in code and cand != nm and any(
                            x == cand and shndx != SHN_UNDEF and not (shndx < len(o.sh) and o.sh[shndx][2] & SHF_EXECINSTR)
                            for x, v, bind, typ, shndx in o.syms):
                        continue
                    hit = k
                    break
                if hit:
                    taken.append(hit)
                    take(hit)
                    took = True
                    break
        if not took:
            return taken


def check(dxe, mapfile, inputs, entry="start", fills=None):
    """Every way the image at `dxe` disagrees with its objects, as lines.
    `entry` names the link's entry point (libsel's link.ldf: start).
    `fills` gives output sections' fill units by name: the bytes of one
    unit of their gaps, repeated from the section's start; the others'
    gaps are libsel's code FILL or zero."""
    img = Elf(Path(dxe).read_bytes(), Path(dxe).name)
    mems, secs = read_map(Path(mapfile).read_text())
    objs, order = load_inputs(inputs)
    bad = []
    outs = {img.names[i]: s for i, s in enumerate(img.sh) if s[1] in (1, SHT_NOBITS) and s[2] & 2}
    # Each (object, section name) in the map, in order, is the next
    # section of that name in the object.
    taken, placed = {}, []
    for out, addr, size, mem, sec, on in secs:
        o = objs.get(on)
        if o is None:
            bad.append(f"map places {on}({sec}), which is no input")
            continue
        k = taken.get((on, sec), 0)
        idxs = [i for i, n in enumerate(o.names) if n == sec and o.sh[i][1] in (1, SHT_NOBITS)]
        if k >= len(idxs):
            bad.append(f"map places {on}({sec}) once more than the object has it")
            continue
        taken[(on, sec)] = k + 1
        i = idxs[k]
        if out not in outs:
            bad.append(f"{on}({sec}): output section {out} not in the image")
            continue
        exec_out = bool(outs[out][2] & SHF_EXECINSTR)
        try:
            p = Placed(out, addr, size, mem, mems.get(mem, 8), exec_out, o, i)
        except Bad as e:
            bad.append(str(e))
            continue
        p.on, p.sec = on, sec
        took = p.image_size(o.sh[i][5])
        if took != size:
            bad.append(f"{on}({sec}): map size 0x{size:x}, the object's 0x{o.sh[i][5]:x} bytes take 0x{took:x}")
        placed.append(p)
    where = {(id(p.obj), p.idx): p for p in placed}
    bad += overlaps(placed)

    # The link's objects: those given on the command line (all of them
    # are in the link) and the archive members some section of which
    # was placed, in the order the link takes them (the first of two
    # weak definitions wins).
    taken = taken_order(objs, order, entry)
    live = [k for k in order if "(" not in k or any(p.on == k for p in placed)]
    live.sort(key=lambda k: (k in taken, taken.index(k) if k in taken else 0))
    defs = {}
    for k in live:
        o = objs[k]
        for nm, v, bind, typ, shndx in o.syms:
            if bind in (STB_GLOBAL, STB_WEAK) and shndx != SHN_UNDEF and nm:
                defs.setdefault(nm, []).append((bind == STB_WEAK, k, o, v, shndx))
    image_syms = {nm: v for nm, v, bind, typ, shndx in img.syms if bind != STB_LOCAL and shndx != SHN_UNDEF}

    def address(o, v, shndx, what):
        if shndx == SHN_ABS:
            return v
        p = where.get((id(o), shndx))
        if p is None:
            raise Bad(f"{what}: its section {o.names[shndx]} of {o.what} is not placed")
        return p.sym(v)

    def definition(name, code=False):
        """The address the link must bind `name` to, or None for a
        linker-script constant (no object defines it).  A reference
        from a branch, call or loop end (`code`) binds to no variable
        through another spelling."""
        for n in [name, *name_aliases(name)]:
            ds = defs.get(n)
            if ds and code and n != name:
                ds = [d for d in ds if d[4] in (SHN_ABS, SHN_COMMON) or d[2].sh[d[4]][2] & SHF_EXECINSTR]
            if not ds:
                continue
            strong = [d for d in ds if not d[0]]
            if len(strong) > 1:
                raise Bad(f"{n} defined in {strong[0][1]} and {strong[1][1]}")
            weak, k, o, v, shndx = (strong or ds)[0]
            return address(o, v, shndx, n)
        return None

    resolved = {}

    def lookup(name, code):
        if (name, code) not in resolved:
            a = definition(name, code)
            if a is None:
                if name not in image_syms:
                    raise Bad(f"`{name}` is defined nowhere, not even in the image")
                a = image_syms[name]
            resolved[(name, code)] = a
        return resolved[(name, code)]

    for nm, v in sorted(image_syms.items()):
        try:
            a = definition(nm)
        except Bad as e:
            bad.append(f"image symbol {nm}: {e}")
            continue
        if a is not None and a != v:
            bad.append(f"image symbol {nm} = 0x{v:x}, its definition is at 0x{a:x}")

    cover = {}
    for p in placed:
        try:
            bad += check_section(p, img, outs, lookup, address, cover)
        except Bad as e:
            bad.append(f"{p.on}({p.sec}): {e}")
    bad += gaps(img, outs, cover, fills or {})
    bad += segments(img, outs)
    e_entry, = struct.unpack_from("<I", img.data, 24)
    try:
        want = definition(entry) if entry else None
    except Bad as e:
        bad.append(f"entry {entry}: {e}")
        want = None
    if want is not None and e_entry != want:
        bad.append(f"entry point 0x{e_entry:x}, {entry} is at 0x{want:x}")
    return bad


def segments(img, outs):
    """What the loader reads, the program headers, against the sections:
    each allocated section is one loadable segment of its address, file
    bytes and size, nothing more (an empty one may have one, empty)."""
    d = img.data
    phoff, = struct.unpack_from("<I", d, 28)
    phentsize, phnum = struct.unpack_from("<HH", d, 42)
    segs = [struct.unpack_from("<8I", d, phoff + k * phentsize) for k in range(phnum)]
    bad = []
    want = {}
    for name, s in outs.items():
        filesz = 0 if s[1] == SHT_NOBITS else s[5]
        if s[5]:
            want[(s[3], s[4] if filesz else None, filesz, s[5])] = name
    got = {}
    for typ, off, vaddr, paddr, filesz, memsz, flags, align in segs:
        if typ != 1:
            continue
        if vaddr != paddr:
            bad.append(f"segment at 0x{vaddr:x} loads at 0x{paddr:x}")
        got[(vaddr, off if filesz else None, filesz, memsz)] = flags
    for k, name in want.items():
        if k not in got:
            bad.append(f"{name}: no loadable segment of address 0x{k[0]:x}, 0x{k[2]:x} file bytes, size 0x{k[3]:x}")
        else:
            exec_s = bool(outs[name][2] & SHF_EXECINSTR)
            if bool(got[k] & 1) != exec_s:
                bad.append(f"{name}: its segment's flags {got[k]:#x} {'lack' if exec_s else 'add'} execute")
    empty = {s[3] for s in outs.values() if not s[5]}
    for k in got:
        if k not in want and not (k[3] == 0 and k[0] in empty):
            bad.append(f"a loadable segment at 0x{k[0]:x} of 0x{k[3]:x} bytes holds no section")
    return bad


def check_section(p, img, outs, lookup, address, cover):
    o, i = p.obj, p.idx
    s = o.sh[i]
    out = outs[p.out]
    nobits = s[1] == SHT_NOBITS
    # Where it lies in its output section's bytes: the section's sh_addr
    # is in the units its code runs at (VISA code: short words), else
    # in its memory's.
    if p.code == "visa":
        ofs = (p.sym(0) - out[3]) * 2
    else:
        ofs = (p.addr - out[3]) * p.ubytes
    size = p.image_size(s[5])
    if ofs < 0 or ofs + size > out[5]:
        raise Bad(f"at 0x{p.addr:x}+0x{size:x} outside its output section {p.out}")
    cover.setdefault(p.out, []).append((ofs, ofs + size))
    if nobits or out[1] == SHT_NOBITS:
        if not nobits and any(o.body(i)):
            return [f"{p.on}({p.sec}): initialised bytes in the NOBITS output section {p.out}"]
        return []
    count("word sections" if p.word else "sections")
    if p.word:
        # Each word as the image keeps it: in byte memory its top 32
        # bits least significant byte first, else most significant
        # first, cut or padded with zeros on the right.
        inb, outb, le, _ = p.word
        raw = o.body(i)
        want = bytearray()
        for k in range(0, len(raw), inb):
            w = raw[k:k + inb]
            want += w[:4][::-1] if le else (w + bytes(outb))[:outb]
    else:
        want = bytearray(o.body(i))
    stack = []
    for off, info, addend in o.relocs.get(i, []):
        t, si = info & 0xFF, info >> 8
        nm, v, bind, typ, shndx = o.syms[si]
        if nm in (".__operator", ".__constant"):
            sval = 0
        elif shndx == SHN_UNDEF or bind != STB_LOCAL:
            sval = lookup(nm, t in CODE)
        else:
            sval = address(o, v, shndx, nm or f"symbol {si}")
        if t == EXPR_PUSH:
            stack.append((sval + addend) & 0xFFFFFFFF)
            continue
        if t == EXPR_CONST:
            stack.append(addend & 0xFFFFFFFF)
            continue
        if t in (EXPR_ADD, EXPR_SUB):
            if len(stack) < 2:
                raise Bad(f"relocation expression at 0x{off:x} short of operands")
            b, a = stack.pop(), stack.pop()
            stack.append((a + b if t == EXPR_ADD else a - b) & 0xFFFFFFFF)
            continue
        if nm == ".__operator":
            if not stack:
                raise Bad(f"relocation expression at 0x{off:x} stores nothing")
            sval = stack.pop()
        if t == NONE:
            continue
        count("relocations")
        target = sval + addend
        if t in INSN:
            unit = 6 if p.code == "isa" else 2
            at = off * unit
            if p.code is None:
                raise Bad(f"instruction relocation {t:#x} at 0x{off:x} in data")
            if at + 6 > len(want):
                raise Bad(f"relocation {t:#x} at 0x{off:x} past the end")
            insn = int.from_bytes(want[at:at + 6], "big")
            pc = p.sym(off)
            if t in PCRELATIVE:
                delta = sext((target - pc) & 0xFFFFFF, 24)
            if t == PM24:
                if not -0x800000 <= target <= 0xFFFFFF:
                    raise Bad(f"PM24 target 0x{target:x} at 0x{off:x} out of its field")
                insn = insn & ~0xFFFFFF | target & 0xFFFFFF
            elif t == PM32:
                insn = insn & ~0xFFFFFFFF | target & 0xFFFFFFFF
            elif t == PM_PCREL24:
                if insn >> 40 in (0x0C, 0x0D, 0x0E):      # a DO loop: imm23pc
                    insn = insn & ~0x7FFFFF | delta & 0x7FFFFF
                else:
                    insn = insn & ~0xFFFFFF | delta & 0xFFFFFF
            elif t == PM_LOOP16:
                insn = insn & ~0xFFFF | delta & 0xFFFF
            elif t == PM_PCREL6:
                if not -32 <= delta <= 31:
                    raise Bad(f"6-bit PC-relative offset {delta} at 0x{off:x} out of range")
                insn = insn & ~(0x3F << 27) | (delta & 0x3F) << 27
            want[at:at + 6] = insn.to_bytes(6, "big")
        elif t in DATA:
            # A datum's field: bytes from the offset, least significant
            # first; in word-addressed data the offset counts words and
            # the field is the word's 32 bits.
            if p.word:
                inb, outb, le, _ = p.word
                at, order = off * outb, "little" if le else "big"
                if at + outb > len(want):
                    raise Bad(f"relocation {t:#x} at word 0x{off:x} past the end")
                cur = int.from_bytes(want[at:at + 4], order)
            else:
                at, order = off, "little"
                if at + DATA[t] > len(want):
                    raise Bad(f"relocation {t:#x} at 0x{off:x} past the end")
                cur = int.from_bytes(want[at:at + 4].ljust(4, b"\0"), order)
            val = target - p.sym(off) if t == PCREL else target
            bits = {DATA16: 0xFFFF, DATA6: 0x3F, DATA7: 0x7F}.get(t, 0xFFFFFFFF)
            cur = cur & ~bits | val & bits
            n = 4 if p.word else DATA[t]
            want[at:at + n] = (cur & 0xFFFFFFFF).to_bytes(4, order)[:n] if order == "little" else \
                (cur & 0xFFFFFFFF).to_bytes(4, order)
        else:
            raise Bad(f"relocation type {t:#x} at 0x{off:x} unknown")
    if stack:
        raise Bad(f"relocation expressions leave {len(stack)} values")
    got = img.data[out[4] + ofs:out[4] + ofs + len(want)]
    if got == bytes(want):
        return []
    k = next(j for j in range(len(want)) if got[j] != want[j])
    rel = [r for r in o.relocs.get(i, []) if (r[0] * (6 if p.code == "isa" else 2 if p.code and r[1] & 0xFF in INSN
                                                     else 1)) <= k < r[0] * 6 + 6]
    return [f"{p.on}({p.sec}) at 0x{p.addr:x}: byte 0x{k:x} is 0x{got[k]:02x}, 0x{want[k]:02x} expected"
            f" ({sum(a != b for a, b in zip(got, want))} bytes differ)"
            + (f"; relocation {rel[0][1] & 0xFF:#x} at 0x{rel[0][0]:x} against "
               f"{o.syms[rel[0][1] >> 8][0] or '?'}" if rel else "")]


def overlaps(placed):
    """Input sections that share an address of their memory."""
    spans = {}
    for p in placed:
        n = p.units(p.obj.sh[p.idx][5])
        if n:
            spans.setdefault(p.mem, []).append((p.addr, p.addr + n, f"{p.on}({p.sec})"))
    bad = []
    for mem, sp in spans.items():
        sp.sort()
        bad += [f"{x[2]} and {y[2]} share {mem} from 0x{y[0]:x}" for x, y in zip(sp, sp[1:]) if y[0] < x[1]]
    return bad


def gaps(img, outs, cover, fills):
    """Bytes of an output section no input section accounts for that are
    not fill: its unit in `fills`, else the FILL pattern of libsel's code
    sections (0x0001 in each 16-bit parcel) or zero."""
    bad = []
    for name, out in outs.items():
        if out[1] == SHT_NOBITS:
            continue
        spans = sorted(cover.get(name, []))
        data = img.data[out[4]:out[4] + out[5]]
        at = 0
        for lo, hi in spans + [(len(data), len(data))]:
            if lo > at and not is_fill(data[at:lo], at, fills.get(name)):
                bad.append(f"{name}: bytes 0x{at:x}-0x{lo:x} belong to no input section: {data[at:lo][:12].hex()}")
            at = max(at, hi)
    return bad


def is_fill(b, at, unit=None):
    if unit is not None:
        return all(x == unit[(at + j) % len(unit)] for j, x in enumerate(b))
    if not any(b):
        return True
    parcels = bytes(b) if at % 2 == 0 else b"\0" + bytes(b)
    return all(parcels[j:j + 2] in (b"\x00\x01", b"\x00") for j in range(0, len(parcels), 2))


# --- the corpus ------------------------------------------------------------

# Where run.py build leaves the corpus's objects and the harness archive.
ARCHIVE = run.ARCHIVE
SEL = ARCHIVE.parent


def corpus_case(name, SEL):
    archive = SEL / ARCHIVE.name
    objs = [SEL / f"{name}.doj", *sorted(SEL.glob(f"{name}__*.doj"))]
    if not objs[0].exists():
        return name, "skip", []
    with tempfile.TemporaryDirectory(prefix="postlink_") as d:
        dxe, mp = Path(d) / "a.dxe", Path(d) / "a.map"
        p = subprocess.run([str(REL / "seld"), "-proc", PROC, "-T", str(LDF), "-Map", str(mp), "-o", str(dxe),
                            *map(str, objs), str(archive)], capture_output=True, timeout=300)
        if p.returncode:
            return name, "skip", []
        try:
            bad = check(dxe, mp, [*objs, archive])
        except Bad as e:
            bad = [str(e)]
    return name, "BAD" if bad else "ok", bad


def corpus(a):
    SEL = Path(a.d)
    names = a.cases or sorted(p.stem for p in SEL.glob("*.doj")
                              if "__" not in p.stem and (SEL / f"{p.stem}.dxe").exists())
    tally = {}
    with cf.ThreadPoolExecutor(a.j) as ex:
        for name, verdict, bad in ex.map(lambda n: corpus_case(n, SEL), names):
            tally[verdict] = tally.get(verdict, 0) + 1
            if bad:
                print(f"{name}: {len(bad)} disagreements; {bad[0]}", flush=True)
                for b in bad[1:4]:
                    print(f"  {b}")
    print(" ".join(f"{v}={n}" for v, n in sorted(tally.items())) + "; checked "
          + ", ".join(f"{n} {k}" for k, n in STATS.items()))
    return 1 if "BAD" in tally else 0


def main():
    if "--corpus" in sys.argv:
        ap = argparse.ArgumentParser(usage=__doc__.splitlines()[1][7:])
        ap.add_argument("--corpus", action="store_true")
        ap.add_argument("-j", type=int, default=4)
        ap.add_argument("-d", default=str(SEL))
        ap.add_argument("cases", nargs="*")
        return corpus(ap.parse_args())
    if len(sys.argv) < 4 or sys.argv[1].startswith("-"):
        print(__doc__, file=sys.stderr)
        return 2
    try:
        bad = check(sys.argv[1], sys.argv[2], sys.argv[3:])
    except Bad as e:
        bad = [str(e)]
    for b in bad:
        print(b)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
