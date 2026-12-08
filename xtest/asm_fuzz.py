#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# asm_fuzz.py --- differential assembler fuzzer: selas against the encoding tables
# Copyright (c) 2026 Jakob Kastelic

"""usage: asm_fuzz.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-v]

Random instructions, each written in a random spelling the syntax allows
(case, spaces, decimal or hex, negative and word-sized literals), are
assembled by selas one at a time and encoded again by enc() below, which
is written from the Programming Reference's opcode figures and encode
tables alone (each field cites its Type, figure or table), and the two
48-bit words must agree.  selinstr's disassembly of selas's word must
assemble to the same word again.  A refusal by selas of something the
Programming Reference allows is a difference too.

Each instruction is assembled twice: in 48 bits (.NOCOMPRESS) and as
VISA code, where selas may choose any of the 16-, 32- or 48-bit words the
Programming Reference has for it, and the word it chooses must be one of
them; the summary counts the widths it chose.

Where the Programming Reference leaves a field open or gives it wrong, the
board decided (the probes of items 12 and 40, 2026-12-07), and the comment
says so: Type 2's fixed bits, the multifunction operation numbers, Type
7's idis, (SW) and (NW), OR FDEP's immediate codes, the fixed bits of
several VISA figures, RFRAME's only word, Type 16's (SW) and (BW)
(Figure 16-5's sl and by: ILOPI).

-s seeds the run (random unless given, always printed); -n COUNT
instructions (default 2000); --forever keeps going, appending each
difference to LOG (default build/asm_fuzz.log).  Exit status 1 on any
difference.
"""

import argparse
import os
import random
import re
import subprocess
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / "release"
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
M32 = 0xFFFFFFFF
# Constants no 32-bit field holds (-2^31 to 2^32 - 1 is a word, signed
# or unsigned): selas refuses them where it used to cut them to 32 bits.
WIDE = ["0x100000000", "0x1FFFFFFFF", "-0x80000001", "0xFFFFFFFF + 1", "1 << 40", "0x4000000000000000 * 4 + 5"]

# IF Condition codes (TERM Encode Table, Type 13a).
COND = {"EQ": 0, "LT": 1, "LE": 2, "AC": 3, "AV": 4, "MV": 5, "MS": 6, "SV": 7, "SZ": 8,
        "FLAG0_IN": 9, "FLAG1_IN": 10, "FLAG2_IN": 11, "FLAG3_IN": 12, "TF": 13, "BM": 14, "NE": 16,
        "GE": 17, "GT": 18, "NOT AC": 19, "NOT AV": 20, "NOT MV": 21, "NOT MS": 22, "NOT SV": 23,
        "NOT SZ": 24, "NOT FLAG0_IN": 25, "NOT FLAG1_IN": 26, "NOT FLAG2_IN": 27, "NOT FLAG3_IN": 28}

# UREG Registers Class (chapter 27): the codes of the registers used here.
UREG = {f"R{i}": i for i in range(16)}
UREG.update({f"I{i}": 0x10 + i for i in range(16)})
UREG.update({f"M{i}": 0x20 + i for i in range(16)})
UREG.update({f"L{i}": 0x30 + i for i in range(16)})
UREG.update({f"B{i}": 0x40 + i for i in range(16)})
UREG.update({f"S{i}": 0x50 + i for i in range(16)})
UREG.update({"USTAT1": 0x70, "USTAT2": 0x71, "MODE1": 0x72, "MMASK": 0x73, "MODE2": 0x74, "FLAGS": 0x75,
             "ASTATX": 0x76, "ASTATY": 0x77, "STKYX": 0x78, "STKYY": 0x79, "IMASK": 0x7B,
             "IMASKP": 0x7C, "USTAT3": 0x7E, "USTAT4": 0x7F, "LCNTR": 0x68, "PX1": 0x6C, "PX2": 0x6D})

# ALUOP Encode Table, Table 18-5: opcode bits 19:12, operands.
ALU = [  # (syntax with {n} {x} {y}, opcode, uses y)
    ("{n} = {x} + {y}", 0x01, 1), ("{n} = {x} - {y}", 0x02, 1), ("{n} = {x} + {y} + CI", 0x05, 1),
    ("{n} = {x} - {y} + CI - 1", 0x06, 1), ("{n} = ({x} + {y})/2", 0x09, 1), ("COMP({x}, {y})", 0x0A, 1),
    ("COMPU({x}, {y})", 0x0B, 1), ("{n} = PASS {x}", 0x21, 0), ("{n} = -{x}", 0x22, 0),
    ("{n} = {x} + CI", 0x25, 0), ("{n} = {x} + CI - 1", 0x26, 0), ("{n} = {x} + 1", 0x29, 0),
    ("{n} = {x} - 1", 0x2A, 0), ("{n} = ABS {x}", 0x30, 0), ("{n} = {x} AND {y}", 0x40, 1),
    ("{n} = {x} OR {y}", 0x41, 1), ("{n} = {x} XOR {y}", 0x42, 1), ("{n} = NOT {x}", 0x43, 0),
    ("{n} = MIN({x}, {y})", 0x61, 1), ("{n} = MAX({x}, {y})", 0x62, 1), ("{n} = CLIP {x} BY {y}", 0x63, 1),
]
FALU = [  # F registers, with R where the table has RREG
    ("{n} = {x} + {y}", 0x81, 1), ("{n} = {x} - {y}", 0x82, 1), ("{n} = ({x} + {y})/2", 0x89, 1),
    ("COMP({x}, {y})", 0x8A, 1), ("{n} = ABS ({x} + {y})", 0x91, 1), ("{n} = ABS ({x} - {y})", 0x92, 1),
    ("{n} = PASS {x}", 0xA1, 0), ("{n} = -{x}", 0xA2, 0), ("{n} = RND {x}", 0xA5, 0),
    ("{rn} = MANT {x}", 0xAD, 0), ("{n} = ABS {x}", 0xB0, 0), ("{n} = SCALB {x} BY {ry}", 0xBD, 1),
    ("{rn} = LOGB {x}", 0xC1, 0), ("{n} = RECIPS {x}", 0xC4, 0), ("{n} = RSQRTS {x}", 0xC5, 0),
    ("{rn} = FIX {x}", 0xC9, 0), ("{n} = FLOAT {rx}", 0xCA, 0), ("{rn} = TRUNC {x}", 0xCD, 0),
    ("{rn} = FIX {x} BY {ry}", 0xD9, 1), ("{n} = FLOAT {rx} BY {ry}", 0xDA, 1),
    ("{rn} = TRUNC {x} BY {ry}", 0xDD, 1), ("{n} = {x} COPYSIGN {y}", 0xE0, 1),
    ("{n} = MIN({x}, {y})", 0xE1, 1), ("{n} = MAX({x}, {y})", 0xE2, 1), ("{n} = CLIP {x} BY {y}", 0xE3, 1),
]
# SHIFTOP Encode Table, Table 18-9, the register column (bits 19:12).
SHIFT = [
    ("{n} = LSHIFT {x} BY {y}", 0x00), ("{n} = ASHIFT {x} BY {y}", 0x04), ("{n} = ROT {x} BY {y}", 0x08),
    ("{n} = {n} OR LSHIFT {x} BY {y}", 0x20), ("{n} = {n} OR ASHIFT {x} BY {y}", 0x24),
    ("{n} = FEXT {x} BY {y}", 0x40), ("{n} = FDEP {x} BY {y}", 0x44), ("{n} = FEXT {x} BY {y} (SE)", 0x48),
    ("{n} = FDEP {x} BY {y} (SE)", 0x4C), ("{n} = {n} OR FDEP {x} BY {y}", 0x64),
    ("{n} = {n} OR FDEP {x} BY {y} (SE)", 0x6C), ("{n} = BSET {x} BY {y}", 0xC0),
    ("{n} = BCLR {x} BY {y}", 0xC4), ("{n} = BTGL {x} BY {y}", 0xC8), ("BTST {x} BY {y}", 0xCC),
    ("{n} = EXP {x}", 0x80), ("{n} = EXP {x} (EX)", 0x84), ("{n} = LEFTZ {x}", 0x88), ("{n} = LEFTO {x}", 0x8C),
    ("{n} = FPACK {fx}", 0x90), ("{fn} = FUNPACK {x}", 0x94),
]
# Shiftimm codes, bits 21:16 of Type 6a: Table 18-9's shiftimm column for
# the shifts and bit ops; OR FDEP's rows there are one row low, and its
# shiftop column (0x64, 0x6C, shifted right two) and the board give 0x19
# and 0x1B (item 12, 2026-12-07).
SHIFTIMM = {"LSHIFT": 0x00, "ASHIFT": 0x01, "ROT": 0x02, "OR LSHIFT": 0x08, "OR ASHIFT": 0x09,
            "FEXT": 0x10, "FDEP": 0x11, "FEXT SE": 0x12, "FDEP SE": 0x13, "OR FDEP": 0x19, "OR FDEP SE": 0x1B,
            "BSET": 0x30, "BCLR": 0x31, "BTGL": 0x32, "BTST": 0x33}
# MULOP Encode Table, Table 18-7, with MOD1 (y, x, f, r) from the
# modifier's letters: first letter x, second y (S signed), F fractional,
# R rounded.
MODS = ["SSI", "SUI", "USI", "UUI", "SSF", "SUF", "USF", "UUF", "SSFR", "SUFR", "USFR", "UUFR"]


def mod1(m):
    x, y = m[0] == "S", m[1] == "S"
    f, r = m[2] == "F", m.endswith("R")
    return (y << 3) | (x << 2) | (f << 1) | r


def compute(c):
    """The 23-bit compute field (Figure 18-1, Tables 18-1, 18-11)."""
    kind = c[0]
    if kind == "alu":
        _, op, n, x, y = c
        return (0 << 20) | (op << 12) | (n << 8) | (x << 4) | y
    if kind == "mul":
        _, op, n, x, y = c
        return (1 << 20) | (op << 12) | (n << 8) | (x << 4) | y
    if kind == "shift":
        _, op, n, x, y = c
        return (2 << 20) | (op << 12) | (n << 8) | (x << 4) | y
    raise ValueError(kind)


def mul_op(kind, mr, m):
    """Table 18-7's opcode: 01yx f sel r for a product, 10 for MR+, 11 for MR-;
    sel 00 Rn, 01 Rn from MRB (accumulating forms), 10 MRF, 11 MRB."""
    v = mod1(m)
    yx, f, r = (v >> 2) & 3, (v >> 1) & 1, v & 1
    top = {"mul": 1, "add": 2, "sub": 3}[kind]
    return (top << 6) | (yx << 4) | (f << 3) | (mr << 1) | r


# Short compute (Table 18-2, Figure 18-2, the opcode table after it):
# 1100 opcode[3:0] rn[3:0] rx[3:0], "one source register and one
# destination register must be identical".  Keyed by the generator's
# syntax template; (opcode, needs n == x, fields from (n, x, y)).
SHORT = {("alu", "{n} = {x} + {y}"): (0x0, 1, lambda n, x, y: (n, y)),
         ("alu", "{n} = {x} - {y}"): (0x1, 1, lambda n, x, y: (n, y)),
         ("alu", "{n} = PASS {x}"): (0x2, 0, lambda n, x, y: (n, x)),
         ("alu", "COMP({x}, {y})"): (0x3, 0, lambda n, x, y: (x, y)),
         ("alu", "{n} = NOT {x}"): (0x4, 0, lambda n, x, y: (n, x)),
         ("alu", "{n} = {x} + 1"): (0x5, 0, lambda n, x, y: (n, x)),
         ("alu", "{n} = {x} - 1"): (0x6, 0, lambda n, x, y: (n, x)),
         ("falu", "{n} = {x} + {y}"): (0x8, 1, lambda n, x, y: (n, y)),
         ("falu", "{n} = {x} - {y}"): (0x9, 1, lambda n, x, y: (n, y)),
         ("falu", "{n} = FLOAT {rx}"): (0xA, 0, lambda n, x, y: (n, x)),
         ("falu", "COMP({x}, {y})"): (0xB, 0, lambda n, x, y: (x, y)),
         ("alu", "{n} = {x} AND {y}"): (0xC, 1, lambda n, x, y: (n, y)),
         ("alu", "{n} = {x} OR {y}"): (0xD, 1, lambda n, x, y: (n, y)),
         ("alu", "{n} = {x} XOR {y}"): (0xE, 1, lambda n, x, y: (n, y))}

# VISA words, each (bytes, word, mask) with the 32-bit forms as bits
# 47:16 and the 16-bit ones as bits 47:32 of their figures.  Where a
# figure's fixed (grey) bits are a placeholder -- Types 2b, 5b's move,
# 9b, 11c, 17b, 19a's BITREV, 22c, 25c draw fixed bits that are another
# type's, or that would read as a 48-bit word -- the board decided, as
# the comment there says: a probe ran each of selas's words for 2b, 5b,
# 9b, 11c, 17b, BITREV and CJUMP (PC, n) and got the instruction's result
# (item 40, 2026-12-07).
M32V = 0xFFFFFFFF


def v2b(cf, mask=0xFFFFFFFFFFFF):
    """Type 2b (Figure 14-4): 000000011 in 31:23 (board; the figure
    draws Type 2c's 1100), compute[22:0]."""
    return (4, (0b000000011 << 23) | cf, 0xFF800000 | (mask & 0x7FFFFF))


# The exclusive widths of Types 3d and 14d: (EX) alone, or after a width
# in its group (Programming Reference: "written (LW, EX) etc."; Table 6-5
# lists NW).
EX_WIDTHS = ["EX", "NW,EX", "LW,EX", "BW,EX", "BWSE,EX", "SW,EX", "SWSE,EX"]


def ex_fields(wd):
    """l, x, w and ex of a Type 3d or 14d width (BH, BHSE, EX, LWEX, BHEX and
    BHSEEX encode tables): w set for a normal or long word, l for LW or SW."""
    ex = int(wd.endswith("EX"))
    word = wd in ("EX", "NW,EX", "LW,EX")
    l = int(wd.startswith("SW") or wd.startswith("LW"))
    return l, int("SE" in wd), int(word), ex


def vtop(w48, low7):
    """A 32-bit form that is its 48-bit type's bits 47:23 and seven bits
    below them where the compute was: 0111111 (Figures 14-2, 14-7, 14-15,
    14-16, 14-20), or BH and BHSE codes (Figures 14-7, 14-11)."""
    return (4, ((w48 >> 16) & 0xFFFFFF80) | low7, M32V)


class Gen:
    def __init__(self, r):
        self.r = r
        self.v = []

    def reg(self, lo=0, hi=15):
        return self.r.randrange(lo, hi + 1)

    def num(self, v, bits=32, signed=True):
        """A literal for v in a random spelling."""
        r = self.r
        k = r.randrange(4)
        if k == 0 or (v < 0 and k == 1):
            return str(v)
        if v < 0:
            return r.choice([f"-0x{-v:X}", f"-0x{-v:x}", f"0x{v & ((1 << bits) - 1):X}" if bits == 32 else f"-{-v}"])
        return r.choice([f"0x{v:X}", f"0x{v:x}", str(v)])

    def cond(self):
        if self.r.random() < 0.6:
            return 31, ""
        c = self.r.choice(sorted(COND))
        return COND[c], f"IF {c} "

    def item(self):
        """(text, word, mask): mask has the bits the Programming Reference
        fixes; others are open."""
        r = self.r
        self.v = []
        k = r.randrange(12)
        if k == 0:  # Type 2a, ALU fixed
            t, op, usey = r.choice(ALU)
            n, x, y = self.reg(), self.reg(), self.reg()
            cv, ct = self.cond()
            text = ct + t.format(n=f"R{n}", x=f"R{x}", y=f"R{y}")
            nn = 0 if t.startswith("COMP") else n
            mask = 0xFFFFFFFFFFFF if usey else 0xFFFFFFFFFFF0
            if t.startswith("COMP"):
                mask &= ~0xF00
            self.short("alu", t, cv, ("alu", op, nn, x, y), n, x, y, mask)
            # Type 2a: 0x01 in bits 47:40 and the condition in 37:33 (board:
            # the Type 2a figure repeats Type 1's fixed bits).
            return text, (0x01 << 40) | (cv << 33) | compute(("alu", op, nn, x, y)), mask
        if k == 1:  # Type 2a, ALU float
            t, op, usey = r.choice(FALU)
            n, x, y = self.reg(), self.reg(), self.reg()
            cv, ct = self.cond()
            text = ct + t.format(n=f"F{n}", x=f"F{x}", y=f"F{y}", rn=f"R{n}", rx=f"R{x}", ry=f"R{y}")
            nn = 0 if t.startswith("COMP") else n
            mask = 0xFFFFFFFFFFFF if usey else 0xFFFFFFFFFFF0
            if t.startswith("COMP"):
                mask &= ~0xF00
            self.short("falu", t, cv, ("alu", op, nn, x, y), n, x, y, mask)
            return text, (0x01 << 40) | (cv << 33) | compute(("alu", op, nn, x, y)), mask
        if k == 2:  # Type 2a, multiplier
            m = r.choice(MODS)
            n, x, y = self.reg(), self.reg(), self.reg()
            form = r.randrange(6)
            mr, mrn = r.choice([(2, "MRF"), (3, "MRB")])
            if form == 0:
                if m.endswith("I") and m.endswith("R"):
                    m = m[:3]
                text, op = f"R{n} = R{x} * R{y} ({m})", mul_op("mul", 0, m)
            elif form == 1:
                text, op = f"{mrn} = R{x} * R{y} ({m})", mul_op("mul", mr, m)
                n = 0
            elif form == 2:
                text, op = f"{mrn} = {mrn} + R{x} * R{y} ({m})", mul_op("add", mr, m)
                n = 0
            elif form == 3:
                text, op = f"{mrn} = {mrn} - R{x} * R{y} ({m})", mul_op("sub", mr, m)
                n = 0
            elif form == 4:
                text, op = f"R{n} = {mrn} + R{x} * R{y} ({m})", mul_op("add", mr - 2, m)
            else:
                text, op = f"R{n} = {mrn} - R{x} * R{y} ({m})", mul_op("sub", mr - 2, m)
            if "I" in m and m.endswith("R"):
                return None
            cv, ct = self.cond()
            if cv == 31:
                self.v.append(v2b(compute(("mul", op, n, x, y))))
                if text == f"R{n} = R{x} * R{y} (SSI)" and n == x:
                    self.v.append((2, 0xC000 | (0x7 << 8) | (n << 4) | y, 0xFFFF))  # Figure 18-2, opcode 0111
            return ct + text, (0x01 << 40) | (cv << 33) | compute(("mul", op, n, x, y)), 0xFFFFFFFFFFFF
        if k == 3 and r.random() < 0.2:
            return self.bitfifo()
        if k == 4 and r.random() < 0.2:
            return self.bitfifo_imm()
        if k == 3:  # Type 2a, shifter by a register
            t, op = r.choice(SHIFT)
            n, x, y = self.reg(), self.reg(), self.reg()
            cv, ct = self.cond()
            text = ct + t.format(n=f"R{n}", x=f"R{x}", y=f"R{y}", fx=f"F{x}", fn=f"F{n}")
            nn = 0 if t.startswith("BTST") else n
            mask = 0xFFFFFFFFFFFF if "{y}" in t else 0xFFFFFFFFFFF0
            if t.startswith("BTST"):
                mask &= ~0xF00
            if cv == 31:
                self.v.append(v2b(compute(("shift", op, nn, x, y)), mask))
            return text, (0x01 << 40) | (cv << 33) | compute(("shift", op, nn, x, y)), mask
        if k == 4:  # Type 6a (no memory): immediate shift, bit or field op
            n, x = self.reg(), self.reg()
            kind = r.choice(sorted(SHIFTIMM))
            cv, ct = self.cond()
            if kind in ("LSHIFT", "ASHIFT", "ROT", "OR LSHIFT", "OR ASHIFT"):
                c = r.randrange(-128, 128)
                d12 = c & 0xFFF  # imm8c12: the sign in dataex (Register Types; board)
                lit = self.num(c) if r.random() < 0.8 else f"0x{c & M32:X}"
                text = (f"R{n} = R{n} {kind} R{x} BY {lit}" if kind.startswith("OR")
                        else f"R{n} = {kind} R{x} BY {lit}")
            elif kind.startswith(("B")):
                b = r.randrange(32)
                d12 = b
                text = f"BTST R{x} BY {self.num(b)}" if kind == "BTST" else f"R{n} = {kind} R{x} BY {self.num(b)}"
                if kind == "BTST":
                    n = 0
            else:
                p, ln = r.randrange(64), r.randrange(64)
                d12 = (ln << 6) | p  # uimm6len:uimm6bit (Figure 18-3)
                base, se = kind.replace(" SE", ""), " (SE)" if kind.endswith("SE") else ""
                text = (f"R{n} = R{n} {base} R{x} BY {self.num(p)}:{self.num(ln)}{se}" if base.startswith("OR")
                        else f"R{n} = {base} R{x} BY {self.num(p)}:{self.num(ln)}{se}")
            # Type 6a (Figure 14-18): 0x02 in 47:40 (board), cond 37:33,
            # dataex 30:27, shiftimm 21:16, data 15:8, rn 7:4, rx 3:0.
            w = (0x02 << 40) | (cv << 33) | ((d12 >> 8) << 27) | (SHIFTIMM[kind] << 16) | ((d12 & 0xFF) << 8) | (n << 4) | x
            mask = 0xFFFFFFFFFFFF if kind != "BTST" else 0xFFFFFFFFFF0F
            return ct + text, w, mask
        if k == 5:  # Type 17a: ureg = data32
            u = r.choice(sorted(UREG))
            v = r.getrandbits(32) if r.random() < 0.6 else r.randrange(-40000, 40000)
            if r.random() < 0.05:
                return f"{u} = {r.choice(WIDE)}", None, 0  # imm32 (chapter 26)
            self.v17b(u, v)
            return f"{u} = {self.num(v)}", (0x0F << 40) | (UREG[u] << 32) | (v & M32), 0xFFFFFFFFFFFF
        if k == 6:  # Type 18a: BIT op sreg data32
            ops = {"SET": 0, "CLR": 1, "TGL": 2, "TST": 4, "XOR": 5}  # BOP Encode Table
            op = r.choice(sorted(ops))
            sreg = r.choice(["USTAT1", "USTAT2", "MODE1", "MMASK", "MODE2", "FLAGS", "ASTATX", "ASTATY",
                             "STKYX", "STKYY", "IMASK", "IMASKP", "USTAT3", "USTAT4"])
            v = r.getrandbits(32)
            if r.random() < 0.05:
                return f"BIT {op} {sreg} {r.choice(WIDE)}", None, 0  # imm32c (chapter 26)
            return (f"BIT {op} {sreg} {self.num(v)}",
                    (0x14 << 40) | (ops[op] << 37) | ((UREG[sreg] & 0xF) << 32) | v, 0xFFFFFFFFFFFF)
        if k == 7:  # Type 19a: MODIFY by an immediate
            g = r.randrange(2)
            i = self.reg(0, 7)
            v = r.randrange(-100000, 100000)
            width = r.choice(["", "", " (NW)", " (SW)"])
            sc, w = {"": (2, 0), " (NW)": (1, 1), " (SW)": (1, 0)}[width]  # BH Encode Table
            ireg = f"I{i + 8 * g}"
            if r.random() < 0.05:
                return f"MODIFY ({ireg}, {r.choice(WIDE)})", None, 0  # imm32 (chapter 26)
            text = r.choice([f"MODIFY ({ireg}, {self.num(v)}){width}", f"{ireg} = MODIFY ({ireg}, {self.num(v)}){width}"])
            # Figure 17-2: 000101 sc w g idis is data; idis 0 for the same
            # register (board).
            return text, (0x05 << 42) | (sc << 40) | (w << 39) | (g << 38) | (i << 32) | (v & M32), 0xFFFFFFFFFFFF
        if k == 8:  # Type 14a: ureg <-> DM/PM(addr32)
            g, d, lw = r.randrange(2), r.randrange(2), r.randrange(2)
            u = r.choice([f"R{i}" for i in range(16)] if lw else sorted(UREG))
            a = r.getrandbits(32)
            if r.random() < 0.05:
                a = r.choice(WIDE)  # addr32: imm32 (chapter 26)
                return (f"{'PM' if g else 'DM'}({a}) = {u}" if d else f"{u} = {'PM' if g else 'DM'}({a})"), None, 0
            mem = f"{'PM' if g else 'DM'}({self.num(a)})"
            text = f"{mem} = {u}" if d else f"{u} = {mem}"
            if lw:
                text += " (LW)"
            # Figure 16-1: 000100 g d l ureg addr32.
            return text, (0x04 << 42) | (g << 41) | (d << 40) | (lw << 39) | (UREG[u] << 32) | a, 0xFFFFFFFFFFFF
        if k == 9:  # Type 14d: Dreg <-> DM(addr32) by bytes or shorts, or exclusive
            wd = r.choice(["BW", "BWSE", "SW", "SWSE"] + EX_WIDTHS)
            d = 0 if "SE" in wd else r.randrange(2)
            n = self.reg()
            a = r.getrandbits(32)
            text = f"DM({self.num(a)}) = R{n} ({wd})" if d else f"R{n} = DM({self.num(a)}) ({wd})"
            l, x, w, ex = ex_fields(wd)
            if r.random() < 0.1:
                # No PM and no condition on Type 14d (its syntax summary).
                return r.choice([text.replace("DM(", "PM("), "IF EQ " + text]), None, 0
            # Figure 16-2: 0001101 d ex l w x dreg addr32; l x w from the
            # BHSE table (bw 0 0 0, bwse 0 1 0, sw 1 0 0, swse 1 1 0), and
            # the EX, LWEX, BHEX and BHSEEX tables (ex 1; w 1 for a word).
            return text, ((0x0D << 41) | (d << 40) | (ex << 39) | (l << 38) | (w << 37) | (x << 36)
                          | (n << 32) | a), 0xFFFFFFFFFFFF
        if k == 10:
            it = self.more()
            if it and isinstance(it[1], int) and it[1] >> 40 == 0x01 and (it[1] >> 33) & 0x1F == 31 \
                    and not any(n == 4 for n, _, _ in self.v):
                self.v.append(v2b(it[1] & 0x7FFFFF, it[2]))  # Type 2b of a multifunction
            return it
        if r.random() < 0.05:
            # Forms the Programming Reference does not have: NOP with a
            # condition (Type 21a), a write to read-only PC, FADDR or DADDR
            # (Ureg table), operands of the wrong register file for the
            # operation (the Computation chapter's RREG and FREG), (LW)
            # on a post-modify by an immediate (Type 4a), TRUE as a DO
            # termination, a fractional literal.
            return r.choice(["IF EQ NOP", "IF NOT SZ NOP", "PC = R3", "FADDR = R1", "DADDR = 0x10",
                             "PC = DM(I0, M1)", "R0 = R0 + F8", "F1 = F2 + R3", "R0 = FIX R1", "F0 = FLOAT F1",
                             "F0 = LSHIFT F1 BY 3", "F2 = F3 AND F4", "R1 = RECIPS F2", "R0 = R1 * F2 (SSI)",
                             "R0 = DM(I1, 3) (LW)", "DM(I1, -2) = R4 (LW)", "DO (PC, 4) UNTIL TRUE",
                             "R0 = 0.5r", "PUSH STS, PUSH STS"]), None, 0
        # Type 17a again with a word-sized negative literal
        u = f"R{self.reg()}"
        v = -r.randrange(1, 1 << 31) if r.random() < 0.7 else -r.randrange(1, 1 << 15)
        self.v17b(u, v)
        return f"{u} = 0x{v & M32:X}", (0x0F << 40) | (UREG[u] << 32) | (v & M32), 0xFFFFFFFFFFFF


    def bitfifo(self):
        """The bit FIFO by a register (Type 2a): Table 18-9's shiftop column
        has BITEXT 0x50, BITEXT (NU) 0x58, Rn = BFFWRP 0x70 and BFFWRP = Rn
        0x7C, and leaves BITDEP out: it is 0x74, every other free code
        traps ILOPI (board, 2026-12-07).  The count and the written
        pointer are in the Ry field, the deposited register in Rx; a field
        the form does not use is open."""
        r = self.r
        a, b = self.reg(), self.reg()
        cv, ct = self.cond()
        text, op, n, x, y, unused = r.choice([
            (f"BITDEP R{a} BY R{b}", 0x74, 0, a, b, 0xF00),
            (f"R{a} = BITEXT R{b}", 0x50, a, 0, b, 0x0F0),
            (f"R{a} = BITEXT R{b} (NU)", 0x58, a, 0, b, 0x0F0),
            (f"R{a} = BFFWRP", 0x70, a, 0, 0, 0x0FF),
            (f"BFFWRP = R{b}", 0x7C, 0, 0, b, 0xFF0)])
        mask = 0xFFFFFFFFFFFF & ~unused
        if cv == 31:
            self.v.append(v2b(compute(("shift", op, n, x, y)), mask))
        return ct + text, (0x01 << 40) | (cv << 33) | compute(("shift", op, n, x, y)), mask

    def bitfifo_imm(self):
        """The bit FIFO by an immediate (Type 6a, no memory): shiftimm
        0x14 BITEXT, 0x16 BITEXT (NU), 0x1D BITDEP and 0x1F BFFWRP, where
        Table 18-9's shiftimm column puts them a row off (board,
        2026-12-07).  The count is uimm12 in dataex:data, BFFWRP's data7
        in data; a register field the form does not use is 0 (set, the
        board traps ILOPI)."""
        r = self.r
        a = self.reg()
        cv, ct = self.cond()
        c = r.randrange(33) if r.random() < 0.7 else r.randrange(4096)
        lit = self.num(c)
        lit = f"({lit})" if r.random() < 0.3 else lit
        kind = r.randrange(4)
        if kind == 0:
            text, op, n, x, d12 = f"R{a} = BITEXT {lit}", 0x14, a, 0, c
        elif kind == 1:
            text, op, n, x, d12 = f"R{a} = BITEXT {lit} (NU)", 0x16, a, 0, c
        elif kind == 2:
            text, op, n, x, d12 = f"BITDEP R{a} BY {lit}", 0x1D, 0, a, c
        else:
            v = r.randrange(128)
            text, op, n, x, d12 = f"BFFWRP = {self.num(v)}", 0x1F, 0, 0, v
        w = (0x02 << 40) | (cv << 33) | ((d12 >> 8) << 27) | (op << 16) | ((d12 & 0xFF) << 8) | (n << 4) | x
        return ct + text, w, 0xFFFFFFFFFFFF

    def short(self, unit, t, cv, c, n, x, y, mask):
        """Type 2b and, where Table 18-2's list has the operation, 2c."""
        if cv != 31:
            return
        self.v.append(v2b(compute(c), mask))
        sc = SHORT.get((unit, t))
        if sc and (not sc[1] or n == x):
            a, b = sc[2](n, x, y)
            self.v.append((2, 0xC000 | (sc[0] << 8) | (a << 4) | b, 0xFFFF))

    def v17b(self, u, v):
        """Type 17b (Figure 16-8): 000011111 in 31:23 (board; the figure
        draws Type 16b's 1001), ureg[6:0], data16 sign-extended
        (imm16visa, -0x8000:0x7fff)."""
        sv = v - (1 << 32) if v >= 1 << 31 else v
        if -0x8000 <= sv < 0x8000:
            self.v.append((4, (0b000011111 << 23) | (UREG[u] << 16) | (sv & 0xFFFF), M32V))

    def comp_opt(self):
        """An optional compute for Types 3a, 4a, 7a and 9a: (text, field)."""
        r = self.r
        if r.random() < 0.5:
            return "", 0
        t, op, usey = r.choice(ALU)
        if t.startswith("COMP"):
            t, op, usey = ALU[0]
        n, x, y = self.reg(), self.reg(), self.reg()
        return t.format(n=f"R{n}", x=f"R{x}", y=f"R{y}") + ", ", compute(("alu", op, n, x, y if usey else x))

    def more(self):
        r = self.r
        k = r.randrange(28)
        cv, ct = self.cond()
        if k == 0:  # Type 3a: ureg <-> DM/PM(Ii,Mm), with a compute
            g, d, u, lw = r.randrange(2), r.randrange(2), r.randrange(2), r.randrange(2)
            i, m = self.reg(0, 7), self.reg(0, 7)
            reg = f"R{self.reg()}" if lw or r.random() < 0.7 else r.choice(["USTAT1", "MODE2", "ASTATX", "S3", "S12", "PX1"])
            ct2, cf = self.comp_opt()
            if lw:
                ct2, cf = "", 0
            mem = f"{'PM' if g else 'DM'}({'I%d, M%d' % (i + 8 * g, m + 8 * g) if u else 'M%d, I%d' % (m + 8 * g, i + 8 * g)})"
            t = ct + ct2 + (f"{mem} = {reg}" if d else f"{reg} = {mem}") + (" (LW)" if lw else "")
            # Type 3a (ACCESS Encode Table; the figure is Type 1a's): 010 u i
            # m cond g d l ureg compute.
            w = ((2 << 45) | (u << 44) | (i << 41) | (m << 38) | (cv << 33) | (g << 32) | (d << 31)
                 | (lw << 30) | (UREG[reg] << 23) | cf)
            if not ct2:
                # Type 3b (Figure 14-7, ACCESS and BH tables): 01111 in
                # 22:18, w x 11 for a word (and for (LW), l 1).
                self.v.append(vtop(w, 0x3F))
                if u and not g and not lw and cv == 31 and reg.startswith("R"):
                    # Type 3c (Figure 14-8): 1001 dmi dmm d 1 dreg.
                    self.v.append((2, 0x9000 | (i << 9) | (m << 6) | (d << 5) | 0x10 | UREG[reg], 0xFFFF))
            return t, w, 0xFFFFFFFFFFFF
        if k == 1:  # Type 3d: Dreg sub-word through Ii, Mm, or exclusive
            wd = r.choice(["BW", "BWSE", "SW", "SWSE"] + EX_WIDTHS)
            d = 0 if "SE" in wd else r.randrange(2)
            g, u = r.randrange(2), r.randrange(2)
            i, m, n = self.reg(0, 7), self.reg(0, 7), self.reg()
            mem = f"{'PM' if g else 'DM'}({'I%d, M%d' % (i + 8 * g, m + 8 * g) if u else 'M%d, I%d' % (m + 8 * g, i + 8 * g)})"
            t = ct + (f"{mem} = R{n} ({wd})" if d else f"R{n} = {mem} ({wd})")
            l, x, ww, ex = ex_fields(wd)
            if ex and r.random() < 0.1:
                # No compute with (EX) (Semaphores), and no Type 4 form.
                return r.choice([f"R{(n + 1) % 16} = R{n} + R{n}, " + t[len(ct):],
                                 t.replace(f"M{m + 8 * g}", "3")]), None, 0
            # Figure 14-9: 22:19 0110, ex 18, w 17, x 16; l in bit 30.
            w = ((2 << 45) | (u << 44) | (i << 41) | (m << 38) | (cv << 33) | (g << 32) | (d << 31)
                 | (l << 30) | (n << 23) | (0b0110 << 19) | (ex << 18) | (ww << 17) | (x << 16))
            # Type 3b (Figure 14-7; BH and BHSE tables: (bw) l0 x0 w0,
            # (bwse) l0 x1 w0, (sw) l1 x0 w0, (swse) l1 x1 w0); it has no
            # ex, so an exclusive access is 48 bits in VISA code too.
            if not ex:
                self.v.append(vtop(w, 0x3C | x))
            return t, w, 0xFFFFFFFFFFFF
        if k == 2:  # Type 4a: Dreg <-> DM/PM(Ii, data6), with a compute
            g, d, u = r.randrange(2), r.randrange(2), r.randrange(2)
            i, n, v = self.reg(0, 7), self.reg(), r.randrange(-32, 32)
            ct2, cf = self.comp_opt()
            ir = f"I{i + 8 * g}"
            mem = f"{'PM' if g else 'DM'}({ir + ', ' + self.num(v) if u else self.num(v) + ', ' + ir})"
            t = ct + ct2 + (f"{mem} = R{n}" if d else f"R{n} = {mem}")
            # Figure 14-10: 0110 i g d u cond data[5] data[4:0] dreg compute.
            w4 = ((0b0110 << 44) | (i << 41) | (g << 40) | (d << 39) | (u << 38) | (cv << 33)
                  | (((v >> 5) & 1) << 32) | ((v & 0x1F) << 27) | (n << 23) | cf)
            if not ct2:
                # Type 4b (Figure 14-11): 0111 in 22:19, l x w 111 for a word.
                self.v.append(vtop(w4, 0x3F))
                if u == 0 and cv == 31:
                    # Type 15b, the same access (Figure 16-4): 1001 i d l 0 g
                    # 01000, 00 ureg[6:0] data[6:0].
                    self.v.append((4, (0b1001 << 28) | (i << 25) | (d << 24) | (g << 21) | (0b01000 << 16)
                                   | (n << 7) | (v & 0x7F), M32V))
            if u == 0 and not cf and cv == 31:
                # The same access is Type 15a too (data32, Ii), a choice
                # either table allows.
                return t, [w4, (0b101 << 45) | (g << 44) | (i << 41) | (d << 40) | (n << 32) | (v & M32)], 0xFFFFFFFFFFFF
            return t, w4, 0xFFFFFFFFFFFF
        if k == 3:  # Type 4d: sub-word through Ii, data6
            wd = r.choice(["BW", "BWSE", "SW", "SWSE"])
            d = 0 if wd.endswith("SE") else r.randrange(2)
            g, u = r.randrange(2), r.randrange(2)
            i, n, v = self.reg(0, 7), self.reg(), r.randrange(-32, 32)
            ir = f"I{i + 8 * g}"
            mem = f"{'PM' if g else 'DM'}({ir + ', ' + self.num(v) if u else self.num(v) + ', ' + ir})"
            t = ct + (f"{mem} = R{n} ({wd})" if d else f"R{n} = {mem} ({wd})")
            l, x = int(wd.startswith("SW")), int(wd.endswith("SE"))
            # Figure 14-12: 22:19 0110, l 18, w 17, x 16.
            w = ((0b0110 << 44) | (i << 41) | (g << 40) | (d << 39) | (u << 38) | (cv << 33)
                 | (((v >> 5) & 1) << 32) | ((v & 0x1F) << 27) | (n << 23) | (0b0110 << 19) | (l << 18)
                 | (x << 16))
            # Type 4b (Figure 14-11; BH and BHSE: (bw) l0 x0 w0, (sw) l1 x0
            # w0, (bwse) l0 x1 w0, (swse) l1 x1 w0).
            self.v.append(vtop(w, 0x38 | (l << 2) | x))
            return t, w, 0xFFFFFFFFFFFF
        if k == 4:  # Type 15a: ureg <-> DM/PM(data32, Ii)
            g, d, lw = r.randrange(2), r.randrange(2), r.randrange(2)
            i, v = self.reg(0, 7), r.randrange(-(1 << 31), 1 << 31)
            reg = f"R{self.reg()}" if lw or r.random() < 0.7 else r.choice(["USTAT1", "ASTATX", "S7", "MODE1"])
            mem = f"{'PM' if g else 'DM'}({self.num(v)}, I{i + 8 * g})"
            t = (f"{mem} = {reg}" if d else f"{reg} = {mem}") + (" (LW)" if lw else "")
            if -64 <= v < 64:
                # Type 15b (Figure 16-4): 1001 i d l 0 g 01000, 00 ureg data7
                # (imm7visa).
                self.v.append((4, (0b1001 << 28) | (i << 25) | (d << 24) | (lw << 23) | (g << 21) | (0b01000 << 16)
                               | (UREG[reg] << 7) | (v & 0x7F), M32V))
            # Figure 16-3: 101 g i d l ureg data32.
            return t, ((0b101 << 45) | (g << 44) | (i << 41) | (d << 40) | (lw << 39) | (UREG[reg] << 32)
                       | (v & M32)), 0xFFFFFFFFFFFF
        if k == 5:  # Type 16a: DM/PM(Ii,Mm) = data32
            g, i, m = r.randrange(2), self.reg(0, 7), self.reg(0, 7)
            v = r.getrandbits(32)
            t = f"{'PM' if g else 'DM'}(I{i + 8 * g}, M{m + 8 * g}) = {self.num(v)}"
            if r.random() < 0.2:
                # Figure 16-5's sl (bit 33) and by (bit 32), (SW) and
                # (BW), trap ILOPI on the board: no such form (item 40).
                return t + r.choice([" (SW)", " (BW)", " (SWSE)", " (BWSE)"]), None, 0
            sv = v - (1 << 32) if v >= 1 << 31 else v
            if -0x8000 <= sv < 0x8000:
                # Type 16b (Figure 16-6): 1001 i m g 00100, data16 (imm16visa).
                self.v.append((4, (0b1001 << 28) | (i << 25) | (m << 22) | (g << 21) | (0b00100 << 16)
                               | (sv & 0xFFFF), M32V))
            # Figure 16-5: 1001 i m g 000 sl by data32.
            return t, (0b1001 << 44) | (i << 41) | (m << 38) | (g << 37) | v, 0xFFFFFFFFFFFF
        if k == 6:  # Type 7a: MODIFY (Ii, Mm), a destination, a compute
            g, i, m, dst = r.randrange(2), self.reg(0, 7), self.reg(0, 7), self.reg(0, 7)
            ct2, cf = self.comp_opt()
            width = r.choice(["", "", " (NW)", " (SW)"])
            ir, mr, dr = f"I{i + 8 * g}", f"M{m + 8 * g}", f"I{dst + 8 * g}"
            body = r.choice([f"MODIFY ({ir}, {mr})", f"{dr} = MODIFY ({ir}, {mr})"]) + width
            if body.startswith("MODIFY"):
                dst = i
            nw, sw = int(width == " (NW)"), int(width == " (SW)")
            if not ct2 and not width:
                # Type 7b (Figure 14-20): Type 7a's 47:24, 00111111 in 23:16.
                self.v.append((4, (0x04 << 24) | (g << 22) | (cv << 17) | (i << 14) | (m << 11) | ((dst ^ i) << 8)
                               | 0x3F, M32V))
            # Figure 14-19: 0x04 in 47:40, g 38, cond, is 32:30, m 29:27,
            # compute; idis (26:24) is the destination XOR the source, (NW)
            # bit 39 and (SW) bit 23 (board, item 12).
            return ct + ct2 + body, ((0x04 << 40) | (nw << 39) | (g << 38) | (cv << 33) | (i << 30) | (m << 27)
                                     | ((dst ^ i) << 24) | (sw << 23) | cf), 0xFFFFFFFFFFFF
        if k == 7:  # Type 8a: JUMP/CALL addr24, (DB), (LA), (CI)
            b = r.randrange(2)
            a = r.getrandbits(24)
            opts = r.choice([[], ["DB"], ["LA"], ["CI"], ["DB", "LA"]] if not b else [[], ["DB"]])
            t = ct + ("CALL" if b else "JUMP") + f" 0x{a:X}" + (f" ({', '.join(opts)})" if opts else "")
            if r.random() < 0.1:
                # No other row in the JUMP Encode Table: a word twice, (LA)
                # with (CI), either on a CALL, a modifier no branch has.
                bad = r.choice(["(DB, DB)", "(DB) (DB)", "(LA, CI)", "(CI) (LA)", "(NW)", "(LR)", "()"])
                if b and r.random() < 0.5:
                    bad = r.choice(["(LA)", "(CI)", "(DB, LA)", "(DB, CI)"])
                return ct + ("CALL" if b else "JUMP") + f" 0x{a:X} {bad}", None, 0
            # Figure 15-1: 0000011 r b a cond, j 26, ci 24, addr 23:0.
            return t, ((0b0000011 << 41) | (b << 39) | (("LA" in opts) << 38) | (cv << 33) | (("DB" in opts) << 26)
                       | (("CI" in opts) << 24) | a), 0xFFFFFFFFFFFF
        if k == 9:  # Type 5a: a ureg move with a compute
            ct2, cf = self.comp_opt()
            regs = [f"R{i}" for i in range(16)] + ["USTAT1", "MODE2", "ASTATX", "I3", "M12", "L4", "B2", "S5"]
            dst, src = r.choice(regs), r.choice(regs)
            if dst == src:
                return None
            sv, dv = UREG[src], UREG[dst]
            if not ct2:
                # Type 5b (Figure 14-15): Type 5a's 47:23, and 0111111 in
                # 22:16 as every 32-bit form without its compute has it
                # (board; the figure draws 0000000).
                self.v.append((4, (0b01110 << 27) | ((sv >> 2) << 22) | (cv << 17) | (((sv >> 1) & 1) << 16)
                               | ((sv & 1) << 15) | (dv << 7) | 0x3F, M32V))
            # Figure 14-13: 01110 src[6:2] cond src[1] (32) src[0] (31) dst
            # (29:23) compute.
            return ct + ct2 + f"{dst} = {src}", ((0b01110 << 43) | ((sv >> 2) << 38) | (cv << 33) | (((sv >> 1) & 1) << 32)
                                               | ((sv & 1) << 31) | (dv << 23) | cf), 0xFFFFFFFFFFFF
        if k == 10:  # Type 11a: RTS / RTI with (DB), (LR) and a compute
            x = r.randrange(2)
            opts = r.choice([[], ["DB"], ["LR"], ["DB", "LR"]] if not x else [[], ["DB"]])
            ct2, cf = self.comp_opt()
            t = ct + ("RTI" if x else "RTS") + (f" ({', '.join(opts)})" if opts else "")
            if r.random() < 0.1:
                # The RETURN Encode Table: RTS (DB), (LR), RTI (DB) alone.
                bad = r.choice(["(LA)", "(CI)", "(NW)", "(DB, DB)", "(LR, LR)", "()"] + (["(LR)", "(DB, LR)"] if x else []))
                return ct + ("RTI" if x else "RTS") + f" {bad}", None, 0
            e = int(bool(ct2) and bool(ct) and r.random() < 0.5)
            if ct2:
                t += ", " + ("ELSE " if e else "") + ct2[:-2]
            if not ct2:
                # Type 11c (Figure 15-6): x 8, 1 in 7, j 6, cond 5:1, lr 0;
                # 0000101 in 15:9, Type 11a's (board; the figure draws 1100000).
                self.v.append((2, (0b0000101 << 9) | (x << 8) | 0x80 | (("DB" in opts) << 6) | (cv << 1)
                               | ("LR" in opts), 0xFFFF))
            # Figure 15-5: 0000101 x cond, j 26, e 25, lr 24, compute.
            return t, ((0b0000101 << 41) | (x << 40) | (cv << 33) | (("DB" in opts) << 26) | (e << 25)
                       | (("LR" in opts) << 24) | cf), 0xFFFFFFFFFFFF
        if k == 11:  # Type 12a: LCNTR = data16, DO (PC, reladdr) UNTIL LCE
            n, rel = r.randrange(1, 1 << 16), r.randrange(1, 1 << 15)
            if r.random() < 0.2:
                rel = -rel  # imm23pc, two's complement in 22:0 (Figure 15-7)
            if r.random() < 0.05:
                return f"LCNTR = {self.num(n)}, DO (PC, {r.choice(['0x800000', '-0x400001', '0x100000002'])}) UNTIL LCE", None, 0
            if r.random() < 0.1:
                # Type 12a's syntax table: UNTIL LCE, (F) the only modifier.
                bad = r.choice(["FOREVER", "EQ", "NOT LCE", "LCE (FX)", "LCE (F) (F)", "LCE (DB)"])
                return f"LCNTR = {self.num(n)}, DO (PC, {self.num(rel, 24)}) UNTIL {bad}", None, 0
            # Figure 15-7: 00001100 data[15:0] in 39:24, mode 23, reladdr.
            return (f"LCNTR = {self.num(n)}, DO (PC, {rel}) UNTIL LCE",
                    (0x0C << 40) | (n << 24) | (rel & 0x7FFFFF), 0xFFFFFFFFFFFF)
        if k == 12:  # Type 13a: DO (PC, reladdr) UNTIL term
            c = r.choice([c for c in COND if c not in ("TF", "BM") and "FLAG" not in c] + ["LCE", "FOREVER"])
            term = {"LCE": 15, "FOREVER": 31}.get(c, COND.get(c))  # TERM Encode Table, Type 13a
            rel = r.randrange(1, 1 << 15)
            # Figure 15-9: 00001110 term (37:33), mode 23, reladdr.
            return f"DO (PC, {self.num(rel, 24)}) UNTIL {c}", (0x0E << 40) | (term << 33) | rel, 0xFFFFFFFFFFFF
        if k == 13:  # Type 20a: PUSH and POP of the stacks, FLUSH CACHE
            bits = {"PUSH LOOP": 39, "POP LOOP": 38, "PUSH STS": 37, "POP STS": 36, "PUSH PCSTK": 35, "POP PCSTK": 34,
                    "FLUSH CACHE": 33}
            ops = r.sample(sorted(bits), r.randrange(1, 3))
            if any(o.startswith("PUSH") for o in ops) and any(o.startswith("POP") for o in ops):
                # "a push may not be combined with a pop" (Type 20a).
                return ", ".join(ops), None, 0
            w = 0x17 << 40
            for o in ops:
                w |= 1 << bits[o]
            # Figure 17-4: 00010111 lpu lpo spu spo ppu ppo fc.
            return ", ".join(ops), w, 0xFFFFFFFFFFFF
        if k == 15:  # Type 1a: compute with a DM and a PM move
            ct2, cf = self.comp_opt()
            dd, pd = r.randrange(2), r.randrange(2)
            di, dm, pi, pm = self.reg(0, 7), self.reg(0, 7), self.reg(0, 7), self.reg(0, 7)
            dr, pr = self.reg(), self.reg()
            dmv = f"DM(I{di}, M{dm}) = R{dr}" if dd else f"R{dr} = DM(I{di}, M{dm})"
            pmv = f"PM(I{pi + 8}, M{pm + 8}) = R{pr}" if pd else f"R{pr} = PM(I{pi + 8}, M{pm + 8})"
            if not dd and not pd and dr == pr:
                return None
            if not ct2:
                # Type 1b (Figure 14-2): Type 1a's 47:23, 0111111 in 22:16.
                self.v.append((4, (1 << 29) | (dd << 28) | (di << 25) | (dm << 22) | (pd << 21) | (dr << 17)
                               | (pi << 14) | (pm << 11) | (pr << 7) | 0x3F, M32V))
            # Figure 14-1: 001 dmd dmi dmm pmd dmdreg pmi pmm pmdreg compute.
            return (ct2 + dmv + ", " + pmv, (1 << 45) | (dd << 44) | (di << 41) | (dm << 38) | (pd << 37) | (dr << 33)
                    | (pi << 30) | (pm << 27) | (pr << 23) | cf, 0xFFFFFFFFFFFF)
        if k == 16:  # multifunctions and dual add/subtract (Type 2a)
            xm, ym, xa, ya = self.reg(0, 3), self.reg(4, 7), self.reg(8, 11), self.reg(12, 15)
            mm, a, sreg = self.reg(), self.reg(), self.reg()
            # Tables 18-4, 18-15/16 (Rm/Fm 15:12, Ra/Fa 11:8, xm 7:6, ym 5:4,
            # xa 3:2, ya 1:0); the operation numbers within each class
            # follow chapter 25's order (board, item 12).
            regs = (mm << 12) | (a << 8) | (xm << 6) | ((ym - 4) << 4) | ((xa - 8) << 2) | (ya - 12)
            fx = [(f"R{mm} = R{xm} * R{ym} (SSFR)", 0x04), (f"MRF = MRF + R{xm} * R{ym} (SSF)", 0x08),
                  (f"R{mm} = MRF + R{xm} * R{ym} (SSFR)", 0x0C), (f"MRF = MRF - R{xm} * R{ym} (SSF)", 0x10),
                  (f"R{mm} = MRF - R{xm} * R{ym} (SSFR)", 0x14)]
            fa = [(f"R{a} = R{xa} + R{ya}", 0), (f"R{a} = R{xa} - R{ya}", 1), (f"R{a} = (R{xa} + R{ya})/2", 2)]
            fl = [(f"F{a} = F{xa} + F{ya}", 0), (f"F{a} = F{xa} - F{ya}", 1), (f"F{a} = FLOAT R{xa} BY R{ya}", 2),
                  (f"R{a} = FIX F{xa} BY R{ya}", 3), (f"F{a} = (F{xa} + F{ya})/2", 4), (f"F{a} = ABS F{xa}", 5),
                  (f"F{a} = MAX(F{xa}, F{ya})", 6), (f"F{a} = MIN(F{xa}, F{ya})", 7)]
            kk = r.randrange(5)
            if kk == 0:
                (mt, mo), (at, ao) = r.choice(fx), r.choice(fa)
                if mt.startswith("MRF"):
                    regs &= ~0xF000
                if at.endswith("/2") is False and "ABS" in at:
                    pass
                return f"{mt}, {at}", (0x01 << 40) | (31 << 33) | (1 << 22) | ((mo + ao) << 16) | regs, 0xFFFFFFFFFFFF
            if kk == 1:
                at, ao = r.choice(fl)
                w = (0x01 << 40) | (31 << 33) | (1 << 22) | ((0x18 + ao) << 16) | regs
                mask = 0xFFFFFFFFFFFF if "ABS" not in at else 0xFFFFFFFFFFFC
                return f"F{mm} = F{xm} * F{ym}, {at}", w, mask
            if kk == 2:  # Table 18-18: Rs 19:16
                return (f"R{mm} = R{xm} * R{ym} (SSFR), R{a} = R{xa} + R{ya}, R{sreg} = R{xa} - R{ya}",
                        (0x01 << 40) | (31 << 33) | (1 << 22) | (0b10 << 20) | (sreg << 16) | regs, 0xFFFFFFFFFFFF)
            if kk == 3:
                return (f"F{mm} = F{xm} * F{ym}, F{a} = F{xa} + F{ya}, F{sreg} = F{xa} - F{ya}",
                        (0x01 << 40) | (31 << 33) | (1 << 22) | (0b11 << 20) | (sreg << 16) | regs, 0xFFFFFFFFFFFF)
            x, y = self.reg(), self.reg()
            fp = r.randrange(2)
            p_ = "F" if fp else "R"
            # Tables 18-3, 18-10, 18-13: 0111 / 1111 in 19:16, Rs 15:12,
            # Ra 11:8, Rx 7:4, Ry 3:0.
            return (f"{p_}{a} = {p_}{x} + {p_}{y}, {p_}{sreg} = {p_}{x} - {p_}{y}",
                    (0x01 << 40) | (31 << 33) | ((0xF if fp else 0x7) << 16) | (sreg << 12) | (a << 8) | (x << 4) | y,
                    0xFFFFFFFFFFFF)
        if k == 17:  # Type 6a with a DM move: immediate shift and a DM access
            n, x, dreg, i, m, d = self.reg(), self.reg(), self.reg(), self.reg(0, 7), self.reg(0, 7), r.randrange(2)
            kind = r.choice(["LSHIFT", "ASHIFT", "ROT", "OR LSHIFT", "OR ASHIFT"])
            c = r.randrange(-128, 128)
            sh = f"R{n} = R{n} {kind} R{x} BY {self.num(c)}" if kind.startswith("OR") else f"R{n} = {kind} R{x} BY {self.num(c)}"
            mv = f"DM(I{i}, M{m}) = R{dreg}" if d else f"R{dreg} = DM(I{i}, M{m})"
            if not d and dreg == n:
                return None
            # Figure 14-17: 100 i m cond d dataex dreg shiftimm data rn rx.
            return ct + sh + ", " + mv, ((0b100 << 45) | (i << 41) | (m << 38) | (cv << 33) | (d << 31)
                                       | (((c >> 8) & 0xF) << 27) | (dreg << 23) | (SHIFTIMM[kind] << 16)
                                       | ((c & 0xFF) << 8) | (n << 4) | x), 0xFFFFFFFFFFFF
        if k == 18:  # Type 10a: IF cond JUMP (Md, Ic) or (PC, n), ELSE compute, DM move
            pi, pm, di, dm, dreg, d = self.reg(0, 7), self.reg(0, 7), self.reg(0, 7), self.reg(0, 7), self.reg(), r.randrange(2)
            ct2, cf = self.comp_opt()
            mv = f"DM(I{di}, M{dm}) = R{dreg}" if d else f"R{dreg} = DM(I{di}, M{dm})"
            rel = r.randrange(2)
            if rel:
                off = r.randrange(-32, 32)
                jt, jf = f"(PC, {self.num(off, 6)})", off & 0x3F
            else:
                jt, jf = f"(M{pm + 8}, I{pi + 8})", (pi << 3) | pm
            t = ct + f"JUMP {jt}, ELSE " + ct2 + mv
            # Figure 15-4: 11 rel d dmi dmm cond pmi pmm (rel: the
            # offset) dreg compute.
            return t, ((0b11 << 46) | (rel << 45) | (d << 44) | (di << 41) | (dm << 38) | (cv << 33)
                       | (jf << 27) | (dreg << 23) | cf), 0xFFFFFFFFFFFF
        if k == 14:  # Type 25a: CJUMP addr24 (DB)
            a = r.getrandbits(24)
            # Figure 17-9: 00011000, bit 34 (the figure's (DB)), addr24.
            return f"CJUMP 0x{a:X} (DB)", (0x18 << 40) | (1 << 34) | a, 0xFFFFFFFFFFFF
        # Type 9a: JUMP/CALL (Mm, Ii) or (PC, reladdr6), with a compute or an
        # ELSE compute
        b, i, m = r.randrange(2), self.reg(0, 7), self.reg(0, 7)
        # JUMPCLAUSE Encode Table (Type 9a): (ci), (db), (db,ci), (la),
        # (db,la); a CALL (db) only.
        opts = r.choice([[], ["DB"], ["LA"], ["CI"], ["DB", "LA"], ["DB", "CI"]] if not b else [[], ["DB"]])
        rel = int(r.random() < 0.3)
        if r.random() < 0.05:
            # The JUMPCLAUSE Encode Table has neither (LA) with (CI) nor
            # either on a CALL.
            bad = "(LA, CI)" if not b else r.choice(["(LA)", "(CI)", "(DB, LA)"])
            return ct + ("CALL" if b else "JUMP") + f" (M{m + 8}, I{i + 8}) {bad}", None, 0
        if rel:
            off = r.randrange(-32, 32)
            tgt, f = f"(PC, {self.num(off, 6)})", off & 0x3F
        else:
            tgt, f = f"(M{m + 8}, I{i + 8})", (i << 3) | m
        ct2, cf = self.comp_opt()
        e = int(bool(ct2) and bool(ct) and r.random() < 0.5)
        t = ct + ("CALL" if b else "JUMP") + f" {tgt}" + (f" ({', '.join(opts)})" if opts else "")
        if ct2:
            t += ", " + ("ELSE " if e else "") + ct2[:-2]
        if not ct2 and not rel:
            # Type 9b (Figure 15-3): Type 9a's 47:24, and bits 23:16 0x3F
            # (board; the figure draws 0).
            self.v.append((4, (0b0000100 << 25) | (b << 23) | (("LA" in opts) << 22) | (cv << 17) | (i << 14)
                           | (m << 11) | (("DB" in opts) << 10) | (("CI" in opts) << 8) | 0x3F, M32V))
        # Figure 15-2: 0000100 rel b a cond pmi pmm j e ci compute; with rel
        # the offset where pmi and pmm are (ADDRCLAUSE Encode Table).
        w = ((0b0000100 << 41) | (rel << 40) | (b << 39) | (("LA" in opts) << 38) | (cv << 33) | (f << 27)
             | (("DB" in opts) << 26) | (e << 25) | (("CI" in opts) << 24) | cf)
        if rel and not ct2:
            # Without a compute it is Type 8a's (PC, reladdr24) too (Figure 15-1).
            return t, [w, (0b0000011 << 41) | (1 << 40) | (b << 39) | (("LA" in opts) << 38) | (cv << 33)
                       | (("DB" in opts) << 26) | (("CI" in opts) << 24) | (off & 0xFFFFFF)], 0xFFFFFFFFFFFF
        return t, w, 0xFFFFFFFFFFFF

def respell(text, r):
    """The same instruction with random case and spacing."""
    out = []
    for ch in text:
        if ch.isalpha():
            ch = ch.lower() if r.random() < 0.3 else ch
        out.append(ch)
    t = "".join(out)
    if r.random() < 0.5:
        t = re.sub(r"\s*([=,()])\s*", lambda m: r.choice(["", " ", "  ", "\t"]) + m.group(1) + r.choice(["", " "]), t)
    return t


def assemble(lines, d, visa=False):
    """selas's word for each line, (bytes, word) (None where it refuses):
    48 bits under .NOCOMPRESS, else the VISA word it chooses."""
    out = []
    nc = "" if visa else "\n.NOCOMPRESS;"
    for t in lines:
        # Type 10a is ISA code only (selas refuses it in VISA space).
        sec = "seg_isa" if re.search(r"JUMP.*ELSE.*DM\s*\(", t, re.I) else "seg_l1_block0_swco"
        head = ".SECTION/PM/NW seg_isa;" if sec == "seg_isa" else f".SECTION/SW {sec};{nc}"
        (d / "a.s").write_text(f"{head}\nx.: {t};\n")
        p = subprocess.run([str(REL / "selas"), "-proc", PROC, "-o", str(d / "a.doj"), str(d / "a.s")],
                           capture_output=True, text=True)
        if p.returncode:
            out.append((None, (p.stderr or p.stdout).strip()))
            continue
        q = subprocess.run([str(REL / "seldump"), "-ni", sec, str(d / "a.doj")],
                           capture_output=True, text=True)
        m = re.search(r"^\s+[0-9a-f]+\s+([0-9a-f]{4}|[0-9a-f]{8}|[0-9a-f]{12})\s+(.*)$", q.stdout, re.M)
        out.append(((len(m.group(1)) // 2, int(m.group(1), 16)), m.group(2).strip()) if m else (None, "no word"))
    return out


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=2000)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "asm_fuzz.log"))
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    bad = 0
    rnd = 0
    widths = {}
    d = Path(tempfile.mkdtemp(prefix="asmfz"))
    while True:
        r = random.Random(seed + rnd)
        g = Gen(r)
        items = []
        while len(items) < (500 if args.forever else args.n):
            it = g.item()
            if it:
                want = it[1] if isinstance(it[1], list) else [] if it[1] is None else [it[1]]
                cands = [(6, x, it[2]) for x in want]
                items.append((respell(it[0], r), cands, cands + g.v, it[0]))
        for visa in (False, True):
            got = assemble([t for t, _, _, _ in items], d, visa)
            again = assemble([txt if w is not None else "NOP" for (w, txt) in got], d, visa)
            for (t, isa, vis, canon), (w, txt), (w2, _) in zip(items, got, again):
                cands = vis if visa else isa
                why = None
                if not cands:
                    if w is not None:
                        why = f"selas 0x{w[1]:0{2 * w[0]}x}, where it has no form"
                elif w is None:
                    why = f"selas refuses it: {txt}"
                elif not any(w[0] == n and not (w[1] ^ x) & m for n, x, m in cands):
                    n, x, m = next((c for c in cands if c[0] == w[0]), cands[0])
                    why = (f"selas 0x{w[1]:0{2 * w[0]}x}, tables 0x{x:0{2 * n}x}"
                           + (f" (differ 0x{(w[1] ^ x) & m:0{2 * n}x})" if n == w[0] else ""))
                elif w is not None and w2 != w:
                    why = (f"disassembles to `{txt}`, which assembles to "
                           + (f"0x{w2[1]:0{2 * w2[0]}x}" if w2 is not None else "nothing"))
                if why:
                    bad += 1
                    line = (f"{time.strftime('%F %T')} seed={seed + rnd} {'VISA' if visa else 'ISA'} `{t}` "
                            f"({canon}): {why}")
                    print(line, flush=True)
                    if args.forever:
                        with open(args.l, "a") as f:
                            f.write(line + "\n")
                elif args.v:
                    print(f"ok {'VISA' if visa else 'ISA'} `{t}` "
                          + (f"0x{w[1]:0{2 * w[0]}x}" if w is not None else "refused"))
                if visa and w is not None:
                    widths[w[0]] = widths.get(w[0], 0) + 1
        rnd += 1
        if not args.forever:
            break
    print(f"{len(items) * rnd} instructions, each in 48 bits and as VISA "
          f"({', '.join(f'{widths[k]} in {8 * k} bits' for k in sorted(widths))}), {bad} differences", flush=True)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
