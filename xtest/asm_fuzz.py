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

Where the Programming Reference leaves a field open or gives it wrong, the
board decided (the probes of item 12, 2026-12-07), and the comment says
so: Type 2's fixed bits, the multifunction operation numbers, Type 7's
idis, (SW) and (NW), OR FDEP's immediate codes.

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


class Gen:
    def __init__(self, r):
        self.r = r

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
            return ct + text, (0x01 << 40) | (cv << 33) | compute(("mul", op, n, x, y)), 0xFFFFFFFFFFFF
        if k == 3:  # Type 2a, shifter by a register
            t, op = r.choice(SHIFT)
            n, x, y = self.reg(), self.reg(), self.reg()
            cv, ct = self.cond()
            text = ct + t.format(n=f"R{n}", x=f"R{x}", y=f"R{y}", fx=f"F{x}", fn=f"F{n}")
            nn = 0 if t.startswith("BTST") else n
            mask = 0xFFFFFFFFFFFF if "{y}" in t else 0xFFFFFFFFFFF0
            if t.startswith("BTST"):
                mask &= ~0xF00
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
            return f"{u} = {self.num(v)}", (0x0F << 40) | (UREG[u] << 32) | (v & M32), 0xFFFFFFFFFFFF
        if k == 6:  # Type 18a: BIT op sreg data32
            ops = {"SET": 0, "CLR": 1, "TGL": 2, "TST": 4, "XOR": 5}  # BOP Encode Table
            op = r.choice(sorted(ops))
            sreg = r.choice(["USTAT1", "USTAT2", "MODE1", "MMASK", "MODE2", "FLAGS", "ASTATX", "ASTATY",
                             "STKYX", "STKYY", "IMASK", "IMASKP", "USTAT3", "USTAT4"])
            v = r.getrandbits(32)
            return (f"BIT {op} {sreg} {self.num(v)}",
                    (0x14 << 40) | (ops[op] << 37) | ((UREG[sreg] & 0xF) << 32) | v, 0xFFFFFFFFFFFF)
        if k == 7:  # Type 19a: MODIFY by an immediate
            g = r.randrange(2)
            i = self.reg(0, 7)
            v = r.randrange(-100000, 100000)
            width = r.choice(["", "", " (NW)", " (SW)"])
            sc, w = {"": (2, 0), " (NW)": (1, 1), " (SW)": (1, 0)}[width]  # BH Encode Table
            ireg = f"I{i + 8 * g}"
            text = r.choice([f"MODIFY ({ireg}, {self.num(v)}){width}", f"{ireg} = MODIFY ({ireg}, {self.num(v)}){width}"])
            # Figure 17-2: 000101 sc w g idis is data; idis 0 for the same
            # register (board).
            return text, (0x05 << 42) | (sc << 40) | (w << 39) | (g << 38) | (i << 32) | (v & M32), 0xFFFFFFFFFFFF
        if k == 8:  # Type 14a: ureg <-> DM/PM(addr32)
            g, d, lw = r.randrange(2), r.randrange(2), r.randrange(2)
            u = r.choice([f"R{i}" for i in range(16)] if lw else sorted(UREG))
            a = r.getrandbits(32)
            mem = f"{'PM' if g else 'DM'}({self.num(a)})"
            text = f"{mem} = {u}" if d else f"{u} = {mem}"
            if lw:
                text += " (LW)"
            # Figure 16-1: 000100 g d l ureg addr32.
            return text, (0x04 << 42) | (g << 41) | (d << 40) | (lw << 39) | (UREG[u] << 32) | a, 0xFFFFFFFFFFFF
        if k == 9:  # Type 14d: Dreg <-> DM(addr32) by bytes or shorts
            wd = r.choice(["BW", "BWSE", "SW", "SWSE"])
            d = 0 if wd.endswith("SE") else r.randrange(2)
            n = self.reg()
            a = r.getrandbits(32)
            text = f"DM({self.num(a)}) = R{n} ({wd})" if d else f"R{n} = DM({self.num(a)}) ({wd})"
            l, x = int(wd.startswith("SW")), int(wd.endswith("SE"))
            # Figure 16-2: 0001101 d ex l w x dreg addr32; l x w from the
            # BHSE table (bw 0 0 0, bwse 0 1 0, sw 1 0 0, swse 1 1 0).
            return text, (0x0D << 41) | (d << 40) | (l << 38) | (x << 36) | (n << 32) | a, 0xFFFFFFFFFFFF
        if k == 10:
            return self.more()
        # Type 17a again with a word-sized negative literal
        u = f"R{self.reg()}"
        v = -r.randrange(1, 1 << 31)
        return f"{u} = 0x{v & M32:X}", (0x0F << 40) | (UREG[u] << 32) | (v & M32), 0xFFFFFFFFFFFF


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
        k = r.randrange(19)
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
            return t, ((2 << 45) | (u << 44) | (i << 41) | (m << 38) | (cv << 33) | (g << 32) | (d << 31)
                       | (lw << 30) | (UREG[reg] << 23) | cf), 0xFFFFFFFFFFFF
        if k == 1:  # Type 3d: Dreg sub-word through Ii, Mm
            wd = r.choice(["BW", "BWSE", "SW", "SWSE"])
            d = 0 if wd.endswith("SE") else r.randrange(2)
            g, u = r.randrange(2), r.randrange(2)
            i, m, n = self.reg(0, 7), self.reg(0, 7), self.reg()
            mem = f"{'PM' if g else 'DM'}({'I%d, M%d' % (i + 8 * g, m + 8 * g) if u else 'M%d, I%d' % (m + 8 * g, i + 8 * g)})"
            t = ct + (f"{mem} = R{n} ({wd})" if d else f"R{n} = {mem} ({wd})")
            l, x = int(wd.startswith("SW")), int(wd.endswith("SE"))
            # Figure 14-9: 22:19 0110, ex 18, w 17, x 16; l in bit 30.
            return t, ((2 << 45) | (u << 44) | (i << 41) | (m << 38) | (cv << 33) | (g << 32) | (d << 31)
                       | (l << 30) | (n << 23) | (0b0110 << 19) | (x << 16)), 0xFFFFFFFFFFFF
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
            return t, ((0b0110 << 44) | (i << 41) | (g << 40) | (d << 39) | (u << 38) | (cv << 33)
                       | (((v >> 5) & 1) << 32) | ((v & 0x1F) << 27) | (n << 23) | (0b0110 << 19) | (l << 18)
                       | (x << 16)), 0xFFFFFFFFFFFF
        if k == 4:  # Type 15a: ureg <-> DM/PM(data32, Ii)
            g, d, lw = r.randrange(2), r.randrange(2), r.randrange(2)
            i, v = self.reg(0, 7), r.randrange(-(1 << 31), 1 << 31)
            reg = f"R{self.reg()}" if lw or r.random() < 0.7 else r.choice(["USTAT1", "ASTATX", "S7", "MODE1"])
            mem = f"{'PM' if g else 'DM'}({self.num(v)}, I{i + 8 * g})"
            t = (f"{mem} = {reg}" if d else f"{reg} = {mem}") + (" (LW)" if lw else "")
            # Figure 16-3: 101 g i d l ureg data32.
            return t, ((0b101 << 45) | (g << 44) | (i << 41) | (d << 40) | (lw << 39) | (UREG[reg] << 32)
                       | (v & M32)), 0xFFFFFFFFFFFF
        if k == 5:  # Type 16a: DM/PM(Ii,Mm) = data32
            g, i, m = r.randrange(2), self.reg(0, 7), self.reg(0, 7)
            v = r.getrandbits(32)
            t = f"{'PM' if g else 'DM'}(I{i + 8 * g}, M{m + 8 * g}) = {self.num(v)}"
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
            # Figure 14-13: 01110 src[6:2] cond src[1] (32) src[0] (31) dst
            # (29:23) compute.
            return ct + ct2 + f"{dst} = {src}", ((0b01110 << 43) | ((sv >> 2) << 38) | (cv << 33) | (((sv >> 1) & 1) << 32)
                                               | ((sv & 1) << 31) | (dv << 23) | cf), 0xFFFFFFFFFFFF
        if k == 10:  # Type 11a: RTS / RTI with (DB), (LR) and a compute
            x = r.randrange(2)
            opts = r.choice([[], ["DB"], ["LR"], ["DB", "LR"]] if not x else [[], ["DB"]])
            ct2, cf = self.comp_opt()
            t = ct + ("RTI" if x else "RTS") + (f" ({', '.join(opts)})" if opts else "")
            if ct2:
                t += ", " + ct2[:-2]
            # Figure 15-5: 0000101 x cond, j 26, e 25, lr 24, compute.
            return t, ((0b0000101 << 41) | (x << 40) | (cv << 33) | (("DB" in opts) << 26) | (("LR" in opts) << 24)
                       | cf), 0xFFFFFFFFFFFF
        if k == 11:  # Type 12a: LCNTR = data16, DO (PC, reladdr) UNTIL LCE
            n, rel = r.randrange(1, 1 << 16), r.randrange(1, 1 << 15)
            # Figure 15-7: 00001100 data[15:0] in 39:24, mode 23, reladdr.
            return (f"LCNTR = {self.num(n)}, DO (PC, {self.num(rel)}) UNTIL LCE",
                    (0x0C << 40) | (n << 24) | rel, 0xFFFFFFFFFFFF)
        if k == 12:  # Type 13a: DO (PC, reladdr) UNTIL term
            c = r.choice([c for c in COND if c not in ("TF", "BM") and "FLAG" not in c] + ["LCE"])
            term = 15 if c == "LCE" else COND[c]
            rel = r.randrange(1, 1 << 15)
            # Figure 15-9: 00001110 term (37:33), mode 23, reladdr.
            return f"DO (PC, {self.num(rel)}) UNTIL {c}", (0x0E << 40) | (term << 33) | rel, 0xFFFFFFFFFFFF
        if k == 13:  # Type 20a: PUSH and POP of the stacks, FLUSH CACHE
            bits = {"PUSH LOOP": 39, "POP LOOP": 38, "PUSH STS": 37, "POP STS": 36, "PUSH PCSTK": 35, "POP PCSTK": 34,
                    "FLUSH CACHE": 33}
            ops = r.sample(sorted(bits), r.randrange(1, 3))
            if ("PUSH LOOP" in ops and "POP LOOP" in ops) or ("PUSH STS" in ops and "POP STS" in ops) \
                    or ("PUSH PCSTK" in ops and "POP PCSTK" in ops):
                return None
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
        # Type 9a: JUMP/CALL (Mm, Ii)
        b, i, m = r.randrange(2), self.reg(0, 7), self.reg(0, 7)
        opts = r.choice([[], ["DB"], ["LA"], ["CI"], ["DB", "LA"]] if not b else [[], ["DB"]])
        t = ct + ("CALL" if b else "JUMP") + f" (M{m + 8}, I{i + 8})" + (f" ({', '.join(opts)})" if opts else "")
        # Figure 15-2: 0000100 rel b a cond pmi pmm j e ci compute.
        return t, ((0b0000100 << 41) | (b << 39) | (("LA" in opts) << 38) | (cv << 33) | (i << 30) | (m << 27)
                   | (("DB" in opts) << 26) | (("CI" in opts) << 24)), 0xFFFFFFFFFFFF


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


def assemble(lines, d):
    """selas's 48-bit word for each line (None where it refuses)."""
    out = []
    for t in lines:
        # Type 10a is ISA code only (selas refuses it in VISA space).
        sec = "seg_isa" if re.search(r"JUMP.*ELSE.*DM\s*\(", t, re.I) else "seg_l1_block0_swco"
        head = ".SECTION/PM/NW seg_isa;" if sec == "seg_isa" else f".SECTION/SW {sec};\n.NOCOMPRESS;"
        (d / "a.s").write_text(f"{head}\nx.: {t};\n")
        p = subprocess.run([str(REL / "selas"), "-proc", PROC, "-o", str(d / "a.doj"), str(d / "a.s")],
                           capture_output=True, text=True)
        if p.returncode:
            out.append((None, (p.stderr or p.stdout).strip()))
            continue
        q = subprocess.run([str(REL / "seldump"), "-ni", sec, str(d / "a.doj")],
                           capture_output=True, text=True)
        m = re.search(r"^\s+[0-9a-f]+\s+([0-9a-f]{12})\s+(.*)$", q.stdout, re.M)
        out.append((int(m.group(1), 16), m.group(2).strip()) if m else (None, "no word"))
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
    d = Path(tempfile.mkdtemp(prefix="asmfz"))
    while True:
        r = random.Random(seed + rnd)
        g = Gen(r)
        items = []
        while len(items) < (500 if args.forever else args.n):
            it = g.item()
            if it:
                items.append((respell(it[0], r), it[1], it[2], it[0]))
        got = assemble([t for t, _, _, _ in items], d)
        again = assemble([txt if w is not None else "NOP" for (w, txt) in got], d)
        for (t, want, mask, canon), (w, txt), (w2, _) in zip(items, got, again):
            why = None
            if w is None:
                why = f"selas refuses it: {txt}"
            elif all((w ^ x) & mask for x in (want if isinstance(want, list) else [want])):
                x = want[0] if isinstance(want, list) else want
                why = f"selas 0x{w:012x}, tables 0x{x:012x} (differ 0x{(w ^ x) & mask:012x})"
            elif w2 != w:
                why = f"disassembles to `{txt}`, which assembles to {('0x%012x' % w2) if w2 is not None else 'nothing'}"
            if why:
                bad += 1
                line = f"{time.strftime('%F %T')} seed={seed + rnd} `{t}` ({canon}): {why}"
                print(line, flush=True)
                if args.forever:
                    with open(args.l, "a") as f:
                        f.write(line + "\n")
            elif args.v:
                print(f"ok `{t}` 0x{w:012x}")
        rnd += 1
        if not args.forever:
            break
    print(f"{len(items) * rnd} instructions, {bad} differences", flush=True)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
