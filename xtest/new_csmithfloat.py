# SPDX-License-Identifier: GPL-3.0
# new_csmithfloat.py --- csmith programs that compute in float
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases from csmith run with --float.

The two existing csmith lanes are integer-only, so nothing in them
reaches float arithmetic inside generated control flow: float locals,
float parameters and returns, safe_div_func_float_f_f, and the
comparisons and conversions that carry a float result back into the
integer checksum.  This lane is that gap.

csmith keeps its checksummed globals integer even under --float, so the
answer is an ordinary CRC32 and no float ever reaches transparent_crc --
which would be a float-to-uint64 conversion, undefined for a negative
or out-of-range value.  What the float computation changes is which
integers get there.

Judged cces against sel on the board, not against the host.  A host is
the wrong oracle here: int-to-float on this part rounds toward zero
where the host rounds to nearest (see the README's Floating point), so any case
whose conversion needs more than 24 mantissa bits would be reported as a
failure that no toolchain change can fix.  cc21k on the same silicon has
the same rounding, so a disagreement there is a toolchain bug.

The host is still run, under UBSan and with SSE arithmetic rather than
x87's 80-bit intermediates, purely to reject undefined cases.

cc21k is not exact on float division, so a case that calls
safe_div_func_float_f_f -- most of them -- can differ by an ulp or two
without anything being wrong with selcc.  Measured 2026-09-14 on the
board: 3.0f / 7.0f gives 0x3EDB6DB7 under selcc and both hosts and
0x3EDB6DB8 under cc21k; 123456.789f / 0.000123f gives 0x4E6F4DD2 and
0x4E6F4DD4.  selcc's reciprocal sequence carries a final correction step
that cc21k's does not, and costs about 110 cycles against cc21k's 97.
When ccescmp.sh reports a difference here, get the host's answer first:
if selcc agrees with it, the difference is cc21k's rounding.

Not every draft can be judged yet.  selcc lowers int64-to-float and
float-to-int64 inline; cc21k calls __floatdisf and __fixsfdi, which live
in the vendor's libc and not in libsel, and the cces lane links
-no-std-lib.  Those drafts build under selcc and fail to link under
cc21k, so ccescmp.sh reports nothing for them until the cces lane is
given somewhere to resolve the two helpers from.

A second profile turns pointers on.  Nothing else reaches a float
through one: the aggregate lane and the hard lane are integer-only, and
this lane's first profile keeps pointers off so its failures point at
float arithmetic rather than aliasing.  With them on, a float object is
read and written through a pointer, passed by address, and aliased
against another of its own type.

usage: new_csmithfloat.py [count] [seed] [profile]
   profile: value (default) or pointer
"""

import os
import pathlib
import random
import re
import subprocess
import sys
import tempfile

from new_csmith import (UBDetected, assemble_case, run, transform_csmith)
import case_header

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"

# Pointers off and the sizes modest: this lane exists to reach float
# expressions, and the pointer and aggregate coverage already has two
# lanes of its own.  --no-bitfields for the reason the other lanes give:
# packing is implementation-defined.
CSMITH_FLAGS = [
    "--concise",
    "--float",
    "--no-pointers",
    "--no-bitfields",
    "--max-funcs", "5",
    "--max-block-size", "4",
    "--max-block-depth", "3",
    "--max-expr-complexity", "6",
    "--max-array-dim", "2",
    "--max-array-len-per-dim", "5",
    "--max-struct-fields", "5",
    "--max-union-fields", "4",
]

# The same, with pointers on and a little more room for the control flow
# and aggregates that carry them.
CSMITH_POINTER_FLAGS = [f for f in CSMITH_FLAGS if f != "--no-pointers"] + [
    "--max-funcs", "6",
    "--max-block-depth", "4",
    "--max-expr-complexity", "8",
]

PROFILES = {"value": CSMITH_FLAGS, "pointer": CSMITH_POINTER_FLAGS}

PLACEHOLDER = """\
/* @expect 0x0 -- PLACEHOLDER, not an answer.
   This case is judged cces against sel on the board: the same program
   built by cc21k and by selcc, both run, the two answers compared.
   Fill @expect from the cc21k run before promoting it to cases/. */
"""


def accepts(src):
    """Return (ok, reason).  Reject what this lane cannot judge."""
    if re.search(r":\s*\d+\s*;", src) is not None:
        return False, "contains bitfields"
    if re.search(r"\bdouble\b", src) is not None:
        # selcc's double is the SHARC's 32-bit float; the host's is 64
        # bits, so a double would diverge for reasons that are not bugs.
        return False, "contains double"
    if re.search(r"\bfloat\b", src) is None:
        return False, "no float arithmetic"
    return True, None


def ub_clean(case_text):
    """True when host gcc and clang agree on the case under UBSan.

    float-cast-overflow is not part of -fsanitize=undefined, and csmith
    --float stores negative constants into unsigned locals.

    -msse2 -mfpmath=sse: at -m32 the default x87 path keeps 80-bit
    intermediates, so gcc and clang can disagree on a float expression
    for reasons that say nothing about the case being undefined.
    """
    wrap = ("#include <stdio.h>\nextern int test_main(void);\n"
            "int main(void){printf(\"got %x\\n\", test_main());return 0;}\n")
    flags = ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char",
             "-std=c99", "-w", "-O0", "-fsanitize=undefined,float-cast-overflow"]
    with tempfile.TemporaryDirectory(prefix="csmithfl_") as tmp:
        d = pathlib.Path(tmp)
        (d / "c.c").write_text(case_text)
        (d / "w.c").write_text(wrap)
        seen = set()
        for tool in ("gcc", "clang"):
            out = d / f"a_{tool}"
            cp = subprocess.run(
                [tool, *flags, "-o", str(out), str(d / "c.c"),
                 str(d / "w.c"), "-lm"],
                capture_output=True, text=True, timeout=60)
            if cp.returncode != 0:
                return False, f"{tool} compile failed"
            try:
                cp = subprocess.run(
                    [str(out)], capture_output=True, text=True, timeout=10,
                    env={**os.environ, "UBSAN_OPTIONS":
                         "print_stacktrace=0:halt_on_error=0"})
            except subprocess.TimeoutExpired:
                return False, f"{tool} hung"
            both = (cp.stdout or "") + "\n" + (cp.stderr or "")
            if "runtime error:" in both:
                m = re.search(r"runtime error: [^\n]+", both)
                return False, f"{tool} UBSan: {m.group(0) if m else 'UB'}"
            if cp.returncode != 0:
                return False, f"{tool} rc={cp.returncode}"
            m = re.search(r"got\s+([0-9a-fA-F]+)", cp.stdout)
            if not m:
                return False, f"{tool} no answer"
            seen.add(int(m.group(1), 16))
        if len(seen) != 1:
            return False, "gcc and clang disagree"
    return True, None


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 20
    rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 1)
    profile = sys.argv[3] if len(sys.argv) > 3 else "value"
    if profile not in PROFILES:
        sys.exit(f"unknown profile {profile!r}; pick one of {sorted(PROFILES)}")
    flags = PROFILES[profile]
    DRAFT_DIR.mkdir(parents=True, exist_ok=True)
    made = 0
    for _ in range(count * 12):
        if made >= count:
            break
        seed = rnd.getrandbits(32)
        stem = f"{seed:08x}"
        with tempfile.TemporaryDirectory(prefix="csmithfl_gen_") as tmp:
            raw_path = pathlib.Path(tmp) / "csmith.c"
            run(["csmith", "-s", str(seed), "-o", str(raw_path),
                 *flags], cwd=tmp)
            raw = raw_path.read_text()
        ok, why = accepts(raw)
        if not ok:
            print(f"reject {stem}: {why}", file=sys.stderr)
            continue
        case_text = assemble_case(transform_csmith(raw), seed, stem)
        ok, why = ub_clean(case_text)
        if not ok:
            print(f"reject {stem}: {why}", file=sys.stderr)
            continue
        prefix = "cf" if profile == "value" else "cp"
        case_header.write(DRAFT_DIR / f"cctest_{prefix}_{stem}.c",
                          PLACEHOLDER + case_text)
        made += 1
    print(f"wrote {made} csmith float drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
