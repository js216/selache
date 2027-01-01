#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# paranoia_import.py --- Kahan's paranoia as corpus cases
# Copyright (c) 2026 Jakob Kastelic
"""usage: paranoia_import.py <paranoia.c>

netlib's paranoia.c (public domain; netlib.org/paranoia, the C version by
Sumner and Gay, sha256 5f92be0469bc3359...) becomes cases/paranoia/paranoia.c, compiled as Single
(float), and three cases that run it and answer which of its checks found
a defect.  Each BadCond and TstCond call is a site, numbered in source
order; a site that finds its condition bad prints its message and sets its
bit.  cctest_paranoia_N answers sites 30(N-1) to 30N-1, its bits.

The adaptation: floating constants get an f suffix (selcc has no double)
and FABS, FLOOR, LOG, POW and SQRT become the float functions; printf and
fflush print nothing (paranoia prints floats, which go to a variadic
function as double); Pause does not wait; main is paranoia_run.  signal
and setjmp stay: paranoia catches SIGFPE with them, which the part never
raises.
"""
import os
import pathlib
import re
import subprocess
import sys

import case_header
import scratch

scratch.private_tmpdir()

CAP = ["systemd-run", "--user", "--scope", "-q", "-p", "MemoryMax=2G", "-p", "MemorySwapMax=0", "--"]
HOST_FLAGS = ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w", "-O0"]

HERE = pathlib.Path(__file__).resolve().parent
OUT = HERE / "cases" / "paranoia"
# Cases selache gets wrong, kept with the open bugs instead (known_bugs/README.md):
# site 55 finds FLT_MAX / FLT_MAX is 0, the float division specials.
KNOWN_BAD = {2}
KNOWN = HERE / "known_bugs" / "paranoia"
PER_CASE = 30
FLOAT_LIT = re.compile(r"(?<![\w.])((?:\d+\.\d*|\.\d+)(?:[eE][+-]?\d+)?|\d+[eE][+-]?\d+)(?![\w.])")
PRELUDE = """/* SPDX-License-Identifier: LicenseRef-Public-Domain */
/* paranoia.c --- netlib.org/paranoia/paranoia.c (sha256 5f92be0469bc3359...),
 * public domain, adapted by xtest/paranoia_import.py */

/* paranoia_import.py: Single, and no output but the sites' own lines. */
#define Single
#define NOPAUSE
"""
AFTER_INCLUDES = """
/* paranoia_import.py: printf and fflush print nothing; a site's own line
 * goes out through (printf), which no macro reaches. */
#define printf(...) ((void)0)
#define fflush(f) ((void)0)
unsigned char paranoia_hit[SITES];
static void BadCondAt(int n, INT K, CHARP T);
static void TstCondAt(int n, INT K, INT Valid, CHARP T);
"""
SITE_FUNCS = """
/* paranoia_import.py: a site's finding, its bit and its message. */
static void BadCondAt(int n, INT K, CHARP T)
{
	paranoia_hit[n] = 1;
	(printf)("paranoia site %d: %s\\n", n, T);
	BadCond(K, T);
}

static void TstCondAt(int n, INT K, INT Valid, CHARP T)
{
	if (! Valid)
		BadCondAt(n, K, T);
}
"""


def suffix_floats(src):
    """src with every floating constant outside strings, comments and
    preprocessor lines given an f suffix."""
    out, i = [], 0
    tok = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|/\*.*?\*/|//[^\n]*|^[ \t]*#[^\n]*', re.S | re.M)
    for m in tok.finditer(src):
        out.append(FLOAT_LIT.sub(lambda f: f.group(1) + "f", src[i:m.start()]))
        out.append(m.group(0))
        i = m.end()
    out.append(FLOAT_LIT.sub(lambda f: f.group(1) + "f", src[i:]))
    return "".join(out)


def adapt(src):
    src = src.replace("#define FABS(x) (float)fabs((double)(x))", "#define FABS(x) fabsf(x)")
    src = src.replace("#define FLOOR(x) (float)floor((double)(x))", "#define FLOOR(x) floorf(x)")
    src = src.replace("#define LOG(x) (float)log((double)(x))", "#define LOG(x) logf(x)")
    src = src.replace("#define POW(x,y) (float)pow((double)(x),(double)(y))", "#define POW(x,y) powf(x,y)")
    src = src.replace("#define SQRT(x) (float)sqrt((double)(x))", "#define SQRT(x) sqrtf(x)")
    # The one printf with a side effect: its arguments are not evaluated.
    src = src.replace('{ while(*s) printf("%s\\n", *s++); }', "{ while(*s) s++; }")
    src = src.replace("#include <setjmp.h>\n","#include <setjmp.h>\n#include <math.h>\n#include <stdlib.h>\n", 1)
    # Number the sites, the definitions and declarations left alone.
    n = 0
    lines = src.split("\n")
    for k, line in enumerate(lines):
        if re.match(r"(Bad|Tst)Cond\s*\(INT ", line):
            continue
        if line.lstrip().startswith("extern") or "{ if (! Valid)" in line:
            continue

        def site(m):
            nonlocal n
            n += 1
            return f"{m.group(1)}CondAt({n - 1}, "
        lines[k] = re.sub(r"\b(Bad|Tst)Cond\s*\(", site, line)
    src = "\n".join(lines)
    src = re.sub(r"^main\(VOID\)", "int\nparanoia_run(VOID)", src, count=1, flags=re.M)
    src = suffix_floats(src)
    first_fn = src.index("int fpecount;")
    src = src[:first_fn] + AFTER_INCLUDES.replace("SITES", str(n)) + src[first_fn:]
    return PRELUDE + src + SITE_FUNCS, n


def flush_site(src):
    """The site that finds X - Z zero for X != Z near the underflow
    threshold: what a part that flushes subnormals does."""
    at = src.index("if (! ((X == Z) || (X - Z != Zero))) {")
    return int(re.search(r"CondAt\((\d+),", src[at:]).group(1))


def case(k, sites, flush, sources):
    lo, hi = PER_CASE * k, min(PER_CASE * (k + 1), sites)
    rule = ""
    if lo <= flush < hi:
        rule = f"""
   /* Site {flush} finds X - Z zero for X != Z next to the smallest normal,
    * as a part that flushes subnormals (README.md) does: its bit is
    * whether this one flushes, so it answers 0 either way. */
   bits ^= (tiny * 0.5f == 0.0f) << {flush - lo};"""
    tiny = "static volatile float tiny = 1.17549435e-38f;\n" if rule else ""
    return f"""/* @expect 0xEXPECT */
/* @sources {sources} */

/* Kahan's paranoia (paranoia.c beside this, its sites numbered by
 * paranoia_import.py) run once; the answer has bit n - {lo} set for each
 * of its sites {lo} to {hi - 1} that found its condition bad. */

extern int paranoia_run(void);
extern unsigned char paranoia_hit[];
{tiny}
int test_main(void)
{{
   int bits = 0;
   paranoia_run();
   for (int n = {lo}; n < {hi}; n++)
      bits |= paranoia_hit[n] << (n - {lo});{rule}
   return bits;
}}
"""


def host_answer(cc, path):
    """What the case returns built by cc for the host, or None."""
    exe = path.with_suffix(f".{cc}")
    r = subprocess.run([*CAP, cc, *HOST_FLAGS, "-o", str(exe), str(path), str(OUT / "paranoia.c"),
                        str(HERE / "host_wrap.c"), "-lm"], capture_output=True, text=True)
    if r.returncode != 0:
        return None
    r = subprocess.run([*CAP, str(exe)], capture_output=True, text=True, timeout=120)
    exe.unlink(missing_ok=True)
    m = re.search(r"^got ([0-9a-f]+)$", r.stdout, re.M)
    return int(m.group(1), 16) if m else None


def main(argv):
    if len(argv) != 1:
        print(__doc__, file=sys.stderr)
        return 2
    src, sites = adapt(pathlib.Path(argv[0]).read_text(encoding="latin-1"))
    OUT.mkdir(parents=True, exist_ok=True)
    (OUT / "paranoia.c").write_text(src)
    for k in range((sites + PER_CASE - 1) // PER_CASE):
        path = (KNOWN if k + 1 in KNOWN_BAD else OUT) / f"cctest_paranoia_{k + 1}.c"
        path.parent.mkdir(parents=True, exist_ok=True)
        # A case written again keeps the budgets recorded for it.
        old = path.read_text() if path.exists() else ""
        kept = "".join(f"\n{m.group(0)}" for m in re.finditer(r"/\* @(exp_ticks|sim_err) \S+ \*/", old))
        text = case(k, sites, flush_site(src), os.path.relpath(OUT / "paranoia.c", path.parent))
        text = text.replace("0xEXPECT */", "0xEXPECT */" + kept, 1)
        case_header.write(path, text, f"Kahan's paranoia, sites {PER_CASE * k} on")
        got = {cc: host_answer(cc, path) for cc in ("gcc", "clang")}
        if len(set(got.values())) != 1 or None in got.values():
            sys.exit(f"paranoia_import: {path.name}: the hosts disagree: {got}")
        path.write_text(path.read_text().replace("0xEXPECT", f"{got['gcc']:#x}"))
        print(f"{path.name}: {got['gcc']:#x}")
    print(f"{sites} sites")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
