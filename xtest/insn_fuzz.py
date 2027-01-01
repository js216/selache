#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# insn_fuzz.py --- instruction-level fuzzer: selsim against the board
# Copyright (c) 2026 Jakob Kastelic

"""usage: insn_fuzz.py [-s SEED] [-n IMAGES] [-b BLOCKS] [-k LEN] [--forever] [--sim]
                    [--directed] [--detail N] [-l LOG] [--keep DIR] [--selftest]
       insn_fuzz.py --stops [-s SEED] [-n PROGRAMS] [--forever] [-l LOG]

Random instruction sequences, not C, run on the board and in selsim; the
machine state each ends in must be equal.  Each block starts from a
random state: R0-R15, S0-S15, MRF and MRB, ASTATx and ASTATy, MODE1's
ALUSAT, SSE, TRUNC, RND32, CBUFEN (PEYEN: SIMD_SHARE), USTAT2, PX, the
bit FIFO and its write pointer, a 64-word buffer with I0 (words), I1
(bytes), I2 (shorts), I8 (PM) and I9 (PM, bytes) in it, and a circular
buffer B3, L3, I3 that no access uses.  In a share of the blocks
(UNAL_SHARE) I0, I8 and absolute addresses are one to three bytes past
a word's, words, long words and short words go through I1 and I9 too,
and MODE1's BDCST1 and BDCST9 may be set.  It runs LEN groups of instructions: a compute
(fixed and float ALU, multiplier, shifter and bit FIFO, multifunctions),
a data move of Types 1, 3-7 and 14-19 with or without a compute (PX,
PX1 and PX2 among them, PX to memory 48 bits or a long word, and Type
5a moves between them, USTAT1, USTAT2 and the data registers), a BIT
operation or a write of ASTATx, STKYx, USTAT1 or MODE1, or a branch,
call, return, loop or status push of Types 8, 9, 11, 12 and 20 ((CI) and
RTI, IMASKP set or not, and pushes of the loop and PC stacks among them),
with its slots and labels.  A block in ISA code (ISA_SHARE) has Type 10a
besides.  A share of the blocks (STALE_SHARE) has one group more: a
write of ASTATx, a float ALU compute under a condition that does not
see it yet, and an add with carry or EXP (EX) reading the compute's
result.  A share (OVER_SHARE) has a group setting BDCST1 and BDCST9 with
a compute beside a broadcast load of its result's complement, then
readers of the register.  A share (COVER_SHARE) has up to COVER_MAX
cover groups, for the encodings the groups above reach seldom or never
(xtest/coverage.py --check): every register class, width, condition
and DAG form of Types 3, 4, 6a, 14 and 15 and their VISA forms, (EX)
and the forms selas never writes as raw words (%RAW, patched over NOPs
after the link; %RAWB with the buffer's address added), Type 7 and 19
DAG operations, every branch, return and loop form and termination,
Type 10 ELSE, CJUMP and RFRAME, 64-bit float computes, and the cache
operations that run.
Then it stores R0-R15, S0-S15, ASTATx/y, STKYx/y, USTAT1-2, PX, MRF,
MRB, the index registers and the bit FIFO; the C driver hashes them with
the buffer and the words PX's 48-bit accesses reach (PXM; buf[64] on in
a report).  A group selas refuses as a whole is dropped.  BLOCKS blocks go
into one boot image, built with selas and seld from a generated .s and a
small C driver.  A block whose hash differs is run again with its whole
state printed, and the differences are reported with the block's start
and its instructions (at most --detail, 4, of them; the board's output
has room for about 40).  An image's output counts only whole: one
start, every block once, the result line; selsim's otherwise is a
SIMFAIL, the board's is taken again once and then a BOARDFAIL.

-k 1 makes every block one group: the quickest way to a reduced case.
-s seeds image 0 (random unless given, always printed); image i uses
SEED+i.  --forever keeps going, one line per image to LOG (default
build/insn_fuzz.log).  --sim checks only that selsim runs the image to
the end.  --directed puts blocks of chosen operands ahead of the random
ones (float CLIP over NaN, zeros, infinities and denormals; ROT by an
immediate at the count's bounds).  --selftest checks the reports'
naming of what differs.  $BOARD as for board.py.

--stops builds, one a seed, programs selsim must stop on (a loop stack
overflow, a branch in a delay slot, the stack past its reserve, an
access or transfer selsim does not model), from templates with random
registers, addresses and counts, and checks that each ends with exit
status 2 and its message: STOPOK, else NOSTOP or BUILDFAIL.
"""

import argparse
import os
import random
import re
import struct
import subprocess
import sys
import shutil
import tempfile
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
# One data register written twice in one instruction is no instruction
# (Data and Complementary Data Register Access Priorities): asm_fuzz's
# rule, which selas keeps; its TERM and UREG codes and stmt_writes for
# the cover groups.
from asm_fuzz import twice, TERM as TERM_CODE, UREG as UREG_CODE, stmt_writes  # noqa: E402
import dumpchk  # noqa: E402
import scratch  # noqa: E402

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
BAUD_DIV = os.environ.get("BAUD_DIV", "928")
LDF = ROOT / "libsel" / "link.ldf"
ARCHIVE = HERE / "build" / "sel" / "libxtest_sel.dlb"
SELCC_FLAGS = ["-proc", PROC, "-char-size-8", f"-DBOARD_BAUD_DIV={BAUD_DIV}U", f"-I{HERE}",
               f"-I{ROOT / 'libsel' / 'include'}"]

NBUF = 64            # words in the data buffer
# PX to or from memory moves 48 bits at three halves of the address's
# offset into its L1 block (selsim's px_bytes), away from the buffer:
# the driver fills that place for the buffer and PXM words either side
# of it, NPXA words, before each block, and hashes it with the buffer.
PXM = 32
NPXA = (NBUF + 2 * PXM) * 6 // 4
# The state a block starts from, in the order the prologue loads it:
# MODE1's bits in MODE1_BITS, I0-I2 as byte offsets into the buffer, the
# rest as they are.  R0-R15 come last.
# MS0F-MS2B, PEy's MRF and MRB, are written and read as MRF and MRB in
# SIMD.
MS = ["MS0F", "MS1F", "MS2F", "MS0B", "MS1B", "MS2B"]
# BFF0 and BFF1, the bit FIFO's upper and lower word, and BFFWRP, its
# write pointer, are loaded by BITDEP and BFFWRP and read by BITEXT.
BFF = ["BFFWRP", "BFF0", "BFF1"]
# PEy's bit FIFO, its own (BFFY0, BFFY1, BFFWRPY): set and read in SIMD,
# before PEx's is set and after it is read, so no state a block leaves
# carries into the next.
BFFY = ["BFFWRPY", "BFFY0", "BFFY1"]
IN = (MS + ["MR0F", "MR1F", "MR2F", "MR0B", "MR1B", "MR2B", "MODE1", "I0", "I1", "I2", "I8", "I9", "B3", "L3", "I3",
       "BFFY0", "BFFY1", "BFFWRPY", "BFF0", "BFF1", "BFFWRP", "USTAT2", "PX1", "PX2", "ASTATY", "ASTATX"] + ["S%d" % i for i in range(16)] + ["R%d" % i for i in range(16)])
# The state a block ends in, as the epilogue stores it (I0-I2 as offsets).
OUT = (["R%d" % i for i in range(16)] + ["ASTATX", "STKYX", "USTAT1"]
       + ["MR0F", "MR1F", "MR2F", "MR0B", "MR1B", "MR2B", "I0", "I1", "I2", "I8", "I9", "I3", "USTAT2", "PX1", "PX2"]
       + ["S%d" % i for i in range(16)] + ["ASTATY", "STKYY"] + MS + BFF + BFFY)
# What ifz_run keeps for the C code around a block: the data registers
# a function keeps (R3, R5-R7, R9-R11, R13-R15) and the rest.
SAVE = (["R%d" % i for i in (3, 5, 6, 7, 9, 10, 11, 13, 14, 15)] + ["I0", "I1", "I2", "I3", "I5", "M0", "M1", "M2", "M3"]
        + ["L0", "L1", "L2", "L3", "B3", "I8", "I9", "M8", "M9", "L8", "L9", "I13", "MODE1", "USTAT1", "USTAT2"])
CONDS = ["EQ", "NE", "LT", "GE", "LE", "GT", "AC", "NOT AC", "AV", "NOT AV", "MV", "NOT MV",
         "MS", "NOT MS", "SV", "NOT SV", "SZ", "NOT SZ", "TF", "NOT TF"]
# ASTATx bits a block starts with: AZ AV AN AC AS AI MN MV MU MI AF SV SZ SS
ASTAT_MASK = 0x3FFF
# MODE1: ALUSAT (13), SSE (14), TRUNC (15), RND32 (16), CBUFEN (24)
MODE1_OPS = (1 << 13) | (1 << 14) | (1 << 15) | (1 << 16) | (1 << 24)
# and PEYEN (21), SIMD, for a block as a whole, and BDCST9 (22) and
# BDCST1 (23), broadcast loads through I9 and I1, for a block of
# unaligned accesses (UNAL_SHARE)
PEYEN = 1 << 21
BDCST9, BDCST1 = 1 << 22, 1 << 23
MODE1_BITS = MODE1_OPS | PEYEN | BDCST9 | BDCST1
BUF_I = ("I0", "I1", "I2", "I8", "I9")
SIMD_SHARE = 0.25  # of the blocks run in SIMD (MODE1.PEYEN)
# Of the blocks in ISA (48-bit, normal-word) code, where Type 10a lives:
# a region of ISA_WORDS after the vector table, taken from L1 block 0.
ISA_SHARE = 0.15
ISA_WORDS = 0x800
# Of the blocks whose word accesses go by byte addresses not word
# aligned: I0, I8 and the absolute addresses one to three bytes past a
# word's, word, long-word and short-word accesses through I1 and I9 (a
# byte address anywhere), BDCST1 and BDCST9 at times.  Drawn from a
# generator of their own (`block`), so a block not of them is as before.
UNAL_SHARE = 0.2
# Of the blocks with a group that writes ASTATx, then runs a float ALU
# compute under a condition that the write has not reached yet, then
# an add with carry or EXP (EX) that reads what the float compute
# writes (or now and then not): the flags a compute so skipped leaves
# (selsim's ac_other).  From a generator of its own (`block`).
STALE_SHARE = 0.15
# Of the blocks with a group that changes the bit FIFO's pointer, runs
# an access, a MODIFY or a compute with an access under SF or NOT SF
# zero to five instructions on, then within three more an access by
# the same I register or a read of it: the DAG's step under a condition
# the pointer a branch sees decides otherwise (selsim's sf_dag).  From a
# generator of its own (`block`).
SFDAG_SHARE = 0.15

# Of the blocks with a group that sets BDCST1 and BDCST9, then runs a
# compute writing a data register beside a load through I1 or I9 of its
# complement (or of the other of a long word's pair), the load writing
# over the compute's result in SISD, then zero to two fillers and two
# readers of that register: a compute, a store or a move (selsim's
# over_by_load).  From a generator of its own (`block`).
OVER_SHARE = 0.12

# Of the blocks with one to COVER_MAX cover groups (`Gen.cover`): every
# form of the memory access Types (3, 4, 6a, 14, 15 and their VISA
# words), the register moves (5a, 17), the DAG operations (7, 19), the
# branches, calls, returns and loops with every modifier row and
# termination (8, 9, 11, 12, 13), the 64-bit float computes, CJUMP and
# RFRAME, the instruction cache operations and SYNC, each form's
# fields drawn alike, so that insn_fuzz runs every encoding-table entry
# the board can (coverage.py; item 162).  From a generator of its own
# (`block`).
COVER_SHARE = 0.5
COVER_MAX = 4


# The IF table's codes (asm_fuzz.COND, Table 4-20), for raw words.
from asm_fuzz import COND as COND_CODE  # noqa: E402


def rint(r):
    """A 32-bit value, biased to the edges."""
    k = r.random()
    if k < 0.15:
        return r.choice([0, 1, 2, 0xFFFFFFFF, 0x7FFFFFFF, 0x80000000, 0x80000001, 0xFFFFFFFE, 31, 32, 33])
    if k < 0.35:
        return r.randrange(-300, 300) & 0xFFFFFFFF
    if k < 0.5:
        return 1 << r.randrange(32) ^ (r.randrange(2) * 0xFFFFFFFF)
    return r.getrandbits(32)


def rfloat(r):
    """A float's bits: ordinary values mostly, zeros, small integers."""
    k = r.random()
    if k < 0.2:
        return r.choice([0, 0x80000000, 0x3F800000, 0xBF800000, 0x40000000, 0x3F000000])
    if k < 0.4:
        return struct.unpack("<I", struct.pack("<f", float(r.randrange(-1000, 1000))))[0]
    e = r.randrange(100, 155)
    return (r.randrange(2) << 31) | (e << 23) | r.getrandbits(23)


class Gen:
    def __init__(self, r, isa=False, simd=False):
        self.r = r
        self.isa = isa
        self.simd = simd
        # A block of unaligned accesses (UNAL_SHARE) and the generator
        # that chose it: `block` sets them.
        self.unal = False
        self.ru = None

    def cond(self):
        """A condition, the bit FIFO's SF among them (in SIMD each
        element's own FIFO's)."""
        return self.r.choice(CONDS + ["SF", "NOT SF"])

    def reg(self, lo=0, hi=15):
        return self.r.randrange(lo, hi + 1)

    def R(self):
        return "R%d" % self.reg()

    def F(self):
        return "F%d" % self.reg()

    def alu(self):
        r, n, x, y = self.r, self.R(), self.R(), self.R()
        forms = [f"{n} = {x} + {y}", f"{n} = {x} - {y}", f"{n} = {x} + {y} + CI", f"{n} = {x} - {y} + CI - 1",
                 f"{n} = ({x} + {y})/2", f"COMP({x}, {y})", f"COMPU({x}, {y})", f"{n} = {x} + CI",
                 f"{n} = {x} + CI - 1", f"{n} = {x} + 1", f"{n} = {x} - 1", f"{n} = -{x}", f"{n} = ABS {x}",
                 f"{n} = PASS {x}", f"{n} = {x} AND {y}", f"{n} = {x} OR {y}", f"{n} = {x} XOR {y}",
                 f"{n} = NOT {x}", f"{n} = MIN({x}, {y})", f"{n} = MAX({x}, {y})", f"{n} = CLIP {x} BY {y}"]
        return r.choice(forms)

    def falu(self):
        r, n, x, y = self.r, self.F(), self.F(), self.F()
        forms = [f"{n} = {x} + {y}", f"{n} = {x} - {y}", f"{n} = ABS ({x} + {y})", f"{n} = ABS ({x} - {y})",
                 f"{n} = ({x} + {y})/2", f"COMP({x}, {y})", f"{n} = -{x}", f"{n} = ABS {x}", f"{n} = PASS {x}",
                 f"{n} = RND {x}", f"{n} = MIN({x}, {y})", f"{n} = MAX({x}, {y})", f"{n} = CLIP {x} BY {y}",
                 f"{n} = {x} COPYSIGN {y}", f"{n} = SCALB {x} BY R{self.reg()}", f"R{self.reg()} = FIX {x}",
                 f"R{self.reg()} = TRUNC {x}", f"{n} = FLOAT R{self.reg()}", f"R{self.reg()} = LOGB {x}",
                 f"{n} = {x} * {y}", f"{n} = RECIPS {x}", f"{n} = RSQRTS {x}", f"R{self.reg()} = MANT {x}",
                 f"R{self.reg()} = FIX {x} BY R{self.reg()}", f"R{self.reg()} = TRUNC {x} BY R{self.reg()}",
                 f"{n} = FLOAT R{self.reg()} BY R{self.reg()}"]
        return r.choice(forms)

    def stale(self, r):
        """A write of ASTATx, a float ALU compute under a condition that
        sees ASTATx as before the write, then an add with carry or EXP
        (EX), conditional at times, reading the float compute's result
        register mostly, drawn from r, so that the draws of the
        block's own generator are as they were without it."""
        own, self.r = self.r, r
        try:
            return self.stale_in(r)
        finally:
            self.r = own

    def stale_in(self, r):
        while True:
            f = self.falu()
            m = re.match(r"[RF](\d+) =", f)
            if m:
                break
        d, k, y = int(m.group(1)), self.reg(), self.reg()
        v = r.getrandbits(32) & ASTAT_MASK
        w = r.choice([f"BIT {r.choice(['SET', 'CLR', 'TGL'])} ASTATX 0x{v:X}", f"ASTATX = R{y}"])
        x = d if r.random() < 0.8 else self.reg()
        use = r.choice([f"R{k} = R{x} + CI", f"R{k} = R{x} + CI - 1", f"R{k} = R{x} + R{y} + CI",
                        f"R{k} = R{y} - R{x} + CI - 1", f"R{k} = R{x} - R{y} + CI - 1", f"R{k} = EXP R{x} (EX)"])
        if r.random() < 0.25:
            use = f"IF {r.choice(CONDS)} {use}"
        return [w, f"IF {r.choice(CONDS)} {f}", use]

    def sfdag(self, r):
        """A change of the bit FIFO's pointer (or, at times, an operation
        that keeps it), at times a second close behind, zero to five
        fillers, an access, MODIFY or compute with an access by I0 or I8
        under SF or NOT SF, zero to two fillers (or, at times, an ALU
        compute and a Type 10a ELSE access by I0), then an access by that
        I register or a read of it, drawn from r (`stale`)."""
        own, self.r = self.r, r
        try:
            return self.sfdag_in(r)
        finally:
            self.r = own

    def over(self, r):
        """BDCST1 and BDCST9 set, a compute beside a broadcast load writing
        over its result, fillers and readers of the register, drawn from r
        (`OVER_SHARE`)."""
        own, self.r = self.r, r
        try:
            return self.over_in(r)
        finally:
            self.r = own

    def over_in(self, r):
        while True:
            c = self.comp()
            w = re.match(r"[RF](\d+) =", c)
            if w:
                break
        n = int(w.group(1))
        lw = r.random() < 0.3
        s = n ^ (r.randrange(2) if lw else 0)
        acc = r.choice(["DM(I1, M0)", "DM(I1, M1)", "PM(I9, M8)", "PM(I9, M9)"])
        if r.random() < 0.2:
            c = f"IF {self.cond()} {c}"
        g = [f"BIT SET MODE1 0x{BDCST1 | BDCST9:X}", "NOP", f"{c}, S{s} = {acc}{' (LW)' if lw else ''}"]
        x, y = self.reg(), self.reg()
        rd = [f"R{x} = PASS R{n}", f"F{x} = F{n} + F{y}", f"R{x} = R{n} * R{y} (SSI)", f"R{x} = LSHIFT R{n} BY {r.randrange(-8, 9)}",
              f"R{x} = R{n}", f"S{x} = R{n}", f"USTAT1 = R{n}", f"PX1 = R{n}", f"DM(I0, M0) = R{n}", f"PM(I8, M8) = R{n}",
              f"DM(I0, M0) = R{n}, PM(I8, M8) = R{y}", f"DM(I0, M0) = R{n} (LW)", f"R{x} = PASS R{n}, DM(I0, M0) = R{n}",
              f"R{x} = R{n} * R{4 + y % 4} (SSFR), R{y} = R{8 + x % 4} + R{12 + n % 4}" if n < 4 and x != y else f"R{x} = R{n} + R{y}"]
        for _ in range(2):
            g += [self.comp() if r.random() < 0.3 else "NOP" for _ in range(r.randrange(3))] + [r.choice(rd)]
        return [t for t in g if not twice(t)]

    def sfdag_in(self, r):
        n, x, y = self.R(), self.R(), self.R()
        c = r.randrange(1, 48)
        change = r.choice([f"BFFWRP = {r.randrange(128)}", f"BFFWRP = {y}", f"{n} = BITEXT {c}",
                           f"{n} = BITEXT {y}", f"BITDEP {x} BY {c}", f"BITDEP {x} BY {y}",
                           f"{n} = BITEXT {c} (NU)"])
        fill = lambda k: [r.choice(["NOP", self.alu()]) for _ in range(k)]
        dm = r.random() < 0.5
        # I0 only up (M0), as the block's DM(I0, M1) may have taken it
        # down near the buffer's start already.
        i, m = ("I0", "M0") if dm else ("I8", f"M{r.randrange(8, 10)}")
        acc = f"{'DM' if dm else 'PM'}({i}, {m})"
        d, e = self.R(), self.R()
        cond = r.choice(["SF", "NOT SF"])
        mid = r.choice([f"{d} = {acc}", f"{acc} = {d}", f"USTAT2 = {acc}", f"MODIFY ({i}, {m})",
                        f"{self.alu()}, {d} = {acc}", f"{self.alu()}, {acc} = {d}"])
        o = r.randrange(-3, 4)
        use = r.choice([f"{e} = {acc}", f"{acc} = {e}", f"{e} = {'DM' if dm else 'PM'}({o}, {i})",
                        f"{'DM' if dm else 'PM'}({o}, {i}) = {e}", f"MODIFY ({i}, {m})", f"{e} = {i}"])
        out = [change] + fill(r.randrange(6)) + [f"IF {cond} {mid}"] + fill(r.randrange(3)) + [use]
        # Drawn after the rest, so that the blocks of earlier seeds keep
        # what they had: now and then a second change close behind the
        # first (a use may see the pointer between them), and in ISA
        # code a Type 10a ELSE access by I0 after an ALU compute that
        # sets the flags it tests (its read after the wait for them).
        if r.random() < 0.3:
            second = r.choice([f"BFFWRP = {r.randrange(128)}", f"{self.R()} = BITEXT {r.randrange(1, 48)}",
                               f"BITDEP {self.R()} BY {r.randrange(1, 33)}"])
            out[1:1] = fill(r.randrange(3)) + [second]
        if dm and self.isa and r.random() < 0.3:
            k = out.index(f"IF {cond} {mid}") + 1
            ec = r.choice(["EQ", "NE", "GT", "LT", "GE", "LE"])
            out[k:] = [self.alu()] + fill(r.randrange(2)) + [f"IF {ec} JUMP (PC, %L1), ELSE {r.choice([f'{e} = {acc}', f'{acc} = {e}'])}",
                                                             self.comp(), "%L1:", use]
        return out

    def mul(self):
        r, n, x, y = self.r, self.R(), self.R(), self.R()
        mod = r.choice(["SSI", "SUI", "USI", "UUI", "SSF", "SUF", "USF", "UUF", "SSFR", "SUFR", "USFR", "UUFR"])
        mr = r.choice(["MRF", "MRB"])
        forms = [f"{n} = {x} * {y} ({mod})", f"{mr} = {x} * {y} ({mod})", f"{mr} = {mr} + {x} * {y} ({mod})",
                 f"{mr} = {mr} - {x} * {y} ({mod})", f"{n} = {mr} + {x} * {y} ({mod})",
                 f"{n} = {mr} - {x} * {y} ({mod})",
                 f"{n} = SAT {mr} ({r.choice(['SI', 'UI', 'SF', 'UF'])})", f"{mr} = SAT {mr} ({r.choice(['SI', 'UI', 'SF', 'UF'])})",
                 f"{n} = RND {mr} ({r.choice(['SF', 'UF'])})", f"{mr} = RND {mr} ({r.choice(['SF', 'UF'])})",
                 f"{mr} = 0", f"{n} = MR{r.randrange(3)}{mr[2]}", f"MR{r.randrange(3)}{mr[2]} = {n}"]
        return r.choice(forms)

    def shift(self):
        r, n, x, y = self.r, self.R(), self.R(), self.R()
        c = r.randrange(-128, 128) if r.random() < 0.5 else r.randrange(-40, 41)
        p, l = r.randrange(64) if r.random() < 0.2 else r.randrange(33), r.randrange(64) if r.random() < 0.2 else r.randrange(33)
        b = r.randrange(32)
        se = r.choice(["", " (SE)"])
        forms = [f"{n} = LSHIFT {x} BY {y}", f"{n} = ASHIFT {x} BY {y}", f"{n} = ROT {x} BY {y}",
                 f"{n} = {n} OR LSHIFT {x} BY {y}", f"{n} = {n} OR ASHIFT {x} BY {y}",
                 f"{n} = LSHIFT {x} BY {c}", f"{n} = ASHIFT {x} BY {c}", f"{n} = ROT {x} BY {c}",
                 f"{n} = {n} OR LSHIFT {x} BY {c}", f"{n} = {n} OR ASHIFT {x} BY {c}",
                 f"{n} = BSET {x} BY {b}", f"{n} = BCLR {x} BY {b}", f"{n} = BTGL {x} BY {b}", f"BTST {x} BY {b}",
                 f"{n} = BSET {x} BY {y}", f"{n} = BCLR {x} BY {y}", f"{n} = BTGL {x} BY {y}", f"BTST {x} BY {y}",
                 f"{n} = FEXT {x} BY {p}:{l}{se}", f"{n} = FDEP {x} BY {p}:{l}{se}", f"{n} = {n} OR FDEP {x} BY {p}:{l}{se}",
                 f"{n} = FEXT {x} BY {y}{se}", f"{n} = FDEP {x} BY {y}{se}", f"{n} = {n} OR FDEP {x} BY {y}",
                 f"{n} = LEFTZ {x}", f"{n} = LEFTO {x}", f"{n} = EXP {x}", f"{n} = EXP {x} (EX)",
                 f"{n} = FPACK F{x[1:]}", f"F{n[1:]} = FUNPACK {x}"]
        if r.random() < 0.25:  # the bit FIFO, in SIMD each element's own
            return self.bitfifo()
        return r.choice(forms)

    def bitfifo(self):
        """BITDEP, BITEXT and BFFWRP, by a register or an immediate: counts
        of 0 to 33 mostly, past 32 at times."""
        r, n, x, y = self.r, self.R(), self.R(), self.R()
        c = r.randrange(34) if r.random() < 0.85 else r.choice([r.randrange(64), r.randrange(4096)])
        nu = r.choice(["", " (NU)"])
        return r.choice([f"BITDEP {x} BY {y}", f"BITDEP {x} BY {c}", f"{n} = BITEXT {y}{nu}",
                         f"{n} = BITEXT {c}{nu}", f"{n} = BITEXT ({c}){nu}", f"{n} = BFFWRP",
                         f"BFFWRP = {y}", f"BFFWRP = {r.randrange(65) if r.random() < 0.9 else r.randrange(128)}"])

    def multi(self):
        r = self.r
        xm, ym, xa, ya = self.reg(0, 3), self.reg(4, 7), self.reg(8, 11), self.reg(12, 15)
        m, a, s = self.reg(), self.reg(), self.reg()
        fx = [f"R{m} = R{xm} * R{ym} (SSFR)", f"MRF = MRF + R{xm} * R{ym} (SSF)", f"R{m} = MRF + R{xm} * R{ym} (SSFR)",
              f"MRF = MRF - R{xm} * R{ym} (SSF)", f"R{m} = MRF - R{xm} * R{ym} (SSFR)"]
        fa = [f"R{a} = R{xa} + R{ya}", f"R{a} = R{xa} - R{ya}", f"R{a} = (R{xa} + R{ya})/2"]
        fl = [f"F{a} = F{xa} + F{ya}", f"F{a} = F{xa} - F{ya}", f"F{a} = FLOAT R{xa} BY R{ya}",
              f"R{a} = FIX F{xa} BY R{ya}", f"F{a} = (F{xa} + F{ya})/2", f"F{a} = ABS F{xa}",
              f"F{a} = MAX(F{xa}, F{ya})", f"F{a} = MIN(F{xa}, F{ya})"]
        k = r.randrange(7)
        if k == 0:
            return f"{r.choice(fx)}, {r.choice(fa)}"
        if k == 1:
            return f"F{m} = F{xm} * F{ym}, {r.choice(fl)}"
        if k == 2:
            return f"R{m} = R{xm} * R{ym} (SSFR), R{a} = R{xa} + R{ya}, R{s} = R{xa} - R{ya}"
        if k == 3:
            return f"F{m} = F{xm} * F{ym}, F{a} = F{xa} + F{ya}, F{s} = F{xa} - F{ya}"
        x, y = self.R(), self.R()
        if k == 4:
            return f"R{a} = {x} + {y}, R{s} = {x} - {y}"
        return f"F{a} = F{x[1:]} + F{y[1:]}, F{s} = F{x[1:]} - F{y[1:]}"

    def mem(self):
        r, d = self.r, self.R()
        k = r.randrange(8)
        if k == 0:
            return f"{d} = DM(I0, M{r.randrange(2)})"
        if k == 1:
            return f"DM(I0, M{r.randrange(2)}) = {d}"
        if k == 2:
            return f"{d} = DM({r.randrange(-3, 4)}, I0)"
        if k == 3:
            return f"{d} = DM(I1, M2) ({r.choice(['BW', 'BWSE'])})"
        if k == 4:
            return f"DM(I1, M2) = {d} (BW)"
        if k == 5:
            return f"{d} = DM(I2, M3) ({r.choice(['SW', 'SWSE'])})"
        if k == 6:
            return f"DM(I2, M3) = {d} (SW)"
        return f"{d} = DM({r.randrange(-6, 7)}, I1) ({r.choice(['BW', 'BWSE'])})"

    def bit(self):
        r = self.r
        op = r.choice(["SET", "CLR", "TGL", "TST", "XOR"])
        reg = r.choice(["USTAT1", "ASTATX", "ASTATX", "STKYX", "MODE1"])
        if reg == "MODE1":  # only the bits of the computes
            op = r.choice(["SET", "CLR", "TST"])
        if reg == "ASTATX" and r.random() < 0.3:
            return r.choice([f"ASTATX = {self.R()}", f"{self.R()} = ASTATX"])
        v = rint(r) & {"ASTATX": ASTAT_MASK, "MODE1": MODE1_OPS, "STKYX": 0x3FF}.get(reg, 0xFFFFFFFF)
        return f"BIT {op} {reg} 0x{v:X}"

    def comp(self):
        """A compute that fits the compute field of Types 1-5, 7, 9-11: no
        immediate shift."""
        while True:
            t = self.r.choice([self.alu, self.falu, self.mul, self.shift, self.multi])()
            if not re.search(r"BY -?[0-9]|BITEXT \(?[0-9]|BFFWRP = [0-9]", t):
                return t

    def move(self):
        """A data move of Types 1, 3-5 (the swap too), 7, 14-17 or 19, most
        with a compute."""
        r, c, d, e = self.r, self.comp(), self.R(), self.R()
        dm = f"DM(I0, M{r.randrange(2)})"
        pm = f"PM(I8, M{r.randrange(8, 10)})"
        k = r.randrange(16)
        if k == 0:
            # With no compute, Type 1b: two loads, two stores or one of
            # each, and two loads PM first (Tables 14-1 to 14-3).
            return r.choice([f"{c}, {dm} = {d}, {e} = {pm}", f"{c}, {d} = {dm}, {pm} = {e}",
                             f"{c}, {d} = {dm}, {e} = {pm}", f"{dm} = {d}, {pm} = {e}", f"{d} = {dm}, {e} = {pm}",
                             f"{dm} = {d}, {e} = {pm}", f"{d} = {dm}, {pm} = {e}", f"{e} = {pm}, {d} = {dm}"])
        if k in (1, 2):
            return r.choice([f"{c}, {d} = {dm}", f"{c}, {dm} = {d}", f"{c}, {d} = {pm}", f"{c}, {pm} = {d}",
                             f"{c}, USTAT2 = {dm}", f"{c}, {dm} = I3"])
        if k == 3:
            o = r.randrange(-8, 8)
            return r.choice([f"{c}, {d} = DM({o}, I0)", f"{c}, DM({o}, I0) = {d}", f"{c}, {d} = PM({o}, I8)",
                             f"{c}, PM({o}, I8) = {d}"])
        if k == 4:
            # The swap, Types 5a and 5b, bare, beside a compute, under a
            # condition.
            sw = f"{d} <-> S{self.reg()}"
            swaps = [sw, f"{c}, {sw}", f"IF {self.cond()} {sw}", f"IF {self.cond()} {c}, {sw}"]
            return r.choice([f"{c}, {d} = USTAT2", f"{c}, USTAT2 = {d}", f"{c}, {d} = I3", f"{c}, I3 = {d}",
                             f"{c}, {d} = {e}", r.choice(swaps)])
        if k == 5:
            return f"{c}, MODIFY (I3, M3)"
        if k == 6:
            o = self.boff()
            return r.choice([f"{d} = DM(%B + {o})", f"DM(%B + {o}) = {d}", f"USTAT2 = DM(%B + {o})"])
        if k == 7:
            # In the buffer even after the block's post-modifies have
            # moved I0 (it starts at words 24..39; DM(I0, M1) steps it
            # down two words a time): an offset of -20 from word 18 read
            # the harness's word before the buffer, which differs from run
            # to run.  The draw is kept and scaled to -8..8, so every seed
            # draws the same numbers as before.
            return f"{d} = DM({r.randrange(-20, 21) * 8 // 20}, I0)"
        if k == 8:
            v = rint(r)
            return r.choice([f"DM(I0, M{r.randrange(2)}) = 0x{v:X}", f"PM(I8, M8) = 0x{v:X}"])
        if k == 9:
            v = rint(r)
            return r.choice([f"{d} = 0x{v:X}", f"USTAT2 = 0x{v:X}", f"I3 = 0x{v & 0x0FFFFFFF:X}",
                             f"L3 = {r.randrange(0, 40)}", f"B3 = 0x{v & 0x0FFFFFFC:X}"])
        if k == 10:
            n = r.randrange(-64, 64)
            return r.choice([f"MODIFY (I3, {n})", f"I3 = MODIFY (I3, {n})", f"BITREV (I3, {n & 0xFFFF})",
                             f"I3 = BITREV (I3, {n & 0xFFFF})", "MODIFY (I3, M3)"])
        if k == 11:
            sh = self.shift_imm()
            return r.choice([f"{sh}, {dm} = {d}", f"{sh}, {d} = {dm}", f"{sh}, {pm} = {d}", f"{sh}, {d} = {pm}"])
        if k in (12, 13):
            return self.px(c, d, dm, pm)
        return self.mem()

    def px(self, c, d, dm, pm):
        """PX, PX1 or PX2 to or from memory (PX: 48 bits, or 64 with LW),
        a register or an immediate, or a Type 5a move (px_move)."""
        r = self.r
        x = r.choice(["PX", "PX", "PX1", "PX2"])
        if r.random() < 0.3:
            return self.px_move(c, d, x)
        lw = " (LW)" if x == "PX" and r.random() < 0.3 else ""
        o, i = self.boff(lw), r.randrange(-3, 4)
        return r.choice([f"{x} = {dm}{lw}", f"{dm} = {x}{lw}", f"{x} = {pm}{lw}", f"{pm} = {x}{lw}",
                         f"{c}, {x} = {dm}{lw}", f"{c}, {dm} = {x}{lw}", f"{c}, {x} = {pm}", f"{c}, {pm} = {x}",
                         f"{x} = DM({i}, I0)", f"DM({i}, I0) = {x}", f"{x} = PM({i}, I8)", f"PM({i}, I8) = {x}",
                         f"{x} = DM(%B + {o}){lw}", f"DM(%B + {o}) = {x}{lw}",
                         f"{x} = {d}", f"{d} = {x}", f"{c}, {x} = {d}", f"{c}, {d} = {x}",
                         f"{x} = USTAT2", f"USTAT2 = {x}", f"{x} = 0x{rint(r):X}"])

    def px_move(self, c, d, x):
        """A Type 5a move between PX, PX1 or PX2 and another of them,
        USTAT1, USTAT2 or a data register: bare, beside a compute, under a
        condition (PX takes a register with a complement together with
        it, a data register's 40 bits to its upper 40)."""
        r = self.r
        u = r.choice([v for v in ("PX", "PX1", "PX2", "USTAT1", "USTAT2", d) if v != x])
        a, b = (x, u) if r.random() < 0.5 else (u, x)
        return r.choice([f"{a} = {b}", f"{c}, {a} = {b}", f"IF {self.cond()} {a} = {b}",
                         f"IF {self.cond()} {c}, {a} = {b}"])

    def boff(self, lw=False):
        """A byte offset into the buffer for DM(%B + o).  In SIMD, or for a
        long word, the access takes the word after it too, so the last
        word is not one: whatever the linker puts after the buffer (the
        atexit count, once) is the driver's, not the block's.  In a block
        of unaligned accesses one to three bytes past a word's at times,
        and never the last word, whose four bytes from there run past
        the buffer."""
        o = self.r.randrange(NBUF) * 4
        if self.unal:
            return min(o, 4 * (NBUF - 2)) + self.ru.randrange(4)
        return min(o, 4 * (NBUF - 2)) if self.simd or lw else o

    def unal_mem(self):
        """In a block of unaligned accesses: a word, long-word or
        short-word load or store through I1 (DAG1) or I9 (DAG2), byte
        addresses anywhere in the buffer, post-modified, pre-modified by
        an offset or an M register, beside a compute, under a condition,
        in a dual move, or absolute; under BDCST1 or BDCST9, which the
        block's MODE1 may have, a load through I1 or I9 is a broadcast.
        I1's word steps are M0 and M1 (4 bytes on, 8 back), I9's M8 and
        M9 (4 on, 4 back), so neither leaves the buffer in LEN groups."""
        r = self.r
        d = r.choice([self.R(), self.R(), self.R(), "S%d" % self.reg(), "USTAT2", "PX"])
        w = r.choice(["", "", "", " (LW)", " (SW)", " (SWSE)"]) if d != "PX" else r.choice(["", " (LW)"])
        ws = w.replace("SWSE", "SW")
        o = r.randrange(-3, 4)
        m, mp = f"M{r.randrange(2)}", f"M{r.randrange(8, 10)}"
        dm = r.choice([f"DM(I1, {m})", f"DM(I1, {m})", f"DM({o}, I1)", f"DM({m}, I1)"])
        pm = r.choice([f"PM(I9, {mp})", f"PM(I9, {mp})", f"PM({o}, I9)", f"PM({mp}, I9)"])
        acc = r.choice([dm, pm])
        k = r.randrange(7)
        if k == 0:
            return f"{d} = {acc}{w}"
        if k == 1:
            return f"{acc} = {d}{ws}"
        if k == 2:
            c = self.comp()
            return r.choice([f"{c}, {d} = {acc}{w}", f"{c}, {acc} = {d}{ws}"])
        if k == 3:
            c = r.choice(["", self.comp() + ", "])
            return r.choice([f"IF {self.cond()} {c}{d} = {acc}{w}", f"IF {self.cond()} {c}{acc} = {d}{ws}"])
        if k == 4:
            # Type 1: two post-modify accesses, one or both unaligned.
            a, b = self.R(), self.R()
            dm1 = r.choice([f"DM(I1, {m})", f"DM(I0, M{r.randrange(2)})"])
            pm1 = r.choice([f"PM(I9, {mp})", f"PM(I8, M{r.randrange(8, 10)})"])
            c = r.choice(["", self.comp() + ", "])
            return r.choice([f"{c}{a} = {dm1}, {b} = {pm1}", f"{c}{dm1} = {a}, {pm1} = {b}",
                             f"{c}{a} = {dm1}, {pm1} = {b}", f"{c}{dm1} = {a}, {b} = {pm1}"])
        o = self.boff(bool(w))
        if k == 5:
            return f"{d} = DM(%B + {o}){w}"
        return f"DM(%B + {o}) = {d}{ws}"

    def shift_imm(self):
        while True:
            t = self.shift()
            if re.search(r"BY -?[0-9]|BITEXT \(?[0-9]|BFFWRP = [0-9]", t) and "FEXT" not in t and "FDEP" not in t:
                return t

    def flow(self):
        """A branch, call, return or loop of Types 8, 9, 11, 12, 13 or 20
        ((CI) and RTI among them), or a push of the loop or PC stack, a
        list of lines with labels %L1, %L2 of its own."""
        r, c = self.r, r"IF " + self.cond() + " "
        k = r.randrange(13)
        x = [self.comp() for _ in range(4)]
        if k == 0:
            return [f"{r.choice(['', c])}JUMP %L1", x[0], "%L1:"]
        if k == 1:
            return [f"{r.choice(['', c])}JUMP %L1 (DB)", x[0], x[1], x[2], "%L1:"]
        if k == 2:
            return [f"{c}JUMP (PC, %L1), {x[0]}", x[1], "%L1:"]
        if k == 3:
            return [f"{c}JUMP (PC, %L1), ELSE {x[0]}", x[1], "%L1:"]
        if k == 4:
            return [f"{r.choice(['', c])}CALL %L1", "JUMP %L2", "%L1:", x[0], f"{c}RTS, {x[1]}", x[2], "RTS", "%L2:"]
        if k == 5:
            return ["CALL %L1 (DB)", x[0], x[1], "JUMP %L2", "%L1:", f"{c}RTS (DB), {x[2]}", x[3], "NOP", "RTS", "%L2:"]
        if k == 6:
            n = r.randrange(1, 5)
            body = [self.comp() for _ in range(r.randrange(3, 6))]
            return [f"LCNTR = {n}, DO %L1 UNTIL LCE"] + body[:-1] + ["%L1:", body[-1]]
        if k == 7:
            return ["PUSH STS", x[0], f"BIT TGL ASTATX 0x{r.getrandbits(14):X}", x[1], "POP STS", x[2]]
        if k == 8:
            # An arithmetic loop (Type 13a) of 1 to 12 instructions that
            # ends: BTF (ASTATx bit 18), which no compute writes, toggled
            # once a pass, so TF changes from one test to the next.  Reads
            # of the loop stack (LADDR, CURLCNTR, LCNTR) here and there.
            # In SIMD the loop ends when TF holds in both elements
            # (Programming Reference, Type 13a); a BIT op on ASTATx there
            # is on ASTATy too, so the toggle is both elements', and a
            # BIT CLR first makes the two BTFs equal (a BIT TST or XOR
            # before may have set PEx's alone), or the loop never ends.
            n = r.randrange(1, 13)
            body = [self.comp() for _ in range(n)]
            body[r.randrange(n)] = "BIT TGL ASTATX 0x40000"
            for _ in range(r.randrange(3)):
                k2 = r.randrange(n)
                if not body[k2].startswith("BIT"):
                    body[k2] = f"{self.R()} = {r.choice(['LADDR', 'CURLCNTR', 'LCNTR'])}"
            f = " (F)" if r.random() < 0.3 else ""
            same = ["BIT CLR ASTATX 0x40000"] if self.simd else []
            return same + [f"DO %L1 UNTIL {r.choice(['TF', 'NOT TF'])}{f}"] + body[:-1] + ["%L1:", body[-1]]
        if k == 10:
            # (CI) and RTI with IMASKP 0, outside a service routine: a
            # plain jump and an RTS (the board, 2026-12-18), (DB, CI) two
            # cycles longer.
            f = r.randrange(4)
            if f == 0:
                return [f"{r.choice(['', c])}JUMP %L1 (CI)", x[0], "%L1:"]
            if f == 1:
                return [f"{r.choice(['', c])}JUMP %L1 (DB, CI)", x[0], x[1], x[2], "%L1:"]
            if f == 2:
                return [f"{c}JUMP (PC, %L1) (CI), {x[0]}", x[1], "%L1:"]
            return [f"{r.choice(['', c])}CALL %L1", "JUMP %L2", "%L1:", x[0], f"{c}RTI", x[1], "RTS", "%L2:"]
        if k == 11:
            # A software interrupt's IMASKP bit (IMASK masks it), a status
            # push, then eight computes on (eight cycles or more) a (CI)
            # or RTI, which clears the bit and pops the push.
            m = f"IMASKP = 0x{1 << r.randrange(28, 32):X}"
            mid = [self.comp() for _ in range(8)]
            if r.random() < 0.5:
                return [m, "PUSH STS"] + mid + [f"JUMP %L1 ({r.choice(['CI', 'DB, CI'])})", x[0], x[1], "%L1:"]
            return ["CALL %L1", "JUMP %L2", "%L1:", m, "PUSH STS"] + mid + ["RTI", "%L2:"]
        if k == 12:
            # Explicit pushes of the loop and PC stacks, their registers
            # read and written, and the pops.
            d, e = self.R(), self.R()
            if r.random() < 0.5:
                w = [f"PCSTK = {e}"] if r.random() < 0.5 else []
                return ["PUSH PCSTK", x[0], f"{d} = PCSTK"] + w + [x[1], "POP PCSTK"]
            w = [f"CURLCNTR = {e}"] if r.random() < 0.5 else []
            return ["PUSH LOOP", x[0], f"{d} = {r.choice(['LADDR', 'CURLCNTR'])}"] + w + [x[1], "POP LOOP"]
        return ["NOP", x[0]]

    def jump_else(self):
        """Type 10a, ISA only: IF cond JUMP (Md,Ic) or (PC,n), ELSE a DM
        access through I0 with or without a compute.  (M13,I13) lands on
        %L1, (M8,I13) an instruction on, (M9,I13) one before."""
        r, d = self.r, self.R()
        acc = r.choice([f"{d} = DM(I0, M{r.randrange(2)})", f"DM(I0, M{r.randrange(2)}) = {d}"])
        els = f"ELSE {self.comp()}, {acc}" if r.random() < 0.7 else f"ELSE {acc}"
        c = "IF " + self.cond() + " "
        x = [self.comp() for _ in range(3)]
        if r.random() < 0.5:
            return [f"{c}JUMP (PC, %L1), {els}", x[0], "%L1:", x[1]]
        return ["I13 = %L1", f"{c}JUMP (M{r.choice([13, 8, 9])}, I13), {els}", x[0], "%L1:", x[1], x[2]]

    # ------------------------------------------------------------------
    # Cover groups (COVER_SHARE): every encoding-table entry the board
    # can run, each form's fields drawn alike (coverage.py's entries).

    def cover(self, r):
        """A group reaching forms the other draws do not (or hardly):
        drawn from r (`stale`)."""
        own, self.r = self.r, r
        try:
            while True:
                # The 48-bit access forms are ISA blocks' alone, and
                # these are few: more accesses there.
                kind = (r.choice([Gen.cv_access, Gen.cv_imm]) if self.isa and r.random() < 0.4
                        else r.choice(COVER_KINDS))
                g = kind(self, r)
                if not any(twice(t) for t in g if not t.startswith("%")):
                    return g
        finally:
            self.r = own

    def ccond(self):
        """Any condition of the IF table but LCE's (FLAG0_IN to FLAG3_IN
        read the pins, inputs and high on the board as in selsim)."""
        return self.r.choice(COVER_CONDS)

    def cif(self, share=0.5):
        return f"IF {self.ccond()} " if self.r.random() < share else ""

    def ccomp(self):
        """A compute of the compute field, the 64-bit float ones and OR
        FDEP with (SE) among them."""
        r = self.r
        if r.random() < 0.25:
            return self.dcomp()
        if r.random() < 0.05:
            return f"{self.R()} = {self.R()} OR FDEP {self.R()} BY {self.R()} (SE)"
        return self.comp()

    def dcomp(self):
        """A 64-bit float compute (the ALU's and the multiplier's, CVT, the
        multifunction), on register pairs."""
        r = self.r
        d = lambda k=None: "F{0}:{1}".format(2 * k + 1, 2 * k) if k is not None else d(r.randrange(8))
        n, x, y = d(), d(), d()
        forms = [f"{n} = {x} + {y}", f"{n} = {x} - {y}", f"COMP({x}, {y})", f"{n} = -{x}", f"{n} = ABS {x}",
                 f"{n} = PASS {x}", f"{self.R()} = FIX {x}", f"{self.R()} = FIX {x} BY {self.R()}",
                 f"{self.R()} = TRUNC {x}", f"{self.R()} = TRUNC {x} BY {self.R()}", f"{n} = FLOAT {self.R()}",
                 f"{n} = FLOAT {self.R()} BY {self.R()}", f"{n} = CVT {self.F()}", f"{self.F()} = CVT {x}",
                 f"{n} = SCALB {x} BY {self.R()}", f"{n} = {x} * {y}", f"{n} = {x} * {self.F()}",
                 f"{n} = {self.F()} * {self.F()}"]
        if r.random() < 0.15:
            p = lambda lo: d(lo // 2 + r.randrange(2))
            return f"{n} = {p(0)} * {p(4)}, {d()} = {p(8)} {r.choice('+-')} {p(12)}"
        return r.choice(forms)

    def cv_shift(self, r):
        """Type 6b: an immediate shift or bit FIFO operation under a
        condition, no access beside it."""
        while True:
            s = self.shift() if r.random() < 0.5 else self.bitfifo()
            if re.search(r"BY -?[0-9]|BITEXT \(?[0-9]|BFFWRP = [0-9]|BY [0-9]+:[0-9]+", s):
                return [f"IF {self.ccond()} {s}"]

    def cv_dp(self, r):
        """64-bit float computes alone, under a condition or not."""
        return [self.cif(0.3) + self.dcomp() for _ in range(r.randrange(1, 4))]

    def creg(self, cls, load, lw=False, dag1=False):
        """A register of class R, S or U (universal registers the state
        holds) for a load or a store; I3 stored only through DAG2 (a
        store of a register of the access's own DAG traps ILOPI)."""
        r = self.r
        if cls == "R":
            return self.R()
        if cls == "S":
            return "S%d" % self.reg()
        if lw:
            return "PX"
        pool = ["USTAT1", "USTAT2", "PX1", "PX2"] + ([] if load else ["PX"] + ([] if dag1 else ["I3"]))
        return r.choice(pool)

    def cbase(self, g, lo, hi, scale):
        """Set the group's index register (I4 for DM, I12 for PM) to the
        buffer's element k (lo <= k <= hi) of scale bytes: (line, k)."""
        k = self.r.randrange(lo, hi + 1)
        return f"I{12 if g else 4} = %B + {k * scale}", k

    def cv_access(self, r):
        """Types 3a-3d and their VISA words: DM or PM, pre- or post-modify
        by an M register, a load or a store of R, S or U, each width and
        (EX) (a raw word: selas refuses it for this part, where the board
        makes it a plain access), under a condition, beside a compute.
        I4 (DAG1) and I12 (DAG2) are set first; M5-M7 and M13-M15 are 0,
        1 and -1 (the C runtime's)."""
        g, u, d = r.randrange(2), r.randrange(2), r.randrange(2)
        # The (EX) words are raw and few; the plain widths twice as often
        # (Type 3's sub-word S and U forms are many: item 162).
        wd = r.choice(["", "", "LW", "LW", "BW", "BWSE", "SW", "SWSE"] * 2 + ["EX", "NW,EX", "LW,EX", "BW,EX", "BWSE,EX",
                                                                           "SW,EX", "SWSE,EX"])
        if "SE" in wd:
            d = 0
        # S registers twice: R's forms have other ways in.
        cls = r.choice("RSSU")
        lw = wd.startswith("LW")
        reg = self.creg(cls, not d, lw and cls == "U", not g)
        scale = 1 if wd.startswith("BW") else 2 if wd.startswith("SW") else 4
        base, _ = self.cbase(g, 16 * 4 // scale, 44 * 4 // scale, scale)
        i, m = (12, r.choice([13, 14, 15])) if g else (4, r.choice([5, 6, 7]))
        if wd.endswith("EX"):
            n = int(reg[1:]) if reg[0] == "R" else 0x50 + int(reg[1:]) if reg[0] == "S" else UREG_CODE[reg]
            cond = COND_CODE[self.ccond()] if r.random() < 0.5 else 31
            l = int(wd.startswith("SW") or lw)
            x = int("SE" in wd)
            word = int(wd in ("EX", "NW,EX", "LW,EX"))
            w = ((2 << 45) | (u << 44) | ((i & 7) << 41) | ((m & 7) << 38) | (cond << 33) | (g << 32) | (d << 31)
                 | (l << 30) | (n << 23) | (0b0110 << 19) | (1 << 18) | (word << 17) | (x << 16))
            return [base, f"%RAW {w:012x}"]
        if not self.isa and wd == "" and cls == "R" and u and not g and r.random() < 0.3:
            # Type 3b's word for a data register through DAG1, no
            # condition, post-modify, which selas never writes (Type 3c's
            # 16 bits instead).
            w = 2 << 45 | 1 << 44 | 4 << 41 | (m & 7) << 38 | 31 << 33 | d << 31 | UREG_CODE[reg] << 23
            return [base, f"%RAW {(w >> 16) & 0xFFFFFF80 | 0x3F:08x}"]
        mem = f"{'PM' if g else 'DM'}({f'I{i}, M{m}' if u else f'M{m}, I{i}'})"
        t = f"{mem} = {reg}" if d else f"{reg} = {mem}"
        if wd:
            t += f" ({wd})"
        c = f"{self.ccomp()}, " if wd in ("", "LW") and r.random() < 0.4 else ""
        return [base, self.cif() + c + t]

    def cv_imm(self, r):
        """Types 4a/4b, 15a/15b and the VISA V32.3/V32.4 words: an access
        pre-modified by an immediate (DM(n, I)) or post-modified by one
        (DM(I, n)), each width, R, S or U, conditional, beside a compute;
        offsets within six bits and past them."""
        g, d, post = r.randrange(2), r.randrange(2), r.randrange(2)
        wd = r.choice(["", "", "LW", "BW", "BWSE", "SW", "SWSE"])
        if "SE" in wd:
            d = 0
        cls = r.choice("RRSU")
        if r.random() < 0.15:
            post, wd, cls = 0, "", "R"
        lw = wd == "LW"
        reg = self.creg(cls, not d, lw and cls == "U", not g)
        scale = 1 if wd.startswith("BW") else 2 if wd.startswith("SW") else 4
        n = 256 // scale  # elements in the buffer
        t = r.randrange(n // 16, n - n // 16 - 4)
        # Six bits (Type 4) mostly, and bytes and shorts have no other.
        o = r.randrange(-31, 32) if r.random() < 0.6 or wd not in ("", "LW") else r.choice([-1, 1]) * r.randrange(32, n)
        i = 12 if g else 4
        k = t if post else t - o
        base = f"I{i} = %B + {k * scale}" if k >= 0 else f"I{i} = %B - {-k * scale}"
        if g and not post and not self.isa and wd in ("", "LW") and -64 <= o < 64 and r.random() < 0.5:
            # Type 15b's PM word (Figure 16-4: 1001 i d l 0 g 01000, 00
            # ureg data7), which selas never writes (a 48-bit Type 15a
            # instead).
            p1 = 0x9000 | (i & 7) << 9 | d << 8 | int(lw) << 7 | 1 << 5 | 0x08
            return [base, f"%RAW {p1:04x}{UREG_CODE[reg] << 7 | (o & 0x7F):04x}"]
        if not post and wd == "" and cls == "R" and -32 <= o < 32 and r.random() < 0.5:
            # Type 4a with no compute and no condition, or its 32-bit
            # Type 4b (V32.3), which selas never writes (Type 15a or 15b
            # instead).
            w = (0b0110 << 44 | (i & 7) << 41 | g << 40 | d << 39 | 31 << 33 | (o >> 5 & 1) << 32 | (o & 0x1F) << 27
                 | UREG_CODE[reg] << 23)
            return [base, f"%RAW {w:012x}" if self.isa else f"%RAW {(w >> 16) & 0xFFFFFF80 | 0x3F:08x}"]
        mem = f"{'PM' if g else 'DM'}({f'I{i}, {o}' if post else f'{o}, I{i}'})"
        s = f"{mem} = {reg}" if d else f"{reg} = {mem}"
        if wd:
            s += f" ({wd})"
        c = f"{self.ccomp()}, " if r.random() < 0.3 else ""
        return [base, self.cif() + c + s]

    def cv_abs(self, r):
        """Types 14a and 14d: an absolute address, DM or PM (14d, bytes,
        shorts and (EX), DM only), R, S or U; (EX) a raw word whose
        address patch() adds the buffer's to (%RAWB)."""
        d = r.randrange(2)
        wd = r.choice(["", "", "LW", "BW", "BWSE", "SW", "SWSE", "EX", "NW,EX", "LW,EX", "BW,EX", "BWSE,EX",
                       "SW,EX", "SWSE,EX"])
        if "SE" in wd:
            d = 0
        scale = 1 if wd.startswith("BW") else 2 if wd.startswith("SW") else 4
        o = r.randrange(4 * 4 // scale, 56 * 4 // scale) * scale
        if wd.endswith("EX"):
            n = self.reg()
            l = int(wd.startswith("SW") or wd.startswith("LW"))
            x = int("SE" in wd)
            word = int(wd in ("EX", "NW,EX", "LW,EX"))
            w = (0x0D << 41) | (d << 40) | (1 << 39) | (l << 38) | (word << 37) | (x << 36) | (n << 32) | o
            return [f"%RAWB {w:012x}"]
        g = r.randrange(2) if wd in ("", "LW") else 0
        reg = self.creg(r.choice("RSU") if wd in ("", "LW") else "R", not d, wd == "LW")
        mem = f"{'PM' if g else 'DM'}(%B + {o})"
        s = f"{mem} = {reg}" if d else f"{reg} = {mem}"
        return [s + (f" ({wd})" if wd else "")]

    def cv_shiftmem(self, r):
        """Type 6a: an immediate shift or bit FIFO operation beside an
        access by I4 or I12 post-modified, under a condition."""
        g, d = r.randrange(2), r.randrange(2)
        while True:
            s = self.shift() if r.random() < 0.7 else self.bitfifo()
            if re.search(r"BY -?[0-9]|BITEXT \(?[0-9]|BFFWRP = [0-9]|BY [0-9]+:[0-9]+", s):
                break
        base, _ = self.cbase(g, 16, 44, 4)
        i, m = (12, r.choice([13, 14, 15])) if g else (4, r.choice([5, 6, 7]))
        mem = f"{'PM' if g else 'DM'}(I{i}, M{m})"
        e = self.R()
        return [base, self.cif(0.7) + s + ", " + (f"{mem} = {e}" if d else f"{e} = {mem}")]

    def cv_move(self, r):
        """Types 5a/5b and 17: a register move between R, S and universal
        registers under a condition, beside a compute; an immediate into
        an S register."""
        if r.random() < 0.2:
            v = rint(r) if r.random() < 0.5 else r.randrange(-64, 64) & 0xFFFFFFFF
            return [f"S{self.reg()} = 0x{v:X}"]
        u = ["USTAT1", "USTAT2", "PX1", "PX2"]
        pick = lambda src: r.choice([self.R(), "S%d" % self.reg(), r.choice(u + (["I3"] if src else []))])
        c = f"{self.ccomp()}, " if r.random() < 0.5 else ""
        return [self.cif() + c + f"{pick(False)} = {pick(True)}"]

    def cv_dag(self, r):
        """Types 7 and 19: MODIFY by an M register (beside a compute, under
        a condition) or by an immediate, with (NW) or (SW), into another
        I register of the DAG; BITREV; B2W and W2B.  The I registers are
        set first and read back into R registers."""
        g = r.randrange(2)
        i, dst, m = (12, 10, r.choice([13, 14, 15])) if g else (4, 5, r.choice([5, 6, 7]))
        base, _ = self.cbase(g, 0, 63, 4)
        wd = r.choice(["", " (NW)", " (SW)"])
        k = r.randrange(4)
        if k == 0:
            t = self.cif() + (f"{self.ccomp()}, " if r.random() < 0.5 else "") + f"I{dst} = MODIFY (I{i}, M{m}){wd}"
        elif k == 1:
            t = f"I{dst} = MODIFY (I{i}, {r.randrange(-300, 300)}){wd}"
        elif k == 2:
            t = f"I{dst} = BITREV (I{i}, {r.randrange(0, 1 << 16)})"
        else:
            t = self.cif() + (f"{self.ccomp()}, " if r.random() < 0.5 else "") + \
                f"I{dst} = {r.choice(['B2W', 'W2B'])} (I{i})"
        return [base, t, f"{self.R()} = I{dst}", f"{self.R()} = I{i}"]

    def cv_branch(self, r):
        """Types 8a/8b and 9a/9b: JUMP or CALL, absolute, PC-relative or
        (M13, I13), with every modifier row ((DB), (LA), (CI) and their
        pairs), under a condition or not, with a compute or an ELSE
        compute beside the indirect ones.  (LA) in a counter loop it leaves
        in ISA code, with no loop open in VISA code (a plain branch);
        (CI) outside a service routine is a plain branch."""
        call = r.random() < 0.35
        rows = [[], ["DB"]] if call else [[], ["DB"], ["LA"], ["DB", "LA"], ["CI"], ["DB", "CI"]]
        ms = r.choice(rows)
        kind = r.choice(["abs", "pc", "ind"])
        mods = f" ({', '.join(ms)})" if ms else ""
        c = self.cif(0.6)
        op = "CALL" if call else "JUMP"
        tgt = {"abs": "%L1", "pc": "(PC, %L1)", "ind": "(M13, I13)"}[kind]
        comp = ""
        if kind != "abs" and r.random() < 0.7:
            comp = ", " + ("ELSE " if r.random() < 0.5 else "") + self.ccomp()
        head = ["I13 = %L1"] if kind == "ind" else []
        br = f"{c}{op} {tgt}{mods}{comp}"
        slots = [self.comp() for _ in range(2)] if "DB" in ms else []
        x = [self.comp() for _ in range(4)]
        if call:
            return head + [br] + slots + ["JUMP %L2", "%L1:", x[0], "RTS", "%L2:"]
        if "LA" in ms and self.isa:
            return (["LCNTR = 2, DO %L3 UNTIL LCE", x[0]] + head + [br] + slots + [x[1], x[2], x[3], "%L3:", "NOP",
                                                                                 "%L1:", self.comp()])
        return head + [br] + slots + [x[0], "%L1:", x[1]]

    def cv_else(self, r):
        """Type 10a/10b with no condition (the ELSE access never runs):
        JUMP (M13, I13) or (PC, n), ELSE an access by I4, with or without
        a compute; ISA code only (elsewhere a branch)."""
        if not self.isa:
            return self.cv_branch(r)
        d = self.R()
        acc = r.choice([f"{d} = DM(I4, M{r.choice([5, 6, 7])})", f"DM(I4, M{r.choice([5, 6, 7])}) = {d}"])
        els = f"ELSE {self.comp()}, {acc}" if r.random() < 0.5 else f"ELSE {acc}"
        base, _ = self.cbase(0, 16, 44, 4)
        x = [self.comp() for _ in range(2)]
        if r.random() < 0.5:
            return [base, f"JUMP (PC, %L1), {els}", x[0], "%L1:", x[1]]
        return [base, "I13 = %L1", f"JUMP (M13, I13), {els}", x[0], "%L1:", x[1]]

    def cv_return(self, r):
        """Types 11a and 11c: RTS with (DB), (LR), both, RTI with (DB),
        under a condition, with a compute or an ELSE compute, from a
        subroutine the group calls (RTI outside a service routine with
        IMASKP 0 is an RTS)."""
        rti = r.random() < 0.35
        ms = r.choice([[], ["DB"]] if rti else [[], ["DB"], ["LR"], ["DB", "LR"]])
        mods = f" ({', '.join(ms)})" if ms else ""
        comp = ""
        if r.random() < 0.6:
            comp = ", " + ("ELSE " if r.random() < 0.5 else "") + self.ccomp()
        ret = f"{self.cif(0.6)}{'RTI' if rti else 'RTS'}{mods}{comp}"
        slots = [self.comp() for _ in range(2)] if "DB" in ms else []
        return ["CALL %L1", "JUMP %L2", "%L1:", self.comp(), ret] + slots + ["RTS", "%L2:"]

    def cv_loop(self, r):
        """Types 12a/12b: LCNTR from an immediate, R, S or a universal
        register (set to 1-4 first), DO UNTIL LCE with or without (F); in
        a share, IF NOT LCE twelve instructions into the body and as many
        before its end (Loop Counter Expired: nearer a change of the count
        it is not deterministic)."""
        n = r.randrange(1, 5)
        k = r.randrange(4)
        head = []
        if k == 0:
            src = str(n)
        elif k == 1:
            src = self.R()
            head = [f"{src} = {n}"]
        elif k == 2:
            src = "S%d" % self.reg()
            head = [f"{src} = {n}"]
        else:
            src = r.choice(["USTAT1", "USTAT2", "PX1", "PX2"])
            head = [f"{src} = {n}"]
        f = " (F)" if r.random() < 0.5 else ""
        if r.random() < 0.3:
            body = [self.comp() for _ in range(12)] + [f"IF NOT LCE {self.comp()}"] + [self.comp() for _ in range(12)]
        else:
            body = [self.comp() for _ in range(r.randrange(3, 7))]
        return head + [f"LCNTR = {src}, DO %L1 UNTIL LCE{f}"] + body[:-1] + ["%L1:", body[-1]]

    def cv_term(self, r):
        """Type 13a with every TERM row: the loop ends when its condition
        holds at the body's last instruction, or leaves by IF EQ JUMP (LA)
        when a count set to three (R and S, for SIMD) runs out, which no
        other instruction of the body writes."""
        t = r.choice(sorted(TERM_NAMES))
        k = self.reg()
        f = " (F)" if r.random() < 0.3 else ""
        body = []
        while len(body) < r.randrange(3, 7):
            c = self.comp()
            if k not in stmt_writes(c) and not re.search(rf"\bMR|\bR{k}\b\s*<->", c):
                body.append(c)
        return ([f"R{k} = 3", f"S{k} = 3", f"DO %L1 UNTIL {t}{f}", f"R{k} = R{k} - 1", "IF EQ JUMP %L2 (LA)"]
                + body[:-1] + ["%L1:", body[-1], "%L2:"])

    def cv_frame(self, r):
        """Type 25a CJUMP (absolute or PC-relative, (DB)) and RFRAME, with
        the stack's I6 and I7 kept in I10 and I11 and put back after: R2,
        I6 and I7 read into R registers."""
        keep = ["I10 = I6", "I11 = I7"]
        back = [f"{self.R()} = I6", f"{self.R()} = I7", "I6 = I10", "I7 = I11"]
        if r.random() < 0.6:
            tgt = r.choice(["%L1", "(PC, %L1)"])
            return keep + [f"CJUMP {tgt} (DB)", self.comp(), self.comp(), self.comp(), "%L1:",
                           f"{self.R()} = R2"] + back
        return keep + [f"I6 = %B + {4 * r.randrange(8, 56)}", "RFRAME"] + back

    def cv_misc(self, r):
        """Type 20's instruction cache operations and Type 26a SYNC (the
        DM and PM cache operations take trap 3 on the board, and selsim
        stops there too: not here)."""
        return [r.choice(["FLUSH CACHE", "INVALIDATE I_CACHE", "SYNC"])]

    def one(self):
        """An instruction, or a group of them, none writing a data
        register twice."""
        while True:
            t = self.one_any()
            if not any(twice(x) for x in (t if isinstance(t, list) else [t])):
                return t

    def raw(self):
        """A VISA word selas never writes, choosing a longer one with the
        same text (coverage.py --roundtrip), as `%RAW hex`: Type 2c's
        multiply and FLOAT (Figure 18-2), Type 5b's conditional register
        move (Figure 14-15), Type 4b's PM(n, I8) (Figure 14-11), Type 3b's
        unconditional word store DM(I0, M0 or M1) (Figure 14-7), Type 16b's
        16-bit store (Figure 16-6) and Type 9b's indirect branch (Figure
        15-3), with an I register or PC-relative, each field as selinstr
        reads it.  The board decides."""
        r = self.r
        cond = COND_CODE[self.cond()]
        k = r.randrange(8)
        if k == 0:
            n, y = self.reg(), self.reg()
            return r.choice([f"%RAW {0xC700 | n << 4 | y:04x}", f"%RAW {0xCA00 | n << 4 | y:04x}"])
        if k == 1:
            regs = [i for i in range(16)] + [0x50 + i for i in range(16)] + [0x71]  # R, S, USTAT2
            src, dst = r.choice(regs), r.choice(regs)
            sg, si = src >> 4, src & 15
            p1 = 0x6000 | (0x10 | sg) << 8 | (si >> 3 & 1) << 7 | (si >> 2 & 1) << 6 | cond << 1 | (si >> 1 & 1)
            return f"%RAW {p1:04x}{(si & 1) << 15 | dst << 7 | 0x3F:04x}"
        if k == 2:
            o, d = r.randrange(-3, 4) & 0x3F, r.randrange(2)
            p1 = 0x6000 | 1 << 8 | d << 7 | 31 << 1 | o >> 5
            return f"%RAW {p1:04x}{(o & 0x1F) << 11 | self.reg() << 7 | 0x3F:04x}"
        if k == 3:
            m, g = r.randrange(2), r.randrange(2)
            return f"%RAW {0x9004 | m << 6 | g << 5:04x}{r.getrandbits(16):04x}"
        if k == 7:
            if r.random() < 0.3:  # Type 3b: post-modify, I0, word (bits 5:0 0x3F)
                return f"%RAW {0x503E | r.randrange(2) << 6:04x}{0x8000 | self.reg() << 7 | 0x3F:04x}"
            return self.raw_ex()
        if r.random() < 0.5:
            cond = 31
        x = [self.comp() for _ in range(2)]
        if r.random() < 0.6:
            return self.raw_9b(cond)
        if k == 6:  # JUMP (PC, 3) over a 16-bit add (rel, offset pmi:pmm)
            n, y = self.reg(), self.reg()
            return [f"%RAW {0x0900 | cond << 1:04x}{3 << 11 | 0x3F:04x}", f"%RAW {0xC000 | n << 4 | y:04x}", x[0]]
        if k == 4:  # JUMP (M13, I13): I13 is pmi 101, M13 pmm 101
            return ["I13 = %L1", f"%RAW {0x0801 | cond << 1:04x}{1 << 14 | 5 << 11 | 0x3F:04x}", x[0], "%L1:", x[1]]
        return ["I13 = %L1", f"%RAW {0x0881 | cond << 1:04x}{1 << 14 | 5 << 11 | 0x3F:04x}", "JUMP %L2", "%L1:", x[0],
                "RTS", "%L2:"]

    def add16(self):
        """A 16-bit Type 2c add, a parcel long whatever its registers."""
        return f"%RAW {0xC000 | self.reg() << 4 | self.reg():04x}"

    def raw_9b(self, cond):
        """Type 9b (Figure 15-3) with each row of its modifiers: in VISA
        code the 32-bit word, in ISA code the 48-bit one with no compute
        (field 0; bits 23:16 0x3F there, the 32-bit word's low byte, is
        no instruction: the board takes ILOPI on it), to (M13,
        I13) or PC-relative; (CI) outside a service routine is a plain
        branch, (LA) leaves a counter loop on its first pass in ISA code
        and is a plain branch with no loop open in VISA code."""
        r, isa = self.r, self.isa
        b = int(r.random() < 0.3)
        rows = [[], ["DB"]] if b else [[], ["CI"], ["DB"], ["DB", "CI"], ["LA"], ["DB", "LA"]]
        ms = r.choice(rows)
        db, ci, la = ("DB" in ms), ("CI" in ms), ("LA" in ms)
        rel = int(r.random() < 0.5)
        # Delay slots of fixed length where a PC-relative offset counts
        # them in VISA code, computes elsewhere.
        fixed = rel and not isa
        slots = [self.add16() if fixed else self.comp() for _ in range(2)] if db else []
        x = [self.comp() for _ in range(4)]

        def word(tgt):
            if isa:
                w = ((0b0000100 << 41) | (rel << 40) | (b << 39) | (la << 38) | (cond << 33) | (tgt << 27)
                     | (db << 26) | (ci << 24))
                return f"%RAW {w:012x}"
            w = ((0b0000100 << 25) | (rel << 24) | (b << 23) | (la << 22) | (cond << 17) | (tgt << 11)
                 | (db << 10) | (ci << 8) | 0x3F)
            return f"%RAW {w:08x}"
        # A VISA loop's body is 48-bit words (the loop hardware steps 48
        # bits; a 32-bit word there runs the body a wrong number of times
        # on the board): (LA) in VISA code goes with no loop open, where
        # it pops nothing.
        if la and isa:
            # Words to %L1 over the slots, x[1..3] and the loop's NOP.
            head = [] if rel else ["I13 = %L1"]
            tgt = (1 + len(slots) + 4) if rel else 5 << 3 | 5
            return (["LCNTR = 2, DO %L3 UNTIL LCE", x[0]] + head + [word(tgt & 0x3F)] + slots
                    + [x[1], x[2], x[3], "%L3:", "NOP", "%L1:", self.comp()])
        if b and rel:
            # CALL (PC, n) over the slots and a jump past the subroutine
            # (a word or a 32-bit (PC, 6)), to a compute and RTS: lengths
            # fixed in VISA code (a parcel, 48-bit RTS).
            if isa:
                over, sub = "JUMP (PC, 3)", [x[0], "RTS"]
                off = 1 + len(slots) + 1
            else:
                over = f"%RAW {(0b0000100 << 25) | (1 << 24) | (31 << 17) | (6 << 11) | 0x3F:08x}"
                sub = [self.add16(), "%RAW 0a3e00000000"]
                off = 2 + len(slots) + 2
            return [word(off & 0x3F)] + slots + [over] + sub + [x[1]]
        if rel:
            # Over one instruction (and the delay slots): parcels in VISA
            # code, words in ISA code.
            off = (1 + len(slots) + 1) if isa else (2 + len(slots) + 1)
            return [word(off & 0x3F)] + slots + [x[1] if isa else self.add16(), x[0]]
        tgt = 5 << 3 | 5  # (M13, I13)
        if b:
            return ["I13 = %L1", word(tgt)] + slots + ["JUMP %L2", "%L1:", x[0], "RTS", "%L2:"]
        return ["I13 = %L1", word(tgt)] + slots + [x[0], "%L1:", x[1]]

    def raw_ex(self):
        """Type 3d (Figure 14-9) exclusive, (EX) alone or after a width:
        selas refuses (EX) for a processor with no exclusive access, where
        it is a plain access (asm_fuzz.NO_EX); through the buffer's I
        registers as mem() goes, R, S or a universal register, either
        order of I and M.  A byte or short word through PM goes through I8
        (a byte address, word aligned but in a block of unaligned
        accesses): by M8 or M9 before, or after as a pair by M8 (+1) and
        M9 (-1), I8 as it was after them."""
        r = self.r
        wd = r.choice(["EX", "NW,EX", "LW,EX", "BW,EX", "BWSE,EX", "SW,EX", "SWSE,EX"])
        d = 0 if "SE" in wd else r.randrange(2)
        u = r.randrange(2)
        sub = wd[:2] in ("BW", "SW")
        g = r.randrange(2)
        if sub and not g:
            i, m = (1, 2) if wd.startswith("BW") else (2, 3)
        else:
            i, m = 0, r.randrange(2)
        # R, S or a universal register the dumps hold (USTAT1, USTAT2, PX1,
        # PX2; PX for a long word, as px() moves it; I0 and I8 start
        # inside the buffer with a word after them, as for PX (LW)).
        k = r.randrange(10)
        n = r.randrange(16) | (0x50 if k < 3 else 0)
        if k >= 8:
            n = 0x6B if wd == "LW,EX" else r.choice([0x70, 0x71, 0x6C, 0x6D])
        cond = COND_CODE[self.cond()] if r.random() < 0.5 else 31
        ex = 1
        word = wd in ("EX", "NW,EX", "LW,EX")
        l = int(wd.startswith("SW") or wd.startswith("LW"))
        x = int("SE" in wd)
        def raw(m):
            w = ((2 << 45) | (u << 44) | (i << 41) | (m << 38) | (cond << 33) | (g << 32) | (d << 31)
                 | (l << 30) | (n << 23) | (0b0110 << 19) | (ex << 18) | (int(word) << 17) | (x << 16))
            return f"%RAW {w:012x}"
        if sub and g and u:
            ms = [0, 1] if r.random() < 0.5 else [1, 0]
            return [raw(ms[0]), raw(ms[1])]
        return raw(m)

    def one_any(self):
        r = self.r
        if self.unal and self.ru.random() < 0.25:
            return self.unal_mem()
        if not self.isa and r.random() < 0.04:
            return self.raw()
        if self.isa and r.random() < 0.03:
            return self.raw_ex() if r.random() < 0.5 else self.raw_9b(COND_CODE[self.cond()] if r.random() < 0.5 else 31)
        if self.isa and r.random() < 0.15:
            return self.jump_else()
        if r.random() < 0.08:
            return self.flow()
        if r.random() < 0.15:
            return self.move()
        k = r.random()
        if k < 0.25:
            t = self.alu()
        elif k < 0.37:
            t = self.falu()
        elif k < 0.55:
            t = self.mul()
        elif k < 0.72:
            t = self.shift()
        elif k < 0.82:
            t = self.multi()
        elif k < 0.92:
            t = self.mem()
        elif k < 0.96:
            t = self.bit()
        elif k < 0.98:
            t = f"{self.R()} = {self.R()}"
        else:
            # A move between the elements' files, which in SIMD each
            # element makes from its own (a swap between complements),
            # with a compute beside it now and then (Type 5a).
            rs = lambda: r.choice("RS") + str(self.reg())
            t = f"{rs()} = {rs()}"
            if r.random() < 0.4:
                t = f"{self.comp()}, {t}"
        if r.random() < 0.2 and not t.startswith(("BIT", "MR", "DM", "ASTATX")) and "= ASTATX" not in t and "," not in t:
            t = f"IF {self.cond()} {t}"
        return t


# The cover groups' kinds, each as often as its share of the entries.
COVER_KINDS = ([Gen.cv_access] * 6 + [Gen.cv_imm] * 5 + [Gen.cv_dp] * 2 + [Gen.cv_shift] + [Gen.cv_shiftmem] * 3
               + [Gen.cv_branch] * 2 + [Gen.cv_abs, Gen.cv_move, Gen.cv_dag, Gen.cv_return, Gen.cv_loop, Gen.cv_term, Gen.cv_frame,
                  Gen.cv_misc, Gen.cv_else])
# Every condition of the IF table but LCE's.
COVER_CONDS = CONDS + ["SF", "NOT SF"] + [f"{n}FLAG{i}_IN" for n in ("", "NOT ") for i in range(4)]
# Every TERM row but LCE (no counter set) and BM (SF's code).
TERM_NAMES = [t for t in TERM_CODE if t not in ("LCE", "BM", "NOT BM")]


def block(r, k, length):
    isa = r.random() < ISA_SHARE
    simd = r.random() < SIMD_SHARE
    g = Gen(r, isa, simd)
    st = {"R%d" % i: rfloat(r) if r.random() < 0.3 else rint(r) for i in range(16)}
    for m in ["MR0F", "MR1F", "MR2F", "MR0B", "MR1B", "MR2B"] + MS:
        st[m] = rint(r) & (0xFFFF if m[2] == "2" else 0xFFFFFFFF)  # MR2 holds 16 bits
    st["ASTATX"] = r.getrandbits(32) & ASTAT_MASK
    st["ASTATY"] = r.getrandbits(32) & ASTAT_MASK
    st.update({"S%d" % i: rfloat(r) if r.random() < 0.3 else rint(r) for i in range(16)})
    st["MODE1"] = r.getrandbits(32) & MODE1_OPS | (PEYEN if simd else 0)
    st["I0"] = r.randrange(24, 40) * 4       # word aligned (UNAL_SHARE: not)
    st["I1"] = r.randrange(100, 156)
    st["I2"] = r.randrange(50, 78) * 2       # half-word aligned
    st["I8"] = r.randrange(24, 40) * 4
    # A circular buffer for I3, which no access uses: MODIFY and BITREV.
    st["B3"] = r.getrandbits(32) & ~3 & 0x0FFFFFFF
    st["L3"] = r.choice([0, 0, r.randrange(1, 40), r.randrange(1, 40) * 4])
    st["I3"] = (st["B3"] + r.randrange(0, st["L3"] + 3)) & 0xFFFFFFFF
    st["USTAT2"] = rint(r)
    st["PX1"], st["PX2"] = rint(r), rint(r)
    st["BFF0"], st["BFF1"] = rint(r), rint(r)
    st["BFFWRP"] = r.choice([0, 32, 64, r.randrange(65), r.randrange(65), r.randrange(128)])
    # PEy's from a generator of its own, so the draws after are as they
    # were before PEy's FIFO was part of the state.
    ry = random.Random(st["BFF0"] * 3 + st["BFF1"] * 5 + st["BFFWRP"])
    st["BFFY0"], st["BFFY1"] = rint(ry), rint(ry)
    st["BFFWRPY"] = ry.choice([0, 32, 64, ry.randrange(65), ry.randrange(65), ry.randrange(128)])
    st["ISA"] = isa  # not state: where the block's code goes
    # Unaligned accesses (UNAL_SHARE) from a generator of their own, so
    # the draws after are as they were before there were any.
    ru = random.Random(st["PX1"] * 7 + st["PX2"] * 11 + st["USTAT2"] * 13)
    g.unal, g.ru = ru.random() < UNAL_SHARE, ru
    st["I9"] = ru.randrange(100, 156)
    if g.unal:
        st["I0"] += ru.randrange(1, 4)
        st["I8"] += ru.randrange(1, 4)
        st["MODE1"] |= ru.choice([0, 0, BDCST1, BDCST9, BDCST1 | BDCST9])
    st["UNAL"] = g.unal  # not state either
    rs = random.Random(st["B3"] * 17 + st["I3"] * 19 + st["L3"])
    stale = rs.random() < STALE_SHARE
    # Groups of lines kept or dropped whole (a branch with its slots and
    # labels, a loop): flattened once screened (`generate`).
    body = []
    for n in range(length):
        t = g.one()
        # Each group's labels its own: %L1 of the nth is %L(10n+1).
        t = [re.sub(r"%L(\d)", lambda m: f"%L{10 * n + int(m.group(1))}", x) for x in (t if isinstance(t, list) else [t])]
        body.append(t)
    if stale:
        n = rs.randrange(length + 1)
        t = [re.sub(r"%L(\d)", lambda m: f"%L{10 * length + int(m.group(1))}", x) for x in g.stale(rs)]
        body.insert(n, t)
    rf = random.Random(st["BFF0"] * 23 + st["BFF1"] * 29 + st["I9"] * 31)
    if rf.random() < SFDAG_SHARE:
        t = [re.sub(r"%L(\d)", lambda m: f"%L{10 * (length + 1) + int(m.group(1))}", x) for x in g.sfdag(rf)]
        body.insert(rf.randrange(len(body) + 1), t)
    ro = random.Random(st["BFF0"] * 37 + st["BFF1"] * 41 + st["I9"] * 43 + 1)
    if ro.random() < OVER_SHARE:
        body.insert(ro.randrange(len(body) + 1), g.over(ro))
    rc = random.Random(st["BFF0"] * 53 + st["BFF1"] * 59 + st["I9"] * 61 + 2)
    if rc.random() < COVER_SHARE:
        for j in range(rc.randrange(1, COVER_MAX + 1)):
            t = [re.sub(r"%L(\d)", lambda m: f"%L{10 * (length + 2 + j) + int(m.group(1))}", x) for x in g.cover(rc)]
            body.insert(rc.randrange(len(body) + 1), t)
    return st, body


def state(regs=(), **kw):
    """A directed block's start: R0, R1, ... as given, the rest zero (the
    bit FIFO too)."""
    st = {n: 0 for n in IN}
    st.update({"R%d" % i: v for i, v in enumerate(regs)}, I0=30 * 4, I1=120, I2=120, I8=30 * 4, I9=30 * 4)
    st.update(kw)
    return st


SPECIAL = [0xFFFFFFFF, 0x7FC00000, 0x00000000, 0x80000000, 0x7F800000, 0xFF800000, 0x00000001, 0x807FFFFF]
NORMAL = [0x3FC00000, 0xC0200000, 0x00800000, 0x7F7FFFFF]


def directed(r):
    """Blocks that check chosen operands rather than random ones: float
    CLIP over NaN, +-0, +-Inf and denormals (each with ordinary values), and
    ROT by an immediate at the count's bounds."""
    out = []
    vals = SPECIAL + NORMAL
    for x in range(12):
        st = state(vals)
        out.append((st, [f"F{12 + j % 4} = CLIP F{x} BY F{j}" for j in range(4)]))
        out.append((st, [f"F{12 + j % 4} = CLIP F{x} BY F{4 + j}" for j in range(4)]))
        out.append((st, [f"F{12 + j % 4} = CLIP F{x} BY F{8 + j}" for j in range(4)]))
    counts = [-128, -127, -33, -32, -31, -1, 0, 1, 31, 32, 33, 126, 127]
    for x in (0x80000001, 0x12345678):
        out.append((state([x]), [f"R{1 + i} = ROT R0 BY {c}" for i, c in enumerate(counts)]))
    return out


def asm(blocks):
    L = [".EXTERN ifz_buf., ifz_sav., ifz_outp., ifz_blk., ifz_mode., ifz_i4.;",
         ".SECTION/SW seg_l1_block0_swco;",
         # ifz_run(block, in, out): R4, R8, R12.
         ".GLOBAL ifz_run.;", "ifz_run.:", "DM(ifz_i4.) = I4;", "I4 = ifz_sav.;"]
    for x in SAVE:  # a DAG1 register does not go through a DAG1 access
        L += [f"R0 = {x};", "DM(I4,M6) = R0;"] if x[0] in "IMLB" else [f"DM(I4,M6) = {x};"]
    L += ["DM(ifz_blk.) = R4;", "DM(ifz_outp.) = R12;", "I5 = R8;",
          "M0 = 1;", "M1 = -2;", "M2 = 3;", "M3 = -2;", "L0 = 0;", "L1 = 0;", "L2 = 0;", "L3 = 0;",
          "M8 = 1;", "M9 = -1;", "L8 = 0;", "L9 = 0;",
          "USTAT1 = 0;", "STKYX = 0;", "STKYY = 0;"]
    # PEy's MR registers by way of S0-S5 in SIMD (which writes MRF and MRB
    # too; their own come next).
    for i in range(6):
        L += [f"R{i} = DM(I5,M6);", f"S{i} = R{i};"]
    L += [f"BIT SET MODE1 0x{PEYEN:X};", "NOP;", "NOP;"] + [f"MR{x[2:]} = R{i};" for i, x in enumerate(MS)]
    L += [f"BIT CLR MODE1 0x{PEYEN:X};", "NOP;", "NOP;"]
    for x in IN:
        if x in MS:
            continue
        if x == "MODE1":
            L += ["R0 = DM(I5,M6);", "R1 = MODE1;", f"R2 = 0x{MODE1_BITS:X};", "R2 = NOT R2;",
                  "R1 = R1 AND R2;", "R1 = R1 OR R0;", "DM(ifz_mode.) = R1;"]
        elif x in BUF_I:
            L += ["R0 = DM(I5,M6);", "R1 = ifz_buf.;", "R0 = R0 + R1;", f"{x} = R0;"]
        elif x in ("B3", "L3", "I3"):  # B3 sets I3 too: I3 after it
            L += ["R0 = DM(I5,M6);", f"{x} = R0;"]
        elif x == "ASTATX":
            L += ["NOP;", "NOP;", "ASTATX = DM(I5,M6);"]
        elif x in BFFY:  # PEy's: S0 in SIMD (PEx's is set after)
            L += ["R0 = DM(I5,M6);", "S0 = R0;", f"BIT SET MODE1 0x{PEYEN:X};", "NOP;", "NOP;"]
            L += {"BFFY0": ["BFFWRP = 0;", "BITDEP R0 BY 32;"], "BFFY1": ["BITDEP R0 BY 32;"],
                  "BFFWRPY": ["BFFWRP = R0;"]}[x]
            L += [f"BIT CLR MODE1 0x{PEYEN:X};", "NOP;", "NOP;"]
        elif x == "BFF0":  # the bit FIFO's two words, then its pointer
            L += ["BFFWRP = 0;", "R0 = DM(I5,M6);", "BITDEP R0 BY 32;"]
        elif x == "BFF1":
            L += ["R0 = DM(I5,M6);", "BITDEP R0 BY 32;"]
        elif x == "BFFWRP":
            L += ["R0 = DM(I5,M6);", "BFFWRP = R0;"]
        elif x.startswith("MR"):  # not universal registers
            L += ["R0 = DM(I5,M6);", f"{x} = R0;"]
        else:
            L += [f"{x} = DM(I5,M6);"]
    L += ["I12 = DM(ifz_blk.);", "MODE1 = DM(ifz_mode.);", "NOP;", "NOP;", "JUMP (M13,I12);", ""]
    # Out of SIMD first: PEYEN takes effect an instruction late.
    L += [".GLOBAL ifz_leave.;", "ifz_leave.:", f"BIT CLR MODE1 0x{PEYEN:X};", "NOP;", "NOP;", "I5 = DM(ifz_outp.);"]
    for x in OUT:
        if x in MS or x in BFF or x in BFFY:
            continue
        if x.startswith("R"):
            L += [f"DM(I5,M6) = {x};"]
        elif x in BUF_I:
            L += [f"R0 = {x};", "R1 = ifz_buf.;", "R0 = R0 - R1;", "DM(I5,M6) = R0;"]
        else:
            L += [f"R0 = {x};", "DM(I5,M6) = R0;"]
    L += [f"BIT SET MODE1 0x{PEYEN:X};", "NOP;", "NOP;"] + [f"R{i} = MR{x[2:]};" for i, x in enumerate(MS)]
    L += [f"BIT CLR MODE1 0x{PEYEN:X};", "NOP;", "NOP;"] + [f"DM(I5,M6) = S{i};" for i in range(6)]
    L += ["R0 = BFFWRP;", "DM(I5,M6) = R0;", "BFFWRP = 64;", "R0 = BITEXT 32;", "DM(I5,M6) = R0;",
          "R0 = BITEXT 32;", "DM(I5,M6) = R0;"]
    # PEy's, by way of S0-S2 (stored above).
    L += [f"BIT SET MODE1 0x{PEYEN:X};", "NOP;", "NOP;", "R0 = BFFWRP;", "BFFWRP = 64;", "R1 = BITEXT 32;",
          "R2 = BITEXT 32;", f"BIT CLR MODE1 0x{PEYEN:X};", "NOP;", "NOP;"]
    L += [x for i in range(3) for x in (f"R0 = S{i};", "DM(I5,M6) = R0;")]
    L += ["I4 = ifz_sav.;"]
    for x in SAVE:
        L += ["R0 = DM(I4,M6);", f"{x} = R0;"] if x[0] in "IMLB" else [f"{x} = DM(I4,M6);"]
    L += ["I4 = DM(ifz_i4.);", "NOP;", "NOP;", "I12 = DM(M7,I6);", "JUMP (M14,I12) (DB);", "RFRAME;", "NOP;", ""]
    for isa in (False, True):
        L += [".SECTION/PM/NW seg_isa_code;"] if isa else []
        L += block_asm([(k, b) for k, b in enumerate(blocks) if bool(b[0].get("ISA")) == isa], isa)
    return "\n".join(l if l.endswith(":") or l.startswith(".") or not l else "    " + l for l in L) + "\n"


def block_asm(blocks, isa=False):
    L = []
    for k, (st, body) in blocks:
        L += [f".GLOBAL ifz{k}.;", f"ifz{k}.:"]
        for j, t in enumerate(body):
            if t.startswith(("%RAW ", "%RAWB ")):
                # A NOP for each parcel (a word in ISA code); patch() writes
                # the word over them (for %RAWB with the buffer's address
                # added to its low 32 bits).
                h = t.split()[1]
                b = "b" if t.startswith("%RAWB") else ""
                L += [f".GLOBAL ifzraw{b}{k}_{j}_{h}.;", f"ifzraw{b}{k}_{j}_{h}.:"] + ["NOP;"] * (len(h) // (12 if isa else 4))
                continue
            t = re.sub(r"%L(\d+)", rf"ifz{k}_\1.", t).replace("%B", "ifz_buf.")
            L.append(t if t.endswith(":") else t + ";")
        L.append("JUMP ifz_leave.;")
    return L


def ldf():
    """libsel's link.ldf with an ISA code region, seg_isa_code, of
    ISA_WORDS after the vector table, which L1 block 0 gives up (six bytes
    a word)."""
    s = LDF.read_text()
    iv = re.search(r"(mem_iv_code\s*\{[^}]*END\(0x([0-9a-fA-F]+)\)[^}]*\}\n)", s)
    b0 = re.search(r"mem_l1_block0\s*\{ TYPE\(BW RAM\) START\(0x([0-9a-fA-F]+)\)", s)
    lo = int(iv.group(2), 16) + 1
    s = s.replace(b0.group(0), b0.group(0).replace(b0.group(1), "%08x" % (int(b0.group(1), 16) + ISA_WORDS * 6)))
    s = s.replace(iv.group(1), iv.group(1) + "   mem_isa { TYPE(PM RAM) START(0x%08x) END(0x%08x) WIDTH(48) }\n"
                  % (lo, lo + ISA_WORDS - 1))
    sec = "      } > mem_iv_code\n"
    assert sec in s
    return s.replace(sec, sec + "      isa_code PM\n      {\n         INPUT_SECTIONS( $OBJECTS(seg_isa_code) )\n"
                     "      } > mem_isa\n")


def driver(blocks, bufinit, full=()):
    """The C side: per block, reset the buffer, run it, and print `bK
    HASH` (FNV-1a over the state words and the buffer), or for the blocks
    in `full` every word, to find what differs."""
    n, ni, no = len(blocks), len(IN), len(OUT)
    ins = ", ".join("0x%08xu" % st[x] for st, _ in blocks for x in IN)
    fl = ", ".join("1" if k in full else "0" for k in range(n))
    out = ["/* @expect 0x0 */", "#include <stdio.h>",
           f"static const unsigned ifz_in[{n * ni}] = {{{ins}}};", f"static unsigned ifz_out[{no}];",
           f"unsigned long long ifz_buf[{NBUF // 2}];", f"unsigned ifz_sav[{len(SAVE)}];",
           "unsigned ifz_outp, ifz_blk, ifz_mode, ifz_i4;",
           f"static const unsigned char full[{n}] = {{{fl}}};",
           f"static const unsigned bufinit[{NBUF}] = {{{', '.join('0x%08xu' % v for v in bufinit)}}};",
           f"static unsigned pxinit(int j) {{ return bufinit[j % {NBUF}] ^ 0x5a5a5a5au; }}",
           "void ifz_run(void (*)(void), const unsigned *, unsigned *);"]
    out += [f"void ifz{k}(void);" for k in range(n)]
    out += [f"static void (*const blk[{n}])(void) = {{{', '.join(f'ifz{k}' for k in range(n))}}};",
            "int test_main(void)", "{", "   unsigned *b = (unsigned *)ifz_buf;",
            # Where PX's 48 bits go for the buffer (PXM, px_bytes in selsim).
            "   unsigned ba = (unsigned)b, bb = ba & ~0x3ffffu;",
            f"   unsigned *pxa = (unsigned *)(bb + (ba - {4 * PXM}u - bb) / 4u * 6u);",
            f"   for (int k = 0; k < {n}; k++) {{",
            f"      unsigned w[{no + NBUF + NPXA}], h = 2166136261u;",
            f"      for (int i = 0; i < {NBUF}; i++) b[i] = bufinit[i];",
            f"      for (int i = 0; i < {NPXA}; i++) pxa[i] = pxinit(i);",
            f"      ifz_run(blk[k], ifz_in + k * {ni}, ifz_out);",
            f"      for (int i = 0; i < {no}; i++) w[i] = ifz_out[i];",
            f"      for (int i = 0; i < {NBUF}; i++) w[{no} + i] = b[i];",
            f"      for (int i = 0; i < {NPXA}; i++) w[{no + NBUF} + i] = pxa[i];",
            "      printf(\"b%d\", k);",
            "      if (full[k]) {",
            f"         for (int i = 0; i < {no}; i++) printf(\" %x\", w[i]);",
            f"         for (int i = 0; i < {NBUF}; i++)",
            "            if (b[i] != bufinit[i]) printf(\" %d:%x\", i, b[i]);",
            f"         for (int i = 0; i < {NPXA}; i++)",
            f"            if (pxa[i] != pxinit(i)) printf(\" %d:%x\", {NBUF} + i, pxa[i]);",
            "      } else {",
            f"         for (int i = 0; i < {no + NBUF + NPXA}; i++) h = (h ^ w[i]) * 16777619u;",
            "         printf(\" %x\", h);",
            "      }",
            "      printf(\"\\r\\n\");", "   }", "   return 0;", "}", ""]
    return "\n".join(out)


def tool(cmd, log):
    p = subprocess.run([str(c) for c in cmd], capture_output=True, text=True, errors="replace")
    log.append(p.stdout + p.stderr)
    return p.returncode == 0


def screen(lines, d, isa=False):
    """Drop the instructions selas refuses (the generator writes some forms
    that are not instructions, such as a multifunction's registers outside
    their classes); assembled one at a time, in ISA code for an ISA
    block."""
    sec = ".SECTION/PM/NW seg_isa_code;" if isa else ".SECTION/SW seg_l1_block0_swco;"
    keep = []
    for t in lines:
        if t.endswith(":") or t.startswith(("%RAW ", "%RAWB ")):  # a label, a raw word
            keep.append(t)
            continue
        f = d / "one.s"
        f.write_text(f"{sec}\nx.: {re.sub(r'%L[0-9]+|%B', 'x.', t)};\n")
        p = subprocess.run([str(REL / "selas"), "-proc", PROC, "-o", str(d / "one.doj"), str(f)],
                           capture_output=True, text=True)
        if p.returncode == 0:
            keep.append(t)
    return keep


def generate(seed, nblocks, length, d, directed_too=False):
    r = random.Random(seed)
    blocks = [block(r, k, length) for k in range(nblocks)]
    if directed_too:
        blocks = directed(r) + blocks
    bufinit = [r.getrandbits(32) for _ in range(NBUF)]
    # One pass of screening over every line, cached by text.
    blocks = [(st, [g if isinstance(g, list) else [g] for g in body]) for st, body in blocks]
    ok = {}
    for isa in (False, True):
        texts = sorted({t for st, body in blocks if bool(st.get("ISA")) == isa for g in body for t in g})
        ok[isa] = set(screen(texts, d, isa))
    return [(st, [t for g in body if all(t in ok[bool(st.get("ISA"))] for t in g) for t in g])
            for st, body in blocks], bufinit


def image(blocks, bufinit, d, full=()):
    """Build the boot image in d; (ok, tool output)."""
    (d / "ifz.s").write_text(asm(blocks))
    (d / "ifz.c").write_text(driver(blocks, bufinit, full))
    (d / "ifz.ldf").write_text(ldf())
    log = []
    ok = (tool([REL / "selcc", *SELCC_FLAGS, "-S", "-o", d / "ifz_c.s", d / "ifz.c"], log)
          and tool([REL / "selas", "-proc", PROC, "-o", d / "ifz_c.doj", d / "ifz_c.s"], log)
          and tool([REL / "selas", "-proc", PROC, "-o", d / "ifz.doj", d / "ifz.s"], log)
          and tool([REL / "seld", "-proc", PROC, "-T", d / "ifz.ldf", "-o", d / "ifz.dxe", d / "ifz_c.doj", d / "ifz.doj", ARCHIVE], log)
          and patch(d / "ifz.dxe", log)
          and dumpchk.ok(d / "ifz.dxe", log)
          and tool([REL / "selload", "-proc", PROC, "-b", "UARTHOST", "-f", "ascii", "-Width", "8",
                    "-o", d / "ifz.0x0.ldr", d / "ifz.dxe"], log))
    if ok:
        why = px_room(d)
        if why:
            ok = False
            log.append(why)
    return ok, "".join(log)


def patch(dxe, log):
    """Write each raw word (`%RAW`, block_asm's ifzraw labels) over its
    NOPs in the linked image; a VISA address counts 16-bit parcels."""
    import struct
    syms = subprocess.run([str(REL / "selsyms"), str(dxe)], capture_output=True, text=True).stdout
    raws = [(int(a, 16), h, b) for b, h, a in re.findall(r"^ifzraw(b?)\d+_\d+_([0-9a-f]+)\. = 0x([0-9A-Fa-f]+);", syms, re.M)]
    buf = re.search(r"^ifz_buf = 0x([0-9A-Fa-f]+);", syms, re.M)
    if len(raws) != len(re.findall(r"^ifzraw\S+:", (dxe.parent / "ifz.s").read_text(), re.M)):
        log.append("patch: a raw word's label is not in the image\n")
        return False
    b = bytearray(dxe.read_bytes())
    shoff, = struct.unpack_from("<I", b, 0x20)
    shentsize, shnum = struct.unpack_from("<HH", b, 0x2E)
    secs = [struct.unpack_from("<IIIIIIIIII", b, shoff + i * shentsize) for i in range(shnum)]
    for addr, h, rb in raws:
        if rb:
            w = int(h, 16)
            h = f"{(w & ~0xFFFFFFFF) | ((w + int(buf.group(1), 16)) & 0xFFFFFFFF):0{len(h)}x}"
        want = bytes.fromhex(h)
        # 16-bit NOPs, or a 48-bit one (ISA code, a VISA loop's body).
        nops = (bytes.fromhex("0001" * (len(want) // 2)), bytes(6) if len(want) == 6 else None)
        held = False
        for _, typ, flags, saddr, off, size, _, _, align, entsize in secs:
            # Bytes an address counts: VISA code as selsim's load.rs
            # is_visa tells it (seld: entsize 1, align 4), 48-bit code
            # (the vector table among it) six.
            unit = 2 if align == 2 or (entsize == 1 and align != 1) else 6
            if typ == 1 and flags & 4 and saddr <= addr < saddr + size // unit:
                held = True
                at = off + unit * (addr - saddr)
                if b[at:at + len(want)] in nops:
                    b[at:at + len(want)] = want
                    break
        else:
            log.append(f"patch: no NOPs at 0x{addr:x} for {h}\n" if held else f"patch: no code section holds 0x{addr:x}\n")
            return False
    dxe.write_bytes(bytes(b))
    return True


def px_room(d):
    """Why the place the driver fills for PX's 48-bit accesses (PXM) is not
    free memory of the buffer's L1 block, or None."""
    syms = subprocess.run([str(REL / "selsyms"), str(d / "ifz.dxe")], capture_output=True, text=True).stdout
    m = re.search(r"^ifz_buf = 0x([0-9A-Fa-f]+);", syms, re.M)
    if not m:
        return "px_room: no ifz_buf"
    ba = int(m.group(1), 16)
    bb = ba & ~0x3FFFF
    lo = bb + (ba - 4 * PXM - bb) // 4 * 6
    hi = lo + 4 * NPXA
    if bb not in (0x240000, 0x2C0000) or hi > bb + 0x30000:
        return f"px_room: the buffer at 0x{ba:x} has no room for PX's place 0x{lo:x}"
    dump = subprocess.run([str(REL / "seldump"), str(d / "ifz.dxe")], capture_output=True, text=True).stdout
    for t in re.finditer(r"^\s*[0-9a-f]{4}\s+\w+\s+([0-9a-f]{8})\s+([0-9a-f]{8})\s+[0-9a-f]{8}\s+([0-9a-f]{8}):B.*'(.*)'", dump, re.M):
        flags, addr, size, name = int(t.group(1), 16), int(t.group(2), 16), int(t.group(3), 16), t.group(4)
        if not flags & 2 or not size:
            continue
        # Byte, short-word (code) or normal-word (48-bit code) addresses.
        a = addr if addr >= 0x200000 else 2 * addr if addr >= 0x100000 else 4 * addr
        if a < hi and lo < a + size:
            return f"px_room: PX's place 0x{lo:x}-0x{hi:x} overlaps section {name}"
    return None


LINE = re.compile(r"^b(\d+) (.*)$", re.M)


def dumps(text):
    return {int(m.group(1)): m.group(2).split() for m in LINE.finditer(text)}


def describe_words(a, b):
    """The differences between the board's full dump a and selsim's b:
    the state words by name, then the buffer words (`INDEX:VALUE`) by
    index.  A dump whose state words are not len(OUT) of them before its
    buffer words (a driver that printed it short) is named so, its
    words not paired with names they are not."""
    def split(d):
        n = next((i for i, w in enumerate(d) if ":" in w), len(d))
        return d[:n], dict(w.split(":", 1) for w in d[n:] if ":" in w)
    (sa, ba), (sb, bb) = split(a), split(b)
    diffs = [f"{who}'s dump has {len(x)} state words, not {len(OUT)}" for who, x in (("the board", sa), ("selsim", sb))
             if len(x) != len(OUT)]
    if not diffs:
        diffs = [f"{x} board {u} selsim {v}" for x, u, v in zip(OUT, sa, sb) if u != v]
    diffs += [f"buf[{i}] board {ba.get(i, '-')} selsim {bb.get(i, '-')}"
              for i in sorted(set(ba) | set(bb), key=int) if ba.get(i) != bb.get(i)]
    return diffs


def selftest():
    """describe_words on made-up dumps: whole ones, and ones short of
    their state words, as a stale driver printed them (insn_fuzz seeds
    1113732113 and 1246309881, a buffer word named R1)."""
    st = ["%x" % i for i in range(len(OUT))]
    other = list(st)
    other[OUT.index("R1")] = "99"
    ok = [describe_words(st + ["3:5"], other + ["3:5", "4:6"]) == ["R1 board 1 selsim 99", "buf[4] board - selsim 6"],
          describe_words(st, st) == [],
          describe_words(["ffffffff", "37:1"], ["ffffffff", "38:2"]) == [
              f"the board's dump has 1 state words, not {len(OUT)}", f"selsim's dump has 1 state words, not {len(OUT)}",
              "buf[37] board 1 selsim -", "buf[38] board - selsim 2"]]
    print("selftest " + ("PASS" if all(ok) else f"FAIL {ok}"))
    return 0 if all(ok) else 1


def describe(k, blocks, a, b):
    """What differs in block k between the board's full dump a and
    selsim's b: the state words, then the buffer words either changed."""
    st, body = blocks[k]
    diffs = describe_words(a, b)
    s = [f"block {k}{' (ISA)' if st.get('ISA') else ''}: " + "; ".join(diffs[:8]),
         "  start: " + " ".join("%s=%x" % (x, st[x]) for x in IN)] + ["  " + t for t in body]
    return "\n".join(s)


def run_sim(d):
    p = subprocess.run([str(REL / "selsim"), "-max", "400000000", str(d / "ifz.dxe")],
                       capture_output=True, text=True, errors="replace", timeout=600)
    return p.stdout + p.stderr


def ended(text, n):
    """Why the output of an image of n blocks is not one run to its end,
    or None: one `start`, every block once, then the driver's result line
    `got 0`.  A program that starts over (a block that wrote what is not
    its own, so the driver returns into nothing) prints its blocks again
    and again until the board's budget cuts it off, the last line cut
    short or run into the next `start`."""
    text = text.replace("\0", "")
    starts = len(re.findall(r"^start\r?$", text, re.M))
    seen = [int(m.group(1)) for m in LINE.finditer(text)]
    got = re.findall(r"^got ([0-9a-fA-F]+) ticks", text, re.M)
    if starts != 1:
        return f"{starts} starts"
    if sorted(seen) != list(range(n)):
        return f"{len(seen)} block lines for {n} blocks"
    if got != ["0"]:
        return f"result lines {got}" if got else "no result line"
    return None


def run_both(d, n, brd):
    """selsim's and the board's dumps of the image in d, or a failure.  A
    board run whose output is not whole is taken again once (a stream or
    its answer lost on the way), and is a BOARDFAIL only the second time,
    never a DIFF."""
    sim = run_sim(d)
    why = ended(sim, n)
    if why:
        return "SIMFAIL", f"selsim: {why}\n{sim[-2000:]}"
    sd = dumps(sim)
    if brd is None:
        return sd, None
    for _ in range(2):
        res = list(brd.run([str(d / "ifz.0x0.ldr")], None))
        line = res[0][1] if res else ""
        why = ended(brd.text, n)
        if not why and "status=PASS" not in line:
            why = "the board's verdict is not PASS"
        if not why:
            return sd, dumps(brd.text)
        print(f"board: {why}; again", flush=True)
    return "BOARDFAIL", f"{line}: {why}\n{brd.text[-1500:]}"


def one_image(seed, args, brd):
    if args.keep:
        d = Path(args.keep) / f"s{seed}"
        d.mkdir(parents=True, exist_ok=True)
        return one_image_in(d, seed, args, brd)
    d = Path(tempfile.mkdtemp(prefix="ifz"))
    try:
        return one_image_in(d, seed, args, brd)
    finally:
        shutil.rmtree(d, ignore_errors=True)


def one_image_in(d, seed, args, brd):
    blocks, bufinit = generate(seed, args.blocks, args.length, d, args.directed)
    ok, log = image(blocks, bufinit, d)
    if not ok:
        return "BUILDFAIL", log[-2000:]
    sd, bd = run_both(d, len(blocks), brd)
    if isinstance(sd, str):
        return sd, bd
    if args.sim:
        return "SIMOK", ""
    bad = [k for k in range(len(blocks)) if bd[k] != sd[k]]
    if not bad:
        return "PASS", ""
    # Again with the whole state of the first few that differ: the same
    # blocks in the same order, so that anything one leaves behind for the
    # next is as it was.
    nbad, bad = len(bad), bad[:min(args.detail, 40)]  # the board's output has room for 40
    f = d / "full"
    f.mkdir(exist_ok=True)
    ok, log = image(blocks[:bad[-1] + 1], bufinit, f, set(bad))
    if not ok:
        return "BUILDFAIL", log[-2000:]
    sd, bd = run_both(f, bad[-1] + 1, brd)
    if isinstance(sd, str):
        return sd, bd
    why = [f"{nbad} of {len(blocks)} blocks differ"]
    why += [describe(k, blocks, bd[k], sd[k]) for k in bad if bd[k] != sd[k]]
    if len(why) == 1:
        why.append(f"blocks {bad}: the hashes differed, the full dumps not")
    return "DIFF", "\n".join(why)



# --stops: programs selsim must stop on.  Each template gives the lines
# of one and a regex its stop's message must begin with; its registers,
# addresses and counts are drawn at random, and a few harmless
# instructions go before it.
def stop_filler(r):
    return [f"R{r.randrange(8, 16)} = R{r.randrange(8, 16)} + R{r.randrange(8, 16)}" for _ in range(r.randrange(4))]


def stop_nested(depth, inner, r):
    """depth counter loops one inside the other, no two ending together,
    with inner at the innermost's head."""
    body = len(inner) + r.randrange(1, 3)
    lines = [f"LCNTR = {r.randrange(2, 5)}, DO (PC, {body + 2 * (depth - 1 - j)}) UNTIL LCE" for j in range(depth)]
    return lines + inner + ["NOP"] * (body - len(inner) + 2 * depth)


def hx(v):
    return f"0x{v:x}"


def stop_templates():
    def loops7(r):
        return stop_nested(7, [], r), "loop stack overflow"

    def push7(r):
        return stop_nested(6, ["PUSH LOOP"], r), "loop stack overflow"

    def shared_end(r):
        n = r.randrange(1, 4)
        return [f"LCNTR = 2, DO (PC, {n + 1}) UNTIL LCE", f"LCNTR = 2, DO (PC, {n}) UNTIL LCE"] + ["NOP"] * n, \
            "nested loops share the end address 0x"

    def end_before_start(r):
        n = r.randrange(1, 4)
        return ["NOP"] * n + [f"LCNTR = 2, DO (PC, -{n}) UNTIL LCE", "NOP"], "loop end 0x[0-9a-f]+ is before its start"

    def ends_on_branch(r):
        n = r.randrange(3)
        return [f"LCNTR = 2, DO (PC, {n + 1}) UNTIL LCE"] + ["NOP"] * n + ["JUMP (PC, 1)", "NOP"], \
            "hardware loop ends on a branch at 0x"

    def delay_branch(r):
        b = r.choice(["JUMP (PC, 3)", "CALL (PC, 3)", "RTS", "CJUMP (PC, 3) (DB)", "JUMP (PC, 3) (DB)"])
        return ["JUMP (PC, 3) (DB)", b, "NOP", "NOP", "NOP"], "branch in a delay slot"

    def return_in_loop(r):
        return ["I6 = 0x20000100", "LCNTR = 2, DO (PC, 2) UNTIL LCE", "I6 = 0x20000200", "NOP"], \
            r"returned from a function with the hardware loop at 0x[0-9a-f]+\.\.0x[0-9a-f]+ still active"

    def faddr(r):
        c = r.choice(["EQ", "NE", "LT", "GE", "AC", "TF"])
        return ["R0 = FADDR", f"IF {c} JUMP (PC, 2)", "NOP", "NOP"], \
            "read of FADDR with a change of flow at 0x[0-9a-f]+ right after is not modelled"

    sysregs = [("LCNTR", 0x68), ("MODE2", 0x74), ("IMASK", 0x7B)]

    def lw_move(r):
        a = 0x48000 + 2 * r.randrange(0x4000)
        g, n = r.choice(sysregs)
        if r.randrange(2):
            return [f"{g} = DM ({hx(a)})"], f"load of register 0x{n:02x} by the long-word address 0x{a:08x} is not modelled"
        return [f"DM ({hx(a)}) = {g}"], f"store of register 0x{n:02x} by the long-word address 0x{a:08x} is not modelled"

    def lw_sysreg(r):
        a = 0x2C0000 + 8 * r.randrange(0x100)
        g, n = r.choice([("MODE1", 0x72)] + sysregs[1:])
        if r.randrange(2):
            return [f"{g} = DM ({hx(a)}) (LW)"], rf"\(LW\) load into register 0x{n:02x} is not modelled"
        return [f"DM ({hx(a)}) = {g} (LW)"], rf"\(LW\) store of register 0x{n:02x} is not modelled"

    def lw_short(r):
        a = 0x100000 + 2 * r.randrange(0x80000)
        return ["BIT CLR IMASK 0x100", f"R{r.randrange(16)} = DM ({hx(a)}) (LW)"], \
            rf"an \(LW\) access by the short-word address 0x{a:08x} with ILADI masked is not modelled"

    def sub_word_out(r):
        a = 0x90000 + r.randrange(0x8000)
        w = r.choice(["BW", "SW"])
        return ["BIT CLR IMASK 0x100", f"I4 = {hx(a)}", "M4 = 0", f"DM (I4, M4) = R{r.randrange(16)} ({w})"], \
            rf"a \({w}\) access to 0x{a:08x}, outside byte space, with ILADI masked is not modelled"

    def px(r):
        k = r.randrange(4)
        load = r.randrange(2)
        if k == 3:
            a = 0x30000 + r.randrange(0x10000)
            line = f"PX = DM ({hx(a)}) (LW)" if load else f"DM ({hx(a)}) = PX (LW)"
            return [line], f"a long-word PX transfer at 0x{a:08x} is not modelled"
        a, why = [(0x48000 + r.randrange(0x38000), "by a word address"),
                  (0x28240000 + 4 * r.randrange(0x1000), "outside L1 and L2"),
                  (0x260000 + 4 * r.randrange(0x4000), "its six bytes past the block's end")][k]
        line = f"PX = DM ({hx(a)})" if load else f"DM ({hx(a)}) = PX"
        return [line], f"a 48-bit PX transfer at 0x{a:08x}, {why}, is not modelled"

    def stack(r):
        # The stack's base where I7 is: the push below it wraps.
        return ["BIT SET MODE1 0x1000000", "NOP", "R0 = I7", "B7 = R0", f"L7 = {4 * r.randrange(1, 8)}", "M7 = -4",
                "DM (I7, M7) = R0", "NOP"], "the stack ran past its reserve at 0x"

    def xfer64(r):
        return ["M3 = 0", "R5 = R5 + 1", "F1:0 = F3:2 + F5:4, I3 = R0", "IF NE JUMP (PC, 2)", "MODIFY (I3, M3)", "NOP"], \
            "a DAG use of I3 after a transfer into it beside a 64-bit compute writing its source"

    def xfer_read(r):
        m = r.randrange(4)
        return ["I12 = 0x2C0000", "M12 = 0", "R1 = 5", "R2 = 0", f"R0 = R1 + R2, M{m} = R0", "IF EQ JUMP (PC, 2)",
                f"PM (I12, M12) = M{m}", "NOP"], \
            f"a read of M{m} beside a DAG use of it after a transfer the board forwards is not modelled"

    def stat_exit(r):
        return ["R0 = 1", "R0 = PASS R0", "DO (PC, 3) UNTIL EQ", "I0 = 5", "BIT SET ASTATX 0x1", "NOP"], \
            r"the exit of an arithmetic loop \(0x[0-9a-f]+ to 0x[0-9a-f]+\) with a status register write at L-1"

    def icache(r):
        return ["BIT CLR MODE1 0x20000000", "NOP", "R0 = 0x41", "DM (0x3E000) = R0", "INVALIDATE I_CACHE"], \
            "INVALIDATE I_CACHE with the L1 instruction cache on is not modelled"

    def sec_sstat(r):
        v = 1 << r.choice([b for b in range(32) if b not in (0, 8, 9)])
        return [f"R0 = {hx(v)}", "DM (0x31089BB4) = R0"], f"SEC_SSTAT of FIR0's source 0x{v:08x}: not modelled"

    return [loops7, push7, shared_end, end_before_start, ends_on_branch, delay_branch, return_in_loop, faddr,
            lw_move, lw_sysreg, lw_short, sub_word_out, px, stack, xfer64, xfer_read, stat_exit, icache,
            sec_sstat]


def stop_image(d, lines):
    """Build d/stop.dxe: test_main calls ifz_stop, the lines and then
    IDLE (a program that does not stop ends there, with status 0)."""
    log = []
    if not (d / "stop_c.doj").exists():
        (d / "stop.c").write_text("void ifz_stop(void);\nint test_main(void)\n{\n   ifz_stop();\n   return 0;\n}\n")
        (d / "stop.ldf").write_text(ldf())
        if not (tool([REL / "selcc", *SELCC_FLAGS, "-S", "-o", d / "stop_c.s", d / "stop.c"], log)
                and tool([REL / "selas", "-proc", PROC, "-o", d / "stop_c.doj", d / "stop_c.s"], log)):
            return False, "".join(log)
    # 48-bit code: (PC, n) counts instructions, and loop bodies hold no
    # VISA parcels.
    body = [".SECTION/PM/NW seg_isa_code;", ".GLOBAL ifz_stop.;", "ifz_stop.:"]
    body += [f"    {t};" for t in lines + ["IDLE"]]
    (d / "stop.s").write_text("\n".join(body) + "\n")
    ok = (tool([REL / "selas", "-proc", PROC, "-o", d / "stop.doj", d / "stop.s"], log)
          and tool([REL / "seld", "-proc", PROC, "-T", d / "stop.ldf", "-o", d / "stop.dxe", d / "stop_c.doj",
                    d / "stop.doj", ARCHIVE], log))
    return ok, "".join(log)


def one_stop(seed, d):
    """Seed's program and its stop: STOPOK, or the verdict and why."""
    r = random.Random(seed)
    t = r.choice(stop_templates())
    lines, want = t(r)
    lines = stop_filler(r) + lines
    ok, log = stop_image(d, lines)
    if not ok:
        return "BUILDFAIL", f"{t.__name__}: {'; '.join(lines)}\n{log[-2000:]}"
    p = subprocess.run([str(REL / "selsim"), "-max", "100000000", str(d / "stop.dxe")],
                       capture_output=True, text=True, errors="replace", timeout=600)
    first = p.stderr.splitlines()[0] if p.stderr else ""
    if p.returncode == 2 and re.match("selsim: " + want, first):
        return "STOPOK", ""
    return "NOSTOP", f"{t.__name__}: {'; '.join(lines)}\nexit {p.returncode}, {first!r}; want /{want}/"


def stops(seed, args):
    """--stops: one program a seed, all built in one work directory."""
    d = Path(tempfile.mkdtemp(prefix="ifz"))
    fails = i = 0
    try:
        while args.forever or i < args.n:
            verdict, why = one_stop(seed + i, d)
            line = f"{time.strftime('%F %T')} seed={seed + i} {verdict}" + ("\n" + why if why else "")
            print(line, flush=True)
            if args.forever:
                with open(args.l, "a") as f:
                    f.write(line + "\n")
            fails += verdict != "STOPOK"
            i += 1
    finally:
        shutil.rmtree(d, ignore_errors=True)
    return 1 if fails else 0


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=1)
    ap.add_argument("-b", "--blocks", type=int, default=40)
    ap.add_argument("-k", "--length", type=int, default=12)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--sim", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "insn_fuzz.log"))
    ap.add_argument("--keep", default=None)
    ap.add_argument("--directed", action="store_true")
    ap.add_argument("--detail", type=int, default=4)
    ap.add_argument("--selftest", action="store_true")
    ap.add_argument("--stops", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    if args.selftest:
        return selftest()
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    if args.stops:
        return stops(seed, args)
    brd = None
    if not args.sim:
        sys.path.insert(0, str(HERE))
        import board
        brd = board.Board()
    i = 0
    fails = 0
    try:
        while args.forever or i < args.n:
            verdict, why = one_image(seed + i, args, brd)
            line = f"{time.strftime('%F %T')} seed={seed + i} {verdict}"
            print(line, flush=True)
            if why:
                print(why, flush=True)
            if args.forever:
                with open(args.l, "a") as f:
                    f.write(line + ("\n" + why if why else "") + "\n")
            fails += verdict not in ("PASS", "SIMOK")
            i += 1
    finally:
        if brd:
            brd.close()
    return 1 if fails else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
