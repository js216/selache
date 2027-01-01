# SPDX-License-Identifier: GPL-3.0
# new_pressure.py --- fuzz values live across chained calls
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that hold more live values than there are registers.

Before a call the allocator migrates every live caller-saved value into a
free callee-saved register.  There are ten of those, and when they run
out it spills to the frame instead -- a path its own comment records as
having gone wrong before, reloading zero instead of the stored value
once several calls were chained back to back.

So each case holds ten to twenty values live across a chain of three to
six calls, which is more than the callee-saved set can absorb, and folds
every one of them in afterwards.  Some of the held values are 64-bit, so
a pair has to survive as a pair.  The callees are given real bodies:
one that returns a constant leaves the caller's registers alone and
tests nothing.

usage: new_pressure.py [count] [seed]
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
    nlive = rnd.randint(10, 20)
    ncall = rnd.randint(3, 6)
    wide = {j for j in range(nlive) if rnd.random() < 0.3}

    decls = []
    for j in range(nlive):
        if j in wide:
            decls.append(f"   unsigned long long h{j} = (unsigned long long)gv[{j % 6}]"
                         f" * {j * 1000003 + 7}ULL + {rnd.randint(1, 1 << 40)}ULL;")
        else:
            decls.append(f"   unsigned h{j} = (unsigned)gv[{j % 6}] * {j * 7 + 1}u;")

    calls = "\n".join(
        f"   acc = acc * 31u + churn(gv[{c % 6}] + {c}, gv[{(c + 2) % 6}]);"
        for c in range(ncall))

    fold = []
    for j in range(nlive):
        if j in wide:
            fold.append(f"   acc = acc * 31u + (unsigned)(h{j} & 0xFFFFFFFFu) * {j + 1}u;")
            fold.append(f"   acc = acc * 31u + (unsigned)(h{j} >> 32) * {j + 1}u;")
        else:
            fold.append(f"   acc = acc * 31u + h{j} * {j + 1}u;")

    vals = ", ".join(str(rnd.randint(-90, 90)) for _ in range(6))
    return """static volatile int gv[6] = {%s};

static unsigned churn(int a, int b)
{
   /* Uses enough registers that the caller cannot leave anything of its
      own lying in one. */
   unsigned x0 = (unsigned)a * 3u + (unsigned)b;
   unsigned x1 = x0 ^ ((unsigned)a << 5);
   unsigned x2 = x1 + (unsigned)b * 11u;
   unsigned x3 = x2 ^ (x1 >> 3);
   unsigned x4 = x3 + x0 * 7u;
   unsigned x5 = x4 ^ (x2 << 2);

   return x0 + x1 * 2u + x2 * 3u + x3 * 5u + x4 * 7u + x5 * 11u;
}

int test_main(void)
{
   unsigned acc = 0u;
%s

%s

%s
   return (int)(acc & 0x3FFFFFFFu);
}
""" % (vals, "\n".join(decls), calls, "\n".join(fold))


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
        case_header.write(DRAFT_DIR / f"cctest_rp_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} register-pressure drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
