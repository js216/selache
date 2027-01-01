# SPDX-License-Identifier: GPL-3.0
# new_stackcall.py --- fuzz a stack parameter's one reload after a call
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases shaped like the fall-through frame-reload bug.

new_abi.py found that peephole deleting the entry spill of an incoming
stack parameter across a call.  A first attempt at a follow-up generator
read every parameter several times and caught nothing: the pass only
fires when a slot has exactly ONE load, and reading a parameter twice
takes the case straight out of its reach.  Checked against the compiler
from before that fix, all sixty of those cases passed.

So the shape here is deliberate rather than random.  Each parameter is
passed on to the callee -- which costs no frame load, the value is still
in the register it arrived in -- and then read exactly once afterwards,
on the far side of a conditional branch.  What varies is everything
else: how many parameters and of what types, the callee's arity and how
much of its body uses registers, and whether the single read sits in an
if body, an else, a loop or a switch arm.

usage: new_stackcall.py [count] [seed]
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

SCALARS = [
    ("int", lambda r: str(r.randint(-30000, 30000))),
    ("unsigned int", lambda r: f"{r.randint(0, 4000000000)}u"),
    ("short", lambda r: str(r.randint(-30000, 30000))),
    ("unsigned char", lambda r: str(r.randint(0, 255))),
    ("long", lambda r: f"{r.randint(-2000000000, 2000000000)}L"),
    ("long long", lambda r: f"{r.randint(-(1 << 62), 1 << 62)}LL"),
]


def fold(ty, name, weight, indent):
    pad = " " * indent
    if ty == "long long":
        return (f"{pad}acc = acc * 31u + (unsigned)((unsigned long long){name}"
                f" & 0xFFFFFFFFu) * {weight}u;\n"
                f"{pad}acc = acc * 31u + (unsigned)((unsigned long long){name}"
                f" >> 32) * {weight}u;")
    return f"{pad}acc = acc * 31u + (unsigned)({name}) * {weight}u;"


def make_case(rnd):
    n = rnd.randint(4, 9)
    kinds = [rnd.choice(SCALARS) for _ in range(n)]
    params = ", ".join(f"{ty} p{i}" for i, (ty, _) in enumerate(kinds))
    names = ", ".join(f"p{i}" for i in range(n))
    # Through a volatile array, not as literals: with constant arguments
    # the whole call chain folds to its answer and the case tests the
    # constant folder instead of the calling convention.  Every value is
    # already in range for the type it is cast back to, so no conversion
    # here is implementation-defined.
    vals = ", ".join(f"{gen(rnd).rstrip('uUlL')}LL" for _, gen in kinds)
    args = ", ".join(f"({ty})gv[{i}]" for i, (ty, _) in enumerate(kinds))

    # The callee takes the same list, so passing the parameters on costs
    # no frame load; its body is long enough to use the registers they
    # were left in.
    sink_body = "\n".join(fold(ty, f"p{i}", (i + 1) * 3, 3)
                          for i, (ty, _) in enumerate(kinds))
    # No fold of the parameters after the branch: the guard's single use
    # of each is the recursive call's argument list, and that one load is
    # what the pass keys on.  Folding them here as well gives the slot two
    # loads and takes the case right back out of reach -- sixty cases that
    # did exactly that all passed against the compiler from before the fix.
    shape = rnd.randint(0, 2)
    if shape == 0:
        guarded = (f"   if (depth > 0)\n"
                   f"      acc = acc * 31u + probe(depth - 1, {names});")
    elif shape == 1:
        guarded = (f"   if (depth <= 0)\n      acc += 1u;\n   else\n"
                   f"      acc = acc * 31u + probe(depth - 1, {names});")
    else:
        guarded = (f"   switch (depth) {{\n   case 0:\n      acc += 2u;\n"
                   f"      break;\n   default:\n"
                   f"      acc = acc * 31u + probe(depth - 1, {names});\n"
                   f"      break;\n   }}")

    return f"""static volatile long long gv[{n}] = {{{vals}}};

static unsigned sink({params})
{{
   unsigned acc = 1u;

{sink_body}
   acc = acc * 31u + (acc >> 3);
   return acc;
}}

static unsigned probe(int depth, {params})
{{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink({names}) + (unsigned)depth;

{guarded}
   return acc;
}}

int test_main(void)
{{
   return (int)(probe({rnd.randint(1, 3)}, {args}) & 0x3FFFFFFFu);
}}
"""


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
    for _ in range(count * 6):
        if made >= count:
            break
        text = make_case(rnd)
        expect = host_expect(text)
        if expect is None:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_sc_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} stack-across-call drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
