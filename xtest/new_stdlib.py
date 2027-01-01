# SPDX-License-Identifier: GPL-3.0
# new_stdlib.py --- differential-test libsel's <stdlib.h> against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases for qsort, bsearch, the strtol family and the
allocator, checked against the host's libc.

Same reasoning as new_string.py: libsel is half the toolchain and the
corpus is thin here.  What is comparable and what is not took some care:

  * qsort and bsearch are deterministic given the same input and
    comparator, so the sorted array and the search results compare
    directly.  The comparator is a total order, so no two runs can
    disagree over equal elements in a way that matters -- the checksum
    is over values, and ties are broken by including the index in the
    key.
  * the strtol family has standard-defined values and endptr, so both
    compare.  errno does not: libsel's numbering need not match the
    host's, so it is left out.
  * malloc returns different addresses on the two, so only what is
    written and read back is compared, never a pointer value.
  * rand is deliberately absent.  Its sequence is implementation
    defined, so the host is not an oracle for it at all.

usage: new_stdlib.py [count] [seed]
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

# For strtol and friends, where overflow is defined to saturate and set
# ERANGE, the wide values are fair game.
NUMS = ["0", "7", "-7", "  42", "+13", "0x1f", "0X1F", "010", "  -0x8000",
        "2147483647", "-2147483648", "4294967295", "99999999999999999999",
        "-99999999999999999999", "abc", "", "  ", "12abc", "-", "+",
        "0x", "9223372036854775807", "-9223372036854775808"]

# atoi is different: C99 7.20.1.2 p2 leaves it *undefined* when the value
# will not fit, so it only ever gets strings that do.  Six of sixty cases
# failed on exactly that before this split -- the generator's bug, not
# libsel's.
ATOI_NUMS = ["0", "7", "-7", "  42", "+13", "010", "abc", "", "  ",
             "12abc", "-", "+", "2147483647", "-2147483647", "  -99"]
BASES = [0, 8, 10, 16, 2, 36]


def op(rnd, k):
    kind = rnd.randint(0, 8)
    if kind == 0:
        s = rnd.choice(NUMS).replace('"', '')
        b = rnd.choice(BASES)
        # via unsigned long: a long that will not fit in int is an
        # implementation-defined conversion, so not comparable.
        return (f'   {{ char *e; long v = strtol("{s}", &e, {b});'
                f' acc = acc * 31u + (int)((unsigned long)v & 0xFFFFu)'
                f' + (int)(((unsigned long)v >> 16) & 0xFFFFu)'
                f' + (int)(e - (char *)"{s}") * {k}; }}')
    if kind == 1:
        s = rnd.choice(NUMS).replace('"', '')
        b = rnd.choice(BASES)
        return (f'   {{ char *e; unsigned long v = strtoul("{s}", &e, {b});'
                f' acc = acc * 31u + (int)(v & 0xFFFFu) + (int)((v >> 16) & 0xFFFFu)'
                f' + (int)(e - (char *)"{s}") * {k}; }}')
    if kind == 2:
        s = rnd.choice(NUMS).replace('"', '')
        b = rnd.choice(BASES)
        return (f'   {{ char *e; long long v = strtoll("{s}", &e, {b});'
                f' acc = acc * 31u + (int)((unsigned long long)v & 0xFFFFu)'
                f' + (int)(((unsigned long long)v >> 48) & 0xFFFFu)'
                f' + (int)(e - (char *)"{s}"); }}')
    if kind == 3:
        s = rnd.choice(ATOI_NUMS).replace('"', '')
        return f'   acc = acc * 31u + atoi("{s}") + {k};'
    if kind == 4:
        v = rnd.randint(-2000000, 2000000)
        return f"   acc = acc * 31u + abs({v}) + (int)labs({v}L) + {k};"
    if kind == 5:
        a, b = rnd.randint(-9999, 9999), rnd.choice([1, 2, 3, 7, -5, 100])
        return (f"   {{ div_t d = div({a}, {b}); acc = acc * 31u + d.quot + d.rem * {k}; }}")
    if kind == 6:
        n = rnd.randint(1, 8)
        return (f"   {{ int *p = malloc({n} * sizeof(int)); int i;"
                f" if (p) {{ for (i = 0; i < {n}; i++) p[i] = i * {k};"
                f" for (i = 0; i < {n}; i++) acc = acc * 31u + p[i]; free(p); }}"
                f" else acc = acc * 31u + 1; }}")
    if kind == 7:
        n = rnd.randint(1, 6)
        return (f"   {{ int *p = malloc({n} * sizeof(int)); int i;"
                f" if (p) {{ for (i = 0; i < {n}; i++) p[i] = i + {k};"
                f" p = realloc(p, {n * 2} * sizeof(int));"
                f" if (p) {{ for (i = 0; i < {n}; i++) acc = acc * 31u + p[i]; free(p); }} }}"
                f" else acc = acc * 31u + 2; }}")
    lo = rnd.randint(0, 5)
    return (f'   acc = acc * 31u + (int)(strtoul("{rnd.randint(0, 99999)}", 0, 10)'
            f' & 0xFFFFu) + {lo};')


def make_case(rnd):
    n = rnd.randint(4, 12)
    vals = [rnd.randint(-1000, 1000) for _ in range(n)]
    key = rnd.choice(vals) if rnd.random() < 0.7 else rnd.randint(-1000, 1000)
    body = "\n".join(op(rnd, i + 1) for i in range(rnd.randint(3, 8)))
    return """#include <stdlib.h>

static int cmp(const void *a, const void *b)
{
   int x = *(const int *)a;
   int y = *(const int *)b;
   return (x > y) - (x < y);
}

static int data[%d] = {%s};

int test_main(void)
{
   /* The fold runs unsigned: `acc * 31` in an int overflows for
      almost any input, and a case that is undefined fails on the
      board exactly as a miscompile does. */
   unsigned acc = 0u;
   int i;
   int key = %d;
   const int *found;

   qsort(data, %d, sizeof(int), cmp);
   for (i = 0; i < %d; i++)
      acc = acc * 31u + data[i];
   for (i = 1; i < %d; i++)
      if (data[i - 1] > data[i])
         acc += 100000;               /* out of order */

   found = bsearch(&key, data, %d, sizeof(int), cmp);
   acc = acc * 31u + (found ? *found : -1);

%s
   return (int)acc;
}
""" % (n, ",".join(str(v) for v in vals), key, n, n, n, n, body)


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
        case_header.write(DRAFT_DIR / f"cctest_sl_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} stdlib drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
