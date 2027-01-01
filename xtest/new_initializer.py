# SPDX-License-Identifier: GPL-3.0
# new_initializer.py --- fuzz initializers against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases whose whole content is an initializer.

Brace elision has already cost one root-cause fix in this compiler, and
the neighbouring rules are just as easy to get subtly wrong and just as
hard to notice: a designator that jumps backwards and then continues
forwards from there, a designator written twice so the later one wins,
and a partial initializer whose remaining members must read as zero.

Both a static and an automatic object are built from the same initializer
text.  The two take different paths -- one is laid down by the assembler,
the other assembled at run time -- and a bug in either alone shows up as
a mismatch between them rather than only against the host.

usage: new_initializer.py [count] [seed]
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
           "signed char", "unsigned char", "long", "long long",
           "unsigned long long"]


class Shape:
    """A generated type and how to read every scalar in it.

    `dims` is outermost first, the way C writes them: appending a
    dimension to the right of an existing array declarator adds an inner
    dimension, so a new outer one has to be prepended here and in the
    access paths together, or the paths index the array transposed.
    """

    def __init__(self, base, dims, paths):
        self.base = base      # "int" or "struct t0"
        self.dims = dims      # [3, 2] for base x[3][2]
        self.paths = paths    # ".m0[1]" for each scalar, in order

    def suffix(self):
        return "".join(f"[{d}]" for d in self.dims)

    def member(self, name):
        return f"{self.base} {name}{self.suffix()}"


def make_shape(rnd, depth, defs):
    if depth > 0 and rnd.random() < 0.55:
        n = rnd.randint(2, 3)
        inner = make_shape(rnd, depth - 1, defs)
        return Shape(inner.base, [n] + inner.dims,
                     [f"[{i}]{p}" for i in range(n) for p in inner.paths])
    if depth > 0:
        members, paths = [], []
        for m in range(rnd.randint(2, 4)):
            inner = make_shape(rnd, depth - 1, defs)
            members.append(f"   {inner.member(f'm{m}')};")
            paths += [f".m{m}{p}" for p in inner.paths]
        # Named once its members are, so a member's own struct, defined
        # first, never takes the same name.
        name = f"t{len(defs)}"
        defs.append("struct %s {\n%s\n};" % (name, "\n".join(members)))
        return Shape(f"struct {name}", [], paths)
    return Shape(rnd.choice(SCALARS), [], [""])


def leaf_count(shape):
    return len(shape.paths)


def init_text(rnd, shape):
    """A flat initializer, relying on brace elision to reach every leaf.

    Elision is the point of the exercise, so the braces are deliberately
    not written out; the host and the compiler have to agree on which
    leaf each value lands in.  Some cases stop early so the tail must
    read as zero.
    """
    n = leaf_count(shape)
    take = n if rnd.random() < 0.6 else rnd.randint(1, n)
    vals = [str(rnd.randint(0, 90)) for _ in range(take)]
    return "{" + ", ".join(vals) + "}", take


def make_case(rnd):
    defs = []
    shape = make_shape(rnd, rnd.randint(1, 3), defs)
    while leaf_count(shape) < 2 or leaf_count(shape) > 40:
        defs = []
        shape = make_shape(rnd, rnd.randint(1, 3), defs)

    init, _ = init_text(rnd, shape)
    base = shape.base
    name_suffix = shape.suffix()

    reads = "\n".join(
        f"   acc = acc * 31u + (unsigned)(sv{p}) + (unsigned)(av{p}) * 3u;"
        for p in shape.paths)

    # A designated initializer over a plain array, run beside the elided
    # one: a backward designator continues forwards from where it landed,
    # and a member written twice keeps the later value.
    k = rnd.randint(6, 12)
    picks = sorted(rnd.sample(range(k), rnd.randint(2, min(4, k))), reverse=True)
    des = ", ".join(f"[{i}] = {i * 7 + 1}" for i in picks)
    des += f", {rnd.randint(1, 50)}"          # continues after the last designator
    dup = picks[0]
    des += f", [{dup}] = {rnd.randint(51, 99)}"

    return "%s\n\nstatic %s sv%s = %s;\nstatic int sd[%d] = {%s};\n\nint test_main(void)\n{\n   unsigned acc = 0u;\n   %s av%s = %s;\n   int ad[%d] = {%s};\n   int i;\n\n%s\n   for (i = 0; i < %d; i++)\n      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;\n   return (int)(acc & 0x3FFFFFFFu);\n}\n" % (
        "\n".join(defs), base, name_suffix, init, k, des,
        base, name_suffix, init, k, des, reads, k)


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
    for _ in range(count * 6):
        if made >= count:
            break
        text = make_case(rnd)
        expect = host_expect(text)
        if expect is None:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_in_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} initializer drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
