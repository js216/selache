#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_ptrwalk.py --- fuzz pointers that walk about inside an object
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that reach an object's words through an interior
address.

`int *p = &arr[4]; p = p - 3; return *p;` read a word of uninitialised
stack: the escape analysis behind the dead-store pass marked its range
from the slot the *element's* address folded to, so the four stores that
initialise the rest of the array looked dead.  Nothing in the corpus did
that -- every pointer there starts at the front of its object and walks
forward -- and the AST optimizer folds the small shapes to a constant
before the board ever sees them.

So: start the pointer somewhere in the middle, move it both ways, and
read through it.  Every value that reaches the answer passes through a
`volatile` so the folder cannot evaluate the function and quietly test
nothing.  Objects are arrays, structs and two-dimensional arrays, since
the analysis works in frame slots and each lays its words out
differently.

A pointer to a compound literal read only at constant indices is no
object at all: lowering reads its elements as the values they hold,
once a walk of every statement after it finds no other use.  Those
cases read it from every expression and statement kind.

usage: new_ptrwalk.py [count] [seed]
"""

import pathlib
import random
import subprocess
import sys
import tempfile
import case_header
import scratch

scratch.private_tmpdir()

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"


def walk_array(rnd, n):
    """A 1-D array of n ints, entered in the middle and walked.

    The entry offset is a constant so the address folds to the slot of
    an *element*, which is the case the escape analysis got wrong; every
    move after that is `+ k` so the optimizer cannot evaluate the
    function and answer from the initializer alone.
    """
    vals = [rnd.randint(-40, 40) for _ in range(n)]
    start = rnd.randrange(n)
    body = [f"   int a[{n}] = {{{', '.join(str(v) for v in vals)}}};",
            f"   int *p = &a[{start}];",
            "   int s = 0;"]
    pos = start
    for _ in range(rnd.randint(2, 6)):
        step = rnd.randint(-pos, n - 1 - pos)
        body.append(f"   p = p + ({step} + k);")
        body.append("   s += *p;")
        pos += step
    body.append("   return s;")
    return "\n".join(body)


def walk_struct(rnd):
    """A struct entered at a later member and read backwards."""
    n = rnd.randint(3, 6)
    vals = [rnd.randint(-40, 40) for _ in range(n)]
    fields = ", ".join(f"f{i}" for i in range(n))
    start = rnd.randrange(1, n)
    body = [f"struct s {{ int {fields}; }};", "", "int test_main(void)", "{",
            f"   struct s v = {{{', '.join(str(x) for x in vals)}}};",
            f"   int *p = &v.f{start};",
            "   int s = 0;"]
    pos = start
    for _ in range(rnd.randint(2, 5)):
        off = rnd.randrange(-pos, n - pos)
        body.append(f"   p = p + ({off} + k);")
        body.append("   s += *p;")
        pos += off
    body.append("   return s;")
    body.append("}")
    return "\n".join(body)


def walk_matrix(rnd):
    rows, cols = rnd.randint(2, 3), rnd.randint(2, 4)
    vals = [[rnd.randint(-40, 40) for _ in range(cols)] for _ in range(rows)]
    init = ", ".join("{" + ", ".join(str(v) for v in row) + "}" for row in vals)
    r, c = rnd.randrange(rows), rnd.randrange(cols)
    flat = r * cols + c
    body = [f"   int m[{rows}][{cols}] = {{{init}}};",
            f"   int *p = &m[{r}][{c}];",
            "   int s = 0;"]
    pos = flat
    for _ in range(rnd.randint(2, 5)):
        off = rnd.randrange(-pos, rows * cols - pos)
        body.append(f"   p = p + ({off} + k);")
        body.append("   s += *p;")
        pos += off
    body.append("   return s;")
    return "\n".join(body)


def alias_expr(rnd, n, depth, st):
    """An int expression that reads the alias q only at constant indices,
    through one of the expression kinds lowering walks to prove it.

    st["mod"] says whether this full expression may change u or w.x: it
    then does so once (st["left"] counts it down) and reads neither, so no two
    accesses are unsequenced (C99 6.5p2)."""
    c = rnd.randrange(n)
    leaves = [f"q[{c}]", f"{c}[q]", f"({rnd.randint(-9, 9)})", "pw->y", "(int)sizeof vl"]
    if st["addr"]:
        leaves.append(f"*&q[{c}]")                  # refuses the alias
    if not st["mod"]:
        leaves += ["u", "w.x"]
    if depth <= 0:
        return rnd.choice(leaves)
    a = alias_expr(rnd, n, depth - 1, st)
    b = alias_expr(rnd, n, depth - 1, st)
    forms = [
        f"({a} + {b})", f"({a} ^ {b})", f"({a} - {b})", f"({a} < {b})",
        f"({a} ? {b} : q[{c}])",                    # ternary
        f"(-{a})", f"(~{a})", f"(int)(unsigned char){a}",
        f"hadd({a}, {b})",                          # direct call
        f"hfp({a}, {b})",                           # call through a pointer
        f"(*hfp)({a}, {b})",                        # indirect call
        f"((int[2]){{{a}, [1] = {b}}})[1]",         # list and designator
        f"((struct pr){{.x = {a}, .y = {b}}}).y",   # member of a literal
        f"(int)sizeof q[{c}]",
        f"({a}, {b})",                              # comma
    ]
    if st["left"]:
        st["left"] = 0
        forms = [f"(u++, {a})", f"(++u, {b})", f"(--u, {a})", f"(u--, {b})",
                 f"(w.x = {a})", f"(u += {a})"]
    return rnd.choice(forms)


def alias_full(rnd, n, depth, addr):
    mod = rnd.random() < 0.4
    return alias_expr(rnd, n, depth, {"mod": mod, "left": int(mod), "addr": addr})


def alias_stmts(rnd, n, depth, out, ind, addr):
    """Statements of every kind reading q; loop counters are per depth,
    so a nested loop never resets the one around it."""
    for _ in range(rnd.randint(2, 4)):
        e = alias_full(rnd, n, 2, addr)
        kind = rnd.randrange(8 if depth > 0 else 2)
        d = f"d{depth}"
        if kind < 2:
            out.append(f"{ind}s = s * 31u + (unsigned){e};")
        elif kind == 2:
            out.append(f"{ind}if ({e} > q[{rnd.randrange(n)}])")
            out.append(f"{ind}   s ^= 0x5Au;")
            out.append(f"{ind}else")
            out.append(f"{ind}   s += (unsigned)q[{rnd.randrange(n)}];")
        elif kind == 3:
            out.append(f"{ind}for ({d} = 0; {d} < {rnd.randint(1, 3)}; {d}++) {{")
            alias_stmts(rnd, n, depth - 1, out, ind + "   ", addr)
            out.append(f"{ind}}}")
        elif kind == 4:
            out.append(f"{ind}{d} = 0;")
            out.append(f"{ind}while ({d}++ < {rnd.randint(1, 3)})")
            out.append(f"{ind}   s = s * 7u + (unsigned){e};")
        elif kind == 5:
            out.append(f"{ind}{d} = 0;")
            out.append(f"{ind}do {{")
            alias_stmts(rnd, n, depth - 1, out, ind + "   ", addr)
            out.append(f"{ind}}} while (++{d} < {rnd.randint(1, 3)});")
        elif kind == 6:
            out.append(f"{ind}switch (({e}) & 3) {{")
            out.append(f"{ind}case 0:")
            out.append(f"{ind}   s += (unsigned)q[{rnd.randrange(n)}];")
            out.append(f"{ind}   break;")
            out.append(f"{ind}case {rnd.randint(1, 3)}:")
            out.append(f"{ind}   {{")
            alias_stmts(rnd, n, depth - 1, out, ind + "      ", addr)
            out.append(f"{ind}   }}")
            out.append(f"{ind}   /* fallthrough */")
            out.append(f"{ind}default:")
            out.append(f"{ind}   s ^= 3u;")
            out.append(f"{ind}}}")
        else:
            out.append(f"{ind}{{")
            out.append(f"{ind}   int t = {e};")
            out.append(f"{ind}   s = s * 31u + (unsigned)t;")
            out.append(f"{ind}}}")


def walk_alias(rnd):
    """A pointer to a compound literal of side-effect-free values, in a
    block of its own (a loop body or a compound statement), read only at
    constant indices.  Lowering keeps no storage for such an alias and
    reads its values as constants, once it has walked every statement
    after it and found no other use; the reads sit in every expression
    and statement kind, so a kind the walk misjudges reads nothing."""
    n = rnd.randint(2, 5)
    items = [rnd.choice(["v0", "v1", str(rnd.randint(-30, 30))]) for _ in range(n)]
    loop = rnd.random() < 0.5
    body = ["   int v0 = k, v1 = k + 3, d0, d1, d2;",
            "   int u = k - 2;",
            "   unsigned s = 0u;",
            "   struct pr w = {1, 2}, *pw = &w;",
            "   int vl[(k & 3) + 1];                 /* sizeof vl is no constant */"]
    ind = "      "
    if loop:
        body.append(f"   int j;\n   for (j = 0; j < {rnd.randint(1, 3)}; j++) {{")
    else:
        body.append("   {")
    body.append(f"{ind}int *q = (int[]){{{', '.join(items)}}};")
    # Now and then an address of an element, which needs the storage
    # the alias does not have: lowering must give it some after all.
    alias_stmts(rnd, n, 2, body, ind, rnd.random() < 0.2)
    body.append("   }")
    body.append("   return (int)(s & 0x3FFFFFFFu) + u + w.x;")
    return "\n".join(body)


ALIAS_DEFS = """struct pr { int x, y; };

static int hadd(int a, int b)
{
   return (a & 0xFFFF) + (b & 0xFF);
}

static int (*volatile hfp)(int, int) = hadd;

"""


def make_case(rnd):
    pick = rnd.random()
    if pick < 0.35:
        inner = walk_array(rnd, rnd.randint(3, 8))
    elif pick < 0.6:
        return "static volatile int k;\n\n" + walk_struct(rnd) + "\n"
    elif pick < 0.8:
        return ("static volatile int k;\n\n" + ALIAS_DEFS + "int test_main(void)\n{\n"
                + walk_alias(rnd) + "\n}\n")
    else:
        inner = walk_matrix(rnd)
    return ("static volatile int k;\n\nint test_main(void)\n{\n"
            + inner + "\n}\n")


def host_expect(text):
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        (d / "c.c").write_text(text)
        (d / "m.c").write_text(
            "#include <stdio.h>\nextern int test_main(void);\n"
            "int main(void){printf(\"%d\\n\", test_main());return 0;}\n")
        vals = []
        for cc in (["gcc", "-O0"], ["clang", "-O0"]):
            r = subprocess.run(
                cc + ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w",
                      "-o", str(d / "a.out"), str(d / "c.c"), str(d / "m.c")],
                capture_output=True)
            if r.returncode != 0:
                return None
            try:
                p = subprocess.run([str(d / "a.out")], capture_output=True, timeout=10)
            except subprocess.TimeoutExpired:
                return None
            if p.returncode != 0:
                return None
            vals.append(int(p.stdout.split()[0]) & 0xFFFFFFFF)
    return vals[0] if len(set(vals)) == 1 else None


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 40
    rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 1)
    DRAFT_DIR.mkdir(exist_ok=True)
    made = 0
    for _ in range(count * 4):
        if made >= count:
            break
        text = make_case(rnd)
        expect = host_expect(text)
        if expect is None:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_pw_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} pointer-walk drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
