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

The void helpers are copied too: one called once with a body of every
statement kind (loops with continue, if and else, a switch with a label
inside a block of an arm and a default, ternaries, comma expressions, a
variable-length array, a nested block, at times a trailing `return;`),
and ones of an assignment or two whose target is made of any expression
kind (calls direct and indirect, a ternary, ++ and --, comma, an
assignment, compound literals with designators, members); a helper
with pointer parameters reads through each form the inliner's
value-only check walks.  The substitution copies each kind its own way,
so one copied wrong shows as a wrong answer.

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


def stmt_helper_body(rnd, depth, out, ind):
    """Statements of every kind the void inliner copies: loops, a switch
    with a label inside a block of its arm and a default, ternaries and
    comma expressions, a variable-length array, a nested block.  No call:
    the inliner takes no helper with one."""
    for _ in range(rnd.randint(2, 4)):
        kind = rnd.randrange(9 if depth > 0 else 3)
        d = f"d{depth}"
        g = f"gs[{rnd.randrange(4)}]"
        if kind == 0:
            out.append(f"{ind}{g} = {g} * 31u + (a > b ? a - b : b - a);")
        elif kind == 1:
            out.append(f"{ind}{g} += (a ^= {rnd.randint(1, 99)}u, a + b);")
        elif kind == 2:
            out.append(f"{ind}v[{rnd.randrange(4)} % n] ^= a + {rnd.randint(1, 9)}u;")
        elif kind == 3:
            out.append(f"{ind}for ({d} = 0; {d} < {rnd.randint(1, 3)}; {d}++) {{")
            out.append(f"{ind}   if (({d} ^ a) & 1u)")
            out.append(f"{ind}      continue;")
            stmt_helper_body(rnd, depth - 1, out, ind + "   ")
            out.append(f"{ind}}}")
        elif kind == 4:
            out.append(f"{ind}{d} = 0;")
            out.append(f"{ind}while ({d} < {rnd.randint(1, 3)}) {{")
            stmt_helper_body(rnd, depth - 1, out, ind + "   ")
            out.append(f"{ind}   {d}++;")
            out.append(f"{ind}}}")
        elif kind == 5:
            out.append(f"{ind}{d} = 0;")
            out.append(f"{ind}do")
            out.append(f"{ind}   {g} -= b & {rnd.randint(1, 15)}u;")
            out.append(f"{ind}while (++{d} < {rnd.randint(1, 3)});")
        elif kind == 6:
            out.append(f"{ind}switch ((a + b) % {rnd.randint(2, 5)}u) {{")
            out.append(f"{ind}case 0:")
            out.append(f"{ind}   {g} += 1u;")
            out.append(f"{ind}   break;")
            out.append(f"{ind}case 1:")
            out.append(f"{ind}   {{")
            out.append(f"{ind}      {g} ^= a;")
            # A label inside the arm's block: the switch reaches it too.
            out.append(f"{ind}   case 2:")
            out.append(f"{ind}      {g} += b;")
            out.append(f"{ind}   }}")
            out.append(f"{ind}   break;")
            out.append(f"{ind}default:")
            out.append(f"{ind}   {g} = {g} * 3u + v[0];")
            out.append(f"{ind}}}")
        elif kind == 7:
            out.append(f"{ind}if (*&a > b + {rnd.randint(0, 9)}u) {{")
            stmt_helper_body(rnd, depth - 1, out, ind + "   ")
            out.append(f"{ind}}} else {{")
            out.append(f"{ind}   {g} ^= *&b;")
            out.append(f"{ind}}}")
        else:
            out.append(f"{ind}{{")
            out.append(f"{ind}   unsigned t = a * {rnd.randint(2, 9)}u;")
            stmt_helper_body(rnd, depth - 1, out, ind + "   ")
            out.append(f"{ind}   {g} += t;")
            out.append(f"{ind}}}")


def stmt_helper(rnd, k):
    body = [f"static void s{k}(unsigned a, unsigned b)", "{",
            "   unsigned n = (a & 3u) + 1u;",
            "   unsigned v[n];",
            "   unsigned d0, d1, d2;", "",
            "   for (d0 = 0; d0 < n; d0++)",
            "      v[d0] = b + d0;"]
    stmt_helper_body(rnd, 2, body, "   ")
    body.append("   gs[0] += v[n - 1u];")
    if rnd.random() < 0.5:
        body.append("   return;")
    body.append("}")
    return "\n".join(body)


# Targets of a helper's one assignment: none names a parameter (the
# inliner takes no other), so any expression an lvalue can be made of.
TARGETS = [
    "tab[pick() & 7u]", "tab[step(gi) & 7u]",    # calls
    "tab[(*fpk)() & 7u]", "tab[(*fps)(gi) & 7u]", # indirect calls
    "*(gi > 2u ? &x1 : &y1)",                    # a ternary
    "tab[(gi++, 2u)]",                           # comma and ++
    "tab[gi-- & 7u]", "tab[++gi & 7u]", "tab[--gi & 7u]",
    "*(gp = &x1)",                               # an assignment
    "*(gp += 0)",                                # a compound assignment
    "((struct pr){.x = 1, .y = 2}).y",           # a compound literal
    "((struct pr){.y = gi, .x = 2}).x",
    "((unsigned[3]){[1] = 5u})[2]",              # ... with a designator
    "pw->y", "(*pw).x",
    "tab[sizeof (char) & 7u]", "tab[-gi & 7u]", "tab[(unsigned char)gi & 7u]",
]


def expr_helper(rnd, k):
    stmts = []
    for _ in range(rnd.randint(1, 2)):
        op = rnd.choice(["=", "+=", "^="])
        stmts.append(f"   {rnd.choice(TARGETS)} {op} a * {rnd.randint(1, 9)}u + b;")
    return f"static void e{k}(unsigned a, unsigned b)\n{{\n" + "\n".join(stmts) + "\n}"


# Pointer parameters read through each form the value-only check walks;
# the inliner takes some (`*(p + 1)`) and refuses the rest.
PTR_BODIES = [
    "*(p + 1) + k", "(k & 1u ? p : q)[1]", "p[1] + k", "*p ^ k",
    "((const unsigned *)p)[0]", "(*ps).y + k", "ps->x - k", "s.x + k",
    "(unsigned)-(int)k + q[0]",
    "*&ps->x + k", "*&(*ps).y", "*&p[1] + k",
    "(unsigned)__builtin_fmaxf((float)(k & 255u), 2.5f)",
]


def ptr_helper(rnd, k):
    return (f"static unsigned r{k}(const unsigned *p, const unsigned *q, "
            f"const struct pr *ps, struct pr s, unsigned k)\n{{\n"
            f"   return {rnd.choice(PTR_BODIES)};\n}}")


def make_case(rnd):
    # At most sixteen functions in the unit, or the inliner narrows to its
    # csmith-specific shapes and stops looking at these.
    npure = rnd.randint(2, 4)  # pure_sig is still used to keep the types varied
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
    # The statement helper is called once (the inliner copies only such a
    # one with statements); the others up to three times.  Arguments are
    # plain locals: the inliners take no argument with a side effect, and
    # reading a volatile is one.
    fns.append(stmt_helper(rnd, 0))
    sites.append(f"   s0(l[{rnd.randint(0, 5)}], l[{rnd.randint(0, 5)}]);")
    nexpr = rnd.randint(1, 2)
    for k in range(nexpr):
        fns.append(expr_helper(rnd, k))
        for _ in range(rnd.randint(1, 3)):
            sites.append(f"   e{k}(l[{rnd.randint(0, 5)}], l[{rnd.randint(0, 5)}]);")
    fns.append(ptr_helper(rnd, 0))
    for _ in range(rnd.randint(1, 2)):
        p, q = rnd.choice(["tab", "&tab[2]", "gs"]), rnd.choice(["tab", "gs"])
        sites.append(f"   acc = acc * 31u + r0({p}, {q}, &gpr, gpr, l[{rnd.randint(0, 5)}]);")
    rnd.shuffle(sites)
    body = "\n".join(sites)

    gvals = ", ".join(str(rnd.randint(-40, 40)) for _ in range(6))
    # Wider than any of the narrow parameter types, so the conversion on
    # the way in is observable.
    wvals = ", ".join(str(rnd.randint(0, 4000000000)) + "u" for _ in range(6))
    return """static volatile int gv[6] = {%s};
static volatile unsigned wide[6] = {%s};
static unsigned calls[%d];
struct pr { unsigned x, y; };
static unsigned gs[4], tab[8], gi = 3u, x1, y1;
static unsigned *gp = &y1;
static struct pr gpr = {5u, 9u}, *pw = &gpr;

static unsigned pick(void)
{
   return gi * 3u;
}

static unsigned (*volatile fpk)(void) = pick;

/* Two statements: no inliner takes it, so a call with an argument
   stays in the helpers' bodies for them to copy. */
static unsigned step(unsigned v)
{
   gs[3] += v;
   return v * 5u + 1u;
}

static unsigned (*volatile fps)(unsigned) = step;

%s

int test_main(void)
{
   unsigned acc = 0u;
   unsigned l[6];
   int i;

   for (i = 0; i < 6; i++)
      l[i] = wide[i];
%s
   for (i = 0; i < %d; i++)
      acc = acc * 31u + calls[i];
   for (i = 0; i < 4; i++)
      acc = acc * 31u + gs[i];
   for (i = 0; i < 8; i++)
      acc = acc * 31u + tab[i];
   acc = acc * 31u + gi + x1 + y1 + gpr.x + gpr.y;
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
