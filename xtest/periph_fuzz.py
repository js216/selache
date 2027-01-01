#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# periph_fuzz.py --- peripheral programs: selsim against the board
# Copyright (c) 2026 Jakob Kastelic

"""usage: periph_fuzz.py [-s SEED] [-n IMAGES] [-t TESTS] [--forever] [--sim]
                      [-l LOG] [--keep DIR] [--emit FILE] [--only KIND]

C programs that drive the peripherals selsim models, in the shapes it
models them, run on the board and in selsim; every value each test
reads must be equal.  Cycle counts are not compared: no test reads a
register while its value depends on when it is read.  The kinds:

  mdma   MDMA0 or MDMA1 copying 1 to 160 transfers of 4 to 32 bytes
         between L1 and L2, stop mode (INT on XCNT or none) or
         autobuffer (stopped after a whole pass), the source paced by
         BWLCNT or not, a bandwidth monitor on either channel that
         trips (MDMA0 only: on MDMA1 the error is a system fault) or
         does not; then each channel's registers, and DMA_STAT before
         and after IRQDONE and IRQERR are cleared and after the
         disable.  The destination must equal the source (WRONG if
         selsim's does not).  A pair an autobuffer stream was stopped
         on is not used again in the image, nor its DMA_STAT read: what
         the stop leaves in its FIFO depends on when it came.
  sport  a SPORT half (any of the sixteen) transmitting from L2 by its
         DMA channel, clocks and frame sync internal, one or two lanes,
         1D or 2D, SYNC or not, INT or not, to the end; or in
         autobuffer until its first IRQDONE (its half then not used
         again); or (SPORT0A to 3B) in DAI0_GBL_SP_EN's group, its
         state read before the release, then run to the end.
         SPORT_CTL is read once the half is off.
  fir    FIR0 running a chain of one to four channels (TCBs in L1 or
         L2, buffers in either), single rate, decimating or
         interpolating by no more than the taps, circular buffers
         entered anywhere, run twice so the second pass starts where
         the write-back left the indices; or one channel disabled while
         it runs (with bursts on or off), and maybe a second chain
         enabled behind it.  The outputs, the written-back indices and
         DMASTAT's done bits and channel.
  uart   UART0's transmit DMA sending a line of text from L2 (SYNC and
         INT, or neither), the registers after it; the line itself must
         come out of both (a `u` line).

Each test stores its words, and the driver prints each test's words; a
test whose words differ between selsim and the board is a DIFF,
reported with its C source.  -s seeds image 0 (random unless given,
always printed); image i uses SEED+i.  -t tests an image (default 12).
--only draws tests of one kind.  --forever keeps going, one line per
image to LOG (default build/periph_fuzz.log).  --sim builds and runs in
selsim only (SIMOK).  --emit FILE writes image 0's C source to FILE and
stops.  --keep DIR keeps the files of each image that did not pass.
$BOARD as for board.py.
"""

import argparse
import random
import re
import shutil
import sys
import tempfile
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import asmstmt_fuzz  # noqa: E402
import insn_fuzz  # noqa: E402
import scratch  # noqa: E402

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
REL = insn_fuzz.REL
SELCC_FLAGS = insn_fuzz.SELCC_FLAGS

# Words a test stores; those it leaves keep the driver's fill.
WORDS = 48
# Polls before a wait gives up (a flag in the test's words, so a run that
# never ends on one side shows as a difference, not a hang).
LIMIT = 400000
KINDS = ("mdma", "sport", "fir", "uart")

L1_ALIAS = 0x28000000
MDMA_BASE = 0x310A7000
SPORT_BASE = 0x31002000
DAI0_GBL_SP_EN = 0x310C92E8
FIR0 = 0x310C3000
UART0 = 0x31003000
UART_TX_DMA = 0x31026080

# DMA channel registers, by offset.
ADDRSTART, CFG, XCNT, XMOD, YCNT, YMOD = 0x04, 0x08, 0x0C, 0x10, 0x14, 0x18
ADDR_CUR, STAT, XCNT_CUR, YCNT_CUR = 0x2C, 0x30, 0x34, 0x38
BWLCNT, BWLCNT_CUR, BWMCNT, BWMCNT_CUR = 0x40, 0x44, 0x48, 0x4C


class Test:
    """One test's C: `decls` at file scope, `body` the function's
    statements (storing into o[]), `kind` and what selsim's words must
    hold (`want`: index to value)."""

    def __init__(self, kind, k):
        self.kind, self.k = kind, k
        self.decls, self.body, self.want = [], [], {}
        self.n = 0  # next word of o[]

    def buf(self, name, words, l1, align=32):
        """A buffer of `words` words, `align` bytes aligned, in L1 or L2;
        `name` is then a pointer to it and `name_sys` its system
        address."""
        sec = "seg_l1_bss" if l1 else "seg_l2_bss"
        pad = align // 4
        raw = f"t{self.k}_{name}"
        self.decls += [f'#pragma section("{sec}")', f"static volatile unsigned {raw}[{words + pad}];"]
        alias = f" + 0x{L1_ALIAS:X}u" if l1 else ""
        self.body += [f"volatile unsigned *{name} = (volatile unsigned *)(((unsigned){raw} + {align - 1}u) & ~{align - 1}u);",
                      f"const unsigned {name}_sys = (unsigned){name}{alias};"]

    def out(self, expr, want=None):
        if self.n >= WORDS:
            raise ValueError("a test stores more than WORDS words")
        if want is not None:
            self.want[self.n] = want
        self.body.append(f"o[{self.n}] = {expr};")
        self.n += 1

    def wait(self, cond, reads="", flag=True):
        """Poll until `cond` (C, with `st` loaded by `reads` each time);
        store whether the limit ran out."""
        self.body += ["{", "   unsigned n = 0;", f"   for (; n < {LIMIT}u; n++) {{ {reads} if ({cond}) break; }}"]
        if flag:
            self.body.append(f"   o[{self.n}] = n >= {LIMIT}u;")
            self.n += 1
        self.body.append("}")

    def source(self):
        return "\n".join(self.decls + [f"static void t{self.k}(volatile unsigned *o)", "{"]
                         + ["   " + line for line in self.body] + ["}", ""])


def mmr(a):
    return f"MMR(0x{a:08X}u)"


def fill(t, name, words, r):
    """Fill `name` with words from a seed of the test's own."""
    t.body += [f"{{ unsigned s = 0x{r.getrandbits(32):08X}u;",
               f"  for (unsigned i = 0; i < {words}u; i++) {{ s = s * 1664525u + 1013904223u; {name}[i] = s; }} }}"]


# ---- MDMA

def mdma(t, r, state):
    # A pair an autobuffer stream was stopped on is used no more: what
    # the stop leaves in its FIFO depends on when it came, shows in
    # DMA_STAT's FIFO fill, and can fault the pair's next run (the
    # board, 2027-01-01).
    pair = r.choice([p for p in (0, 1) if p not in state["retired"]])
    src_ch = MDMA_BASE + 0x100 * pair
    dst_ch = src_ch + 0x80
    msize = r.choice([2, 3, 4, 5])
    nbytes = 1 << msize
    wpt = nbytes // 4
    auto = r.random() < 0.25
    if auto:
        state["retired"].add(pair)
    count = r.choice([1, 2, 3, r.randrange(1, 17), r.randrange(1, 65), r.randrange(1, 161)])
    words = count * wpt
    if words > 640:
        count = 640 // wpt
        words = count * wpt
    t.buf("src", words, r.random() < 0.5)
    t.buf("dst", words, r.random() < 0.5)
    fill(t, "src", words, r)
    t.body.append(f"for (unsigned i = 0; i < {words}u; i++) dst[i] = 0xDEAD0000u ^ i;")
    bwl = r.choice([0, 0, 0, r.randrange(1, 4), r.randrange(1, 40)])
    intr = 0 if auto else r.choice([0, 1])
    flow = 1 if auto else 0
    # The monitor: 0 (off), a count no pass can meet, or one no pass
    # comes near (both far from the pass's length, so the verdict does
    # not hang on when the test reads it).
    # On MDMA1 an error is a system fault (the boot ROM's SEC setup),
    # which selsim does not model: one that trips only on MDMA0.
    bwm = [0, 0]
    if r.random() < 0.3:
        side = r.randrange(2)
        bwm[side] = r.choice([r.randrange(1, 8), 1 << 24]) if pair == 0 else 1 << 24
    base_cfg = 1 | 2 << 4 | msize << 8 | flow << 12 | intr << 20
    dst_cfg, src_cfg = base_cfg | 2, base_cfg
    t.body.append(f"/* MDMA{pair}: {count} x {nbytes} bytes, flow {flow}, INT {intr}, BWLCNT {bwl}, BWMCNT {bwm} */")
    for ch, addr, b in ((dst_ch, "dst_sys", bwm[1]), (src_ch, "src_sys", bwm[0])):
        t.body += [f"{mmr(ch + ADDRSTART)} = {addr};", f"{mmr(ch + XCNT)} = {count}u;", f"{mmr(ch + XMOD)} = {nbytes}u;",
                   f"{mmr(ch + BWMCNT)} = {b}u;"]
    t.body.append(f"{mmr(src_ch + BWLCNT)} = {bwl}u;")
    # At rest, before the enables.
    t.out(mmr(dst_ch + STAT))
    t.body += [f"{mmr(dst_ch + CFG)} = 0x{dst_cfg:X}u;", f"{mmr(src_ch + CFG)} = 0x{src_cfg:X}u;"]
    if auto:
        # Long enough for a whole pass (at most 160 transfers of 80
        # cycles), then the disable.
        t.body.append("for (volatile unsigned d = 0; d < 20000u; d++) {}")
        t.body += [f"{mmr(src_ch + CFG)} = 0u;", f"{mmr(dst_ch + CFG)} = 0u;"]
    else:
        done = "(st & 0x700u) == 0u" + (" && (st & 1u)" if intr else "")
        t.wait(done, f"unsigned st = {mmr(dst_ch + STAT)};")
        t.wait("(st & 0x700u) == 0u", f"unsigned st = {mmr(src_ch + STAT)};")
    t.body.append("{ unsigned bad = 0u, h = 2166136261u;")
    t.body.append(f"  for (unsigned i = 0; i < {words}u; i++) {{ bad += dst[i] != src[i]; h = (h ^ dst[i]) * 16777619u; }}")
    t.out("bad", 0)
    t.out("h")
    t.body.append("}")
    for ch in (src_ch, dst_ch):
        base = "src_sys" if ch == src_ch else "dst_sys"
        t.out(f"{mmr(ch + ADDRSTART)} - {base}")
        for off in (CFG, XCNT, XMOD, BWLCNT, BWMCNT):
            t.out(mmr(ch + off))
        if not auto:
            t.out(mmr(ch + STAT))
            t.out(f"{mmr(ch + ADDR_CUR)} - {base}")
            t.out(mmr(ch + XCNT_CUR))
            t.out(mmr(ch + YCNT_CUR))
            # Paced, the count left at the end is not settled (1 or 0
            # after BWLCNT 1, the board).
            if bwl == 0:
                t.out(mmr(ch + BWLCNT_CUR))
            if bwm[ch == dst_ch] != 1 << 24:
                t.out(mmr(ch + BWMCNT_CUR))
            t.body.append(f"{mmr(ch + STAT)} = 3u;")
            t.out(mmr(ch + STAT))
    if not auto:
        t.body += [f"{mmr(src_ch + CFG)} = 0u;", f"{mmr(dst_ch + CFG)} = 0u;"]
    for ch in (src_ch, dst_ch):
        if not auto:
            t.out(mmr(ch + STAT))
        t.body.append(f"{mmr(ch + STAT)} = 3u;")
        if not auto:
            t.out(mmr(ch + STAT))
    for ch in (src_ch, dst_ch):
        t.body += [f"{mmr(ch + BWMCNT)} = 0u;"]
    t.body.append(f"{mmr(src_ch + BWLCNT)} = 0u;")


# ---- SPORT

def sport_regs(i):
    half = SPORT_BASE + (i // 2) * 0x100 + (i % 2) * 0x80
    dma = (0x31022000 + i * 0x80) if i < 8 else (0x31023000 + (i - 8) * 0x80)
    return half, dma


def sport(t, r, state):
    # A half an autobuffer run was stopped on is used no more: its
    # channel's FIFO keeps what the stop left (DMA_STAT's FIFO fill,
    # the board, 2027-01-01), which depends on when it came.
    mode = r.choice(["stop", "stop", "auto", "group"])
    free = [i for i in range(8 if mode == "group" else 16) if i not in state["halves"]]
    if not free:
        mode = "stop"
        free = [i for i in range(16) if i not in state["halves"]]
    i = r.choice(free)
    if mode == "auto":
        state["halves"].add(i)
    half, dma = sport_regs(i)
    slen = r.randrange(3, 32)
    clkdiv = r.randrange(1, 8)
    fsdiv = slen + r.randrange(0, 16)
    sec = r.random() < 0.4
    ctl = 1 | slen << 4 | 1 << 10 | 1 << 14 | 1 << 25 | (1 << 24 if sec else 0)
    for b in (12, 13, 19):
        if r.random() < 0.5:
            ctl |= 1 << b
    twod = r.random() < 0.3
    if twod:
        xc, yc = r.randrange(1, 9), r.randrange(1, 9)
        ymod = 4 * r.randrange(1, 4)
        span = (xc - 1) * 4 * yc + ymod * (yc - 1) + 4
    else:
        xc, yc, ymod = r.choice([1, 2, 3, r.randrange(1, 17), r.randrange(1, 49)]), 0, 0
        span = 4 * xc
    sync = r.random() < 0.5
    intr = 1 if mode == "auto" else r.choice([0, 1])
    flow = 1 if mode == "auto" else 0
    cfg = 1 | (4 if sync else 0) | 2 << 4 | 2 << 8 | flow << 12 | intr << 20 | ((1 << 26) if twod else 0)
    # In L2: a peripheral's DMA at L1 is an error on the board.
    t.buf("src", span // 4 + 1, False, 4)
    fill(t, "src", span // 4 + 1, r)
    t.body.append(f"/* SPORT half {i} ({mode}): CTL 0x{ctl:X}, DIV {clkdiv} | {fsdiv} << 16, DMA 0x{cfg:X}, "
                  f"X {xc} Y {yc} YMOD {ymod} */")
    t.body += [f"{mmr(dma + ADDRSTART)} = src_sys;", f"{mmr(dma + XCNT)} = {xc}u;", f"{mmr(dma + XMOD)} = 4u;",
               f"{mmr(dma + YCNT)} = {yc}u;", f"{mmr(dma + YMOD)} = {ymod}u;",
               f"{mmr(half + 0x04)} = 0x{clkdiv | fsdiv << 16:X}u;"]
    if mode == "group":
        t.body.append(f"{mmr(DAI0_GBL_SP_EN)} = 0x{1 << (4 + 2 * i):X}u;")
    t.out(mmr(dma + STAT))
    t.body += [f"{mmr(dma + CFG)} = 0x{cfg:X}u;", f"{mmr(half)} = 0x{ctl:X}u;"]
    if mode == "group":
        # Long enough for the DMA to fill its FIFO; the half takes
        # nothing until the release.
        t.body.append("for (volatile unsigned d = 0; d < 20000u; d++) {}")
        t.out(mmr(dma + STAT))
        t.out(mmr(dma + XCNT_CUR))
        t.out(mmr(dma + YCNT_CUR))
        t.out(f"{mmr(dma + ADDR_CUR)} - src_sys")
        t.body.append(f"{mmr(DAI0_GBL_SP_EN)} = 0x{1 << (4 + 2 * i) | 1:X}u;")
    if mode == "auto":
        t.wait("st & 1u", f"unsigned st = {mmr(dma + STAT)};")
    else:
        t.wait("(st & 0x700u) == 0u" + (" && (st & 1u)" if intr else ""), f"unsigned st = {mmr(dma + STAT)};")
        t.out(mmr(dma + STAT))
        t.out(mmr(dma + XCNT_CUR))
        t.out(mmr(dma + YCNT_CUR))
        t.out(f"{mmr(dma + ADDR_CUR)} - src_sys")
        t.body.append(f"{mmr(dma + STAT)} = 1u;")
        t.out(mmr(dma + STAT))
    # The half's SPORT_CTL once it is off (enabled, it shows its buffer
    # status and errors, which selsim does not model).
    t.body.append(f"{mmr(half)} = 0u;")
    for off in (0x00, 0x04, 0x20):
        t.out(mmr(half + off))
    for off in (CFG, XCNT, XMOD, YCNT, YMOD):
        t.out(mmr(dma + off))
    t.out(f"{mmr(dma + ADDRSTART)} - src_sys")
    t.body.append(f"{mmr(dma + CFG)} = 0u;")
    if mode == "group":
        t.body.append(f"{mmr(DAI0_GBL_SP_EN)} = 0u;")
    if mode != "auto":
        t.out(mmr(dma + STAT))
    t.body.append(f"{mmr(dma + STAT)} = 1u;")


# ---- FIR

def fir_chain(t, r, name, chans):
    """A chain of `chans` TCBs, circular, with buffers; returns the
    output buffers' names and sizes."""
    tcb_l1 = r.random() < 0.5
    t.buf(f"{name}tcb", 13 * chans, tcb_l1, 4)
    outs = []
    for c in range(chans):
        taps = r.choice([1, 2, 3, 4, 5, r.randrange(1, 33), r.randrange(1, 129), r.randrange(1, 300)])
        window = r.choice([0, 1, r.randrange(0, 16), r.randrange(0, 128)])
        ratio, up = 1, False
        if r.random() < 0.4:
            ratio, up = r.randrange(2, 9), r.random() < 0.5
            # With fewer taps than its ratio a pass writes back a stale
            # INIDX at times (the board), which selsim does not model.
            ratio = min(ratio, taps)
            if ratio == 1:
                up = False
        nout = window + 1
        need = taps + (nout * ratio if not up else -(-nout // ratio)) + 2
        in_count = r.choice([need, need + r.randrange(0, 40), max(taps, r.randrange(1, need + 1))])
        in_count = max(in_count, 1)
        out_count = r.choice([nout, nout + r.randrange(0, 8), max(1, r.randrange(1, nout + 1))])
        in_idx, out_idx = r.randrange(in_count), r.randrange(out_count)
        cl, il, ol = (r.random() < 0.5 for _ in range(3))
        p = f"{name}{c}"
        t.buf(f"{p}c", taps, cl, 4)
        t.buf(f"{p}i", in_count, il, 4)
        t.buf(f"{p}o", out_count + 2, ol, 4)
        for b, n in ((f"{p}c", taps), (f"{p}i", in_count)):
            t.body += [f"{{ unsigned s = 0x{r.getrandbits(32):08X}u;",
                       f"  for (unsigned i = 0; i < {n}u; i++) {{ s = s * 1664525u + 1013904223u;",
                       f"    {b}[i] = (s & 0x80000000u) | ((124u + ((s >> 24) % 7u)) << 23) | ((s >> 1) & 0x7FFFFFu); }} }}"]
        t.body.append(f"for (unsigned i = 0; i < {out_count + 2}u; i++) {p}o[i] = 0xA5A50000u ^ i;")
        ctl2 = (taps - 1) | window << 14
        if ratio > 1:
            ctl2 |= 1 << 29 | (ratio - 1) << 25 | (1 << 30 if up else 0)
        w = [f"({name}tcb_sys >> 2) + {13 * ((c + 1) % chans) + 12}u", f"{taps}u", "1u", f"{p}c_sys >> 2", f"{p}o_sys >> 2", f"{out_count}u", "1u",
             f"({p}o_sys >> 2) + {out_idx}u", f"{p}i_sys >> 2", f"{in_count}u", "1u",
             f"({p}i_sys >> 2) + {in_idx}u", f"0x{ctl2:08X}u"]
        t.body.append(f"/* channel {c}: {taps} taps, window {window}, ratio {ratio}{' up' if up else ''}, "
                      f"in {in_count} at {in_idx}, out {out_count} at {out_idx} */")
        for k, v in enumerate(w):
            t.body.append(f"{name}tcb[{13 * c + k}] = {v};")
        outs.append((f"{p}o", out_count + 2, c))
    return outs, f"({name}tcb_sys >> 2) + 12u"


def fir_hash(t, outs, name):
    t.body.append("{ unsigned h = 2166136261u;")
    for b, n, _ in outs:
        t.body.append(f"  for (unsigned i = 0; i < {n}u; i++) h = (h ^ {b}[i]) * 16777619u;")
    t.out("h")
    t.body.append("}")
    chans = len(outs)
    for c in range(chans):
        t.out(f"{name}tcb[{13 * c + 7}] - ({outs[c][0]}_sys >> 2)")
        t.out(f"{name}tcb[{13 * c + 11}] - ({name}{c}i_sys >> 2)")


def fir(t, r):
    mode = r.choice(["chain", "chain", "stop"])
    chans = r.randrange(1, 5) if mode == "chain" else 1
    t.body.append("unsigned seen;")
    outs, head = fir_chain(t, r, "a", chans)
    en = 1 | (chans - 1) << 1 | 1 << 6 | 1 << 8
    t.body.append(f"/* FIR0 {mode}, {chans} channels */")
    t.body += [f"{mmr(0x31090070)} &= ~1u;", f"{mmr(FIR0)} = 0u;", f"(void){mmr(FIR0 + 4)};",
               f"{mmr(FIR0 + 0x70)} = {head};"]
    t.out(f"{mmr(FIR0 + 0x70)} - ({head})")
    t.out(mmr(FIR0))
    done = "(seen & 0x40u) && !(st & 0x1Fu)"
    poll = f"unsigned st = {mmr(FIR0 + 4)}; seen |= st;"
    if mode == "chain":
        for run in range(2):
            t.body += ["seen = 0u;", f"{mmr(FIR0)} = 0u;", f"{mmr(FIR0)} = 0x{en:X}u;"]
            t.wait(done, poll)
            t.out("seen & 0x60u")
            t.out(mmr(FIR0 + 4))
            fir_hash(t, outs, "a")
    else:
        # Into the channel's load (or past its end, for a short one),
        # then the disable, with bursts on or off: the channel goes on
        # to its end.  Maybe a second chain enabled at once behind it
        # (CHNPTR moved first), which starts when the channel ends.
        bursts = r.random() < 0.5
        second = r.random() < 0.5
        t.body += ["seen = 0u;", f"{mmr(FIR0)} = 0x{en:X}u;"]
        t.wait("(st & 0x1Eu) != 0u || (seen & 0x40u)", poll, flag=False)
        t.body.append(f"{mmr(FIR0)} = 0x{(1 << 6 | 1 << 8) if bursts else 1 << 8:X}u;")
        t.out(mmr(FIR0))
        if second:
            outs2, head2 = fir_chain(t, r, "b", r.randrange(1, 3))
            n2 = len(outs2)
            t.body += [f"{mmr(FIR0 + 0x70)} = {head2};",
                       f"{mmr(FIR0)} = 0x{1 | (n2 - 1) << 1 | 1 << 6 | 1 << 8:X}u;"]
        t.wait(done, poll)
        t.out("seen & 0x60u")
        t.out(mmr(FIR0 + 4))
        fir_hash(t, outs, "a")
        if second:
            fir_hash(t, outs2, "b")
    t.body += [f"{mmr(FIR0)} = 0u;", f"(void){mmr(FIR0 + 4)};"]


# ---- UART0 transmit DMA

def uart(t, r):
    text = f"u{t.k} " + "".join(r.choice("abcdefghijklmnopqrstuvwxyz0123456789") for _ in range(r.randrange(0, 12))) + "\r\n"
    t.want_line = text[:-2]
    n = len(text)
    t.decls += ['#pragma section("seg_l2_bss")', f"static volatile char line{t.k}[{n + 1}];"]
    sync = r.random() < 0.6
    cfg = 1 | (4 | 1 << 20 if sync else 0)
    t.body.append(f"/* UART0 transmit DMA, {n} bytes, CFG 0x{cfg:X} */")
    t.body += [f'{{ static const char s[] = "{text.encode("unicode_escape").decode()}";',
               f"  for (unsigned i = 0; i < {n}u; i++) line{t.k}[i] = s[i]; }}",
               f"const unsigned line_sys = (unsigned)line{t.k};"]
    # The harness's own output out first.
    t.wait("st & 0x80u", f"unsigned st = {mmr(UART0 + 0x08)};", flag=False)
    t.body += [f"{mmr(UART_TX_DMA + ADDRSTART)} = line_sys;", f"{mmr(UART_TX_DMA + XCNT)} = {n}u;",
               f"{mmr(UART_TX_DMA + XMOD)} = 1u;", f"{mmr(UART_TX_DMA + CFG)} = 0x{cfg:X}u;"]
    t.body.append(f"{mmr(UART0 + 0x18)} = 2u;")
    if sync:
        t.wait("st & 1u", f"unsigned st = {mmr(UART_TX_DMA + STAT)};")
    t.wait("(st & 0x700u) == 0u", f"unsigned st = {mmr(UART_TX_DMA + STAT)};")
    t.wait("st & 0x80u", f"unsigned st = {mmr(UART0 + 0x08)};")
    t.out(mmr(UART_TX_DMA + STAT))
    t.out(f"{mmr(UART_TX_DMA + ADDR_CUR)} - line_sys")
    t.out(mmr(UART_TX_DMA + XCNT_CUR))
    t.out(f"{mmr(UART_TX_DMA + ADDRSTART)} - line_sys")
    for off in (CFG, XCNT, XMOD):
        t.out(mmr(UART_TX_DMA + off))
    t.body += [f"{mmr(UART0 + 0x1C)} = 2u;", f"{mmr(UART_TX_DMA + STAT)} = 1u;"]
    t.out(mmr(UART_TX_DMA + STAT))
    t.body.append(f"{mmr(UART_TX_DMA + CFG)} = 0u;")
    t.out(mmr(UART_TX_DMA + STAT))


GEN = {"fir": fir, "uart": uart}


def program(seed, ntests, only=None):
    r = random.Random(seed)
    tests = []
    state = {"retired": set(), "halves": set()}
    for k in range(ntests):
        kind = only or r.choice(KINDS)
        if kind == "mdma" and len(state["retired"]) == 2:
            if only:
                break
            kind = r.choice([x for x in KINDS if x != "mdma"])
        t = Test(kind, k)
        t.want_line = None
        g = random.Random(r.getrandbits(64))
        if kind == "mdma":
            mdma(t, g, state)
        elif kind == "sport":
            sport(t, g, state)
        else:
            GEN[kind](t, g)
        tests.append(t)
    return tests


def c_source(tests):
    n = len(tests)
    out = ["/* @expect 0x0 */", "#include <stdio.h>", "",
           "#define MMR(a) (*(volatile unsigned *)(a))", f"static volatile unsigned ow[{n * WORDS}];", ""]
    out += [t.source() for t in tests]
    out += ["int test_main(void)", "{",
            f"   for (unsigned i = 0; i < {n * WORDS}u; i++) ow[i] = 0x5A5A0000u ^ i;"]
    out += [f"   t{k}(ow + {k * WORDS});" for k in range(n)]
    out += [f"   for (int k = 0; k < {n}; k++) {{", "      printf(\"b%d\", k);",
            f"      for (int i = 0; i < {WORDS}; i++) printf(\" %x\", ow[k * {WORDS} + i]);",
            "      printf(\"\\r\\n\");", "   }", "   return 0;", "}", ""]
    return "\n".join(out)


ULINE = re.compile(r"^(u\d+ [a-z0-9]*)\r?$", re.M)


def one_image(seed, args, brd):
    """An image's verdict; with --keep its files are kept unless it
    passed."""
    d = Path(tempfile.mkdtemp(prefix="pfz"))
    try:
        verdict, why = one_image_in(d, seed, args, brd)
        if args.keep and verdict not in ("PASS", "SIMOK", "EMITTED"):
            keep = Path(args.keep) / f"s{seed}"
            shutil.rmtree(keep, ignore_errors=True)
            shutil.copytree(d, keep)
        return verdict, why
    finally:
        shutil.rmtree(d, ignore_errors=True)


def one_image_in(d, seed, args, brd):
    tests = program(seed, args.tests, args.only)
    src = c_source(tests)
    if args.emit:
        Path(args.emit).write_text(src)
        return "EMITTED", ""
    verdict, log = asmstmt_fuzz.image(src, d)
    if verdict:
        return ("BUILDFAIL" if verdict == "REJECTED" else verdict), log[-3000:]
    sim = asmstmt_fuzz.run_sim(d)
    why = insn_fuzz.ended(sim, len(tests))
    if why:
        return "SIMFAIL", f"selsim: {why}\n{sim[-2000:]}"
    sd = insn_fuzz.dumps(sim)
    wrong = []
    for t in tests:
        got = sd.get(t.k, [])
        for i, v in t.want.items():
            if i >= len(got) or int(got[i], 16) != v:
                wrong.append(f"test {t.k} ({t.kind}): o[{i}] selsim {got[i] if i < len(got) else '-'} want {v:x}")
        if t.want_line and t.want_line not in ULINE.findall(sim):
            wrong.append(f"test {t.k} ({t.kind}): selsim did not send `{t.want_line}`")
    if wrong:
        return "WRONG", "\n".join(wrong[:12] + [tests[int(wrong[0].split()[1])].source()])
    if args.sim:
        return "SIMOK", ""
    bd = None
    for _ in range(2):
        res = list(brd.run([str(d / "asf.0x0.ldr")], None))
        line = res[0][1] if res else ""
        why = insn_fuzz.ended(brd.text, len(tests))
        if not why and "status=PASS" not in line:
            why = "the board's verdict is not PASS"
        if not why:
            bd = insn_fuzz.dumps(brd.text)
            break
        print(f"board: {why}; again", flush=True)
    if bd is None:
        return "BOARDFAIL", f"{line}: {why}\n{brd.text[-1500:]}"
    bad = [t for t in tests if bd.get(t.k) != sd.get(t.k)]
    blines, slines = ULINE.findall(brd.text), ULINE.findall(sim)
    if blines != slines:
        why = [f"UART lines differ: board {blines} selsim {slines}"]
    else:
        why = []
    if not bad and not why:
        return "PASS", ""
    why.insert(0, f"{len(bad)} of {len(tests)} tests differ")
    for t in bad[:4]:
        a, b = bd.get(t.k, []), sd.get(t.k, [])
        diffs = [f"o[{i}] board {u} selsim {v}" for i, (u, v) in enumerate(zip(a, b)) if u != v]
        why += [f"test {t.k} ({t.kind}): " + "; ".join(diffs or [f"board {a} selsim {b}"]), t.source()]
    return "DIFF", "\n".join(why)


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=1)
    ap.add_argument("-t", "--tests", type=int, default=12)
    ap.add_argument("--only", choices=KINDS, default=None)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--sim", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "periph_fuzz.log"))
    ap.add_argument("--keep", default=None)
    ap.add_argument("--emit", default=None)
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    brd = None
    if not args.sim and not args.emit:
        import board
        brd = board.Board()
    i = fails = 0
    try:
        while args.forever or i < args.n:
            verdict, why = one_image(seed + i, args, brd)
            if verdict == "EMITTED":
                return 0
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
