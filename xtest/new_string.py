# SPDX-License-Identifier: GPL-3.0
# new_string.py --- differential-test libsel's <string.h> against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that hammer the string functions and check the result
against the host's libc.

Everything else this session tested the compiler.  libsel is the other
half of the toolchain and the corpus carries only two or three cases for
most of <string.h> -- thin for functions whose bugs live in overlap,
zero lengths, embedded NULs and the last byte of a buffer.

The generated programs keep two invariants so every call is defined:
each buffer holds a NUL within its first 20 bytes, and destinations are
40 bytes, so a strcat of two such strings always fits.  memcpy is only
ever given distinct buffers; overlap is exercised through memmove, where
it is defined.

The answer folds in both the return values and a checksum of every
buffer afterwards, so a function that returns the right thing while
writing one byte too many is still caught.

usage: new_string.py [count] [seed]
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

N = 40      # buffer size
LIM = 20    # a NUL always lands within this many bytes


def op(rnd, k):
    a, b = rnd.sample([0, 1, 2], 2)
    n = rnd.randint(0, 12)
    c = rnd.choice([0, 65, 66, 97, 122, 255])
    off = rnd.randint(0, 4)
    kind = rnd.randint(0, 15)
    if kind == 0:
        return f"   acc += memcmp(b{a}, b{b}, {n}) ? 1 : 0; acc *= 3;"
    if kind == 1:
        return f"   memcpy(b{a} + {off}, b{b} + {off}, {n}); acc += {k};"
    if kind == 2:
        i, j = rnd.randint(0, 8), rnd.randint(0, 8)
        return f"   memmove(b{a} + {i}, b{a} + {j}, {n}); acc += {k};"
    if kind == 3:
        return f"   memset(b{a} + {off}, {c}, {n}); acc += {k};"
    if kind == 4:
        return f"   acc += memchr(b{a}, {c}, {n}) ? 1 : 0;"
    if kind == 5:
        return f"   acc += (int)strlen((char *)b{a});"
    if kind == 6:
        return f"   strcpy((char *)b{a}, (const char *)b{b}); acc += {k};"
    if kind == 7:
        return f"   strncpy((char *)b{a}, (const char *)b{b}, {n}); b{a}[{N} - 1] = 0; acc += {k};"
    if kind == 8:
        return (f"   b{a}[{LIM}] = 0; strncat((char *)b{a}, (const char *)b{b}, {n});"
                f" acc += {k};")
    if kind == 9:
        return f"   acc += strcmp((const char *)b{a}, (const char *)b{b}) > 0 ? 2 : 1;"
    if kind == 10:
        return f"   acc += strncmp((const char *)b{a}, (const char *)b{b}, {n}) < 0 ? 4 : 2;"
    if kind == 11:
        return f"   acc += strchr((const char *)b{a}, {c or 65}) ? 8 : 3;"
    if kind == 12:
        return f"   acc += strrchr((const char *)b{a}, {c or 66}) ? 16 : 5;"
    if kind == 13:
        return f"   acc += (int)strspn((const char *)b{a}, \"AB\");"
    if kind == 14:
        return f"   acc += (int)strcspn((const char *)b{a}, \"az\");"
    return f"   acc += strpbrk((const char *)b{a}, \"AZ\") ? 32 : 7;"


def make_case(rnd):
    def buf(i):
        # random bytes, then a guaranteed NUL inside LIM
        vals = [rnd.randint(1, 255) for _ in range(N)]
        vals[rnd.randint(1, LIM - 1)] = 0
        vals[N - 1] = 0
        return ("static unsigned char b%d[%d] = {%s};"
                % (i, N, ",".join(str(v) for v in vals)))

    decls = "\n".join(buf(i) for i in range(3))
    body = "\n".join(op(rnd, i + 1) for i in range(rnd.randint(3, 10)))
    return f"""#include <string.h>

{decls}

int test_main(void)
{{
   /* The fold runs unsigned: `acc * 31` in an int overflows for
      almost any input, and a case that is undefined fails on the
      board exactly as a miscompile does. */
   unsigned acc = 0u;
   int i, j;
{body}
   /* fold every buffer in, so a stray write is caught too */
   for (i = 0; i < 3; i++) {{
      const unsigned char *p = (i == 0) ? b0 : (i == 1) ? b1 : b2;
      for (j = 0; j < {N}; j++)
         acc = acc * 31u + p[j];
   }}
   return (int)acc;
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
    for _ in range(count * 3):
        if made >= count:
            break
        text = make_case(rnd)
        expect = host_expect(text)
        if expect is None:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_st_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} string drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
