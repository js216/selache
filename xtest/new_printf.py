# SPDX-License-Identifier: GPL-3.0
# new_printf.py --- differential-test libsel's snprintf against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that format into a buffer and compare byte for byte.

libsel's vsnprintf handles the flags - + space 0 #, a width and a
precision each of which may be `*`, the length modifiers hh h l ll, and
the conversions %% d i u x X o c s p -- and twenty-five corpus cases
between them.  Every part of that is standard-defined, and snprintf
writes to a buffer rather than a port, so the host's libc is an exact
oracle for the bytes and for the return value.

What is left out is left out on purpose:

  * %p, whose form is implementation-defined;
  * %s with a null pointer, which is undefined;
  * a precision with %c, also undefined;
  * the bytes of the buffer past the terminator, which nothing defines.

Buffers are sometimes too small, because the interesting half of
snprintf is what it does when the output does not fit: it must still
return the length the whole conversion would have had, and it must still
terminate what it did write.

usage: new_printf.py [count] [seed]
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

SIGNED_LEN = ["", "hh", "h", "l", "ll"]
STRINGS = ["", "a", "hello", "0123456789", "abcdefghijklmnopqrstuvwxyz"]


def value_for(rnd, lenmod, signed):
    if lenmod == "ll":
        v = rnd.randint(-(1 << 62), 1 << 62) if signed else rnd.randint(0, (1 << 64) - 1)
        return f"{v}{'LL' if signed else 'ULL'}"
    if lenmod == "l":
        v = rnd.randint(-(1 << 31), (1 << 31) - 1) if signed else rnd.randint(0, (1 << 32) - 1)
        return f"{v}{'L' if signed else 'UL'}"
    v = rnd.randint(-(1 << 31), (1 << 31) - 1) if signed else rnd.randint(0, (1 << 32) - 1)
    return f"{v}{'' if signed else 'u'}"


def one_call(rnd, k):
    """One snprintf call plus the code that folds its result in."""
    kind = rnd.randint(0, 5)
    star_width = rnd.random() < 0.2
    star_prec = rnd.random() < 0.15
    extra = []

    if kind <= 1:                                   # d / i
        conv = rnd.choice("di")
        lenmod = rnd.choice(SIGNED_LEN)
        flags = "".join(rnd.sample("-+ 0", rnd.randint(0, 2)))
        arg = value_for(rnd, lenmod, True)
    elif kind <= 3:                                 # u / x / X / o
        conv = rnd.choice("uxXo")
        lenmod = rnd.choice(SIGNED_LEN)
        pool = "-0#" if conv in "xXo" else "-0"
        flags = "".join(rnd.sample(pool, rnd.randint(0, 2)))
        arg = value_for(rnd, lenmod, False)
    elif kind == 4:                                 # c
        conv, lenmod = "c", ""
        flags = rnd.choice(["", "-"])
        arg = f"'{rnd.choice('aZ09~ ')}'"
    else:                                           # s
        conv, lenmod = "s", ""
        flags = rnd.choice(["", "-"])
        arg = '"%s"' % rnd.choice(STRINGS)

    width = ""
    if star_width:
        width = "*"
        extra.append(str(rnd.randint(-12, 12)))
    elif rnd.random() < 0.5:
        # A width never starts with 0: that 0 is the 0 flag, undefined
        # with %c and %s (C99 7.19.6.1p6), and the flags have it already.
        width = str(rnd.randint(1, 14))

    prec = ""
    if conv != "c":
        if star_prec:
            prec = ".*"
            extra.append(str(rnd.randint(-3, 10)))
        elif rnd.random() < 0.4:
            prec = "." + str(rnd.randint(0, 10))

    fmt = f"[%{flags}{width}{prec}{lenmod}{conv}]"
    args = ", ".join(extra + [arg])
    size = rnd.choice([4, 8, 16, 64, 64, 64])
    return f"""   n = snprintf(buf, {size}, "{fmt}", {args});
   acc = fold(acc, n, buf);"""


def make_case(rnd):
    calls = "\n".join(one_call(rnd, k) for k in range(rnd.randint(4, 10)))
    return f"""#include <stdio.h>

static char buf[80];

static unsigned fold(unsigned acc, int n, const char *s)
{{
   /* The return value first, then the bytes actually written.  Nothing
      defines what is past the terminator, so nothing past it is read. */
   acc = acc * 31u + (unsigned)n;
   while (*s) {{
      acc = acc * 31u + (unsigned char)*s;
      s++;
   }}
   return acc * 31u + 0xABu;
}}

int test_main(void)
{{
   unsigned acc = 0u;
   int n;

{calls}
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
        case_header.write(DRAFT_DIR / f"cctest_pf_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} snprintf drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
