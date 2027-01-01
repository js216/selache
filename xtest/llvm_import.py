#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# llvm_import.py --- LLVM's tests as corpus cases
# Copyright (c) 2026 Jakob Kastelic
"""Three lanes, each into its own directory under cases/:

builtins  compiler-rt/test/builtins/Unit/<stem>_test.c becomes
          llvm-builtins/cctest_llvm_bi_<stem>.c, @expect 0x0.  Each call of a
          compiler-rt helper is rewritten into the C operation the helper
          implements, its operands read through volatile compound
          literals, so the test checks the code selcc emits and libsel's
          helpers against the test's expected values.  A test that calls a
          helper with no C99 operation is left out.  Checks whose inputs
          are undefined behaviour in C (clang's -fsanitize=undefined finds
          them on the host), and float checks on subnormals, are dropped
          from the test; its error messages go to stdout.  The headers the
          tests include are copied beside them, trimmed of what selcc
          cannot take.
suite     SingleSource/UnitTests and SingleSource/Regression/C programs
          become llvm/cctest_llvm_<stem>.c with @expect_out, their reference
          output (less its `exit N` line, N being the @expect) in
          cctest_llvm_<stem>.out.
reject    clang/test/C/C99/<stem>.c, its _Static_asserts made C99 bit-field
          width checks.  Each line clang marks expected-error or
          expected-warning, alone in the file less the others, that gcc and
          clang both refuse at that line alone becomes
          llvm-reject/cctest_llvm_reject_<stem>[_N].c, @rejects; the file
          less the lines they refuse, taken by both, becomes
          cctest_llvm_c99_<stem>.c, @compile_only.

Every case must build as strict C99 with gcc and clang and give its expected
status (and output) on the host; the rest are left out with the reason.
"""
import pathlib
import re
import subprocess
import sys
import tempfile
from fractions import Fraction

from gcc_import import C99_HEADERS, body_end
from new_csmith import POINTER_WARNINGS
import scratch

scratch.private_tmpdir()

LLVM_PROJECT = "ca7570a90f254fdf8e7567a8606c4cba15a82584"
LLVM_TEST_SUITE = "49aac305c45301355f4eb0d077beed6b6fdd093e"
HERE = pathlib.Path(__file__).resolve().parent
CASES = HERE / "cases"
WRAP = HERE / "host_wrap.c"
USAGE = f"""usage: llvm_import.py builtins <llvm-project dir> [STEM...]
       llvm_import.py suite <llvm-test-suite dir> [PATH...]
       llvm_import.py reject <llvm-project dir> [STEM...]

Without STEMs (PATHs: UnitTests/<stem> or Regression/C/<stem>), every
candidate.  The sources are llvm-project {LLVM_PROJECT[:12]}
and llvm-test-suite {LLVM_TEST_SUITE[:12]}."""
HOST_FLAGS = ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-pedantic-errors",
              *POINTER_WARNINGS, "-Werror=implicit-function-declaration", "-Werror=implicit-int", "-Wno-strict-prototypes",
              "-Wno-deprecated-non-prototype", "-O0"]
REJECT_FLAGS = ["-std=c99", "-pedantic-errors", *POINTER_WARNINGS, "-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-c", "-Wno-strict-prototypes",
                "-Wno-deprecated-non-prototype"]
LIT = re.compile(r"^\s*(//|/\*)?\s*(RUN|REQUIRES|UNSUPPORTED|XFAIL|END)\b.*\n", re.M)
LICENCE = re.compile(r"^//.*(Part of the LLVM Project|llvm\.org/LICENSE|SPDX-License).*\n", re.M)
CAP = ["systemd-run", "--user", "--scope", "-q", "-p", "MemoryMax=2G", "-p", "MemorySwapMax=0", "--"]


class OutOfMemory(Exception):
    pass


def capped(cmd, **kw):
    """cmd run in its own 2 GB scope; OutOfMemory when the cap killed it."""
    r = subprocess.run([*CAP, *cmd], capture_output=True, text=True, **kw)
    if r.returncode in (-9, -15):
        raise OutOfMemory(f"{pathlib.Path(cmd[0]).name} killed at the 2 GB memory cap")
    return r


def head(name, origin, repo, lane):
    short = (LLVM_PROJECT if repo == "llvm-project" else LLVM_TEST_SUITE)[:7]
    return "\n".join(["// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception",
                      f"// cctest_{name}.c --- {origin}",
                      "// Copyright (c) LLVM Project contributors",
                      f"// Adapted for the cctest harness 2026 by Jakob Kastelic ({repo} {short})",
                      "", lane, ""]) + "\n"


def test_main(body):
    """main renamed test_main (void), returning 0 at its closing brace; None
    when main takes arguments it uses."""
    m = re.search(r"^(?:int\s+)?main\s*\(([^)]*)\)\s*\{", body, re.M)
    if not m:
        return None
    params = [p.strip() for p in m.group(1).split(",") if p.strip() not in ("", "void")]
    end = body_end(body, m.end() - 1)
    names = [re.findall(r"\w+", p)[-1] for p in params]
    if any(re.search(rf"\b{n}\b", body[m.end():end]) for n in names):
        return None
    body = body[:end] + "  return 0;\n" + body[end:]
    body = body[:m.start()] + "int test_main (void)" + body[body.index(")", m.start()) + 1:]
    return re.sub(r"\bmain\b(?=\s*\()", "test_main", body)


def host_run(text, deps, flags=(), sanitize=False):
    """(status or why, output, stderr) for each of gcc and clang, or only
    clang under the sanitizer."""
    got = {}
    with tempfile.TemporaryDirectory() as d:
        c = pathlib.Path(d, "case.c")
        c.write_text(text, encoding="latin-1")
        for name, body in deps.items():
            pathlib.Path(d, name).write_text(body, encoding="latin-1")
        ccs = ["clang"] if sanitize else ["gcc", "clang"]
        for cc in ccs:
            exe = pathlib.Path(d, cc)
            extra = ["-g", "-fsanitize=undefined,float-divide-by-zero", "-fno-sanitize-recover=all"] if sanitize else []
            r = capped([cc, *HOST_FLAGS, *flags, *extra, f"-I{d}", "-o", str(exe), str(c), str(WRAP), "-lm"])
            if r.returncode != 0:
                got[cc] = ("nobuild", "", r.stderr)
                continue
            try:
                r = capped(["env", "-i", "UBSAN_OPTIONS=print_stacktrace=1", str(exe)], timeout=20, cwd=d)
            except subprocess.TimeoutExpired:
                got[cc] = ("timeout", "", "")
                continue
            m = re.search(r"^got ([0-9a-f]+)\n\Z", r.stdout, re.M)
            got[cc] = (int(m.group(1), 16) if m else "noanswer",
                       r.stdout[:m.start()] if m else r.stdout, r.stderr)
    return got


# compiler-rt helper -> the C operation, over its arguments {0}, {1}, ...
# converted to the helper's parameter types; R is its return type.
OPS = {}
for op, sym in (("add", "+"), ("sub", "-"), ("mul", "*"), ("div", "/")):
    for t in ("sf3", "df3"):
        OPS[f"__{op}{t}"] = f"{{0}} {sym} {{1}}"
for name, sym in (("divdi3", "/"), ("moddi3", "%"), ("muldi3", "*"), ("udivdi3", "/"),
                  ("umoddi3", "%"), ("divsi3", "/"), ("modsi3", "%"), ("mulsi3", "*"),
                  ("udivsi3", "/"), ("umodsi3", "%"), ("addvsi3", "+"), ("addvdi3", "+"),
                  ("subvsi3", "-"), ("subvdi3", "-"), ("mulvsi3", "*"), ("mulvdi3", "*"),
                  ("ashldi3", "<<"), ("ashrdi3", ">>")):
    OPS[f"__{name}"] = f"{{0}} {sym} {{1}}"
OPS["__lshrdi3"] = "(di_int)((du_int){0} >> {1})"
for name in ("negdi2", "negvdi2", "negvsi2"):
    OPS[f"__{name}"] = "-{0}"
for name in ("absvsi2", "absvdi2"):
    OPS[f"__{name}"] = "({0} < 0 ? -{0} : {0})"
for name in ("extendsfdf2", "truncdfsf2", *(f"float{s}{d}" for s in ("si", "di", "unsi", "undi")
                                             for d in ("sf", "df")),
             *(f"fix{u}{s}{d}" for u in ("", "uns") for s in ("sf", "df") for d in ("si", "di"))):
    OPS[f"__{name}"] = "(R){0}"
for name in ("cmpdi2", "ucmpdi2"):
    OPS[f"__{name}"] = "({0} < {1} ? 0 : {0} == {1} ? 1 : 2)"
for t in ("sf2", "df2"):
    for name in ("eq", "ne", "lt", "le", "cmp"):
        OPS[f"__{name}{t}"] = "({0} < {1} ? -1 : {0} == {1} ? 0 : 1)"
    for name in ("ge", "gt"):
        OPS[f"__{name}{t}"] = "({0} > {1} ? 1 : {0} == {1} ? 0 : -1)"
    OPS[f"__unord{t}"] = "({0} != {0} || {1} != {1})"
for name in ("divmodsi4", "udivmodsi4", "udivmoddi4"):
    OPS[f"__{name}"] = "(*{2} = {0} % {1}, {0} / {1})"

# Why a helper outside OPS has no C99 operation, by its name.
NO_OP = [(r"ti\d$|ti$|^__float(un)?ti|^__fix(uns)?\w*ti$", "128-bit integer"),
         (r"tf\d$|tf$|tc3$|xf\d$|xf$|xc3$|^__fix(uns)?(tf|xf)|^__trunc(tf|xf)", "x87 or quad long double"),
         (r"hf", "_Float16"),
         (r"vfp$", "ARM VFP only"),
         (r"^__(clz|ctz|ffs|popcount|parity|bswap)", "bit count or byte swap, no C99 operator"),
         (r"^__powi", "integer power, no C99 operator"),
         (r"^__mulo", "overflow flag, no C99 operator"),
         (r"^__(mul|div)[sd]c3$", "Annex G complex"),
         (r"^__compiler_rt_", "compiler-rt internal, checked against libm"),
         (r"", "runtime or target specific")]
SKIP_FILES = {"atomic", "clear_cache", "enable_execute_stack", "cpu_model", "aarch64_cpu_features",
              "gcc_personality", "trampoline_setup", "hexagon_fmadf5"}

HEADERS = {"int_lib.h": "lib", "int_types.h": "lib", "int_util.h": "lib", "fp_test.h": "unit"}
TRIM_NOTE = "// Trimmed for the cctest harness 2026 by Jakob Kastelic (llvm-project {}): {}\n"


def cut(text, start, end):
    """text less the lines from the one matching start to the one matching
    end, both kept out."""
    a = re.search(start, text, re.M)
    b = re.compile(end, re.M).search(text, a.end())
    return text[:a.start()] + text[text.index("\n", b.end() - 1) + 1:]


def trimmed_headers(project):
    lib = pathlib.Path(project, "compiler-rt/lib/builtins")
    unit = pathlib.Path(project, "compiler-rt/test/builtins/Unit")
    src = {h: ((lib if w == "lib" else unit) / h).read_text() for h, w in HEADERS.items()}
    out, notes = {}, {}
    out["int_lib.h"] = cut(src["int_lib.h"], r"^#if defined\(__ELF__\)", r"^#error Unsupported target\n#endif")
    notes["int_lib.h"] = "no COMPILER_RT_ALIAS, which has no case for selcc's object format"
    t = src["int_types.h"].replace('#include "int_endianness.h"\n\n', "")
    out["int_types.h"] = cut(t, r"^typedef union \{\n  di_int all;", r"^#endif // CRT_HAS_FLOATING_POINT")
    notes["int_types.h"] = ("only the 32- and 64-bit integer types; no word unions (their"
                            "\n// endianness test has no case for selcc), 128-bit, double, long"
                            "\n// double or complex types")
    out["int_util.h"] = src["int_util.h"]
    fp = cut(src["fp_test.h"], r"^#if HAS_80_BIT_LONG_DOUBLE", r"^#endif")
    double = []
    for fn in ("fromRep64", "toRep64", "compareResultD", "makeQNaN64", "makeNaN64", "makeInf64",
               "makeNegativeInf64"):
        m = re.search(rf"^static inline double {fn}\(|^static inline (?:uint64_t|int) {fn}\(", fp, re.M)
        e = body_end(fp, fp.index("{", m.end()))
        e = fp.index("\n", e) + 1
        double.append(fp[m.start():e])
        fp = fp[:m.start()] + fp[e:].lstrip("\n")
    out["fp_test.h"] = fp
    notes["fp_test.h"] = "no x87 long double; the double helpers moved to fp_test_double.h"
    out["fp_test_double.h"] = ("// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception\n"
                               "// fp_test_double.h --- the double helpers of compiler-rt/test/builtins/Unit/fp_test.h\n"
                               "// Copyright (c) LLVM Project contributors\n"
                               + TRIM_NOTE.format(LLVM_PROJECT[:7], "split from fp_test.h") +
                               "\n#ifndef FP_TEST_DOUBLE_H\n#define FP_TEST_DOUBLE_H\n\n"
                               "#include <stdint.h>\n#include <string.h>\n\n" + "\n".join(double) + "\n#endif\n")
    for h, note in notes.items():
        lines = out[h].split("\n")
        k = next(i for i, l in enumerate(lines) if not l.startswith("//"))
        out[h] = "\n".join(lines[:k]) + "\n" + TRIM_NOTE.format(LLVM_PROJECT[:7], note) + "\n".join(lines[k:])
    return out


DECL = re.compile(r"^[ \t]*(?:extern\s+)?(?:COMPILER_RT_ABI\s+)?(?!return\b)([\w \t*]+?)\s*\b(__\w+)\s*\(([^)]*)\)\s*;[ \t]*\n",
                  re.M)


def masked(text):
    """text with comments and the insides of string and character literals
    blanked, every index kept."""
    out, i = list(text), 0
    while i < len(text):
        if text.startswith("/*", i):
            a, j = i, text.index("*/", i + 2) + 2
            nxt = j
        elif text.startswith("//", i):
            a, j = i, text.find("\n", i)
            j = len(text) if j < 0 else j
            nxt = j
        elif text[i] in "\"'":
            j = i + 1
            while text[j] != text[i]:
                j += 2 if text[j] == "\\" else 1
            a, nxt = i + 1, j + 1
        else:
            i += 1
            continue
        for k in range(a, j):
            if out[k] != "\n":
                out[k] = " "
        i = nxt
    return "".join(out)


def call_args(code, i):
    """The (start, end) spans of the arguments of the call whose '(' is at
    code[i], and the index past its ')'."""
    depth, spans, start = 0, [], i + 1
    while True:
        c = code[i]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                spans.append((start, i))
                return spans, i + 1
        elif c == "," and depth == 1:
            spans.append((start, i))
            start = i + 1
        i += 1


def converted(arg, ty):
    """arg as the helper's parameter type ty, read through a volatile
    compound literal so the operation is not folded away."""
    if "*" in ty:
        return arg
    return f"(volatile {ty}){{{arg}}}"


def rewrite_calls(body, decls):
    """body with every call of a helper replaced by its operation; (body,
    names of helpers with no operation)."""
    code = masked(body)
    missing = set()
    out, i = [], 0
    for m in re.finditer(r"\b(__\w+)\s*\(", code):
        if m.start() < i or m.group(1) not in decls:
            continue
        name = m.group(1)
        if name not in OPS:
            missing.add(name)
            continue
        ret, types = decls[name]
        spans, end = call_args(code, m.end() - 1)
        args = [body[a:b].strip() for a, b in spans]
        if any(re.search(r"\+\+|--|[^=!<>]=[^=]|\w\s*\(", code[a:b]) for a, b in spans):
            raise ValueError(f"{name}: argument with a side effect")
        conv = [converted(a, t) for a, t in zip(args, types)]
        expr = OPS[name].replace("(R)", f"({ret})").format(*conv)
        out.append(body[i:m.start()] + "(" + expr + ")")
        i = end
    out.append(body[i:])
    body = "".join(out)
    missing |= set(re.findall(r"\b(__(?!builtin_)\w+)\s*\(", masked(body)))
    return body, missing


def param_types(params):
    types = []
    for p in params.split(","):
        p = p.strip()
        m = re.fullmatch(r"(.*?[\s*])(\w+)", p)
        if m and m.group(2) not in ("int", "float", "double", "si_int", "su_int", "di_int", "du_int",
                                    "int32_t", "uint32_t", "int64_t", "uint64_t"):
            p = m.group(1)
        types.append(re.sub(r"\s+", " ", p).strip().replace(" *", "*"))
    return types


def statement_span(lines, k):
    """(first, last) line index of the statement whose call is on line k,
    an `if` and the statement it guards taken together."""
    def code(l):
        return re.sub(r"//.*", "", l).rstrip()
    s = k
    while s > 0 and not (code(lines[s - 1]).endswith((";", "{", "}")) or code(lines[s - 1]).strip() == ""
                         or lines[s - 1].lstrip().startswith("#")):
        s -= 1
    j, buf = s, ""
    while j < len(lines):
        buf += code(lines[j]) + "\n"
        if buf.count("(") == buf.count(")") and buf.rstrip().endswith(";"):
            break
        if buf.rstrip().endswith("{"):
            return None
        j += 1
    text = "".join(lines[s:j + 1])
    if "test" not in text or buf.count("{") or not re.match(r"\s*(if\b|status|\w+\s*\|=)", lines[s]):
        return None
    return s, j


def drop_ub(text, deps):
    """text without the checks clang's sanitizer finds undefined behaviour in,
    and how many it dropped; None when one cannot be dropped."""
    dropped = 0
    for _ in range(400):
        got = host_run(text, deps, sanitize=True)["clang"]
        if got[0] == "nobuild":
            return "nobuild"
        m = re.search(r"runtime error: .*?\n((?:\s+#\d+ .*\n)+)", got[2])
        if not m:
            return text, dropped
        frames = re.findall(r"#\d+ \S+ in (\w+) \S*case\.c:(\d+)", m.group(1))
        lines = [int(n) for fn, n in frames if fn == "test_main"]
        span = statement_span(text.split("\n"), lines[0] - 1) if lines else None
        if span is None:
            return None
        ls = text.split("\n")
        text = "\n".join(ls[:span[0]] + ls[span[1] + 1:])
        dropped += 1
    return None


SUBNORMAL_TESTS = re.compile(r"^((add|sub|mul|div)sf3|comparesf2|unordsf2)")


def float_of(bits):
    """The exact value of a finite float's bits, None for Inf and NaN."""
    e, m = bits >> 23 & 0xff, bits & 0x7fffff
    if e == 0xff:
        return None
    v = Fraction(m if e == 0 else m | 0x800000) * Fraction(2) ** ((e or 1) - 150)
    return -v if bits >> 31 else v


def tiny(stem, bits):
    """True when a check of the float test stem takes or gives a subnormal
    float, or its exact result lies in the subnormal range."""
    if any((v & 0x7f800000) == 0 and v & 0x7fffff for v in bits):
        return True
    op = re.match(r"(add|sub|mul|div)sf3", stem)
    a, b = (float_of(v) for v in bits[:2]) if len(bits) >= 2 else (None, None)
    if not op or a is None or b is None or (op.group(1) == "div" and b == 0):
        return False
    r = {"add": lambda: a + b, "sub": lambda: a - b, "mul": lambda: a * b, "div": lambda: a / b}[op.group(1)]()
    return 0 < abs(r) < Fraction(2) ** -126


def drop_subnormal(stem, text):
    """text without the checks tiny() finds, whose arithmetic C99 leaves to
    the implementation (selache flushes subnormals to zero, as SHARC+ does);
    and how many it dropped."""
    lines, dropped = text.split("\n"), 0
    k = next(i for i, l in enumerate(lines) if l.startswith("int test_main (void)"))
    while k < len(lines):
        span = statement_span(lines, k) if "test__" in lines[k] else None
        if span and tiny(stem, [int(h, 16) for h in re.findall(r"\b0x([0-9a-fA-F]{8})\b",
                                                              "\n".join(lines[span[0]:span[1] + 1]))]):
            del lines[span[0]:span[1] + 1]
            dropped += 1
            k = span[0]
            continue
        k += 1
    return "\n".join(lines), dropped


def builtins(project, stems):
    unit = pathlib.Path(project, "compiler-rt/test/builtins/Unit")
    out = CASES / "llvm-builtins"
    out.mkdir(parents=True, exist_ok=True)
    deps = trimmed_headers(project)
    for h, body in deps.items():
        (out / h).write_text(body)
    stems = stems or sorted(p.name[:-len("_test.c")] for p in unit.glob("*_test.c"))
    lib = {m.group(2): (re.sub(r"\s+", " ", m.group(1)).strip(), param_types(m.group(3)))
           for m in DECL.finditer(deps["int_lib.h"])}
    for stem in stems:
        if stem in SKIP_FILES:
            print(f"left out {stem}: runtime or target specific")
            continue
        src = (unit / f"{stem}_test.c").read_text(encoding="latin-1")
        decls = {**lib, **{m.group(2): (re.sub(r"\s+", " ", m.group(1)).strip(), param_types(m.group(3)))
                           for m in DECL.finditer(src)}}
        for m in re.finditer(r"^\s*(?:COMPILER_RT_ABI\s+)?((?:long\s+)?\w+(?:\s+_Complex)?)\s*\n\s*(__\w+)\s*\(",
                             src, re.M):
            decls.setdefault(m.group(2), (m.group(1), []))
        body = DECL.sub(lambda m: "" if m.group(2).startswith("__") else m.group(0), src)
        body = LICENCE.sub("", LIT.sub("", body))
        try:
            body, missing = rewrite_calls(body, decls)
        except ValueError as e:
            print(f"left out {stem}: {e}")
            continue
        if missing or not any(n in OPS for n in decls):
            names = sorted(missing) or sorted(decls)
            why = next(w for pat, w in NO_OP if any(re.search(pat, n) for n in names)) if names else \
                "calls no helper"
            print(f"left out {stem}: {why} ({' '.join(names)})")
            continue
        body = re.sub(r"^#ifdef __ELF__\n(?:[ \t]*//[^\n]*\n)*(.*?)^#endif\n", r"\1", body, flags=re.M | re.S)
        if re.search(r"\bdouble\b|fromRep64|toRep64|compareResultD|Inf64|NaN64", body) and "fp_test.h" in body:
            body = body.replace('#include "fp_test.h"', '#include "fp_test.h"\n#include "fp_test_double.h"')
        body = test_main(body)
        name = f"llvm_bi_{stem}"
        text = head(name, f"compiler-rt/test/builtins/Unit/{stem}_test.c", "llvm-project",
                    "/* @expect 0x0 */") + body.lstrip("\n")
        try:
            clean = drop_ub(text, deps)
        except OutOfMemory as e:
            print(f"left out {stem}: {e}")
            continue
        if clean == "nobuild":
            print(f"left out {stem}: does not build as strict C99 on the host")
            continue
        if clean is None:
            print(f"left out {stem}: undefined behaviour in a check that cannot be dropped")
            continue
        text, dropped = clean
        text = text.replace("fprintf(stderr, ", "printf(")
        subnormal = 0
        if SUBNORMAL_TESTS.match(stem):
            text, subnormal = drop_subnormal(stem, text)
        text = re.sub(r"^#if[^\n]*\n#endif[^\n]*\n", "", text, flags=re.M)
        text = re.sub(r"\n{3,}", "\n\n", text)
        try:
            got = host_run(text, deps)
        except OutOfMemory as e:
            print(f"left out {stem}: {e}")
            continue
        bad = {cc: v for cc, v in got.items() if v[0] != 0 or v[1]}
        if bad:
            print(f"left out {stem}: fails on the host: " +
                  " ".join(f"{cc}={v[0]} {(v[2] or v[1]).strip()[:200]!r}" for cc, v in bad.items()))
            continue
        (out / f"cctest_{name}.c").write_text(text, encoding="latin-1")
        print(f"imported {stem} as cctest_{name}" + (f", {dropped} undefined checks dropped" if dropped else "")
              + (f", {subnormal} subnormal checks dropped" if subnormal else ""))


SUITE_DIRS = ("UnitTests", "Regression/C")
# Not under the LLVM licence, or not clearly so.
SUITE_LICENCE = {"2005-05-11-Popcount-ffs-fls": "reference functions copied from Hacker's Delight"}
SUITE_LEFT_OUT = {
    "2007-04-25-weak": "picks weak_import or weak by the host's predefined macros",
    "PR491": "byte order, picked by the host's predefined macros",
    "PR1386": "reads a packed bit-field's layout, implementation-defined",
    "2010-05-24-BitfieldTest": "reads a bit-field's layout through a union, implementation-defined",
    "block_byref_test": "clang blocks extension",
    "ms_struct-bitfield": "Microsoft struct layout extension",
    "ms_struct-bitfield-init": "Microsoft struct layout extension",
    "ms_struct_pack_layout-1": "Microsoft struct layout extension",
    "uint64_to_float": "GNU __builtin_clzll and <fenv.h> rounding modes"}
NO_OS = re.compile(r"\b(FILE|fopen|stdin|scanf|fscanf|getchar|fgets|gets|time|clock|difftime|"
                   r"signal|raise|getenv|system|setlocale)\b|<(time|signal|locale|wchar)\.h>")


def suite(testsuite, paths):
    root = pathlib.Path(testsuite, "SingleSource")
    out = CASES / "llvm"
    out.mkdir(parents=True, exist_ok=True)
    paths = paths or sorted(f"{d}/{p.stem}" for d in SUITE_DIRS for p in (root / d).glob("*.c"))
    for path in paths:
        src_path = root / f"{path}.c"
        stem = src_path.stem
        if stem in SUITE_LICENCE:
            print(f"left out {path}: licence unclear, {SUITE_LICENCE[stem]}")
            continue
        if src_path.with_suffix(".reference_output.big-endian").exists():
            print(f"left out {path}: output depends on byte order")
            continue
        src = src_path.read_text(encoding="latin-1")
        ref = src_path.with_suffix(".reference_output").read_text(encoding="latin-1")
        m = re.search(r"exit (\d+)\n?\Z", ref)
        if not m:
            print(f"left out {path}: no exit status in its reference output")
            continue
        status, want = int(m.group(1)), ref[:m.start()]
        if want and not want.endswith("\n"):
            print(f"left out {path}: its output does not end in a newline, before the harness's got line")
            continue
        if stem in SUITE_LEFT_OUT:
            print(f"left out {path}: {SUITE_LEFT_OUT[stem]}")
            continue
        if re.search(r"%[-+ #0-9.]*p", src):
            print(f"left out {path}: prints a pointer value")
            continue
        hdr = [h for h in re.findall(r"#\s*include\s*<([^>]+)>", masked(src)) if h not in C99_HEADERS]
        if hdr:
            print(f"left out {path}: <{hdr[0]}> is not a C99 header")
            continue
        src = re.sub(r"\b__restrict\b", "restrict", src)
        if NO_OS.search(masked(src)):
            print(f"left out {path}: needs files, stdin, time, signals or the environment")
            continue
        body = test_main(LICENCE.sub("", LIT.sub("", src)))
        if body is None:
            print(f"left out {path}: needs argc and argv")
            continue
        name = "llvm_" + re.sub(r"[^A-Za-z0-9_]", "_", stem)
        text = head(name, f"SingleSource/{path}.c", "llvm-test-suite",
                    f"/* @expect {status:#x} */\n/* @expect_out */") + body.lstrip("\n")
        try:
            got = host_run(text, {})
        except OutOfMemory as e:
            print(f"left out {path}: {e}")
            continue
        bad = {cc: v for cc, v in got.items() if v[0] != status or v[1] not in (want, want[:-1])}
        if bad:
            print(f"left out {path}: not strict C99, or other than its reference on the host: " +
                  " ".join(f"{cc}={v[0]}" for cc, v in bad.items()))
            continue
        (out / f"cctest_{name}.c").write_text(text, encoding="latin-1")
        (out / f"cctest_{name}.out").write_text(got["gcc"][1], encoding="latin-1")
        print(f"imported {path} as cctest_{name}")


# Left out of the reject lane, by stem.
REJECT_LEFT_OUT = {"n590": "counts on __COUNTER__ and C23 translation limits",
                   "n809": "GNU __real and __imag throughout",
                   "n629": "C11 _Generic throughout",
                   "n570": "asserts on const objects, not constant expressions in C"}
# C11 constructs and extensions cut from a file, as (first line, last line)
# patterns: a _Generic, zero-size arrays, __builtin_strcmp, and asserts on
# gcc's and clang's own __INTMAX_MAX__ macros.
REJECT_CUTS = {"n448": [(r"^// Show that the qualifer", r"^\s*\"\"\);")],
               "digraphs": [(r"^// Validate that digraphs", r"^_Static_assert\(__builtin_strcmp")],
               "n736": [(r"^// There is not a standard requirement", r"^\s*\"uintmax_t is not")]}
# A declaration for a file that is only preprocessor checks: C99 6.9 needs one.
REJECT_APPEND = {s: "\ntypedef int cctest_translation_unit;\n" for s in ("float_h-characteristics", "n696", "n736")}


def c99_static_asserts(text):
    """text with each C11 _Static_assert(E, "...") made the C99 constraint
    check of a bit-field of width (E) ? 1 : -1, its lines kept."""
    code = masked(text)
    out, i = [], 0
    for n, m in enumerate(re.finditer(r"\b_Static_assert\s*\(", code), 1):
        spans, end = call_args(code, m.end() - 1)
        expr = text[spans[0][0]:spans[0][1]].strip()
        rest = "\n" * text.count("\n", spans[0][1], end)
        out.append(text[i:m.start()] + f"struct cctest_static_assert_{n} {{ unsigned f : ({expr}) ? 1 : -1; }}"
                   + rest)
        i = end
    return "".join(out) + text[i:]


def verdicts(text, deps=None):
    """{cc: (refused, the lines it reported errors at)} for gcc and clang."""
    got = {}
    with tempfile.TemporaryDirectory() as d:
        c = pathlib.Path(d, "case.c")
        c.write_text(text, encoding="latin-1")
        for name, body in (deps or {}).items():
            pathlib.Path(d, name).write_text(body, encoding="latin-1")
        for cc in ("gcc", "clang"):
            r = capped([cc, *REJECT_FLAGS, f"-I{d}", "-o", str(pathlib.Path(d, "case.o")), str(c)])
            got[cc] = (r.returncode != 0, {int(n) for n in re.findall(r"case\.c:(\d+):\d+: (?:fatal )?error", r.stderr)})
    return got


def joined(lines):
    """lines with each // comment its trailing backslash continues made a
    // comment per line, the count kept."""
    out = list(lines)
    for i in range(len(out) - 1):
        if "//" in out[i] and out[i].rstrip().endswith("\\"):
            out[i] = out[i].rstrip()[:-1].rstrip()
            out[i + 1] = re.sub(r"^(\s*)", r"\1// ", out[i + 1], count=1)
    return out


def groups(lines):
    """(first, last) line index of each line together with the comment lines
    its trailing backslash continues onto."""
    out, k = [], 0
    while k < len(lines):
        j = k
        while lines[j].rstrip().endswith("\\") and "//" in lines[j] and j + 1 < len(lines):
            j += 1
        out.append((k, j))
        k = j + 1
    return out


def reject(project, stems):
    src_dir = pathlib.Path(project, "clang/test/C/C99")
    out = CASES / "llvm-reject"
    out.mkdir(parents=True, exist_ok=True)
    for stem in stems or sorted(p.stem for p in src_dir.glob("*.c")):
        if stem in REJECT_LEFT_OUT:
            print(f"left out {stem}: {REJECT_LEFT_OUT[stem]}")
            continue
        try:
            reject_one(src_dir, out, stem)
        except OutOfMemory as e:
            print(f"left out {stem}: {e}")


def without(lines, drop):
    """(the text of lines less the groups in drop, leading blank lines cut,
    and the new line number of each original line index)."""
    keep = [i for i in range(len(lines)) if not any(a <= i <= b for a, b in drop)]
    text = "\n".join(joined([lines[i] for i in keep]))
    lead = len(text) - len(text.lstrip("\n"))
    return text.lstrip("\n"), {i: n + 1 - lead for n, i in enumerate(keep)}


def reject_one(src_dir, out, stem):
    src = (src_dir / f"{stem}.c").read_text(encoding="latin-1")
    if re.search(r'#\s*include\s*"', src):
        print(f"left out {stem}: includes a file of the test tree")
        return
    src = re.sub(r"\A/\*\s*RUN:.*?\*/\n", "", src, flags=re.S)
    src = LICENCE.sub("", LIT.sub("", src))
    src = re.sub(r"^#if __STDC_VERSION__ >= 20\d+L.*?^#endif.*?\n", "", src, flags=re.M | re.S)
    for a, b in REJECT_CUTS.get(stem, []):
        src = cut(src, a, b)
    src = c99_static_asserts(src) + REJECT_APPEND.get(stem, "")
    lines = src.split("\n")
    diag = [g for g in groups(lines) if re.search(r"expected-(error|warning)", "\n".join(lines[g[0]:g[1] + 1]))]
    diag = [(a, next(i for i in range(a, len(lines)) if re.match(r"\s*#\s*endif", lines[i])))
            if re.match(r"\s*#\s*if", lines[a]) else (a, b) for a, b in diag]
    text, _ = without(lines, diag)
    v = verdicts(text)
    if v["gcc"][0] or v["clang"][0]:
        print(f"left out {stem}: without its diagnosed lines, " +
              " ".join(f"{cc} {'refuses it at ' + str(sorted(r[1])) if r[0] else 'takes it'}"
                       for cc, r in v.items()))
        return
    refused, taken = [], []
    for a, b in diag:
        text, at = without(lines, [g for g in diag if g != (a, b)])
        v = verdicts(text)
        if all(r[0] and r[1] == {at[a]} for r in v.values()):
            refused.append((a, b, text))
        elif not any(r[0] for r in v.values()):
            taken.append((a, b))
        else:
            print(f"left out {stem} line {a + 1}: " +
                  " ".join(f"{cc} {'errors at ' + str(sorted(r[1])) if r[0] else 'takes it'}"
                           for cc, r in v.items()))
    text, _ = without(lines, [g for g in diag if g not in taken])
    v = verdicts(text)
    if any(r[0] for r in v.values()):
        print(f"left out {stem}: its accepted lines together refused")
    else:
        name = f"llvm_c99_{stem.replace('-', '_')}"
        (out / f"cctest_{name}.c").write_text(head(name, f"clang/test/C/C99/{stem}.c", "llvm-project",
                                                  "/* @compile_only */") + text, encoding="latin-1")
        print(f"imported {stem} as cctest_{name}")
    for n, (a, b, text) in enumerate(refused, 1):
        name = f"llvm_reject_{stem.replace('-', '_')}" + (f"_{n}" if len(refused) > 1 else "")
        (out / f"cctest_{name}.c").write_text(head(name, f"clang/test/C/C99/{stem}.c", "llvm-project",
                                                  "/* @rejects */") + text, encoding="latin-1")
        print(f"imported {stem} line {a + 1} as cctest_{name}")


def main(argv):
    lanes = {"builtins": builtins, "suite": suite, "reject": reject}
    if len(argv) < 2 or argv[0] not in lanes:
        print(USAGE, file=sys.stderr)
        return 2
    lanes[argv[0]](argv[1], argv[2:])
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
