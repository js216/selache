#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# asm_fuzz.py --- differential assembler fuzzer: selas against the encoding tables
# Copyright (c) 2026 Jakob Kastelic

"""usage: asm_fuzz.py [-s SEED] [-n COUNT] [-j JOBS] [--forever] [-l LOG] [-v] [--cover]

Random statements generated from the Programming Reference's syntax
tables -- every instruction type and every slot of it: each register of
each register class, each condition (the IF Condition Mnemonics table,
Table 4-20, and Type 13a's TERM table), each modifier alone and in its
combinations, each constant field at its limits and one past them --
each in a random spelling (case, spaces, line breaks and comments inside
it, decimal or hex, expressions), are assembled by selas and encoded
again by the code below, which is written from the Programming
Reference's opcode figures and encode tables alone (each field cites its
Type, figure or table), and the two 48-bit words must agree.  selinstr's
disassembly of selas's word must assemble to the same word again.  A
refusal by selas of something the Programming Reference allows is a
difference too, and so is a word for a form it does not allow: every
generator also writes such forms on purpose (a modifier the instruction
lacks, a register of the wrong class, a condition on an unconditional
form, a constant one past its field, text after the instruction).

The Programming Reference's prose rules hold as well as its tables: a
data register written twice in one instruction (by a compute and a load
or move, two results of a compute, both loads of a dual move) and a
load of a read-only register are refused, whatever the form.  A
mutation stage (mutant()) changes a share of the valid statements by
one such rule each -- every literal respelled, a constant a form fixes
changed, an operand of another register class, a destination made
read-only or another's, a modifier where none stands, the compute put
after the transfer, a part added -- and gives each mutant its words or
its refusal; the generators' own view of the tables is then not the
only one the run checks.

Each statement is assembled twice: in 48 bits (.NOCOMPRESS) and as VISA
code, where selas may choose any of the 16-, 32- or 48-bit words the
Programming Reference has for it, and the word it chooses must be one of
them; the summary counts the widths it chose.  For a part with no
exclusive access (the ADSP-2156x) selas must refuse every (EX) form, and
each such statement is then assembled for one that has it (EX_PROC),
where it must give its word.

Every syntax-table entry the generators know is counted, accepted and
refused; --cover prints the counts and every entry the run never
reached (and exits 1 if there is one).

Where the Programming Reference leaves a field open or gives it wrong, the
board decided (the probes of items 12, 40 and 4), and the comment says
so: Type 2's fixed bits, the multifunction operation numbers, Type 7's
idis, (SW) and (NW), OR FDEP's immediate codes, the fixed bits of several
VISA figures, RFRAME's only word, Type 16's (SW) and (BW) (Figure 16-5's
sl and by: ILOPI).

-s seeds the run (random unless given, always printed); -n COUNT
statements (default 2000); -j JOBS processes (default 1); --forever
keeps going, appending each difference to LOG (default
build/asm_fuzz.log).  Exit status 1 on any difference.
"""

import argparse
import os
import random
import re
import shutil
import subprocess
import sys
import tempfile
import time
from collections import Counter
from pathlib import Path
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
# The ADSP-2156x has no exclusive access (the Programming Reference's
# semaphores give it to the SC57x/58x/59x; on the 2156x board an (EX)
# access is a plain one): selas refuses every (EX) form there (item 1).
NO_EX = PROC.upper().replace("ADSP-", "").replace("ADSP", "").startswith("2156")
M32 = 0xFFFFFFFF
FULL = 0xFFFFFFFFFFFF
# Constants no 32-bit field holds (-2^31 to 2^32 - 1 is a word, signed
# or unsigned): selas refuses them where it used to cut them to 32 bits.
WIDE = ["0x100000000", "0x1FFFFFFFF", "-0x80000001", "0xFFFFFFFF + 1", "1 << 40", "0x4000000000000000 * 4 + 5",
        "0x10000000000000000", "-0x8000000000000001", "18446744073709551616"]

# IF conditions: the IF Condition Mnemonics table (Table 4-20) with the
# codes of the TERM Encode Table (Type 13a); code 15 is NOT LCE in an IF
# (Table 4-20 has no LCE, and NOT LCE no complement), and IF PEX and IF
# NOT PEX are FLAG2_IN and NOT FLAG2_IN (Conditional Execution by
# Selection of Processing Unit X or Y).  BM is TERM's only, FOREVER too.
COND = {"EQ": 0, "LT": 1, "LE": 2, "AC": 3, "AV": 4, "MV": 5, "MS": 6, "SV": 7, "SZ": 8,
        "FLAG0_IN": 9, "FLAG1_IN": 10, "FLAG2_IN": 11, "FLAG3_IN": 12, "TF": 13, "SF": 14, "NOT LCE": 15,
        "NE": 16, "GE": 17, "GT": 18, "NOT AC": 19, "NOT AV": 20, "NOT MV": 21, "NOT MS": 22, "NOT SV": 23,
        "NOT SZ": 24, "NOT FLAG0_IN": 25, "NOT FLAG1_IN": 26, "NOT FLAG2_IN": 27, "NOT FLAG3_IN": 28,
        "NOT TF": 29, "NOT SF": 30, "PEX": 11, "NOT PEX": 27}
# TERM Encode Table (Type 13a), every row.
TERM = {"EQ": 0, "LT": 1, "LE": 2, "AC": 3, "AV": 4, "MV": 5, "MS": 6, "SV": 7, "SZ": 8,
        "FLAG0_IN": 9, "FLAG1_IN": 10, "FLAG2_IN": 11, "FLAG3_IN": 12, "TF": 13, "BM": 14, "SF": 14, "LCE": 15,
        "NE": 16, "GE": 17, "GT": 18, "NOT AC": 19, "NOT AV": 20, "NOT MV": 21, "NOT MS": 22, "NOT SV": 23,
        "NOT SZ": 24, "NOT FLAG0_IN": 25, "NOT FLAG1_IN": 26, "NOT FLAG2_IN": 27, "NOT FLAG3_IN": 28,
        "NOT TF": 29, "NOT BM": 30, "NOT SF": 30, "FOREVER": 31}
# Conditions neither table has, for an IF or a DO.
BAD_IF = ["LCE", "FOREVER", "TRUE", "BM", "NOT BM", "NOT EQ", "NOT NE", "NOT GT", "PEY", "NOT PEY", "FLAG4_IN",
          "NOT NOT AC", "NOTAC", "EQ EQ", "UNTIL"]
BAD_TERM = ["NOT LCE", "TRUE", "PEX", "NOT PEX", "NOT EQ", "FLAG4_IN", "NOT FOREVER", "NOTSZ", "LCE LCE"]

# UREG Registers Class (chapter 27): every name and code, with the
# aliases of its Syntax Alias column (F for R, SF for S) and the LIRPTL
# its table gives 0x7D besides MODE1STK.  ASTAT and STKY are the PE's
# ASTATX and STKYX (Table 2-1: "astat, astatx, astaty: PE, PEx, PEy");
# the class tables' 1111100 and 1111110 for them are IMASKP's and
# USTAT3's.  USTAT2 is SYSREG's 0001 (the UREG table leaves it out).
UREG = {f"R{i}": i for i in range(16)}
UREG.update({f"F{i}": i for i in range(16)})
UREG.update({f"I{i}": 0x10 + i for i in range(16)})
UREG.update({f"M{i}": 0x20 + i for i in range(16)})
UREG.update({f"L{i}": 0x30 + i for i in range(16)})
UREG.update({f"B{i}": 0x40 + i for i in range(16)})
UREG.update({f"S{i}": 0x50 + i for i in range(16)})
UREG.update({f"SF{i}": 0x50 + i for i in range(16)})
UREG.update({"FADDR": 0x60, "DADDR": 0x61, "PC": 0x63, "PCSTK": 0x64, "PCSTKP": 0x65, "LADDR": 0x66,
             "CURLCNTR": 0x67, "LCNTR": 0x68, "EMUCLK": 0x69, "EMUCLK2": 0x6A, "PX": 0x6B, "PX1": 0x6C,
             "PX2": 0x6D, "TPERIOD": 0x6E, "TCOUNT": 0x6F, "USTAT1": 0x70, "USTAT2": 0x71, "MODE1": 0x72,
             "MMASK": 0x73, "MODE2": 0x74, "FLAGS": 0x75, "ASTATX": 0x76, "ASTATY": 0x77, "STKYX": 0x78,
             "STKYY": 0x79, "IRPTL": 0x7A, "IMASK": 0x7B, "IMASKP": 0x7C, "LIRPTL": 0x7D, "MODE1STK": 0x7D,
             "USTAT3": 0x7E, "USTAT4": 0x7F, "ASTAT": 0x76, "STKY": 0x78})
UNAMES = sorted(UREG)
# Read-only (Table 2-1: pc, faddr, daddr "(read-only)").
READONLY = {"PC", "FADDR", "DADDR"}
WRITABLE = [u for u in UNAMES if u not in READONLY]
# The DAG registers each class without a DAG leaves out (UREGXDAG1,
# UREGXDAG2).
DAG1 = {f"{c}{i}" for c in "IMLB" for i in range(8)}
DAG2 = {f"{c}{i}" for c in "IMLB" for i in range(8, 16)}
XDAG = {0: [u for u in UNAMES if u not in DAG1], 1: [u for u in UNAMES if u not in DAG2]}
# SYSREG Register Class (Type 18a): the code's low four bits, with ASTAT
# and STKY as above.
SYSREG = {"USTAT1": 0, "USTAT2": 1, "MODE1": 2, "MMASK": 3, "MODE2": 4, "FLAGS": 5, "ASTATX": 6, "ASTATY": 7,
          "STKYX": 8, "STKYY": 9, "IRPTL": 10, "IMASK": 11, "IMASKP": 12, "MODE1STK": 13, "USTAT3": 14,
          "USTAT4": 15, "ASTAT": 6, "STKY": 8}
# Names that are no register at all, or no system register: an operand
# of the wrong class.
# (Names that are none but could be symbols go where a register must
# stand: the destination of a load or a move.)
NOTREG = ["R16", "I16", "M16", "S16", "F16", "SF16", "MR3F", "MS0F", "MRF", "MRB", "R1:0", "F0:1", "B16", "L16",
          "F2:1", "SF3:0"]
NOTSRC = ["R1:0", "F0:1", "F2:1", "SF3:0", "R0 +", "(R1)", "R1 R2", "MRF", "MRB"]


PAIRS = {f"F{n + 1}:{n}": n for n in range(0, 16, 2)}


def ucode(name):
    """A register's UREG code, a pair alias its even register's."""
    return PAIRS.get(name, UREG.get(name))


def sreg(r, pool):
    """A register of `pool`, one in five an S register (the decoder's S
    class, a few among the pool's many names: item 162)."""
    s = [u for u in pool if u.startswith("S") and u[1:].isdigit()]
    return r.choice(s if s and r.random() < 0.2 else pool)


def rf(r, n, pair=False):
    """A register-file data register (RFREG, or its F alias); with pair, in
    a memory move, also the 64-bit pair it is the even register of
    (Table 3-20: Fx:y = dm() is Ry = dm(), without (LW) too)."""
    if pair and n % 2 == 0 and r.random() < 0.1:
        return f"F{n + 1}:{n}"
    return f"{'F' if r.random() < 0.3 else 'R'}{n}"

# Compute operations, as templates: {Rn} {Rx} {Ry} RREG, {Fn} {Fx} {Fy}
# FREG, {Dn} {Dx} {Dy} DBLREG (64-bit pairs, by their even register:
# Table 18-28), in the field of their letter (Figure 18-1: rn 11:8, rx
# 7:4, ry 3:0); a field the template does not name is open.
# ALUOP Encode Table, Tables 18-5 and 18-6: opcode bits 19:12.
ALU = [("{Rn} = {Rx} + {Ry}", 0x01), ("{Rn} = {Rx} - {Ry}", 0x02), ("{Rn} = {Rx} + {Ry} + CI", 0x05),
       ("{Rn} = {Rx} - {Ry} + CI - 1", 0x06), ("{Rn} = ({Rx} + {Ry})/2", 0x09), ("COMP({Rx}, {Ry})", 0x0A),
       ("COMPU({Rx}, {Ry})", 0x0B), ("{Rn} = PASS {Rx}", 0x21), ("{Rn} = -{Rx}", 0x22),
       ("{Rn} = {Rx} + CI", 0x25), ("{Rn} = {Rx} + CI - 1", 0x26), ("{Rn} = {Rx} + 1", 0x29),
       ("{Rn} = {Rx} - 1", 0x2A), ("{Rn} = ABS {Rx}", 0x30), ("{Rn} = {Rx} AND {Ry}", 0x40),
       ("{Rn} = {Rx} OR {Ry}", 0x41), ("{Rn} = {Rx} XOR {Ry}", 0x42), ("{Rn} = NOT {Rx}", 0x43),
       ("{Rn} = MIN({Rx}, {Ry})", 0x61), ("{Rn} = MAX({Rx}, {Ry})", 0x62), ("{Rn} = CLIP {Rx} BY {Ry}", 0x63),
       ("{Fn} = {Fx} + {Fy}", 0x81), ("{Fn} = {Fx} - {Fy}", 0x82), ("{Fn} = ({Fx} + {Fy})/2", 0x89),
       ("COMP({Fx}, {Fy})", 0x8A), ("{Fn} = ABS ({Fx} + {Fy})", 0x91), ("{Fn} = ABS ({Fx} - {Fy})", 0x92),
       ("{Fn} = PASS {Fx}", 0xA1), ("{Fn} = -{Fx}", 0xA2), ("{Fn} = RND {Fx}", 0xA5),
       ("{Rn} = MANT {Fx}", 0xAD), ("{Fn} = ABS {Fx}", 0xB0), ("{Fn} = SCALB {Fx} BY {Ry}", 0xBD),
       ("{Rn} = LOGB {Fx}", 0xC1), ("{Fn} = RECIPS {Fx}", 0xC4), ("{Fn} = RSQRTS {Fx}", 0xC5),
       ("{Rn} = FIX {Fx}", 0xC9), ("{Fn} = FLOAT {Rx}", 0xCA), ("{Rn} = TRUNC {Fx}", 0xCD),
       ("{Rn} = FIX {Fx} BY {Ry}", 0xD9), ("{Fn} = FLOAT {Rx} BY {Ry}", 0xDA),
       ("{Rn} = TRUNC {Fx} BY {Ry}", 0xDD), ("{Fn} = {Fx} COPYSIGN {Fy}", 0xE0),
       ("{Fn} = MIN({Fx}, {Fy})", 0xE1), ("{Fn} = MAX({Fx}, {Fy})", 0xE2), ("{Fn} = CLIP {Fx} BY {Fy}", 0xE3),
       ("{Dn} = {Dx} + {Dy}", 0x11), ("{Dn} = {Dx} - {Dy}", 0x12), ("COMP({Dx}, {Dy})", 0x13),
       ("{Dn} = -{Dx}", 0x14), ("{Dn} = ABS {Dx}", 0x15), ("{Dn} = PASS {Dx}", 0x16), ("{Rn} = FIX {Dx}", 0x17),
       ("{Rn} = FIX {Dx} BY {Ry}", 0x18), ("{Rn} = TRUNC {Dx}", 0x19), ("{Rn} = TRUNC {Dx} BY {Ry}", 0x1A),
       ("{Dn} = FLOAT {Rx}", 0x1B), ("{Dn} = FLOAT {Rx} BY {Ry}", 0x1C), ("{Dn} = CVT {Fx}", 0x1D),
       ("{Fn} = CVT {Dx}", 0x1E), ("{Dn} = SCALB {Dx} BY {Ry}", 0x1F)]
# SHIFTOP Encode Table, Table 18-9, the register column (bits 19:12),
# with the bit FIFO's: BITEXT 0x50, BITEXT (NU) 0x58, Rn = BFFWRP 0x70
# and BFFWRP = Rn 0x7C, and BITDEP, which the table leaves out: 0x74,
# every other free code traps ILOPI (board, 2026-12-07).  The count and
# the written pointer are in the Ry field, the deposited register in Rx.
SHIFT = [("{Rn} = LSHIFT {Rx} BY {Ry}", 0x00), ("{Rn} = ASHIFT {Rx} BY {Ry}", 0x04), ("{Rn} = ROT {Rx} BY {Ry}", 0x08),
         ("{Rn} = {Rn} OR LSHIFT {Rx} BY {Ry}", 0x20), ("{Rn} = {Rn} OR ASHIFT {Rx} BY {Ry}", 0x24),
         ("{Rn} = FEXT {Rx} BY {Ry}", 0x40), ("{Rn} = FDEP {Rx} BY {Ry}", 0x44), ("{Rn} = FEXT {Rx} BY {Ry} (SE)", 0x48),
         ("{Rn} = FDEP {Rx} BY {Ry} (SE)", 0x4C), ("{Rn} = {Rn} OR FDEP {Rx} BY {Ry}", 0x64),
         ("{Rn} = {Rn} OR FDEP {Rx} BY {Ry} (SE)", 0x6C), ("{Rn} = BSET {Rx} BY {Ry}", 0xC0),
         ("{Rn} = BCLR {Rx} BY {Ry}", 0xC4), ("{Rn} = BTGL {Rx} BY {Ry}", 0xC8), ("BTST {Rx} BY {Ry}", 0xCC),
         ("{Rn} = EXP {Rx}", 0x80), ("{Rn} = EXP {Rx} (EX)", 0x84), ("{Rn} = LEFTZ {Rx}", 0x88),
         ("{Rn} = LEFTO {Rx}", 0x8C), ("{Rn} = FPACK {Fx}", 0x90), ("{Fn} = FUNPACK {Rx}", 0x94),
         ("BITDEP {Rx} BY {Ry}", 0x74), ("{Rn} = BITEXT {Ry}", 0x50), ("{Rn} = BITEXT {Ry} (NU)", 0x58),
         ("{Rn} = BFFWRP", 0x70), ("BFFWRP = {Ry}", 0x7C)]
# MULOP Encode Tables 18-7 and 18-8: 01yx f sel r a product, 10 MR+ and
# 11 MR-, sel 00 Rn, 01 Rn from MRB (accumulating forms), 10 MRF, 11
# MRB; SAT 0000 f sel s, RND 0001 1 sel s; MRF = 0 0x14, MRB = 0 0x16;
# the floating-point products 0x30 to 0x33.  MOD1's letters: first x,
# second y (S signed), F fractional, R rounded (MOD1 Encode Table);
# MOD2 and MOD3 f and s.  No modifier is (SSF) for a product, (SF) for
# SAT and RND ("(SF) is the default format for one-input operations, and
# (SSF) is the default format for two-input operations", Input Modes).
MOD1 = ["SSI", "SUI", "USI", "UUI", "SSF", "SUF", "USF", "UUF", "SSFR", "SUFR", "USFR", "UUFR"]
MOD2 = ["SI", "UI", "SF", "UF"]
MOD3 = ["SF", "UF"]
PRODUCT = [("{Rn} = {Rx} * {Ry}", 1, 0), ("MRF = {Rx} * {Ry}", 1, 2), ("MRB = {Rx} * {Ry}", 1, 3),
           ("{Rn} = MRF + {Rx} * {Ry}", 2, 0), ("{Rn} = MRB + {Rx} * {Ry}", 2, 1), ("MRF = MRF + {Rx} * {Ry}", 2, 2),
           ("MRB = MRB + {Rx} * {Ry}", 2, 3), ("{Rn} = MRF - {Rx} * {Ry}", 3, 0), ("{Rn} = MRB - {Rx} * {Ry}", 3, 1),
           ("MRF = MRF - {Rx} * {Ry}", 3, 2), ("MRB = MRB - {Rx} * {Ry}", 3, 3)]
SATRND = [("{Rn} = SAT MRF", 0), ("{Rn} = SAT MRB", 1), ("MRF = SAT MRF", 2), ("MRB = SAT MRB", 3)]
FMUL = [("{Fn} = {Fx} * {Fy}", 0x30), ("{Dn} = {Dx} * {Dy}", 0x31), ("{Dn} = {Dx} * {Fy}", 0x32),
        ("{Dn} = {Fx} * {Fy}", 0x33)]
# MRDATAMOVE Encode Table (Table 18-29): D-bit 16, opcode 15:12, Rn
# 11:8, the multifunction bit 22 (Table 18-4's MULTIFN, 1 000000 and 1
# 000001: board, insn_fuzz.py's MR moves).
MRREG = {"MR0F": 0, "MR1F": 1, "MR2F": 2, "MR0B": 4, "MR1B": 5, "MR2B": 6}


def mod1(m):
    x, y = m[0] == "S", m[1] == "S"
    f, r = m[2] == "F", m.endswith("R")
    return (y << 3) | (x << 2) | (f << 1) | r


def mul_op(top, sel, m):
    v = mod1(m)
    return (top << 6) | (((v >> 2) & 3) << 4) | (((v >> 1) & 1) << 3) | (sel << 1) | (v & 1)


# Short compute (Table 18-2, Figure 18-2, the opcode table after it):
# 1100 opcode[3:0] rn[3:0] rx[3:0], "one source register and one
# destination register must be identical": the first source.
SHORT = {"{Rn} = {Rx} + {Ry}": 0x0, "{Rn} = {Rx} - {Ry}": 0x1, "{Rn} = PASS {Rx}": 0x2, "COMP({Rx}, {Ry})": 0x3,
         "{Rn} = NOT {Rx}": 0x4, "{Rn} = {Rx} + 1": 0x5, "{Rn} = {Rx} - 1": 0x6,
         "{Rn} = {Rx} * {Ry} (SSI)": 0x7, "{Fn} = {Fx} + {Fy}": 0x8, "{Fn} = {Fx} - {Fy}": 0x9,
         "{Fn} = FLOAT {Rx}": 0xA, "COMP({Fx}, {Fy})": 0xB, "{Rn} = {Rx} AND {Ry}": 0xC,
         "{Rn} = {Rx} OR {Ry}": 0xD, "{Rn} = {Rx} XOR {Ry}": 0xE, "{Fn} = {Fx} * {Fy}": 0xF}


class Comp:
    """A compute: its text, its 23-bit field, the bits of the field the
    Programming Reference fixes, its coverage keys and its short (Type
    2c) parcel, if it has one."""
    __slots__ = ("text", "f", "mask", "keys", "short")

    def __init__(self, text, f, mask, keys, short=None):
        self.text, self.f, self.mask, self.keys, self.short = text, f, mask, keys, short


def fill(r, t, same=False):
    """A template's registers: (text, n, x, y, the fields it names); with
    same, x the register n is (a Type 2c form's)."""
    regs = {}
    named = set()
    for m in re.finditer(r"\{([RFD])([nxy])\}", t):
        kind, slot = m.group(1), m.group(2)
        named.add(slot)
        if slot not in regs:
            regs[slot] = (kind, 2 * r.randrange(8) if kind == "D" else r.randrange(16))
    if same and "n" in regs and "x" in regs and regs["n"][0] == regs["x"][0]:
        regs["x"] = regs["n"]
    def name(m):
        kind, v = regs[m.group(2)]
        return f"F{v + 1}:{v}" if kind == "D" else f"{kind}{v}"
    text = re.sub(r"\{([RFD])([nxy])\}", name, t)
    return text, regs.get("n", (0, 0))[1], regs.get("x", (0, 0))[1], regs.get("y", (0, 0))[1], named


def field(cu, op, n, x, y, named, mf=0):
    """Figure 18-1: mf 22, cu 21:20, opcode 19:12, rn 11:8, rx 7:4, ry 3:0;
    the mask clears the register fields the operation does not name."""
    f = (mf << 22) | (cu << 20) | (op << 12) | (n << 8) | (x << 4) | y
    mask = 0x7FFFFF
    for slot, bits in (("n", 0xF00), ("x", 0xF0), ("y", 0xF)):
        if slot not in named:
            mask &= ~bits
    return f, mask


def single(r):
    """A single-function compute (Table 18-1) of any unit."""
    k = r.randrange(9)
    if k <= 2:
        t, op = r.choice(ALU)
        sc = SHORT.get(t)
        # One in four of those with a short form two-operand, Rn = Rx op
        # Ry, the short form's (Type 2c, which is rare by chance: item 162).
        text, n, x, y, named = fill(r, t, sc is not None and r.random() < 0.25)
        f, mask = field(0, op, n, x, y, named)
        key = f"C:ALU:{op:02X}"
        short = None
        two = ("{Ry}" in t or "{Fy}" in t) and not t.startswith("COMP")
        if sc is not None and (not two or n == x):
            a, b = (x, y) if t.startswith("COMP") else (n, y) if two else (n, x)
            short = 0xC000 | (sc << 8) | (a << 4) | b
        return Comp(text, f, mask, [key], short)
    if k == 3:
        t, op = r.choice(SHIFT)
        text, n, x, y, named = fill(r, t)
        f, mask = field(2, op, n, x, y, named)
        return Comp(text, f, mask, [f"C:SHIFT:{op:02X}"])
    if k <= 5:
        t, top, sel = r.choice(PRODUCT)
        m = r.choice(MOD1 + [""])
        text, n, x, y, named = fill(r, t)
        text += f" ({m})" if m else ""
        f, mask = field(1, mul_op(top, sel, m or "SSF"), n, x, y, named)
        short = None
        if t == "{Rn} = {Rx} * {Ry}" and m == "SSI" and n == x:
            short = 0xC000 | (0x7 << 8) | (n << 4) | y
        return Comp(text, f, mask, [f"C:MUL:{t}", f"MOD1:{m or '-'}"], short)
    if k == 6:
        t, sel = r.choice(SATRND)
        rnd = r.random() < 0.5
        t = t.replace("SAT", "RND") if rnd else t
        m = r.choice((MOD3 if rnd else MOD2) + [""])
        text, n, x, y, named = fill(r, t)
        text += f" ({m})" if m else ""
        mm = m or "SF"
        s, fr = int(mm[0] == "S"), int(mm[1] == "F")
        op = (0x18 | (sel << 1) | s) if rnd else ((fr << 3) | (sel << 1) | s)
        f, mask = field(1, op, n, x, y, named)
        return Comp(text, f, mask, [f"C:MUL:{t}", f"MOD{3 if rnd else 2}:{m or '-'}"])
    if k == 7:
        if r.random() < 0.3:
            t, op = r.choice([("MRF = 0", 0x14), ("MRB = 0", 0x16)])
        else:
            t, op = r.choice(FMUL)
        text, n, x, y, named = fill(r, t)
        f, mask = field(1, op, n, x, y, named)
        short = 0xC000 | (0xF << 8) | (n << 4) | y if op == 0x30 and n == x else None
        return Comp(text, f, mask, [f"C:MUL:{t}"], short)
    mr = r.choice(sorted(MRREG))
    n, d = r.randrange(16), r.randrange(2)
    text = f"{mr} = R{n}" if d else f"R{n} = {mr}"
    return Comp(text, (1 << 22) | (d << 16) | (MRREG[mr] << 12) | (n << 8), 0x7FFF00,
                [f"C:MR:{mr}:{'to' if d else 'from'}"])


def multi(r):
    """A multifunction or dual add/subtract (Tables 18-3, 18-4; chapter
    25's list)."""
    xm, ym, xa, ya = r.randrange(4), r.randrange(4, 8), r.randrange(8, 12), r.randrange(12, 16)
    mm, a, s = r.randrange(16), r.randrange(16), r.randrange(16)
    # Tables 18-15/16 (Rm/Fm 15:12, Ra/Fa 11:8, xm 7:6, ym 5:4, xa 3:2, ya
    # 1:0); the operation numbers within each class follow chapter 25's
    # order (board, item 12).
    regs = (mm << 12) | (a << 8) | (xm << 6) | ((ym - 4) << 4) | ((xa - 8) << 2) | (ya - 12)
    fx = [(f"R{mm} = R{xm} * R{ym} (SSFR)", 0x04), (f"MRF = MRF + R{xm} * R{ym} (SSF)", 0x08),
          (f"R{mm} = MRF + R{xm} * R{ym} (SSFR)", 0x0C), (f"MRF = MRF - R{xm} * R{ym} (SSF)", 0x10),
          (f"R{mm} = MRF - R{xm} * R{ym} (SSFR)", 0x14)]
    fa = [(f"R{a} = R{xa} + R{ya}", 0), (f"R{a} = R{xa} - R{ya}", 1), (f"R{a} = (R{xa} + R{ya})/2", 2)]
    fl = [(f"F{a} = F{xa} + F{ya}", 0), (f"F{a} = F{xa} - F{ya}", 1), (f"F{a} = FLOAT R{xa} BY R{ya}", 2),
          (f"R{a} = FIX F{xa} BY R{ya}", 3), (f"F{a} = (F{xa} + F{ya})/2", 4), (f"F{a} = ABS F{xa}", 5),
          (f"F{a} = MAX(F{xa}, F{ya})", 6), (f"F{a} = MIN(F{xa}, F{ya})", 7)]
    k = r.randrange(7)
    if k == 0:
        (mt, mo), (at, ao) = r.choice(fx), r.choice(fa)
        mask = 0x7FFFFF & ~(0xF000 if mt.startswith("MRF") else 0)
        return Comp(f"{mt}, {at}", (1 << 22) | ((mo + ao) << 16) | regs, mask, [f"C:MF:{mo + ao:02X}"])
    if k == 1:
        at, ao = r.choice(fl)
        mask = 0x7FFFFF if "ABS" not in at else 0x7FFFFC
        return Comp(f"F{mm} = F{xm} * F{ym}, {at}", (1 << 22) | ((0x18 + ao) << 16) | regs, mask,
                    [f"C:MF:{0x18 + ao:02X}"])
    if k == 2:  # Table 18-18: Rs 19:16
        return Comp(f"R{mm} = R{xm} * R{ym} (SSFR), R{a} = R{xa} + R{ya}, R{s} = R{xa} - R{ya}",
                    (1 << 22) | (0b10 << 20) | (s << 16) | regs, 0x7FFFFF, ["C:MF:dual-R"])
    if k == 3:
        return Comp(f"F{mm} = F{xm} * F{ym}, F{a} = F{xa} + F{ya}, F{s} = F{xa} - F{ya}",
                    (1 << 22) | (0b11 << 20) | (s << 16) | regs, 0x7FFFFF, ["C:MF:dual-F"])
    if k == 4:
        # 64-bit (Tables 18-25, 18-27): Fm:n 15:12 and Fa:b 11:8 any pair,
        # Fx:y F1:0 or F3:2 in 7:6, Fz:w F5:4 or F7:6, Fp:q F9:8 or F11:10,
        # Fr:s F13:12 or F15:14 (00 and 10 each); Table 18-4's 1 00xx11
        # with xx 01 the add and 10 the subtract (board, item 4,
        # 2026-12-08: 3.0 + 1.0 and 3.0 - 1.0 in F11:10).
        dm, da = 2 * r.randrange(8), 2 * r.randrange(8)
        sx, sy, sp, sq = (2 * r.randrange(2) for _ in range(4))
        sub = r.randrange(2)
        d = lambda v: f"F{v + 1}:{v}"
        text = (f"{d(dm)} = {d(sx)} * {d(4 + sy)}, {d(da)} = {d(8 + sp)} {'-' if sub else '+'} {d(12 + sq)}")
        f = ((1 << 22) | ((0b001011 if sub else 0b000111) << 16) | (dm << 12) | (da << 8) | (sx << 6) | (sy << 4)
             | (sp << 2) | sq)
        return Comp(text, f, 0x7FFFFF, [f"C:MF64:{'sub' if sub else 'add'}"])
    # Dual add/subtract (Tables 18-3, 18-10, 18-13): 0111 / 1111 in 19:16,
    # Rs 15:12, Ra 11:8, Rx 7:4, Ry 3:0.
    x, y = r.randrange(16), r.randrange(16)
    p = "F" if k == 6 else "R"
    return Comp(f"{p}{a} = {p}{x} + {p}{y}, {p}{s} = {p}{x} - {p}{y}",
                ((0xF if p == "F" else 0x7) << 16) | (s << 12) | (a << 8) | (x << 4) | y, 0x7FFFFF,
                [f"C:DUAL:{p}"])


def any_compute(r):
    return multi(r) if r.random() < 0.2 else single(r)


# Shift immediate (Type 6a, Figure 18-3): shiftimm codes, bits 21:16:
# Table 18-9's shiftimm column for the shifts and bit ops; OR FDEP's rows
# there are one row low, and its shiftop column (0x64, 0x6C, shifted
# right two) and the board give 0x19 and 0x1B (item 12, 2026-12-07); the
# bit FIFO's 0x14 BITEXT, 0x16 BITEXT (NU), 0x1D BITDEP and 0x1F BFFWRP,
# where the table puts them a row off (board, 2026-12-07).
SHIFTIMM = {"LSHIFT": 0x00, "ASHIFT": 0x01, "ROT": 0x02, "OR LSHIFT": 0x08, "OR ASHIFT": 0x09,
            "FEXT": 0x10, "FDEP": 0x11, "FEXT SE": 0x12, "FDEP SE": 0x13, "OR FDEP": 0x19, "OR FDEP SE": 0x1B,
            "BSET": 0x30, "BCLR": 0x31, "BTGL": 0x32, "BTST": 0x33, "BITEXT": 0x14, "BITEXT NU": 0x16,
            "BITDEP": 0x1D, "BFFWRP": 0x1F}
# The constant of each (chapter 26): imm8c12 for the shifts, uimm5c12
# the bit ops, uimm6bit:uimm6len the fields, uimm12 the bit FIFO's
# count, uimm7c12 BFFWRP's pointer.
IMMKIND = {"LSHIFT": "imm8c12", "ASHIFT": "imm8c12", "ROT": "imm8c12", "OR LSHIFT": "imm8c12",
           "OR ASHIFT": "imm8c12", "BSET": "uimm5c12", "BCLR": "uimm5c12", "BTGL": "uimm5c12", "BTST": "uimm5c12",
           "BITEXT": "uimm12", "BITEXT NU": "uimm12", "BITDEP": "uimm12", "BFFWRP": "uimm7c12"}
RANGE = {"imm8c12": (-0x80, 0x7F), "uimm5c12": (0, 0x1F), "uimm6": (0, 0x3F), "uimm12": (0, 0xFFF),
         "uimm7c12": (0, 0x7F), "imm6": (-0x20, 0x1F), "imm7visa": (-0x40, 0x3F), "imm16visa": (-0x8000, 0x7FFF),
         "uimm16": (0, 0xFFFF), "imm23pc": (-0x400000, 0x3FFFFF), "imm24": (-0x800000, 0xFFFFFF),
         "imm24pc": (-0x800000, 0x7FFFFF), "imm32": (-0x80000000, 0xFFFFFFFF)}
# The PC-relative fields have chapter 26's signed ranges; an absolute
# address (imm24, Types 8a and 25a) is the chapter's -0x800000:0x7fffff
# or the same 24-bit word unsigned, 0x800000 to 0xFFFFFF: the sequencer's
# addresses are 24 bits, and the board's L2 code is at 0xB8xxxx (item 2,
# 2026-12-08); a 32-bit constant is a word, read signed or unsigned.


class Case:
    """A statement: its text, the 48-bit words the tables give for it
    (ISA) and the words of any width it may take in VISA code, each
    (bytes, word, mask: the bits the Programming Reference fixes), and
    its coverage keys.  No words at all: selas must refuse it.  isa_sec:
    it is ISA code only (Type 10a), assembled in an ISA section in both
    runs."""
    __slots__ = ("text", "isa", "visa", "keys", "isa_sec", "canon", "single", "nosemi", "reloc", "data", "isa_only",
                 "comp", "ex")

    def __init__(self, text, isa=(), visa=None, keys=(), isa_sec=False, single=False):
        self.text, self.canon = text, text
        self.isa = [(6, w, m) for w, m in isa]
        self.visa = list(self.isa) + list(visa or [])
        self.keys, self.isa_sec, self.single, self.nosemi = list(keys), isa_sec, single, False
        # reloc: the (symbol, addend) of the relocation it must carry;
        # data: a .VAR in a data section (its word); isa_only: no VISA run.
        self.reloc, self.data, self.isa_only = None, False, False
        # comp: the text of its compute (single, multifunction or dual),
        # as single() or multi() wrote it, if it has one.
        self.comp = None
        # ex: an exclusive access's 48-bit words for a part that has
        # exclusive access (EX_PROC), where PROC has none (NO_EX) and
        # selas must refuse it (`check_ex`).
        self.ex = None

    @property
    def bad(self):
        return not self.isa and not self.visa


def bad(text, *keys):
    return Case(text, keys=keys)


def vtop(w48, low7):
    """A 32-bit form that is its 48-bit type's bits 47:23 and seven bits
    below them where the compute was: 0111111 (Figures 14-2, 14-7, 14-15,
    14-16, 14-20), or BH and BHSE codes (Figures 14-7, 14-11)."""
    return (4, ((w48 >> 16) & 0xFFFFFF80) | low7, M32)


def v2b(cf, mask=0x7FFFFF):
    """Type 2b (Figure 14-4): 000000011 in 31:23 (board; the figure
    draws Type 2c's 1100), compute[22:0]."""
    return (4, (0b000000011 << 23) | cf, 0xFF800000 | mask)


# The exclusive widths of Types 3d and 14d: (EX) alone, or after a width
# in its group (EX, LWEX, BH, BHSE tables; Table 6-5 lists NW).
EX_WIDTHS = ["EX", "NW,EX", "LW,EX", "BW,EX", "BWSE,EX", "SW,EX", "SWSE,EX"]


def ex_fields(wd):
    """l, x, w and ex of a Type 3d or 14d width (BH, BHSE, EX, LWEX, BHEX and
    BHSEEX encode tables): w set for a normal or long word, l for LW or SW."""
    ex = int(wd.endswith("EX"))
    word = wd in ("EX", "NW,EX", "LW,EX")
    l = int(wd.startswith("SW") or wd.startswith("LW"))
    return l, int("SE" in wd), int(word), ex


class Gen:
    def __init__(self, r):
        self.r = r

    def reg(self, lo=0, hi=15):
        return self.r.randrange(lo, hi + 1)

    def num(self, v, bits=32):
        """A literal for v in a random spelling: decimal, hex, the 32-bit
        word of a negative value, or an expression with that value."""
        r = self.r
        k = r.randrange(9)
        if k == 0 or (v < 0 and k == 1):
            return str(v)
        if k == 2 and bits == 32:
            a = r.randrange(-1000, 1000)
            return r.choice([f"{v - a} + {a}" if a >= 0 else f"{v - a} - {-a}", f"({v + a}) - ({a})"])
        if k == 3 and v > 0 and v % 2 == 0:
            return r.choice([f"{v // 2} * 2", f"({v // 2}) << 1", f"2*{v // 2}"])
        if k == 4 and len(str(abs(v))) < 8:
            return "0" * r.randrange(1, 3) + str(v) if v >= 0 else f"-0{-v}"
        if v < 0:
            return r.choice([f"-0x{-v:X}", f"-0x{-v:x}", f"0x{v & M32:X}" if bits == 32 and v >= -(1 << 31) else f"-{-v}",
                             f"- {-v}", f"-({-v})"])
        return r.choice([f"0x{v:X}", f"0x{v:x}", str(v), f"0X{v:X}", f"(0x{v:X})"])

    def cond(self, p=0.6):
        """(code, text, key): no condition (31) or one of the IF table's."""
        if self.r.random() < p:
            return 31, "", "IF:-"
        c = self.r.choice(sorted(COND))
        return COND[c], f"IF {c} ", f"IF:{c}"

    def edge(self, kind, signed_word=True):
        """A value of an immediate field: at its limits, one past (and
        out of range), or inside.  (value, in range, key)."""
        r = self.r
        lo, hi = RANGE[kind]
        e = r.randrange(8)
        if e == 0:
            return lo, True, f"IMM:{kind}:min"
        if e == 1:
            return hi, True, f"IMM:{kind}:max"
        if e == 2:
            return lo - 1, False, f"IMM:{kind}:min-1"
        if e == 3:
            return hi + 1, False, f"IMM:{kind}:max+1"
        if e == 4 and kind != "imm32":
            return r.choice([1 << 32, -(1 << 31) - 1, 1 << 40, (1 << 32) + 1]), False, f"IMM:{kind}:wide"
        return r.randrange(lo, hi + 1), True, f"IMM:{kind}:in"

    # ----------------------------------------------------------------
    # The types

    def t2a(self):
        """Type 2a (Figure 14-3): 0x01 in 47:40 (board: the figure repeats
        Type 1's fixed bits), the condition in 37:33, compute[22:0]; Type
        2b without a condition, Type 2c where Table 18-2 has it."""
        r = self.r
        c = any_compute(r)
        self.ctext = c.text
        cv, ct, ck = self.cond()
        w = (0x01 << 40) | (cv << 33) | c.f
        visa = []
        if cv == 31:
            visa.append(v2b(c.f, c.mask))
            if c.short is not None:
                visa.append((2, c.short, 0xFFFF))
        return Case(ct + c.text, [(w, 0xFFFFFF800000 | c.mask)], visa, ["T2a:" + ("cond" if ct else "-"), ck] + c.keys)

    def comp_opt(self, p=0.5):
        """An optional compute beside a move or branch: (text, field, mask, keys)."""
        if self.r.random() < p:
            return "", 0, 0x7FFFFF, ["comp:-"]
        c = any_compute(self.r)
        self.ctext = c.text
        return c.text + ", ", c.f, c.mask, c.keys + ["comp:+"]

    def t1a(self):
        """Type 1a (Figure 14-1): 001 dmd dmi dmm pmd dmdreg pmi pmm pmdreg
        compute; Type 1b without the compute (Figure 14-2: Type 1a's 47:23,
        0111111 in 22:16)."""
        r = self.r
        ct2, cf, cm, ck = self.comp_opt()
        dd, pd = r.randrange(2), r.randrange(2)
        di, dm, pi, pm = self.reg(0, 7), self.reg(0, 7), self.reg(0, 7), self.reg(0, 7)
        dr, pr = self.reg(), self.reg()
        dmv = f"DM(I{di}, M{dm}) = {rf(r, dr, True)}" if dd else f"{rf(r, dr, True)} = DM(I{di}, M{dm})"
        pmv = f"PM(I{pi + 8}, M{pm + 8}) = {rf(r, pr, True)}" if pd else f"{rf(r, pr, True)} = PM(I{pi + 8}, M{pm + 8})"
        keys = [f"T1a:dmd{dd}", f"T1a:pmd{pd}"] + ck
        # Two loads may name the PM one first (Tables 14-1 to 14-3); no
        # table writes a store PM first.
        if r.random() < 0.06:
            return r.choice(([bad(ct2 + pmv + ", " + dmv, "NEG:T1a:pm-first")] if dd or pd else [])
                            + [bad("IF EQ " + ct2 + dmv + ", " + pmv, "NEG:T1a:cond"),
                               bad(ct2 + dmv.replace(f"M{dm})", f"M{dm + 8})") + ", " + pmv, "NEG:T1a:dag"),
                               bad(ct2 + dmv + ", " + pmv.replace(f"PM(I{pi + 8}", f"PM(I{pi}"), "NEG:T1a:dag"),
                               bad(ct2 + dmv.replace("DM(I", "DM(M").replace(f", M{dm})", f", I{dm})") + ", " + pmv,
                                   "NEG:T1a:premodify")])
        w = ((1 << 45) | (dd << 44) | (di << 41) | (dm << 38) | (pd << 37) | (dr << 33) | (pi << 30) | (pm << 27)
             | (pr << 23) | cf)
        visa = []
        if not ct2:
            visa.append((4, (1 << 29) | (dd << 28) | (di << 25) | (dm << 22) | (pd << 21) | (dr << 17) | (pi << 14)
                         | (pm << 11) | (pr << 7) | 0x3F, M32))
        text = ct2 + dmv + ", " + pmv
        if not dd and not pd and r.random() < 0.5:
            text = ct2 + pmv + ", " + dmv
            keys.append("T1a:pm-first")
        return Case(text, [(w, 0xFFFFFF800000 | cm)], visa, keys)

    def t3a(self):
        """Type 3a (ACCESS Encode Table; the figure is Type 1a's): 010 u i
        m cond g d l ureg compute.  A store, or a post-modify load, takes
        no register of its own DAG (UREGXDAG1, UREGXDAG2)."""
        r = self.r
        g, d, u, lw = r.randrange(2), r.randrange(2), r.randrange(2), r.randrange(2)
        i, m = self.reg(0, 7), self.reg(0, 7)
        cv, ct, ck = self.cond()
        ct2, cf, cm, cks = self.comp_opt()
        pool = UNAMES if (not d and not u) else XDAG[g]
        reg = rf(r, self.reg(), True) if r.random() < 0.5 else sreg(r, pool)
        mem = f"{'PM' if g else 'DM'}({'I%d, M%d' % (i + 8 * g, m + 8 * g) if u else 'M%d, I%d' % (m + 8 * g, i + 8 * g)})"
        text = ct + ct2 + (f"{mem} = {reg}" if d else f"{reg} = {mem}") + (" (LW)" if lw else "")
        keys = [f"T3a:u{u}g{g}d{d}l{lw}", ck, f"UR:T3a.{'st' if d else 'ld'}:{reg}" if reg in UREG else "SP:pair"] + cks
        if r.random() < 0.08:
            own = r.choice(sorted(DAG2 if g else DAG1))
            return r.choice([
                bad(ct + ct2 + (f"{mem} = {own}" if d else f"{own} = {mem}" if u else f"{mem} = {own}") +
                    (" (LW)" if lw else ""), "NEG:T3a:own-dag"),
                bad(text.replace(f"I{i + 8 * g}", f"I{i + 8 * (1 - g)}"), "NEG:T3a:dag"),
                bad(ct + ct2 + (f"{mem} = PC" if d else f"PC = {mem}"), "NEG:T3a:pc") if not d else
                bad(ct + ct2 + f"FADDR = {mem}", "NEG:T3a:readonly"),
                bad(text + r.choice([" (DB)", " (SSF)", " (LW, LW)", " (EX) (EX)", " X"] + ([" (LW)"] if lw else [])),
                    "NEG:T3a:suffix"),
                bad(ct + ct2 + (f"{mem} = {r.choice(NOTSRC)}" if d else f"{r.choice(NOTREG)} = {mem}"),
                    "NEG:T3a:notreg")])
        if reg in READONLY and not d:
            return Case(text, keys=[f"NEG:UR:T3a.ld:{reg}"])
        # Type 3a: 010 u i m cond g d l ureg compute.
        w = ((2 << 45) | (u << 44) | (i << 41) | (m << 38) | (cv << 33) | (g << 32) | (d << 31) | (lw << 30)
             | (ucode(reg) << 23) | cf)
        visa = []
        if not ct2:
            # Type 3b (Figure 14-7, ACCESS and BH tables): 01111 in 22:18,
            # w x 11 for a word (and for (LW), l 1).
            visa.append(vtop(w, 0x3F))
            if u and not g and not lw and cv == 31 and ucode(reg) < 16:
                # Type 3c (Figure 14-8): 1001 dmi dmm d 1 dreg.
                visa.append((2, 0x9000 | (i << 9) | (m << 6) | (d << 5) | 0x10 | ucode(reg), 0xFFFF))
        return Case(text, [(w, 0xFFFFFF800000 | cm)], visa, keys)

    def t3d(self):
        """Type 3d (Figure 14-9): a data register by bytes or shorts
        through Ii, Mm, or exclusive; 22:19 0110, ex 18, w 17, x 16, l in
        bit 30."""
        r = self.r
        wd = r.choice(["BW", "BWSE", "SW", "SWSE"] + EX_WIDTHS)
        d = 0 if "SE" in wd else r.randrange(2)
        g, u = r.randrange(2), r.randrange(2)
        i, m, n = self.reg(0, 7), self.reg(0, 7), self.reg()
        cv, ct, ck = self.cond()
        mem = f"{'PM' if g else 'DM'}({'I%d, M%d' % (i + 8 * g, m + 8 * g) if u else 'M%d, I%d' % (m + 8 * g, i + 8 * g)})"
        # The register is a UREG (Type 3d's ACCESS Encode Table: UREG for a
        # pre-modify load, UREGXDAG1 or UREGXDAG2 for a store or a
        # post-modify load), as Type 3a's; read-only ones load nothing.
        pool = UNAMES if (not d and not u) else XDAG[g]
        dn = n
        reg = rf(r, n) if r.random() < 0.5 else sreg(r, pool)
        n = UREG[reg]
        text = ct + (f"{mem} = {reg} ({wd})" if d else f"{reg} = {mem} ({wd})")
        l, x, ww, ex = ex_fields(wd)
        keys = [f"T3d:u{u}g{g}d{d}:{wd}", ck]
        if reg in READONLY and not d:
            return Case(text, keys=keys + [f"NEG:UR:T3d.ld:{reg}"])
        if r.random() < 0.1:
            # No compute with (EX) (Semaphores), and no Type 4 form; no
            # SE on a store; a width twice.
            return r.choice([bad(f"R{(dn + 1) % 16} = R{dn} + R{dn}, " + text[len(ct):], "NEG:T3d:compute"),
                             bad(text.replace(f"M{m + 8 * g}", "3"), "NEG:T3d:imm") if ex else None,
                             bad(f"{mem} = R{dn} ({r.choice(['BWSE', 'SWSE', 'BWSE,EX', 'SWSE,EX'])})", "NEG:T3d:store-se"),
                             bad(text.replace(f"({wd})", f"({wd},{wd})"), "NEG:T3d:twice"),
                             bad(text.replace(f"({wd})", f"({wd}) ({wd})"), "NEG:T3d:twice"),
                             bad(text.replace(f"({wd})", r.choice(["(BW,SW)", "(LW,SW)", "(EX,BW)", "(SE)", "(BWEX)",
                                                                   "(LW,LW,EX)", "(NW,LW)"])), "NEG:T3d:width")])
        w = ((2 << 45) | (u << 44) | (i << 41) | (m << 38) | (cv << 33) | (g << 32) | (d << 31)
             | (l << 30) | (n << 23) | (0b0110 << 19) | (ex << 18) | (ww << 17) | (x << 16))
        visa = []
        # Type 3b (Figure 14-7; BH and BHSE tables: (bw) l0 x0 w0, (bwse)
        # l0 x1 w0, (sw) l1 x0 w0, (swse) l1 x1 w0); it has no ex, so an
        # exclusive access is 48 bits in VISA code too.
        if not ex:
            visa.append(vtop(w, 0x3C | x))
        if ex and NO_EX:
            c = Case(text, keys=keys)
            c.ex = [(w, FULL)]
            return c
        return Case(text, [(w, FULL)], visa, keys)

    def t4a(self):
        """Type 4a (Figure 14-10): 0110 i g d u cond data[5] data[4:0] dreg
        compute; Type 4b without the compute, Types 15a and 15b for the
        same pre-modify access."""
        r = self.r
        g, d, u = r.randrange(2), r.randrange(2), r.randrange(2)
        i, n = self.reg(0, 7), self.reg()
        v, ok, ik = self.edge("imm6")
        if not ok and not u and r.random() < 0.7:
            v, ok, ik = r.randrange(-32, 32), True, "IMM:imm6:in"
        cv, ct, ck = self.cond()
        ct2, cf, cm, cks = self.comp_opt()
        ir = f"I{i + 8 * g}"
        mem = f"{'PM' if g else 'DM'}({ir + ', ' + self.num(v, 6) if u else self.num(v, 6) + ', ' + ir})"
        text = ct + ct2 + (f"{mem} = {rf(r, n, True)}" if d else f"{rf(r, n, True)} = {mem}")
        keys = [f"T4a:g{g}d{d}u{u}", ck, ik] + cks
        if not ok:
            if u:
                return Case(text, keys=keys + ["NEG:T4a:imm6"])
            if ct2 or ct:
                # A pre-modify by more than six bits is Type 15a, which has
                # no condition and no compute.
                return Case(text, keys=keys + ["NEG:T4a:imm6-15a"])
            return None
        if r.random() < 0.06:
            return r.choice([bad(text + " (LW)", "NEG:T4a:lw") if u or ct or ct2 else None,
                             bad(text + " (BW) (BW)", "NEG:T4a:twice"),
                             bad(text.replace(ir, f"I{i + 8 * (1 - g)}"), "NEG:T4a:dag"),
                             bad(ct + ct2 + (f"{mem} = I3" if d else f"I3 = {mem}"), "NEG:T4a:ureg") if u or ct or ct2 else None])
        w4 = ((0b0110 << 44) | (i << 41) | (g << 40) | (d << 39) | (u << 38) | (cv << 33)
              | (((v >> 5) & 1) << 32) | ((v & 0x1F) << 27) | (n << 23) | cf)
        isa = [(w4, 0xFFFFFF800000 | cm)]
        visa = []
        if not ct2:
            # Type 4b (Figure 14-11): 0111 in 22:19, l x w 111 for a word.
            visa.append(vtop(w4, 0x3F))
            if u == 0 and cv == 31:
                # Type 15b, the same access (Figure 16-4): 1001 i d l 0 g
                # 01000, 00 ureg[6:0] data[6:0].
                visa.append((4, (0b1001 << 28) | (i << 25) | (d << 24) | (g << 21) | (0b01000 << 16)
                             | (n << 7) | (v & 0x7F), M32))
        if u == 0 and not ct2 and cv == 31:
            # The same access is Type 15a too (data32, Ii), a choice either
            # table allows.
            isa.append(((0b101 << 45) | (g << 44) | (i << 41) | (d << 40) | (n << 32) | (v & M32), FULL))
        return Case(text, isa, visa, keys)

    def t4d(self):
        """Type 4d (Figure 14-12): sub-word through Ii, data6; 22:19 0110,
        l 18, w 17, x 16."""
        r = self.r
        wd = r.choice(["BW", "BWSE", "SW", "SWSE"])
        d = 0 if wd.endswith("SE") else r.randrange(2)
        g, u = r.randrange(2), r.randrange(2)
        i, n = self.reg(0, 7), self.reg()
        v, ok, ik = self.edge("imm6")
        cv, ct, ck = self.cond()
        ir = f"I{i + 8 * g}"
        mem = f"{'PM' if g else 'DM'}({ir + ', ' + self.num(v, 6) if u else self.num(v, 6) + ', ' + ir})"
        text = ct + (f"{mem} = {rf(r, n)} ({wd})" if d else f"{rf(r, n)} = {mem} ({wd})")
        keys = [f"T4d:g{g}d{d}u{u}:{wd}", ck, ik]
        if not ok:
            return Case(text, keys=keys + ["NEG:T4d:imm6"])
        if r.random() < 0.05:
            return r.choice([bad("R0 = R0 + R1, " + text[len(ct):], "NEG:T4d:compute"),
                             bad(text.replace(f"({wd})", f"({wd},EX)"), "NEG:T4d:ex")])
        l, x = int(wd.startswith("SW")), int(wd.endswith("SE"))
        w = ((0b0110 << 44) | (i << 41) | (g << 40) | (d << 39) | (u << 38) | (cv << 33)
             | (((v >> 5) & 1) << 32) | ((v & 0x1F) << 27) | (n << 23) | (0b0110 << 19) | (l << 18) | (x << 16))
        # Type 4b (Figure 14-11; BH and BHSE: (bw) l0 x0 w0, (sw) l1 x0 w0,
        # (bwse) l0 x1 w0, (swse) l1 x1 w0).
        return Case(text, [(w, FULL)], [vtop(w, 0x38 | (l << 2) | x)], keys)

    def t5a(self):
        """Type 5a, a move (Figure 14-13): 01110 src[6:2] cond src[1] (32)
        src[0] (31) dst (29:23) compute; Type 5b without the compute
        (Figure 14-15: Type 5a's 47:23, 0111111 in 22:16 as every 32-bit
        form without its compute has it; board, the figure draws 0000000)."""
        r = self.r
        cv, ct, ck = self.cond()
        ct2, cf, cm, cks = self.comp_opt()
        dst, src = sreg(r, UNAMES), sreg(r, UNAMES)
        if r.random() < 0.3:
            dst = rf(r, self.reg())
        if r.random() < 0.3:
            src = rf(r, self.reg())
        text = ct + ct2 + f"{dst} = {src}"
        keys = [ck, f"UR:T5a.dst:{dst}", f"UR:T5a.src:{src}"] + cks
        if dst in READONLY:
            return Case(text, keys=[ck, f"NEG:UR:T5a.dst:{dst}"] + cks)
        if r.random() < 0.05:
            return r.choice([bad(text + r.choice([" (LW)", " (DB)", " (NW)", " X", ","]), "NEG:T5a:suffix"),
                             bad(ct + ct2 + f"{dst} = {r.choice(NOTSRC)}", "NEG:T5a:notreg"),
                             bad(ct + ct2 + f"{r.choice(NOTREG)} = {src}", "NEG:T5a:notreg")])
        sv, dv = UREG[src], UREG[dst]
        w = ((0b01110 << 43) | ((sv >> 2) << 38) | (cv << 33) | (((sv >> 1) & 1) << 32) | ((sv & 1) << 31)
             | (dv << 23) | cf)
        visa = []
        if not ct2:
            visa.append((4, (0b01110 << 27) | ((sv >> 2) << 22) | (cv << 17) | (((sv >> 1) & 1) << 16)
                         | ((sv & 1) << 15) | (dv << 7) | 0x3F, M32))
        return Case(text, [(w, 0xFFFFFF800000 | cm)], visa, keys)

    def t5swap(self):
        """Type 5a, a swap (Figure 14-14): 011110 cdreg[3:0] (41:38) cond
        (37:33) dreg[3:0] (26:23) compute; Type 5b swap without the
        compute (Figure 14-16: 0111111 in 22:16)."""
        r = self.r
        cv, ct, ck = self.cond()
        ct2, cf, cm, cks = self.comp_opt()
        a, b = self.reg(), self.reg()
        sn = f"{'SF' if r.random() < 0.3 else 'S'}{b}"
        text = ct + ct2 + f"{rf(r, a)} <-> {sn}"
        keys = ["T5a.swap", ck] + cks
        if r.random() < 0.1:
            return r.choice([bad(ct + ct2 + f"{sn} <-> R{a}", "NEG:T5swap:order"),
                             bad(ct + ct2 + f"R{a} <-> R{b}", "NEG:T5swap:class"),
                             bad(ct + ct2 + f"S{a} <-> S{b}", "NEG:T5swap:class"),
                             bad(ct + ct2 + f"I{a} <-> S{b}", "NEG:T5swap:class"),
                             bad(ct + ct2 + f"R{a} <- S{b}", "NEG:T5swap:op"),
                             bad(text + " (LW)", "NEG:T5swap:suffix")])
        w = (0b011110 << 42) | (b << 38) | (cv << 33) | (a << 23) | cf
        visa = [vtop(w, 0x3F)] if not ct2 else []
        return Case(text, [(w, 0xFFFFFF800000 | cm)], visa, keys)

    def t6a(self):
        """Type 6a (Figures 14-18, 14-17): an immediate shift, bit, field
        or bit FIFO operation (Figure 18-3: dataex 30:27, shiftimm 21:16,
        data 15:8, rn 7:4, rx 3:0), alone (0x02 in 47:40, board) or with
        a DM or PM move (100 i m cond g d dataex dreg)."""
        r = self.r
        mem = r.random() < 0.4
        n, x = self.reg(), self.reg()
        kind = r.choice(sorted(SHIFTIMM))
        cv, ct, ck = self.cond()
        ik = IMMKIND.get(kind, "uimm6")
        keys = [f"C:SHIFTIMM:{kind}", ck, "T6a:" + ("mem" if mem else "-")]
        used_n, used_x = True, True
        if kind in ("FEXT", "FDEP", "FEXT SE", "FDEP SE", "OR FDEP", "OR FDEP SE"):
            p, pok, pk = self.edge("uimm6")
            ln, lok, lk = self.edge("uimm6")
            ok = pok and lok
            keys += [pk, lk]
            d12 = (ln << 6) | p  # uimm6len:uimm6bit (Figure 18-3)
            base, se = kind.replace(" SE", ""), " (SE)" if kind.endswith("SE") else ""
            lit = f"{self.num(p)}:{self.num(ln)}"
            text = (f"R{n} = R{n} {base} R{x} BY {lit}{se}" if base.startswith("OR")
                    else f"R{n} = {base} R{x} BY {lit}{se}")
        else:
            c, ok, k = self.edge(ik)
            keys.append(k)
            lit = self.num(c)
            if ik == "imm8c12":
                d12 = c & 0xFFF  # imm8c12: the sign in dataex (Register Types; board)
                if ok and c < 0 and r.random() < 0.2:
                    lit = f"0x{c & M32:X}"
            else:
                d12 = c & 0xFFF
            if kind in ("BITEXT", "BITEXT NU", "BITDEP") and r.random() < 0.3:
                lit = f"({lit})"
            if kind.startswith("OR"):
                text = f"R{n} = R{n} {kind} R{x} BY {lit}"
            elif kind == "BTST":
                text, used_n = f"BTST R{x} BY {lit}", False
            elif kind == "BITEXT":
                text, used_x = f"R{n} = BITEXT {lit}", False
            elif kind == "BITEXT NU":
                text, used_x = f"R{n} = BITEXT {lit} (NU)", False
            elif kind == "BITDEP":
                text, used_n = f"BITDEP R{x} BY {lit}", False
            elif kind == "BFFWRP":
                text, used_n, used_x = f"BFFWRP = {lit}", False, False
            else:
                text = f"R{n} = {kind} R{x} BY {lit}"
        # The general forms take RFREG (chapter 23: RFREG = lshift RFREG by
        # imm8c12, btst RFREG by uimm5c12, ...): F names too.
        text = re.sub(r"\bR(\d+)\b", lambda q: rf(r, int(q.group(1))), text)
        if not used_n:
            n = 0
        if not used_x:
            x = 0
        if mem:
            g, d, i, m, dreg = r.randrange(2), r.randrange(2), self.reg(0, 7), self.reg(0, 7), self.reg()
            mv = (f"{'PM' if g else 'DM'}(I{i + 8 * g}, M{m + 8 * g}) = {rf(r, dreg)}" if d
                  else f"{rf(r, dreg)} = {'PM' if g else 'DM'}(I{i + 8 * g}, M{m + 8 * g})")
            text = ct + text + ", " + mv
            keys.append(f"T6a:g{g}d{d}")
            w = ((0b1000 << 44) | (i << 41) | (m << 38) | (cv << 33) | (g << 32) | (d << 31) | ((d12 >> 8) << 27)
                 | (dreg << 23) | (SHIFTIMM[kind] << 16) | ((d12 & 0xFF) << 8) | (n << 4) | x)
        else:
            text = ct + text
            w = (0x02 << 40) | (cv << 33) | ((d12 >> 8) << 27) | (SHIFTIMM[kind] << 16) | ((d12 & 0xFF) << 8) | (n << 4) | x
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.05:
            return r.choice([bad(text + " (SE)", "NEG:T6a:suffix") if "FEXT" not in kind and "FDEP" not in kind else None,
                             bad("R0 = R1 + R2, " + text, "NEG:T6a:compute"),
                             bad(text + ", R1 = DM(I0, 3)", "NEG:T6a:imm-move")])
        return Case(text, [(w, FULL)], [], keys)

    def t7a(self):
        """Type 7a (Figure 14-19): 0x04 in 47:40, g 38, cond, is 32:30, m
        29:27, compute; idis (26:24) is the destination XOR the source,
        (NW) bit 39 and (SW) bit 23 (board, item 12); a width only on the
        assignment (MODIFY Encode Table, Type 7a).  Type 7b without the
        compute and the width (Figure 14-20: Type 7a's 47:24, 00111111 in
        23:16)."""
        r = self.r
        g, i, m, dst = r.randrange(2), self.reg(0, 7), self.reg(0, 7), self.reg(0, 7)
        cv, ct, ck = self.cond()
        ct2, cf, cm, cks = self.comp_opt()
        width = r.choice(["", "", " (NW)", " (SW)"])
        ir, mr, dr = f"I{i + 8 * g}", f"M{m + 8 * g}", f"I{dst + 8 * g}"
        assign = r.random() < 0.6
        body = (f"{dr} = MODIFY ({ir}, {mr})" if assign else f"MODIFY ({ir}, {mr})") + width
        keys = [f"T7a:g{g}:{'assign' if assign else 'bare'}:{width.strip(' ()') or '-'}", ck] + cks
        if not assign:
            dst = i
            if width:
                return Case(ct + ct2 + body, keys=keys + ["NEG:T7a:bare-width"])
        if r.random() < 0.06:
            return r.choice([bad(ct + ct2 + body.replace(mr, f"M{m + 8 * (1 - g)}"), "NEG:T7a:dag"),
                             bad(ct + ct2 + body.replace(f"{dr} =", f"I{dst + 8 * (1 - g)} ="), "NEG:T7a:dag")
                             if assign else None,
                             bad(ct + ct2 + body + " (BW)", "NEG:T7a:width"),
                             bad(ct + ct2 + body + " (NW) (NW)", "NEG:T7a:width"),
                             bad(ct + ct2 + f"{dr} = MODIFY ({ir}, {mr}) (LW)", "NEG:T7a:width"),
                             bad(ct + ct2 + f"M{dst} = MODIFY ({ir}, {mr})", "NEG:T7a:class")])
        nw, sw = int(width == " (NW)"), int(width == " (SW)")
        visa = []
        if not ct2 and not width:
            visa.append((4, (0x04 << 24) | (g << 22) | (cv << 17) | (i << 14) | (m << 11) | ((dst ^ i) << 8)
                         | 0x3F, M32))
        w = ((0x04 << 40) | (nw << 39) | (g << 38) | (cv << 33) | (i << 30) | (m << 27) | ((dst ^ i) << 24)
             | (sw << 23) | cf)
        return Case(ct + ct2 + body, [(w, 0xFFFFFF800000 | cm)], visa, keys)

    def t7d(self):
        """Type 7d (Figure 14-21): 0x04 in 47:40, 1 in 39, g 38, cond 37:33,
        is[2] 32, is[1:0] 31:30, breg 28, toby 27, idis 26:24 (the
        destination XOR the source, as Type 7a's: board, item 4,
        2026-12-08, `I1 = B2W(I2)` writes I1 and leaves I2), 1 in 23,
        compute; the ACONV Encode Table's rows."""
        r = self.r
        g, breg, toby = r.randrange(2), r.randrange(2), r.randrange(2)
        s, dst = self.reg(0, 7), self.reg(0, 7)
        cv, ct, ck = self.cond()
        ct2, cf, cm, cks = self.comp_opt()
        c = "B" if breg else "I"
        op = "W2B" if toby else "B2W"
        text = ct + ct2 + f"{c}{dst + 8 * g} = {op}({c}{s + 8 * g})"
        keys = [f"T7d:{c}{op}g{g}", ck] + cks
        if r.random() < 0.1:
            return r.choice([bad(ct + ct2 + f"{c}{dst + 8 * g} = {op}({c}{s + 8 * (1 - g)})", "NEG:T7d:dag"),
                             bad(ct + ct2 + f"{c}{dst + 8 * g} = {op}({'I' if breg else 'B'}{s + 8 * g})", "NEG:T7d:class"),
                             bad(ct + ct2 + f"M{dst + 8 * g} = {op}(M{s + 8 * g})", "NEG:T7d:class"),
                             bad(ct + ct2 + f"{op}({c}{s + 8 * g})", "NEG:T7d:bare"),
                             bad(text + " (NW)", "NEG:T7d:suffix")])
        w = ((0x04 << 40) | (1 << 39) | (g << 38) | (cv << 33) | ((s >> 2) << 32) | ((s & 3) << 30) | (breg << 28)
             | (toby << 27) | ((dst ^ s) << 24) | (1 << 23) | cf)
        return Case(text, [(w, 0xFFFFFF800000 | cm)], [], keys)

    # ----------------------------------------------------------------
    # Group II

    def mods(self, opts, allowed):
        """A branch modifier list: (text, set) for opts, in a random order."""
        r = self.r
        if not opts:
            return "", set()
        o = list(opts)
        r.shuffle(o)
        return " (" + r.choice([", ", ",", " ,"]).join(o) + ")", set(opts)

    def bad_mods(self, allowed):
        """A modifier list no table row has: a word twice, a combination,
        separate parentheses, an empty list, a modifier of another
        instruction."""
        r = self.r
        every = ["DB", "LA", "CI", "LR", "NW", "SW", "LW", "F", "SSF", "EX", "SE"]
        k = r.randrange(5)
        if k == 0:
            a = r.choice(sorted(allowed))
            return f" ({a}, {a})"
        if k == 1:
            a, b = r.sample(sorted(allowed) if len(allowed) > 1 else ["DB", "DB"], 2)
            return f" ({a}) ({b})"
        if k == 2:
            return r.choice([" ()", " ( )", " (,)", " (DB,)"])
        return f" ({r.choice([m for m in every if m not in allowed])})"

    def t8a(self):
        """Type 8a (Figure 15-1): 0000011 r b a cond, j 26, ci 24, addr
        23:0; the JUMP Encode Table's rows; ADDR imm24 or (PC, imm24pc)."""
        r = self.r
        b, rel = r.randrange(2), r.randrange(2)
        cv, ct, ck = self.cond()
        rows = [[], ["CI"], ["DB"], ["DB", "CI"], ["LA"], ["DB", "LA"]] if not b else [[], ["DB"]]
        opts = r.choice(rows)
        a, ok, ik = self.edge("imm24pc" if rel else "imm24")
        tgt = f"(PC, {self.num(a, 24)})" if rel else self.num(a, 24)
        mt, ms = self.mods(opts, rows)
        op = "CALL" if b else "JUMP"
        text = ct + f"{op} {tgt}" + mt
        keys = [f"T8a:b{b}r{rel}:{','.join(sorted(opts)) or '-'}", ck, ik]
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.1:
            allowed = {"DB", "LA", "CI"} if not b else {"DB"}
            return bad(ct + f"{op} {tgt}" + self.bad_mods(allowed), f"NEG:T8a:mods{b}")
        w = ((0b0000011 << 41) | (rel << 40) | (b << 39) | (("LA" in ms) << 38) | (cv << 33) | (("DB" in ms) << 26)
             | (("CI" in ms) << 24) | (a & 0xFFFFFF))
        return Case(text, [(w, FULL)], [], keys)

    def t9a(self):
        """Type 9a (Figure 15-2): 0000100 rel b a cond pmi pmm j e ci
        compute, with rel the offset where pmi and pmm are (ADDRCLAUSE
        Encode Table); Type 9b without the compute (Figure 15-3: Type 9a's
        47:24, and bits 23:16 0x3F, board; the figure draws 0); a
        PC-relative branch without a compute is Type 8a's too."""
        r = self.r
        b, i, m = r.randrange(2), self.reg(0, 7), self.reg(0, 7)
        cv, ct, ck = self.cond()
        rows = [[], ["CI"], ["DB"], ["DB", "CI"], ["LA"], ["DB", "LA"]] if not b else [[], ["DB"]]
        opts = r.choice(rows)
        rel = int(r.random() < 0.4)
        off, ok, ik = self.edge("imm6") if rel else (0, True, "IMM:-")
        if rel and not ok and r.random() < 0.7:
            off, ok, ik = r.randrange(-32, 32), True, "IMM:imm6:in"
        tgt, f = (f"(PC, {self.num(off, 6)})", off & 0x3F) if rel else (f"(M{m + 8}, I{i + 8})", (i << 3) | m)
        ct2, cf, cm, cks = self.comp_opt()
        # ELSE with or without a condition (the cond 11111 rows with
        # COMPUTECLAUSE's `, else COMPUTE`).
        e = int(bool(ct2) and r.random() < 0.5)
        mt, ms = self.mods(opts, rows)
        op = "CALL" if b else "JUMP"
        text = ct + f"{op} {tgt}" + mt + ((", " + ("ELSE " if e else "") + ct2[:-2]) if ct2 else "")
        keys = [f"T9a:b{b}rel{rel}:{','.join(sorted(opts)) or '-'}", ck, ik, f"T9a:e{e}"] + cks
        if not ok:
            if ct2:
                return Case(text, keys=keys + ["NEG:T9a:imm6"])
            return None  # Type 8a's (PC, reladdr24)
        if r.random() < 0.1:
            allowed = {"DB", "LA", "CI"} if not b else {"DB"}
            return r.choice([
                bad(ct + f"{op} {tgt}" + self.bad_mods(allowed) + ((", " + ct2[:-2]) if ct2 else ""), f"NEG:T9a:mods{b}"),
                bad(ct + f"{op} {tgt}" + mt + ", ELSE", "NEG:T9a:else-empty"),
                bad(ct + f"{op} (I{i + 8}, M{m + 8})" + mt, "NEG:T9a:order"),
                bad(ct + f"{op} (M{m}, I{i + 8})" + mt, "NEG:T9a:dag"),
                bad(ct + f"{op} (M{m + 8}, I{i})" + mt, "NEG:T9a:dag"),
                bad(ct + f"{op} {tgt}" + mt + ", ELSE ELSE R0 = R1", "NEG:T9a:else2"),
                bad(ct + f"{op} {tgt}" + mt + ", R0 = R1, R2 = R3", "NEG:T9a:two")])
        w = ((0b0000100 << 41) | (rel << 40) | (b << 39) | (("LA" in ms) << 38) | (cv << 33) | (f << 27)
             | (("DB" in ms) << 26) | (e << 25) | (("CI" in ms) << 24) | cf)
        isa = [(w, 0xFFFFFF800000 | cm)]
        visa = []
        if not ct2 and not rel:
            visa.append((4, (0b0000100 << 25) | (b << 23) | (("LA" in ms) << 22) | (cv << 17) | (i << 14)
                         | (m << 11) | (("DB" in ms) << 10) | (("CI" in ms) << 8) | 0x3F, M32))
        if not ct2 and rel:
            visa.append((4, (0b0000100 << 25) | (1 << 24) | (b << 23) | (("LA" in ms) << 22) | (cv << 17)
                         | ((off & 0x3F) << 11) | (("DB" in ms) << 10) | (("CI" in ms) << 8) | 0x3F, M32))
            isa.append(((0b0000011 << 41) | (1 << 40) | (b << 39) | (("LA" in ms) << 38) | (cv << 33)
                        | (("DB" in ms) << 26) | (("CI" in ms) << 24) | (off & 0xFFFFFF), FULL))
        return Case(text, isa, visa, keys)

    def t10a(self):
        """Type 10a (Figure 15-4): 11 rel d dmi dmm cond pmi pmm (rel: the
        offset) dreg compute: IF cond JUMP (Md, Ic) or (PC, imm6), ELSE
        an optional compute and a DM move.  ISA code only."""
        r = self.r
        pi, pm, di, dm, dreg, d = self.reg(0, 7), self.reg(0, 7), self.reg(0, 7), self.reg(0, 7), self.reg(), r.randrange(2)
        cv, ct, ck = self.cond(0.2)  # Type 10a's syntax table has cond 11111 too
        ct2, cf, cm, cks = self.comp_opt()
        mv = f"DM(I{di}, M{dm}) = {rf(r, dreg)}" if d else f"{rf(r, dreg)} = DM(I{di}, M{dm})"
        rel = r.randrange(2)
        if rel:
            off, ok, ik = self.edge("imm6")
            jt, jf = f"(PC, {self.num(off, 6)})", off & 0x3F
        else:
            off, ok, ik = 0, True, "IMM:-"
            jt, jf = f"(M{pm + 8}, I{pi + 8})", (pi << 3) | pm
        text = ct + f"JUMP {jt}, ELSE " + ct2 + mv
        keys = [f"T10a:rel{rel}d{d}", ck, ik] + cks
        if not ok:
            return Case(text, keys=keys, isa_sec=True)
        if r.random() < 0.08:
            return r.choice([
                bad(text, "NEG:T10a:visa"),  # selas refuses it in VISA space
                bad(ct + f"JUMP {jt}, " + ct2 + mv, "NEG:T10a:noelse"),
                bad(ct + f"CALL {jt}, ELSE " + ct2 + mv, "NEG:T10a:call"),
                bad(ct + f"JUMP {jt} (DB), ELSE " + ct2 + mv, "NEG:T10a:mods"),
                bad(ct + f"JUMP {jt}, ELSE " + ct2 + mv.replace("DM(", "PM("), "NEG:T10a:pm"),
                bad(ct + f"JUMP {jt}, ELSE " + ct2 + mv + " (LW)", "NEG:T10a:lw"),
                bad(ct + f"JUMP {jt}, ELSE " + ct2 + mv.replace(f"I{di}, M{dm}", f"M{dm}, I{di}"), "NEG:T10a:premod"),
                bad(ct + f"JUMP {jt}, ELSE " + ct2 + f"I3 = DM(I{di}, M{dm})", "NEG:T10a:ureg")])
        w = ((0b11 << 46) | (rel << 45) | (d << 44) | (di << 41) | (dm << 38) | (cv << 33) | (jf << 27)
             | (dreg << 23) | cf)
        return Case(text, [(w, 0xFFFFFF800000 | cm)], [], keys, isa_sec=True)

    def t11a(self):
        """Type 11a (Figure 15-5): 0000101 x cond, j 26, e 25, lr 24,
        compute; RETURN Encode Table: RTS, (LR), (DB), (DB,LR), RTI,
        RTI (DB); Type 11c without the compute (Figure 15-6: x 8, 1 in 7,
        j 6, cond 5:1, lr 0, 0000101 in 15:9, Type 11a's; board, the figure
        draws 1100000)."""
        r = self.r
        x = r.randrange(2)
        cv, ct, ck = self.cond()
        rows = [[], ["DB"], ["LR"], ["DB", "LR"]] if not x else [[], ["DB"]]
        opts = r.choice(rows)
        ct2, cf, cm, cks = self.comp_opt()
        mt, ms = self.mods(opts, rows)
        op = "RTI" if x else "RTS"
        e = int(bool(ct2) and r.random() < 0.5)
        text = ct + op + mt + ((", " + ("ELSE " if e else "") + ct2[:-2]) if ct2 else "")
        keys = [f"T11a:{op}:{','.join(sorted(opts)) or '-'}", ck, f"T11a:e{e}"] + cks
        if r.random() < 0.1:
            allowed = {"DB", "LR"} if not x else {"DB"}
            return r.choice([bad(ct + op + self.bad_mods(allowed), f"NEG:T11a:mods{x}"),
                             bad(ct + op + mt + ", ELSE ELSE R0 = R1 + R2", "NEG:T11a:else2"),
                             bad(ct + op + " (PC, 3)", "NEG:T11a:target"),
                             bad(ct + op + mt + ", DM(I0, M0) = R0", "NEG:T11a:move")])
        visa = []
        if not ct2:
            visa.append((2, (0b0000101 << 9) | (x << 8) | 0x80 | (("DB" in ms) << 6) | (cv << 1) | ("LR" in ms), 0xFFFF))
        w = ((0b0000101 << 41) | (x << 40) | (cv << 33) | (("DB" in ms) << 26) | (e << 25) | (("LR" in ms) << 24) | cf)
        return Case(text, [(w, 0xFFFFFF800000 | cm)], visa, keys)

    def t12a(self):
        """Type 12a: LCNTR = uimm16 (Figure 15-7: 00001100 data[15:0] in
        39:24, mode 23, reladdr 22:0) or a ureg (Figure 15-8: 00001101
        ureg 38:32), DO (PC, imm23pc) UNTIL LCE, (F) the mode."""
        r = self.r
        ureg = r.random() < 0.5
        f = r.randrange(2)
        rel, rok, rk = self.edge("imm23pc")
        if ureg and not rok and r.random() < 0.8:
            rel, rok, rk = r.randrange(-0x400000, 0x400000), True, "IMM:imm23pc:in"
        if ureg:
            u = r.choice(UNAMES)
            n, nok, nk = 0, True, f"UR:T12a:{u}"
            lc = u
        else:
            n, nok, nk = self.edge("uimm16")
            lc = self.num(n)
        text = f"LCNTR = {lc}, DO (PC, {self.num(rel, 24)}) UNTIL LCE" + (" (F)" if f else "")
        keys = [f"T12a:{'ureg' if ureg else 'imm'}:mode{f}", nk, rk]
        if not (rok and nok):
            return Case(text, keys=keys)
        if r.random() < 0.1:
            bt = r.choice(["FOREVER", "EQ", "NOT LCE", "LCE (FX)", "LCE (F) (F)", "LCE (DB)", "LCE (F, F)", "LCE ()",
                           "TRUE", "LCE (LA)"])
            return r.choice([bad(f"LCNTR = {lc}, DO (PC, {self.num(rel, 24)}) UNTIL {bt}", "NEG:T12a:term"),
                             bad("IF EQ " + text, "NEG:T12a:cond"),
                             bad("R0 = R1 + R2, " + text, "NEG:T12a:compute"),
                             bad(f"LCNTR = {lc}, DO (PC, {self.num(rel, 24)})", "NEG:T12a:until"),
                             bad(f"LCNTR = {lc} DO (PC, {self.num(rel, 24)}) UNTIL LCE", "NEG:T12a:comma"),
                             bad(f"LCNTR = {r.choice(NOTSRC)}, DO (PC, 3) UNTIL LCE", "NEG:T12a:notreg")])
        if ureg:
            w = (0x0D << 40) | (UREG[u] << 32) | (f << 23) | (rel & 0x7FFFFF)
        else:
            w = (0x0C << 40) | (n << 24) | (f << 23) | (rel & 0x7FFFFF)
        return Case(text, [(w, FULL)], [], keys, single=True)

    def t13a(self):
        """Type 13a (Figure 15-9): 00001110 term (37:33), mode 23, reladdr;
        DO (PC, imm23pc) UNTIL a TERM Encode Table row, (F) the mode."""
        r = self.r
        c = r.choice(sorted(TERM))
        f = r.randrange(2)
        rel, ok, rk = self.edge("imm23pc")
        text = f"DO (PC, {self.num(rel, 24)}) UNTIL {c}" + (" (F)" if f else "")
        keys = [f"TERM:{c}", f"T13a:mode{f}", rk]
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.1:
            return r.choice([bad(f"DO (PC, {self.num(rel, 24)}) UNTIL {r.choice(BAD_TERM)}", "NEG:T13a:term"),
                             bad("IF EQ " + text, "NEG:T13a:cond"),
                             bad(f"DO (PC, {self.num(rel, 24)}) UNTIL {c} (F) (F)", "NEG:T13a:mods"),
                             bad(f"DO (PC, {self.num(rel, 24)}) UNTIL {c} ({r.choice(['DB', 'LA', 'FX', 'F,F', ''])})",
                                 "NEG:T13a:mods"),
                             bad(f"DO (PC, {self.num(rel, 24)})", "NEG:T13a:until")])
        return Case(text, [((0x0E << 40) | (TERM[c] << 33) | (f << 23) | (rel & 0x7FFFFF), FULL)], [], keys, single=True)

    # ----------------------------------------------------------------
    # Group III

    def t14a(self):
        """Type 14a (Figure 16-1): 000100 g d l ureg addr32."""
        r = self.r
        g, d, lw = r.randrange(2), r.randrange(2), r.randrange(2)
        u = r.choice(UNAMES) if r.random() < 0.7 else rf(r, self.reg())
        a, ok, ik = self.edge("imm32")
        mem = f"{'PM' if g else 'DM'}({self.num(a)})"
        text = (f"{mem} = {u}" if d else f"{u} = {mem}") + (" (LW)" if lw else "")
        keys = [f"T14a:g{g}d{d}l{lw}", ik, f"UR:T14a.{'st' if d else 'ld'}:{u}"]
        if not d and u in READONLY:
            return Case(text, keys=[f"NEG:UR:T14a.ld:{u}"])
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.06:
            return r.choice([bad("IF EQ " + text, "NEG:T14a:cond"), bad("R0 = R1 + R2, " + text, "NEG:T14a:compute"),
                             bad(text + " (LW)" if lw else text + " (DB)", "NEG:T14a:suffix"),
                             bad(f"{mem} = {r.choice(NOTSRC)}", "NEG:T14a:notreg")])
        return Case(text, [((0x04 << 42) | (g << 41) | (d << 40) | (lw << 39) | (UREG[u] << 32) | (a & M32), FULL)],
                    [], keys)

    def t14d(self):
        """Type 14d (Figure 16-2): 0001101 d ex l w x dreg addr32; l x w
        from the BHSE table (bw 0 0 0, bwse 0 1 0, sw 1 0 0, swse 1 1 0),
        and the EX, LWEX, BHEX and BHSEEX tables (ex 1; w 1 for a word)."""
        r = self.r
        wd = r.choice(["BW", "BWSE", "SW", "SWSE"] + EX_WIDTHS)
        d = 0 if "SE" in wd else r.randrange(2)
        n = self.reg()
        a, ok, ik = self.edge("imm32")
        text = f"DM({self.num(a)}) = {rf(r, n)} ({wd})" if d else f"{rf(r, n)} = DM({self.num(a)}) ({wd})"
        l, x, w, ex = ex_fields(wd)
        keys = [f"T14d:d{d}:{wd}", ik]
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.1:
            # No PM and no condition on Type 14d (its syntax summary).
            return r.choice([bad(text.replace("DM(", "PM("), "NEG:T14d:pm"), bad("IF EQ " + text, "NEG:T14d:cond"),
                             bad(text.replace(f"R{n}", f"I{n}").replace(f"F{n}", f"I{n}"), "NEG:T14d:ureg"),
                             bad(f"DM({self.num(a)}) = R{n} ({r.choice(['BWSE', 'SWSE'])})", "NEG:T14d:store-se")])
        word = (0x0D << 41) | (d << 40) | (ex << 39) | (l << 38) | (w << 37) | (x << 36) | (n << 32) | (a & M32)
        if ex and NO_EX:
            c = Case(text, keys=keys)
            c.ex = [(word, FULL)]
            return c
        return Case(text, [(word, FULL)], [], keys)

    def t15a(self):
        """Type 15a (Figure 16-3): 101 g i d l ureg data32; Type 15b for
        an imm7visa (Figure 16-4: 1001 i d l 0 g 01000, 00 ureg data7).  A
        store takes no register of its own DAG (UREGXDAG1, UREGXDAG2)."""
        r = self.r
        g, d, lw = r.randrange(2), r.randrange(2), r.randrange(2)
        i = self.reg(0, 7)
        v, ok, ik = self.edge("imm7visa" if r.random() < 0.3 else "imm32")
        reg = sreg(r, XDAG[g] if d else UNAMES) if r.random() < 0.6 else rf(r, self.reg())
        mem = f"{'PM' if g else 'DM'}({self.num(v)}, I{i + 8 * g})"
        text = (f"{mem} = {reg}" if d else f"{reg} = {mem}") + (" (LW)" if lw else "")
        keys = [f"T15a:g{g}d{d}l{lw}", f"UR:T15a.{'st' if d else 'ld'}:{reg}"]
        if not d and reg in READONLY:
            return Case(text, keys=[f"NEG:UR:T15a.ld:{reg}"])
        if ik.startswith("IMM:imm7visa") and not ok:
            ok, ik = -(1 << 31) <= v < (1 << 32), "IMM:imm7visa:past"
        keys.append(ik)
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.08:
            own = r.choice(sorted(DAG2 if g else DAG1))
            sv = (v & M32) - (1 << 32) if (v & M32) >= 1 << 31 else (v & M32)
            t4 = -32 <= sv < 32 and not lw and ucode(reg) < 16  # Type 4a's, which has a condition
            return r.choice([bad(f"{mem} = {own}" + (" (LW)" if lw else ""), "NEG:T15a:own-dag"),
                             bad("IF EQ " + text, "NEG:T15a:cond") if not t4 else None,
                             bad(text.replace(f"I{i + 8 * g})", f"I{i + 8 * (1 - g)})"), "NEG:T15a:dag"),
                             bad(text.replace(f"I{i + 8 * g})", f"M{i + 8 * g})"), "NEG:T15a:mreg")])
        visa = []
        sv = (v & M32) - (1 << 32) if (v & M32) >= 1 << 31 else (v & M32)  # the word, read signed
        if -64 <= sv < 64:
            visa.append((4, (0b1001 << 28) | (i << 25) | (d << 24) | (lw << 23) | (g << 21) | (0b01000 << 16)
                         | (UREG[reg] << 7) | (v & 0x7F), M32))
        w = ((0b101 << 45) | (g << 44) | (i << 41) | (d << 40) | (lw << 39) | (UREG[reg] << 32) | (v & M32))
        isa = [(w, FULL)]
        if -32 <= sv < 32 and not lw and UREG[reg] < 16:
            v = sv
            # Type 4a, the same pre-modify access (Figure 14-10), and 4b.
            w4 = ((0b0110 << 44) | (i << 41) | (g << 40) | (d << 39) | (31 << 33) | (((v >> 5) & 1) << 32)
                  | ((v & 0x1F) << 27) | (UREG[reg] << 23))
            isa.append((w4, 0xFFFFFF800000))
            visa.append(vtop(w4, 0x3F))
        return Case(text, isa, visa, keys)

    def t16a(self):
        """Type 16a (Figure 16-5): 1001 i m g 000 sl by data32 (imm32f);
        Type 16b for an imm16visa (Figure 16-6: 1001 i m g 00100,
        data16)."""
        r = self.r
        g, i, m = r.randrange(2), self.reg(0, 7), self.reg(0, 7)
        fl = r.random() < 0.15
        if fl:
            v, lit, ok, ik = self.float_lit()
        else:
            v, ok, ik = self.edge("imm32")
            lit = self.num(v)
        text = f"{'PM' if g else 'DM'}(I{i + 8 * g}, M{m + 8 * g}) = {lit}"
        keys = [f"T16a:g{g}", ik]
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.15:
            # Figure 16-5's sl (bit 33) and by (bit 32), (SW) and (BW), trap
            # ILOPI on the board: no such form (item 40).
            return r.choice([bad(text + r.choice([" (SW)", " (BW)", " (SWSE)", " (BWSE)", " (LW)"]), "NEG:T16a:width"),
                             bad("IF EQ " + text, "NEG:T16a:cond"),
                             bad(f"{'PM' if g else 'DM'}(M{m + 8 * g}, I{i + 8 * g}) = {lit}", "NEG:T16a:premod"),
                             bad(f"{'PM' if g else 'DM'}(I{i + 8 * g}, {self.num(3)}) = {lit}", "NEG:T16a:imm"),
                             bad(f"{'PM' if g else 'DM'}(I{i + 8 * (1 - g)}, M{m + 8 * g}) = {lit}", "NEG:T16a:dag")])
        sv = (v & M32) - (1 << 32) if (v & M32) >= 1 << 31 else (v & M32)
        visa = []
        if -0x8000 <= sv < 0x8000:
            visa.append((4, (0b1001 << 28) | (i << 25) | (m << 22) | (g << 21) | (0b00100 << 16) | (sv & 0xFFFF), M32))
        return Case(text, [((0b1001 << 44) | (i << 41) | (m << 38) | (g << 37) | (v & M32), FULL)], visa, keys)

    def float_lit(self):
        """A floating-point literal (imm32f) and its IEEE single word
        (IEEE Single-Precision Floating-Point Data Format): (word, text,
        in range, key).  One that rounds to infinity, or to zero from a
        value that is not zero, is out of range."""
        r = self.r
        import struct
        k = r.randrange(10)
        if k == 0:
            return 0x7F7FFFFF, r.choice(["3.4028234663852886e38", "3.40282346e38", "3.4028235E+38"]), True, "FLT:max"
        if k == 1:
            return 0, r.choice(["3.5e38", "1e39", "-3.41e38", "1e300", "3.4028236e38"]), False, "FLT:overflow"
        if k == 2:
            return 0x00000001, r.choice(["1.401298464324817e-45", "1.4e-45", "1.40129846e-45"]), True, "FLT:denorm-min"
        if k == 3:
            return 0x00800000, r.choice(["1.1754943508222875e-38", "1.17549435E-38"]), True, "FLT:norm-min"
        if k == 4:
            return 0, r.choice(["1e-46", "7e-46", "-1e-50"]), False, "FLT:underflow"
        if k == 5:
            return 0x80000000, r.choice(["-0.0", "-0.", "-.0", "-0e0"]), True, "FLT:negzero"
        if k == 6:
            v = r.choice([0.5, 1.5, 2.0, 0.1, 1e-40, 100.25, 0.75])
            s = r.choice([repr(v), f"{v:e}", f"{v:E}"])
            if v == 0.5:
                s = r.choice([s, ".5", "0.5", "5e-1", "5.0E-1"])
            return struct.unpack("<I", struct.pack("<f", v))[0], s, True, "FLT:value"
        if k == 7:
            v = -r.choice([0.5, 1.5, 2.0, 3.25])
            return struct.unpack("<I", struct.pack("<f", v))[0], repr(v), True, "FLT:neg"
        if k == 8:
            return 0x40A00000, r.choice(["5.", "5.0", "5e0", "5E+0", "50e-1"]), True, "FLT:value"
        v = r.uniform(-1e6, 1e6)
        f = struct.unpack("<f", struct.pack("<f", v))[0]
        return struct.unpack("<I", struct.pack("<f", v))[0], repr(f), True, "FLT:value"

    def t17a(self):
        """Type 17a (Figure 16-7): 00001111 ureg data32 (imm32f); Type 17b
        for an imm16visa (Figure 16-8: 000011111 in 31:23, board, the
        figure draws Type 16b's 1001; ureg[6:0], data16 sign-extended)."""
        r = self.r
        u = r.choice(UNAMES)
        fl = r.random() < 0.2
        if fl:
            v, lit, ok, ik = self.float_lit()
        else:
            v, ok, ik = self.edge("imm32")
            lit = self.num(v)
        text = f"{u} = {lit}"
        keys = [f"UR:T17a:{u}", ik]
        if u in READONLY:
            return Case(text, keys=[f"NEG:UR:T17a:{u}"])
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.05:
            return r.choice([bad("IF EQ " + text, "NEG:T17a:cond"), bad(text + " (LW)", "NEG:T17a:suffix"),
                             bad("R0 = R1 + R2, " + text, "NEG:T17a:compute"),
                             bad(f"{r.choice(NOTREG)} = {lit}", "NEG:T17a:notreg")])
        sv = (v & M32) - (1 << 32) if (v & M32) >= 1 << 31 else (v & M32)
        visa = []
        if -0x8000 <= sv < 0x8000:
            visa.append((4, (0b000011111 << 23) | (UREG[u] << 16) | (sv & 0xFFFF), M32))
        return Case(text, [((0x0F << 40) | (UREG[u] << 32) | (v & M32), FULL)], visa, keys)

    # ----------------------------------------------------------------
    # Group IV

    def t18a(self):
        """Type 18a (Figure 17-1): 00010100 bop (39:37) sreg (35:32) data32
        (imm32c, no label); BOP Encode Table."""
        r = self.r
        ops = {"SET": 0, "CLR": 1, "TGL": 2, "TST": 4, "XOR": 5}
        op = r.choice(sorted(ops))
        sreg = r.choice(sorted(SYSREG))
        v, ok, ik = self.edge("imm32")
        lit = self.num(v)
        text = f"BIT {op} {sreg} {lit}"
        keys = [f"T18a:{op}", f"SYSREG:{sreg}", ik]
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.08:
            return r.choice([bad(f"BIT {r.choice(['AND', 'OR', 'NOT', 'MOV', 'SETX', 'ST'])} {sreg} {lit}", "NEG:T18a:bop"),
                             bad(f"BIT {op} {r.choice(['R0', 'I0', 'M3', 'LCNTR', 'PX', 'S1', 'CURLCNTR', 'PC'])} {lit}",
                                 "NEG:T18a:notsys"),
                             bad("IF EQ " + text, "NEG:T18a:cond"), bad(f"BIT {op} {sreg}", "NEG:T18a:nodata"),
                             bad(f"BIT {op} {sreg} ext.", "NEG:T18a:label"), bad(f"BIT {op} {sreg}, {lit}", "NEG:T18a:comma"),
                             bad(text + " (LW)", "NEG:T18a:suffix")])
        # A switch of MODE1.PEYEN goes in a file of its own: selas refuses
        # most instructions in the slot after it (the board runs that slot
        # in either mode), and the statement after it in a batch is any.
        peyen = sreg == "MODE1" and op in ("SET", "CLR", "TGL") and v & (1 << 21)
        return Case(text, [((0x14 << 40) | (ops[op] << 37) | (SYSREG[sreg] << 32) | (v & M32), FULL)], [], keys,
                    single=bool(peyen))

    def t19a(self):
        """Type 19a: MODIFY by an immediate (Figure 17-2: 000101 sc w g
        idis is data32, idis 0 for the same register: board; BH Encode
        Table, Type 19a: sc 10 w 0 none, 01 0 (SW), 01 1 (NW), a width on
        the assignment only) or BITREV (Figure 17-3 draws Type 18a's fixed
        bits: 000101 10 1 g idis is data32, board, item 40)."""
        r = self.r
        g, i, dst = r.randrange(2), self.reg(0, 7), self.reg(0, 7)
        rev = r.random() < 0.3
        v, ok, ik = self.edge("imm32")
        ireg, dreg = f"I{i + 8 * g}", f"I{dst + 8 * g}"
        assign = r.random() < 0.5
        width = "" if rev else r.choice(["", "", " (NW)", " (SW)"])
        op = "BITREV" if rev else "MODIFY"
        lit = self.num(v)
        text = (f"{dreg} = {op} ({ireg}, {lit})" if assign else f"{op} ({ireg}, {lit})") + width
        keys = [f"T19a:{op}:g{g}:{'assign' if assign else 'bare'}:{width.strip(' ()') or '-'}", ik]
        if not assign:
            dst = i
            if width:
                return Case(text, keys=keys + ["NEG:T19a:bare-width"])
        if not ok:
            return Case(text, keys=keys)
        if r.random() < 0.08:
            return r.choice([bad("IF EQ " + text, "NEG:T19a:cond"), bad("R0 = R1 + R2, " + text, "NEG:T19a:compute"),
                             bad(text.replace(f"{dreg} =", f"I{dst + 8 * (1 - g)} =") if assign else text + " (BW)",
                                 "NEG:T19a:dag"),
                             bad(f"{dreg} = BITREV ({ireg}, {lit}) (NW)", "NEG:T19a:bitrev-width"),
                             bad(f"{op} (M{i}, {lit})", "NEG:T19a:class"),
                             bad(f"{op} ({ireg}, {lit}) (BW)", "NEG:T19a:width")])
        sc, w = {"": (2, 0), " (NW)": (1, 1), " (SW)": (1, 0)}[width]
        if rev:
            sc, w = 2, 1
        return Case(text, [((0x05 << 42) | (sc << 40) | (w << 39) | (g << 38) | ((dst ^ i) << 35) | (i << 32)
                            | (v & M32), FULL)], [], keys)

    def t20a(self):
        """Type 20a (Figure 17-4): 00010111 lpu lpo spu spo ppu ppo fc
        (39:33), l1ii 31, l1dwb 30, l1di 29, l1pwb 28, l1pi 27; pushes or
        pops of the stacks, a push not with a pop, the cache operations
        alone ("may not be combined with any other"), a DM and a PM line
        operation of one kind (its syntax summary; the DMCACHE table's
        second "writeback dm_cache" is FLUSH, as PMCACHE's and the
        summary's)."""
        r = self.r
        if r.random() < 0.35:
            cache = {"INVALIDATE I_CACHE": 1 << 31, "INVALIDATE DM_CACHE": 1 << 29, "WRITEBACK DM_CACHE": 1 << 30,
                     "FLUSH DM_CACHE": 3 << 29, "INVALIDATE PM_CACHE": 1 << 27, "WRITEBACK PM_CACHE": 1 << 28,
                     "FLUSH PM_CACHE": 3 << 27}
            kind = r.choice(["INVALIDATE", "WRITEBACK", "FLUSH"])
            k = r.randrange(4)
            if kind == "INVALIDATE" and r.random() < 0.3:
                ops = ["INVALIDATE I_CACHE"]
            elif k == 0:
                ops = [f"{kind} DM_CACHE"]
            elif k == 1:
                ops = [f"{kind} PM_CACHE"]
            else:
                ops = [f"{kind} DM_CACHE", f"{kind} PM_CACHE"]
                r.shuffle(ops)
            keys = ["T20a:" + "+".join(sorted(ops))]
            if r.random() < 0.15:
                other = r.choice(["PUSH LOOP", "POP STS", "FLUSH CACHE", "INVALIDATE I_CACHE", "WRITEBACK DM_CACHE",
                                  "INVALIDATE PM_CACHE", "FLUSH DM_CACHE", ops[0]])
                pair = len(ops) == 1 and other.split()[0] == kind and other.split()[1] != ops[0].split()[1] \
                    and "I_CACHE" not in other + ops[0]
                return r.choice([bad(", ".join(ops + [other]) if other not in ops and not pair else ops[0] + ", " + ops[0],
                                     "NEG:T20a:cache-combined"),
                                 bad("IF EQ " + ", ".join(ops), "NEG:T20a:cond"),
                                 bad(f"{r.choice(['WRITEBACK', 'FLUSH'])} {r.choice(['L1_CACHE', 'DMCACHE', 'CACHE_DM', 'I_CACHE', 'PM'])}",
                                     "NEG:T20a:cache-name") if kind != "INVALIDATE" else bad("INVALIDATE CACHE", "NEG:T20a:cache-name"),
                                 bad(", ".join(ops) + " (DB)", "NEG:T20a:suffix")])
            w = 0x17 << 40
            for o in ops:
                w |= cache[o]
            return Case(", ".join(ops), [(w, FULL)], [], keys)
        bits = {"PUSH LOOP": 39, "POP LOOP": 38, "PUSH STS": 37, "POP STS": 36, "PUSH PCSTK": 35, "POP PCSTK": 34,
                "FLUSH CACHE": 33}
        ops = r.sample(sorted(bits), r.randrange(1, 5))
        keys = ["T20a:" + o for o in ops]
        if any(o.startswith("PUSH") for o in ops) and any(o.startswith("POP") for o in ops):
            return Case(", ".join(ops), keys=["NEG:T20a:push-pop"])
        if r.random() < 0.08:
            o = r.choice(ops)
            return r.choice([bad(", ".join(ops + [o]), "NEG:T20a:twice"), bad("IF EQ " + ", ".join(ops), "NEG:T20a:cond"),
                             bad(", ".join(ops) + ", R0 = R1", "NEG:T20a:compute"),
                             bad(r.choice(["PUSH", "POP", "PUSH LOOP STS", "PUSH MODE1", "POP PC", "FLUSH",
                                           "PUSH LOOP,", "PUSH STS PUSH LOOP"]), "NEG:T20a:name")])
        w = 0x17 << 40
        for o in ops:
            w |= 1 << bits[o]
        return Case(", ".join(ops), [(w, FULL)], [], keys)

    def misc(self):
        """Types 21a NOP (Figure 17-5: 0; 21c 0x0001, Figure 17-6), 22a
        IDLE and EMUIDLE (Figure 17-7: bit 39, emu 38; Figure 17-8 draws
        21c's fixed bits, so IDLE would be NOP's 0x0001: 0x0081 halts the
        core on the board as IDLE does, no trap, no next instruction, and
        EMUIDLE is it with emu, bit 6; item 4, 2026-12-08), 25a CJUMP (Figures 17-9, 17-10:
        00011000, bit 34 (DB), bit 38 PC-relative, addr24 or reladdr24),
        RFRAME (Type 25c only, 0x1901: board; no 48-bit word), 26a SYNC
        (Figure 17-13: bit 38)."""
        r = self.r
        k = r.randrange(7)
        if k == 0:
            return Case("NOP", [(0, FULL)], [(2, 0x0001, 0xFFFF)], ["T21a"])
        if k == 1:
            emu = r.randrange(2)
            return Case("EMUIDLE" if emu else "IDLE", [((1 << 39) | (emu << 38), FULL)],
                        [(2, 0x00C1 if emu else 0x0081, 0xFFFF)], [f"T22a:emu{emu}"])
        if k == 2:
            return Case("SYNC", [(1 << 38, FULL)], [], ["T26a"])
        if k == 3:
            c = Case("RFRAME", [], [(2, 0x1901, 0xFFFF)], ["T25a:rframe"])
            return c
        if k == 4:
            rel = r.randrange(2)
            a, ok, ik = self.edge("imm24pc" if rel else "imm24")
            tgt = f"(PC, {self.num(a, 24)})" if rel else self.num(a, 24)
            text = f"CJUMP {tgt} (DB)"
            keys = [f"T25a:cjump:r{rel}", ik]
            if not ok:
                return Case(text, keys=keys)
            return Case(text, [((0x18 << 40) | (rel << 38) | (1 << 34) | (a & 0xFFFFFF), FULL)], [], keys)
        # Forms no table has: a condition, a compute, a modifier, an
        # operand.
        return r.choice([
            bad(r.choice(["IF EQ NOP", "IF NOT SZ NOP", "NOP (DB)", "NOP, NOP", "R0 = R1 + R2, NOP", "NOP R0", "NOP NOP",
                          "NOP 3"]), "NEG:T21a"),
            bad(r.choice(["IF EQ IDLE", "IDLE (DB)", "IDLE 3", "R0 = R1, IDLE", "EMUIDLE, NOP", "IDLE16"]), "NEG:T22a"),
            bad(r.choice(["IF EQ SYNC", "SYNC (DB)", "SYNC, NOP", "SYNC 1"]), "NEG:T26a"),
            bad(r.choice(["IF EQ RFRAME", "RFRAME (DB)", "RFRAME, NOP", "RFRAME 1", "CFRAME"]), "NEG:T25a:rframe"),
            bad(r.choice(["CJUMP 0x100", "CJUMP (PC, 4)", "IF EQ CJUMP 0x10 (DB)", "CJUMP 0x10 (LA)", "CJUMP 0x10 (DB, LA)",
                          "CJUMP (M8, I8) (DB)", "CJUMP 0x10 (DB) (DB)", "CJUMP 0x10 (DB, DB)", "CALL CJUMP 3 (DB)"]),
                "NEG:T25a:cjump")])

    # ----------------------------------------------------------------
    # Symbols and data

    def labels(self):
        """Symbols where the tables allow a label (chapter 26's
        allow_label): an external one is the field's 0, or its offset,
        with a relocation against it (selas's object format); a label of
        the same section after the instruction is a PC-relative distance,
        1 in ISA code (the next 48-bit word).  imm32c (Type 18a) and the
        shift counts take none."""
        r = self.r
        n = r.choice([0, 0, 4, -8, 0x7FFFFFFF, 0x7FFFFF, 0x800000, -0x800000, -0x800001])
        sym = "ext." if not n else f"ext. {'+' if n > 0 else '-'} {abs(n)}"
        k = r.randrange(11)
        def case(text, w, key, mask=FULL):
            # A 24-bit address's offset is imm24 read signed, the
            # relocation's addend.
            if key in ("LBL:T8a", "LBL:T25a") and not -0x800000 <= n <= 0x7FFFFF:
                return bad(text, "NEG:LBL:wide24")
            c = Case(text, [(w, mask)], keys=[key], single=True)
            c.reloc = ("ext.", n)
            return c
        cv, ct, ck = self.cond()
        if k == 0:
            b = r.randrange(2)
            return case(ct + f"{'CALL' if b else 'JUMP'} {sym}", (0b0000011 << 41) | (b << 39) | (cv << 33), "LBL:T8a",
                        ~0xFFFFFF & FULL)
        if k == 1:
            u = r.choice(WRITABLE)
            return case(f"{u} = {sym}", (0x0F << 40) | (UREG[u] << 32), "LBL:T17a", FULL & ~M32)
        if k == 2:
            u, g, d = r.choice(UNAMES), r.randrange(2), r.randrange(2)
            if u in READONLY and not d:
                return None
            mem = f"{'PM' if g else 'DM'}({sym})"
            return case(f"{mem} = {u}" if d else f"{u} = {mem}", (0x04 << 42) | (g << 41) | (d << 40) | (UREG[u] << 32),
                        "LBL:T14a", FULL & ~M32)
        if k == 3:
            g, i, m = r.randrange(2), self.reg(0, 7), self.reg(0, 7)
            return case(f"{'PM' if g else 'DM'}(I{i + 8 * g}, M{m + 8 * g}) = {sym}",
                        (0b1001 << 44) | (i << 41) | (m << 38) | (g << 37), "LBL:T16a", FULL & ~M32)
        if k == 4:
            g, i, d, u = r.randrange(2), self.reg(0, 7), r.randrange(2), r.choice(UNAMES)
            if (u in READONLY and not d) or (d and u in (DAG2 if g else DAG1)):
                return None
            mem = f"{'PM' if g else 'DM'}({sym}, I{i + 8 * g})"
            return case(f"{mem} = {u}" if d else f"{u} = {mem}",
                        (0b101 << 45) | (g << 44) | (i << 41) | (d << 40) | (UREG[u] << 32), "LBL:T15a", FULL & ~M32)
        if k == 5:
            return case(f"CJUMP {sym} (DB)", (0x18 << 40) | (1 << 34), "LBL:T25a", ~0xFFFFFF & FULL)
        if k == 6:
            i = self.reg(0, 7)
            return case(f"MODIFY (I{i}, {sym})", (0x05 << 42) | (2 << 40) | (i << 32), "LBL:T19a", FULL & ~M32)
        if k == 7:
            # imm32c and the shift counts take no label.
            return r.choice([bad(f"BIT SET MODE1 {sym}", "NEG:LBL:T18a"), bad(f"R0 = LSHIFT R1 BY {sym}", "NEG:LBL:shift"),
                             bad(f"R0 = DM(I0, {sym})", "NEG:LBL:imm6"), bad(f"JUMP {sym} + R0", "NEG:LBL:expr"),
                             bad(f"R0 = ({sym}) * 2", "NEG:LBL:expr"), bad(f"JUMP (PC, ext. + R1)", "NEG:LBL:expr")])
        # A label of this section after the instruction: in a VISA section
        # (the ISA run's, under .NOCOMPRESS) an address counts 16-bit
        # parcels, three to a 48-bit word.  A branch may be PC-relative or
        # absolute with a relocation.
        b = r.randrange(2)
        f = r.randrange(2)
        if k == 8:
            c = Case(ct + f"{'CALL' if b else 'JUMP'} lab.;\nlab.: NOP",
                     [((0b0000011 << 41) | (1 << 40) | (b << 39) | (cv << 33) | 3, FULL),
                      ((0b0000011 << 41) | (b << 39) | (cv << 33), FULL & ~0xFFFFFF)], keys=["LBL:local-branch"],
                     single=True)
        elif k == 9:
            t = r.choice(sorted(TERM))
            c = Case(f"DO lab. UNTIL {t}{' (F)' if f else ''};\nNOP;\nlab.: NOP",
                     [((0x0E << 40) | (TERM[t] << 33) | (f << 23) | 6, FULL)], keys=["LBL:local-do"], single=True)
        else:
            c = Case(f"LCNTR = 4, DO lab. UNTIL LCE{' (F)' if f else ''};\nNOP;\nlab.: NOP",
                     [((0x0C << 40) | (4 << 24) | (f << 23) | 6, FULL)], keys=["LBL:local-lcntr"], single=True)
        c.visa, c.isa_only = [], True
        return c

    def data(self):
        """A `.VAR` word: a 32-bit constant at its limits, an expression,
        a float (IEEE Single-Precision Floating-Point Data Format), a
        symbol (word 0 and a relocation), or a form that is none."""
        r = self.r
        k = r.randrange(5)
        name = r.choice(["v.", "", "_x", "a$b"])
        lhs = f".VAR {name} = " if name else ".VAR = "
        if k == 0:
            v, ok, ik = self.edge("imm32")
            c = Case(lhs + self.num(v), keys=["DATA:int", ik])
            w = v & M32
        elif k == 1:
            w, lit, ok, ik = self.float_lit()
            c = Case(lhs + lit, keys=["DATA:float", ik])
        elif k == 2:
            n = r.choice([0, 3, -4])
            c = Case(lhs + ("ext." if not n else f"ext. {'+' if n > 0 else '-'} {abs(n)}"), keys=["DATA:sym"])
            c.reloc, w, ok = ("ext.", n), 0, True
        elif k == 3:
            c, w, ok = Case(f".VAR {r.choice(['v.', 'w_'])}", keys=["DATA:reserve"]), 0, True
        else:
            c, ok = Case(r.choice([".VAR v. = ", ".VAR", ".VAR 3v = 1", ".VAR v w = 1", ".VAR v. = 1 2", ".VAR v. = R0",
                                   ".VAR v. = 0.5r", ".VAR v. = 1,", ".BYTE 1, 2", ".VAR v. = 1e999"]),
                         keys=["NEG:DATA:form"]), False
        c.data, c.isa_only = True, True
        if ok:
            c.isa = [(4, w, M32)]
        c.visa = []
        return c

    TYPES = [("t1a", 4), ("t2a", 14), ("t3a", 9), ("t3d", 7), ("t4a", 5), ("t4d", 3), ("t5a", 10), ("t5swap", 2),
             ("t6a", 7), ("t7a", 4), ("t7d", 2), ("t8a", 4), ("t9a", 5), ("t10a", 2), ("t11a", 3), ("t12a", 4),
             ("t13a", 2), ("t14a", 7), ("t14d", 2), ("t15a", 10), ("t16a", 2), ("t17a", 5), ("t18a", 2), ("t19a", 2),
             ("t20a", 2), ("misc", 2), ("junk", 4), ("labels", 3), ("data", 3)]

    def item(self):
        r = self.r
        names, weights = zip(*self.TYPES)
        while True:
            self.ctext = None
            c = getattr(self, r.choices(names, weights)[0])()
            if c is None:
                continue
            if self.ctext and self.ctext in c.text:
                c.comp = self.ctext
            if not c.bad and not c.data and twice(c.text):
                # One data register written twice in one instruction
                # (Data and Complementary Data Register Access Priorities:
                # only the write of higher precedence takes place, and the
                # assembler refuses two loads of one register).
                c = Case(c.text, keys=c.keys + ["NEG:twice"])
            if not c.bad and not c.data and not c.reloc and not c.isa_only and r.random() < 0.04:
                c = self.mutate(c)
                if c is None:
                    continue
            elif not c.bad and not c.data and not c.reloc and "lab." not in c.text and r.random() < MUTATE:
                m = mutant(c, r)
                if m is None:
                    continue
                c = m
            return c

    def mutate(self, c):
        """A form any table allows made one no table has: text after it,
        text before it, its terminator missing."""
        r = self.r
        t = c.text
        k = r.randrange(6)
        if k == 0:
            return bad(t + r.choice([" X", " FOO", " )", " (", " ,", " =", " #", " @", " R0", " IF EQ", " ;X", " ::",
                                     " ELSE", " $", " 0x", " ()"]).replace(";", ""), "NEG:junk:after")
        if k == 1:
            if t.startswith("IF ") or t.startswith("DO ") or t.startswith("LCNTR"):
                return None
            return bad(r.choice(["ELSE ", "IF PEY ", "| ", "IF ", "THEN ", ", ", "( ", "X "]) + t, "NEG:junk:before")
        if k == 2:
            b = bad(t, "NEG:junk:nosemi")
            b.nosemi = True
            return b
        if k == 3:
            # Two statements without the `;` between them.
            b = bad(t + "\nNOP", "NEG:junk:joined")
            return b
        if k == 4:
            # A doubled operator or comma.
            for a, z in ((" = ", " = = "), (", ", ", , "), ("(", "((")):
                if a in t:
                    return bad(t.replace(a, z, 1), "NEG:junk:doubled")
            return None
        # A truncated statement.
        if len(t) > 6 and t[-1] not in ")" and not t[-1].isalnum():
            return None
        cut = t[:r.randrange(len(t) // 2, len(t))].rstrip()
        if cut.endswith((",", "=", "(", "+", "-", "*", "BY", "AND", "OR", "XOR", "<->")):
            return bad(cut, "NEG:junk:truncated")
        return None

    def junk(self):
        """Statements no table has: words selas once read as NOP or
        dropped, a SIMD condition it once stripped, an ELSE without a
        branch, operators with no operand."""
        r = self.r
        return bad(r.choice([
            "ENTER_SIMD", "EXIT_SIMD", "ENTER SIMD", "CFRAME", "FETCH_RETURN", "| 3", "- (3)", "+ (3)", "% (3)", "((1) | 2)",
            "ELSE R0 = R1 + R2", "IF PEY R0 = R1", "IF PEX", "IF EQ", "IF NOT", "R0 =", "= R0", "R0 = R1 +", "DM(I0, M0)",
            "R0 = DM(I0, M0", "R0 = DM I0, M0)", "R0 = R1 + R2,", ", R0 = R1", "R0 == R1", "R0 = R1 R2", "JUMP",
            "CALL", "RTS RTS", "BIT", "BIT SET", "MODIFY", "PUSH", "DO", "LCNTR", "R0 = R1 + R2 + R3", "R0 = R1 * R2 * R3",
            "R0 = (R1)", "R0 = -R1 - R2", "R0 = R1 + -R2", "R0 = R1 ++ R2", "R0 = R1 + R2 (SSF)", "R0 = PASS R1 (SE)",
            "F0 = F1 + F2 (SSF)", "R0 = R1 ** R2", "R0 = R1 & R2", "R0 = R1 | R2", "R0 = R1 ^ R2", "R0 = ~R1", "R0 = !R1",
            "R0 = R1 <<R2", "R0 = R1 << 2", "R0 = R1 >> 2", "IF EQ IF NE R0 = R1", "IF EQ, R0 = R1 + R2", "R0 = R0, R0",
            "R0 = R1, R2 = R3, R4 = R5", "DM(I0, M0) = R0, DM(I1, M1) = R1, PM(I8, M8) = R2", "x: :",
            "R0 = R1 + R2 R3 = R4", "R0 = R1 +\nR2 R3", ".", "..", "@", "#line", "#pragma x", "MRF = R0",
            "R0 = R1 + R2, R0 = R1 - R2 (SSF)", "F0 = F1 * F2, F3 = F4 + F5",
            "R0 = R1 * R2 (SSI), R8 = R8 + R12", "R0 = R1 * R4 (SSF), R8 = R8 + R12", "R3 = R1 - R2, R0 = R1 + R2",
            "R0 = R1 + R2, R3 = R1 - R4", "F8 = F8 + F12, F0 = F1 * F4", "MRF = MRB + R1 * R2 (SSF)",
            "MRF = SAT MRB", "MRB = RND MRF", "R0 = RND MRF (SI)", "R0 = SAT MRF (SSF)", "R0 = R1 * R2 (SSIR)",
            "R0 = R1 * R2 (SI)", "R0 = R1 * R2 (SSFF)", "MRF = 1", "MR3F = R0", "F0 = F1 * F2 (SSF)",
            "F1:0 = F3:2 * F5:4 (SSF)", "F0:1 = F2:3 + F4:5", "F1:0 = F2:1 + F4:3", "F1:0 = F3:2 + F5", "R1:0 = R3:2 + R5:4",
            "F1:0 = F3:2 * F5:4, F9:8 = F11:10 + F12:13", "F1:0 = F5:4 * F1:0, F9:8 = F9:8 + F13:12",
            "R0 = R1 + R2 + CI - 2", "R0 = R1 - R2 + CI", "R0 = R1 + CI + R2", "COMP(R0)", "COMP(R0, R1, R2)",
            "R0 = COMP(R0, R1)", "R0 = CLIP R1", "R0 = MIN(R1)", "R0 = LSHIFT R1", "R0 = LSHIFT R1 BY", "R0 = BSET R1 BY 32",
            "R0 = BTST R1 BY 3", "BTST R1 BY 32", "R0 = FEXT R1 BY 64:3", "R0 = FEXT R1 BY 3:64", "R0 = FEXT R1 BY 3",
            "R0 = FDEP R1 BY 3:4:5", "R0 = BITEXT 4097", "R0 = BITEXT - 1", "R0 = BITEXT -1 (NU)", "BITDEP R0 BY 4096", "BFFWRP = 128", "R0 = BFFWRP R1",
            "R0 = LSHIFT R1 BY 128", "R0 = LSHIFT R1 BY -129", "R0 = ROT R1 BY 0x100", "R0 = R1 OR LSHIFT R2 BY 3",
            "R0 = R0 OR FEXT R1 BY 3:4", "R0 = EXP R1 (SE)", "R0 = LEFTZ R1 (EX)", "F0 = FPACK R1", "R0 = FUNPACK R1",
            "R0 = FLOAT F1", "F0 = FIX F1", "R0 = F1 + F2", "F0 = R1 + R2", "R0 = R1 + F2", "F0 = SCALB F1 BY F2",
            "F0 = F1 COPYSIGN R2", "R0 = R1 COPYSIGN R2", "R0 = RND R1", "R0 = RECIPS R1", "R0 = ABS (R1 + R2)",
            "S0 = S1 + S2", "SF0 = SF1 + SF2", "I0 = I1 + I2", "R0 = I1 + R2", "MODE1 = R0 + R1",
            "PC = R3", "FADDR = R1", "DADDR = 0x10", "PC = DM(I0, M1)", "R0 = DM(I1, 3) (LW)", "DM(I1, -2) = R4 (LW)",
            "DO (PC, 4) UNTIL TRUE", "R0 = 0.5r", "R0 = 1.5k", "R0 = 0b101", "R0 = 0x1.8p1", "R0 = 0x", "R0 = 0xG",
            "R0 = 1e", "R0 = 1.2.3", "R0 = 08x", "R0 = 1__2", "R0 = 'ab'", "R0 = \"a\"", "R0 = 3.5e39", "R0 = 1e-46",
            "PUSH STS, PUSH STS", "PUSH LOOP, POP LOOP", "FLUSH CACHE, FLUSH CACHE", "INVALIDATE DM_CACHE, PUSH STS",
            "WRITEBACK DM_CACHE, WRITEBACK DM_CACHE", "FLUSH DM_CACHE, INVALIDATE PM_CACHE",
            "INVALIDATE I_CACHE, INVALIDATE DM_CACHE", "IF EQ R0 = R1, ELSE R1 = R2", "IF EQ JUMP (PC, 3), ELSE",
            "IF EQ CALL (PC, 3), ELSE R0 = R1, DM(I0, M0) = R1",
            "IF EQ RTS, ELSE R0 = R1, DM(I0, M0) = R1", "IF EQ JUMP (M8, I8), ELSE R0 = R1, R2 = DM(I0, M0)",
            "R0 = R1, DM(I0, M0) = R1", "R0 = DM(I0, M0), R1 = DM(I1, M1)", "R0 = PM(I8, M8), R1 = PM(I9, M9)",
            "DM(I0, M0) = R1, R2 = DM(I1, M1)", "R0 = R1, R2 = R3", "R0 = R1, R2 <-> S3", "R0 <-> S1, R2 <-> S3",
            "MODIFY(I0, M0), MODIFY(I1, M1)", "R0 = R1, MODIFY(I0, M0)", "R0 = DM(I0, M0), MODIFY(I1, M1)",
            "LCNTR = 5, DO (PC, 3) UNTIL LCE, R0 = R1", "R0 = R1 + R2, BIT SET MODE1 3", "R0 = R1 + R2, PUSH STS",
            "R0 = R1 + R2, JUMP (PC, 3)", "R0 = R1 + R2, RTS", "R0 = R1 + R2, R3 = 5", "R0 = R1 + R2, NOP",
            "R0 = R1 + R2, DM(5) = R3", "R0 = R1 + R2, DM(I0, M0) = 5",
            "R0 = R1 + R2, MODIFY(I0, 5)", "R0 = R1 + R2, I0 = B2W(I0), MODIFY(I1, M1)", "IF EQ DM(I0, M0) = 5",
            "IF EQ R0 = 5", "IF EQ DM(5) = R0", "IF EQ MODIFY(I0, 5)", "IF EQ BIT SET MODE1 3",
            "IF EQ PUSH STS", "IF EQ DO (PC, 3) UNTIL LCE", "IF EQ LCNTR = 5, DO (PC, 3) UNTIL LCE",
            "IF EQ NOT AC R0 = R1", "IF AC AV R0 = R1", "IF (EQ) R0 = R1", "IF EQ: R0 = R1",
            "R0 = DM(I0 + M0)", "R0 = DM(I0, M0, M1)", "R0 = DM(I0)", "R0 = DM()", "R0 = DM(I0, I1)", "R0 = DM(M0, M1)",
            "R0 = DM(I0, M8)", "R0 = PM(I8, M0)", "R0 = DM(I0, M0) (SW, BW)", "R0 = XM(I0, M0)",
            "DM(I0, M0) = DM(I1, M1)", "R0 = DM(DM(5))", "R0 = DM[I0, M0]", "R0 = DM{I0, M0}"]), "NEG:junk:stmt")


# ----------------------------------------------------------------
# One write per register, and the mutation stage

def top_parts(t):
    """The comma-separated parts of a statement, outside parentheses:
    [(start, text)]."""
    out, depth, start = [], 0, 0
    for i, ch in enumerate(t):
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
        elif ch == "," and depth == 0:
            out.append((start, t[start:i]))
            start = i + 1
    out.append((start, t[start:]))
    return out


PART = re.compile(r"^(\s*(?:[A-Za-z_.$%{}][\w.$%{}]*\s*:(?!\d)\s*)*(?:IF\s+(?:NOT\s+)?\w+\s+)?(?:ELSE\s+)?)([A-Za-z][A-Za-z0-9:]*)(\s*)(<->|=)(.*)$", re.S)
MEM = re.compile(r"\b(DM|PM)\s*\(", re.I)


def dests(text):
    """The register each part writes, as it names it: [(start, end,
    name, part)], the part's text after the `=` too."""
    out = []
    for at, p in top_parts(text):
        m = PART.match(p)
        if m and not re.match(r"(?i)(IF|ELSE|JUMP|CALL|DO|BIT|MODIFY|BITREV)$", m.group(2)):
            s = at + len(m.group(1))
            out.append((s, s + len(m.group(2)), m.group(2).upper(), m.group(5)))
    return out


def stmt_writes(text):
    """The data registers a statement writes, one entry per write: a
    compute's results and the registers its loads and moves fill (a
    long-word load the register and its neighbour, Table 2-2; a pair
    named in a load without (LW) its even register, Table 3-20, and in
    a compute both)."""
    w = []
    for _, _, lhs, rhs in dests(text):
        mem = MEM.search(rhs)
        lw = mem and re.search(r"\(\s*LW\s*\)\s*$", rhs, re.I)
        m = re.fullmatch(r"[RF](\d+)", lhs)
        q = re.fullmatch(r"F(\d+):(\d+)", lhs)
        if m and int(m.group(1)) < 16:
            n = int(m.group(1))
            w += [n, n ^ 1] if lw else [n]
        elif q:
            lo = int(q.group(2))
            w += ([lo, lo ^ 1] if lw else [lo]) if mem else [lo, lo + 1]
    return w


def twice(text):
    w = stmt_writes(text)
    return len(w) != len(set(w))


# The share of the valid statements the mutation stage changes.
MUTATE = 0.35
# Modifiers of every kind, for the places none may stand.
ANYMOD = ["(SW)", "(BW)", "(SWSE)", "(BWSE)", "(LW)", "(NW)", "(EX)", "(SE)", "(DB)", "(LA)", "(CI)", "(SSF)",
          "(SSFR)", "(UUI)", "(SI)", "(NU)", "(F)", "(LR)", "(LW,EX)", "(BW,EX)", "(SW, EX)"]
# Names of every class but the data registers', for a data register's
# place: complementary, DAG, system, read-only, no register at all.
NOTDREG = (["S{n}", "SF{n}", "I{n}", "M{n}", "L{n}", "B{n}"] + ["USTAT1", "MODE1", "ASTATX", "PX", "PX1", "LCNTR",
           "CURLCNTR", "IMASK", "PCSTK", "EMUCLK", "PC", "FADDR", "DADDR", "R16", "F16", "MRF", "MR0F", "R1:0"])
# Names no register class has.
NOUREG = ["R16", "F16", "S16", "SF16", "I16", "M16", "B16", "L16", "USTAT5", "R1:0", "F0:1", "F2:1", "SF0:1",
          "ASTATZ", "PC1"]
LIT = re.compile(r"(?<![A-Za-z0-9_.$#])(0[xX][0-9A-Fa-f]+|\d+)(?![A-Za-z0-9_.])")
DREG = re.compile(r"(?<![A-Za-z0-9_:])(F\d+:\d+|[RF]\d+)(?![A-Za-z0-9_:])")
# Types whose syntax tables give no compute beside them.
NOCOMP = ("T3d", "T4d", "T14a", "T14d", "T15a", "T16a", "T17a", "T12a", "T13a", "T18a", "T19a", "T20a", "T8a",
          "T21a", "T22a", "T26a", "T25a", "UR:T17a", "UR:T14a", "UR:T15a")
# Types whose transfer register is a data register only (the dreg and
# RFREG fields of Types 1, 4, 4d, 5 swap, 6a, 10a and 14d; Type 3d's is
# a UREG, its ACCESS Encode Table).
DREGONLY = ("T1a", "T4d", "T14d", "T6a:g", "T10a", "T5a.swap")


def literals(text):
    """The integer literals of a statement: [(start, end, value)], not
    the halves of a register pair, nor the digits of a float."""
    out = []
    for m in LIT.finditer(text):
        before = text[:m.start()]
        if re.search(r"[A-Za-z]\d+:$", before) or re.search(r"\d[eE][-+]?$", before):
            continue
        tok = m.group(1)
        out.append((m.start(), m.end(), int(tok, 16) if tok[:2].lower() == "0x" else int(tok)))
    return out


def spell(r, v):
    """Another literal for a value v >= 0: decimal, leading zeros, hex in
    either case."""
    return r.choice([str(v), "0" + str(v), "00" + str(v), f"0x{v:X}", f"0x{v:x}", f"0X{v:X}", f"0x0{v:X}"])


def sub(text, a, b, new):
    return text[:a] + new + text[b:]


def like(c, text, key):
    """A mutant of c that is c's form: the same words."""
    m = Case(text, keys=[key], isa_sec=c.isa_sec, single=c.single)
    m.isa, m.visa, m.nosemi, m.isa_only = list(c.isa), list(c.visa), c.nosemi, c.isa_only
    return m


def refused(c, text, key):
    return Case(text, keys=[key], isa_sec=c.isa_sec, single=c.single)


def groups(text, names=("DM", "PM", "MODIFY", "BITREV", "JUMP", "CALL")):
    """The parenthesised operand groups after names: [(open, close)]."""
    out = []
    for m in re.finditer(r"\b(" + "|".join(names) + r")\s*\(", text, re.I):
        o = m.end() - 1
        depth = 0
        for j in range(o, len(text)):
            depth += text[j] == "("
            depth -= text[j] == ")"
            if not depth:
                out.append((o, j))
                break
    return out


def mutant(c, r):
    """A valid statement c changed by one rule of the Programming
    Reference's, and what the rule makes of it (None when it has no
    place in c): the same words, or a refusal.

    lit      every literal in another spelling of its value (decimal,
             leading zeros, hex; a + sign where an operand starts): the
             same words.  The constants a form fixes (Rx + 1, Rx - 1,
             + CI - 1, (Rx + Ry)/2, MRF = 0) are literals too.
    fixed    such a constant of another value: refused.
    class    a compute's register of another file (R for F, F for R) or
             any other class: refused (each operand is RREG or FREG,
             Computation chapter).
    dreg     a data register's place of a transfer (Types 1, 3d, 4 with
             a compute, a condition or a post-modify, 5 swap, 6a, 10a,
             14d) given any other class: refused.
    dag      an I or M register of an address given another class or
             the other DAG: refused.
    sys      Type 18a's system register given any other: refused.
    readonly a written register made PC, FADDR or DADDR (Table 2-1,
             read-only): refused.
    twice    one written data register made another's, in R or F
             spelling, a long word's neighbour too: refused.
    mod      a modifier inside an address, before the `=` of a load,
             between `=` and DM or PM, or inside a compute: refused.
    order    the compute after the transfer: refused (the tables put it
             first).
    add      a compute added where the type has none, a shift beside a
             compute (no multifunction has one), an access on a bus that
             has one: refused.
    regnum   any register spelt with a number that names none (R16,
             R05): refused, no register and no symbol."""
    t = c.text
    k = r.randrange(13)
    has = lambda ps: any(q.startswith(ps) for q in c.keys)
    cs = t.find(c.comp) if c.comp else -1
    ce = cs + len(c.comp) if cs >= 0 else -1
    incomp = lambda a: cs <= a < ce
    if k == 0 or k == 1:
        if any(x.startswith("FLT:") for x in c.keys):
            return None
        out, last = [], 0
        for a, b, v in literals(t):
            if r.random() < 0.7:
                lead = t[:a].rstrip()
                # No sign on a constant a compute's form fixes: `MRF = +0`
                # is an expression where the form has the digit.
                sign = "+" if r.random() < 0.3 and not incomp(a) and (
                    lead.endswith(("(", ",", "=")) or lead.upper().endswith(" BY")) else ""
                out.append(t[last:a] + sign + spell(r, v))
                last = b
        if not out:
            return None
        return like(c, "".join(out) + t[last:], "MUT:lit")
    if k == 2:
        ls = [(a, b, v) for a, b, v in literals(t) if incomp(a)]
        if not ls:
            return None
        a, b, v = r.choice(ls)
        return refused(c, sub(t, a, b, spell(r, r.choice([x for x in range(5) if x != v]))), "NEG:MUT:fixed")
    if k == 3:
        regs = [m for m in DREG.finditer(t) if incomp(m.start()) and ":" not in m.group(1)]
        if not regs:
            return None
        m = r.choice(regs)
        n = int(m.group(1)[1:])
        # (An MR register is no class error in a compute: `MRF = SAT MRF`
        # and `R1 = MR0F` are forms of their own.)
        new = r.choice([("F" if m.group(1)[0] == "R" else "R") + str(n)] * 4
                       + [x for x in NOTDREG if not x.startswith("MR")]
                       + [m.group(1)[0] + "0" + str(n), m.group(1)[0] + str(n + 16)]).format(n=n)
        return refused(c, sub(t, m.start(), m.end(), new), "NEG:MUT:class")
    if k == 4 and r.random() < 0.3:
        # A written register made a name no register class has.
        ds = [d for d in dests(t) if not incomp(d[0])]
        if not ds:
            return None
        a, b, name, _ = r.choice(ds)
        q = re.fullmatch(r"([A-Z]+)(\d+)", name)
        spelt = [f"{q.group(1)}0{q.group(2)}", f"{q.group(1)}+{q.group(2)}"] if q else []
        return refused(c, sub(t, a, b, r.choice(NOUREG + spelt)), "NEG:MUT:noureg")
    if k == 4:
        if not has(DREGONLY) and not (has("T4a:") and (c.comp or t.startswith("IF ") or c.keys[0].endswith("u1"))):
            return None
        regs = [m for m in DREG.finditer(t) if not incomp(m.start()) and not any(o < m.start() < e for o, e in groups(t))]
        if not regs:
            return None
        m = r.choice(regs)
        n = int(re.match(r"F?R?(\d+)", m.group(1)).group(1)) if m.group(1)[0] in "RF" else 0
        return refused(c, sub(t, m.start(), m.end(), r.choice(NOTDREG).format(n=n % 16)), "NEG:MUT:dreg")
    if k == 5:
        toks = [(m, o, e) for o, e in groups(t) for m in re.finditer(r"\b([IM])(\d+)\b", t[o:e])]
        if not toks:
            return None
        m, o, e = r.choice(toks)
        cl, n = m.group(1), int(m.group(2))
        other = "M" if cl == "I" else "I"
        opts = [f"{other}{n}", f"L{n}", f"B{n}", f"R{n}", f"S{n}", "PC", "USTAT1"]
        modify = re.match(r"(?i)MODIFY|BITREV", t[:o].split()[-1] if t[:o].split() else "")
        # MODIFY and BITREV by a constant take an I register of either
        # DAG.  A register file's letter and a number that names none
        # (I16, M08) is no symbol either.
        if re.search(r"\bM\d", t[o:e]) or not modify:
            opts.append(f"{cl}{(n + 8) % 16}")
        opts += [f"{cl}0{n}", f"{cl}{n + 16}"]
        new = r.choice(opts)
        return refused(c, sub(t, o + m.start(), o + m.end(), new), "NEG:MUT:dag")
    if k == 6:
        if not has("T18a"):
            return None
        m = re.match(r"(BIT \w+ )(\w+)", t)
        new = r.choice([u for u in UNAMES if u not in SYSREG] + ["R16", "MRF"])
        return refused(c, t[:m.start(2)] + new + t[m.end(2):], "NEG:MUT:sys")
    if k == 7:
        ds = [d for d in dests(t) if d[2] in UREG or d[2] in PAIRS or re.fullmatch(r"[A-Z]+\d*", d[2])]
        if not ds:
            return None
        a, b, _, _ = r.choice(ds)
        return refused(c, sub(t, a, b, r.choice(sorted(READONLY))), "NEG:MUT:readonly")
    if k == 8:
        ds = [d for d in dests(t) if re.fullmatch(r"[RF]\d+|F\d+:\d+", d[2])]
        if len(ds) < 2:
            return None
        (a, b, name, _), (_, _, src, rhs) = r.sample(ds, 2)
        w = stmt_writes(t)
        n = r.choice([int(x) for x in re.findall(r"\d+", src)] + ([x ^ 1 for x in w] if "(LW)" in t.upper() else []))
        if ":" in name:
            lo = n & ~1
            new = f"F{lo + 1}:{lo}"
        else:
            new = r.choice("RF") + str(n) if not incomp(a) else name[0] + str(n)
        m = sub(t, a, b, new)
        return refused(c, m, "NEG:MUT:twice") if twice(m) else None
    if k == 9:
        places = []
        cond = re.match(r"IF\s+(NOT\s+)?\w+\s+", t)
        places += [0] + ([cond.end()] if cond else [])
        for o, e in groups(t, ("DM", "PM", "MODIFY", "BITREV", "JUMP", "CALL", "DO", "B2W", "W2B", "CJUMP")):
            places += [o + 1, e] + [o + 1 + q.end() for q in re.finditer(r",\s*", t[o + 1:e])]
            pre = t[:o].rstrip()
            mm = re.search(r"(DM|PM)\s*$", pre, re.I)
            if mm and t[:mm.start()].rstrip().endswith("="):
                places.append(mm.start())
        for _, b, _, rhs in dests(t):
            if MEM.match(rhs.lstrip()):
                places.append(b)
        if cs >= 0:
            for p0, part in top_parts(c.comp):
                body = part.rstrip()
                places += [cs + p0 + q.start() for q in re.finditer(r"(?<=\S) (?=\S)", body) if q.start() > 0]
        if not places:
            return None
        p = r.choice(places)
        return refused(c, t[:p] + " " + r.choice(ANYMOD) + " " + t[p:], "NEG:MUT:mod")
    if k == 10:
        if cs < 0 or ce >= len(t) or not t[ce:].startswith(", "):
            return None
        rest = top_parts(t[ce + 2:])
        nxt = rest[0][1]
        after = t[ce + 2 + len(nxt):]
        return refused(c, t[:cs] + nxt + ", " + c.comp + after, "NEG:MUT:order")
    if k == 12:
        # Any register, in any place, spelt with a number that names none
        # (R16, R05, SF16): refused, as no register and no symbol.
        regs = [m for m in re.finditer(r"(?<![A-Za-z0-9_.:$])(SF|[RFIMLBS])(\d+)(?![A-Za-z0-9_.:$])", t)
                if int(m.group(2)) < 16 and m.group(2) == str(int(m.group(2)))]
        if not regs:
            return None
        m = r.choice(regs)
        n = int(m.group(2))
        return refused(c, sub(t, m.start(), m.end(), m.group(1) + r.choice([f"0{n}", str(n + 16), str(n + 16 * r.randrange(1, 6))])),
                       "NEG:MUT:regnum")
    # k == 11
    sh = f"R{r.randrange(16)} = LSHIFT R{r.randrange(16)} BY R{r.randrange(16)}"
    # Type 15a's access with a 6-bit offset is Type 4a's too, which has a
    # compute.
    if has(NOCOMP) and not c.comp and not any(w >> 44 == 0b0110 for _, w, _ in c.isa):
        cond = re.match(r"IF\s+(NOT\s+)?\w+\s+", t)
        at = cond.end() if cond else 0
        return refused(c, t[:at] + sh + ", " + t[at:], "NEG:MUT:add")
    if c.comp and r.random() < 0.5:
        return refused(c, t[:ce] + ", " + sh + t[ce:], "NEG:MUT:add")
    acc = [(at, p) for at, p in top_parts(t) if MEM.search(p) and not incomp(at)]
    if len(acc) == 1 and "ELSE" not in t.upper():
        return refused(c, t + ", " + acc[0][1].strip(), "NEG:MUT:add")
    return None


def respell(c, r):
    """The statement in another spelling: case, spacing, line breaks and
    comments between its tokens.  Returns (text, keys)."""
    toks = re.findall(r"\s+|0[xX][0-9A-Fa-f]+|\d+\.\d*(?:[eE][-+]?\d+)?|\.\d+(?:[eE][-+]?\d+)?|\d+(?:[eE][-+]?\d+)?"
                      r"|[A-Za-z_][A-Za-z0-9_.$]*|<->|<<|>>|.", c.text)
    keys = []
    up = r.random()
    out = []
    prev = ""
    seps = [" ", "  ", "\t", "\n", " /* c */ ", "/**/", " // c\n", "\n\n", " /* a\nb */ ", "\t\n "]
    for i, t in enumerate(toks):
        if t.isspace():
            s = r.choice(seps) if r.random() < 0.15 else " "
            keys.append("SP:" + {" ": "space", "  ": "space", "\t": "tab", "\t\n ": "newline", "\n": "newline",
                                 "\n\n": "newline"}.get(s, "comment"))
            out.append(s)
            continue
        if re.match(r"[A-Za-z_]", t) and not t.endswith(".") and "$" not in t:
            if up < 0.2:
                t = t.lower()
            elif up < 0.5:
                t = "".join(ch.lower() if r.random() < 0.4 else ch for ch in t)
            if t != t.upper():
                keys.append("SP:case")
        if t in "=,()" and r.random() < 0.3 and prev not in (":",) and (i + 1 >= len(toks) or toks[i + 1] != ":"):
            a, z = r.choice(["", " ", "\t", "\n"]), r.choice(["", " ", "\n"])
            keys.append("SP:punct")
            t = a + t + z
        out.append(t)
        prev = t
    text = "".join(out)
    if r.random() < 0.05:
        text = r.choice(["L_a.: ", "L_b.:\n", "L_c.: L_d.: ", "L_e.:/* x */"]) + text
        keys.append("SP:label")
    return text, keys


def section(c, visa):
    """The section a statement goes in, with .NOCOMPRESS for the ISA run;
    Type 10a is ISA code only (selas refuses it in VISA space); a .VAR
    goes in a data section."""
    if c.data:
        return ".EXTERN ext.;\n.SECTION/DM seg_dmda;", "seg_dmda"
    if c.isa_sec:
        return ".SECTION/PM/NW seg_isa;", "seg_isa"
    return (".EXTERN ext.;\n.SECTION/SW seg_l1_block0_swco;" + ("" if visa else "\n.NOCOMPRESS;"), "seg_l1_block0_swco")


RELOC = re.compile(r"^([0-9a-f]{8})\s+0x[0-9a-f]+\s+([0-9a-f]{8})\s+(\S+)\s*$", re.M)
DATA = re.compile(r"^[0-9a-f]{8}:((?: [0-9a-f]{8})+)", re.M)


WORD = re.compile(r"^\s+[0-9a-f]+\s+([0-9a-f]{4}|[0-9a-f]{8}|[0-9a-f]{12})\s+(.*)$", re.M)


def assemble(texts, head, sec, d, nosemi=False, reloc=False):
    """selas's words for statements in one file: [(bytes, word, text)],
    or the error."""
    body = "\n".join(t + ("" if nosemi else ";") for t in texts)
    (d / "a.s").write_text(f"{head}\n{body}\n")
    p = subprocess.run([str(REL / "selas"), "-proc", PROC, "-o", str(d / "a.doj"), str(d / "a.s")],
                       capture_output=True, text=True)
    if p.returncode:
        return (p.stderr or p.stdout).strip()
    if sec == "seg_dmda":
        q = subprocess.run([str(REL / "seldump"), "-nx", sec, str(d / "a.doj")], capture_output=True, text=True)
        ws = [w for m in DATA.finditer(q.stdout) for w in m.group(1).split()]
        out = [(4, int.from_bytes(bytes.fromhex(w), "little"), "") for w in ws]
    else:
        q = subprocess.run([str(REL / "seldump"), "-ni", sec, str(d / "a.doj")], capture_output=True, text=True)
        out = [(len(m.group(1)) // 2, int(m.group(1), 16), m.group(2).strip()) for m in WORD.finditer(q.stdout)]
    if reloc:
        q = subprocess.run([str(REL / "seldump"), "-all", str(d / "a.doj")], capture_output=True, text=True)
        rel = {(m.group(3), int(m.group(2), 16)) for m in RELOC.finditer(q.stdout)}
        out = [(n, w, t, rel) for n, w, t in out]
    return out


def words(items, visa, d, batch=300):
    """selas's word for each (case, text), or its error, in a run."""
    out = [None] * len(items)
    groups = {}
    for k, (c, t) in enumerate(items):
        cands = c.visa if visa else c.isa
        if cands and not c.single and not c.nosemi and not c.reloc:
            groups.setdefault((c.isa_sec, c.data), []).append(k)
    for isa_sec, ks in groups.items():
        for s in range(0, len(ks), batch):
            chunk = ks[s:s + batch]
            head, sec = section(items[chunk[0]][0], visa)
            got = assemble([items[k][1] for k in chunk], head, sec, d)
            if isinstance(got, list) and len(got) == len(chunk):
                for k, w in zip(chunk, got):
                    out[k] = w
    for k, (c, t) in enumerate(items):
        if out[k] is None:
            head, sec = section(c, visa)
            got = assemble([t], head, sec, d, c.nosemi, c.reloc is not None)
            # A label case's NOPs after it are words of their own.
            out[k] = got[0] if isinstance(got, list) and got else (got if isinstance(got, str) else "no word")
    return out


def check(items, visa, d, seed, cov):
    """The differences of one run: [line]."""
    if visa:
        items = [(c, t) for c, t in items if not c.isa_only]
    got = words(items, visa, d)
    back = [(c, w[2]) for (c, _), w in zip(items, got) if isinstance(w, tuple) and not c.data and not c.reloc
            and "lab." not in c.text]
    again = iter(words([(Case(t, [(0, 0)], [(2, 0, 0)], isa_sec=c.isa_sec, single=c.single), t) for c, t in back],
                       visa, d))
    diffs = []
    mode = "VISA" if visa else "ISA"
    widths = Counter()
    for (c, t), w in zip(items, got):
        cands = c.visa if visa else c.isa
        for k in c.keys:
            cov[(k, bool(cands))] += 1
        why = None
        w2 = None
        if isinstance(w, tuple):
            widths[w[0]] += 1
            if not c.data and not c.reloc and "lab." not in c.text:
                w2 = next(again)
            else:
                w2 = w
            if c.reloc and cands and len(w) > 3 and c.reloc not in w[3] and \
                    (c.reloc[0], c.reloc[1] & M32) not in w[3]:
                why = f"no relocation against {c.reloc[0]} + {c.reloc[1]}: {sorted(w[3])}"
        if isinstance(w, str) and "panicked at" in w:
            # A refusal must be a diagnostic: a panic passed as one for
            # every form selas is to refuse.
            why = f"selas panicked: {w[:300]}"
        if why:
            pass
        elif not cands:
            if isinstance(w, tuple):
                why = f"selas 0x{w[1]:0{2 * w[0]}x}, where it has no form"
        elif not isinstance(w, tuple):
            why = f"selas refuses it: {w}"
        elif not any(w[0] == n and not (w[1] ^ x) & m for n, x, m in cands):
            n, x, m = next((q for q in cands if q[0] == w[0]), cands[0])
            why = (f"selas 0x{w[1]:0{2 * w[0]}x}, tables 0x{x:0{2 * n}x}"
                   + (f" (differ 0x{(w[1] ^ x) & m:0{2 * n}x})" if n == w[0] else ""))
        elif w2 is not w and (not isinstance(w2, tuple) or w2[:2] != w[:2]):
            why = (f"disassembles to `{w[2]}`, which assembles to "
                   + (f"0x{w2[1]:0{2 * w2[0]}x}" if isinstance(w2, tuple) else f"nothing ({w2})"))
        if why:
            show = t.replace("\n", "\\n").replace("\t", " ")
            diffs.append(f"{time.strftime('%F %T')} seed={seed} {mode} `{show}` ({c.canon}): {why}")
    return diffs, widths


def one_round(seed, n):
    """n statements from seed, each in both runs: (differences, coverage,
    widths)."""
    r = random.Random(seed)
    g = Gen(r)
    items = []
    while len(items) < n:
        c = g.item()
        t, sk = respell(c, r)
        c.keys += sk
        items.append((c, t))
    d = Path(tempfile.mkdtemp(prefix="asmfz"))
    cov = Counter()
    try:
        d1, w1 = check(items, False, d, seed, cov)
        d2, w2 = check(items, True, d, seed, cov)
        d3 = check_ex(items, d, seed)
    finally:
        shutil.rmtree(d, ignore_errors=True)
    return d1 + d2 + d3, cov, w2, len(items)


# A part with exclusive access, for the (EX) forms PROC refuses.
EX_PROC = "ADSP-SC589"


def check_ex(items, d, seed):
    """The exclusive accesses PROC has no form for (NO_EX: selas refused
    each in `check`), assembled for EX_PROC, where each must give its
    words (ISA run): the differences, marked with the part."""
    exs = [(Case(c.text, c.ex, [], []), t) for c, t in items if c.ex]
    if not exs:
        return []
    global PROC
    proc, PROC = PROC, EX_PROC
    try:
        diffs, _ = check(exs, False, d, seed, Counter())
    finally:
        PROC = proc
    return [f"{x} [{EX_PROC}]" for x in diffs]


def universe():
    """Every coverage key: the syntax-table entries the generators know,
    each with whether it is a form to accept (True) or to refuse."""
    u = {}
    acc = lambda k: u.setdefault(k, True)
    ref = lambda k: u.setdefault(k, False)
    for c in COND:
        acc(f"IF:{c}")
    acc("IF:-")
    for c in TERM:
        acc(f"TERM:{c}")
    for t, op in ALU:
        acc(f"C:ALU:{op:02X}")
    for t, op in SHIFT:
        acc(f"C:SHIFT:{op:02X}")
    for t, _, _ in PRODUCT:
        acc(f"C:MUL:{t}")
    for t, _ in SATRND:
        acc(f"C:MUL:{t}")
        acc(f"C:MUL:{t.replace('SAT', 'RND')}")
    for t in ["MRF = 0", "MRB = 0"] + [t for t, _ in FMUL]:
        acc(f"C:MUL:{t}")
    for m in MOD1 + ["-"]:
        acc(f"MOD1:{m}")
    for m in MOD2 + ["-"]:
        acc(f"MOD2:{m}")
    for m in MOD3 + ["-"]:
        acc(f"MOD3:{m}")
    for mr in MRREG:
        acc(f"C:MR:{mr}:to")
        acc(f"C:MR:{mr}:from")
    for v in list(range(0x04, 0x17)) + list(range(0x18, 0x20)):
        if v not in (0x07, 0x0B, 0x0F, 0x13):
            acc(f"C:MF:{v:02X}")
    for k in ["C:MF:dual-R", "C:MF:dual-F", "C:MF64:add", "C:MF64:sub", "C:DUAL:R", "C:DUAL:F", "comp:+", "comp:-",
              "T2a:-", "T2a:cond", "T5a.swap", "T6a:mem", "T6a:-", "T21a", "T22a:emu0", "T22a:emu1", "T25a:rframe",
              "T25a:cjump:r0", "T25a:cjump:r1", "T26a", "T13a:mode0", "T13a:mode1", "T9a:e0", "T9a:e1", "T11a:e0",
              "T11a:e1", "MUT:lit"]:
        acc(k)
    for k in SHIFTIMM:
        acc(f"C:SHIFTIMM:{k}")
    for d in range(2):
        acc(f"T1a:dmd{d}")
        acc(f"T1a:pmd{d}")
    for u_, g, d, l in [(a, b, c, e) for a in range(2) for b in range(2) for c in range(2) for e in range(2)]:
        acc(f"T3a:u{u_}g{g}d{d}l{l}")
        if u_ == 0:
            acc(f"T14a:g{g}d{d}l{l}")
            acc(f"T15a:g{g}d{d}l{l}")
    for u_ in range(2):
        for g in range(2):
            for wd in ["BW", "BWSE", "SW", "SWSE"] + EX_WIDTHS:
                for d in range(2):
                    if d and "SE" in wd:
                        continue
                    ex_k = ref if NO_EX and wd.endswith("EX") else acc
                    ex_k(f"T3d:u{u_}g{g}d{d}:{wd}")
                    if not u_ and not g:
                        ex_k(f"T14d:d{d}:{wd}")
            for d in range(2):
                acc(f"T4a:g{g}d{d}u{u_}")
                acc(f"T6a:g{g}d{d}") if not u_ else None
                for wd in ["BW", "BWSE", "SW", "SWSE"]:
                    if not (d and "SE" in wd):
                        acc(f"T4d:g{g}d{d}u{u_}:{wd}")
    for name in UNAMES:
        for form in ["T3a.ld", "T14a.ld", "T15a.ld", "T5a.dst", "T17a"]:
            (ref if name in READONLY else acc)(f"UR:{form}:{name}" if name not in READONLY else f"NEG:UR:{form}:{name}")
        if name in READONLY:
            ref(f"NEG:UR:T3d.ld:{name}")
        for form in ["T3a.st", "T14a.st", "T15a.st", "T5a.src", "T12a"]:
            acc(f"UR:{form}:{name}")
    for name in SYSREG:
        acc(f"SYSREG:{name}")
    for g in range(2):
        for a in ["assign", "bare"]:
            for wd in (["-", "NW", "SW"] if a == "assign" else ["-"]):
                acc(f"T7a:g{g}:{a}:{wd}")
                acc(f"T19a:MODIFY:g{g}:{a}:{wd}")
            acc(f"T19a:BITREV:g{g}:{a}:-")
        for c in "IB":
            for op in ["B2W", "W2B"]:
                acc(f"T7d:{c}{op}g{g}")
        acc(f"T16a:g{g}")
    for b in range(2):
        rows = [[], ["CI"], ["DB"], ["DB", "CI"], ["LA"], ["DB", "LA"]] if not b else [[], ["DB"]]
        for o in rows:
            for rel in range(2):
                acc(f"T8a:b{b}r{rel}:{','.join(sorted(o)) or '-'}")
                acc(f"T9a:b{b}rel{rel}:{','.join(sorted(o)) or '-'}")
        ref(f"NEG:T8a:mods{b}")
        ref(f"NEG:T9a:mods{b}")
        ref(f"NEG:T11a:mods{b}")
    for rel in range(2):
        for d in range(2):
            acc(f"T10a:rel{rel}d{d}")
    for o in ["-", "DB", "LR", "DB,LR"]:
        acc(f"T11a:RTS:{o}")
    for o in ["-", "DB"]:
        acc(f"T11a:RTI:{o}")
    for k in ["ureg", "imm"]:
        for m in range(2):
            acc(f"T12a:{k}:mode{m}")
    for op in ["SET", "CLR", "TGL", "TST", "XOR"]:
        acc(f"T18a:{op}")
    for o in ["PUSH LOOP", "POP LOOP", "PUSH STS", "POP STS", "PUSH PCSTK", "POP PCSTK", "FLUSH CACHE"]:
        acc(f"T20a:{o}")
    for kind in ["INVALIDATE", "WRITEBACK", "FLUSH"]:
        for ops in ([f"{kind} DM_CACHE"], [f"{kind} PM_CACHE"], [f"{kind} DM_CACHE", f"{kind} PM_CACHE"]):
            acc("T20a:" + "+".join(sorted(ops)))
    acc("T20a:INVALIDATE I_CACHE")
    for kind in ["imm8c12", "uimm5c12", "uimm6", "uimm12", "uimm7c12", "imm6", "imm23pc", "imm24", "imm24pc",
                 "uimm16", "imm32"]:
        acc(f"IMM:{kind}:min")
        acc(f"IMM:{kind}:max")
        acc(f"IMM:{kind}:in")
        ref(f"IMM:{kind}:min-1")
        ref(f"IMM:{kind}:max+1")
        if kind != "imm32":
            ref(f"IMM:{kind}:wide")
    acc("IMM:imm7visa:min")
    acc("IMM:imm7visa:max")
    acc("IMM:imm7visa:in")
    acc("IMM:imm7visa:past")
    for k in ["max", "denorm-min", "norm-min", "negzero", "value", "neg"]:
        acc(f"FLT:{k}")
    for k in ["overflow", "underflow"]:
        ref(f"FLT:{k}")
    for k in ["LBL:T8a", "LBL:T17a", "LBL:T14a", "LBL:T16a", "LBL:T15a", "LBL:T25a", "LBL:T19a", "LBL:local-branch",
              "LBL:local-do", "LBL:local-lcntr", "DATA:int", "DATA:float", "DATA:sym", "DATA:reserve"]:
        acc(k)
    for k in ["space", "tab", "newline", "comment", "case", "punct", "label", "pair"]:
        acc(f"SP:{k}")
    acc("IMM:-")
    for g in range(2):
        for wd in ["NW", "SW"]:
            ref(f"T7a:g{g}:bare:{wd}")
            ref(f"T19a:MODIFY:g{g}:bare:{wd}")
    # Every negative key the generators write.
    for m in re.finditer(r'"(NEG:[A-Za-z0-9_:.-]+)"', Path(__file__).read_text()):
        ref(m.group(1))
    return u


def tally(log, done, bad):
    """A dated count of the cases run so far, for find_rate.py."""
    Path(log).parent.mkdir(parents=True, exist_ok=True)
    with open(log, "a") as f:
        f.write(f"{time.strftime('%F %T')} tally after {done}: differences={bad}\n")


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=2000)
    ap.add_argument("-j", type=int, default=1)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--cover", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "asm_fuzz.log"))
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    per = 1000
    bad_n = total = 0
    cov, widths = Counter(), Counter()
    import multiprocessing as mp
    rounds = (args.n + per - 1) // per
    jobs = (((seed + k) * 7919, min(per, args.n - k * per)) for k in (iter(int, 1) if args.forever else range(rounds)))
    if args.forever:
        jobs = (((seed + k) * 7919, per) for k in __import__("itertools").count())
    with mp.Pool(max(1, args.j)) as pool:
        for diffs, c, w, n in pool.imap_unordered(_round, jobs):
            total += n
            cov.update(c)
            widths.update(w)
            for line in diffs:
                bad_n += 1
                print(line, flush=True)
                if args.forever:
                    with open(args.l, "a") as f:
                        f.write(line + "\n")
            if args.forever and total % 100000 < per:
                print(f"{total} statements, {bad_n} differences", flush=True)
                tally(args.l, total, bad_n)
    print(f"{total} statements, each in 48 bits and as VISA "
          f"({', '.join(f'{widths[k]} in {8 * k} bits' for k in sorted(widths))}), {bad_n} differences", flush=True)
    missing = 0
    if args.cover:
        u = universe()
        seen = {k for k, _ in cov}
        for k in sorted(u):
            a, rf_ = cov[(k, True)], cov[(k, False)]
            need = a if u[k] else rf_
            if not need:
                missing += 1
            if args.v or not need:
                print(f"{'UNCOVERED ' if not need else ''}{k}: {a} accepted, {rf_} refused")
        for k in sorted(seen - set(u)):
            print(f"unknown key {k}")
            missing += 1
        print(f"{len(u)} entries, {missing} uncovered", flush=True)
    return 1 if bad_n or missing else 0


def _round(job):
    return one_round(*job)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
