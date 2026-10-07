# SPDX-License-Identifier: GPL-3.0
# new_float.py --- generate float draft cases judged against CCES, not the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases whose answer is a float bit pattern.

The rest of the corpus takes its `@expect` from gcc and clang on x86, and
that is the wrong oracle for float: SHARC single precision is not the
host's, x87 carries excess precision, and denormal handling differs.  So
float arithmetic is largely absent from the corpus, and the place a
compiler most easily gets it wrong -- folding an expression at compile
time in a wider precision than the target computes it in at run time --
is not covered at all.

These cases are judged SHARC against SHARC instead.  The same program is
built by cc21k and by selcc, both run on the board, and the two answers
compared bit for bit.  Nothing about x86 enters, so the comparison is
exact and a disagreement is a real difference between the two compilers.

Each case returns the bit pattern of its result through a union, so a
one-ulp difference shows up rather than being rounded away by a
comparison.  Chains mix operations that a compiler is tempted to fold
with operations it cannot, which is what makes a precision mismatch
between the folder and the hardware visible.

usage: new_float.py [count] [seed]
"""

import pathlib
import random
import sys
import case_header

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"

# Values chosen so chains stay in range but still land on bits that need
# rounding: thirds and sevenths are not representable, the large and small
# ones push toward overflow and underflow.
LITS = ["1.0f", "0.5f", "3.0f", "7.0f", "0.1f", "1.0f/3.0f", "2.5e10f",
        "1.0e-10f", "-1.5f", "0.333333343f", "16777217.0f", "1.1920929e-7f"]


def expr(rnd, depth, vars_):
    if depth <= 0 or rnd.random() < 0.3:
        if vars_ and rnd.random() < 0.5:
            return rnd.choice(vars_)
        return rnd.choice(LITS)
    # No division.  SHARC has no divide instruction: it approximates with a
    # reciprocal seed and Newton-Raphson, which lands one ulp off the
    # correctly rounded result.  A compiler that folds the division emits the
    # IEEE answer and one that leaves it to run time emits the hardware's, so
    # two compilers differ whenever they fold different amounts of the same
    # expression -- both legal, and it drowns the signal this generator
    # exists to carry.
    op = rnd.choice(["+", "-", "*"])
    a = expr(rnd, depth - 1, vars_)
    b = expr(rnd, depth - 1, vars_)
    return f"({a} {op} {b})"


def make_case(rnd):
    n = rnd.randint(2, 6)
    lines, vars_ = [], []
    for i in range(n):
        name = f"t{i}"
        kind = rnd.randint(0, 5)
        if kind == 0 and vars_:
            # int round trip: truncation toward zero, then back
            src = rnd.choice(vars_)
            lines.append(f"   int i{i} = (int)({src});")
            lines.append(f"   float {name} = (float)i{i};")
        elif kind == 1 and vars_:
            # a comparison the compiler can fold only if it models the
            # target's precision
            a, b = rnd.choice(vars_), expr(rnd, 2, vars_)
            lines.append(f"   float {name} = ({a} < {b}) ? {a} : {b};")
        elif kind == 2 and vars_:
            src = rnd.choice(vars_)
            lines.append(f"   float {name} = -({src});")
        else:
            lines.append(f"   float {name} = {expr(rnd, rnd.randint(1, 3), vars_)};")
        vars_.append(name)
    acc = " + ".join(vars_)
    return f"""union FB {{
   float f;
   unsigned u;
}};

int test_main(void)
{{
   union FB k;
{chr(10).join(lines)}
   k.f = {acc};
   return (int)k.u;
}}
"""


PLACEHOLDER = """\
/* @expect 0x0 -- PLACEHOLDER, not an answer.
   This case is judged cces against sel on the board: the same program
   built by cc21k and by selcc, both run, the two answers compared.
   Fill @expect from the cc21k run before promoting it to cases/.  Put
   it through the sel-only sweep as it stands and it is compared against
   0 -- most such cases then fail, and the ones that happen to return 0
   pass for no reason. */
"""


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 40
    rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 1)
    DRAFT_DIR.mkdir(exist_ok=True)
    for _ in range(count):
        stem = f"{rnd.getrandbits(32):08x}"
        # @expect is a placeholder: fill it from the cc21k run, then build
        # the sel lane against it.
        case_header.write(DRAFT_DIR / f"cctest_fl_{stem}.c",
                          PLACEHOLDER + make_case(rnd))
    print(f"wrote {count} float drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
