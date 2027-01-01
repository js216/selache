# SPDX-License-Identifier: GPL-3.0
# new_fnptr.py --- fuzz indirect calls against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that call through function pointers.

Twenty-three of 3201 corpus cases mentioned a function pointer, and an
indirect call is not a variation on a direct one here: it goes down the
open-coded `JUMP (M13, I12)` path with hand-written frame-link pushes,
where a direct call is a single CJUMP the hardware links for you.

The target is always chosen through a volatile index, so the compiler
cannot fold the call back into a direct one and quietly test the path
that already works.  Argument lists run past the three argument
registers on purpose -- that is where the indirect path has to lay out a
stack frame of its own -- and the values are read back after the call so
a frame that was torn down at the wrong depth shows as a wrong answer.

usage: new_fnptr.py [count] [seed]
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

SCALARS = [
    ("int", lambda r: str(r.randint(-30000, 30000))),
    ("unsigned int", lambda r: f"{r.randint(0, 4000000000)}u"),
    ("short", lambda r: str(r.randint(-30000, 30000))),
    ("unsigned char", lambda r: str(r.randint(0, 255))),
    ("long", lambda r: f"{r.randint(-2000000000, 2000000000)}L"),
    ("long long", lambda r: f"{r.randint(-(1 << 62), 1 << 62)}LL"),
    ("unsigned long long", lambda r: f"{r.randint(0, (1 << 64) - 1)}ULL"),
]


def fold(ty, name, weight):
    if ty in ("long long", "unsigned long long"):
        return (f"   acc = acc * 31u + (unsigned)((unsigned long long){name}"
                f" & 0xFFFFFFFFu) * {weight}u;\n"
                f"   acc = acc * 31u + (unsigned)((unsigned long long){name}"
                f" >> 32) * {weight}u;")
    return f"   acc = acc * 31u + (unsigned)({name}) * {weight}u;"


def spell(rnd, callee):
    """One of the ways C lets you name the callee of an indirect call.

    `(*fp)(x)` is the older spelling and means exactly `fp(x)`: C99
    6.3.2.1p4 makes `*f` on a function pointer a function designator,
    which converts straight back to a pointer.  Nothing in the corpus
    used it, and selcc read memory at the callee's entry and jumped to
    whatever instruction word was there.
    """
    stars = rnd.choice(["", "*", "*", "**"])
    return callee if not stars else f"({stars}{callee})"


def make_case(rnd):
    n = rnd.randint(3, 9)
    kinds = [rnd.choice(SCALARS) for _ in range(n)]
    params = ", ".join(f"{ty} p{i}" for i, (ty, _) in enumerate(kinds))
    types = ", ".join(ty for ty, _ in kinds)
    names = ", ".join(f"p{i}" for i in range(n))
    args = ", ".join(gen(rnd) for _, gen in kinds)

    targets = []
    for k in range(3):
        body = "\n".join(fold(ty, f"p{i}", (i + 1) * (k + 1))
                         for i, (ty, _) in enumerate(kinds))
        targets.append(f"""static unsigned f{k}({params})
{{
   unsigned acc = {k}u;

{body}
   return acc;
}}""")

    reread = "\n".join(fold(ty, f"p{i}", i + 2)
                       for i, (ty, _) in enumerate(kinds))

    return """%s

typedef unsigned (*fn)(%s);

static fn tab[3] = {%s, %s, %s};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, %s)
{
   unsigned acc = %s;

%s
   return acc;
}

static fn choose(int i)
{
   return tab[i %% 3];
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 3; i++)
      acc = acc * 31u + %s(%s);
   acc = acc * 31u + %s(%s);
   acc = acc * 31u + relay(tab[pick %% 3], %s);
   return (int)(acc & 0x3FFFFFFFu);
}
""" % ("\n\n".join(targets), types,
       rnd.choice(["f0", "&f0"]), rnd.choice(["f1", "&f1"]),
       rnd.choice(["f2", "&f2"]),
       params, spell(rnd, "g") + "(" + names + ")", reread,
       spell(rnd, "tab[(pick + i) % 3]"), args,
       spell(rnd, "choose(pick)"), args, args)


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
        case_header.write(DRAFT_DIR / f"cctest_fp_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} function-pointer drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
