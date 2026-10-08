#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# stmt_fuzz.py --- Differential-test selcc's whole-function folding
# Copyright (c) 2026 Jakob Kastelic
"""Compare the constant selcc folds a small function to with what it returns
when the host runs it.

selcc evaluates whole function bodies -- `fold_const_scalar_block_returns`
walks statements with its own interpreter -- and a pile of narrower passes
fold a constant-condition `if`, an initially-false counted `for`, a `switch`
on a constant, and so on.  csmith reaches those shapes only by accident,
because its programs are built to defeat exactly this kind of folding.  A
generator aimed at them costs nothing to run: when selcc folds the function
to one literal, that literal has to be what the host computes.

Every generated body is well-defined: loop counters stay in range, every
variable is initialised before use, division is by a nonzero constant, and
the arithmetic is masked so nothing overflows a signed int.

usage: stmt_fuzz.py <workdir> [count] [seed]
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
W = sys.argv[1]
N = int(sys.argv[2]) if len(sys.argv) > 2 else 200
os.makedirs(W, exist_ok=True)


def rvalue(r, names):
    """A small expression over the live locals; never overflows."""
    if not names or r.random() < 0.3:
        return str(r.randint(-1000, 1000))
    a = r.choice(names)
    k = r.random()
    if k < 0.25:
        return f"({a} & 0xFF)"
    if k < 0.45:
        return f"({a} + {r.randint(-50, 50)})"
    if k < 0.6:
        return f"(({a} & 0xFF) * {r.randint(-9, 9)})"
    if k < 0.75:
        return f"({a} / {r.choice([1, 2, 3, 7, -3])})"
    if k < 0.9 and len(names) > 1:
        b = r.choice(names)
        return f"(({a} & 0xFFF) - ({b} & 0xFFF))"
    return a


def body(r, names, depth, out):
    """Emit statements; `names` are the locals already declared."""
    for _ in range(r.randint(1, 4)):
        k = r.random()
        pad = "   " * (depth + 1)
        if k < 0.3 and names:
            out.append(f"{pad}{r.choice(names)} = {rvalue(r, names)};")
        elif k < 0.45 and depth < 3:
            cond = r.choice([
                str(r.choice([0, 1])),                      # constant
                f"({rvalue(r, names)} > {r.randint(-20, 20)})",
                f"({r.choice(names) if names else '1'} != 0)",
            ])
            out.append(f"{pad}if ({cond}) {{")
            body(r, names, depth + 1, out)
            out.append(f"{pad}}} else {{")
            body(r, names, depth + 1, out)
            out.append(f"{pad}}}")
        elif k < 0.6 and depth < 3 and names:
            # A counted loop with constant bounds, sometimes never entered.
            i = f"i{depth}"
            lo, hi = r.choice([(0, r.randint(1, 6)), (5, 3), (0, 0)])
            # The body must not touch the counter, or the loop may not end.
            out.append(f"{pad}for (int {i} = {lo}; {i} < {hi}; {i}++) {{")
            body(r, names, depth + 1, out)
            out.append(f"{pad}}}")
        elif k < 0.72 and depth < 3 and names:
            sel = r.randint(0, 3)
            out.append(f"{pad}switch ({sel}) {{")
            for c in range(r.randint(1, 3)):
                out.append(f"{pad}case {c}:")
                body(r, names, depth + 1, out)
                out.append(f"{pad}   break;")
            out.append(f"{pad}default:")
            body(r, names, depth + 1, out)
            out.append(f"{pad}   break;")
            out.append(f"{pad}}}")
        elif k < 0.78 and names and depth < 3:
            # A short-circuit operator whose guarded side assigns: the store
            # is branched around, and what it recorded has to be forgotten
            # too.  This is the shape that made `if (a || (b = -22)) out = b`
            # write -22 with `a` true.
            v = r.choice(names)
            lhs = r.choice([str(r.choice([0, 1])), f"({r.choice(names)} & 1)"])
            op = r.choice(["||", "&&"])
            out.append(f"{pad}if ({lhs} {op} (({v} = {r.randint(-99, 99)}) > 0)) {{")
            body(r, names, depth + 1, out)
            out.append(f"{pad}}} else {{")
            body(r, names, depth + 1, out)
            out.append(f"{pad}}}")
        elif k < 0.85 and names:
            out.append(f"{pad}{r.choice(names)} += {rvalue(r, names)} & 0xFF;")
        elif k < 0.93 and names and depth < 2:
            # A forward `goto` past code a fold may prove unreachable.  Only
            # forward, so the program always terminates.
            lab = f"L{depth}_{r.randint(0, 999)}"
            out.append(f"{pad}if ({r.choice([0, 1])}) goto {lab};")
            body(r, names, depth + 1, out)
            out.append(f"{pad}{lab}: ;")
        else:
            out.append(f"{pad}{{ int t = {rvalue(r, names)}; "
                       f"{r.choice(names) if names else 'acc'} ^= t & 0xFF; }}")


def program(r):
    names = ["acc"] + [f"v{i}" for i in range(r.randint(1, 3))]
    lines = ["int f(void)", "{"]
    # Declare either one name per statement or several declarators in one
    # declaration (C99 6.7/5), a later one sometimes reading an earlier.
    # The grouped form is what `substitute_single_use_pure_locals` got
    # wrong: it scoped its use count to the declaration, so a name read
    # once inside it and again afterwards looked single-use and lost the
    # store that the later read depended on.  Generating only the
    # one-per-statement form is why this fuzzer never saw it.
    i = 0
    while i < len(names):
        take = 1
        if r.random() < 0.4:
            take = min(len(names) - i, r.randint(2, 3))
        decls = []
        for k in range(take):
            n = names[i + k]
            if k and r.random() < 0.6:
                prev = names[i + k - 1]
                decls.append(f"{n} = {prev} + {r.randint(-50, 50)}")
            else:
                decls.append(f"{n} = {r.randint(-500, 500)}")
        lines.append("   int " + ", ".join(decls) + ";")
        i += take
    out = []
    body(r, names, 0, out)
    lines += out
    lines.append(f"   return {' ^ '.join(f'({n} & 0xFFFF)' for n in names)};")
    lines.append("}")
    return "\n".join(lines) + "\n"


def host_value(path):
    """The value the host compilers agree on, or None."""
    main = os.path.join(W, "m.c")
    open(main, "w").write('#include <stdio.h>\nextern int f(void);\n'
                          'int main(void){ printf("%d\\n", f()); return 0; }\n')
    vals = []
    for cc in (["gcc", "-O0"], ["gcc", "-O2"], ["clang", "-O0"]):
        exe = os.path.join(W, "a.out")
        r = subprocess.run(cc + ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w",
                                 "-o", exe, path, main], capture_output=True)
        if r.returncode != 0:
            return None
        try:
            p = subprocess.run([exe], capture_output=True, timeout=10)
        except subprocess.TimeoutExpired:
            return None
        if p.returncode != 0:
            return None
        vals.append(int(p.stdout.split()[0]) & 0xFFFFFFFF)
    return vals[0] if len(set(vals)) == 1 else None


def selcc_fold(path):
    """The literal selcc folds `f` to, or None when it does not fold."""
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
        if not seen:
            continue
        if "RFRAME" in t:
            break
        if t.endswith(";"):
            body.append(t)
    # The function counts as folded only when its whole body is the immediate
    # and the return.  Scanning a longer body for `Rn = imm` then
    # `R0 = PASS Rn` picks up an unrelated immediate from real code and
    # reports a mismatch that is not one.
    if len(body) > 6:
        return None
    reg, val = None, None
    for t in body:
        m = re.match(r"^(R\d+) = (-?0x[0-9A-Fa-f]+);$", t)
        if m:
            reg, val = m.group(1), int(m.group(2), 16)
            continue
        if reg and t == f"R0 = PASS {reg};":
            return val & 0xFFFFFFFF
    return None


rnd = random.Random(int(sys.argv[3]) if len(sys.argv) > 3 else 1)
path = os.path.join(W, "p.c")
checked = bad = 0
for _ in range(N):
    src = program(rnd)
    open(path, "w").write(src)
    host = host_value(path)
    if host is None:
        continue
    got = selcc_fold(path)
    if got is None:
        continue
    checked += 1
    if got != host:
        bad += 1
        print(f"MISMATCH selcc=0x{got:08x} host=0x{host:08x}\n{src}")
        if bad >= 5:
            break
print(f"checked {checked} folded functions, {bad} wrong")
