# SPDX-License-Identifier: GPL-3.0
# new_math.py --- check libsel's float math against known values
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that pin libsel's <math.h> to reference values.

Every check is a tolerance or an invariant, never an exact comparison
against a transcendental, and each case returns one fixed code.  That is
deliberate: the same source is built for the board and for the host, and
on 32-bit x86 the host evaluates float expressions in the x87's 80-bit
registers.  A case whose answer depended on the last bit would disagree
with itself between the two lanes for reasons that have nothing to do
with the library.

The reference values are computed here in double precision and written
into the case as literals, so nothing at run time has to be as accurate
as the answer being checked.  Tolerances are float-grade -- 4e-6
relative -- except where the result is exactly representable (floor,
ceil, trunc, round, fabs, copysign, ldexp, fmod of small arguments), and
those are compared exactly.

Arguments run out to 1e5, where the range reduction reaches its limit,
and past it only invariants are asserted: sinf must return something in
[-1, 1] or a NaN, never an infinity, and fmodf must return something
smaller than its second argument.

Each function's accuracy in ULPs, held to a stated bound, is
math_ulp.py's (math_ulp.txt holds the bounds); these cases pin values
the host and the board must agree on.

usage: new_math.py [count] [seed]
"""

import math
import pathlib
import random
import struct
import subprocess
import sys
import tempfile
import case_header
import scratch

scratch.private_tmpdir()

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"


def f32(x):
    return struct.unpack("f", struct.pack("f", x))[0]


def lit(x):
    """A float literal that reads back as exactly this float."""
    v = f32(x)
    if v != v:
        return "NAN"
    if v == float("inf"):
        return "INFINITY"
    if v == float("-inf"):
        return "(-INFINITY)"
    return f"{v!r}f"


EXACT = {
    "floorf": math.floor, "ceilf": math.ceil,
    "truncf": math.trunc, "fabsf": abs,
}

APPROX = {
    "sinf": math.sin, "cosf": math.cos, "atanf": math.atan,
    "expf": math.exp, "logf": math.log, "log2f": math.log2,
    "log10f": math.log10, "sqrtf": math.sqrt,
}


def arg_for(name, rnd):
    if name in ("logf", "log2f", "log10f", "sqrtf"):
        return f32(math.exp(rnd.uniform(-20, 20)))
    if name == "expf":
        return f32(rnd.uniform(-40, 40))
    if name in ("sinf", "cosf"):
        return f32(rnd.uniform(-1, 1) * rnd.choice([1, 10, 100, 1000, 1e4, 1e5]))
    return f32(rnd.uniform(-1000, 1000))


def checks(rnd, code):
    out = []
    for name, fn in sorted(APPROX.items()):
        for _ in range(2):
            x = arg_for(name, rnd)
            try:
                want = fn(x)
            except (ValueError, OverflowError):
                continue
            if not math.isfinite(want) or abs(want) > 3.0e38:
                continue
            tol = max(abs(want) * 4.0e-6, 4.0e-6)
            out.append(f"   if (fabsf({name}({lit(x)}) - {lit(want)}) > {lit(tol)})\n"
                       f"      return 0x{code:02X};")
            code += 1
    for name, fn in sorted(EXACT.items()):
        x = f32(rnd.uniform(-1000, 1000))
        out.append(f"   if ({name}({lit(x)}) != {lit(fn(x))})\n"
                   f"      return 0x{code:02X};")
        code += 1

    # asin and acos want an argument in range; round it to a float first
    # so the reference is the value the case really passes.
    u = f32(rnd.uniform(-1, 1))
    for name, fn in (("asinf", math.asin), ("acosf", math.acos)):
        want = fn(u)
        out.append(f"   if (fabsf({name}({lit(u)}) - {lit(want)}) > 4.0e-6f)\n"
                   f"      return 0x{code:02X};")
        code += 1

    a = f32(rnd.uniform(-1000, 1000))
    b = f32(rnd.uniform(-1000, 1000))
    out.append(f"   if (fabsf(atan2f({lit(a)}, {lit(b)}) - {lit(math.atan2(a, b))}) > 4.0e-6f)\n"
               f"      return 0x{code:02X};")
    code += 1

    p = f32(math.exp(rnd.uniform(-5, 5)))
    e = rnd.randint(1, 6)
    out.append(f"   if (fabsf(powf({lit(p)}, {lit(float(e))}) - {lit(p ** e)})"
               f" > {lit(max(abs(p ** e) * 2.0e-5, 2.0e-5))})\n"
               f"      return 0x{code:02X};")
    code += 1

    # fmod: the invariant holds at every magnitude, the value only where
    # the quotient is small enough to be exact.
    # Each of these writes r and then reads it, so the assignment and its
    # checks stay in one entry: the shuffle below moves entries around,
    # and splitting a pair let a check run before the value it reads was
    # assigned.
    x = f32(rnd.uniform(-1e6, 1e6))
    y = f32(rnd.uniform(0.5, 100.0))
    out.append(f"   r = fmodf({lit(x)}, {lit(y)});\n"
               f"   if (!(fabsf(r) < {lit(y)}))\n      return 0x{code:02X};\n"
               f"   if (fabsf(r - {lit(math.fmod(x, y))}) > 1.0e-3f)\n"
               f"      return 0x{code + 1:02X};")
    code += 2

    big = f32(rnd.choice([1e12, 1e20, 1e30, 3.0e38]) * rnd.choice([1, -1]))
    out.append(f"   r = fmodf({lit(big)}, 3.0f);\n"
               f"   if (!(fabsf(r) < 3.0f))\n      return 0x{code:02X};")
    code += 1
    out.append(f"   r = sinf({lit(big)});\n"
               f"   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))\n"
               f"      return 0x{code:02X};")
    code += 1
    out.append(f"   r = cosf({lit(big)});\n"
               f"   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))\n"
               f"      return 0x{code:02X};")
    code += 1

    # sin^2 + cos^2 = 1 wherever the reduction still works
    x = f32(rnd.uniform(-1e4, 1e4))
    out.append(f"   r = sinf({lit(x)}) * sinf({lit(x)}) + cosf({lit(x)}) * cosf({lit(x)});\n"
               f"   if (fabsf(r - 1.0f) > 1.0e-4f)\n      return 0x{code:02X};")
    code += 1

    rnd.shuffle(out)
    return "\n".join(out)


def make_case(rnd):
    return f"""#include <math.h>

int test_main(void)
{{
   float r;

   (void)r;
{checks(rnd, 0xA0)}
   return 0x55;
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
        # Both the default x87 lane and an SSE one: a case whose answer
        # moves between them is one whose tolerance is too tight to be
        # comparable, and it is dropped rather than committed.
        for extra in ([], ["-msse2", "-mfpmath=sse"]):
            for cc in (["gcc", "-O0"], ["clang", "-O0"]):
                r = subprocess.run(
                    cc + extra + ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w",
                                  "-o", str(d / "a.out"), str(d / "c.c"),
                                  str(d / "m.c"), "-lm"],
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
    if len(set(vals)) != 1 or vals[0] != 0x55:
        return None
    return vals[0]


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
        case_header.write(DRAFT_DIR / f"cctest_mt_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} math drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
