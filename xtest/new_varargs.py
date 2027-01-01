# SPDX-License-Identifier: GPL-3.0
# new_varargs.py --- fuzz <stdarg.h> against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that walk variable argument lists.

Twelve of 3201 corpus cases mentioned va_arg, which is thin for something
libsel's own printf is built on.  What gets exercised here is the part a
backend has to lay out by hand: where the variable part of the argument
area starts after a given number of fixed parameters, how an argument
wider than a word is placed in it, and that va_copy gives a second walk
that agrees with the first.

Floating point is left out deliberately.  A SHARC double is four bytes,
so the default argument promotion of a float has no counterpart on the
host and the two could not be compared even when both are right.

usage: new_varargs.py [count] [seed]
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

# (spelling to read with va_arg, how the caller writes a value, tag letter).
# A short or a signed char is promoted to int before it is passed, so the
# read is `int` even though the caller wrote something narrower.
KINDS = [
    ("int", lambda r: str(r.randint(-30000, 30000)), "i"),
    ("int", lambda r: f"(signed char){r.randint(-120, 120)}", "c"),
    ("int", lambda r: f"(short){r.randint(-30000, 30000)}", "h"),
    ("unsigned int", lambda r: f"{r.randint(0, 4000000000)}u", "u"),
    ("long", lambda r: f"{r.randint(-2000000000, 2000000000)}L", "l"),
    ("unsigned long", lambda r: f"{r.randint(0, 4000000000)}UL", "k"),
    ("long long", lambda r: f"{r.randint(-(1 << 62), 1 << 62)}LL", "q"),
    ("unsigned long long", lambda r: f"{r.randint(0, (1 << 64) - 1)}ULL", "Q"),
]


def read_expr(ty, name):
    """Fold one argument into the checksum without losing its high half."""
    if ty in ("long long", "unsigned long long"):
        return (f"      acc = acc * 31u + (unsigned)((unsigned long long){name}"
                f" & 0xFFFFFFFFu);\n"
                f"      acc = acc * 31u + (unsigned)((unsigned long long){name}"
                f" >> 32);")
    return f"      acc = acc * 31u + (unsigned)({name});"


def walker(tags):
    """The body that pulls the arguments named by `tags` in order."""
    out = []
    for i, t in enumerate(tags):
        ty = next(k[0] for k in KINDS if k[2] == t)
        out.append(f"   {{\n      {ty} v = va_arg(ap, {ty});\n"
                   f"{read_expr(ty, 'v')}\n   }}")
    return "\n".join(out)


def make_case(rnd):
    n = rnd.randint(1, 7)
    picks = [rnd.choice(KINDS) for _ in range(n)]
    tags = "".join(k[2] for k in picks)
    # Repeat a value now and then.  Two variadic arguments holding the
    # same constant is what makes the compiler load it once and copy it,
    # and the push of the copy's register went missing for want of
    # anyone counting a push as a read -- `snprintf("%*.*llo", 2, 2, v)`
    # is exactly this shape.  Random values never collide on their own.
    #
    # The repeat has to stay inside one type.  It used to remember a
    # single value, always taken from an `int` kind, and hand it back
    # for whatever kind came later -- so a position tagged `long long`
    # could be passed an `(short)-15419`.  The walker still read two
    # words there and the case was undefined, which reads on the board
    # exactly like a miscompile: `cctest_va_8584bb28` failed for this
    # and nothing was wrong with the compiler.
    vals = []
    repeated = {}
    for k in picks:
        ty = k[0]
        if ty in repeated and rnd.random() < 0.4:
            vals.append(repeated[ty])
            continue
        v = k[1](rnd)
        repeated.setdefault(ty, v)
        vals.append(v)
    args = ", ".join(vals)
    # named counts of 4 and 5 matter: variadic_arg_regs caps the
    # register-passed named arguments at three, so the variable part
    # starts on the stack from there on.
    fixed = rnd.randint(1, 5)
    fixed_names = [f"f{i}" for i in range(fixed)]
    fixed_decl = ", ".join(f"int {x}" for x in fixed_names)
    fixed_vals = ", ".join(str(rnd.randint(-100, 100)) for _ in fixed_names)
    fixed_sum = " + ".join(f"(unsigned){x}" for x in fixed_names)

    body = walker(tags)
    return f"""#include <stdarg.h>

static unsigned drain(va_list ap)
{{
   unsigned acc = 0u;

{body}
   return acc;
}}

static unsigned take({fixed_decl}, ...)
{{
   unsigned acc = {fixed_sum};
   va_list ap;
   va_list bp;

   va_start(ap, {fixed_names[-1]});
   va_copy(bp, ap);

{body}

   /* The copy walks the same list from the start; it must agree. */
   acc = acc * 31u + drain(bp);
   va_end(bp);
   va_end(ap);
   return acc;
}}

int test_main(void)
{{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 3; i++)
      acc = acc * 31u + take({fixed_vals}, {args});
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
        case_header.write(DRAFT_DIR / f"cctest_va_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} varargs drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
