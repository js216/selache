#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_csmith.py --- Wrap a fresh csmith program as a cctest case
# Copyright (c) 2026 Jakob Kastelic
"""Drop a single new randomised cctest case into xtest/draft_cases/.

Csmith generates a self-contained C program whose main() folds every
global into a CRC32 context and calls platform_main_end() to print the
final checksum. cctest cases instead expect `int test_main(void)` to
return a single integer, which the harness compares against an
`@expect` directive embedded in the source. The two formats line up
neatly: this script runs csmith with a bounded stress option set,
strips the standard csmith.h dependencies, rewrites main() into
test_main() so it returns the lower 32 bits of the checksum
directly, executes the program once on host gcc to recover the
expected value, embeds that value back into the case file via
`@expect`, and writes the result to xtest/draft_cases/.

run.py picks up cases from xtest/cases/ only, so the draft directory
acts as a staging area: review the generated case, then `mv` it into
xtest/cases/ for it to land in the next sweep.
"""

import argparse
import json
import os
import pathlib
import random
import re
import resource
import subprocess
import sys
import tempfile
import time
import scratch

scratch.private_tmpdir()

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
# csmith 2.3.0 with csmith_valid_c.patch: stock csmith compares and assigns
# pointers C99 calls incompatible, and gcc refuses most hard and max cases.
CSMITH = os.environ.get("CSMITH", "csmith")
DRAFT_DIR = SCRIPT_DIR / "draft_cases"
# The board's stack, libsel's default reservation (link.ldf).
STACK_BYTES = int(re.search(r"#define STACK_BYTES (\d+)",
                            (SCRIPT_DIR.parent / "libsel" / "link.ldf").read_text()).group(1))

# Aggregate-heavy csmith options. These drafts intentionally exercise
# C99 aggregate features that have exposed selcc/seld implementation
# gaps: structs, unions, nested aggregate initializers, aggregate
# copies, and aggregate return/argument lowering.
# Safe-math wrappers stay ON (default): csmith emits
# safe_div/safe_mod/safe_lshift/etc. calls which short-circuit
# divisor-zero, INT_MIN/-1 division, and shift-count >= width into
# defined fallbacks before the raw operator runs. We paste the
# expanded wrapper bodies (csmith_safe_math.h.inc) into each case so
# the generated source is self-contained -- no -I/usr/include/csmith
# at compile time.  Pointers stay off in this lane so its failures point at
# C99 aggregate support rather than pointer aliasing; the hard lane enables
# them.  --no-bitfields: packed-bitfield allocation-unit choice is
# implementation-defined in C, and selcc (SHARC) and host gcc/clang
# (x86 SysV) resolve it differently -- the cross-toolchain CRC
# comparison treats those legitimate differences as failures, so we
# stay out of that subset entirely.
# Aggregate lane: structs and unions are the focus, but volatile is left on
# so the accesses inside them still have to reach memory.
CSMITH_FLAGS = [
    "--concise",
    "--no-pointers",
    "--no-bitfields",
    "--max-block-size", "3",
    "--max-block-depth", "3",
    "--max-expr-complexity", "5",
    "--max-array-dim", "3",
    "--max-array-len-per-dim", "5",
    "--max-struct-fields", "6",
    "--max-union-fields", "4",
]

# Harder profile for the next draft lane: pointers and volatile accesses
# both on, with larger control flow, expressions, arrays and aggregates.
#
# volatile is where the interesting bugs have been -- the optimizer had three
# separate ways of folding an access that C99 6.7.3p6 says must reach memory --
# and pointers reach the aliasing and address arithmetic that a pure
# value-computation case never touches.  Bitfields stay off: their packing is
# implementation-defined, so a selcc/host difference there is not a bug we can
# act on.
CSMITH_HARD_FLAGS = [
    "--concise",
    "--no-bitfields",
    "--max-block-size", "5",
    "--max-block-depth", "4",
    "--max-expr-complexity", "8",
    "--max-array-dim", "3",
    "--max-array-len-per-dim", "7",
    "--max-struct-fields", "8",
    "--max-union-fields", "5",
]

# The widest lane: the hard lane's limits opened up, for programs of a few
# thousand lines rather than a few hundred, at about 2.8 s a case.
#
# Do not raise these together.  The knobs are not independent in csmith's
# generator: --max-funcs 12, --max-block-size 8, --max-block-depth 5 and
# --max-expr-complexity 12 each cost well under a second alone, but all
# four at once do not terminate inside twenty seconds on any seed.
# --max-block-depth is the steepest.
CSMITH_MAX_FLAGS = [
    "--concise",
    "--no-bitfields",
    "--max-block-size", "6",
    "--max-block-depth", "4",
    "--max-expr-complexity", "10",
    "--max-array-dim", "4",
    "--max-array-len-per-dim", "9",
    "--max-struct-fields", "10",
    "--max-union-fields", "8",
    "--max-pointer-depth", "3",
]

# How many functions each lane generates, drawn per case from these ranges.
#
# --max-funcs is the only knob that grows a program roughly linearly; the
# others multiply out and stall the generator long before they produce a
# large program.  Csmith's authors measured bug-finding peaking at about
# 81 KB of unpreprocessed source and falling off above it, blaming
# superlinear algorithms in both the generator and the compilers under test
# (Yang et al., PLDI 2011, sec 3.3).  Measured here, a lane's size is near
# enough linear in this count:
#
#     aggregate   30 -> 61 KB    40 ->  75 KB    60 -> 105 KB
#     hard         3 -> 31 KB     6 ->  68 KB    12 -> 134 KB
#     max          3 -> 51 KB     6 ->  68 KB    14 -> 182 KB
#
# So each range brackets 81 KB rather than sitting on it: a run covers a
# spread of sizes, and the draw is a function of the seed alone, so a case
# still reproduces from its seed.
PROFILE_FUNCS = {
    "aggregate": (30, 62),
    "hard": (4, 12),
    "max": (3, 12),
}

# A self-contained replacement for csmith.h: just the CRC32 hash, the
# `transparent_crc` accumulator over uint64_t values, and no-op
# platform stubs. csmith's generated main() calls these by name; we
# inline them so the case file does not need any external include
# path. Keeping the runtime small also keeps it inside what selcc
# definitely accepts.
CSMITH_RUNTIME = r"""static unsigned int crc32_tab[256];
static unsigned int crc32_context = 0xFFFFFFFFUL;

static void crc32_gentab(void)
{
   int i, j;
   unsigned int crc;
   for (i = 0; i < 256; i++) {
      crc = (unsigned int)i;
      for (j = 0; j < 8; j++)
         crc = (crc & 1U) ? ((crc >> 1) ^ 0xEDB88320UL) : (crc >> 1);
      crc32_tab[i] = crc;
   }
}

static void crc32_byte(unsigned char b)
{
   crc32_context = ((crc32_context >> 8) & 0x00FFFFFFUL) ^
                   crc32_tab[(crc32_context ^ (unsigned int)b) & 0xFFU];
}

static void transparent_crc(unsigned long long val, const char *vname, int flag)
{
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < 8; i++)
      crc32_byte((unsigned char)((val >> (i * 8)) & 0xFFULL));
}

/* csmith emits this instead of transparent_crc for a checksummed
   global whose type is not an integer -- a float global, where the
   value-converting form would be a float-to-uint64 conversion that is
   undefined for a negative or out-of-range value.  Hashing the object
   representation is defined for every value.  csmith's own declaration
   takes char *; `const volatile void *` takes the `&g_n` it passes
   without the qualifier-dropping conversion that would be a
   constraint violation, and the global csmith hashes here is often
   volatile. */
static void transparent_crc_bytes(const volatile void *ptr, int nbytes,
                                  const char *vname, int flag)
{
   const volatile unsigned char *p = (const volatile unsigned char *)ptr;
   int i;
   (void)vname;
   (void)flag;
   for (i = 0; i < nbytes; i++)
      crc32_byte(p[i]);
}

static void platform_main_begin(void) {}
"""

# The cctest harness CFLAGS pull these in for every case.
CCTEST_INCLUDES = """\
#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <math.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
"""

# Header (without @expect; that gets injected after the host run).
SPDX_HEADER_TEMPLATE = """\
// SPDX-License-Identifier: GPL-3.0
// cctest_csmith_{stem}.c --- cctest case csmith_{stem} (csmith seed {seed})
// Copyright (c) 2026 Jakob Kastelic
"""


def run(cmd, **kwargs):
    """Wrapper around subprocess.run that surfaces stderr on failure."""
    p = subprocess.run(cmd, capture_output=True, text=True, **kwargs)
    if p.returncode != 0:
        sys.stderr.write(f"{' '.join(str(c) for c in cmd)}\n{p.stderr}")
        sys.exit(p.returncode)
    return p.stdout


def transform_csmith(src):
    """Return cctest-shape C source from a csmith-generated program.

    The csmith program looks like:
       #include "csmith.h"
       <globals + safe_math wrappers + functions...>
       int main (int argc, char* argv[]) {
          int print_hash_value = 0;
          if (argc == 2 && strcmp(argv[1], "1") == 0) print_hash_value = 1;
          platform_main_begin();
          crc32_gentab();
          func_1();
          transparent_crc(...);
          ...
          platform_main_end(crc32_context ^ 0xFFFFFFFFUL, print_hash_value);
          return 0;
       }

    The transformation:
      - drop `#include "csmith.h"` (we inline a smaller runtime).
      - rename main() to test_main() and zero the parameter list.
      - delete the argv parsing line (we never feed it `1`).
      - delete every `if (print_hash_value) printf(...);` line; with
        flag = 0 they are dead at runtime, but selcc has no `printf`
        on the device path the host-side gcc/clang stages share, and
        leaving them in pulls in a stdio impl on the SHARC+ side.
      - rewrite the platform_main_end + return pair into a single
        `return (int)(crc32_context ^ 0xFFFFFFFFUL);` so the harness
        sees the checksum as the case's @expect value.
    """
    # Strip the csmith.h include; the inlined runtime replaces it.
    src = re.sub(r'^\s*#\s*include\s+"csmith\.h"\s*$', "",
                 src, count=1, flags=re.MULTILINE)
    # Rewrite main() signature.
    src = re.sub(r"\bint\s+main\s*\(\s*int\s+argc\s*,\s*char\s*\*\s*argv\s*\[\s*\]\s*\)",
                 "int test_main(void)", src, count=1)
    # Drop the argv parsing line. csmith always emits this exact form
    # right after the local declarations.
    src = re.sub(
        r"^\s*if\s*\(\s*argc\s*==\s*2\s*&&\s*strcmp\(\s*argv\[1\]\s*,\s*\"1\"\s*\)\s*==\s*0\s*\)\s*print_hash_value\s*=\s*1\s*;\s*$",
        "",
        src,
        flags=re.MULTILINE,
    )
    # Drop conditional printf lines (always dead with flag = 0).
    src = re.sub(
        r"^\s*if\s*\(\s*print_hash_value\s*\)\s*printf\s*\([^;]*\)\s*;\s*$",
        "",
        src,
        flags=re.MULTILINE,
    )
    # Replace the platform_main_end + return 0 tail with a checksum
    # return. csmith emits the two on adjacent lines; allow a flexible
    # whitespace gap between them.
    src = re.sub(
        r"platform_main_end\s*\(\s*crc32_context\s*\^\s*0xFFFFFFFFUL\s*,\s*print_hash_value\s*\)\s*;\s*\n\s*return\s+0\s*;",
        "return (int)(crc32_context ^ 0xFFFFFFFFUL);",
        src,
        count=1,
    )
    return src


SAFE_MATH_PATH = SCRIPT_DIR / "csmith_safe_math.h.inc"

# The two constraint violations csmith writes (comparisons of pointers to
# distinct types, and pointers to integer types differing only in sign
# assigned, passed or returned) as warnings under -pedantic-errors, for gcc
# and clang alike: C99 asks only a diagnostic, the conversion they imply
# keeps the address, and selcc warns of both too.  clang needs each named
# before -Wno-error= takes it from -pedantic-errors.
POINTER_WARNINGS = ["-Wpointer-sign", "-Wno-error=pointer-sign",
                    "-Wcompare-distinct-pointer-types",
                    "-Wno-error=compare-distinct-pointer-types"]

# A host build that stands in for selcc must run the program's own
# definition of a library function: a case may define its own floorf or
# memcpy, as selcc's libsel cases do, and gcc and clang would otherwise
# fold or inline a call to it as the C library's.  The host then checks
# nothing of that definition (an EMI mutant that narrowed a mask inside
# a case's floorf kept the parent's answer on the host and lost it on
# the board), and gcov reports the definition as never run.
OWN_LIBC = ["-fno-builtin"]

# CPU seconds a generated case may run on the host before it is discarded.
#
# A hang catch, not a complexity limit, and it cannot be derived from the
# board's own wait: DSP_WAIT_MS is 39 s, where the cycle counter wraps, but
# the DSP:host ratio measured over real cases ran 15x to 92x, so at the top
# of that range a 0.42 s host case already reaches the wrap.
#
# Raise it with $CSMITH_RUN_TIMEOUT to admit genuinely long-running cases --
# and raise DSP_WAIT_MS on the board to match, or they will be built and
# then time out on the part.
HOST_RUN_TIMEOUT = int(os.environ.get("CSMITH_RUN_TIMEOUT", "2"))

# CPU seconds csmith and each host compile may take.  Every limit here is CPU
# time, not wall time: the fuzz loop runs at nice 19 beside other jobs, and a
# wall-clock limit there rejects cases by scheduler share.
GEN_CPU_LIMIT = 60
COMPILE_CPU_LIMIT = 30


def cpu_limit(seconds):
    """preexec_fn: SIGXCPU after `seconds` of CPU time, SIGKILL a second on."""
    def apply():
        resource.setrlimit(resource.RLIMIT_CPU, (seconds, seconds + 1))
    return apply


def run_cpu(cmd, seconds, **kwargs):
    """subprocess.run; also says whether it used more than `seconds` of CPU,
    counting every process it waited for (gcc's cc1 too).  The kill comes a
    second later, as rusage reads a killed process's time a little short."""
    before = resource.getrusage(resource.RUSAGE_CHILDREN)
    cp = subprocess.run(cmd, preexec_fn=cpu_limit(seconds + 1), **kwargs)
    after = resource.getrusage(resource.RUSAGE_CHILDREN)
    used = (after.ru_utime + after.ru_stime) - (before.ru_utime + before.ru_stime)
    return cp, used > seconds


def assemble_case(src, seed, stem):
    """Stitch the SPDX header, includes, runtime, csmith's safe-math
    wrapper bodies, and the transformed csmith body into a single
    self-contained cctest case. The @expect directive is left out;
    it gets prepended by the caller after the host run."""
    header = SPDX_HEADER_TEMPLATE.format(stem=stem, seed=seed)
    safe_math = SAFE_MATH_PATH.read_text()
    return (f"{header}\n{CCTEST_INCLUDES}\n{CSMITH_RUNTIME}\n"
            f"{safe_math}\n{src.lstrip()}")


class UBDetected(Exception):
    """Raised by host_eval when gcc and clang disagree on the output of
    the generated case. Csmith with --safe-math-wrappers 0 emits raw
    `/` and `%` expressions whose divisors can be zero, which is UB
    that the two compilers resolve differently (one traps, one folds
    to garbage). Any disagreement -- compile error, runtime crash,
    missing `got NN`, or differing values -- means the case isn't
    portable and shouldn't land in draft_cases/."""


def host_eval(case_text, stats=None):
    """Compile + run the case under host gcc AND clang at -m32 -O0
    with UBSan. Any UndefinedBehaviorSanitizer diagnostic ("runtime
    error: ...") raises UBDetected -- e.g. shift count >= width,
    divide-by-zero, signed overflow, OOB indexing -- so the caller
    can retry with a fresh seed. Both compilers must print the same
    `got NN`. Returns the agreed integer on success."""
    wrap = (
        "#include <stdio.h>\n"
        "extern int test_main(void);\n"
        "int main(void) { printf(\"got %x\\n\", test_main()); return 0; }\n"
    )
    flags = ["-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-pedantic-errors",
             *POINTER_WARNINGS,
             "-Wno-strict-prototypes", "-Wno-deprecated-non-prototype", "-O0",
             "-fsanitize=undefined"]
    with tempfile.TemporaryDirectory(prefix="csmith_eval_") as tmp:
        tmpd = pathlib.Path(tmp)
        case_path = tmpd / "first.c"
        wrap_path = tmpd / "wrap.c"
        case_path.write_text(case_text)
        wrap_path.write_text(wrap)

        results = {}
        for tool in ("gcc", "clang"):
            t_compile = time.monotonic()
            bin_path = tmpd / f"host_bin_{tool}"
            cp, over = run_cpu(
                [tool, *flags, "-o", str(bin_path),
                 str(case_path), str(wrap_path), "-lm"],
                COMPILE_CPU_LIMIT, capture_output=True, text=True)
            if stats is not None:
                stats[f"{tool}_compile_s"] = time.monotonic() - t_compile
            if over:
                raise UBDetected(
                    f"{tool} compile used > {COMPILE_CPU_LIMIT} CPU s")
            if cp.returncode != 0:
                errs = [l for l in cp.stderr.splitlines() if "error:" in l]
                first = (errs or cp.stderr.splitlines() or ["no output"])[0]
                raise UBDetected(
                    f"{tool} failed to compile case: "
                    f"{first.replace(str(tmpd) + '/', '')}")
            t_run = time.monotonic()
            cp, over = run_cpu(
                [str(bin_path)], HOST_RUN_TIMEOUT,
                capture_output=True, text=True,
                env={**os.environ, "UBSAN_OPTIONS":
                     "print_stacktrace=0:halt_on_error=0"})
            if stats is not None:
                stats[f"{tool}_run_s"] = time.monotonic() - t_run
            if over:
                raise UBDetected(
                    f"{tool} binary ran > {HOST_RUN_TIMEOUT} CPU s "
                    f"(raise $CSMITH_RUN_TIMEOUT to keep it)")
            both = (cp.stdout or "") + "\n" + (cp.stderr or "")
            if "runtime error:" in both or "UndefinedBehaviorSanitizer" in both:
                rm = re.search(r"runtime error: [^\n]+", both)
                raise UBDetected(
                    f"{tool} UBSan: {rm.group(0) if rm else 'UB detected'}")
            if cp.returncode != 0:
                raise UBDetected(
                    f"{tool} binary exited rc={cp.returncode} "
                    f"(crash on UB?): stdout={cp.stdout!r}")
            m = re.search(r"got\s+([0-9a-fA-F]+)", cp.stdout)
            if not m:
                raise UBDetected(
                    f"{tool} produced no `got NN` line: {cp.stdout!r}")
            results[tool] = int(m.group(1), 16)
    if results["gcc"] != results["clang"]:
        raise UBDetected(
            f"gcc=0x{results['gcc']:x} clang=0x{results['clang']:x} "
            f"(divergent UB)")
    return results["gcc"]


def stack_need(case_text):
    """The most stack any call chain from test_main takes under gcc -m32
    -O0, in bytes: each function's frame from -fstack-usage, summed along
    the deepest path of -fcallgraph-info.  A program whose automatic
    objects alone exceed the board's stack cannot run there, whatever the
    compiler does."""
    with tempfile.TemporaryDirectory(prefix="csmith_stack_") as tmp:
        tmpd = pathlib.Path(tmp)
        (tmpd / "case.c").write_text(case_text)
        cp, over = run_cpu(
            ["gcc", "-m32", "-std=c99", "-O0", "-w", "-fstack-usage",
             "-fcallgraph-info=su", "-c", "case.c", "-o", "case.o"],
            COMPILE_CPU_LIMIT, capture_output=True, text=True, cwd=tmp)
        if over or cp.returncode != 0:
            raise UBDetected("gcc -fcallgraph-info failed on the case")
        ci = (tmpd / "case.ci").read_text()
    frame, calls = {}, {}
    for title, label in re.findall(r'node: \{ title: "([^"]+)" label: "([^"]*)"', ci):
        m = re.search(r"(\d+) bytes", label)
        frame[title] = int(m.group(1)) if m else 0
    for src, dst in re.findall(r'edge: \{ sourcename: "([^"]+)" targetname: "([^"]+)"', ci):
        calls.setdefault(src, []).append(dst)
    deepest = {}
    # A call through a pointer may reach any function: it is taken to
    # reach the deepest chain of direct calls there is.
    indirect = [0]

    def need(f, path):
        if f == "__indirect_call":
            return indirect[0]
        if f in deepest:
            return deepest[f]
        if f in path:
            raise UBDetected(f"recursion through {f}")
        below = max((need(g, path | {f}) for g in calls.get(f, [])), default=0)
        deepest[f] = frame.get(f, 0) + below
        return deepest[f]

    # First every function's chain with indirect calls as nothing, then
    # again with each such call as the deepest of those.
    indirect[0] = max((need(f, frozenset()) for f in frame if f != "__indirect_call"), default=0)
    deepest.clear()
    return need("test_main", frozenset())


def accepts(src, profile):
    """Return (ok, reason) for a csmith source under `profile`.

    Bitfields are refused in every lane: their packing is
    implementation-defined, so a selcc/host divergence there is not a bug
    we can fix.

    Nothing else is refused.  Filtering on shape after generation costs a
    csmith run per rejection -- it once discarded nine attempts in ten --
    and narrows the coverage the lane exists to provide; --max-struct-fields
    and --max-union-fields already bias csmith toward aggregates.
    """
    del profile
    if re.search(r":\s*\d+\s*;", src) is not None:
        return False, "contains bitfields"
    return True, None


def insert_expect(case_text, expect):
    """Place the `@expect 0xNN` directive between the SPDX header and
    the include block. Match the formatting the existing cases use."""
    block = f"\n/* @expect 0x{expect:x} */\n"
    # Insert right after the third line of the SPDX header
    # (Copyright line).
    lines = case_text.splitlines(keepends=True)
    insert_at = 0
    for i, line in enumerate(lines):
        if line.startswith("// Copyright"):
            insert_at = i + 1
            break
    lines.insert(insert_at, block)
    return "".join(lines)


# Features a case may switch off, one flag each.  Swarm testing: instead of
# every case carrying every feature, each draws a random subset to suppress.
#
# The point is not to make programs simpler.  A feature that appears in
# every program crowds out the rarer ones -- with unions everywhere, few
# programs are a clean test of, say, pointer arithmetic against bitfields.
# Suppressing a random subset per case lets the survivors interact, and
# Groce et al. found that this finds bugs the all-features-on configuration
# misses, despite each individual program covering less.
#
# Drawn from the seed alone, so a case still reproduces from its seed.
SWARM_FEATURES = [
    "--no-bitfields",
    "--no-comma-operators",
    "--no-compound-assignment",
    "--no-consts",
    "--no-divs",
    "--no-embedded-assigns",
    "--no-jumps",
    "--no-longlong",
    "--no-muls",
    "--no-packed-struct",
    "--no-pointers",
    "--no-structs",
    "--no-unions",
    "--no-volatiles",
    "--no-pre-incr-operator",
    "--no-pre-decr-operator",
    "--no-post-incr-operator",
    "--no-post-decr-operator",
    "--no-unary-plus-operator",
    "--no-float",
]

# Fraction of cases that get a swarm draw at all, and how much of the
# feature list a draw may suppress.  Most cases stay full-featured: the
# profiles are tuned for size and turning half the language off shrinks
# them.  $CSMITH_SWARM=0 disables it, =1 forces it on every case.
SWARM_RATE = float(os.environ.get("CSMITH_SWARM", "0.35"))
SWARM_MAX_OFF = 6


def swarm_flags(seed, profile):
    """The features this seed suppresses, or [] for a full-featured case."""
    # Seed from a string, not `hash()`: Python randomises string hashing per
    # process, so a tuple hash gave a different draw every run and the same
    # seed stopped reproducing the same program.  `random.Random(str)` is
    # stable across processes.
    rng = random.Random(f"swarm:{seed}:{profile}")
    if rng.random() >= SWARM_RATE:
        return []
    # A profile that already names a feature flag keeps its own choice.
    fixed = set(
        {"hard": CSMITH_HARD_FLAGS, "max": CSMITH_MAX_FLAGS}.get(
            profile, CSMITH_FLAGS)
    )
    pool = [f for f in SWARM_FEATURES if f not in fixed]
    return rng.sample(pool, k=rng.randint(1, min(SWARM_MAX_OFF, len(pool))))


def csmith_argv(seed, profile):
    """The exact csmith command line a given (seed, profile) uses, so a
    failure can be reproduced without this script.

    The function count is drawn here rather than by the caller, so the line
    printed for reproduction is the line that was run.
    """
    flags = {"hard": CSMITH_HARD_FLAGS,
             "max": CSMITH_MAX_FLAGS}.get(profile, CSMITH_FLAGS)
    lo, hi = PROFILE_FUNCS.get(profile, PROFILE_FUNCS["aggregate"])
    funcs = random.Random(seed).randint(lo, hi)
    return [CSMITH, "-s", str(seed), *flags, *swarm_flags(seed, profile),
            "--max-funcs", str(funcs)]


def report_one(args):
    """One attempt at one seed, reported as a single JSON line.

    This is the entry point the fuzz harness drives.  It never retries and
    never exits non-zero for a rejected seed: a rejection is data, and the
    caller is a loop that wants to count them and move on.  Exit status is
    reserved for the harness itself going wrong.
    """
    seed = args.seed
    stem = args.name if args.name else f"{seed:08x}"
    out_dir = pathlib.Path(args.out_dir) if args.out_dir else DRAFT_DIR
    out_dir.mkdir(parents=True, exist_ok=True)
    rec = {"seed": seed, "profile": args.profile, "stem": stem,
           "csmith_argv": csmith_argv(seed, args.profile)}

    with tempfile.TemporaryDirectory(prefix="csmith_gen_") as tmp:
        raw_path = pathlib.Path(tmp) / "csmith.c"
        t0 = time.monotonic()
        try:
            subprocess.run(
                [*rec["csmith_argv"], "-o", raw_path.name],
                cwd=tmp, capture_output=True, text=True,
                preexec_fn=cpu_limit(GEN_CPU_LIMIT),
                check=True)
        except subprocess.CalledProcessError as e:
            rec.update(status="reject", reason=f"csmith: {e}",
                       csmith_s=time.monotonic() - t0)
            print(json.dumps(rec))
            return
        rec["csmith_s"] = time.monotonic() - t0
        raw = raw_path.read_text()

    rec["lines"] = raw.count("\n") + 1
    ok, why = accepts(raw, args.profile)
    if not ok:
        rec.update(status="reject", reason=why)
        print(json.dumps(rec))
        return

    case_text = assemble_case(transform_csmith(raw), seed, stem)
    stats = {}
    try:
        expect = host_eval(case_text, stats)
        stats["stack"] = stack_need(case_text)
        if stats["stack"] > STACK_BYTES:
            raise UBDetected(
                f"needs {stats['stack']} bytes of stack under gcc -O0, "
                f"the board has {STACK_BYTES}")
    except UBDetected as e:
        rec.update(status="reject", reason=str(e), **stats)
        print(json.dumps(rec))
        return

    out_path = out_dir / f"cctest_csmith_{stem}.c"
    out_path.write_text(insert_expect(case_text, expect))
    rec.update(status="ok", expect=expect, path=str(out_path), **stats)
    print(json.dumps(rec))


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--seed", type=int, default=None,
                    help="csmith seed (default: random per invocation)")
    ap.add_argument("--name", default=None,
                    help="custom suffix for the case stem; defaults to "
                         "the seed in hex")
    ap.add_argument("--keep-csmith", action="store_true",
                    help="keep the raw csmith output alongside the "
                         "transformed case (for debugging)")
    ap.add_argument("--profile", choices=("aggregate", "hard", "max"),
                    default="aggregate",
                    help="csmith option profile to use")
    ap.add_argument("--out-dir", default=None,
                    help="write the case here instead of draft_cases/")
    ap.add_argument("--report", action="store_true",
                    help="make exactly one attempt at --seed and print a "
                         "JSON line describing what happened -- accepted "
                         "with its stats, or rejected with the reason. "
                         "Always exits 0, so a driver loop decides what a "
                         "rejection means. Implies --seed.")
    args = ap.parse_args()

    if args.report:
        if args.seed is None:
            sys.exit("--report needs --seed: its point is reproducibility")
        return report_one(args)

    out_dir = pathlib.Path(args.out_dir) if args.out_dir else DRAFT_DIR
    out_dir.mkdir(parents=True, exist_ok=True)

    # When the user pins --seed, do exactly one attempt and surface
    # any UB to them; csmith --safe-math-wrappers 0 means a fixed seed
    # can land on UB-divergent code, and silently substituting a
    # different seed would defeat the point of pinning. With a random
    # seed, retry enough times to find a UB-clean candidate that also
    # contains the aggregate features this lane is meant to test.
    MAX_TRIES = 1 if args.seed is not None else 200
    user_seed = args.seed
    last_reason = None
    for attempt in range(MAX_TRIES):
        seed = user_seed if user_seed is not None else \
            int.from_bytes(os.urandom(4), "big")
        stem = args.name if args.name else f"{seed:08x}"
        with tempfile.TemporaryDirectory(prefix="csmith_gen_") as tmp:
            raw_path = pathlib.Path(tmp) / "csmith.c"

            # csmith drops a platform.info in its working directory and
            # honours -o only for the program, so run it inside the temp
            # directory that is about to be thrown away.
            try:
                subprocess.run(
                    [*csmith_argv(seed, args.profile),
                     "-o", raw_path.name],
                    cwd=tmp, capture_output=True, text=True,
                    preexec_fn=cpu_limit(GEN_CPU_LIMIT),
                    check=True)
            except subprocess.CalledProcessError as e:
                last_reason = f"seed {seed:#x}: csmith did not generate: {e}"
                print(f"reject {last_reason}", file=sys.stderr)
                continue
            raw = raw_path.read_text()
            if args.keep_csmith:
                (out_dir / f"cctest_csmith_{stem}.csmith.c").write_text(raw)
        ok, why = accepts(raw, args.profile)
        if not ok:
            last_reason = f"seed {seed:#x}: {why}"
            print(f"reject {last_reason}", file=sys.stderr)
            continue
        transformed = transform_csmith(raw)
        case_text = assemble_case(transformed, seed, stem)
        try:
            expect = host_eval(case_text)
        except UBDetected as e:
            last_reason = f"seed {seed:#x}: {e}"
            print(f"reject {last_reason}", file=sys.stderr)
            continue
        case_text = insert_expect(case_text, expect)
        out_path = out_dir / f"cctest_csmith_{stem}.c"
        out_path.write_text(case_text)
        print(f"wrote {out_path}  (@expect 0x{expect:x})")
        return
    sys.exit(f"could not generate a UB-clean case in {MAX_TRIES} tries; "
             f"last: {last_reason}")


if __name__ == "__main__":
    main()
