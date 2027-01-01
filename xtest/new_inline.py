# SPDX-License-Identifier: GPL-3.0
# new_inline.py --- fuzz the static-function inliners
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases full of small static functions.

Two AST passes inline static callees.  inline_simple_static_fns takes
only functions whose body is exactly `return expr;` with expr and the
arguments side-effect-free, at most four call sites, in a unit of at
most sixteen functions -- so a first draft of this generator, whose
callees all bumped a counter, removed exactly one call out of eleven.
The callees here are shaped to qualify.

What can still go wrong once a body is copied to the call site is the
parameter conversion that the call would have performed.  Every pure
callee therefore takes narrow unsigned parameters and is handed values
too wide for them, so an inlined body that reads the argument untruncated
gives a different answer.  Unsigned only: narrowing to a signed type is
implementation-defined, and a divergence there would not be a bug.

Alongside them are callees that do have side effects, called from the
right operand of && and ||, from a ternary arm and from a switch arm.
Those must not be inlined onto a path that should not run; each bumps a
counter it owns, so a body moved onto the wrong path shows up even when
its value would have matched.

usage: new_inline.py [count] [seed]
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


NARROW = ["unsigned char", "unsigned short", "unsigned int"]


def make_case(rnd):
    # At most sixteen functions in the unit, or the inliner narrows to its
    # csmith-specific shapes and stops looking at these.
    npure = rnd.randint(3, 5)  # pure_sig is still used to keep the types varied
    nimp = rnd.randint(2, 3)
    fns = []
    pure_sig = []
    for k in range(npure):
        ta, tb = rnd.choice(NARROW), rnd.choice(NARROW)
        pure_sig.append((ta, tb))
        expr = rnd.choice([
            f"(unsigned)a * {rnd.randint(2, 9)}u + (unsigned)b",
            f"((unsigned)a ^ (unsigned)b) + ((unsigned)a & (unsigned)b) * {rnd.randint(1, 7)}u",
            # The `a > b` guard makes the result non-negative but not the
            # subtraction: 1729921787 - -902218767 overflows an int
            # long before the ternary sees it.  Subtract unsigned.
            f"(a > b ? (unsigned)a - (unsigned)b : (unsigned)b - (unsigned)a)"
            f" * {rnd.randint(1, 5)}u",
            f"((unsigned)a << {rnd.randint(1, 7)}) | (unsigned)b",
        ])
        fns.append(f"static unsigned p{k}({ta} a, {tb} b)\n{{\n   return {expr};\n}}")

    for k in range(nimp):
        fns.append(f"""static unsigned q{k}(int a, int b)
{{
   calls[{k}]++;
   /* Unsigned: the comparison orders the operands but the int
      subtraction still overflows when they straddle zero. */
   if (a > b)
      return (unsigned)a - (unsigned)b;
   return ((unsigned)b - (unsigned)a) * {rnd.randint(2, 5)}u;
}}""")

    sites = []
    # Four call sites at most per pure callee, or it stops qualifying.
    for k in range(npure):
        for _ in range(rnd.randint(1, 4)):
            a = f"wide[{rnd.randint(0, 5)}]"
            b = f"wide[{rnd.randint(0, 5)}]"
            # No cast at the call site: the narrowing is the parameter
            # conversion, which is exactly what an inlined body has to keep.
            sites.append(f"   acc = acc * 31u + p{k}({a}, {b});")
    for k in range(nimp):
        pick = rnd.randint(0, 3)
        a = f"(int)wide[{rnd.randint(0, 5)}]"
        b = f"(int)wide[{rnd.randint(0, 5)}]"
        g = f"gv[{rnd.randint(0, 5)}]"
        if pick == 0:
            sites.append(f"   if ({g} > 0 && q{k}({a}, {b}) > 100u)\n"
                         f"      acc = acc * 31u + 1u;")
        elif pick == 1:
            sites.append(f"   if ({g} < 0 || q{k}({a}, {b}) > 50u)\n"
                         f"      acc = acc * 31u + 2u;")
        elif pick == 2:
            sites.append(f"   acc = acc * 31u + ({g} > 0 ? q{k}({a}, {b}) : 3u);")
        else:
            sites.append(f"   switch ({g} & 1) {{\n   case 0:\n"
                         f"      acc = acc * 31u + q{k}({a}, {b});\n"
                         f"      break;\n   default:\n      acc += 4u;\n"
                         f"      break;\n   }}")
    rnd.shuffle(sites)
    body = "\n".join(sites)

    gvals = ", ".join(str(rnd.randint(-40, 40)) for _ in range(6))
    # Wider than any of the narrow parameter types, so the conversion on
    # the way in is observable.
    wvals = ", ".join(str(rnd.randint(0, 4000000000)) + "u" for _ in range(6))
    return """static volatile int gv[6] = {%s};
static volatile unsigned wide[6] = {%s};
static unsigned calls[%d];

%s

int test_main(void)
{
   unsigned acc = 0u;
   int i;

%s
   for (i = 0; i < %d; i++)
      acc = acc * 31u + calls[i];
   return (int)(acc & 0x3FFFFFFFu);
}
""" % (gvals, wvals, nimp, "\n\n".join(fns), body, nimp)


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
        case_header.write(DRAFT_DIR / f"cctest_il_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} inliner drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
