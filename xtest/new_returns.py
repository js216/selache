# SPDX-License-Identifier: GPL-3.0
# new_returns.py --- fuzz functions with many return paths
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases whose callees return from several places.

isel emits the four-instruction return sequence at every `return` in the
source, and the backend then splices the epilogue -- the callee-saved
restores and the frame teardown -- before each occurrence it recognises,
by fingerprint, in the finished instruction stream.  A return path whose
sequence the fingerprint misses would leave through a delayed jump with
the restores behind it as dead code, and the caller would find its
callee-saved registers holding the callee's values.

Nothing checks that unless the caller is still using those registers, so
each case holds a row of values live across every call and folds them in
afterwards.  The callee is given enough live values of its own to make
the allocator reach past the caller-saved registers in the first place;
a callee that never touches R8 upward saves nothing and proves nothing.

Return paths are placed in the shapes that differ in how the sequence is
reached: straight-line, inside an if, inside a loop, from a switch arm,
and after a goto.

usage: new_returns.py [count] [seed]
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


def callee(rnd, idx, nlive):
    """A function with several returns and enough live values to spill."""
    lets = "\n".join(
        f"   unsigned v{j} = (unsigned)gv[{j % 6}] * {j + 3}u + (unsigned)k;"
        for j in range(nlive))
    total = " + ".join(f"v{j} * {j + 1}u" for j in range(nlive))

    paths = [
        f"   if (k == 0)\n      return {total};",
        f"   if (k == 1) {{\n      unsigned t = {total};\n"
        f"      return t * 3u + 1u;\n   }}",
        f"   for (i = 0; i < 3; i++)\n      if (k == 2 + i)\n"
        f"         return {total} + (unsigned)i;",
        f"   switch (k) {{\n   case 5:\n      return {total} + 5u;\n"
        f"   case 6:\n      return {total} * 7u;\n   default:\n      break;\n   }}",
        f"   if (k == 7)\n      goto late;",
    ]
    rnd.shuffle(paths)
    body = "\n".join(paths)

    return f"""static unsigned callee{idx}(int k)
{{
   int i;
{lets}

{body}

   return {total} + 11u;
late:
   return {total} * 13u + 2u;
}}"""


def make_case(rnd):
    ncal = rnd.randint(1, 3)
    nlive = rnd.randint(4, 9)
    fns = "\n\n".join(callee(rnd, c, nlive) for c in range(ncal))

    nheld = rnd.randint(5, 9)
    held = "\n".join(
        f"   unsigned h{j} = (unsigned)gv[{j % 6}] * {j * 7 + 1}u;"
        for j in range(nheld))
    calls = "\n".join(
        f"   acc = acc * 31u + callee{rnd.randrange(ncal)}({k});"
        for k in range(9))
    fold = "\n".join(f"   acc = acc * 31u + h{j} * {j + 1}u;" for j in range(nheld))

    vals = ", ".join(str(rnd.randint(-90, 90)) for _ in range(6))
    return f"""static volatile int gv[6] = {{{vals}}};

{fns}

int test_main(void)
{{
   unsigned acc = 0u;
{held}

{calls}

   /* Held across every call above: a missed epilogue shows up here. */
{fold}
   return (int)(acc & 0x3FFFFFFFu);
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
    for _ in range(count * 4):
        if made >= count:
            break
        text = make_case(rnd)
        expect = host_expect(text)
        if expect is None:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_rt_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} return-path drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
