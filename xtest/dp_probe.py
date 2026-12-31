#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# dp_probe.py --- 64-bit floating-point probes, the board against selsim
# Copyright (c) 2026 Jakob Kastelic
"""usage: dp_probe.py values|timing|loops [prefix] [-nocompress]

Builds hand-assembly probes of the 64-bit floating-point instructions, runs
each in selsim and on the board (through board.py beside this script) and
prints what differs.

values: each probe loads R0-R15, runs its instructions and stores the
registers it names; test_main returns the FNV-1a hash of what was stored,
and the stream's expect is selsim's hash, so a pass is every word as on the
board.  A probe that does not pass is run again a word at a time.

timing, loops: each stream stamps EMUCLK around up to four sequences, each
after four NOPs, and returns the cycles of each, a byte apiece; printed
less an empty sequence's.  loops times hardware loops of 1 to 12
instructions with one 64-bit compute at every place, two at every pair of
places in bodies of 6 and 8, and other mixes, over 1 to 6 passes.

-nocompress assembles the probes 48-bit instead of VISA.  Builds go to
build/dp_probe.
"""
import hashlib
import itertools
import os
import re
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", HERE.parent / "target")) / os.environ.get("SELACHE_PROFILE", "release")
OUT = HERE / "build" / "dp_probe"
LIB = HERE / "build" / "sel" / "libxtest_sel.dlb"
BOARD = Path(os.environ.get("BOARD_PY", HERE / "board.py"))
NOCOMPRESS = False

TRUNC, ALUSAT, RND32, PEYEN = 1 << 15, 1 << 13, 1 << 16, 1 << 21


def asm_fn(k, body, outs):
    """probe<k>(buf): save R0-R15 at buf[0], load them from buf[16], run
    `body`, store `outs` and every EMUCLK stamp from buf[32], restore."""
    n = len(outs) + body.count("DM(I4, M6)")
    lines = [".SECTION/SW seg_swco;"] + ([".NOCOMPRESS;"] if NOCOMPRESS else [])
    lines += [f".GLOBAL probe{k}.;", f"probe{k}.:", "I4 = R4;"]
    lines += [f"DM(I4, M6) = R{r};" for r in range(16)]
    lines += [f"R{r} = DM(I4, M6);" for r in range(16)]
    lines += ["R0 = 0; ASTATX = R0; STKYX = R0;", "R0 = DM(-16, I4);", body]
    lines += [f"DM(I4, M6) = {o};" for o in outs]
    lines += [f"MODIFY(I4, {-(32 + n)}) (NW);"] + [f"R{r} = DM(I4, M6);" for r in range(16)]
    lines += ["I12 = DM(M7, I6);", "JUMP (M14, I12) (DB);", "RFRAME;", "NOP;"]
    lines += [".COMPRESS;"] if NOCOMPRESS else []
    return "\n".join(lines) + "\n.ENDSEG;\n"


def build(name, probe, sel=None, stamps=0):
    """One stream.  Returns (dxe, ldr); the ldr's expect is fixed later."""
    OUT.mkdir(parents=True, exist_ok=True)
    c, s = OUT / f"cctest_{name}.c", OUT / f"probe_{name}.s"
    s.write_text(asm_fn(0, probe["body"], probe["outs"]))
    ins = list(probe["inputs"]) + [0] * (16 - len(probe["inputs"]))
    src = ["/* @expect 0x0 */", "", "static unsigned buf[96];",
           "static const unsigned in0[16] = {" + ", ".join(f"0x{w & 0xFFFFFFFF:x}u" for w in ins) + "};",
           "void probe0(unsigned *b);", "", "int test_main(void)", "{", "   unsigned h = 2166136261u;",
           "   for (int i = 0; i < 16; i++) buf[16 + i] = in0[i];", "   probe0(buf);"]
    if stamps:
        src += ["   h = 0;", f"   for (int i = 0; i < {stamps - 1}; i++) h |= ((buf[33 + i] - buf[32 + i]) & 0xFFu) << (8 * i);"]
    elif sel is not None:
        src.append(f"   h = buf[{32 + sel}];")
    else:
        src.append(f"   for (int i = 0; i < {len(probe['outs'])}; i++) {{ h ^= buf[32 + i]; h *= 16777619u; }}")
    src += ["   return (int)h;", "}", ""]
    c.write_text("\n".join(src))
    cs, doj, pdoj, dxe = c.with_suffix(".s"), c.with_suffix(".doj"), s.with_suffix(".doj"), c.with_suffix(".dxe")

    def run(*a):
        p = subprocess.run([str(x) for x in a], capture_output=True, text=True)
        if p.returncode:
            raise RuntimeError(f"{name}: {a[0]}: {p.stderr.strip() or p.stdout.strip()}")

    p = subprocess.run(f"ulimit -v 4000000; {REL}/selcc -proc ADSP-21565 -char-size-8 -DBOARD_BAUD_DIV=928U "
                       f"-I{HERE} -I{HERE.parent}/libsel/include -S -o {cs} {c}", shell=True, capture_output=True, text=True)
    if p.returncode:
        raise RuntimeError(p.stderr)
    run(REL / "selas", "-proc", "ADSP-21565", "-o", doj, cs)
    run(REL / "selas", "-proc", "ADSP-21565", "-o", pdoj, s)
    run(REL / "seld", "-proc", "ADSP-21565", "-T", HERE.parent / "libsel/link.ldf", "-o", dxe, doj, pdoj, LIB)
    got = sim(dxe)
    for old in OUT.glob(f"cctest_{name}.0x*.ldr"):
        old.unlink()
    ldr = OUT / f"cctest_{name}.0x{(got if got is not None else 0xDEAD) & 0xFFFFFFFF:x}.ldr"
    run(REL / "selload", "-proc", "ADSP-21565", "-b", "UARTHOST", "-f", "ascii", "-Width", "8", "-o", ldr, dxe)
    return ldr, got


def sim(dxe):
    p = subprocess.run([str(REL / "selsim"), "-max", "400000000", str(dxe)], capture_output=True, text=True, errors="replace", timeout=300)
    m = re.search(r"got ([0-9a-fA-F]+) ticks", p.stdout + p.stderr)
    return int(m.group(1), 16) if m else None


def board(ldrs):
    """The board's answer for each stream, by name."""
    p = subprocess.run([sys.executable, str(BOARD), *map(str, ldrs)], capture_output=True, text=True)
    if p.stderr.strip():
        print(p.stderr.strip(), file=sys.stderr)
    res = {}
    for line in p.stdout.splitlines():
        m = re.match(r"cctest_(\S+) .*got=0x([0-9a-fA-F]+)", line)
        if m:
            res[m.group(1)] = int(m.group(2), 16)
    return res


def build_all(jobs):
    with ThreadPoolExecutor(2) as ex:
        return list(ex.map(lambda j: build(*j), jobs))


# --------------------------------------------------------------------------
# values
# --------------------------------------------------------------------------

def D(x):
    return struct.unpack("<Q", struct.pack("<d", x))[0]


V = {
    "one": D(1.0), "mone": D(-1.0), "zero": 0, "mzero": 1 << 63, "two": D(2.0), "three": D(3.0), "half": D(0.5),
    "tenth": D(0.1), "mtenth": D(-0.1), "pi": D(3.141592653589793), "e": D(2.718281828459045), "m7_25": D(-7.25),
    "big": D(1e300), "tiny": D(1e-300), "max": 0x7FEFFFFFFFFFFFFF, "minn": 0x0010000000000000,
    "mminn": 0x8010000000000000, "den": 1, "mden": (1 << 63) | 1, "bigden": 0x000FFFFFFFFFFFFF,
    "under_minn": 0x001FFFFFFFFFFFFF, "inf": 0x7FF0000000000000, "minf": 0xFFF0000000000000,
    "qnan": 0x7FF8000000000000, "mqnan": 0xFFF8000000000000, "snan": 0x7FF0000000000001,
    "ulp53": D(2.0 ** -53), "ulp53x3": D(3 * 2.0 ** -53), "onep": D(1.0) + 1,
    "x0p5": D(0.5), "mx0p5": D(-0.5), "x1p5": D(1.5), "mx1p5": D(-1.5), "x2p5": D(2.5), "mx2p5": D(-2.5),
    "x3p5": D(3.5), "x1e10": D(1e10), "i_max": D(2147483647.0), "i_ovf": D(2147483648.0),
    "i_min": D(-2147483648.0), "i_movf": D(-2147483649.0),
    "f_tie": D(1.0 + 2.0 ** -24), "f_tie3": D(1.0 + 3 * 2.0 ** -24), "f_ovf": D(3.5e38),
    "f_max": D(3.4028234663852886e38), "f_minn": D(2.0 ** -126), "f_under": D(2.0 ** -127),
    "f_rnd_minn": D(2.0 ** -126 * (1 - 2.0 ** -25)), "f40_tie": D(1.0 + 2.0 ** -32), "f40_tie3": D(1.0 + 3 * 2.0 ** -32),
}
SINGLES = [0x3F800000, 0xBF800000, 0, 0x80000000, 0x00400000, 0x7F800000, 0xFF800000, 0x7FC00000, 0xFFC00000,
           0x7F7FFFFF, 0x00800000, 0x40490FDB, 0xBDCCCCCD, 0xFFFFFFFF]


def regs2(x, y=0):
    return [x & 0xFFFFFFFF, x >> 32, y & 0xFFFFFFFF, y >> 32]


def case(body, x=0, y=0, outs=("R5", "R4"), r6=0, r7=0, mode=0, clr=0, rest=()):
    """F1:0 = x, F3:2 = y, R6, R7, then R8 on from `rest`; the outputs
    and ASTATx and STKYx's arithmetic bits, with MODE1 bits `mode` set and
    `clr` cleared around the body."""
    pre = (f"BIT SET MODE1 0x{mode:x}; NOP; NOP; NOP; " if mode else "") + (f"BIT CLR MODE1 0x{clr:x}; NOP; NOP; NOP; " if clr else "")
    post = (f" BIT CLR MODE1 0x{mode:x}; NOP; NOP; NOP;" if mode else "") + (f" BIT SET MODE1 0x{clr:x}; NOP; NOP; NOP;" if clr else "")
    tail = " R12 = ASTATX; R14 = STKYX; R13 = 0x3FF; R14 = R14 AND R13;"
    return {"inputs": regs2(x, y) + [0, 0, r6 & 0xFFFFFFFF, r7 & 0xFFFFFFFF] + list(rest),
            "body": pre + body + tail + post, "outs": list(outs) + ["R12", "R14"]}


def values():
    S = {}
    pairs = [("one", "two"), ("one", "ulp53"), ("one", "ulp53x3"), ("onep", "ulp53"), ("big", "big"), ("max", "max"),
             ("tenth", "mtenth"), ("one", "mone"), ("mzero", "mzero"), ("zero", "mzero"), ("den", "zero"),
             ("minn", "den"), ("minn", "mminn"), ("inf", "one"), ("inf", "minf"), ("inf", "inf"), ("qnan", "one"),
             ("mqnan", "one"), ("snan", "one"), ("one", "mqnan"), ("pi", "e"), ("m7_25", "tenth"),
             ("under_minn", "mminn"), ("bigden", "minn"), ("tiny", "tiny")]
    for op, sym in (("add", "+"), ("sub", "-")):
        for mode in (0, TRUNC):
            for a, b in pairs:
                S[f"{op}_{a}_{b}_{mode:x}"] = case(f"F5:4 = F1:0 {sym} F3:2;", V[a], V[b], mode=mode)
    mpairs = [("one", "two"), ("three", "tenth"), ("pi", "e"), ("big", "big"), ("tiny", "tiny"), ("minn", "half"),
              ("under_minn", "half"), ("minn", "one"), ("den", "one"), ("zero", "inf"), ("inf", "mzero"),
              ("qnan", "one"), ("mqnan", "one"), ("one", "mqnan"), ("mqnan", "qnan"), ("snan", "two"),
              ("inf", "mone"), ("max", "two"), ("mzero", "three"), ("m7_25", "tenth"), ("onep", "onep")]
    for mode in (0, TRUNC):
        for a, b in mpairs:
            S[f"mul_{a}_{b}_{mode:x}"] = case("F5:4 = F1:0 * F3:2;", V[a], V[b], mode=mode)
    mr = "MR0F = R8; MR1F = R9; MR2F = R10; F5:4 = F1:0 * F3:2; R8 = MR0F; R9 = MR1F; R10 = MR2F;"
    for a, b in (("pi", "e"), ("one", "two")):
        S[f"mr_{a}_{b}"] = case(mr, V[a], V[b], outs=("R5", "R4", "R8", "R9", "R10"), rest=[0x11111111, 0x22222222, 0x3333])
    # Every 64-bit multiply leaves MRF in some state; MRB is not touched.
    mrfb = ("MR0F = R8; MR1F = R9; MR2F = R10; MR0B = R10; MR1B = R9; MR2B = R8; {} "
            "R8 = MR0F; R9 = MR1F; R10 = MR2F; R11 = MR0B; R2 = MR1B; R3 = MR2B;")
    # MR1 writes and MR2 reads, which those read back through.
    for k, (r8, r9) in enumerate([(0x1234, 0x80000000), (0xFFFF, 0x7FFFFFFF), (0x8000, 0x1), (0x7FFF, 0xFFFFFFFF)]):
        S[f"mr2_{k}"] = case("MR2F = R8; MR1F = R9; R10 = MR2F; MR2B = R8; R11 = MR2B; MR1B = R9; R2 = MR2B; R3 = MR1B;",
                             outs=("R10", "R11", "R2", "R3"), rest=[r8, r9])
    for k, (op, a, b) in enumerate([(M, "max", "max"), (M, "tenth", "three"), (M, "qnan", "one"), (M, "zero", "pi"),
                                    (M, "tiny", "tiny"), ("F5:4 = F1:0 * F6;", "pi", "one"), ("F5:4 = F6 * F7;", "one", "one"),
                                    ("F5:4 = F1:0 * F7:6, F15:14 = F9:8 + F15:14;", "e", "pi"), ("F5:4 = F1:0 + F3:2;", "e", "pi"),
                                    ("R5 = FIX F1:0;", "e", "pi")]):
        S[f"mrz_{k}"] = case(mrfb.format(op), V[a], V[b], r6=0x40490FDB, r7=0x3F7FFFFF,
                             outs=("R5", "R4", "R8", "R9", "R10", "R11", "R2", "R3"),
                             rest=[0x89ABCDEF, 0xFEDCBA98, 0x5A5A])
    for a in ("one", "mone", "zero", "mzero", "den", "mden", "inf", "minf", "qnan", "mqnan", "snan", "pi"):
        for op, form in (("neg", "-F1:0"), ("abs", "ABS F1:0"), ("pass", "PASS F1:0")):
            S[f"{op}_{a}"] = case(f"F5:4 = {form};", V[a])
    for a, b in (("one", "two"), ("two", "one"), ("one", "one"), ("zero", "mzero"), ("den", "zero"), ("qnan", "one"),
                 ("minf", "inf"), ("mone", "one"), ("mtenth", "tenth")):
        S[f"comp_{a}_{b}"] = case("COMP(F1:0, F3:2);", V[a], V[b], outs=())
    for a in ("one", "pi", "big", "tiny", "minn", "den", "inf", "qnan", "mone", "zero"):
        for k in (0, 1, -1, 1023, -1023, 2000, -2000, -0x80000000, 0x7FFFFFFF):
            S[f"scalb_{a}_{k & 0xFFFFFFFF:x}"] = case("F5:4 = SCALB F1:0 BY R6;", V[a], r6=k)
    fixv = ["one", "mone", "x0p5", "mx0p5", "x1p5", "mx1p5", "x2p5", "mx2p5", "x3p5", "tenth", "mtenth", "i_max",
            "i_ovf", "i_min", "i_movf", "inf", "minf", "qnan", "zero", "mzero", "den", "x1e10", "pi", "big"]
    for mode, tag in ((0, "n"), (TRUNC, "t"), (ALUSAT, "s"), (ALUSAT | TRUNC, "st")):
        for a in fixv:
            for op in ("FIX", "TRUNC"):
                S[f"fix_{op}_{tag}_{a}"] = case(f"R8 = {op} F1:0;", V[a], mode=mode, outs=("R8",))
                S[f"fix40_{op}_{tag}_{a}"] = case(f"R8 = {op} F1:0;", V[a], mode=mode, clr=RND32, outs=("R8",))
    for a in ("x1p5", "mx2p5", "tenth", "i_max", "pi", "inf", "qnan"):
        for k in (0, 1, -1, 31, -40, 100):
            for op in ("FIX", "TRUNC"):
                S[f"fixby_{op}_{a}_{k & 0xFFFFFFFF:x}"] = case(f"R8 = {op} F1:0 BY R6;", V[a], r6=k, outs=("R8",))
    for v in (0, 1, -1, 7, 0x7FFFFFFF, -0x80000000, 123456789, -5):
        S[f"float_{v & 0xFFFFFFFF:x}"] = case("F5:4 = FLOAT R6;", r6=v)
        for k in (0, 3, -3, 1000, -1100, 2000, -0x80000000):
            for mode in (0, TRUNC):
                S[f"floatby_{v & 0xFFFFFFFF:x}_{k & 0xFFFFFFFF:x}_{mode:x}"] = case("F5:4 = FLOAT R6 BY R7;", r6=v, r7=k, mode=mode)
    for f in SINGLES:
        S[f"cvtd_{f:x}"] = case("F5:4 = CVT F6;", r6=f)
        S[f"cvtd40_{f:x}"] = case("F5:4 = CVT F6;", r6=f, clr=RND32)
    for a in ("one", "pi", "tenth", "big", "tiny", "max", "minn", "den", "inf", "minf", "qnan", "zero", "mzero", "mtenth",
              "e", "m7_25", "f_tie", "f_tie3", "f_ovf", "f_max", "f_minn", "f_under", "f_rnd_minn", "f40_tie", "f40_tie3"):
        for mode, tag in ((0, "n"), (TRUNC, "t")):
            S[f"cvts_{tag}_{a}"] = case("F8 = CVT F1:0;", V[a], mode=mode, outs=("R8",))
            S[f"cvts40_{tag}_{a}"] = case("F8 = CVT F1:0;", V[a], mode=mode, clr=RND32, outs=("R8",))
    for a in ("one", "pi", "tenth", "big", "tiny", "inf", "qnan", "mqnan", "zero", "minn"):
        for f in SINGLES[::2]:
            S[f"muls_{a}_{f:x}"] = case("F5:4 = F1:0 * F6;", V[a], r6=f)
    for f in SINGLES[::2]:
        for g in (0x3F800000, 0x40490FDB, 0xBDCCCCCD, 0x7F7FFFFF, 0x7FC00000, 0x00800000):
            S[f"mulss_{f:x}_{g:x}"] = case("F5:4 = F6 * F7;", r6=f, r7=g)
    # A 40-bit single: F6 = 1.0 + 2^-30 with RND32 clear.
    for op in ("F5:4 = CVT F6;", "F5:4 = F1:0 * F6;", "F5:4 = F6 * F7;"):
        S[f"single40_{len(S)}"] = case("F6 = F6 + F13; " + op, V["three"], r6=0x3F800000, r7=0x40400000, clr=RND32,
                                       rest=[0, 0, 0, 0, 0, 0x30800000])
    lo, hi = (lambda v: v & 0xFFFFFFFF), (lambda v: v >> 32)
    for k, (a, b, c, d) in enumerate([("pi", "e", "one", "tenth"), ("big", "big", "qnan", "one"), ("tenth", "three", "inf", "minf"),
                                      ("one", "mone", "max", "max"), ("tiny", "tiny", "minn", "mminn")]):
        for sym in "+-":
            ins = [0, 0, lo(V[a]), hi(V[a]), 0, 0, lo(V[b]), hi(V[b]), lo(V[c]), hi(V[c]), 0, 0, 0, 0, lo(V[d]), hi(V[d])]
            S[f"mf_{k}_{'add' if sym == '+' else 'sub'}"] = {
                "inputs": ins, "outs": ["R1", "R0", "R11", "R10", "R12", "R14"],
                "body": f"F1:0 = F3:2 * F7:6, F11:10 = F9:8 {sym} F15:14; R12 = ASTATX; R14 = STKYX; R13 = 0x3FF; R14 = R14 AND R13;"}
    ins = sum((regs2(D(v)) [:2] for v in (1.5, 2.25, -3.0, 0.375, 10.0, -0.5, 7.0, 0.1)), [])
    for x, z, p, r in itertools.product((0, 2), (4, 6), (8, 10), (12, 14)):
        for sym in "+-":
            S[f"mfg_{x}{z}{p}{r}{'a' if sym == '+' else 's'}"] = {
                "inputs": ins, "outs": [f"R{x + 1}", f"R{x}", f"R{p + 1}", f"R{p}"],
                "body": f"F{x + 1}:{x} = F{x + 1}:{x} * F{z + 1}:{z}, F{p + 1}:{p} = F{p + 1}:{p} {sym} F{r + 1}:{r};"}
    # R0 = 1.0f + 2^-30 in 40 bits: the low byte is ignored going in and
    # zero coming out.
    for k, op in enumerate(("F5:4 = F1:0 + F3:2;", "F5:4 = F1:0 * F3:2;", "F5:4 = PASS F1:0;", "R8 = FIX F1:0;", "F8 = CVT F1:0;")):
        ins = [0x3F800000, 0x3FF00000, 0, 0x3FF00000 if "*" in op else 0, 0, 0, 0, 0, 0, 0x3F800000, 0, 0, 0, 0x30800000, 0, 0]
        S[f"low8_{k}"] = {"inputs": ins, "outs": ["R5", "R4", "R8", "R10", "R11"],
                          "body": f"BIT CLR MODE1 0x{RND32:x}; NOP; NOP; NOP; F0 = F0 + F13; {op} F10 = F4 - F9; F11 = F0 - F9; "
                                  f"BIT SET MODE1 0x{RND32:x}; NOP; NOP; NOP;"}
    for cond in ("EQ", "NE"):
        for k, op in enumerate(("F5:4 = F1:0 + F3:2;", "F5:4 = F1:0 * F3:2;", "F5:4 = -F1:0;", "R5 = FIX F1:0;")):
            S[f"cond_{cond}_{k}"] = case(f"R13 = R13 - R13; IF {cond} {op}", V["pi"], V["e"], r6=0x1234,
                                         rest=[0, 0, 0, 0, 0, 0x77, 0x66, 0x55])
    for k, op in enumerate(("F5:4 = F1:0 + F3:2;", "F5:4 = F1:0 - F3:2;", "F5:4 = F1:0 * F3:2;", "F5:4 = ABS F1:0;",
                            "R5 = FIX F1:0;", "F5 = CVT F1:0;", "F5:4 = CVT F2;", "F5:4 = FLOAT R2;", "COMP(F1:0, F3:2);",
                            "F5:4 = F1:0 * F2;")):
        S[f"simd_{k}"] = {"inputs": regs2(V["pi"], V["e"]) + [0] * 4 + regs2(V["mone"], V["tenth"]) + [0] * 4,
                          "outs": ["R5", "R4", "R9", "R8", "R10", "R11"],
                          "body": f"S0 = R8; S1 = R9; S2 = R10; S3 = R11; S4 = R12; S5 = R12; BIT SET MODE1 0x{PEYEN:x}; NOP; NOP; NOP; "
                                  f"{op} BIT CLR MODE1 0x{PEYEN:x}; NOP; NOP; NOP; R8 = S4; R9 = S5; R10 = ASTATX; R11 = ASTATY;"}
    return S


def run_values(prefix):
    cases = {k: v for k, v in values().items() if k.startswith(prefix)}
    built = dict(zip(cases, build_all([(n, cases[n]) for n in cases])))
    res = board([built[n][0] for n in cases])
    bad = [n for n in cases if res.get(n) != built[n][1]]
    print(f"{len(cases) - len(bad)}/{len(cases)} as on the board")
    for n in bad:
        outs = cases[n]["outs"]
        words = build_all([(f"{n}_w{k}", cases[n], k) for k in range(len(outs))])
        wres = board([w[0] for w in words])
        cells = []
        for k, (ldr, s) in enumerate(words):
            b = wres.get(f"{n}_w{k}")
            mark = "" if b == s else " !!"
            cells.append(f"{outs[k]}=b:{b if b is None else f'{b:08x}'}/s:{s if s is None else f'{s:08x}'}{mark}")
        print(f"MISMATCH {n}: " + "  ".join(cells))


# --------------------------------------------------------------------------
# timing
# --------------------------------------------------------------------------

ST = "DM(I4, M6) = EMUCLK;"
A = "F5:4 = F1:0 + F3:2;"
M = "F5:4 = F1:0 * F3:2;"
FX = "R8 = FIX F1:0;"
X = "R11 = R12 + R13;"


def timing():
    T = {
        "add": A, "sub": "F5:4 = F1:0 - F3:2;", "comp": "COMP(F1:0, F3:2);", "mul": M, "muls": "F5:4 = F1:0 * F2;",
        "mulss": "F5:4 = F1 * F2;", "mf": "F5:4 = F1:0 * F7:6, F11:10 = F9:8 + F15:14;", "fix": FX,
        "fixby": "R8 = FIX F1:0 BY R12;", "trunc": "R8 = TRUNC F1:0;", "truncby": "R8 = TRUNC F1:0 BY R12;",
        "floatby": "F5:4 = FLOAT R12 BY R13;", "cvts": "F8 = CVT F1:0;", "neg": "F5:4 = -F1:0;", "abs": "F5:4 = ABS F1:0;",
        "pass": "F5:4 = PASS F1:0;", "float": "F5:4 = FLOAT R12;", "cvtd": "F5:4 = CVT F12;",
        "scalb": "F5:4 = SCALB F1:0 BY R12;", "add2": A + " F7:6 = F1:0 + F3:2;", "add_dep": A + " F7:6 = F5:4 + F3:2;",
        "add_deplo": A + " F7:6 = F3:2 + F5:4;", "mul_dep": M + " F7:6 = F5:4 * F3:2;", "add_nop": A + " NOP;",
        "a_n1_hi": "R1 = R12 + R13; " + A, "a_n1_lo": "R0 = R12 + R13; " + A, "a_n1_hi2": "R3 = R12 + R13; " + A,
        "a_n2_hi": "R1 = R12 + R13; NOP; " + A, "a_n2_lo": "R0 = R12 + R13; NOP; " + A, "a_n3_hi": "R1 = R12 + R13; NOP; NOP; " + A,
        "a_n1_f": "F1 = F12 + F13; " + A, "a_n1_fmul": "F1 = F12 * F13; " + A, "a_n1_imul": "R1 = R12 * R13 (SSI); " + A,
        "a_n1_shift": "R1 = LSHIFT R12 BY R13; " + A, "a_ex1": "R1 = R12 + R13; R3 = R10 + R11; " + A,
        "a_ex2": "R1 = R12 + R13; R0 = R10 + R11; " + A, "a_ex3": "R1 = R12 + R13; F15 = CVT F11:10; " + A,
        "m_n1_r2": "R2 = R12 + R13; " + M, "m_n1_r0": "R0 = R12 + R13; " + M, "m_n1_r3": "R3 = R12 + R13; " + M,
        "m_n1_r1": "R1 = R12 + R13; " + M, "m_n2_r0": "R0 = R12 + R13; NOP; " + M, "m_n2_r3": "R3 = R12 + R13; NOP; " + M,
        "m_n2_r1": "R1 = R12 + R13; NOP; " + M, "ms_n1_r0": "R0 = R12 + R13; F5:4 = F3:2 * F0;",
        "ms_n1_r3": "R3 = R12 + R13; F5:4 = F3:2 * F0;", "mss_n1": "R0 = R12 + R13; F5:4 = F2 * F0;",
        "mss_n2": "R0 = R12 + R13; NOP; F5:4 = F2 * F0;", "s_n1": "R12 = R12 + R13; F5:4 = SCALB F1:0 BY R12;",
        "s_n2": "R12 = R12 + R13; NOP; F5:4 = SCALB F1:0 BY R12;", "ld_n1_hi": "R1 = DM(M5, I4); " + A,
        "ld_n1_lo": "R0 = DM(M5, I4); " + A, "cld_n1_hi": "R13 = PASS R13; IF NE R1 = DM(M5, I4); " + A,
        "cld_n1_lo": "R13 = PASS R13; IF NE R0 = DM(M5, I4); " + A, "cld_n3_hi": "R13 = PASS R13; NOP; NOP; IF NE R1 = DM(M5, I4); " + A,
        "cxfer": "R13 = PASS R13; IF NE R1 = R9; " + A, "cxfer2": "R13 = PASS R13; NOP; IF NE R1 = R9; " + A,
        "ccomp": "R13 = PASS R13; IF NE R1 = R9 + R9; " + A, "xfer": "R9 = R12 + R13; R1 = R9; " + A,
        "xfer_old": "R9 = R12 + R13; NOP; R1 = R9; " + A, "imm_n1": "R1 = 0x3FF00000; " + A,
        "c_add_alu": A + " R11 = R5 + R4;", "c_mul_alu": M + " R11 = R5 + R4;", "c_cvt_alu": "F5 = CVT F3:2; R11 = R5 + R4;",
        "c_cvt_astat": "F5 = CVT F3:2; R0 = ASTATX;", "c_add_astat": A + " R0 = ASTATX;", "c_add_indep": A + " " + X,
        "c_neg_alu": "F5:4 = -F1:0; R11 = R5 + R4;", "c_neg_dp": "F5:4 = -F1:0; F7:6 = F5:4 + F3:2;",
        "c_neg_nop_dp": "F5:4 = -F1:0; NOP; F7:6 = F5:4 + F3:2;", "c_add_store": A + " DM(M5, I4) = R5;",
        "c_add_xfer": A + " R11 = R5;", "c_add_ustat": A + " USTAT1 = R5;", "c_add_nop_alu": A + " NOP; R11 = R5 + R4;",
        "c_comp_cond": "COMP(F1:0, F3:2); IF LT R11 = R11 + R11;", "c_fix_alu": FX + " R11 = R8 + R8;",
        "c_fix_dp": "R12 = FIX F1:0; F5:4 = SCALB F3:2 BY R12;", "c_cvtd_dp": "F5:4 = CVT F12; F7:6 = F5:4 + F3:2;",
        "c_fmul2": A + " F11 = F4 * F5;", "c_fmul1": A + " F11 = F4 * F12;", "c_fmul0": A + " F11 = F12 * F13;",
        "c_imul2": A + " R11 = R4 * R5 (SSI);", "c_fadd": A + " F11 = F4 + F5;", "c_shift": A + " R11 = LSHIFT R4 BY R12;",
        "add_nop_dep": A + " NOP; F7:6 = F5:4 + F3:2;", "mul_nop_dep": M + " NOP; F7:6 = F5:4 * F3:2;",
        "mf_dep": "F5:4 = F1:0 * F7:6, F11:10 = F9:8 + F15:14; R11 = R10 + R4;",
        "mf_n1": "R0 = R12 + R13; F5:4 = F1:0 * F7:6, F11:10 = F9:8 + F15:14;",
        "mf_n1a": "R9 = R12 + R13; F5:4 = F1:0 * F7:6, F11:10 = F9:8 + F15:14;",
        "cond_t": "R13 = PASS R13; IF NE " + A, "cond_f": "R13 = PASS R13; IF EQ " + A, "condm_f": "R13 = PASS R13; IF EQ " + M,
        "condcvt_f": "R13 = PASS R13; IF EQ F8 = CVT F1:0;", "cond_f_alu": "R13 = PASS R13; IF EQ " + A + " R11 = R5 + R4;",
        "cond_f_alu2": "R13 = PASS R13; NOP; IF EQ " + A + " R11 = R5 + R4;", "cond_t_alu": "R13 = PASS R13; IF NE " + A + " R11 = R5 + R4;",
        "jump": A + " JUMP jl1;\njl1: NOP;", "jumpdb": A + " JUMP jl2 (DB); NOP; NOP;\njl2: NOP;",
        "ld": "F5:4 = F1:0 + F3:2, R8 = DM(M5, I4);", "ld_dep": "F5:4 = F1:0 + F3:2, R1 = DM(M5, I4); R11 = R1 + R1;",
    }
    return T


def loops():
    L = {}

    def loop(name, n, body):
        lbl = f"l_{name}"
        L[name] = f"LCNTR = {n}, DO {lbl} UNTIL LCE; " + " ".join(body[:-1]) + f"\n{lbl}: " + body[-1]
    for n in (1, 2, 3, 6):
        for ln in range(1, 13):
            for at in range(ln):
                for op, tag in ((A, "a"), (X, "x"), (FX, "f"), ("F5:4 = -F1:0;", "n")):
                    if (tag == "x" and at > 0) or (ln > 6 and n in (2, 6)):
                        continue
                    b = [X] * ln
                    b[at] = op
                    loop(f"one_{n}_{ln}_{at}{tag}", n, b)
    for ln in (6, 8):
        for p0 in range(ln):
            for p1 in range(p0 + 1, ln):
                for (t0, o0), (t1, o1) in itertools.product((("a", A), ("f", FX)), repeat=2):
                    b = [X] * ln
                    b[p0], b[p1] = o0, o1
                    loop(f"two_{ln}_{p0}{t0}_{p1}{t1}", 2, b)
    for n, ln in itertools.product((1, 2, 3), (2, 3, 4, 5, 6)):
        if n == 2 and ln == 6:
            continue
        for p0 in range(ln):
            for p1 in range(p0 + 1, ln):
                for (t0, o0), (t1, o1) in itertools.product((("a", A), ("f", FX)), repeat=2):
                    b = [X] * ln
                    b[p0], b[p1] = o0, o1
                    loop(f"pair_{n}_{ln}_{p0}{t0}_{p1}{t1}", n, b)
    mixes = {
        "dep_alu": [A, "R11 = R5 + R4;", X, X, X, X], "dep_dp": [A, "F7:6 = F5:4 + F3:2;", X, X, X, X],
        "mul_f": [M, "R8 = FIX F5:4;", X, X, X], "comp_c": ["COMP(F1:0, F3:2);", "IF LT R11 = R12 + R13;", X, X],
        "ld_a": ["R1 = DM(M5, I4);", A, X, X, X], "dag_a": ["R11 = I4;", "I4 = R11;", "R11 = DM(I4, M5);", A, X, X],
        "cvt_a": ["F8 = CVT F1:0;", A, X, X, X, X], "mf3": ["F5:4 = F1:0 * F7:6, F11:10 = F9:8 + F15:14;", X, X],
        "neg_dep": ["F5:4 = -F1:0;", "F7:6 = F5:4 + F3:2;", X, X, X], "a_prod": ["R1 = R12 + R13;", A, X, X, X],
        "len5_cond": ["R13 = PASS R13;", "IF EQ " + A, X, X, X],
    }
    for n in (1, 2, 5):
        for name, b in mixes.items():
            loop(f"mix_{n}_{name}", n, b)
    return L


def run_timing(seqs, prefix):
    names = [n for n in seqs if n.startswith(prefix)]
    groups = [names[i:i + 3] for i in range(0, len(names), 3)]
    ins = regs2(V["pi"], V["e"]) + regs2(V["one"], V["tenth"]) + regs2(V["two"], V["three"]) + [5, 7, 3, 1]
    pad = "NOP; NOP; NOP; NOP; "

    def probe(segs):
        b = pad + ST
        for s in [""] + [seqs[s] for s in segs]:
            b += " " + pad + s + " " + ST
        return {"inputs": ins, "body": b, "outs": []}
    tag = re.sub(r"\W", "", prefix) or "all"
    built = build_all([(f"tm_{tag}_{k}", probe(g), None, len(g) + 2) for k, g in enumerate(groups)])
    res = board([b[0] for b in built])
    bad = 0
    for k, (g, (ldr, s)) in enumerate(zip(groups, built)):
        b = res.get(f"tm_{tag}_{k}")
        if b is None or s is None:
            print(f"{g}: board {b} selsim {s}")
            bad += len(g)
            continue
        bd = [(b >> (8 * i)) & 0xFF for i in range(len(g) + 1)]
        sd = [(s >> (8 * i)) & 0xFF for i in range(len(g) + 1)]
        for i, name in enumerate(g, 1):
            mark = "" if bd[i] == sd[i] else "  !!"
            bad += bool(mark)
            print(f"{name:24} board {bd[i] - bd[0]:+4d} selsim {sd[i] - sd[0]:+4d}{mark}")
    print(f"{len(names) - bad}/{len(names)} as on the board")


def main():
    global NOCOMPRESS
    args = [a for a in sys.argv[1:] if a != "-nocompress"]
    NOCOMPRESS = "-nocompress" in sys.argv[1:]
    if not args or args[0] not in ("values", "timing", "loops"):
        print(__doc__, file=sys.stderr)
        return 2
    prefix = args[1] if len(args) > 1 else ""
    if args[0] == "values":
        run_values(prefix)
    else:
        run_timing(timing() if args[0] == "timing" else loops(), prefix)
    return 0


if __name__ == "__main__":
    sys.exit(main())
