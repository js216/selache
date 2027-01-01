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


def make_case(rnd):
    pick = rnd.random()
    if pick < 0.45:
        inner = walk_array(rnd, rnd.randint(3, 8))
    elif pick < 0.75:
        return "static volatile int k;\n\n" + walk_struct(rnd) + "\n"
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
