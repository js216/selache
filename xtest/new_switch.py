# SPDX-License-Identifier: GPL-3.0
# new_switch.py --- fuzz switch dispatch against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases built around switch statements.

Only 48 of 3201 corpus cases contained a switch at all, and none of them
pushed on the shapes that make a backend choose between a jump table and
a compare chain: dense runs, sparse runs, negative labels, a default that
is not last, and a controlling expression whose type is narrower or wider
than int.  Runs of 9 to 40 labels, whole or with holes, are long enough
for selcc's jump tables.

Every case walks the whole label range plus values either side of it, so
a table that is one entry short or offset by one shows up as a wrong
answer rather than as a lucky hit.  Fallthrough is generated on purpose;
so is a switch whose body is a loop, where break belongs to the switch
and continue to the loop.

Beside them: a switch on a constant, which a pass replaces by the return
after the label it takes when that is a return and no label hides in a
block below; a switch whose body is one labelled statement (`switch (k)
case 1: case 3: r += k;`); and Duff's device, labels inside a loop.

usage: new_switch.py [count] [seed]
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

CTRL = ["int", "unsigned int", "short", "unsigned short", "signed char",
        "unsigned char", "long", "unsigned long", "long long",
        "unsigned long long"]


def labels(rnd, ty):
    """A label set of one of the shapes a dispatch has to cope with."""
    unsigned = "unsigned" in ty
    narrow = "char" in ty
    shape = rnd.randint(0, 5)
    if shape >= 4:                                  # long enough for a table
        span = rnd.randint(9, 40)
        base = rnd.randint(0, 40) if (unsigned or narrow) else rnd.randint(-60, 40)
        run = list(range(base, base + span))
        if shape == 4:
            return run
        return sorted(rnd.sample(run, max(9, span * rnd.randint(6, 9) // 10)))
    if shape == 0:                                  # dense run from zero
        base = 0
    elif shape == 1:                                # dense run, offset
        base = rnd.randint(1, 40) if (unsigned or narrow) else rnd.randint(-40, 40)
    elif shape == 2:                                # sparse
        lo = 0 if unsigned else -60
        hi = 100 if not narrow else 60
        return sorted(rnd.sample(range(lo, hi), rnd.randint(3, 7)))
    else:                                           # two dense clusters
        a = rnd.randint(0, 10)
        b = a + rnd.randint(20, 40)
        return list(range(a, a + 3)) + list(range(b, b + 3))
    return list(range(base, base + rnd.randint(3, 8)))


def const_switch(rnd):
    """A helper switching on a constant, its other input read at run time,
    so that only the switch folds: to the return after the label taken
    (or default), or not at all when that is no return, a label sits in
    a block below the switch's level, or the body is a bare labelled
    statement."""
    sel = rnd.randint(0, 5)
    ctl = rnd.choice([str(sel), "SEL", f"({sel} + SEL - SEL)"])
    labs = sorted(rnd.sample(range(0, 7), rnd.randint(2, 4)))
    shape = rnd.randrange(5)
    arms = []
    if shape == 4:                                  # a bare labelled statement
        chain = " ".join(f"case {l}:" for l in labs)
        return (f"static unsigned cs(unsigned x)\n{{\n   unsigned r = x;\n\n"
                f"   switch ({ctl})\n   {chain}\n      r = x * 3u + {rnd.randint(1, 9)}u;\n"
                f"   return r;\n}}\n")
    for i, l in enumerate(labs):
        if shape == 1 and i == len(labs) - 1:
            # A label in a block below the switch's level.
            arms.append(f"   {{\n   case {l}:\n      x += {l + 1}u;\n      break;\n   }}")
            continue
        arms.append(f"   case {l}:")
        if shape == 2 and i % 2:
            arms.append(f"      x ^= {rnd.randint(1, 99)}u;")   # no return right after
        arms.append(f"      return x * {i + 2}u + {l}u;")
    if shape != 3:
        arms.append(f"   default:\n      return x + {rnd.randint(1, 9)}u;")
    body = "\n".join(arms)
    return (f"static unsigned cs(unsigned x)\n{{\n   switch ({ctl}) {{\n{body}\n   }}\n"
            f"   return x - 1u;\n}}\n")


def braceless_switch(rnd):
    """A switch whose body is one labelled statement, and Duff's device:
    labels inside a loop inside the switch, on a selector from run time."""
    labs = sorted(rnd.sample(range(0, 6), rnd.randint(1, 3)))
    chain = " ".join(f"case {l}:" for l in labs)
    return f"""static unsigned bare(unsigned k)
{{
   unsigned r = 1u;

   switch (k % 6u)
   {chain}
      r += k * 5u;
   return r;
}}

static unsigned duff(unsigned k, unsigned n)
{{
   unsigned r = 0u;

   if (n > 9u)
      goto out;
   switch (k & 3u) {{
   case 0:
      do {{
         r = r * 3u + 1u;
   case 3:
         r = r * 5u + 2u;
   case 2:
         r = r * 7u + 3u;
   case 1:
         r += 4u;
      }} while (--n > 0u);
   }}
out:
   return r;
}}
"""


def make_case(rnd):
    ty = rnd.choice(CTRL)
    labs = labels(rnd, ty)
    default_at = rnd.randint(0, len(labs))          # len() puts it last

    arms = []
    for i, lab in enumerate(labs):
        if i == default_at:
            arms.append("   default:\n      acc = acc * 31u + 7u;\n      break;")
        suffix = "u" if "unsigned" in ty else ""
        arms.append(f"   case {lab}{suffix}:")
        arms.append(f"      acc = acc * 31u + {abs(lab) + i + 1}u;")
        # Fall through to the next arm about a third of the time.  The last
        # arm always breaks so control cannot run off the end into default.
        if i + 1 < len(labs) and rnd.random() < 0.33:
            arms.append("      /* fallthrough */")
        else:
            arms.append("      break;")
    if default_at == len(labs):
        arms.append("   default:\n      acc = acc * 31u + 7u;\n      break;")
    body = "\n".join(arms)

    lo, hi = min(labs) - 3, max(labs) + 3
    if "unsigned" in ty:
        lo = max(lo, 0)

    inner_ty = rnd.choice(["int", "long long"])
    return f"""enum {{ SEL = {rnd.randint(0, 6)} }};

{const_switch(rnd)}
{braceless_switch(rnd)}
static unsigned dispatch({ty} k)
{{
   unsigned acc = 0u;

   switch (k) {{
{body}
   }}
   return acc;
}}

static unsigned looped({inner_ty} n)
{{
   unsigned acc = 0u;
   {inner_ty} i;

   for (i = 0; i < n; i++) {{
      switch (i & 3) {{
      case 0:
         acc = acc * 3u + 1u;
         break;
      case 1:
         continue;                    /* the loop, not the switch */
      case 2:
         acc = acc * 5u + 2u;
         /* fallthrough */
      case 3:
         acc = acc * 7u + 3u;
         break;
      }}
      acc += 1u;
   }}
   return acc;
}}

static volatile unsigned wide[4] = {{{", ".join(f"{rnd.randint(0, 4000000000)}u" for _ in range(4))}}};

int test_main(void)
{{
   unsigned acc = 0u;
   long k;

   for (k = {lo}; k <= {hi}; k++)
      acc = acc * 31u + dispatch(({ty})k);
   acc = acc * 31u + looped({rnd.randint(0, 20)});
   for (k = 0; k < 8; k++)
      acc = acc * 31u + cs(wide[k & 3] + (unsigned)k) + bare(wide[k & 3] + (unsigned)k)
            + duff((unsigned)k, (unsigned)(k % 3) + 1u);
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
        case_header.write(DRAFT_DIR / f"cctest_sw_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} switch drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
