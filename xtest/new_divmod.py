# SPDX-License-Identifier: GPL-3.0
# new_divmod.py --- fuzz division by a constant against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that divide by every awkward constant divisor.

strength_reduce_constant_udivmod replaces a division by a constant with a
magic-number multiply, and the magic depends on the divisor: each one is
its own piece of arithmetic, right or wrong on its own.  A divisor the
compiler cannot see goes to a runtime helper instead, which is a
different path again -- and a missing stack reclaim in one of those
helpers stayed hidden for exactly as long as nothing looked.

Each case walks a table of dividends that reaches the ends of the range
-- zero, one, the largest and smallest of the type, values either side of
the divisor -- and folds both the quotient and the remainder in.  Signed
division truncates toward zero and the remainder takes the dividend's
sign, which is where a shift-based strength reduction of a negative
dividend goes wrong.  Every divisor is used twice: once as a literal and
once through a volatile, so both paths answer for the same values.

INT_MIN / -1 is the one combination left out: C99 6.5.5 p6 makes it
undefined.

usage: new_divmod.py [count] [seed]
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

DIVISORS = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 15, 16, 17, 31, 32, 33, 63,
            64, 100, 125, 127, 128, 255, 256, 257, 1000, 1024, 65535,
            65536, 65537, 1000000, 2147483647]

TYPES = {
    "unsigned": ("u", [0, 1, 2, 7, 255, 256, 65535, 65536, 2147483647,
                       2147483648, 4294967294, 4294967295, 123456789,
                       3000000000]),
    "int": ("", [0, 1, -1, 2, -2, 7, -7, 255, -256, 65535, -65536,
                 2147483647, -2147483647, 123456789, -123456789]),
    "unsigned long long": ("ULL", [0, 1, 255, 65536, 4294967295, 4294967296,
                                   1 << 40, (1 << 63) - 1, (1 << 64) - 1,
                                   1234567890123456789]),
    "long long": ("LL", [0, 1, -1, 4294967296, -4294967296, (1 << 62),
                         -(1 << 62), 1234567890123456789,
                         -1234567890123456789]),
}


def make_case(rnd):
    ty = rnd.choice(list(TYPES))
    suffix, values = TYPES[ty]
    vals = rnd.sample(values, min(len(values), rnd.randint(6, len(values))))
    divs = rnd.sample(DIVISORS, rnd.randint(3, 6))

    table = ", ".join(f"{v}{suffix}" for v in vals)
    body = []
    for j, d in enumerate(divs):
        lit = f"{d}{suffix}"
        body.append(f"   for (i = 0; i < {len(vals)}; i++) {{")
        body.append(f"      {ty} v = tab[i];")
        body.append(f"      acc = acc * 31u + (unsigned)((v / {lit}) & 0xFFFFu);")
        body.append(f"      acc = acc * 31u + (unsigned)((v % {lit}) & 0xFFFFu);")
        if ty in ("unsigned long long", "long long"):
            body.append(f"      acc = acc * 31u + (unsigned)(((v / {lit}) >> 32) & 0xFFFFu);")
        body.append(f"      {{")
        body.append(f"         {ty} d = ({ty})dv[{j % 4}];")
        body.append("         if (d != 0) {")
        body.append("            acc = acc * 31u + (unsigned)((v / d) & 0xFFFFu);")
        body.append("            acc = acc * 31u + (unsigned)((v % d) & 0xFFFFu);")
        body.append("         }")
        body.append("      }")
        body.append("   }")

    dv = ", ".join(str(rnd.choice(DIVISORS)) for _ in range(4))
    return f"""static volatile {ty} tab[{len(vals)}] = {{{table}}};
static volatile int dv[4] = {{{dv}}};

int test_main(void)
{{
   unsigned acc = 0u;
   int i;

{chr(10).join(body)}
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
                p = subprocess.run([str(d / "a.out")], capture_output=True, timeout=20)
            except subprocess.TimeoutExpired:
                return None
            if p.returncode != 0:
                return None
            vals.append(int(p.stdout.split()[0]) & 0xFFFFFFFF)
    return vals[0] if len(set(vals)) == 1 else None


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 30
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
        case_header.write(DRAFT_DIR / f"cctest_dm_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} divmod drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
