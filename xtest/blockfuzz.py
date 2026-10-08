#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# blockfuzz.py --- differential-test whole-body constant folding
# Copyright (c) 2026 Jakob Kastelic

"""Generate small function bodies that fold to a constant and check them.

fold_const_scalar_block_returns runs a whole function body in the
compiler -- locals, assignments, conditionals, bounded loops, arrays --
and replaces it with the value it computes.  That evaluator is a second
implementation of C's semantics, and the two mistakes found in it so far
were both about a result's type rather than its value, which nothing in a
corpus of hand-written cases had reason to exercise.

Same deal as foldfuzz.py: a body that folds shows up as `R1 = <literal>`
and nothing else, so the answer is read from the assembly and no board is
needed.  A body that does not fold is skipped.

Everything generated is defined: loops are bounded by constants, array
indices are in range, divisors are non-zero, and the arithmetic is
narrow enough that nothing signed overflows.

About half of what it generates does not fold -- globals especially make
the evaluator give up -- and those are exactly the bodies a board sweep
would have to check.  `--emit N` writes them to xtest/draft_cases with a
host-computed @expect instead of checking a fold, so the same generator
feeds both halves.

usage: blockfuzz.py [count] [seed]
       blockfuzz.py --emit [count] [seed]
"""

import pathlib
import random
import re
import resource
import subprocess
import sys
import tempfile
import case_header

SELCC = pathlib.Path(__file__).resolve().parents[1] / "target" / "release" / "selcc"
VM_LIMIT = 4 << 30
FOLD = re.compile(r"^\s+R1 = (0x[0-9A-F]+|-0x[0-9A-F]+|\d+);\s*$")
PASS = re.compile(r"^\s+R0 = PASS R1;\s*$")

# _Bool is in the list because it is the one type whose promotion the
# compiler had forgotten: C99 6.3.1.1 p2 names it first, and `_Bool +
# _Bool` kept the type _Bool until that was fixed.
TYPES = ["int", "unsigned", "short", "unsigned short", "signed char",
         "unsigned char", "long", "unsigned long", "long long",
         "unsigned long long", "_Bool"]


def _cap():
    resource.setrlimit(resource.RLIMIT_AS, (VM_LIMIT, VM_LIMIT))


def stmt(rnd, names, depth):
    a, b = rnd.choice(names), rnd.choice(names)
    kind = rnd.randint(0, 11 if depth else 3)
    if kind == 0:
        return f"   {a} = {a} {rnd.choice('+-*|&^')} {rnd.randint(0, 30)};"
    if kind == 1:
        return f"   {a} = {b};"
    if kind == 2:
        return f"   {a} = ({b} > {rnd.randint(0, 20)}) ? {rnd.randint(0, 9)} : {b};"
    if kind == 3:
        return f"   {a} = {b} / (({a} & 0x3f) | 1);"
    if kind == 4:
        return (f"   if ({b} > {rnd.randint(0, 20)})\n   "
                + stmt(rnd, names, 0) + "\n   else\n   " + stmt(rnd, names, 0))
    if kind == 5:
        v = f"i{depth}"
        return (f"   for (int {v} = 0; {v} < {rnd.randint(1, 6)}; {v}++)\n   "
                + stmt(rnd, names, 0))
    return (f"   {{\n   " + stmt(rnd, names, depth - 1) + "\n   "
            + stmt(rnd, names, depth - 1) + "\n   }}".replace("}}", "}"))


HELPERS = """static int h_add(int a, int b) { return a + b; }
static unsigned h_mix(unsigned a, int b) { return (a << 3) ^ (unsigned)b; }
static short h_narrow(long long v) { return (short)(v * 3); }
struct pt { int x; unsigned y; short z; };
static int h_pt(struct pt p) { return p.x + (int)p.y + p.z; }
"""


def extra_stmt(rnd, names):
    """The parts of a body the evaluator has its own machinery for:
    calls to small static functions, switch, a struct member, and a
    local reached through a pointer."""
    a = rnd.choice(names)
    kind = rnd.randint(0, 4)
    if kind == 0:
        return f"   {a} = h_add({rnd.randint(0, 40)}, {rnd.choice(names)});"
    if kind == 1:
        return f"   {a} = (int)h_mix((unsigned){rnd.choice(names)}, {rnd.randint(-30, 30)});"
    if kind == 2:
        return f"   {a} = h_narrow((long long){rnd.choice(names)} * {rnd.randint(1, 999)});"
    if kind == 3:
        arms = "\n".join(
            f"      case {i}: {a} = {rnd.randint(0, 50)}; break;" for i in range(3))
        return (f"   switch ((int)({rnd.choice(names)}) & 3) {{\n{arms}\n"
                f"      default: {a} = {rnd.randint(0, 50)}; break;\n   }}")
    return (f"   {{\n      struct pt p = {{{rnd.randint(0, 40)}, {rnd.randint(0, 40)}u,"
            f" {rnd.randint(-40, 40)}}};\n      int *q = &p.x;\n"
            f"      *q = *q + {rnd.randint(0, 9)};\n"
            f"      {a} = h_pt(p) + p.z;\n   }}")


def globals_block(rnd):
    """Static objects with the initialiser forms the evaluator has to
    read back: elided braces, designators, a short initialiser whose
    tail is zero, a string, a union."""
    out = []
    k = rnd.randint(2, 4)
    out.append(f"static int g_arr[{k}][2] = {{"
               + ", ".join(str(rnd.randint(0, 60)) for _ in range(2 * k)) + "};")
    out.append("static struct pt g_pt = {%d, %du, %d};"
               % (rnd.randint(0, 50), rnd.randint(0, 50), rnd.randint(-50, 50)))
    out.append("static int g_des[6] = {[4] = %d, [1] = %d, %d};"
               % (rnd.randint(0, 40), rnd.randint(0, 40), rnd.randint(0, 40)))
    out.append(f"static short g_short[4] = {{{rnd.randint(0, 300)}, {rnd.randint(0, 300)}}};")
    out.append('static char g_str[8] = "ab%s";' % rnd.choice(["c", "cd", "cde"]))
    out.append("static union { int i; short s[2]; } g_un = {%d};" % rnd.randint(0, 70000))
    return out


def globals_uses(rnd, k):
    uses = ["   acc = acc * 31u + (unsigned)g_pt.x + (unsigned)g_pt.y * 3u"
            " + (unsigned)g_pt.z * 5u;"]
    uses.append(f"   for (int gi = 0; gi < {k}; gi++)\n"
                "      acc = acc * 31u + (unsigned)g_arr[gi][0]"
                " + (unsigned)g_arr[gi][1] * 7u;")
    uses.append("   for (int gj = 0; gj < 6; gj++)\n"
                "      acc = acc * 31u + (unsigned)g_des[gj];")
    uses.append("   for (int gk = 0; gk < 4; gk++)\n"
                "      acc = acc * 31u + (unsigned)g_short[gk];")
    uses.append("   for (int gl = 0; gl < 8; gl++)\n"
                "      acc = acc * 31u + (unsigned char)g_str[gl];")
    uses.append("   acc = acc * 31u + (unsigned)g_un.i + (unsigned)g_un.s[0];")
    return uses


def gen(rnd):
    n = rnd.randint(2, 5)
    names = [f"v{i}" for i in range(n)]
    # Some initialisers do not fit their type: the conversion on the way
    # in is as much a part of the semantics as the arithmetic after it.
    decls = [f"   {rnd.choice(TYPES)} {names[i]} = "
             f"{rnd.choice([rnd.randint(0, 60), rnd.randint(200, 100000), -rnd.randint(1, 300)])};"
             for i in range(n)]
    if rnd.random() < 0.5:
        k = rnd.randint(2, 5)
        decls.append(f"   int arr[{k}] = {{{', '.join(str(rnd.randint(0, 30)) for _ in range(k))}}};")
        names_arr = [f"arr[{i}]" for i in range(k)]
    else:
        names_arr = []
    body = [stmt(rnd, names + names_arr, rnd.randint(0, 2))
            for _ in range(rnd.randint(2, 6))]
    for _ in range(rnd.randint(0, 3)):
        body.insert(rnd.randrange(len(body) + 1), extra_stmt(rnd, names))
    acc = " + ".join(f"(unsigned)({x}) * {i + 1}u" for i, x in enumerate(names + names_arr))
    use_globals = rnd.random() < 0.5
    gdecls, guses = ([], [])
    if use_globals:
        k = rnd.randint(2, 4)
        gdecls = globals_block(rnd)
        # the array's first dimension has to match what was declared
        gdecls[0] = (f"static int g_arr[{k}][2] = {{"
                     + ", ".join(str(rnd.randint(0, 60)) for _ in range(2 * k)) + "};")
        guses = globals_uses(rnd, k)
    head = "#include <stdbool.h>\n\n" + HELPERS + "\n" + "\n".join(gdecls) + "\n"
    tail = (f"   unsigned acc = ({acc});\n" + "\n".join(guses)
            + "\n   return (int)((acc) & 0x3FFFFFFFu);\n}\n")
    return head + "\nint test_main(void)\n{\n" + "\n".join(decls + body) + "\n" + tail


def folded_value(asm):
    body = [l for l in asm.split("\n")
            if l.strip() and not l.startswith(".") and not l.endswith(":")]
    for i, l in enumerate(body):
        if "I12=DM (M7,I6)" in l:
            body = body[:i]
            break
    if len(body) != 2 or not FOLD.match(body[0]) or not PASS.match(body[1]):
        return None
    text = FOLD.match(body[0]).group(1)
    v = int(text, 0) if not text.startswith("-") else -int(text[1:], 0)
    return v & 0xFFFFFFFF


def emit(count, rnd):
    """Write the bodies that do not fold as cctest cases."""
    draft = pathlib.Path(__file__).resolve().parent / "draft_cases"
    draft.mkdir(exist_ok=True)
    made = 0
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        src, wrap = d / "c.c", d / "m.c"
        wrap.write_text("#include <stdio.h>\nextern int test_main(void);\n"
                        "int main(void){printf(\"%d\\n\", test_main());return 0;}\n")
        for _ in range(count * 6):
            if made >= count:
                break
            text = gen(rnd)
            src.write_text(text)
            vals = []
            for cc in (["gcc", "-O0"], ["clang", "-O0"]):
                h = subprocess.run(cc + ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w",
                                         "-o", str(d / "a.out"), str(src), str(wrap)],
                                   capture_output=True)
                if h.returncode != 0:
                    break
                p = subprocess.run([str(d / "a.out")], capture_output=True, timeout=30)
                if p.returncode != 0:
                    break
                vals.append(int(p.stdout.split()[0]) & 0xFFFFFFFF)
            if len(vals) != 2 or vals[0] != vals[1]:
                continue
            r = subprocess.run([str(SELCC), "-proc", "ADSP-21565", "-char-size-8",
                                "-S", "-o", str(d / "c.s"), str(src)],
                               capture_output=True, text=True, preexec_fn=_cap)
            if r.returncode != 0 or folded_value((d / "c.s").read_text()) is not None:
                continue
            stem = f"{rnd.getrandbits(32):08x}"
            case_header.write(draft / f"cctest_blk_{stem}.c",
                f"/* @expect 0x{vals[0]:x} */\n{text}")
            made += 1
    print(f"wrote {made} block drafts to {draft}")
    return 0


def main():
    args = sys.argv[1:]
    emit_mode = bool(args) and args[0] == "--emit"
    if emit_mode:
        args = args[1:]
    count = int(args[0]) if args else 400
    rnd = random.Random(int(args[1]) if len(args) > 1 else 1)
    if emit_mode:
        return emit(count, rnd)
    bad = skipped = checked = 0
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        src, wrap = d / "c.c", d / "m.c"
        wrap.write_text("#include <stdio.h>\nextern int test_main(void);\n"
                        "int main(void){printf(\"%d\\n\", test_main());return 0;}\n")
        for _ in range(count):
            text = gen(rnd)
            src.write_text(text)
            h = subprocess.run(["gcc", "-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w",
                                "-o", str(d / "a.out"), str(src), str(wrap)],
                               capture_output=True)
            if h.returncode != 0:
                continue
            want = int(subprocess.run([str(d / "a.out")], capture_output=True)
                       .stdout.split()[0]) & 0xFFFFFFFF
            r = subprocess.run([str(SELCC), "-proc", "ADSP-21565", "-char-size-8",
                                "-S", "-o", str(d / "c.s"), str(src)],
                               capture_output=True, text=True, preexec_fn=_cap)
            if r.returncode != 0:
                print(f"--- selcc rejected what gcc accepted:\n{text}{r.stderr}")
                bad += 1
                continue
            got = folded_value((d / "c.s").read_text())
            if got is None:
                skipped += 1
                continue
            checked += 1
            if got != want:
                print(f"--- fold mismatch: gcc {want:#x} selcc {got:#x}\n{text}")
                bad += 1
                if bad > 4:
                    break
    print(f"blockfuzz: {checked} folds checked, {skipped} not folded, {bad} wrong")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
