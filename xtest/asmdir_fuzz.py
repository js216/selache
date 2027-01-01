#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# asmdir_fuzz.py --- selas's directives, data and symbols against their rules
# Copyright (c) 2026 Jakob Kastelic

"""usage: asmdir_fuzz.py [-s SEED] [-n COUNT] [-j JOBS] [--forever] [-l LOG] [-v] [--cover]
       asmdir_fuzz.py --round SEED

asm_fuzz checks instruction statements; this checks the rest of an
assembly file: sections and their switches, data of every width, labels,
alignment, symbols and their binding, constants and expressions in data,
and the symbol operands of instructions that become relocations.
Modules come in rounds of 50; a difference names its round's seed and
the module in it (seed= module=), and --round SEED runs that round again.  Each
module is a random file of those statements, written in random
spellings, together with the object it must give, worked out here from
the rules below; selas's object is read with the ELF reader below (no
selache tool) and must be that object byte for byte: every section's
bytes, its kind and alignment, every relocation (place, type, symbol,
addend) and every symbol (section, value, binding, type).  A share of the
modules gets one statement that must be refused, and selas must refuse
it, with a message and no object (a panic is a difference everywhere).

The rules (the Programming Reference's memory model and instruction
fields, and selas's own documented rules):

- `.SECTION/Q.../Q name;` (or `.SEGMENT`) opens or reopens a section.
  PM, SW or CODE make it code; NW makes code 48-bit (ISA) code, and data
  word-addressed.  Code is VISA code (16, 32 and 48-bit words, addressed
  by the 16-bit parcel) on a SHARC+ part, ISA code (addressed by the
  48-bit word) with NW.  Data is byte-addressed (a 32-bit word four bytes,
  least significant first) or, with NW, word-addressed (a 40-bit word,
  five bytes, most significant first; a 32-bit value fills its top 32
  bits).  A section keeps its kind when it is reopened, and reopening it
  as another kind is an error; so is a qualifier selas does not know,
  and code qualifiers that contradict each other.
- A statement before any `.SECTION` goes in `.text` (code) or `.data`
  (data), opened for it.
- `.VAR name;` is one zero word, `.VAR name[N];` N of them (1 to 2^24),
  `.VAR name = v;` the word of v, `.VAR = v;` a word with no name (the
  next word of an array).  v is a constant expression (C's operators on
  64-bit integers; an overflow, a division by zero or a value outside
  -2^31 .. 2^32 - 1 is an error), a floating-point constant (its IEEE
  single word), or `sym`, `sym + N`, `sym - N`: a zero word and an
  R_SHARC_ADDR32 relocation against sym with N in its addend.
  `.VAR/40 name = v;` gives a word-addressed section's whole 40-bit word
  (v an integer from -2^39 to 2^40 - 1, two's complement) and is an
  error elsewhere.  Code has no `.VAR` and
  data no instruction.
- A name is defined once in a file (label, `.VAR` or `.SET`); a label is
  the address of what follows it, also on its own line: in code the
  instruction's (ISA word or VISA parcel), in data the word's (a byte
  offset or a word index).
- `.ALIGN n;` (n a power of two, 1 up) pads with zero words (data), NOP
  words (ISA code) or NOP parcels (VISA code) to a multiple of n units
  from the section's start, and the section starts on such a multiple
  (its sh_addralign: bytes for byte data, parcels for VISA code, words
  for word data and instructions for ISA code).  n above 2^20 is an
  error, and so is an .ALIGN outside a section.
- `.GLOBAL` and `.WEAK` name labels of the file (an error otherwise, and
  both on one name is an error); `.EXTERN` names give undefined symbols
  unless the file defines them.  A global in code is STT_FUNC, in data
  STT_OBJECT; `.TYPE name, STT_FUNC|STT_OBJECT;` must say the same.
- `.SET name, v;` (or `name = v`) defines name: v a constant makes it an
  absolute symbol (SHN_ABS); `sym`, `sym + N` or `sym - N` puts it at
  sym's place moved by N units of sym's section, or, with sym not of
  this file, makes every relocation naming it name sym, N added.  A
  chain of them resolves whatever its order; a cycle, or a place outside
  0 .. 2^32 - 1, is an error.
- `.ADDR32 base + n, target;` puts an R_SHARC_ADDR32 relocation against
  target at byte n from base's place, in byte data only, the four
  bytes within the section.
- An instruction naming a symbol takes the relocation its field needs
  (Types 14a, 14d, 15a, 16, 17 and 19a: R_SHARC_PM32; Types 8a and 25a:
  R_SHARC_PM24; a `(PC, sym)` branch or a DO loop: R_SHARC_PM_PCREL24)
  at its own place, `sym + N`'s N in the addend (N fits the field: 32
  bits, 24 for a sequencer address, 23 for a DO loop's); a `(PC, sym)`
  branch or a DO loop to a label of its own section is resolved there
  and then (an error if the distance does not fit the field), and so is
  a Type 8a branch to one in a section whose name has `l2`.
  `ureg = a + b` is a relocation expression (each symbol pushed, the
  sum stored); `ureg = a - b` as well, with a subtraction.  In VISA code
  an instruction with a relocation is 48 bits, and so is every
  instruction of a DO loop's body (up to and including its last
  instruction) and between `.NOCOMPRESS;` and `.COMPRESS;`.
- The symbol table has a section's symbols for each section, an
  undefined symbol for each name the file uses or declares `.EXTERN` but
  does not define, a local symbol for each label of the file that a
  relocation names (STT_OBJECT in data), and the globals and weaks.

The preprocessor: 40 % of the modules are written again with its
directives (ppgen.py: included files, some in a directory given as
-I, #if, #elif and #else over every operator of C's integer constant
expressions, #ifdef and #ifndef, object-like and function-like
macros, `##`, continued directive lines, comments over several lines,
junk in the groups not taken), which must change nothing: the host's
cpp (gcc -E) must make the plain file's tokens of the written one (a
fuzzer bug otherwise), so must selas --preprocess-only, and the object
must be the plain file's.  A share of the refused modules holds a
misuse of the directives instead (ppgen.MISUSES: an #else after
#else, an include not found, an #if without a value, a bad #define,
...), which selas must refuse, and the host's cpp too where C refuses
it.

-s seeds the run (random unless given, always printed); -n COUNT modules
(default 500); -j JOBS processes (default 1); --forever keeps going,
appending each difference to LOG (default build/asmdir_fuzz.log).  --cover
prints how often each statement kind was accepted and refused and exits
1 if one was never reached.  Exit status 1 on any difference.
"""

import argparse
import itertools
import os
import random
import re
import shutil
import struct
import subprocess
import sys
import tempfile
import time
from collections import Counter
from pathlib import Path

import asm_words
import ppgen
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21569")

R_ADDR32, R_PM24, R_PM32, R_PCREL24 = 0x01, 0x0B, 0x0C, 0x0F
R_PUSH, R_ADD, R_SUB = 0xE0, 0xE2, 0xE3
SHN_ABS = 0xFFF1
STB = {0: "local", 1: "global", 2: "weak"}
STT = {0: "notype", 1: "object", 2: "func", 3: "section"}
OPERATOR = ".__operator"

# ---------------------------------------------------------------------------
# ELF reader (ELF32 little-endian relocatable objects)
# ---------------------------------------------------------------------------


class Obj:
    """sections: [(name, type, flags, align, bytes)]; syms: [(name, value,
    bind, type, section name or 'UND'/'ABS')]; relocs: [(section, offset,
    type, symbol, addend)]."""

    def __init__(self, b):
        if b[:4] != b"\x7fELF" or b[4] != 1 or b[5] != 1:
            raise ValueError("not an ELF32 little-endian file")
        shoff, = struct.unpack_from("<I", b, 32)
        shentsize, shnum, shstrndx = struct.unpack_from("<HHH", b, 46)
        hdrs = [struct.unpack_from("<IIIIIIIIII", b, shoff + i * shentsize) for i in range(shnum)]
        sstr = hdrs[shstrndx]
        names = [cstr(b, sstr[4] + h[0]) for h in hdrs]
        self.sections, self.syms, self.relocs = [], [], []
        index = {}
        for i, h in enumerate(hdrs):
            if h[1] == 1:  # SHT_PROGBITS
                index[i] = names[i]
                self.sections.append((names[i], h[1], h[2], h[8], bytes(b[h[4]:h[4] + h[5]])))
        symtab = next((h for h in hdrs if h[1] == 2), None)
        sym_names = []
        if symtab:
            strtab = hdrs[symtab[6]]
            for k in range(symtab[5] // 16):
                nm, val, size, info, other, shndx = struct.unpack_from("<IIIBBH", b, symtab[4] + 16 * k)
                name = cstr(b, strtab[4] + nm)
                sym_names.append(name)
                if k == 0 or info & 15 == 3:
                    continue
                sec = "UND" if shndx == 0 else "ABS" if shndx == SHN_ABS else index.get(shndx, f"#{shndx}")
                self.syms.append((name, val, STB.get(info >> 4, info >> 4), STT.get(info & 15, info & 15), sec))
        for i, h in enumerate(hdrs):
            if h[1] == 4:  # SHT_RELA
                for k in range(h[5] // 12):
                    off, info, add = struct.unpack_from("<IIi", b, h[4] + 12 * k)
                    self.relocs.append((index.get(h[7], f"#{h[7]}"), off, info & 0xFF, sym_names[info >> 8], add))


def cstr(b, at):
    return b[at:b.index(b"\0", at)].decode("utf-8", "replace")


# ---------------------------------------------------------------------------
# Spellings
# ---------------------------------------------------------------------------

def case(r, s):
    """A keyword in a random case: selas reads directives and qualifiers
    in any case."""
    k = r.random()
    return s.upper() if k < 0.5 else s.lower() if k < 0.8 else "".join(
        c.upper() if r.random() < 0.5 else c.lower() for c in s)


def ws(r):
    return r.choice([" ", " ", "  ", "\t", " \t "])


def num(r, v):
    """v (an integer) in a random constant spelling: decimal, hex, an
    expression that gives it."""
    k = r.random()
    if v < 0:
        if k < 0.4:
            return f"-{-v}"
        if k < 0.7:
            return f"-0x{-v:X}"
        return f"0 - {-v}" if k < 0.85 else f"~{~v}"
    if k < 0.35:
        return str(v)
    if k < 0.6:
        return r.choice(["0x", "0X"]) + (f"{v:X}" if r.random() < 0.5 else f"{v:x}")
    if k < 0.7 and v >= 3:
        a = r.randrange(1, v)
        return f"{a} + {v - a}"
    if k < 0.8:
        b = r.randrange(1, 64)
        return f"({v + b}) - {b}"
    if k < 0.87 and v and v % 2 == 0:
        return f"{v // 2} * 2"
    if k < 0.93 and v < 1 << 31:
        return f"({v} << 1) >> 1"
    return f"0x{v:X} | 0" if r.random() < 0.5 else f"{v} ^ 0"


def word_value(r):
    """(text, 32-bit word) of a data constant."""
    k = r.random()
    if k < 0.15:
        f = r.choice([0.5, 1.5, -2.0, 0.25, 3.0, -0.125, 1024.0, 6.5, 100.0, -7.75])
        t = repr(f)
        if r.random() < 0.3 and abs(f) >= 1:
            t = f"{f / 10:.6g}e1" if f / 10 == float(f"{f / 10:.6g}") else t
        if r.random() < 0.2 and 0 < f < 1:
            t = t.lstrip("0")
        return t, struct.unpack("<I", struct.pack("<f", float(t)))[0]
    v = r.choice([0, 1, 2, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, -1, -0x80000000,
                  r.randrange(1 << 32), r.randrange(-(1 << 31), 0), r.randrange(256)])
    return num(r, v), v & 0xFFFFFFFF


# Names that are parts of the words around them; none is a register,
# condition or keyword.
SHORT = ["l", "lc", "c", "p", "unt", "cntr", "n", "t", "jum", "al", "od", "ca"]

BAD_VALUES = ["0x100000000", "-0x80000001", "1 << 32", "4294967296", "0xFFFFFFFF + 1", "1 / 0", "5 % 0",
              "0x8000000000000000", "1 +", "(1", "1)", "R0", "I4 + 1", "a b", "1.0e39", "1.0e-50", "0x", "1 2"]

# ---------------------------------------------------------------------------
# The model
# ---------------------------------------------------------------------------

BYTE, WORD, ISA, VISA = "byte", "word", "isa", "visa"
QUALS = {
    BYTE: ["/DM", "/DOUBLE32", "/DM/DOUBLE32", "/DOUBLEANY", "/DATA"],
    WORD: ["/NW", "/DM/NW", "/NW/DM", "/DATA/NW"],
    ISA: ["/PM/NW", "/CODE/NW", "/CODE/NW/DOUBLEANY", "/NW/PM"],
    VISA: ["/SW", "/PM", "/CODE", "/CODE/DOUBLEANY", "/PM/SW"],
}
# Qualifiers no rule gives a meaning, or that contradict each other.
BAD_QUALS = ["/FOO", "/PN", "/DM/PM", "/NW/XX", "/DOUBLE33", "/CODE/DATA", "/SW/NW", "/DM/SW"]
NOP48 = bytes(6)
NOP16 = bytes([0x00, 0x01])


class Sec:
    def __init__(self, name, kind):
        self.name, self.kind = name, kind
        self.data = bytearray()
        self.align = 1          # in sh_addralign's units: bytes, or words

    def unit(self):
        return {BYTE: 1, WORD: 5, ISA: 6, VISA: 2}[self.kind]

    def here(self):
        """The address of the next item, in the section's units (bytes
        for byte data, words, ISA words or VISA parcels)."""
        return len(self.data) // self.unit()

    def code(self):
        return self.kind in (ISA, VISA)


class Insn:
    """An instruction with a symbol operand: where it is, the text whose
    bytes it must have, and the bytes a relocation writes (left out of
    the comparison)."""

    def __init__(self, sec, at, off, text):
        self.sec, self.at, self.off, self.text, self.mask = sec, at, off, text, ()


class Module:
    """One file: its lines, and the object it must give."""

    def __init__(self, r, visa=True):
        self.r, self.visa = r, visa
        self.lines, self.keys = [], []
        self.secs, self.cur = {}, None
        self.defs = {}          # label or .VAR name -> (section, offset)
        self.aliases = {}       # .SET name -> (symbol, N) or (None, constant)
        self.infile = set()     # .SET names that end in this file
        self.globals, self.weaks, self.externs, self.types = [], [], [], []
        self.relocs, self.local_refs, self.insns = [], [], []
        self.future = []        # (section, name): labels used before they are defined
        self.pending = []       # names declared .GLOBAL before their .VAR
        self.later = []
        self.nocompress = False
        self.open_loops, self.ends_seen = [], []
        self.operator = False
        self.bad = None
        self.n = 0
        self.used_short = set()

    # names and lines ---------------------------------------------------
    def fresh(self, stem="var"):
        self.n += 1
        # Now and then a short name that is part of a word around it (the
        # L of LCNTR, the C of CALL), case as written.
        short = [w for w in SHORT if w not in self.used_short]
        if short and self.r.random() < 0.08:
            w = self.r.choice(short)
            self.used_short.add(w)
            return self.r.choice([w, w.upper()])
        # Now and then a word of the syntax, any case: only a register's
        # name is no symbol's (asm_words).  One spelling a module: two
        # symbols that differ in case only cannot share an instruction.
        words = [w for w in asm_words.WORDS if w not in self.used_short]
        if words and self.r.random() < 0.08:
            w = self.r.choice(words)
            self.used_short.add(w)
            return asm_words.spelled(self.r, w)
        nm = f"{stem}{self.n}" + self.r.choice(["", ".", "_", "$x", ".z", "_A"])
        k = self.r.random()
        return "_" + nm if k < 0.15 else "." + nm if k < 0.2 else nm

    def emit(self, text, key):
        self.lines.append(text)
        self.keys.append(key)

    def names(self):
        return list(self.defs) + list(self.aliases)

    # sections ----------------------------------------------------------
    def section_line(self, name, kind):
        r = self.r
        q = r.choice(QUALS[kind])
        kw = case(r, r.choice([".SECTION", ".SECTION", ".SEGMENT"]))
        q = "".join(case(r, p) for p in re.split(r"(/)", q))
        return f"{kw}{q}{ws(r)}{name};"

    def open(self, kind=None, name=None):
        r = self.r
        if name is None and self.secs and r.random() < 0.35 and kind is None:
            name = r.choice(list(self.secs))
        if name is None:
            kind = kind or r.choice([BYTE, BYTE, WORD, ISA, VISA, VISA])
            name = r.choice(["seg_", "data", "code", "s", "x_l2_", "sec.", "L2_"]) + str(len(self.secs))
            name += r.choice(["", "_a", ".b"])
            while name in self.secs or name in (".text", ".data"):
                name += "x"
        if name in self.secs:
            kind = self.secs[name].kind
        if not self.visa and kind == VISA:
            kind = ISA
        qk = kind
        if not self.visa and kind == ISA and r.random() < 0.5:
            qk = VISA  # code is ISA code on a part without VISA, NW or not
        self.emit(self.section_line(name, qk), "section:" + ("reopen" if name in self.secs else kind))
        self.secs.setdefault(name, Sec(name, kind))
        self.cur = self.secs[name]

    def implicit(self, code):
        """A statement before any .SECTION: its section is opened for it."""
        if self.cur is None:
            name, kind = (".text", VISA if self.visa else ISA) if code else (".data", BYTE)
            self.secs.setdefault(name, Sec(name, kind))
            self.cur = self.secs[name]

    # symbols -----------------------------------------------------------
    def label(self, name=None):
        name = name or self.fresh("lab")
        assert name not in self.defs and name not in self.aliases, name
        self.defs[name] = (self.cur.name, self.cur.here())
        if name in self.open_loops:
            self.ends_seen.append(name)
        return name

    def symref(self, plain=False, bits=32):
        """(symbol, N, text) of a symbol operand `sym`, `sym + N` or
        `sym - N`: a name of the file, an external one, or one never
        defined."""
        r = self.r
        k = r.random()
        if k < 0.6 and self.names():
            sym = r.choice(self.names())
        elif k < 0.85:
            sym = f"ext{r.randrange(4)}_"
            if r.random() < 0.5 and sym not in self.externs:
                self.emit(f"{case(r, '.EXTERN')} {sym};", "extern")
                self.externs.append(sym)
        else:
            sym = self.fresh("und")
        n, txt = 0, sym
        if not plain and r.random() < 0.4:
            n = r.choice([1, 2, 4, 8, 0x100, 0x7FFFFFFF, -1, -4, -0x80000000, r.randrange(1, 1 << 20),
                          (1 << (bits - 1)) - 1, -(1 << (bits - 1))])
            if not -(1 << (bits - 1)) <= n < 1 << (bits - 1):
                n = r.choice([3, -3, 0x1000])
            lit = abs(n) if r.random() < 0.6 else f"0x{abs(n):X}"
            txt = f"{sym}{ws(r)}{'+' if n > 0 else '-'}{ws(r)}{lit}"
        return sym, n, txt

    def resolve(self, name, depth=0):
        """("sec", section, offset), ("abs", value) or ("ext", base, N)."""
        if name in self.defs:
            return ("sec",) + self.defs[name]
        if name in self.aliases and depth < 16:
            sym, n = self.aliases[name]
            if sym is None:
                return ("abs", n & 0xFFFFFFFF)
            t = self.resolve(sym, depth + 1)
            if t[0] == "sec":
                return ("sec", t[1], t[2] + n)
            if t[0] == "abs":
                return ("abs", (t[1] + n) & 0xFFFFFFFF)
            return ("ext", t[1], t[2] + n)
        return ("ext", name, 0)

    def reloc(self, sec, off, typ, sym, n):
        t = self.resolve(sym)
        if t[0] == "ext":
            sym, n = t[1], n + t[2]
        elif sym not in self.local_refs:
            self.local_refs.append(sym)
        self.relocs.append((sec.name, off, typ, sym, wrap32(n)))

    # data --------------------------------------------------------------
    def put_word(self, v, full=False):
        s = self.cur
        if s.kind == BYTE:
            s.data += struct.pack("<I", v & 0xFFFFFFFF)
        else:
            s.data += (v if full else (v & 0xFFFFFFFF) << 8).to_bytes(5, "big")

    def var(self):
        r, s = self.r, self.cur
        kw = case(r, ".VAR")
        lab = ""
        if r.random() < 0.15:
            lab = self.label() + ":" + r.choice([" ", "\n", "\t"])
        nm = self.pending.pop() if self.pending else self.fresh()
        here = s.here()
        k = r.random()
        if k < 0.12:
            self.defs[nm] = (s.name, here)
            self.put_word(0)
            self.emit(f"{lab}{kw} {nm};", "var:bare")
        elif k < 0.22:
            n = r.choice([1, 2, 3, 5, 8])
            self.defs[nm] = (s.name, here)
            for _ in range(n):
                self.put_word(0)
            self.emit(f"{lab}{kw} {nm}[{num(r, n) if r.random() < 0.3 else n}];", "var:array")
        elif k < 0.3 and s.kind == WORD:
            v = r.choice([0, 1, 0xFF_FFFF_FFFF, 0x80_0000_0000, r.randrange(1 << 40), -1, -(1 << 39),
                          r.randrange(-(1 << 39), 0)])
            self.defs[nm] = (s.name, here)
            self.put_word(v & 0xFF_FFFF_FFFF, full=True)
            self.emit(f"{lab}{kw}/40 {nm} = {num(r, v)};", "var:40")
        elif k < 0.6:
            t, v = word_value(r)
            if r.random() < 0.2 and not lab and nm not in self.globals + self.weaks:
                nm = ""  # the next word of an array
            else:
                self.defs[nm] = (s.name, here)
            self.put_word(v)
            self.emit(f"{lab}{kw} {nm}{ws(r) if nm else ''}={ws(r)}{t};", "var:const" if nm else "var:cont")
        else:
            self.defs[nm] = (s.name, here)
            sym, n, txt = self.symref()
            self.put_word(0)
            self.later.append(lambda s=s, here=here, sym=sym, n=n: self.reloc(s, here, R_ADDR32, sym, n))
            self.emit(f"{lab}{kw} {nm} = {txt};", "var:sym")

    def align(self):
        r, s = self.r, self.cur
        n = r.choice([1, 2, 4, 8, 16, 32])
        self.emit(f"{case(r, '.ALIGN')} {num(r, n) if r.random() < 0.2 else n};", "align:" + s.kind)
        # n words (four bytes each in byte data), ISA words or parcels.
        step = {BYTE: 4 * n, WORD: n, ISA: n, VISA: n}[s.kind]
        s.align = max(s.align, step)
        pad = {BYTE: bytes(4), WORD: bytes(5), ISA: NOP48, VISA: NOP16}[s.kind]
        while s.here() % step:
            s.data += pad

    def addr32(self):
        r, s = self.r, self.cur
        bases = [n for n, w in self.defs.items() if w[0] == s.name]
        if not bases:
            return
        base = r.choice(bases)
        room = len(s.data) - self.defs[base][1] - 4
        if room < 0:
            return
        n = r.randrange(0, room + 1)
        target, _, _ = self.symref(plain=True)
        self.later.append(lambda: self.reloc(s, self.defs[base][1] + n, R_ADDR32, target, 0))
        self.emit(f"{case(r, '.ADDR32')} {base}{ws(r)}+{ws(r)}{n},{ws(r)}{target};", "addr32")

    def set_(self):
        r = self.r
        nm = self.fresh("set")
        sep = r.choice([", ", ",", " = ", "="])
        if r.random() < 0.3:
            t, v = word_value(r)
            if "." in t or "e" in t:
                t, v = "7", 7
            self.aliases[nm] = (None, v)
            self.emit(f"{case(r, '.SET')} {nm}{sep}{t};", "set:const")
            self.infile.add(nm)
        else:
            sym, n, txt = self.symref()
            t = self.resolve(sym)
            if t[0] == "sec" and not 0 <= t[2] + n < 1 << 32:
                sym, n, txt = sym, 0, sym
            self.aliases[nm] = (sym, n)
            if sym in self.defs or sym in self.infile:
                self.infile.add(nm)
            self.emit(f"{case(r, '.SET')} {nm}{sep}{txt};", "set:sym")

    def declare(self):
        """.GLOBAL, .WEAK, .EXTERN or .TYPE."""
        r = self.r
        k = r.random()
        if k < 0.6:
            cands = [n for n in list(self.defs) + sorted(self.infile) if n not in self.globals + self.weaks]
            pick = r.sample(cands, min(len(cands), r.randrange(1, 4)))
            if r.random() < 0.2 or not pick:
                nm = self.fresh()
                self.pending.append(nm)
                pick.append(nm)
            weak = r.random() < 0.25
            (self.weaks if weak else self.globals).extend(pick)
            self.emit(f"{case(r, '.WEAK' if weak else '.GLOBAL')} {(',' + ws(r)).join(pick)};",
                      "weak" if weak else "global")
        elif k < 0.8:
            names = [f"ext{r.randrange(4)}_" for _ in range(r.randrange(1, 3))]
            if self.defs and r.random() < 0.3:
                names.append(r.choice(list(self.defs)))  # .EXTERN of a name the file defines
            names = list(dict.fromkeys(names))
            self.externs += [n for n in names if n not in self.externs]
            self.emit(f"{case(r, '.EXTERN')} {', '.join(names)};", "extern")
        elif self.defs:
            nm = r.choice(list(self.defs))
            func = self.secs[self.defs[nm][0]].code()
            self.types.append(nm)
            self.emit(f"{case(r, '.TYPE')} {nm},{ws(r)}{'STT_FUNC' if func else 'STT_OBJECT'};", "type")

    # code --------------------------------------------------------------
    def insn(self, text):
        """Lay down one instruction (a NOP for None): its place."""
        s = self.cur
        off, at = s.here(), len(s.data)
        forced = s.kind == VISA and (text is not None or self.open_loops or self.nocompress)
        if s.kind == ISA or forced:
            s.data += NOP48
        else:
            s.data += NOP16
        ins = None
        if text is not None:
            ins = Insn(s, at, off, text)
            self.insns.append(ins)
        if self.ends_seen:
            self.open_loops = [x for x in self.open_loops if x not in self.ends_seen]
            self.ends_seen = []
        return ins

    def code_stmt(self):
        r, s = self.r, self.cur
        k = r.random()
        mine = [(sec, n) for sec, n in self.future if sec == s.name]
        if mine and r.random() < 0.3:
            self.future.remove(mine[0])
            nm = self.label(mine[0][1])
            if r.random() < 0.5:
                self.emit(f"{nm}:", "label:code")
            else:
                self.emit(f"{nm}: NOP;", "label:code")
                self.insn(None)
            return
        if k < 0.2:
            self.emit(r.choice(["NOP;", "nop;", "NOP ;"]), "code:nop")
            self.insn(None)
        elif k < 0.27:
            d = r.choice([".NOCOMPRESS", ".COMPRESS"])
            self.emit(f"{case(r, d)};", "code:" + d[1:].lower())
            self.nocompress = d == ".NOCOMPRESS"
        elif k < 0.35:
            nm = self.label()
            self.emit(f"{nm}:" + r.choice(["", " NOP;"]), "label:code")
            if self.lines[-1].endswith("NOP;"):
                self.insn(None)
        elif k < 0.42:
            a, _, ta = self.symref(plain=True)
            b, _, tb = self.symref(plain=True)
            op = r.choice(["+", "-"])
            reg = f"R{r.randrange(16)}"
            self.emit(f"{reg} = {ta}{ws(r)}{op}{ws(r)}{tb};", "code:expr" + op)
            ins = self.insn(f"{reg} = 0")
            self.later.append(lambda: self.expr(ins, a, b, op))
        else:
            t, typ, how, key = r.choice(TEMPLATES)
            t = fill(r, t)
            if how != "abs" and r.random() < 0.6:
                locs = [n for n, w in self.defs.items() if w[0] == s.name]
                if locs and r.random() < 0.5:
                    sym = r.choice(locs)
                else:
                    sym = self.fresh("tgt")
                    self.future.append((s.name, sym))
                n, txt = 0, sym
            else:
                # A sequencer field holds 24 bits, a DO loop's 23.
                sym, n, txt = self.symref(bits=32 if typ == R_PM32 else 23 if how == "do" else 24)
            self.emit(t.replace("{S}", txt) + ";", "code:" + key)
            ins = self.insn(t)
            # A word names a symbol only where the line reads as no
            # instruction (asm_words): `Rn = BITEXT - N` is BITEXT with a
            # negative bit count, which no encoding has, so selas refuses
            # it.  Of the words and offsets written here, only this one
            # reads as an instruction (every word's `sym`, `sym + N` and
            # `sym - N` checked in every template).
            if sym.upper() == "BITEXT" and n < 0 and key == "T17" and t.startswith("R"):
                self.bad = self.bad or "bitext"
            if how == "do":
                self.open_loops.append(sym)
            self.later.append(lambda: self.symop(ins, sym, n, t, typ, how))

    def symop(self, ins, sym, n, t, typ, how):
        s, target = ins.sec, self.resolve(sym)
        if target[:2] == ("sec", s.name) and (how in ("pc", "do") or (how == "jump" and "l2" in s.name)):
            dist = target[2] + n - ins.off
            bits = 23 if how == "do" else 24
            if not -(1 << (bits - 1)) <= dist < 1 << (bits - 1):
                self.bad = self.bad or "range"  # the distance does not fit the field
            ins.text = pc_form(t).replace("{S}", str(dist))
            return
        ins.text = (pc_form(t) if how == "do" else t).replace("{S}", "0")
        ins.mask = field(typ)
        self.reloc(s, ins.off, typ, sym, n)

    def expr(self, ins, a, b, op):
        ins.mask = field(R_PM32)
        self.reloc(ins.sec, ins.off, R_PUSH, a, 0)
        self.reloc(ins.sec, ins.off, R_PUSH, b, 0)
        self.relocs.append((ins.sec.name, ins.off, R_ADD if op == "+" else R_SUB, OPERATOR, 0))
        self.relocs.append((ins.sec.name, ins.off, R_PM32, OPERATOR, 0))
        self.operator = True

    # the whole file ----------------------------------------------------
    def generate(self, n):
        r = self.r
        if r.random() < 0.1:
            code = r.random() < 0.5
            self.implicit(code)
            if code:
                self.emit("NOP;", "implicit:code")
                self.insn(None)
            else:
                self.emit(f"{case(r, '.VAR')} {self.label_var()} = 1;", "implicit:data")
                self.put_word(1)
        for _ in range(n):
            k = r.random()
            if self.cur is None or k < 0.08:
                self.open()
            elif k < 0.14:
                self.declare()
            elif k < 0.18:
                self.set_()
            elif k < 0.22:
                self.align()
            elif k < 0.24:
                self.emit(f"{case(r, r.choice(['.LIST', '.NOLIST', '.NEWPAGE']))};", "listing")
            elif self.cur.code():
                self.code_stmt()
            elif k < 0.3:
                nm = self.label()
                self.emit(f"{nm}:", "label:data")
            elif k < 0.34 and self.cur.kind == BYTE:
                self.addr32()
            else:
                self.var()
        # Every label used before its definition gets one, and every name
        # declared global its .VAR.
        for sec, nm in self.future:
            if self.cur is None or self.cur.name != sec:
                self.open(name=sec)
            self.label(nm)
            self.emit(f"{nm}: NOP;", "label:code")
            self.insn(None)
        self.future = []
        while self.pending:
            if self.cur is None or self.cur.code():
                self.open(kind=r.choice([BYTE, WORD]))
            self.var()
        for f in self.later:
            f()

    def label_var(self):
        nm = self.fresh()
        self.defs[nm] = (self.cur.name, self.cur.here())
        return nm

    def text(self):
        """The file: some statements share a line, some lines get a
        comment."""
        r, out = self.r, []
        for ln in self.lines:
            if out and r.random() < 0.15 and not out[-1].endswith(":") and "//" not in out[-1]:
                out[-1] += " " + ln
            else:
                out.append(ln)
            if r.random() < 0.08:
                out[-1] += r.choice(["  // note", " /* c */", "\t// x; y"])
        return "\n".join(out) + "\n"

    # what the object must be -------------------------------------------
    def expected_symbols(self):
        out = []
        decl = {}
        for g in self.globals:
            decl[g] = "global"
        for w in self.weaks:
            decl[w] = "weak"
        for nm in self.local_refs:
            if nm not in decl:
                out.append(self.sym_entry(nm, "local"))
        for nm, b in decl.items():
            out.append(self.sym_entry(nm, b))
        infile = set(self.defs) | {a for a in self.aliases if self.resolve(a)[0] != "ext"}
        und = [e for e in self.externs if e not in infile]
        und += [rl[3] for rl in self.relocs if rl[3] not in infile and rl[3] != OPERATOR]
        for nm in dict.fromkeys(und):
            out.append((nm, 0, "global", "notype", "UND"))
        return sorted(out)

    def sym_entry(self, nm, bind):
        t = self.resolve(nm)
        if t[0] == "abs":
            return (nm, t[1], bind, "notype", "ABS")
        sec = self.secs[t[1]]
        typ = ("func" if sec.code() else "object") if bind != "local" else ("notype" if sec.code() else "object")
        return (nm, t[2] & 0xFFFFFFFF, bind, typ, sec.name)


def wrap32(n):
    n &= 0xFFFFFFFF
    return n - (1 << 32) if n >= 1 << 31 else n


# ---------------------------------------------------------------------------
# Instructions with symbol operands
# ---------------------------------------------------------------------------

# (template, relocation type, how, key); {S} is the symbol operand.  "abs"
# takes a relocation wherever the symbol is; "pc" and "do" are resolved
# for a label of the same section; "jump" so only in a section whose name
# has "l2", else an absolute relocation.
TEMPLATES = [
    ("R{i} = {S}", R_PM32, "abs", "T17"),
    ("I{j} = {S}", R_PM32, "abs", "T17"),
    ("M{j} = {S}", R_PM32, "abs", "T17"),
    ("R{i} = DM({S})", R_PM32, "abs", "T14a"),
    ("DM({S}) = R{i}", R_PM32, "abs", "T14a"),
    ("R{i} = PM({S})", R_PM32, "abs", "T14a"),
    ("R{i} = DM({S}) (BW)", R_PM32, "abs", "T14d"),
    ("DM({S}) = R{i} (SW)", R_PM32, "abs", "T14d"),
    ("R{i} = DM({S}, I{d})", R_PM32, "abs", "T15a"),
    ("DM({S}, I{d}) = R{i}", R_PM32, "abs", "T15a"),
    ("R{i} = PM({S}, I{p})", R_PM32, "abs", "T15a"),
    ("MODIFY (I{d}, {S})", R_PM32, "abs", "T19a"),
    ("DM(I{d}, M{dm}) = {S}", R_PM32, "abs", "T16"),
    ("JUMP {S}", R_PM24, "jump", "T8a"),
    ("CALL {S}", R_PM24, "jump", "T8a"),
    ("JUMP {S} (DB)", R_PM24, "jump", "T8a"),
    ("IF EQ CALL {S}", R_PM24, "jump", "T8a"),
    ("CJUMP {S} (DB)", R_PM24, "abs", "T25a"),
    ("JUMP (PC, {S})", R_PCREL24, "pc", "T8b"),
    ("CALL (PC, {S}) (DB)", R_PCREL24, "pc", "T8b"),
    ("IF NE JUMP (PC, {S})", R_PCREL24, "pc", "T8b"),
    ("LCNTR = 4, DO {S} UNTIL LCE", R_PCREL24, "do", "T12a"),
    ("DO {S} UNTIL EQ", R_PCREL24, "do", "T13a"),
]


def fill(r, t):
    return t.format(i=r.randrange(16), j=r.randrange(16), d=r.randrange(8), p=r.randrange(8, 16),
                    dm=r.randrange(8), S="{S}")


def pc_form(t):
    """The template with a PC-relative offset where the label was."""
    if "DO {S}" in t:
        return t.replace("DO {S}", "DO (PC, {S})")
    if "(PC, {S})" in t:
        return t
    return t.replace("JUMP {S}", "JUMP (PC, {S})").replace("CALL {S}", "CALL (PC, {S})")


def field(typ):
    """The bytes of a 48-bit word (as the section holds it, most
    significant first) that the relocation writes."""
    return range(2, 6) if typ == R_PM32 else range(3, 6)


# ---------------------------------------------------------------------------
# Statements that must be refused
# ---------------------------------------------------------------------------

def need(m, kinds, new=False):
    """Make m's current section one of kinds (opening one if needed)."""
    if m.cur is None or m.cur.kind not in kinds or new:
        have = [n for n, s in m.secs.items() if s.kind in kinds and n not in (".text", ".data")]
        if have and not new:
            m.open(name=m.r.choice(have))
        else:
            m.open(kind=m.r.choice(kinds))


def bad(m):
    """Append one statement that must be refused: its key."""
    r = m.r
    kinds = [BYTE, WORD] + ([ISA, VISA] if m.visa else [ISA])
    choices = []
    if m.defs:
        choices += ["dup", "dupset", "globalweak", "typewrong"]
    choices += ["codedata", "globalundef", "varcode", "badvalue", "var40", "badarray", "badalign", "reopen", "badqual",
                "addr32word", "addr32base", "badtype", "badexpr", "junk", "badset", "badlist", "globalext",
                "badlabel", "alignnosec", "wide", "wideaddend", "addr32out"]
    k = r.choice(choices)
    nm = m.fresh("bad")
    if k == "dup":
        d = r.choice(list(m.defs))
        need(m, kinds)
        m.emit(f"{d}: NOP;" if m.cur.code() else f".VAR {d} = 1;", "bad:dup")
    elif k == "dupset":
        m.emit(f".SET {r.choice(list(m.defs))}, 4;", "bad:dupset")
    elif k == "globalweak":
        d = r.choice(list(m.defs))
        m.emit(f".GLOBAL {d};\n.WEAK {d};" if r.random() < 0.5 else f".WEAK {d};\n.GLOBAL {d};", "bad:globalweak")
    elif k == "typewrong":
        d = r.choice(list(m.defs))
        func = m.secs[m.defs[d][0]].code()
        m.emit(f".TYPE {d}, {'STT_OBJECT' if func else 'STT_FUNC'};", "bad:typewrong")
    elif k == "codedata":
        need(m, [BYTE, WORD])
        m.emit(r.choice(["NOP;", "R0 = 1;", "JUMP ext0_;"]), "bad:codedata")
    elif k == "globalundef":
        m.emit(f"{r.choice(['.GLOBAL', '.WEAK'])} {nm};", "bad:globalundef")
    elif k == "varcode":
        need(m, [ISA, VISA] if m.visa else [ISA])
        m.emit(f".VAR {nm} = 1;", "bad:varcode")
    elif k == "badvalue":
        need(m, [BYTE, WORD])
        m.emit(f".VAR {nm} = {r.choice(BAD_VALUES)};", "bad:value")
    elif k == "var40":
        if r.random() < 0.5:
            need(m, [BYTE])
            m.emit(f".VAR/40 {nm} = 1;", "bad:var40")
        else:
            need(m, [WORD])
            m.emit(f".VAR/40 {nm} = {r.choice(['0x10000000000', '-0x8000000001', '1 << 40', '1.5', 'ext0_'])};", "bad:var40")
    elif k == "wide":
        need(m, [BYTE, WORD])
        m.emit(f".VAR {nm} = {r.choice(['0x100000000', '0xFFFFFFFFFF'])};", "bad:wide")
    elif k == "badarray":
        need(m, [BYTE, WORD])
        m.emit(f".VAR {nm}{r.choice(['[0]', '[-1]', '[2] = 1', '[]', '[x]', '[2', '[1][2]', '[0x1000001]', '[0xFFFFFFFF]'])};", "bad:array")
    elif k == "badalign":
        need(m, kinds)
        m.emit(f".ALIGN {r.choice(['3', '0', '-4', '', 'x', '6', '1 +', '0x100000000', '0x80000000', '0x200000', '-1'])};", "bad:align")
    elif k == "alignnosec":
        m.lines.insert(0, ".ALIGN 4;")
        m.keys.append("bad:alignnosec")
    elif k == "reopen":
        if not m.secs:
            m.open()
        name = r.choice(list(m.secs))
        kind = m.secs[name].kind
        if not m.visa and kind == ISA:
            other = r.choice([BYTE, WORD])
        else:
            other = r.choice([x for x in kinds if x != kind])
        m.emit(m.section_line(name, other), "bad:reopen")
    elif k == "badqual":
        m.emit(f".SECTION{r.choice(BAD_QUALS)} {nm};", "bad:qual")
    elif k == "addr32word":
        need(m, [WORD])
        m.emit(f".VAR {nm} = 1;\n.ADDR32 {nm} + 0, ext0_;", "bad:addr32word")
    elif k == "addr32base":
        need(m, [BYTE])
        other = [n for n, w in m.defs.items() if w[0] != m.cur.name]
        base = r.choice(other) if other and r.random() < 0.5 else nm
        m.emit(f".ADDR32 {base} + 0, ext0_;", "bad:addr32base")
    elif k == "addr32out":
        need(m, [BYTE])
        m.emit(f".VAR {nm} = 1;\n.ADDR32 {nm} + {r.choice([1, 2, 4, 100])}, ext0_;", "bad:addr32out")
    elif k == "badtype":
        m.emit(r.choice([f".TYPE {nm}, STT_FUNC;", f".TYPE ext0_, STT_OBJECT;"] +
                        ([f".TYPE {next(iter(m.defs))}, STT_FOO;", f".TYPE {next(iter(m.defs))};"] if m.defs else [])),
               "bad:type")
    elif k == "wideaddend":
        need(m, [ISA, VISA] if m.visa else [ISA])
        m.emit(r.choice(["JUMP ext0_ + 0x800000;", "CALL ext0_ - 0x800001;", "CJUMP ext0_ + 0x7FFFFFFF (DB);",
                         "JUMP (PC, ext0_ + 0x800000);", "LCNTR = 4, DO ext0_ + 0x400000 UNTIL LCE;",
                         "DO (PC, ext0_ - 0x400001) UNTIL EQ;", "R0 = ext0_ + 0x100000000;",
                         "DM(ext0_ + 0x100000000) = R0;", "R0 = DM(ext0_ - 0x80000001, I0);",
                         "MODIFY (I0, ext0_ + 0x100000000);", "DM(I0, M0) = ext0_ + 0x100000000;",
                         "I0 = ext0_ - 0x80000001;", "R1 = PM(ext0_ + 0x1FFFFFFFF);"]), "bad:wideaddend")
    elif k == "badexpr":
        need(m, [ISA, VISA] if m.visa else [ISA])
        m.emit(r.choice(["R0 = ext0_ * 2;", "R0 = -ext0_;", "R0 = 2 - ext0_;", "R0 = ext0_ + R1;",
                         "R0 = ext0_ / 2;", "R0 = ext0_ & 1;", "R0 = ext0_ - 1 - ext2_;",
                         "R0 = (ext0_ + 1) * 4;", "R0 = ext0_ + ext1_ * 2;"]), "bad:expr")
    elif k == "junk":
        m.emit(r.choice([".NOCOMPRESS x;", ".COMPRESS 1;", ".ENDSEG x;", ".GLOBAL;", ".EXTERN;"]), "bad:junk")
    elif k == "badset":
        m.emit(r.choice([".SET 1x, 4;", f".SET {nm};", f".SET {nm}, 1 +;", f".SET {nm}, R0;", f".SET {nm}, ;",
                         f".SET {nm}, 0x100000000;", f".SET {nm}, a b;"]), "bad:set")
    elif k == "badlist":
        m.emit(r.choice([".EXTERN a,,b;", ".EXTERN 1a;", ".GLOBAL a b;", ".EXTERN a,;", ".WEAK ,a;"]), "bad:list")
    elif k == "globalext":
        m.emit(f".SET {nm}, ext0_ + 4;\n.GLOBAL {nm};", "bad:globalext")
    elif k == "badlabel":
        need(m, kinds)
        m.emit(r.choice(["1abc: NOP;", "a b: NOP;", "x-y: NOP;"]) if m.cur.code() else
               r.choice(["1abc:", "a b:", "x-y:"]), "bad:label")
    m.bad = m.keys[-1]


# ---------------------------------------------------------------------------
# Running selas and comparing
# ---------------------------------------------------------------------------

def selas(src, d, visa, name="a", extra=()):
    """(return code, messages, object bytes or None); extra: more
    options (with --preprocess-only the bytes are the text)."""
    s, o = d / f"{name}.s", d / f"{name}.doj"
    s.write_text(src)
    if o.exists():
        o.unlink()
    cmd = [str(REL / "selas")] + (["-proc", PROC] if visa else []) + [*map(str, extra), "-o", str(o), str(s)]
    try:
        p = subprocess.run(cmd, capture_output=True, text=True, timeout=60)
    except subprocess.TimeoutExpired:
        return -1, "timeout", None
    return p.returncode, (p.stderr + p.stdout).strip(), (o.read_bytes() if o.exists() else None)


def calibrate(texts, d):
    """The 48-bit word of each instruction text, assembled in ISA code:
    {text: bytes}; a text selas refuses maps to its message."""
    out = {}
    texts = sorted(set(texts))
    for chunk in (texts[i:i + 400] for i in range(0, len(texts), 400)):
        src = ".SECTION/PM/NW cal;\n" + "".join(t + ";\n" for t in chunk)
        rc, msg, obj = selas(src, d, True, "cal")
        if rc == 0 and obj is not None:
            data = next(s[4] for s in Obj(obj).sections if s[0] == "cal")
            if len(data) == 6 * len(chunk):
                out.update({t: data[6 * k:6 * k + 6] for k, t in enumerate(chunk)})
                continue
        for t in chunk:
            rc, msg, obj = selas(f".SECTION/PM/NW cal;\n{t};\n", d, True, "cal")
            data = next((s[4] for s in Obj(obj).sections if s[0] == "cal"), b"") if obj else b""
            out[t] = data if rc == 0 and len(data) == 6 else (msg or "no word")
    return out


def compare(m, obj, words):
    """The differences between m's object and selas's: [text]."""
    why = []
    got = {s[0]: s for s in obj.sections}
    if set(got) != set(m.secs):
        why.append(f"sections {sorted(got)}, want {sorted(m.secs)}")
    for name, s in m.secs.items():
        if name not in got:
            continue
        _, _, flags, align, data = got[name]
        want = bytearray(s.data)
        data = bytearray(data)
        for ins in m.insns:
            if ins.sec is not s:
                continue
            w = words.get(ins.text)
            if not isinstance(w, bytes):
                why.append(f"`{ins.text}` (the instruction at {ins.off} of {name}) has no word: {w}")
                continue
            want[ins.at:ins.at + 6] = w
            for k in ins.mask:
                if ins.at + k < len(data):
                    data[ins.at + k] = 0
                want[ins.at + k] = 0
        if data != want:
            at = next((k for k in range(min(len(data), len(want))) if data[k] != want[k]), min(len(data), len(want)))
            why.append(f"section {name} ({s.kind}): {len(data)} bytes, want {len(want)}; first difference at byte "
                       f"{at}: {bytes(data[at:at + 8]).hex()} want {bytes(want[at:at + 8]).hex()}")
        if bool(flags & 4) != s.code():
            why.append(f"section {name}: flags 0x{flags:x}, but it is {'code' if s.code() else 'data'}")
        if s.align > 1 and (align == 0 or align % s.align):
            why.append(f"section {name}: aligned to {align}, .ALIGN needs {s.align}")
    # An expression's relocations are a program, in order; other
    # relocations at one place have none.
    want_r = sorted(m.relocs, key=lambda x: (x[0], x[1]))
    got_r = sorted(obj.relocs, key=lambda x: (x[0], x[1]))
    if not any(x[2] in (R_PUSH, R_ADD, R_SUB) for x in want_r + got_r):
        want_r, got_r = sorted(want_r), sorted(got_r)
    if want_r != got_r:
        miss = [x for x in want_r if x not in got_r]
        extra = [x for x in got_r if x not in want_r]
        why.append(f"relocations: missing {fmt_rel(miss)}, unexpected {fmt_rel(extra)}")
    want_s = m.expected_symbols()
    got_s = sorted(s for s in obj.syms if s[0] != OPERATOR)
    ops = [s for s in obj.syms if s[0] == OPERATOR]
    if m.operator and (len(ops) != 1 or ops[0][2] != "local"):
        why.append(f"{OPERATOR}: {ops}")
    if not m.operator and ops:
        why.append(f"{OPERATOR} with no expression: {ops}")
    if want_s != got_s:
        miss = [x for x in want_s if x not in got_s]
        extra = [x for x in got_s if x not in want_s]
        why.append(f"symbols: missing {miss[:6]}, unexpected {extra[:6]}")
    return why


def fmt_rel(rs):
    return "[" + ", ".join(f"{s}+{o}:{t:#x} {y}{a:+d}" for s, o, t, y, a in rs[:6]) + (" ..." if len(rs) > 6 else "") + "]"


def preprocessed(r, m, k, plain, d):
    """m's text plain written again through the preprocessor's directives
    (ppgen.py), in a directory of its own, with m's misuse of them if it
    has one: (source, its directory, selas's options, coverage keys,
    differences).  The host's cpp must make plain's tokens of it (or
    refuse the misuse, where C refuses it), and so must selas's
    --preprocess-only (or refuse it)."""
    at = d / f"m{k}"
    (at / "inc").mkdir(parents=True)
    extra = ["-I", at / "inc"]
    src, keys = plain, []
    if m.pp:
        w = ppgen.Wrap(r, at, f"m{k}")
        src = w.text(plain.rstrip("\n").split("\n"))
        keys = ["pp:" + x for x in w.keys]
    if m.ppbad:
        (at / "pp_empty.h").write_text("")
        src = "\n".join(ppgen.misuse(r, src.rstrip("\n").split("\n"), m.ppbad, "pp_empty.h")) + "\n"
    why = []
    (at / "a.s").write_text(src)
    hrc, hout, herr = ppgen.host_cpp(at / "a.s", [at / "inc"])
    want = ppgen.tokens(plain)
    if m.ppbad:
        if ppgen.MISUSES[m.ppbad][1] and hrc == 0:
            why.append(f"fuzzer: the host's cpp takes the misuse {m.ppbad}")
    elif hrc != 0:
        why.append(f"fuzzer: the host's cpp refuses the file: {herr.strip()[:300]}")
    elif ppgen.tokens(hout) != want:
        why.append("fuzzer: the host's cpp makes other tokens of it: " + first_diff(ppgen.tokens(hout), want))
    rc, msg, out = selas(src, at, m.visa, "e", extra + ["--preprocess-only"])
    if "panicked" in msg or rc < 0 or rc > 1:
        why.append(f"selas --preprocess-only crashed ({rc}): {msg[:300]}")
    elif m.ppbad:
        if rc == 0:
            why.append(f"selas --preprocess-only took the misuse {m.ppbad}")
    elif rc != 0:
        why.append(f"selas --preprocess-only refused: {msg[:300]}")
    elif ppgen.tokens(out.decode("utf-8", "replace")) != want:
        why.append("selas --preprocess-only makes other tokens: " +
                   first_diff(ppgen.tokens(out.decode("utf-8", "replace")), want))
    return src, at, extra, keys, why


def first_diff(got, want):
    i = next((i for i, (x, y) in enumerate(zip(got + [None], want + [None])) if x != y), len(got))
    return f"token {i}: {got[max(0, i - 4):i + 3]}, want {want[max(0, i - 4):i + 3]}"


def one_round(seed, n):
    """n modules from seed: (differences, coverage, count)."""
    r = random.Random(seed)
    d = Path(tempfile.mkdtemp(prefix="asmdirfz"))
    cov = Counter()
    diffs = []
    try:
        mods = []
        for k in range(n):
            m = Module(r, visa=r.random() < 0.8)
            m.generate(r.randrange(4, 40))
            m.pp, m.ppbad = r.random() < 0.4, None
            if r.random() < 0.3:
                if r.random() < 0.5:
                    m.ppbad = r.choice(list(ppgen.MISUSES))
                    m.bad = "bad:pp:" + m.ppbad
                else:
                    bad(m)
            mods.append(m)
        words = calibrate([i.text for m in mods if not m.bad for i in m.insns], d)
        for k, m in enumerate(mods):
            src = m.text()
            why, at, extra = [], d, []
            if m.pp or m.ppbad:
                src, at, extra, keys, why = preprocessed(r, m, k, src, d)
                m.keys += keys
            rc, msg, obj = selas(src, at, m.visa, extra=extra)
            if "panicked" in msg or rc < 0 or rc > 1:
                why.append(f"selas crashed ({rc}): {msg[:300]}")
            elif m.bad:
                if rc == 0 or obj is not None or not msg:
                    why.append(f"accepted what must be refused ({m.bad})")
            elif rc:
                why.append(f"refused: {msg[:300]}")
            else:
                if msg:
                    why.append(f"messages on a good file: {msg[:300]}")
                try:
                    why += compare(m, Obj(obj), words)
                except (ValueError, struct.error, IndexError) as e:
                    why.append(f"unreadable object: {e}")
            for key in set(m.keys) | ({m.bad} if m.ppbad else set()):
                cov[(key, bool(m.bad))] += 1
            if why:
                diffs.append((seed, k, m.visa, src, why))
    finally:
        shutil.rmtree(d, ignore_errors=True)
    return diffs, cov, n


KEYS = ["section:byte", "section:word", "section:isa", "section:visa", "section:reopen", "var:bare", "var:array",
        "var:40", "var:const", "var:cont", "var:sym", "align:byte", "align:word", "align:isa", "align:visa",
        "addr32", "set:const", "set:sym", "global", "weak", "extern", "type", "listing", "label:code",
        "label:data", "code:nop", "code:nocompress", "code:compress", "code:expr+", "code:expr-",
        "implicit:code", "implicit:data"] + ["code:" + t[3] for t in TEMPLATES]
BAD_KEYS = ["bad:codedata", "bad:dup", "bad:dupset", "bad:globalweak", "bad:typewrong", "bad:globalundef", "bad:varcode",
            "bad:value", "bad:var40", "bad:wide", "bad:array", "bad:align", "bad:alignnosec", "bad:reopen",
            "bad:qual", "bad:addr32word", "bad:addr32base", "bad:type", "bad:expr", "bad:junk", "bad:set",
            "bad:list", "bad:globalext", "bad:label", "bad:wideaddend", "bad:addr32out"] + \
    ["bad:pp:" + k for k in ppgen.MISUSES]
KEYS += ["pp:" + k for k in ppgen.KEYS]


def report(seed, k, visa, src, why, log):
    head = f"{time.strftime('%F %T')} seed={seed} module={k} {'-proc ' + PROC if visa else 'no -proc'}"
    text = head + "\n" + "".join(f"  {w}\n" for w in why) + "".join(f"  | {ln}\n" for ln in src.splitlines())
    print(text, end="", flush=True)
    if log:
        with open(log, "a") as f:
            f.write(text)


def tally(log, done, bad):
    """A dated count of the cases run so far, for find_rate.py."""
    Path(log).parent.mkdir(parents=True, exist_ok=True)
    with open(log, "a") as f:
        f.write(f"{time.strftime('%F %T')} tally after {done}: differences={bad}\n")


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=500)
    ap.add_argument("-j", type=int, default=1)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--cover", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "asmdir_fuzz.log"))
    ap.add_argument("-v", action="store_true")
    ap.add_argument("--round", type=int, default=None)
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    per = 50
    if args.round is not None:
        diffs, _, n = one_round(args.round, per)
        for dd in diffs:
            report(*dd, None)
        print(f"{n} modules, {len(diffs)} differences", flush=True)
        return 1 if diffs else 0
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    if args.forever:
        Path(args.l).parent.mkdir(parents=True, exist_ok=True)
        jobs = (((seed + k) * 7919, per) for k in itertools.count())
    else:
        jobs = (((seed + k) * 7919, min(per, args.n - k * per)) for k in range((args.n + per - 1) // per))
    total = bad_n = 0
    cov = Counter()
    import multiprocessing as mp
    with mp.Pool(max(1, args.j)) as pool:
        for diffs, c, n in pool.imap_unordered(_round, jobs):
            total += n
            cov.update(c)
            for dd in diffs:
                bad_n += 1
                report(*dd, args.l if args.forever else None)
            if args.forever and total % 5000 < per:
                print(f"{total} modules, {bad_n} differences", flush=True)
                tally(args.l, total, bad_n)
    print(f"{total} modules, {bad_n} differences", flush=True)
    missing = 0
    if args.cover:
        for k in KEYS + BAD_KEYS:
            a, rf = cov[(k, False)], cov[(k, True)]
            need_ = rf if k.startswith("bad:") else a
            missing += not need_
            if args.v or not need_:
                print(f"{'UNCOVERED ' if not need_ else ''}{k}: {a} in good files, {rf} in refused ones")
        print(f"{len(KEYS) + len(BAD_KEYS)} entries, {missing} uncovered", flush=True)
    return 1 if bad_n or missing else 0


def _round(job):
    return one_round(*job)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
