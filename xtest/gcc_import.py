#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# gcc_import.py --- GCC's execute torture tests as corpus cases
# Copyright (c) 2026 Jakob Kastelic
"""Each test becomes cases/gcc/cctest_gcc_<stem>.c: the corpus header (GCC's
licence and copyright, then the adaptation), @expect 0x0, its main renamed to
test_main.  A test reports success by returning 0 or calling exit(0) and
failure by abort(), which the harness reports as 0x86.  Only tests that need
no per-test options and that gcc and clang both build as strict C99 and run
to success are taken; the rest are left out.

The tests come from GCC 15.3.0, gcc/testsuite/gcc.c-torture/execute.

Three more sets fill lanes of their own, judged by gcc and clang as strict
C99 on the board's types and kept to the C99 that selcc targets (no GNU
extensions, reserved identifiers or what README.md won't implement):
compile (gcc.c-torture/compile) into cases/gcc-compile as @compile_only,
taken when both compilers accept it; reject (gcc.dg) into cases/gcc-reject
as @rejects, taken when both refuse it and each names a C99 constraint or
syntax violation; builtins (gcc.c-torture/execute/builtins) into
cases/gcc-builtins as @expect 0x0, the test with its -lib.c and lib/ files
as @sources, lib/main.c's driver as test_main, built as at -O0 so the
inline-expansion checks drop out, and GCC's builtin spellings as C99's.
"""
import itertools
import os
import pathlib
import re
import subprocess
import sys
import tempfile

from new_csmith import POINTER_WARNINGS
import scratch

scratch.private_tmpdir()

GCC_VERSION = "15.3.0"
# Each set's directory under gcc/testsuite and its case-name prefix; GCC
# reuses file names across directories, and the corpus needs them unique.
SETS = {"execute": ("gcc.c-torture/execute", "gcc_"),
        "ieee": ("gcc.c-torture/execute/ieee", "gcc_ieee_"),
        "torture": ("gcc.dg/torture", "gcc_dgt_"),
        "dg": ("gcc.dg", "gcc_dg_")}
HERE = pathlib.Path(__file__).resolve().parent
OUT = HERE / "cases" / "gcc"
# The lanes beside cases/gcc: each set's directory, case-name prefix and
# directory under cases/.
LANES = {"compile": ("gcc.c-torture/compile", "gcc_compile_", "gcc-compile"),
         "reject": ("gcc.dg", "gcc_reject_", "gcc-reject"),
         "builtins": ("gcc.c-torture/execute/builtins", "gcc_bi_", "gcc-builtins")}
USAGE = "usage: gcc_import.py [-s SET] <gcc source dir> TEST...   (SET: " + ", ".join([*SETS, *LANES]) + ")"
INCLUDES = {"stdlib.h": r"\b(abort|exit|malloc|free|calloc|realloc|abs|labs|llabs|atoi|qsort)\s*\(",
            "string.h": r"\b(mem(cpy|set|cmp|move|chr)|str(len|n?cpy|n?cmp|n?cat|r?chr|str|pbrk))\s*\(",
            "stdio.h": r"\b(s?n?printf|puts|putchar)\s*\(",
            "math.h": r"\b(copysign|fabsf?|sqrtf?)\s*\("}
# GCC's builtin spellings of these C99 library functions, which selcc
# does not take: a test is imported with the plain names.
C99_BUILTIN_NAMES = re.compile(r"\b__builtin_(abort|exit|malloc|free|calloc|realloc|abs|labs|llabs|"
                               r"mem(?:cpy|set|cmp|move|chr)|str(?:len|n?cpy|n?cmp|n?cat|r?chr|str|pbrk)|"
                               r"s?n?printf|puts|putchar|copysign|fabsf?|sqrtf?)\b")
WRAP = HERE / "host_wrap.c"
LANE_FLAGS = ["-std=c99", "-pedantic-errors", *POINTER_WARNINGS, "-m32", "-msse2", "-mfpmath=sse", "-funsigned-char"]
C99_HEADERS = {f"{h}.h" for h in "assert complex ctype errno fenv float inttypes iso646 limits locale math setjmp "
               "signal stdarg stdbool stddef stdint stdio stdlib string tgmath time wchar wctype".split()}
WONT_HEADERS = {"signal.h", "time.h", "locale.h", "wchar.h", "wctype.h"}
LIBSEL_HEADERS = {p.name for p in (HERE.parent / "libsel" / "include").glob("*.h")} & C99_HEADERS
C99_RESERVED = {"_Bool", "_Complex", "_Imaginary", "_Pragma", "__STDC__", "__STDC_VERSION__", "__STDC_HOSTED__",
                "__STDC_IEC_559__", "__STDC_IEC_559_COMPLEX__", "__STDC_ISO_10646__", "__func__", "__LINE__",
                "__FILE__", "__DATE__", "__TIME__", "__VA_ARGS__"}
WONT_CALLS = (r"\b(FILE|stdin|stdout|stderr)\b|\b(f(?:open|close|printf|scanf|puts|putc|gets|getc|read|write|flush|"
              r"seek|tell)|getenv|system|signal|raise|setlocale|localeconv|time|clock|mktime|strftime)\s*\(")
# Which of a compiler's errors show a C99 constraint or syntax violation:
# those the first pattern matches, or the second does not.  The rest come
# from GNU extensions, later standards, implementation limits or undefined
# behaviour.
REJECT_COUNTS = {
    "gcc": (re.compile(r"with expression, in function returning void|cannot have a variably modified type|"
                       r"invalid use of structure with flexible array member|file-scope declaration of .* specifies|"
                       r"function definition declared|loop initial declaration|comparison of complete and "
                       r"incomplete pointers|ordered comparison of pointer with integer zero|"
                       r"between function pointer and|with function pointer|and function pointer"),
            re.compile(r"\[-Wpedantic\]|GCC extension|\[-Wmain\]|\[-Woverlength-strings\]|\[-Werror=|"
                       r"\[-Wpointer-arith\]|\[-Wattributes\]|is too large|is so large|line number out of range|"
                       r"missing terminating|follows (non-)?static declaration|nested function|referenced outside "
                       r"of any function|computed goto|statement expression|braced-group|static assertion|"
                       r"No such file|attribute|cannot inline function|declared but never defined|"
                       r"bit-field .* has invalid type|redefinition of ‘(?!struct |union |enum )|"
                       r"first argument to .* not of type|second argument to .* is a function type")),
    "clang": (re.compile(r"should not return void expression|between void pointer and function pointer|"
                         r"between function pointer and void pointer|comparison between pointer and zero"),
              re.compile(r"-Wstrict-prototypes|-Wempty-translation-unit|-ferror-limit|xtension|-Wgnu|-Wpedantic|"
                         r"-Wmain|-Woverlength|-Wunknown-pragmas|-Wextra-semi|-Wtentative-definition|"
                         r"file not found|-Wnon-pod|not supported|-Wimplicitly-unsigned-literal|"
                         r"fields must have a constant size|-Wtypedef-redefinition|-Wc\d|-WcN|pragma|"
                         r"-Wqualified-void-return-type|-Winvalid-pp-token|static_assert|static assertion|"
                         r"indirect goto|address-of-label|statement expression|line marker|"
                         r"follows (non-)?static declaration|-Wduplicate-decl-specifier|"
                         r"plain .* requires a type specifier|function definition is not allowed here|"
                         r"^redefinition of '(?!struct |union |enum )\w+'$"))}
# The C99 functions the builtins tests call by their __builtin_ names.
C99_FUNCTIONS = {"stdio.h": "printf putchar puts sprintf snprintf vsprintf vsnprintf",
                 "math.h": "nan nanf nanl isunordered isgreater isgreaterequal isless islessequal "
                           "islessgreater isnan isinf isfinite signbit",
                 "string.h": "memchr memcmp memcpy memmove memset strcat strchr strcmp strcpy strcspn strlen "
                             "strncat strncmp strncpy strpbrk strrchr strspn strstr",
                 "stdlib.h": "abs labs llabs", "inttypes.h": "imaxabs"}
BUILTINS_LEFT_OUT = {"abs-1": "only checks which calls were expanded inline",
                     "fprintf": "won't implement FILE streams", "fputs": "won't implement FILE streams",
                     "strncmp": "lib/strncmp.c returns uninitialized values when n is 0",
                     "memops-asm": "asm labels (GNU)", "strstr-asm": "asm labels (GNU)",
                     **{s: "not a C99 library function" for s in
                        ("mempcpy", "mempcpy-2", "strpcpy", "strpcpy-2", "strnlen", "uabs-1", "uabs-2", "uabs-3")}}

# GCC's alternate keyword spellings, which selcc does not take, as C99's.
GNU_KEYWORDS = re.compile(r"\b__(restrict|inline|const|volatile|signed)(?:__)?\b(?<!__const__)|\b(__attribute)\b(?!__)")


def c99_keywords(text):
    return GNU_KEYWORDS.sub(lambda m: m.group(1) or "__attribute__", text)


# Attributes selcc refuses rather than ignores, and GNU keywords it refuses.
REFUSED = re.compile(r"__attribute__\s*\(\((?:[^()]|\([^()]*\))*?\b_*(mode|packed|vector_size|weak)_*\b|"
                     r"\b(__builtin_(?!(?:huge_valf?|huge_vall|inff|nanf|isnan|isinf|isfinite|isnormal|signbit|"
                     r"fpclassify|isgreater|isgreaterequal|isless|islessequal|islessgreater|isunordered|offsetof|"
                     r"circptr|clipf|copysignf|fminf|fmaxf)\b)\w+)|"
                     r"\b(__asm(?:__)?|__alignof(?:__)?|typeof|__typeof(?:__)?|__builtin_types_compatible_p|__complex(?:__)?|__real__|__imag__|"
                     r"_LANGUAGE_C|__ADSP\w*__|__BA_SHARC__|__BYTE_ADDRESSING__|__SWC__|__(?:SIZEOF|CHAR_BIT|SCHAR|SHRT|"
                     r"INT|UINT|LONG|WCHAR|SIZE|PTRDIFF|INTMAX|UINTMAX|INTPTR|UINTPTR|FLT|DBL|LDBL|ORDER|BYTE_ORDER)"
                     r"[A-Z0-9_]*__)\b")

CAP = ["-p", "MemoryMax=2G", "-p", "MemorySwapMax=0"]
UNITS = itertools.count()


class OutOfMemory(Exception):
    pass


def capped(cmd, **kw):
    """subprocess.run of cmd in a systemd scope of its own, capped at 2 GB
    with no swap; OutOfMemory when the cap kills it."""
    unit = f"gcc-import-{os.getpid()}-{next(UNITS)}.scope"
    try:
        r = subprocess.run(["systemd-run", "--user", "--scope", "-q", f"--unit={unit}", *CAP, "--", *cmd], **kw)
    except subprocess.TimeoutExpired:
        subprocess.run(["systemctl", "--user", "reset-failed", unit], capture_output=True)
        raise
    if r.returncode != 0:
        res = subprocess.run(["systemctl", "--user", "show", "-p", "Result", "--value", unit],
                             capture_output=True, text=True).stdout.strip()
        subprocess.run(["systemctl", "--user", "reset-failed", unit], capture_output=True)
        if res == "oom-kill":
            raise OutOfMemory(f"{pathlib.Path(cmd[0]).name} hit the 2 GB memory cap")
    return r


def body_end(text, start):
    """Index of the brace closing the block that opens at text[start]."""
    depth, i = 0, start
    while i < len(text):
        c = text[i]
        if text.startswith("/*", i):
            i = text.index("*/", i + 2) + 2
            continue
        if text.startswith("//", i):
            i = text.find("\n", i)
            continue
        if c in "\"'":
            i += 1
            while text[i] != c:
                i += 2 if text[i] == "\\" else 1
        elif c == "{":
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0:
                return i
        i += 1
    raise ValueError("unbalanced braces")


def adapt(src, stem, setdir, name):
    # main is test_main, every use of the name.
    body = re.sub(r"\bmain\b", "test_main", src)
    body = re.sub(r"^(\s*)(?:int\s+)?test_main\s*\(\s*(?:void)?\s*\)", r"\1int test_main (void)", body, flags=re.M)
    # Reaching main's closing brace returns 0 (C99 5.1.2.2.3); test_main's
    # would return garbage.
    m = re.search(r"^\s*int test_main \(void\)\s*\{", body, re.M)
    if m:
        end = body_end(body, m.end() - 1)
        body = body[:end] + "  return 0;\n" + body[end:]
    head = ["// SPDX-License-Identifier: GPL-3.0-or-later",
            f"// cctest_{name}.c --- {setdir}/{stem}.c",
            "// Copyright (C) Free Software Foundation, Inc.",
            f"// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC {GCC_VERSION})",
            "",
            "/* @expect 0x0 */"]
    # A header for each library function called with no declaration in sight.
    decls = "".join(re.findall(r"^\s*extern\b.*$", body, flags=re.M))
    calls = re.sub(r"^\s*extern\b.*$", "", body, flags=re.M)
    inc = [f"#include <{h}>" for h, pat in INCLUDES.items()
           if any(not re.search(rf"\b{m.group(1)}\s*\(", decls) for m in re.finditer(pat, calls))
           and not re.search(rf"#include\s*<{re.escape(h)}>", body)]
    return "\n".join(head + [""] + inc + ([""] if inc else [])) + "\n" + body.lstrip("\n")


def strict_c99_ok(text):
    """gcc and clang build it as strict C99 and its test_main returns 0."""
    with tempfile.TemporaryDirectory() as d:
        c = pathlib.Path(d, "c.c")
        c.write_text(text, encoding="latin-1")
        for cc in ("gcc", "clang"):
            b = pathlib.Path(d, cc)
            r = capped([cc, "-std=c99", "-pedantic-errors", *POINTER_WARNINGS, "-Werror=implicit-function-declaration",
                                "-Werror=implicit-int", "-Wno-deprecated-non-prototype", "-Wno-strict-prototypes", "-o", str(b), str(c), str(WRAP)], capture_output=True)
            if r.returncode != 0:
                return False
            try:
                r = capped([str(b)], capture_output=True, text=True, timeout=5)
            except subprocess.TimeoutExpired:
                return False
            if r.returncode != 0 or "got 0\n" not in r.stdout:
                return False
    return True


def options(text):
    """The test's dg- directives other than `dg-do run`, which the harness is."""
    return [d for d in re.findall(r"\{\s*(dg-[\w-]+)[^}]*\}", text)
            if not re.fullmatch(r"dg-do", d)] + (
        [] if re.search(r"\{\s*dg-do\s+run\b", text) or "dg-do" not in text else ["dg-do"])


def code_only(text):
    """text without its comments, string literals and character constants."""
    return re.sub(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', " ", text, flags=re.S)


def lane_header(name, path, tag):
    return "\n".join(["// SPDX-License-Identifier: GPL-3.0-or-later",
                      f"// {name} --- {path}",
                      "// Copyright (C) Free Software Foundation, Inc.",
                      f"// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC {GCC_VERSION})",
                      ""] + ([tag, ""] if tag else [])) + "\n"


def host_cc(srcs, link):
    """gcc's and clang's exit status for strict C99 on the board's types: a
    compile of srcs, or with link a build and run that must print got 0."""
    with tempfile.TemporaryDirectory() as d:
        for cc in ("gcc", "clang"):
            out = pathlib.Path(d, cc)
            flags = LANE_FLAGS + (["-Wno-deprecated-non-prototype", "-Wno-strict-prototypes"] if cc == "clang" else []) \
                + (["-O0", "-o", str(out)] if link else ["-c", "-o", os.devnull])
            r = capped([cc, *flags, *map(str, srcs), *([str(WRAP)] if link else [])],
                               capture_output=True, text=True, errors="replace")
            yield cc, r.returncode, r.stderr
            if link and r.returncode == 0:
                try:
                    r = capped([str(out)], capture_output=True, text=True, timeout=10)
                    ok = r.returncode == 0 and "got 0\n" in r.stdout
                except subprocess.TimeoutExpired:
                    ok = False
                yield cc, 0 if ok else 1, "fails on the host"


def screen(text, headers, extra_ok=()):
    """Why a test is outside the lane's C99 subset, or None."""
    if "﻿" in text:
        return "byte-order mark"
    code = code_only(text)
    if re.search(r'^\s*#\s*include\s*"', re.sub(r'/\*.*?\*/|//[^\n]*|("(?:\\.|[^"\\\n])*")',
                                            lambda m: m.group(1) or " ", text, flags=re.S), re.M):
        return "includes another test file"
    for h in re.findall(r"#\s*include\s*<([^>]+)>", code):
        if h in WONT_HEADERS:
            return f"won't implement <{h}>"
        if h not in C99_HEADERS:
            return f"<{h}> is not a C99 header"
        if h not in headers:
            return f"selcc has no <{h}>"
    res = sorted(set(re.findall(r"\b_(?:_|[A-Z])\w*", code)) - C99_RESERVED - set(extra_ok))
    if res:
        return "GNU extension or reserved identifier " + res[0]
    m = re.search(r"\b(typeof|asm)\b", code)
    if m:
        return f"GNU extension {m.group(1)}"
    m = re.search(WONT_CALLS, code)
    if m:
        return f"won't implement {m.group(1) or m.group(2)}"
    return None


def pedantic_only(stderr, cc):
    """None of the compiler's errors is a C99 constraint or syntax violation."""
    errs = re.findall(r"error: (.*)", stderr)
    keep, drop = REJECT_COUNTS[cc]
    return not any(keep.search(e) or not drop.search(e) for e in errs)


def resolve_undefined(text, names):
    """text with each conditional that tests any of names decided as if
    none of them, nor anything else it tests, were defined."""
    out, stack = [], []
    for line in text.split("\n"):
        m = re.match(r"\s*#\s*(ifdef|ifndef|if|elif|else|endif)\b(.*)", line)
        live = all(s[1] for s in stack if s[0])
        if not m:
            if live:
                out.append(line)
            continue
        kind, cond = m.groups()
        if kind in ("ifdef", "ifndef", "if"):
            if any(n in cond for n in names):
                if kind == "if":
                    expr = re.sub(r"defined\s*\(?\s*\w+\s*\)?", "0", cond)
                    expr = expr.replace("&&", " and ").replace("||", " or ").replace("!", " not ")
                    taken = bool(eval(expr, {}))
                else:
                    taken = kind == "ifndef"
                stack.append((True, taken))
                continue
            stack.append((False, True))
        elif kind == "elif" and stack[-1][0]:
            raise ValueError("#elif on a resolved conditional")
        elif kind == "else" and stack[-1][0]:
            stack[-1] = (True, not stack[-1][1])
            continue
        elif kind == "endif":
            if stack.pop()[0]:
                continue
        if live:
            out.append(line)
    return "\n".join(out)


# GCC's predefined macros as the target has them, for deciding the
# conditionals a test tests them in; selcc predefines none of them.
TARGET_MACROS = {"__CHAR_BIT__": 8, "__SIZEOF_SHORT__": 2, "__SIZEOF_INT__": 4, "__SIZEOF_LONG__": 4,
                 "__SIZEOF_LONG_LONG__": 8, "__SIZEOF_POINTER__": 4, "__SIZEOF_FLOAT__": 4,
                 "__SIZEOF_DOUBLE__": 8, "__SIZEOF_LONG_DOUBLE__": 8, "__SIZEOF_SIZE_T__": 4,
                 "__SIZEOF_PTRDIFF_T__": 4, "__SIZEOF_WCHAR_T__": 4, "__BYTE_ORDER__": 1234,
                 "__ORDER_LITTLE_ENDIAN__": 1234, "__ORDER_BIG_ENDIAN__": 4321, "__ORDER_PDP_ENDIAN__": 3412,
                 "__SCHAR_MAX__": 127, "__SHRT_MAX__": 32767, "__INT_MAX__": 2147483647,
                 "__LONG_MAX__": 2147483647, "__LONG_LONG_MAX__": 9223372036854775807}
# GCC's predefined macros the target has no counterpart of.
TARGET_UNDEFINED = {"__SIZEOF_INT128__", "__ELF__"}
# Their C99 spellings outside a conditional, with the header that gives
# each.
C99_MACROS = {"__CHAR_BIT__": ("CHAR_BIT", "limits.h"), "__SCHAR_MAX__": ("SCHAR_MAX", "limits.h"),
              "__SHRT_MAX__": ("SHRT_MAX", "limits.h"), "__INT_MAX__": ("INT_MAX", "limits.h"),
              "__LONG_MAX__": ("LONG_MAX", "limits.h"), "__LONG_LONG_MAX__": ("LLONG_MAX", "limits.h"),
              "__FLT_MIN__": ("FLT_MIN", "float.h"), "__FLT_MAX__": ("FLT_MAX", "float.h"),
              "__DBL_MIN__": ("DBL_MIN", "float.h"), "__DBL_MAX__": ("DBL_MAX", "float.h"),
              "__DBL_MANT_DIG__": ("DBL_MANT_DIG", "float.h"), "__DBL_EPSILON__": ("DBL_EPSILON", "float.h"),
              "__INTPTR_TYPE__": ("intptr_t", "stdint.h"), "__UINTPTR_TYPE__": ("uintptr_t", "stdint.h"),
              **{f"__{u}INT{k}{w}_TYPE__": (f"{u.lower()}int{k.lower()}{w}_t", "stdint.h")
                 for u in ("", "U") for w in (8, 16, 32, 64) for k in ("", "_LEAST", "_FAST")},
              **{f"__SIZEOF_{t.upper().replace(' ', '_')}__": (f"sizeof({t})", None)
                 for t in ("short", "int", "long", "long long", "float", "double", "long double")},
              "__SIZEOF_POINTER__": ("sizeof(void *)", None),
              "__SIZE_TYPE__": ("size_t", "stddef.h"), "__PTRDIFF_TYPE__": ("ptrdiff_t", "stddef.h"),
              "__WCHAR_TYPE__": ("wchar_t", "stddef.h"), "__INTMAX_TYPE__": ("intmax_t", "stdint.h"),
              "__UINTMAX_TYPE__": ("uintmax_t", "stdint.h")}


def resolve_target(text):
    """text with each conditional that tests a GCC predefined macro decided
    as the target has it, and the macros elsewhere in their C99 spellings;
    None when a conditional cannot be decided."""
    names = re.compile(r"\b__[A-Z0-9_]+__\b")

    def value(cond):
        cond = re.sub(r"defined\s*\(?\s*(\w+)\s*\)?",
                      lambda m: "1" if m.group(1) in TARGET_MACROS else "0", cond)
        cond = names.sub(lambda m: str(TARGET_MACROS.get(m.group(0), 0)), cond)
        cond = re.sub(r"\b(0[xX][0-9a-fA-F]+|0[0-7]+|\d+)[uUlL]*\b",
                      lambda m: str(int(m.group(1), 8 if re.fullmatch(r"0[0-7]+", m.group(1)) else 0)), cond)
        if re.search(r"[A-Za-z_]", cond.replace("&&", "").replace("||", "")):
            raise ValueError(cond)
        cond = cond.replace("&&", " and ").replace("||", " or ")
        cond = re.sub(r"!(?!=)", " not ", cond)
        return bool(eval(cond, {}))

    out, stack = [], []
    try:
        for line in text.split("\n"):
            m = re.match(r"\s*#\s*(ifdef|ifndef|if|elif|else|endif)\b(.*)", line)
            live = all(taking for decided, taking, _ in stack if decided)
            if not m:
                if live:
                    out.append(line)
                continue
            kind, cond = m.groups()
            cond = re.sub(r"/\*.*?\*/|//.*", "", cond)
            if kind in ("ifdef", "ifndef", "if"):
                if any(n in TARGET_MACROS or n in TARGET_UNDEFINED or n in C99_MACROS for n in names.findall(cond)):
                    t = (cond.strip() in TARGET_MACROS) if kind != "if" else value(cond)
                    t = (not t) if kind == "ifndef" else t
                    stack.append((True, t, t))
                    continue
                stack.append((False, True, True))
            elif kind == "elif" and stack[-1][0]:
                t = not stack[-1][2] and value(cond)
                stack[-1] = (True, t, stack[-1][2] or t)
                continue
            elif kind == "elif" and any(n in TARGET_MACROS or n in TARGET_UNDEFINED or n in C99_MACROS for n in names.findall(cond)):
                return None
            elif kind == "else" and stack[-1][0]:
                stack[-1] = (True, not stack[-1][2], True)
                continue
            elif kind == "endif":
                if stack.pop()[0]:
                    continue
            if live:
                out.append(line)
    except (ValueError, SyntaxError):
        return None
    text = "\n".join(out)
    inc = []

    def c99_typedef(m):
        c99, h = C99_MACROS.get(f"__{m.group(1)}_TYPE__", ("", None))
        if c99 != m.group(2):
            return m.group(0)
        if h not in inc:
            inc.append(h)
        return ""
    text = re.sub(r"^typedef\s+(?:unsigned\s+)?__(\w+)_TYPE__\s+(\w+)\s*;\n", c99_typedef, text, flags=re.M)
    for gnu, (c99, h) in C99_MACROS.items():
        if re.search(rf"\b{gnu}\b", text):
            text = re.sub(rf"\b{gnu}\b", c99, text)
            if h and h not in inc:
                inc.append(h)
    return text, inc


def gnu_spelling(text):
    """GCC's builtin spellings of C99 library functions, types and limits
    as C99 writes them, with the headers that give them."""
    text = resolve_undefined(text, ("__OPTIMIZE__", "__OPTIMIZE_SIZE__", "__vxworks", "__i386__", "__x86_64__"))
    text = re.sub(r"^typedef\s+(?:unsigned\s+)?__(?:SIZE|INTMAX)_TYPE__\s+\w+\s*;\n", "", text, flags=re.M)
    inc = []
    for f in sorted(set(re.findall(r"\b__builtin_(\w+)", text))):
        h = next((h for h, names in C99_FUNCTIONS.items() if f in names.split()), None)
        if h and not re.search(rf"^[\w \t*]*\b{f}\s*\([^;{{]*\)\s*;", text, re.M) and f"#include <{h}>" not in inc:
            inc.append(f"#include <{h}>")
    text = re.sub(r"\b__builtin_(\w+)", r"\1", text)
    for gnu, c99, h in (("__SIZE_TYPE__", "size_t", "stddef.h"), ("__INTMAX_TYPE__", "intmax_t", "stdint.h"),
                        ("__INTMAX_MAX__", "INTMAX_MAX", "stdint.h"), ("__LONG_LONG_MAX__", "LLONG_MAX", "limits.h")):
        if gnu in text or re.search(rf"\b{c99}\b", code_only(text)):
            text = text.replace(gnu, c99)
            if f"#include <{h}>" not in inc:
                inc.append(f"#include <{h}>")
    text = re.sub(r"^#define (\w+) \1\n", "", text, flags=re.M)
    return ("\n".join(inc) + "\n\n" if inc else "") + text.lstrip("\n")


def builtins_case(gcc, stem, name, out):
    """The case for builtins/<stem>.c and its support files, written to
    out; None, or why it is left out."""
    bdir = gcc / LANES["builtins"][0]
    if stem in BUILTINS_LEFT_OUT:
        return BUILTINS_LEFT_OUT[stem]
    if stem.endswith("-chk"):
        return "object-size checking builtins (GNU)"
    srcs, files = [], {}
    lib = (bdir / f"{stem}-lib.c").read_text(encoding="latin-1")
    libs = re.findall(r'^#include "lib/([\w-]+)\.c"$', resolve_undefined(lib, ("__vxworks",)), re.M)
    rest = re.sub(r'^#include "lib/[\w-]+\.c"$', "", resolve_undefined(lib, ("__vxworks",)), flags=re.M)
    for f in libs:
        sup = f"gcc_builtins_lib_{f}.c"
        files[sup] = (f"{LANES['builtins'][0]}/lib/{f}.c", (bdir / "lib" / f"{f}.c").read_text(encoding="latin-1"))
        srcs.append(sup)
    if rest.strip():
        sup = f"gcc_builtins_{name.removeprefix('gcc_bi_')}_lib.c"
        files[sup] = (f"{LANES['builtins'][0]}/{stem}-lib.c", rest)
        srcs.insert(0, sup)
    main = (bdir / "lib" / "main.c").read_text(encoding="latin-1")
    main = re.sub(r"^int\nmain \(\)", "int test_main (void)", main, flags=re.M)
    body = gnu_spelling((bdir / f"{stem}.c").read_text(encoding="latin-1")).rstrip("\n") + "\n\n" + \
        gnu_spelling(main)
    files = {k: (p, gnu_spelling(t)) for k, (p, t) in files.items()}
    for t in [body] + [t for _, t in files.values()]:
        why = screen(t, C99_HEADERS - WONT_HEADERS, ("__attribute__", "__noinline__"))
        if why:
            return why
    tag = "/* @expect 0x0 */\n/* @sources"
    for s in srcs:
        if len(tag.rsplit("\n", 1)[-1]) + len(s) + 4 > 71:
            tag += "\n  "
        tag += " " + s
    files[f"cctest_{name}.c"] = (f"{LANES['builtins'][0]}/{stem}.c", body)
    with tempfile.TemporaryDirectory() as d:
        for k, (p, t) in files.items():
            pathlib.Path(d, k).write_text(lane_header(k, p, tag + " */" if k.startswith("cctest_") else None) + t,
                                          encoding="latin-1")
        if any(rc for _, rc, _ in host_cc([pathlib.Path(d, k) for k in [f"cctest_{name}.c", *srcs]], True)):
            return "gcc or clang fails it"
        for k in files:
            (out / k).write_bytes(pathlib.Path(d, k).read_bytes())
    return None


def import_lane(setname, gcc, stems):
    setdir, prefix, sub = LANES[setname]
    src = gcc / setdir
    out = HERE / "cases" / sub
    out.mkdir(parents=True, exist_ok=True)
    for stem in stems:
        name = prefix + re.sub(r"[^A-Za-z0-9_]", "_", stem)
        dst = out / f"cctest_{name}.c"
        if dst.exists():
            print(f"kept {dst.name}: already imported")
            continue
        raw = (src / f"{stem}.c").read_bytes()
        try:
            text = raw.decode()
        except UnicodeDecodeError:
            print(f"left out {stem}: not UTF-8")
            continue
        try:
            why = lane_verdict(setname, gcc, src, stem, name, out, text)
        except OutOfMemory as e:
            why = str(e)
        if why:
            print(f"left out {stem}: {why}")
            continue
        if setname != "builtins":
            tag = "/* @compile_only */" if setname == "compile" else "/* @rejects */"
            dst.write_text(lane_header(dst.name, f"{setdir}/{stem}.c", tag) + text)
        print(f"imported {stem} as cctest_{name}")
    return 0


def lane_verdict(setname, gcc, src, stem, name, out, text):
    """Why the lane leaves the test out, or None."""
    if setname == "builtins":
        why = builtins_case(gcc, stem, name, out)
    elif setname == "compile":
        why = screen(text, C99_HEADERS - WONT_HEADERS)
        if not why and any(rc for _, rc, _ in host_cc([src / f"{stem}.c"], False)):
            why = "gcc or clang refuses it"
    else:
        opts = " ".join(re.findall(r"\{\s*dg-(?:additional-)?options\s+([^}]*)\}", text))
        if any(not re.fullmatch(r"-std=(c99|gnu99|iso9899:1999|c9x|gnu9x)", s)
               for s in re.findall(r"-std=\S+", opts)):
            why = "written for another standard"
        else:
            why = screen(text, LIBSEL_HEADERS)
        if not why:
            res = list(host_cc([src / f"{stem}.c"], False))
            if any(rc == 0 for _, rc, _ in res):
                why = f"{res[0][0] if res[0][1] == 0 else res[1][0]} accepts it"
            elif "nested functions" in res[0][2]:
                why = "GNU extension: nested functions"
            elif any(pedantic_only(err, cc) for cc, _, err in res):
                why = "errors only from extensions, limits or undefined behaviour"
    return why


def main(argv):
    setname = "execute"
    if argv[:1] == ["-s"]:
        setname, argv = argv[1], argv[2:]
    if len(argv) >= 2 and setname in LANES:
        return import_lane(setname, pathlib.Path(argv[0]) / "gcc" / "testsuite", argv[1:])
    if len(argv) < 2 or setname not in SETS:
        print(USAGE, file=sys.stderr)
        return 2
    setdir, prefix = SETS[setname]
    exe = pathlib.Path(argv[0]) / "gcc" / "testsuite" / setdir
    OUT.mkdir(parents=True, exist_ok=True)
    for stem in argv[1:]:
        name = prefix + re.sub(r"[^A-Za-z0-9_]", "_", stem)
        dst = OUT / f"cctest_{name}.c"
        if dst.exists():
            print(f"kept {dst.name}: already imported")
            continue
        text = (exe / f"{stem}.c").read_text(encoding="latin-1")
        if setname in ("dg", "torture") and not re.search(r"\{\s*dg-do\s+run\b", text):
            print(f"left out {stem}: not a run test")
            continue
        if (exe / f"{stem}.x").exists() or options(text):
            print(f"left out {stem}: per-test options")
            continue
        text = c99_keywords(C99_BUILTIN_NAMES.sub(r"\1", text))
        target = resolve_target(text)
        if target is None:
            print(f"left out {stem}: a conditional on GCC's predefined macros")
            continue
        text, headers = target
        text = "".join(f"#include <{h}>\n" for h in headers) + text
        refused = REFUSED.search(code_only(text))
        if refused:
            print(f"left out {stem}: selcc refuses {next(g for g in refused.groups() if g)}")
            continue
        out = adapt(text, stem, setdir, name)
        try:
            ok = strict_c99_ok(out)
        except OutOfMemory as e:
            print(f"left out {stem}: {e}")
            continue
        if not ok:
            print(f"left out {stem}: not strict C99, or fails on the host")
            continue
        dst.write_text(out, encoding="latin-1")
        print(f"imported {stem} as cctest_{name}")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
