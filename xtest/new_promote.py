# SPDX-License-Identifier: GPL-3.0
# new_promote.py --- generate integer promotion / widening draft cases
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that push narrow integers through promotion and on into
64 bits.

The corpus missed a live miscompile here: `~x` where x is a `uint8_t` has
the type of the *promoted* operand (C99 6.5.3.3 p4), and 6.3.1.1 p2
promotes any unsigned type narrower than int to *signed* int -- so the
result is a negative int.  selcc kept it unsigned, and widening to
int64_t zero-extended while `>>` shifted in zeros.  Spelling the same
type `unsigned char` worked, because the bug was a typedef left
unresolved before promotion.

Two things made that invisible.  The hand-written cases mostly use the
plain spellings, and csmith's do reach 64 bits through transparent_crc
but rarely leave a *negative* promoted value there.  So the shapes here
are deliberate: a narrow value, a unary operator that makes it negative,
and then something that can only be right if the type is signed --
widening to 64 bits, an arithmetic right shift, a division, or a
comparison against zero.

Everything stays inside defined behaviour: no shift count reaches the
width, no signed overflow, no division by zero, and the extreme values
that would make `-x` overflow are left out.

usage: new_promote.py [count] [seed]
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

# Both spellings of each width: the stdint typedef, which is what broke, and
# the plain one, which did not -- a case that mixes them catches a fix that
# only works for one.
NARROW = [
    ("uint8_t", 0, 255), ("unsigned char", 0, 255),
    ("int8_t", -128, 127), ("signed char", -128, 127),
    ("uint16_t", 0, 65535), ("unsigned short", 0, 65535),
    ("int16_t", -32768, 32767), ("short", -32768, 32767),
]


def decl(rnd, i):
    ty, lo, hi = rnd.choice(NARROW)
    return ty, f"v{i}", rnd.randint(lo, hi)


def observation(rnd, name, k):
    """An expression whose answer depends on the promoted type's signedness."""
    unary = rnd.choice(["~", "-"])
    e = f"({unary}{name})"
    kind = rnd.randint(0, 4)
    if kind == 0:
        return f"   w = {e};\n   acc += (int)((w >> 32) & 0xFFFFFFFF) * {k};"
    if kind == 1:
        return f"   acc += (int)({e} >> {rnd.randint(1, 15)}) * {k};"
    if kind == 2:
        return f"   acc += (({e}) < 0 ? 1 : 0) * {k};"
    if kind == 3:
        return f"   acc += (int)({e} / {rnd.randint(2, 9)}) * {k};"
    return f"   w = (int64_t){e};\n   acc += (int)(w & 0xFFFF) * {k};"


def make_case(rnd):
    n = rnd.randint(2, 5)
    decls, obs = [], []
    for i in range(n):
        ty, name, val = decl(rnd, i)
        decls.append(f"static {ty} {name} = {val};")
        obs.append(observation(rnd, name, i * 3 + 1))
    return """#include <stdint.h>

%s

int test_main(void)
{
   int64_t w;
   int acc = 0;
%s
   return acc;
}
""" % ("\n".join(decls), "\n".join(obs))


def host_expect(text):
    """The value gcc -O0, gcc -O2 and clang -O0 all agree on, or None."""
    vals = []
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        (d / "c.c").write_text(text)
        (d / "m.c").write_text(
            "#include <stdio.h>\nextern int test_main(void);\n"
            "int main(void){printf(\"%d\\n\", test_main());return 0;}\n")
        for cc in (["gcc", "-O0"], ["gcc", "-O2"], ["clang", "-O0"]):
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
    for _ in range(count * 3):
        if made >= count:
            break
        text = make_case(rnd)
        expect = host_expect(text)
        if expect is None:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_pr_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} promotion drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
