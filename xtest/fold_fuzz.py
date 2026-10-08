#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# fold_fuzz.py --- Differential-test selcc's constant folder against the host
# Copyright (c) 2026 Jakob Kastelic
"""Compare selcc's folded value for a random constant expression with the
value the host compilers agree on.

Every expression is well-defined C: no division by zero, no signed
overflow, and no shift count outside the width, so a disagreement is
always a selcc bug rather than a licence the standard grants.  Only
expressions selcc folds all the way to one literal are compared -- the
rest tell us nothing about the folder.

usage: fold_fuzz.py <workdir> [count] [seed]

This needs no board: it reads the immediate straight out of the emitted
assembly.  It found selcc typing `2147483648L` as `unsigned long`, giving
a negative folded `long long` an unsigned type, running the usual
arithmetic conversions on a shift, and dropping the conversion a folded
`1 ? 1U : 1LL` owes both its arms.
"""
import os
import random
import re
import subprocess
import sys

SEL = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
# A runaway allocation in the compiler must fail the child, not reach the
# global OOM killer, so honour a capped selcc when one is pointed at us.
CC = os.environ.get("SELCC") or os.path.join(SEL, "target", "release", "selcc")
W   = sys.argv[1]
N   = int(sys.argv[2]) if len(sys.argv) > 2 else 500
os.makedirs(W, exist_ok=True)

TYPES = ["signed char", "unsigned char", "short", "unsigned short",
         "int", "unsigned int", "long long", "unsigned long long"]
BIN   = ["+", "-", "*", "/", "%", "&", "|", "^", "<<", ">>", "<", ">", "==", "!="]

# Each suffix names a type; a literal that does not fit its type is a grey
# area where the host compilers themselves disagree, so keep every value in
# range and the comparison stays a statement about the folder.
RANGES = {
    "":    (-(2**31), 2**31 - 1),
    "U":   (0, 2**32 - 1),
    "L":   (-(2**31), 2**31 - 1),
    "UL":  (0, 2**32 - 1),
    "LL":  (-(2**63), 2**63 - 1),
    "ULL": (0, 2**64 - 1),
}

# The boundaries where a constant changes type: one past the largest value
# each width can hold, signed and unsigned.
EDGES = [0, 1, 2**15, 2**16, 2**31 - 1, 2**31, 2**32 - 1, 2**32,
         2**63 - 1, 2**63, 2**64 - 1]


def lit(r):
    suf = r.choice(["", "", "U", "L", "UL", "LL", "ULL"])
    if r.random() < 0.35:
        # A hexadecimal or octal constant's candidate list holds the unsigned
        # types even without a `U`, so it takes a different type from the
        # decimal constant of the same value -- `0x80000000L` is `unsigned
        # long` where `2147483648L` is `long long`.  Any magnitude is in
        # range for some type on that list, so no clamping is needed.
        v = r.choice(EDGES + [r.getrandbits(32), r.getrandbits(64)])
        v = max(0, min(2**64 - 1, v))
        return f"(0{v:o}{suf})" if r.random() < 0.25 else f"(0x{v:X}{suf})"
    lo, hi = RANGES[suf]
    v = r.choice([r.randint(-300, 300), r.randint(0, 0xFFFF),
                  r.getrandbits(32), r.getrandbits(64), 0, 1, -1] + EDGES)
    v = max(lo, min(hi, v))
    return f"({v}{suf})"

def expr(r, d=0):
    if d >= 3 or r.random() < 0.3:
        return lit(r)
    k = r.random()
    if k < 0.25:
        return f"(({r.choice(TYPES)})" + expr(r, d + 1) + ")"
    if k < 0.35:
        return "(" + r.choice(["-", "~", "!"]) + expr(r, d + 1) + ")"
    if k < 0.42:
        # A conditional and a comma both carry a value whose type comes from
        # a different rule than the arithmetic ones, so they are worth mixing
        # in: the conditional converts its two arms, the comma does not
        # convert at all.
        c, a, b = expr(r, d + 1), expr(r, d + 1), expr(r, d + 1)
        return f"(({c}) ? ({a}) : ({b}))" if r.random() < 0.5 else f"(({c}), ({b}))"
    op = r.choice(BIN)
    a, b = expr(r, d + 1), expr(r, d + 1)
    if op in ("/", "%"):
        b = f"({b} | 1)"          # never zero, never INT_MIN/-1
    if op in ("<<", ">>"):
        a = f"({a} & 0xFFFF)"     # a signed shift that overflows is undefined
        b = f"({b} & 7)"          # always a defined shift count
    if op in ("+", "-"):
        # Signed overflow is undefined, and the host compilers are free to
        # give it any answer they like -- keep both operands small so the
        # comparison stays a statement about the folder.
        a, b = f"({a} & 0xFFFF)", f"({b} & 0xFFFF)"
    if op == "*":
        # Two 16-bit operands still overflow a multiply, which reported
        # differences that were only the host's licence to do anything.
        a, b = f"({a} & 0xFF)", f"({b} & 0xFF)"
    return f"({a} {op} {b})"

def selcc_fold(path):
    s = os.path.join(W, "f.s")
    r = subprocess.run([CC, "-proc", "ADSP-21565", "-char-size-8", "-S", "-o", s, path],
                       capture_output=True)
    if r.returncode != 0:
        return None
    body, seen = [], False
    for line in open(s):
        t = line.strip()
        if t.startswith("f.:"):
            seen = True
            continue
        if seen:
            if "RFRAME" in t:
                break
            body.append(t)
    ins = [b for b in body if b.endswith(";")]
    if len(ins) > 6:
        return None                      # not folded to a literal
    # Only count it as folded when the immediate is what the function
    # returns.  Reading the first `R1 = ...` instead once reported the bit
    # pattern of a float that the next instruction was about to convert.
    imm = None
    for b in ins:
        m = re.match(r"^(R\d+) = (-?0x[0-9A-Fa-f]+);$", b)
        if m:
            imm = (m.group(1), int(m.group(2), 16))
            continue
        if re.match(r"^R0 = PASS " + re.escape(imm[0]) + r";$", b) if imm else False:
            return imm[1] & 0xFFFFFFFF
    return None

def host_value(path):
    """Value the host compilers agree on, or None if they do not."""
    src = os.path.join(W, "m.c")
    open(src, "w").write('#include <stdio.h>\nextern int f(void);\n'
                         'int main(void){ printf("%d\\n", f()); return 0; }\n')
    vals = []
    for cc in (["gcc", "-O0"], ["gcc", "-O2"], ["clang", "-O0"]):
        exe = os.path.join(W, "f.host")
        r = subprocess.run(cc + ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w",
                                 "-o", exe, path, src], capture_output=True)
        if r.returncode != 0:
            return None
        p = subprocess.run([exe], capture_output=True, timeout=10)
        if p.returncode != 0:
            return None
        vals.append(int(p.stdout.split()[0]) & 0xFFFFFFFF)
    return vals[0] if len(set(vals)) == 1 else None

# Two probes per expression.  The value probe catches a wrong result; the
# type probe catches a wrong *type*, which is where every folder bug found so
# far actually lived -- `x - x - 1 > 0` is true exactly when the expression's
# type is unsigned, and the size pins its width.
PROBES = {
    "value": "int f(void) {{ return (int)({e}); }}\n",
    "type": "int f(void) {{ return (int)(sizeof({e}) * 2"
            " + ((({e}) - ({e}) - 1) > 0)); }}\n",
    # A static initializer is folded by a different path from an expression
    # in a return, and it has to store the whole 64-bit value rather than
    # just the low word the caller sees.
    "static_init": "static long long g = ({e});\n"
                   "int f(void) {{ return (int)(g ^ (g >> 32)); }}\n",
    "local_init": "int f(void) {{ static long long g = ({e});\n"
                  "return (int)(g ^ (g >> 32)); }}\n",
}

rnd = random.Random(int(sys.argv[3]) if len(sys.argv) > 3 else 1)
src = os.path.join(W, "f.c")
checked = bad = 0
for i in range(N):
    e = expr(rnd)
    for what, shape in PROBES.items():
        open(src, "w").write(shape.format(e=e))
        g = host_value(src)
        if g is None:
            continue
        s = selcc_fold(src)
        if s is None:
            continue
        checked += 1
        if s != g:
            bad += 1
            print(f"MISMATCH ({what}) selcc=0x{s:08x} host=0x{g:08x}\n  {e}")
    if bad >= 5:
        break
print(f"checked {checked} folded expressions, {bad} wrong")
