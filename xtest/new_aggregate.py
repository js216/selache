# SPDX-License-Identifier: GPL-3.0
# new_aggregate.py --- fuzz struct and union values against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that move aggregates around by value.

The corpus had 3201 cases and not one of them returned a struct from a
function.  Passing and returning aggregates is where a backend has to
decide between a hidden pointer and registers, and where a copy that is
one word short shows up as a wrong field rather than a crash, so the gap
was worth closing on its own.

Only value semantics are exercised: no sizeof, no offsetof, no reading a
struct through a char pointer.  Those depend on a layout the host does
not have to share.
What is compared is the arithmetic on the fields after the aggregate has
been copied, passed, returned, nested, put in an array and read back.

Signed overflow would be undefined, so the checksum accumulates in
unsigned and the result is masked to 30 bits before it is returned.

usage: new_aggregate.py [count] [seed]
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

SCALARS = ["int", "unsigned int", "short", "unsigned short",
           "signed char", "unsigned char", "long", "unsigned long",
           "long long", "unsigned long long"]


class Agg:
    """One generated struct or union, with the fields to reach its scalars."""

    def __init__(self, name, kind, members, paths):
        self.name = name        # "s0"
        self.kind = kind        # "struct" or "union"
        self.members = members  # list of (decl-text, member-name)
        self.paths = paths      # list of (".a.b", scalar type) reaching a scalar

    def spelling(self):
        return f"{self.kind} {self.name}"


def make_agg(rnd, index, pool):
    kind = "union" if pool and rnd.random() < 0.2 else "struct"
    name = f"s{index}"
    members, paths = [], []
    for m in range(rnd.randint(1, 4)):
        mname = f"m{m}"
        pick = rnd.random()
        if pool and pick < 0.3:
            inner = rnd.choice(pool)
            members.append((f"{inner.spelling()} {mname};", mname))
            paths += [(f".{mname}{p}", t) for p, t in inner.paths]
        elif pick < 0.45:
            ty = rnd.choice(SCALARS)
            n = rnd.randint(2, 3)
            members.append((f"{ty} {mname}[{n}];", mname))
            paths += [(f".{mname}[{i}]", ty) for i in range(n)]
        else:
            ty = rnd.choice(SCALARS)
            members.append((f"{ty} {mname};", mname))
            paths.append((f".{mname}", ty))
    return Agg(name, kind, members, paths)


def agg_text(a):
    body = "\n".join(f"   {d}" for d, _ in a.members)
    return f"{a.spelling()} {{\n{body}\n}};\n"


def fill(a, var, rnd, seed):
    """Assign every scalar reachable in `var` a value the host will agree on.

    A union's members overlap, so only the first path into each top-level
    member is written and only that one is read back; writing two and
    reading either would be reading the wrong member.
    """
    paths = live_paths(a)
    out = []
    for i, (p, ty) in enumerate(paths):
        v = rnd.randint(-90, 90) + seed * (i + 1)
        if "unsigned" in ty:
            out.append(f"   {var}{p} = {abs(v)}u;")
        else:
            out.append(f"   {var}{p} = {v};")
    return "\n".join(out)


def live_paths(a):
    """The scalars that may be read after fill() has written them."""
    if a.kind != "union":
        return a.paths
    first = a.members[0][1]
    return [(p, t) for p, t in a.paths if p.split(".")[1].split("[")[0] == first]


def sum_text(a, var):
    return "\n".join(
        f"   acc = acc * 31u + (unsigned)({var}{p});" for p, _ in live_paths(a))


def make_case(rnd):
    pool = []
    for i in range(rnd.randint(2, 4)):
        pool.append(make_agg(rnd, i, pool))
    top = pool[-1]
    decls = "".join(agg_text(a) for a in pool)
    sp = top.spelling()

    n = rnd.randint(2, 3)
    body = f"""static {sp} g;

static {sp} bounce({sp} v)
{{
   {sp} w = v;
   return w;
}}

static unsigned drain({sp} v)
{{
   unsigned acc = 0u;
{sum_text(top, "v")}
   return acc;
}}

static {sp} tab[{n}];

int test_main(void)
{{
   unsigned acc = 0u;
   {sp} a;
   {sp} b;
   int i;

{fill(top, "a", rnd, 1)}
   b = a;
   g = bounce(b);
   acc = acc * 31u + drain(g);
{sum_text(top, "b")}

   for (i = 0; i < {n}; i++) {{
      tab[i] = a;
      tab[i] = bounce(tab[i]);
   }}
   for (i = 0; i < {n}; i++)
      acc = acc * 31u + drain(tab[i]);

{fill(top, "b", rnd, 2)}
   a = bounce(bounce(b));
{sum_text(top, "a")}

   {{
      {sp} *p = &a;
      acc = acc * 31u + drain(*p);
   }}

   return (int)(acc & 0x3FFFFFFFu);
}}
"""
    return decls + "\n" + body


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
        case_header.write(DRAFT_DIR / f"cctest_ag_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} aggregate drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
