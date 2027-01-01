#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# asmstmt_fuzz.py --- extended asm statements in C: selsim against the board
# Copyright (c) 2026 Jakob Kastelic

"""usage: asmstmt_fuzz.py [-s SEED] [-n IMAGES] [-f FUNCS] [--forever] [--sim]
                       [-l LOG] [--keep DIR] [--cover] [--emit FILE]

C functions, each around one extended `asm` statement whose compute is a
form of the Programming Reference's compute tables (asm_fuzz.py's: every
ALU, shifter and multiplier operation, the immediate shifts and bit
operations, the bit FIFO, the MR moves, the multifunctions and the dual
add/subtract), run on the board and in selsim; what each function leaves
must be equal.  These are the forms selcc's own instruction selection
never makes, so only an `asm` statement brings them to its register
allocator, its checks and its peepholes.

Each register of a compute is either an operand, `=d` (`+d` when it is
read too or the compute is conditional) or `d`, of a C type its class
takes (unsigned or int for an R register, float for an F one), or a
register of the template's own, loaded from an operand before the compute
and stored to one after it, and clobbered: so every register class a form
has (a multifunction's R0-R3, R4-R7, R8-R11 and R12-R15, a 64-bit pair)
can be met.  Where the operands land follows selcc's rule (outputs, then
inputs, each the next of R3-R15 that is not clobbered), and random
clobbers move them.  An immediate is written in the template or passed
as an `i` or `n` operand.  A share of the computes is conditional, on an
ASTATx the statement writes from an operand; ASTATx and STKYx may be
stored after the compute.  A form that reads or writes MRF or MRB, or
the bit FIFO, has a statement before it that loads them from operands
and one after it that stores them.

The operands are live C values: locals loaded from a table, C
expressions over them, array elements, struct members through a
pointer; more values stay live across the statement (so the allocator
has to keep them somewhere the statement does not clobber) and are
folded into the result after it, and some statements run in a loop.
Each function stores its results in words of its own, and the driver
prints every function's words; a function whose words differ between
selsim and the board is a DIFF, reported with its C source.  A form
selas refuses (the generator's slip: a register out of its class) is
drawn again; selcc refusing a statement selas takes is a REJECTED.

-s seeds image 0 (random unless given, always printed); image i uses
SEED+i.  -f functions an image (default 40).  --forever keeps going, one
line per image to LOG (default build/asmstmt_fuzz.log).  --sim builds
and runs in selsim only (SIMOK).  --cover prints, at the end, how often
each form of the tables was drawn and the forms never drawn.  --emit
FILE writes image 0's C source to FILE and stops.  $BOARD as for
board.py.
"""

import argparse
import random
import re
import shutil
import subprocess
import sys
import tempfile
import time
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import asm_fuzz  # noqa: E402
import insn_fuzz  # noqa: E402
import dumpchk  # noqa: E402
import scratch  # noqa: E402

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
REL = insn_fuzz.REL
PROC = insn_fuzz.PROC
SELCC_FLAGS = insn_fuzz.SELCC_FLAGS
LDF = insn_fuzz.LDF
ARCHIVE = insn_fuzz.ARCHIVE

# Registers selcc gives operands, in order (lower.rs ASM_OPERAND_REGS).
OPERAND_REGS = list(range(3, 16))
# Words a function stores; the unused ones keep the driver's fill.
WORDS = 12
# Words of the input table each function reads.
NIN = 12
CONDS = insn_fuzz.CONDS
ASTAT_MASK = insn_fuzz.ASTAT_MASK
# A multifunction's input classes (Tables 18-15/16): xm R0-R3, ym R4-R7,
# xa R8-R11, ya R12-R15; a 64-bit one's (Tables 18-25, 18-27) F1:0 or
# F3:2, F5:4 or F7:6, F9:8 or F11:10, F13:12 or F15:14.
CLASS = {"xm": range(0, 4), "ym": range(4, 8), "xa": range(8, 12), "ya": range(12, 16)}
DCLASS = {"xm": (0, 2), "ym": (4, 6), "xa": (8, 10), "ya": (12, 14)}
# Immediates: (low, high) of each kind (asm_fuzz.RANGE), drawn at the
# edges often; a bit FIFO count mostly within the FIFO.
IMM = {"imm8": (-128, 127), "u5": (0, 31), "u6": (0, 63), "u12": (0, 32), "u7": (0, 64)}


def templates():
    """Every compute form: (key, template).  {Kname} is a register of
    kind K (R, F, D for a 64-bit pair) in slot `name`; {#kind} an
    immediate."""
    out = []
    for t, _ in asm_fuzz.ALU + asm_fuzz.SHIFT + asm_fuzz.FMUL:
        out.append((t, t))
    for t, _, _ in asm_fuzz.PRODUCT:
        for m in asm_fuzz.MOD1 + [""]:
            out.append((f"{t} ({m})" if m else t, f"{t} ({m})" if m else t))
    for t, _ in asm_fuzz.SATRND:
        for op, mods in (("SAT", asm_fuzz.MOD2), ("RND", asm_fuzz.MOD3)):
            tt = t.replace("SAT", op)
            for m in mods + [""]:
                out.append((f"{tt} ({m})" if m else tt, f"{tt} ({m})" if m else tt))
    out += [("MRF = 0", "MRF = 0"), ("MRB = 0", "MRB = 0")]
    for mr in sorted(asm_fuzz.MRREG):
        out += [(f"{{Rn}} = {mr}", f"{{Rn}} = {mr}"), (f"{mr} = {{Rx}}", f"{mr} = {{Rx}}")]
    # The immediate shifter forms (Type 6a, asm_fuzz.SHIFTIMM).
    for op in ("LSHIFT", "ASHIFT", "ROT"):
        out.append((f"{{Rn}} = {op} {{Rx}} BY imm", f"{{Rn}} = {op} {{Rx}} BY {{#imm8}}"))
    for op in ("LSHIFT", "ASHIFT"):
        out.append((f"{{Rn}} = {{Rn}} OR {op} {{Rx}} BY imm", f"{{Rn}} = {{Rn}} OR {op} {{Rx}} BY {{#imm8}}"))
    for op in ("FEXT", "FDEP"):
        for se in ("", " (SE)"):
            out.append((f"{{Rn}} = {op} {{Rx}} BY p:l{se}", f"{{Rn}} = {op} {{Rx}} BY {{#u6}}:{{#u6}}{se}"))
    for se in ("", " (SE)"):
        out.append((f"{{Rn}} = {{Rn}} OR FDEP {{Rx}} BY p:l{se}", f"{{Rn}} = {{Rn}} OR FDEP {{Rx}} BY {{#u6}}:{{#u6}}{se}"))
    for op in ("BSET", "BCLR", "BTGL"):
        out.append((f"{{Rn}} = {op} {{Rx}} BY imm", f"{{Rn}} = {op} {{Rx}} BY {{#u5}}"))
    out += [("BTST {Rx} BY imm", "BTST {Rx} BY {#u5}"), ("{Rn} = BITEXT imm", "{Rn} = BITEXT {#u12}"),
            ("{Rn} = BITEXT imm (NU)", "{Rn} = BITEXT {#u12} (NU)"), ("BITDEP {Rx} BY imm", "BITDEP {Rx} BY {#u12}"),
            ("BFFWRP = imm", "BFFWRP = {#u7}")]
    # Multifunctions and the dual add/subtract (asm_fuzz.multi()).
    fx = ["{Rm} = {Rxm} * {Rym} (SSFR)", "MRF = MRF + {Rxm} * {Rym} (SSF)", "{Rm} = MRF + {Rxm} * {Rym} (SSFR)",
          "MRF = MRF - {Rxm} * {Rym} (SSF)", "{Rm} = MRF - {Rxm} * {Rym} (SSFR)"]
    fa = ["{Ra} = {Rxa} + {Rya}", "{Ra} = {Rxa} - {Rya}", "{Ra} = ({Rxa} + {Rya})/2"]
    fl = ["{Fa} = {Fxa} + {Fya}", "{Fa} = {Fxa} - {Fya}", "{Fa} = FLOAT {Rxa} BY {Rya}", "{Ra} = FIX {Fxa} BY {Rya}",
          "{Fa} = ({Fxa} + {Fya})/2", "{Fa} = ABS {Fxa}", "{Fa} = MAX({Fxa}, {Fya})", "{Fa} = MIN({Fxa}, {Fya})"]
    out += [(f"{m}, {a}", f"{m}, {a}") for m in fx for a in fa]
    out += [(f"{{Fm}} = {{Fxm}} * {{Fym}}, {a}", f"{{Fm}} = {{Fxm}} * {{Fym}}, {a}") for a in fl]
    for t in ("{Rm} = {Rxm} * {Rym} (SSFR), {Ra} = {Rxa} + {Rya}, {Rs} = {Rxa} - {Rya}",
              "{Fm} = {Fxm} * {Fym}, {Fa} = {Fxa} + {Fya}, {Fs} = {Fxa} - {Fya}",
              "{Dm} = {Dxm} * {Dym}, {Da} = {Dxa} + {Dya}", "{Dm} = {Dxm} * {Dym}, {Da} = {Dxa} - {Dya}",
              "{Ra} = {Rx} + {Ry}, {Rs} = {Rx} - {Ry}", "{Fa} = {Fx} + {Fy}, {Fs} = {Fx} - {Fy}"):
        out.append((t, t))
    return out


TEMPLATES = templates()
SLOT = re.compile(r"\{([RFD])(\w+)\}")
IMMS = re.compile(r"\{#(\w+)\}")


def parts(t):
    """The comma-separated operations of a compute, commas within
    parentheses kept."""
    out, depth, cur = [], 0, ""
    for c in t:
        depth += (c == "(") - (c == ")")
        if c == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += c
    return out + [cur.strip()]


def roles(t):
    """{slot: (kind, read, written)} of a template."""
    slots = {}
    for p in parts(t):
        lhs, rhs = p.split("=", 1) if "=" in p else ("", p)
        for side, w in ((lhs, True), (rhs, False)):
            for k, name in SLOT.findall(side):
                kind, r0, w0 = slots.get(name, (k, False, False))
                if kind != k:  # R and F views of one slot: only a register of its own
                    kind = "X"
                slots[name] = (kind, r0 or not w, w0 or w)
    return slots


def mr_bank(t):
    """"F" or "B" when the form reads or writes MRF or MRB, else None."""
    m = re.search(r"\bMR([012]?)([FB])\b", t)
    return m.group(2) if m else None


def uses_bff(t):
    return bool(re.search(r"\b(BITDEP|BITEXT|BFFWRP)\b", t))


def rimm(r, kind):
    lo, hi = IMM[kind]
    k = r.random()
    if k < 0.3:
        return r.choice([lo, hi, 0, 1, lo + 1, hi - 1] + ([32, 31, -32, 33] if kind == "imm8" else []))
    return r.randrange(lo, hi + 1)


class Stmt:
    """One function's statements and their operands, as drawn."""


def fill_statement(r, key, t):
    """Draw how each register of template t is reached: a Stmt with
    .lines (the asm template's statements), .compute (its compute, the
    operands by number), .outs and .ins (the operands, each (what,
    slot or register)), .regs (the register each lands in), .clob and
    .imms, or None when the registers run out."""
    slots = roles(t)
    cond = r.random() < 0.2
    if cond:
        t = f"IF {r.choice(CONDS)} {t}"
        slots = {n: (k, rd or w, w) for n, (k, rd, w) in slots.items()}
    astat_in = cond or r.random() < 0.3
    astat_out = r.random() < 0.5
    sticky = r.random() < 0.3
    # Immediates: in the text, or an `i`/`n` operand (in the order drawn).
    imms = []
    def imm(m):
        v = rimm(r, m.group(1))
        if r.random() < 0.5:
            imms.append(v)
            return f"%IMM{len(imms) - 1}"
        return str(v)
    t = IMMS.sub(imm, t)
    names = sorted(slots)
    direct = {n for n in names if slots[n][0] in "RF" and r.random() < 0.7}
    extra = set(r.sample(OPERAND_REGS, r.randrange(4))) if r.random() < 0.6 else set()
    pinned = {}
    for _ in range(12):
        # Operands: the direct outputs and the outputs of pinned registers,
        # then the inputs, each list in an order of its own.
        clob = set(extra) | {x for regs in pinned.values() for x in regs}
        outs, ins = [], []
        for n in names:
            kind, rd, w = slots[n]
            if n in direct:
                (outs if w else ins).append(("dir", n))
            else:
                regs = pinned.get(n)
                if regs is None:
                    regs = pick_pinned(r, n, kind, pinned, slots, clob)
                    if regs is None:
                        return None
                    pinned[n] = regs
                    clob |= set(regs)
                for x in regs:
                    if rd and ("pin_in", x) not in ins:
                        ins.append(("pin_in", x))
                    if w:
                        outs.append(("pin_out", x))
        if astat_out:
            outs.append(("astat", None))
        if sticky:
            outs.append(("stky", None))
        if astat_in:
            ins.append(("astat_in", None))
        r.shuffle(outs)
        r.shuffle(ins)
        free = [x for x in OPERAND_REGS if x not in clob]
        if len(free) < len(outs) + len(ins):
            if extra:
                extra = set()
                continue
            if sticky or astat_out:
                sticky = astat_out = False
                continue
            return None
        regs = dict(zip([o for o in outs + ins], free))
        bad = [n for (what, n), x in regs.items() if what == "dir" and x not in CLASS.get(n, range(16))]
        if not bad:
            break
        direct -= set(bad)
    else:
        return None
    if len(outs) > WORDS - 2:
        return None
    s = Stmt()
    s.key, s.cond, s.imms = key, cond, imms
    s.outs, s.ins = outs, ins
    s.slots, s.pinned, s.regs, s.clob = slots, pinned, regs, clob
    # An output read as well is `+d`, or `=d` with an input tied to it
    # (its number as constraint), which takes no register of its own.
    s.ties = [i for i, o in enumerate(outs) if o[0] == "dir" and slots[o[1]][1] and r.random() < 0.4]
    # Operand numbers: outputs first, then inputs, the tied ones last,
    # then immediates.
    num = {o: i for i, o in enumerate(outs + ins)}
    base = s.base = len(outs) + len(ins) + len(s.ties)
    def reg_text(m):
        k, n = m.group(1), m.group(2)
        if n in direct:
            return f"%{num[('dir', n)]}"
        p = pinned[n]
        return f"F{p[1]}:{p[0]}" if k == "D" else f"{k}{p[0]}"
    body = SLOT.sub(reg_text, t)
    body = re.sub(r"%IMM(\d+)", lambda m: f"%{base + int(m.group(1))}", body)
    pre = []
    if astat_in:
        pre += [f"ASTATX = %{num[('astat_in', None)]}", "NOP", "NOP"]
    if sticky:
        pre += ["STKYX = 0"]
    pre += [f"R{x} = %{num[o]}" for o in ins if o[0] == "pin_in" for x in [o[1]]]
    post = []
    if astat_out:
        post.append(f"%{num[('astat', None)]} = ASTATX")
    if sticky:
        post.append(f"%{num[('stky', None)]} = STKYX")
    post += [f"%{num[o]} = R{o[1]}" for o in outs if o[0] == "pin_out"]
    s.compute = body
    # Some operands by name, `%[name]`.
    s.names = {j: f"a{j}" for j in range(base + len(imms)) if r.random() < 0.25}
    def named(m):
        j = int(m.group(1))
        return f"%[{s.names[j]}]" if j in s.names else m.group(0)
    s.lines = [re.sub(r"%(\d+)", named, x) for x in pre + [body] + post]
    return s


def pick_pinned(r, name, kind, pinned, slots, clob):
    """Registers of the template's own for a slot: one, or a pair's two
    (even first).  A read slot may share one with another read slot of
    its class now and then; a written one never shares (no register is
    written twice in one instruction)."""
    taken = {x for regs in pinned.values() for x in regs}
    if kind == "D":
        cands = list(DCLASS.get(name, range(0, 16, 2)))
        cands = [p for p in cands if p not in taken and p + 1 not in taken]
        if not cands:
            return None
        p = r.choice(cands)
        return (p, p + 1)
    cls = list(CLASS.get(name, range(16)))
    rd, w = slots[name][1], slots[name][2]
    if r.random() < 0.2:
        share = [regs[0] for n, regs in pinned.items() if len(regs) == 1 and regs[0] in cls
                 and (not w or not slots[n][2])]
        if share:
            return (r.choice(share),)
    cands = [x for x in cls if x not in taken]
    if not cands:
        return None
    return (r.choice(cands),)


# ---- the C around it

def cval(r, fl, nvals):
    """An input's C expression: a float or an unsigned value of the
    function's locals."""
    if fl:
        a, b = r.randrange(nvals), r.randrange(nvals)
        return r.choice([f"f{a}", f"f{a}", f"(f{a} + f{b})", f"(f{a} * 0.5f)", f"-f{a}", f"p->c"])
    a, b = r.randrange(nvals), r.randrange(nvals)
    return r.choice([f"u{a}", f"u{a}", f"u{a}", f"(u{a} ^ u{b})", f"(u{a} + {r.randrange(1, 100)}u)",
                     f"(u{a} >> {r.randrange(1, 31)})", "p->a", f"in[{r.randrange(NIN)}]", "(unsigned)k"])


def function(r, fi):
    """A function around one drawn statement: its C text and the
    statement."""
    while True:
        key, t = r.choice(TEMPLATES)
        s = fill_statement(r, key, t)
        if s is not None:
            break
    nvals = 6
    loop = r.random() < 0.2
    nlive = r.randrange(0, 10)
    L = []
    L += [f"__attribute__((noinline)) void asf{fi}(const unsigned *in, unsigned *o, struct S *p)", "{"]
    L += [f"   unsigned u{i} = in[{i}];" for i in range(nvals)]
    L += [f"   float f{i} = u2f(in[{nvals + i}]);" for i in range(nvals)]
    L += ["   int k = 0;", "   unsigned acc = 0;"]
    # Values live across the statement.
    s.lives = []
    for i in range(nlive):
        a, b, c, sh = r.randrange(nvals), r.randrange(nvals), 2 * r.randrange(1, 50) + 1, r.randrange(1, 9)
        s.lives.append((a, b, c, sh))
        L.append(f"   unsigned l{i} = u{a} * {c}u + (u{b} >> {sh});")
    # Outputs: each word of the function has its own place.
    decls, ops_out, after = [], [], []
    w = 0
    tied = []
    for i, o in enumerate(s.outs):
        kind = s.slots[o[1]][0] if o[0] == "dir" else "R"
        fl = kind == "F"
        rw = o[0] == "dir" and s.slots[o[1]][1]
        c = "+d" if rw else r.choice(["=d", "=r", "=&d", "=g"])
        if i in s.ties:
            tied.append(f'"{i}" ({cval(r, fl, nvals)})')
            rw, c = False, r.choice(["=d", "=r"])
        place = r.random()
        if fl:
            var = f"g{i}"
            decls.append(f"   float {var} = {cval(r, True, nvals)};" if rw else f"   float {var};")
            after.append(f"   o[{w}] = f2u({var});")
        elif place < 0.2:
            var = f"o[{w}]"
            if rw:
                decls.append(f"   o[{w}] = {cval(r, False, nvals)};")
        elif place < 0.3:
            var = "p->b"
            decls.append(f"   p->b = {cval(r, False, nvals)};" if rw else "")
            after.append(f"   o[{w}] = p->b;")
        else:
            typ = r.choice(["unsigned", "int"])
            var = f"r{i}"
            decls.append(f"   {typ} {var} = {cval(r, False, nvals)};" if rw else f"   {typ} {var};")
            after.append(f"   o[{w}] = (unsigned){var};")
        ops_out.append(f'"{c}" ({var})')
        w += 1
    ops_in = []
    for o in s.ins:
        if o[0] == "dir":
            fl = s.slots[o[1]][0] == "F"
            # An array is its first element's address.
            v = "in" if not fl and r.random() < 0.03 else cval(r, fl, nvals)
            ops_in.append(f'"{r.choice(["d", "r", "g"])}" ({v})')
        elif o[0] == "astat_in":
            ops_in.append(f'"d" ({cval(r, False, nvals)} & 0x{ASTAT_MASK:X}u)')
        else:
            # A register of the template's own: its value's bits.
            ops_in.append(f'"d" ({cval(r, False, nvals) if r.random() < 0.6 else f"f2u({cval(r, True, nvals)})"})')
    ops_in += tied
    enums = []
    for j, v in enumerate(s.imms):
        k = r.random()
        if k < 0.2:
            enums.append(f"asf{fi}_e{j} = {v}")
            v = f"asf{fi}_e{j}"
        elif k < 0.35:
            a = r.randrange(-50, 50)
            v = f"({a} + {v - a})" if v - a >= 0 else f"({a} - {a - v})"
        ops_in.append(f'"{r.choice(["i", "n"])}" ({v})')
    def name(j, op):
        return f"[{s.names[j]}] {op}" if j in s.names else op
    ops_out = [name(j, op) for j, op in enumerate(ops_out)]
    ops_in = [name(len(ops_out) + j, op) for j, op in enumerate(ops_in)]
    clob = [f"r{x}" for x in sorted(s.clob)]
    if r.random() < 0.3:
        clob.append(r.choice(["memory", "cc"]))
    text = "; ".join(s.lines)
    asm = (f'   asm volatile ("{text}"\n        : {", ".join(ops_out)}\n        : {", ".join(ops_in)}'
           f'\n        : {", ".join(chr(34) + c + chr(34) for c in clob)});' if clob else
           f'   asm volatile ("{text}"\n        : {", ".join(ops_out)}\n        : {", ".join(ops_in)});')
    # A statement of MR or bit FIFO loads before, and stores after.
    pre, post = [], []
    bank = mr_bank(s.compute)
    if bank:
        a, b, c = (cval(r, False, nvals) for _ in range(3))
        pre.append(f'   asm volatile ("MR0{bank} = %0; MR1{bank} = %1; MR2{bank} = %2" : : "d" ({a}), "d" ({b}), "d" ({c}));')
        post.append(f'   asm volatile ("%0 = MR0{bank}; %1 = MR1{bank}; %2 = MR2{bank}" : "=d" (m0), "=d" (m1), "=d" (m2));')
    if uses_bff(s.compute):
        a, b, c = (cval(r, False, nvals) for _ in range(3))
        pre.append(f'   asm volatile ("BFFWRP = 0; BITDEP %0 BY 32; BITDEP %1 BY 32; BFFWRP = %2" : : "d" ({a}), "d" ({b}), "d" ({c} % 65u));')
        post.append('   asm volatile ("%0 = BFFWRP; BFFWRP = 64; %1 = BITEXT 32; %2 = BITEXT 32" : "=d" (b0), "=d" (b1), "=d" (b2));')
    L += ["   unsigned m0 = 0, m1 = 0, m2 = 0, b0 = 0, b1 = 0, b2 = 0;"]
    body = [d for d in decls if d] + pre + [asm] + post
    if loop:
        L.append("   for (k = 0; k < 3; k++) {")
        L += ["   " + x for x in body + after]
        L.append("      acc = acc * 31u + (" + (" ^ ".join(f"o[{j}]" for j in range(w)) or "1u") + ");")
        L.append("   }")
    else:
        L += body + after
    # The values live across the statement, and the locals it reads,
    # folded where live_fold() checks them; what the statements leave in
    # MR and the bit FIFO beside.
    fold = " ^ ".join([f"(l{i} << {i})" for i in range(nlive)] + ["u0", f"u{nvals - 1}"])
    L.append(f"   o[{WORDS - 1}] = {fold};")
    L.append(f"   o[{WORDS - 2}] = acc ^ m0 ^ (m1 * 3u) ^ (m2 * 5u) ^ b0 ^ (b1 * 7u) ^ (b2 * 11u);")
    L.append("}")
    if enums:
        L.insert(0, f"enum {{ {', '.join(enums)} }};")
    return "\n".join(x for x in L if x != ""), s


def live_fold(s, vals):
    """What a function's last word must be: its live values folded, from
    its words of the input table, as C computes them (no asm in it)."""
    m = 0xFFFFFFFF
    out = vals[0] ^ vals[5]
    for i, (a, b, c, sh) in enumerate(s.lives):
        out ^= (((vals[a] * c) + (vals[b] >> sh)) & m) << i & m
    return out


def program(seed, nfuncs):
    r = random.Random(seed)
    funcs, stmts, vals = [], [], []
    for fi in range(nfuncs):
        fn = function(r, fi)
        funcs.append(fn[0])
        stmts.append(fn[1])
        vals += [insn_fuzz.rint(r) for _ in range(6)] + [insn_fuzz.rfloat(r) for _ in range(6)]
    return funcs, stmts, vals


def c_source(funcs, vals):
    n = len(funcs)
    out = ["/* @expect 0x0 */", "#include <stdio.h>",
           f"static const unsigned tab[{len(vals)}] = {{{', '.join('0x%08xu' % v for v in vals)}}};",
           f"unsigned ow[{n * WORDS}];",
           "struct S { unsigned a, b; float c; };",
           "typedef union { float f; unsigned u; } pun;",
           "static float u2f(unsigned u) { pun x; x.u = u; return x.f; }",
           "static unsigned f2u(float f) { pun x; x.f = f; return x.u; }", ""]
    out += funcs
    out += ["", "int test_main(void)", "{", "   struct S s;",
            f"   for (int i = 0; i < {n * WORDS}; i++) ow[i] = 0xa5a5a5a5u ^ (unsigned)i;"]
    for k in range(n):
        out.append(f"   s.a = tab[{k * NIN + 1}] ^ 0x1234u; s.b = tab[{k * NIN}]; s.c = u2f(tab[{k * NIN + 7}]);")
        out.append(f"   asf{k}(tab + {k * NIN}, ow + {k * WORDS}, &s);")
    out += [f"   for (int k = 0; k < {n}; k++) {{", "      printf(\"b%d\", k);",
            f"      for (int i = 0; i < {WORDS}; i++) printf(\" %x\", ow[k * {WORDS} + i]);",
            "      printf(\"\\r\\n\");", "   }", "   return 0;", "}", ""]
    return "\n".join(out)


# ---- building and judging

def screen(stmts, d):
    """The computes selas refuses, by index (assembled one at a time, the
    operands as the registers they land in)."""
    bad = set()
    for i, s in enumerate(stmts):
        text = s.compute
        num = {o: j for j, o in enumerate(s.outs + s.ins)}
        for o, j in num.items():
            x = s.regs[o]
            kind = s.slots[o[1]][0] if o[0] == "dir" else "R"
            text = re.sub(rf"%{j}(?!\d)", f"{kind}{x}", text)
        base = s.base
        for j, v in enumerate(s.imms):
            text = re.sub(rf"%{base + j}(?!\d)", str(v), text)
        f = d / "one.s"
        f.write_text(f".SECTION/SW seg_l1_block0_swco;\nx.: {text};\n")
        p = subprocess.run([str(REL / "selas"), "-proc", PROC, "-o", str(d / "one.doj"), str(f)],
                           capture_output=True, text=True)
        if p.returncode != 0:
            bad.add(i)
    return bad


def generate(seed, nfuncs, d):
    """An image's functions, those selas refuses drawn again."""
    funcs, stmts, vals = program(seed, nfuncs)
    r = random.Random(seed ^ 0x5EED)
    for _ in range(20):
        bad = screen(stmts, d)
        if not bad:
            break
        for i in bad:
            funcs[i], stmts[i] = function(r, i)
    else:
        keep = [i for i in range(len(funcs)) if i not in bad]
        funcs = [re.sub(r"asf\d+\(", f"asf{j}(", funcs[i], count=1) for j, i in enumerate(keep)]
        stmts = [stmts[i] for i in keep]
        vals = [v for i in keep for v in vals[i * NIN:(i + 1) * NIN]]
    return funcs, stmts, vals


def tool(cmd, log, timeout=300):
    try:
        p = subprocess.run([str(c) for c in cmd], capture_output=True, text=True, errors="replace",
                           timeout=timeout)
    except subprocess.TimeoutExpired:
        log.append(f"{Path(str(cmd[0])).name}: timed out\n")
        return False
    log.append(p.stdout + p.stderr)
    return p.returncode == 0


def image(src, d):
    """(verdict or None, log): the boot image built in d."""
    (d / "asf.c").write_text(src)
    log = []
    if not tool([REL / "selcc", *SELCC_FLAGS, "-S", "-o", d / "asf.s", d / "asf.c"], log):
        return ("REJECTED" if "asm:" in log[-1] else "BUILDFAIL"), "".join(log)
    ok = (tool([REL / "selas", "-proc", PROC, "-o", d / "asf.doj", d / "asf.s"], log)
          and tool([REL / "seld", "-proc", PROC, "-T", LDF, "-o", d / "asf.dxe", d / "asf.doj", ARCHIVE], log)
          and dumpchk.ok(d / "asf.dxe", log)
          and tool([REL / "selload", "-proc", PROC, "-b", "UARTHOST", "-f", "ascii", "-Width", "8",
                    "-o", d / "asf.0x0.ldr", d / "asf.dxe"], log))
    return (None if ok else "BUILDFAIL"), "".join(log)


def run_sim(d):
    try:
        p = subprocess.run([str(REL / "selsim"), "-max", "200000000", str(d / "asf.dxe")],
                           capture_output=True, text=True, errors="replace", timeout=600)
    except subprocess.TimeoutExpired:
        return "selsim: timed out"
    return p.stdout + p.stderr


def run_both(d, n, brd):
    sim = run_sim(d)
    why = insn_fuzz.ended(sim, n)
    if why:
        return "SIMFAIL", f"selsim: {why}\n{sim[-2000:]}"
    sd = insn_fuzz.dumps(sim)
    if brd is None:
        return sd, None
    for _ in range(2):
        res = list(brd.run([str(d / "asf.0x0.ldr")], None))
        line = res[0][1] if res else ""
        why = insn_fuzz.ended(brd.text, n)
        if not why and "status=PASS" not in line:
            why = "the board's verdict is not PASS"
        if not why:
            return sd, insn_fuzz.dumps(brd.text)
        print(f"board: {why}; again", flush=True)
    return "BOARDFAIL", f"{line}: {why}\n{brd.text[-1500:]}"


def one_image(seed, args, brd, cover):
    if args.keep:
        d = Path(args.keep) / f"s{seed}"
        d.mkdir(parents=True, exist_ok=True)
        return one_image_in(d, seed, args, brd, cover)
    d = Path(tempfile.mkdtemp(prefix="asf"))
    try:
        return one_image_in(d, seed, args, brd, cover)
    finally:
        shutil.rmtree(d, ignore_errors=True)


def one_image_in(d, seed, args, brd, cover):
    funcs, stmts, vals = generate(seed, args.funcs, d)
    for s in stmts:
        cover[s.key] += 1
    src = c_source(funcs, vals)
    if args.emit:
        Path(args.emit).write_text(src)
        return "EMITTED", ""
    verdict, log = image(src, d)
    if verdict:
        return verdict, log[-3000:]
    sd, bd = run_both(d, len(funcs), brd)
    if isinstance(sd, str):
        return sd, bd
    # The values live across each statement, as C has them: a wrong one
    # is selcc's, however selsim and the board agree.
    wrong = []
    for k, s in enumerate(stmts):
        want = "%x" % live_fold(s, vals[k * NIN:(k + 1) * NIN])
        got = (sd.get(k) or [""] * WORDS)[WORDS - 1]
        if got != want:
            wrong += [f"function {k} ({s.key}): o[{WORDS - 1}] selsim {got} want {want}",
                      "  in: " + " ".join("%x" % v for v in vals[k * NIN:(k + 1) * NIN]), funcs[k]]
    if wrong:
        return "WRONG", "\n".join(wrong[:12])
    if args.sim:
        return "SIMOK", ""
    bad = [k for k in range(len(funcs)) if bd.get(k) != sd.get(k)]
    if not bad:
        return "PASS", ""
    why = [f"{len(bad)} of {len(funcs)} functions differ"]
    for k in bad[:4]:
        a, b = bd.get(k, []), sd.get(k, [])
        diffs = [f"o[{i}] board {u} selsim {v}" for i, (u, v) in enumerate(zip(a, b)) if u != v]
        why += [f"function {k} ({stmts[k].key}): " + "; ".join(diffs or [f"board {a} selsim {b}"]),
                "  in: " + " ".join("%x" % v for v in vals[k * NIN:(k + 1) * NIN]), funcs[k]]
    return "DIFF", "\n".join(why)


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=1)
    ap.add_argument("-f", "--funcs", type=int, default=40)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--sim", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "asmstmt_fuzz.log"))
    ap.add_argument("--keep", default=None)
    ap.add_argument("--cover", action="store_true")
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
    cover = Counter()
    i = fails = 0
    try:
        while args.forever or i < args.n:
            verdict, why = one_image(seed + i, args, brd, cover)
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
    if args.cover:
        never = [k for k, _ in TEMPLATES if not cover[k]]
        print(f"forms drawn: {sum(1 for k, _ in TEMPLATES if cover[k])} of {len(TEMPLATES)}")
        for k in never:
            print(f"  never: {k}")
    return 1 if fails else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
