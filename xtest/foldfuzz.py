#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# foldfuzz.py --- differential-test constant folding against the host
# Copyright (c) 2026 Jakob Kastelic

"""Generate constant expressions and compare selcc's fold with the host.

A `test_main` whose body is one constant expression folds to
`R1 = <literal>; R0 = PASS R1;` and nothing else, so the answer can be
read straight out of the assembly -- no assembler, no linker, no board.
That makes the loop fast enough to run thousands of expressions a minute,
which is what it takes to cover the literal forms, the escapes and the
conversion rules at any depth.

Everything generated is defined: divisors are forced non-zero, shift
counts are masked below the width, the arithmetic is unsigned so nothing
overflows a signed type, and the result is masked to 30 bits before it
becomes the int that is returned.

A case whose body is not a fold is skipped rather than failed: what is
folded is the compiler's business, and `xtest/cases` covers the rest on
the board.

`--float` generates float constant expressions instead.  The value is
read back through a union, so the fold is an integer literal either way,
and the host oracle is built with -msse2 -mfpmath=sse: the default x87
path on 32-bit x86 evaluates float expressions in 80-bit registers, and
comparing against that would fail for a reason that is not the
compiler's.

usage: foldfuzz.py [count] [seed]
       foldfuzz.py --float [count] [seed]
"""

import pathlib
import random
import re
import resource
import subprocess
import sys
import tempfile

SELCC = pathlib.Path(__file__).resolve().parents[1] / "target" / "release" / "selcc"
VM_LIMIT = 4 << 30

FOLD = re.compile(r"^\s+R1 = (0x[0-9A-F]+|-0x[0-9A-F]+|\d+);\s*$")
PASS = re.compile(r"^\s+R0 = PASS R1;\s*$")


def _cap():
    resource.setrlimit(resource.RLIMIT_AS, (VM_LIMIT, VM_LIMIT))


# sizeof keeps the AST-level folder off an expression, so the scoped
# evaluator behind fold_const_scalar_block_returns is the one that has to
# get it right.  That is where the missing narrowing lived, and every
# shape here that repels the simpler folder is deliberate.
def literal(rnd):
    v = rnd.randint(0, 255)
    return rnd.choice([
        str(v), hex(v), f"0{v:o}" if v else "0",
        f"{v}u", f"{v}U", f"{v}l", f"{v}ul", f"{v}ll", f"{v}ull",
        f"'{chr(rnd.randint(0x21, 0x7e))}'",
        r"'\n'", r"'\t'", r"'\\'", r"'\''", r"'\0'", r"'\x41'", r"'\101'",
        f"sizeof(char)", f"sizeof(short)", f"sizeof(int)", f"sizeof(long long)",
        f"sizeof(unsigned)", f"sizeof(long)", f"sizeof(int[{rnd.randint(1, 5)}])",
        f"sizeof({v})", f"sizeof(1LL)", f"sizeof('a')",
        f"(sizeof(int) ? {v} : {v + 1})", f"({v}, sizeof(short))",
    ])


SIGNED_CASTS = ["(signed char)", "(short)", "(int)", "(long)", "(long long)",
                "(_Bool)"]
UNSIGNED_CASTS = ["(unsigned char)", "(unsigned short)", "(unsigned)",
                  "(unsigned long)", "(unsigned long long)"]


def leaf(rnd):
    """A small constant, signed or unsigned, under a cast of either sign.

    Mixing the two is the point: the usual arithmetic conversions are
    where a fold has to decide a width and a signedness, and the answer
    differs from the naive one whenever the unsigned operand is the wider
    of the two.  Values stay small enough that nothing signed overflows.
    """
    v = rnd.randint(0, 100)
    if rnd.random() < 0.4:
        base = rnd.choice([str(v), hex(v), f"-{v}", f"'{chr(rnd.randint(0x21, 0x7e))}'"])
        return f"{rnd.choice(SIGNED_CASTS)}({base})"
    return f"{rnd.choice(UNSIGNED_CASTS)}({literal(rnd)})"


def expr(rnd, depth):
    if depth == 0:
        return leaf(rnd)
    a = expr(rnd, depth - 1)
    b = expr(rnd, depth - 1)
    op = rnd.choice(["+", "-", "*", "/", "%", "<<", ">>", "&", "|", "^",
                     "<", ">", "<=", ">=", "==", "!=", "&&", "||", ","])
    if op in ("/", "%"):
        # `| 1` keeps the divisor away from zero; the extra `& 0x7fff`
        # keeps it away from -1, where INT_MIN / -1 would overflow.
        return f"({a} {op} ((({b}) & 0x7fff) | 1))"
    if op in ("<<", ">>"):
        # A shift of a negative value, or by a count at or past the
        # width, is undefined; both operands are forced into range.
        return f"((({a}) & 0xffff) {op} ((({b}) & 15)))"
    if op == ",":
        return f"({a}, {b})"
    return f"({a} {op} {b})"


def unary(rnd, inner):
    return rnd.choice([
        f"(~{inner})", f"(!{inner})", f"(+{inner})",
        f"((unsigned char){inner})", f"((unsigned short){inner})",
        f"((unsigned long long){inner})", f"((unsigned){inner})",
        f"((signed char){inner})", f"((short){inner})", f"((long long){inner})",
        f"(-{inner})",
        inner,
    ])


def float_leaf(rnd):
    v = rnd.choice([0.0, 0.5, 1.0, 1.5, 2.0, 0.125, 3.25, 10.0, 100.0,
                    rnd.randint(1, 1000) / 8.0, rnd.randint(1, 1000) / 3.0])
    # Float literals only: a cast from an integer, an int round-trip or a
    # conditional each stop the fold, and a case that does not fold is
    # only a slow way to skip.
    s = f"{v!r}f"
    return f"(-{s})" if rnd.random() < 0.25 else s


def float_expr(rnd, depth):
    if depth == 0:
        return float_leaf(rnd)
    a = float_expr(rnd, depth - 1)
    b = float_expr(rnd, depth - 1)
    op = rnd.choice(["+", "-", "*", "/"])
    if op == "/":
        # Away from zero: a division by zero is an infinity, and this is
        # about the arithmetic, not about what each compiler prints for
        # one.
        return f"({a} / ({b} + 1.0009765625f))"
    return f"({a} {op} {b})"


def gen_float(rnd):
    e = float_expr(rnd, rnd.randint(1, 4))
    return ("int test_main(void)\n{\n"
            "   union { float f; unsigned u; } v;\n"
            f"   v.f = {e};\n"
            "   return (int)(v.u & 0x3FFFFFFFu);\n}\n")


def gen(rnd):
    e = expr(rnd, rnd.randint(1, 3))
    for _ in range(rnd.randint(0, 2)):
        e = unary(rnd, e)
    if rnd.random() < 0.4:
        e = f"{rnd.choice(SIGNED_CASTS + UNSIGNED_CASTS)}({e})"
    if rnd.random() < 0.3:
        e = f"({expr(rnd, 1)} ? {e} : {expr(rnd, 1)})"
    if rnd.random() < 0.35:
        # A comparison on top is where a result carried at the wrong width
        # stops being invisible: it changes which side is larger.
        op = rnd.choice(["<", ">", "<=", ">=", "==", "!="])
        other = rnd.choice([f"(long long){rnd.randint(0, 40)}",
                            f"(unsigned long long){rnd.randint(0, 40)}",
                            f"(int){rnd.randint(0, 40)}",
                            f"(unsigned){rnd.randint(0, 40)}"])
        e = f"({other} {op} ({e}))" if rnd.random() < 0.5 else f"(({e}) {op} {other})"
    return ("#include <stdbool.h>\n\nint test_main(void)\n{\n"
            f"   return (int)(({e}) & 0x3FFFFFFFu);\n}}\n")


def folded_value(asm):
    body = [l for l in asm.split("\n")
            if l.strip() and not l.startswith(".") and not l.endswith(":")]
    # strip the return sequence
    for i, l in enumerate(body):
        if "I12=DM (M7,I6)" in l:
            body = body[:i]
            break
    if len(body) != 2 or not FOLD.match(body[0]) or not PASS.match(body[1]):
        return None
    text = FOLD.match(body[0]).group(1)
    v = int(text, 0) if not text.startswith("-") else -int(text[1:], 0)
    return v & 0xFFFFFFFF


def main():
    args = sys.argv[1:]
    floats = bool(args) and args[0] == "--float"
    if floats:
        args = args[1:]
    count = int(args[0]) if args else 500
    rnd = random.Random(int(args[1]) if len(args) > 1 else 1)
    make = gen_float if floats else gen
    host_cc = (["-msse2", "-mfpmath=sse"] if floats else [])
    bad = skipped = checked = 0
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        src, wrap = d / "c.c", d / "m.c"
        wrap.write_text("#include <stdio.h>\nextern int test_main(void);\n"
                        "int main(void){printf(\"%d\\n\", test_main());return 0;}\n")
        for _ in range(count):
            text = make(rnd)
            src.write_text(text)
            h = subprocess.run(["gcc", "-m32", "-msse2", "-mfpmath=sse"] + host_cc
                               + ["-funsigned-char", "-std=c99", "-w",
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
                if bad > 5:
                    break
    print(f"foldfuzz: {checked} folds checked, {skipped} not folded, {bad} wrong")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
