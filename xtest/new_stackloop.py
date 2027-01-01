# SPDX-License-Identifier: GPL-3.0
# new_stackloop.py --- fuzz stack hygiene over many calls
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that make tens of thousands of calls in one frame.

A call that pushes stack arguments and does not reclaim them costs a word
every time, and nothing about any single call looks wrong: the answer is
right, the stack is just one word lower.  It only shows when one
activation makes enough calls to reach something it should not, which on
this part is just under 25000.  That is how the 64-bit divide helper's
missing reclaim stayed hidden -- every corpus case was far too short.

So each case runs a loop of 26000 to 40000 iterations, and each iteration
makes calls that pass arguments past the three that go in registers: the
generated functions take six to twelve, and the body also divides and
takes the remainder of 64-bit values by a divisor the compiler cannot see,
because those become calls to runtime helpers that pass a fourth word on
the stack.

The checksum is folded the usual way, so a case that survives is also
checked for its answer, not just for finishing.

usage: new_stackloop.py [count] [seed]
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


def make_case(rnd):
    nfn = rnd.randint(2, 4)
    fns = []
    calls = []
    for k in range(nfn):
        n = rnd.randint(6, 12)
        params = ", ".join(f"int p{i}" for i in range(n))
        body = "\n".join(f"   acc = acc * 31u + (unsigned)p{i} * {i + 1}u;"
                         for i in range(n))
        fns.append(f"""static unsigned f{k}({params})
{{
   unsigned acc = {k + 1}u;

{body}
   return acc;
}}""")
        args = ", ".join(f"(int)(i + {rnd.randint(0, 40)})" for _ in range(n))
        calls.append(f"      acc = acc * 31u + f{k}({args});")

    iters = rnd.choice([26000, 30000, 40000])
    wide = ""
    if rnd.random() < 0.7:
        wide = ("      {\n"
                "         long long a = gv[i & 3] + i;\n"
                "         long long b = gv[(i + 1) & 3] | 1;\n"
                "         acc = acc * 31u + (unsigned)((a / b) & 0xFFu);\n"
                "         acc = acc * 31u + (unsigned)((a % b) & 0xFFu);\n"
                "      }\n")

    return f"""static volatile long long gv[4] = {{
   {rnd.randint(1 << 40, 1 << 61)}LL, {-rnd.randint(1 << 30, 1 << 50)}LL,
   {rnd.randint(1, 1 << 20)}LL, {rnd.randint(1, 99)}LL
}};

{chr(10).join(fns)}

int test_main(void)
{{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < {iters}; i++) {{
{chr(10).join(calls)}
{wide}   }}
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
                p = subprocess.run([str(d / "a.out")], capture_output=True, timeout=30)
            except subprocess.TimeoutExpired:
                return None
            if p.returncode != 0:
                return None
            vals.append(int(p.stdout.split()[0]) & 0xFFFFFFFF)
    return vals[0] if len(set(vals)) == 1 else None


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 20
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
        case_header.write(DRAFT_DIR / f"cctest_sl2_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} stack-hygiene drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
