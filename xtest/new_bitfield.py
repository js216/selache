# SPDX-License-Identifier: GPL-3.0
# new_bitfield.py --- generate bitfield draft cases for the board sweep
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that drive bitfields through conditional regions.

csmith runs with --no-bitfields here, and for a good reason: which
allocation unit a packed bitfield lands in is implementation-defined, so
a cross-toolchain comparison over the storage compares two legal
answers.  That exclusion also removes every bitfield *semantic*, which is
how a real miscompile survived: an assignment to a bitfield inside a
conditionally evaluated region was discarded, in both directions,
because the invalidation set was built from plain identifier targets and
`v.f = 5` named nothing.

These cases stay inside the portable subset:

  * a field is only ever read back through the same field, never through
    a union, a cast or the whole struct, so allocation order and padding
    cannot be observed;
  * unsigned fields take any value, since conversion is modulo 2^w;
  * signed fields are only assigned constants already in range, because
    converting an out-of-range value to a signed bitfield is
    implementation-defined;
  * no division, no shifts.

The oracle is the board, not selcc's folder: the miscompile this targets
lives in emitted code, and the same program returned straight out of the
function folds correctly even when broken.  So each case stores its
result through a file-scope global and reads it back, which is the shape
that actually reaches the buggy path, and `@expect` comes from the host.

usage: new_bitfield.py [count] [seed]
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


def gen_fields(rnd):
    n = rnd.randint(2, 5)
    return [(f"f{i}", rnd.randint(1, 15), rnd.random() < 0.4) for i in range(n)]


def in_range(rnd, width, signed):
    if signed:
        return rnd.randint(-(1 << (width - 1)), (1 << (width - 1)) - 1)
    return rnd.randint(0, (1 << width) - 1)


def stmt(rnd, fields):
    name, width, signed = rnd.choice(fields)
    val = in_range(rnd, width, signed)
    assign = f"v.{name} = {val}"
    unsigned = [f for f in fields if not f[2]]
    kind = rnd.randint(0, 9 if unsigned else 6)
    cond = lambda: rnd.choice(["0", "1", "a", "(a == 1)", "(a != 1)"])

    if kind == 0:
        return f"   {assign};"
    if kind == 1:
        return f"   if ({cond()}) {{ {assign}; }}"
    if kind == 2:
        other = in_range(rnd, width, signed)
        return f"   if ({cond()}) {{ {assign}; }} else {{ v.{name} = {other}; }}"
    if kind == 3:
        return f"   (void)({cond()} || ({assign}));"
    if kind == 4:
        return f"   (void)({cond()} && ({assign}));"
    if kind == 5:
        other = in_range(rnd, width, signed)
        return f"   (void)({cond()} ? ({assign}) : (v.{name} = {other}));"
    if kind == 6:
        return f"   for (i = 0; i < {rnd.randint(0, 3)}; i++) {{ {assign}; }}"

    uname, uwidth, _ = rnd.choice(unsigned)
    uval = rnd.randint(0, (1 << uwidth) - 1)
    if kind == 7:
        return f"   v.{uname} {rnd.choice(['+=', '-=', '|=', '&=', '^='])} {uval}u;"
    if kind == 8:
        return f"   v.{uname}{rnd.choice(['++', '--'])};"
    return f"   (void)({cond()} || (v.{uname}++));"


def make_case(rnd, stem):
    fields = gen_fields(rnd)
    decl = "\n".join(
        f"   {'signed' if s else 'unsigned'} int {n} : {w};" for n, w, s in fields
    )
    parts = []
    for k in range(rnd.randint(2, 4)):
        init = "\n".join(f"   v.{n} = {in_range(rnd, w, s)};" for n, w, s in fields)
        body = "\n".join(stmt(rnd, fields) for _ in range(rnd.randint(2, 6)))
        acc = " + ".join(
            f"(int)v.{n} * {i * 7 + 1}" for i, (n, _, _) in enumerate(fields)
        )
        parts.append(f"""static void part{k}(void)
{{
   struct S v;
   int a = 1;
   int i;
{init}
{body}
   sink += {acc};
}}
""")
    calls = "\n".join(f"   part{k}();" for k in range(len(parts)))
    return f"""struct S {{
{decl}
}};

static int sink;

{"".join(parts)}
int test_main(void)
{{
   sink = 0;
{calls}
   return sink;
}}
"""


def host_expect(text):
    """The value gcc -O0, gcc -O2 and clang -O0 all agree on, or None."""
    vals = []
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        (d / "c.c").write_text(text)
        (d / "m.c").write_text(
            "#include <stdio.h>\nextern int test_main(void);\n"
            "int main(void){printf(\"%d\\n\", test_main());return 0;}\n"
        )
        for cc in (["gcc", "-O0"], ["gcc", "-O2"], ["clang", "-O0"]):
            exe = d / "a.out"
            r = subprocess.run(
                cc + ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w", "-o", str(exe),
                      str(d / "c.c"), str(d / "m.c")],
                capture_output=True)
            if r.returncode != 0:
                return None
            try:
                p = subprocess.run([str(exe)], capture_output=True, timeout=10)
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
        stem = f"{rnd.getrandbits(32):08x}"
        text = make_case(rnd, stem)
        expect = host_expect(text)
        if expect is None:
            continue
        out = DRAFT_DIR / f"cctest_bf_{stem}.c"
        case_header.write(out, f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} bitfield drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
