#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_creal.py --- real corpus functions, inputs and outputs recorded, in reify programs
# Copyright (c) 2026 Jakob Kastelic
"""Write one reify program (new_reify.py) that also calls real functions.

As Creal does, functions are taken from real code: the corpus cases
under xtest/cases whose licence lets them be reused (the SPDX line of
each case: GPL, MIT, BSD, ISC, Apache-2.0, Zlib; never a vendor's or a
reference code's) and that take and return only arithmetic values.
--harvest finds them and records their inputs and outputs once, into
build/creal.json:

  - each case is preprocessed with its own macros but with empty
    standard headers, so <limits.h>, assert and the like stay names, and
    clang's AST of it, the real headers included again, gives each
    top-level declaration and what it uses;
  - a function qualifies when it is defined in the case, is not
    variadic, takes and returns integer, _Bool, float or double values,
    and neither it nor anything it calls reads or writes a non-const
    object of file scope or a static local, prints, reads input, or
    calls rand, time, malloc, setjmp, signal or atexit; it is taken with
    every declaration it needs, all of them renamed;
  - its inputs are those the case itself calls it with (logged by a
    copy of the case with a logger at the top of the function, run on
    the host), and a few drawn at random beside them;
  - each input is run on the host by gcc and clang (-m32 -O0
    -fno-builtin, UBSan stopping at the first diagnostic, 20 ms of CPU
    at most), each twice with the stack below the call filled with
    another byte, once of the two with ASan too; an input kept has the
    same output from all four (a read of a local never set shows here),
    no diagnostic, a guard above the call and the poison far below it
    as they were (a write through a pointer outside the call's own
    frames, which on the board lands on a return address), and a
    finite float output if any, and selsim, running selcc's build
    of the same calls, must print the same: a difference there is logged
    to build/creal_diff.log (it is either a bug of selcc's or a float
    result the board rounds otherwise: subnormals are zero there).

A program then splices calls with recorded inputs into a reify
program: as expressions whose value the generator knows (a float
result compared with its exact value), and in test_main as checks that
return 0x7EA..... when a call gives other than its recorded output.
The arguments are literals, or, for ints, a volatile's value plus a
constant, so the call happens at run time.  Up to six functions a
program, from different cases.

A case is rejected when there is no build/creal.json (run --harvest).
Self-check as for new_reify.py ($CREAL_CHECK, default 0.1).

--host-test checks that the host recording refuses calls that write
outside their locals.

usage: new_creal.py --harvest [-j N] [CASE...]
       new_creal.py --host-test
       new_creal.py --report --seed N [--out-dir DIR] [--check]
       new_creal.py --selfcheck N [--seed FIRST]
"""

import json
import os
import pathlib
import random
import re
import subprocess
import sys
import tempfile

import new_reify as R
import scratch

scratch.private_tmpdir()

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
ROOT = SCRIPT_DIR.parent
DB = SCRIPT_DIR / "build" / "creal.json"
DIFF_LOG = SCRIPT_DIR / "build" / "creal_diff.log"
LIBSEL_INC = ROOT / "libsel" / "include"
# The standard headers: libsel's, but for its own target headers.
STD_HEADERS = sorted(p.name for p in LIBSEL_INC.glob("*.h") if not p.name.startswith("sel"))
# Licences whose code may be taken into generated programs.
LICENCES = re.compile(r"^(GPL-[23]\.0(-or-later)?|GPL-3\.0-only|MIT|ISC|Zlib|BSD-[23]-Clause|"
                      r"Apache-2\.0( WITH LLVM-exception)?|BSD-2-Clause-Patent)$")
# Calls that make a function's result depend on more than its arguments,
# or that print or read.
BANNED = set("""printf fprintf sprintf snprintf vprintf vfprintf vsprintf vsnprintf puts fputs
putchar fputc putc getchar getc fgetc fgets gets scanf fscanf ungetc fopen fclose freopen fread fwrite
fflush fseek ftell rewind perror remove rename tmpfile tmpnam setbuf setvbuf malloc calloc realloc free
rand srand time clock difftime mktime asctime ctime gmtime localtime strftime setjmp longjmp signal raise
atexit getenv system strtok strerror _Exit""".split())
ARITH = {"char": R.CHAR, "signed char": R.SCHAR, "unsigned char": R.UCHAR, "short": R.SHORT,
         "unsigned short": R.USHORT, "int": R.INT, "unsigned int": R.UINT, "long": R.LONG,
         "unsigned long": R.ULONG, "long long": R.LLONG, "unsigned long long": R.ULLONG,
         "_Bool": R.BOOL, "float": "float", "double": "double"}
ALIASES = {"short int": "short", "unsigned short int": "unsigned short", "long int": "long",
           "unsigned long int": "unsigned long", "long long int": "long long",
           "unsigned long long int": "unsigned long long", "unsigned": "unsigned int",
           "signed": "int", "signed int": "int", "signed short": "short", "signed long": "long",
           "signed long long": "long long", "bool": "_Bool"}
HOST = ["-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-fno-builtin", "-O0", "-w"]
# Inputs a function keeps at most: those the case used, then random ones.
LOGGED_MAX, RANDOM_MAX = 10, 6
# A case's source and clang's AST of it at most: the AST of a large case
# takes hundreds of MB in Python, and its functions are rarely small.
SOURCE_MAX, AST_MAX = 60_000, 15_000_000
# CPU time one call may take on the host (gcc -O0, UBSan): the board,
# some 20 to 90 times slower, must still be quick about it.
CALL_CPU_US = 20_000
# Instructions selsim may run a case's recording program for.
SIM_MAX = 3_000_000_000


def tname(t):
    return t if isinstance(t, str) else t.name


def arith(qual):
    """The arithmetic type a clang type string names, or None."""
    q = re.sub(r"\b(const|volatile|register)\b", " ", qual)
    q = " ".join(q.split())
    q = ALIASES.get(q, q)
    return ARITH.get(q)


# --- harvest ---------------------------------------------------------------

TOKEN = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|[A-Za-z_]\w*|->|\S')


def tokens(text):
    return TOKEN.finditer(text)


def idents(text):
    return {m.group(0) for m in tokens(text) if m.group(0)[0].isalpha() or m.group(0)[0] == "_"}


def rename(text, names, prefix):
    """text with each identifier in `names` given `prefix`, but after .
    or -> and inside literals."""
    out, last, prev = [], 0, ""
    for m in tokens(text):
        tok = m.group(0)
        if tok in names and prev not in (".", "->"):
            out.append(text[last:m.start()])
            out.append(prefix + tok)
            last = m.end()
        prev = tok
    out.append(text[last:])
    return "".join(out)


def walk_files(node, cur, top):
    """Follow clang's JSON in order, as it leaves out a location's file
    when it is the last one written; record each top-level node's file."""
    stack = [(node, iter(node.items() if isinstance(node, dict) else enumerate(node)))]
    while stack:
        owner, it = stack[-1]
        step = next(it, None)
        if step is None:
            stack.pop()
            continue
        k, v = step
        if k == "file" and isinstance(v, str):
            cur[0] = v
        elif k == "includedFrom":
            continue
        elif isinstance(v, (dict, list)):
            if k == "loc" and id(owner) in top:
                # The loc's own file, or the last one before it.
                walk_files(v, cur, {})
                top[id(owner)] = cur[0]
                continue
            stack.append((v, iter(v.items() if isinstance(v, dict) else enumerate(v))))


def nodes(node):
    stack = [node]
    while stack:
        n = stack.pop()
        if isinstance(n, dict):
            yield n
            stack.extend(n.get("inner", []))


def spdx(text):
    m = re.search(r"SPDX-License-Identifier:\s*(.+?)\s*(\*/)?\s*$", text, re.M)
    return m.group(1) if m else None


def eligible(path, text):
    """Why the case gives no functions, or None."""
    lic = spdx(text)
    if not lic or not LICENCES.match(lic):
        return f"licence {lic}"
    if re.search(r"Analog Devices|\bADI\b", text):
        return "vendor"
    if not re.search(r"@expect\s", text):
        return "no @expect"
    if re.search(r"@(rejects|compile_only|sources|board_only|expect_out)\b", text):
        return "not a plain run case"
    for h in re.findall(r"#\s*include\s*[<\"]([\w/.]+)[>\"]", text):
        if h not in STD_HEADERS:
            return f"includes {h}"
    return None


def groups_of(ast, src, main):
    """The case's top-level declarations as groups (overlapping ranges
    joined): [begin, end, names declared, node list]."""
    top = {id(x): None for x in ast.get("inner", [])}
    walk_files(ast, [None], top)
    out = []
    for x in ast.get("inner", []):
        if top[id(x)] != main or x.get("isImplicit"):
            continue
        r = x.get("range", {})
        if "offset" not in r.get("begin", {}) or "offset" not in r.get("end", {}):
            continue
        b, e = r["begin"]["offset"], r["end"]["offset"] + r["end"].get("tokLen", 0)
        m = re.match(r"\s*;", src[e:])
        if m:
            e += m.end()
        names = set()
        if x.get("name"):
            names.add(x["name"])
        for n in nodes(x):
            if n.get("kind") == "EnumConstantDecl":
                names.add(n["name"])
        if out and b < out[-1][1]:
            out[-1][1] = max(out[-1][1], e)
            out[-1][2] |= names
            out[-1][3].append(x)
        else:
            out.append([b, e, names, [x]])
    return out


def candidates(path, work):
    """[(function info, chunk)] of the case at `path`, or a reason."""
    text = path.read_text(encoding="latin-1")
    if len(text) > SOURCE_MAX:
        return "too large"
    why = eligible(path, text)
    if why:
        return why
    stub = work / "stub"
    stub.mkdir(exist_ok=True)
    for h in STD_HEADERS:
        (stub / h).write_text("")
    p = subprocess.run(["gcc", "-E", "-P", "-nostdinc", f"-I{stub}", "-std=c99", "-m32", str(path)],
                       capture_output=True, text=True, errors="replace", timeout=60)
    if p.returncode:
        return "gcc -E failed"
    heads = sorted(set(re.findall(r"#\s*include\s*<([\w/.]+)>", text)))
    pre = "".join(f"#include <{h}>\n" for h in heads)
    src = pre + p.stdout
    main = work / "case.c"
    main.write_text(src)
    p = subprocess.run(["clang", "-m32", "-std=c99", "-w", "-fsyntax-only", "-Xclang", "-ast-dump=json",
                        str(main)], capture_output=True, text=True, errors="replace", timeout=120)
    if p.returncode:
        return "clang failed"
    if len(p.stdout) > AST_MAX:
        return "AST too large"
    ast = json.loads(p.stdout)
    groups = groups_of(ast, src, str(main))
    declared = {}
    for k, g in enumerate(groups):
        for n in g[2]:
            declared.setdefault(n, []).append(k)
    # What a header declares: called, never renamed.
    header_names = {x.get("name") for x in ast.get("inner", []) if x.get("name")} - \
        {n for g in groups for n in g[2]}
    defined = set()
    bad = {}
    for k, g in enumerate(groups):
        for x in g[3]:
            kind = x.get("kind")
            if kind == "FunctionDecl" and any(i.get("kind") == "CompoundStmt" for i in x.get("inner", [])):
                defined.add(x["name"])
            if kind == "VarDecl":
                if x.get("storageClass") == "extern" and "init" not in x:
                    bad[k] = "extern object"
                elif not x["type"]["qualType"].lstrip().startswith("const") or \
                        "*" in x["type"]["qualType"].split("[")[0]:
                    bad[k] = "file-scope object"
                else:
                    defined.add(x["name"])
            if kind in ("TypedefDecl", "RecordDecl", "EnumDecl"):
                defined |= g[2]
            for n in nodes(x):
                if n.get("kind") == "VarDecl" and n is not x and n.get("storageClass") == "static" \
                        and not n["type"]["qualType"].lstrip().startswith("const"):
                    bad[k] = "static local"
                ref = n.get("referencedDecl")
                if ref and ref.get("name") in BANNED and ref.get("name") not in defined:
                    bad[k] = f"calls {ref['name']}"
    # A prototype the case repeats from a header (void abort(void);) is
    # the header's.
    for k, g in enumerate(groups):
        if all(x.get("kind") == "FunctionDecl" and x.get("name") not in defined for x in g[3]):
            if any(x.get("name") in header_names or x.get("name") in BANNED or
                   x.get("storageClass") != "static" for x in g[3]):
                g.append("libc")

    def closure(k):
        seen, todo = {k}, [k]
        while todo:
            j = todo.pop()
            if j in bad:
                return None
            g = groups[j]
            for name in idents(src[g[0]:g[1]]) - g[2]:
                for d in declared.get(name, []):
                    if d not in seen and len(groups[d]) == 4:
                        seen.add(d)
                        todo.append(d)
                if name in declared and name not in defined and \
                        all(len(groups[d]) == 5 for d in declared[name]) and name not in header_names:
                    return None
        return sorted(seen)

    out = []
    for k, g in enumerate(groups):
        for x in g[3]:
            if x.get("kind") != "FunctionDecl" or x.get("name") in ("main", "test_main"):
                continue
            body = [i for i in x.get("inner", []) if i.get("kind") == "CompoundStmt"]
            if not body or x.get("variadic"):
                continue
            ft = x["type"].get("desugaredQualType", x["type"]["qualType"])
            ret = arith(ft.split("(")[0])
            params = [i for i in x.get("inner", []) if i.get("kind") == "ParmVarDecl"]
            ptypes = [arith(i["type"].get("desugaredQualType", i["type"]["qualType"])) for i in params]
            if ret is None or any(t is None for t in ptypes) or "..." in ft:
                continue
            cl = closure(k)
            if cl is None:
                continue
            names = set()
            for j in cl:
                names |= groups[j][2]
            chunk = "\n".join(src[groups[j][0]:groups[j][1]] for j in cl)
            info = {"fn": x["name"], "ret": tname(ret), "params": [tname(t) for t in ptypes],
                    "knr": "(" not in x["type"]["qualType"] or x["type"]["qualType"].endswith("()"),
                    "headers": heads, "names": sorted(names),
                    "body": body[0]["range"]["begin"]["offset"],
                    "begin": groups[k][0], "pnames": [i.get("name", "") for i in params]}
            if any(not n for n in info["pnames"]):
                continue
            out.append((info, chunk))
    return out, src


def printer(t, expr):
    """C statements printing value `expr` of type t as hex bits."""
    if t == "float":
        return f"{{ float v_ = {expr}; unsigned u_; memcpy(&u_, &v_, 4); printf(\" f%x\", u_); }}"
    if t == "double":
        return (f"{{ double v_ = {expr}; unsigned long long u_; memcpy(&u_, &v_, 8); "
                f"printf(\" d%llx\", u_); }}")
    return f"printf(\" %llx\", (unsigned long long){expr});"


def value_c(t, v):
    """A C expression of the parameter type t with value v."""
    if t in ("float", "double"):
        lit = float.hex(v) + ("f" if t == "float" else "")
        return f"(({t}){lit})" if not lit.startswith("-") else f"(({t})({lit}))"
    return f"(({t.name if not isinstance(t, str) else t}){R.lit_text(v, ARITH[t] if isinstance(t, str) else t)})"


def parse_val(t, s):
    if t in ("float", "double"):
        return float.fromhex(s)
    return ARITH[t].conv(int(s, 0))


def logged_inputs(src, cands, work):
    """The inputs the case calls each candidate with, as it runs on the host."""
    ins = []
    for k, (info, _) in enumerate(cands):
        fmt, args = [], []
        for t, n in zip(info["params"], info["pnames"]):
            if t in ("float", "double"):
                fmt.append("%a")
                args.append(f"(double){n}")
            elif ARITH[t].signed:
                fmt.append("%lld")
                args.append(f"(long long){n}")
            else:
                fmt.append("%llu")
                args.append(f"(unsigned long long){n}")
        call = f'if (crn_{k}++ < 40) printf("@CR {k}{"".join(" " + f for f in fmt)}\\n"{"".join(", " + a for a in args)});'
        ins.append((info["body"] + 1, call))
        ins.append((info["begin"], f"static int crn_{k};\n"))
    text = src
    for at, s in sorted(ins, key=lambda x: -x[0]):
        text = text[:at] + s + text[at:]
    text = "extern int printf(const char *, ...);\n" + text
    c = work / "log.c"
    c.write_text(text)
    exe = work / "log.exe"
    p = subprocess.run(["gcc", *HOST, "-o", str(exe), str(c), str(SCRIPT_DIR / "host_wrap.c"), "-lm"],
                       capture_output=True, text=True, timeout=120)
    got = {k: [] for k in range(len(cands))}
    if p.returncode:
        return got
    try:
        r = subprocess.run([str(exe)], capture_output=True, text=True, errors="replace", timeout=10)
    except subprocess.TimeoutExpired:
        return got
    for line in r.stdout.splitlines():
        m = re.match(r"@CR (\d+)((?: \S+)*)$", line)
        if not m:
            continue
        k = int(m.group(1))
        info = cands[k][0]
        vals = m.group(2).split()
        if len(vals) != len(info["params"]):
            continue
        try:
            v = tuple(parse_val(t, s) for t, s in zip(info["params"], vals))
        except ValueError:
            continue
        if v not in got[k] and len(got[k]) < LOGGED_MAX:
            got[k].append(v)
    return got


def random_inputs(info, logged, rnd):
    out = []
    for _ in range(RANDOM_MAX):
        v = []
        for j, t in enumerate(info["params"]):
            base = rnd.choice(logged)[j] if logged and rnd.random() < 0.6 else None
            if t in ("float", "double"):
                if base is not None and rnd.random() < 0.5:
                    v.append(base * rnd.choice([1.0, -1.0, 2.0, 0.5]))
                else:
                    v.append(rnd.choice([0.0, 1.0, -1.0, 0.5, 2.0, 3.25, -7.5, 100.0, 1e10, 1e-3, 12345.678]))
            else:
                ct = ARITH[t]
                if base is not None:
                    v.append(ct.conv(base + rnd.choice([-1, 1, 2, -2, 0])))
                else:
                    v.append(R.interesting(ct, rnd))
        v = tuple(v)
        if v not in out and v not in logged:
            out.append(v)
    return out


def finite_bits(t, s):
    """False for a NaN, infinite or subnormal float output, bits s."""
    if t == "float" and s.startswith("f"):
        e = (int(s[1:], 16) >> 23) & 0xFF
        return 0 < e < 0xFF or int(s[1:], 16) & 0x7FFFFFFF == 0
    if t == "double" and s.startswith("d"):
        e = (int(s[1:], 16) >> 52) & 0x7FF
        return 0 < e < 0x7FF or int(s[1:], 16) & 0x7FFFFFFFFFFFFFFF == 0
    return True


def normal_input(t, v):
    if t not in ("float", "double"):
        return True
    import math
    if not math.isfinite(v):
        return False
    lo = 1.1754943508222875e-38 if t == "float" else 2.2250738585072014e-308
    if v != 0 and abs(v) < lo:
        return False
    if t == "float":
        import struct
        return struct.unpack("f", struct.pack("f", v))[0] == v
    return True


def calls_c(cands, inputs, prefix):
    """test lines: for each (k, i) one block calling candidate k on input i."""
    out = []
    for k, (info, _) in enumerate(cands):
        for i, v in enumerate(inputs[k]):
            args = ", ".join(value_c(t, x) for t, x in zip(info["params"], v))
            out.append((k, i, f"{prefix}{k}_{info['fn']}({args})"))
    return out


def chunk_text(cands, prefix):
    return "\n".join(rename(c, set(info["names"]), f"{prefix}{k}_") for k, (info, c) in enumerate(cands))


def storer(t, expr):
    """C statements keeping value `expr` of type t in r_kind and r_bits,
    for print_r to print as `printer` would."""
    if t == "float":
        return f"{{ float v_ = {expr}; unsigned u_; memcpy(&u_, &v_, 4); r_kind = 'f'; r_bits = u_; }}"
    if t == "double":
        return f"{{ double v_ = {expr}; unsigned long long u_; memcpy(&u_, &v_, 8); r_kind = 'd'; r_bits = u_; }}"
    return f"r_kind = 'i'; r_bits = (unsigned long long){expr};"


# The stack a call may use on the host, a guard's bytes above it and the
# poisoned bytes below it (host_record).
CALL_STACK, GUARD, BELOW = 4096, 4096, 20480


def host_record(cands, inputs, work):
    """{(k, i): output bits} where gcc and clang agree, UBSan- and
    ASan-clean, and the call wrote nothing outside its own frames."""
    heads = sorted({h for info, _ in cands for h in info["headers"]} | {"stdio.h", "string.h", "stdlib.h"})
    calls = calls_c(cands, inputs, "cr")
    lines = [f"#include <{h}>" for h in heads] + [chunk_text(cands, "cr"),
             "#include <unistd.h>", "#include <sys/wait.h>", "#include <sys/time.h>",
             "static char r_kind; static unsigned long long r_bits;",
             # The stack below a call filled with POISON first: a function
             # that reads a local it never set then answers otherwise
             # under another POISON (UBSan does not see such a read).
             "__attribute__((noinline)) static void poison(void)",
             f"{{ volatile unsigned char b[{BELOW}]; for (int i = 0; i < {BELOW}; i++) b[i] = POISON; }}",
             # And the poison deeper than the call's own frames may reach
             # is still there after it: a write through a pointer far
             # below its locals, which neither sanitizer sees (p[-1024]
             # of cctest_gcc_dgt_pr90738's foo, creal seed 3817779184).
             "__attribute__((noinline)) static int deep_clean(void)",
             f"{{ volatile unsigned char b[{BELOW}]; for (int i = 1024; i < {BELOW - CALL_STACK}; i++) "
             "if (b[i] != (unsigned char)POISON) return 0; return 1; }",
             # A guard above the call is as it was: a write through a
             # pointer past its locals into its callers' frames (that
             # foo's p[31]), which on the board overwrote a return address.
             "__attribute__((noinline)) static int guarded(void (*f)(void))",
             f"{{ volatile unsigned char g[{GUARD}]; for (int i = 0; i < {GUARD}; i++) g[i] = 0xC3; poison(); f();",
             f"   for (int i = 0; i < {GUARD}; i++) if (g[i] != 0xC3) return 0; return deep_clean(); }}",
             "static void print_r(void)",
             "{ if (r_kind == 'f') printf(\" f%x\", (unsigned)r_bits); else if (r_kind == 'd') printf(\" d%llx\", r_bits);",
             "  else printf(\" %llx\", r_bits); }"]
    for n, (k, i, call) in enumerate(calls):
        lines.append(f"__attribute__((noinline)) static void call{n}(void) {{ {storer(cands[k][0]['ret'], call)} }}")
    lines += ["int main(void)", "{", f"   struct itimerval cpu = {{{{0, 0}}, {{0, {CALL_CPU_US}}}}};"]
    for n, (k, i, call) in enumerate(calls):
        lines.append(f"   {{ pid_t p = fork(); if (p == 0) {{ alarm(2); setitimer(ITIMER_VIRTUAL, &cpu, 0); printf(\"@R {k} {i}\"); "
                     f"if (guarded(call{n})) print_r(); printf(\"\\n\"); fflush(stdout); _exit(0); }} "
                     f"int st; waitpid(p, &st, 0); }}")
    lines += ["   return 0;", "}"]
    c = work / "rec.c"
    c.write_text("#define _DEFAULT_SOURCE\n" + "\n".join(lines) + "\n")
    res = []
    # Built twice with ASan too, which sees a write just outside a local
    # (that foo's p[-1] and p[-2]) but moves the frames apart, so that a
    # far one misses the guard and the poison.
    for cc, fill, asan in (("gcc", 0, False), ("clang", 0xA5, False), ("gcc", 0x5A, True), ("clang", 0xFF, True)):
        exe = work / f"rec.{cc}{'.asan' if asan else ''}"
        p = subprocess.run([cc, *HOST, f"-fsanitize=undefined{',address' if asan else ''}", f"-DPOISON={fill}",
                            "-o", str(exe), str(c), "-lm"], capture_output=True, text=True, timeout=300)
        if p.returncode:
            return {}, p.stderr[:2000]
        try:
            # No fake stack: the poison and its check share one frame.
            r = subprocess.run([str(exe)], capture_output=True, text=True, errors="replace", timeout=600,
                               env={**os.environ, "UBSAN_OPTIONS": "halt_on_error=1:print_stacktrace=0",
                                    "ASAN_OPTIONS": "detect_leaks=0:halt_on_error=1:detect_stack_use_after_return=0"})
        except subprocess.TimeoutExpired:
            return {}, "timeout"
        got = {}
        for line in r.stdout.splitlines():
            m = re.match(r"@R (\d+) (\d+) (\S+)$", line)
            if m:
                got[(int(m.group(1)), int(m.group(2)))] = m.group(3)
        res.append(got)
    return {key: v for key, v in res[0].items() if all(r.get(key) == v for r in res[1:])
            and finite_bits(cands[key[0]][0]["ret"], v)}, None


def host_test():
    """host_record keeps only the defined calls of functions that write
    outside their locals: item 220's foo stored through p[i] for i of
    -1024, -2 and 31, past UBSan, and the board took a return address
    overwritten.  Exit 1 when it keeps any other."""
    info = {"fn": "foo", "ret": "int", "params": ["int"], "headers": [], "names": ["foo"]}
    chunk = "int foo(int i) { int a[2]; a[1] = 1; int j = a[1]; int *p = &a[0]; p[i] = 0; return a[j]; }"
    ins = [(1,), (0,), (-1,), (-2,), (2,), (31,), (-1024,), (1024,)]
    with tempfile.TemporaryDirectory(prefix="creal_", dir=os.environ.get("CREAL_TMP")) as tmp:
        got, err = host_record([(info, chunk)], {0: ins}, pathlib.Path(tmp))
    kept = sorted(ins[i][0] for _, i in got)
    print(f"host_test: kept {kept}{'; ' + err if err else ''}")
    return 0 if kept == [0, 1] else 1


def sel_record(cands, inputs, keep, work):
    """{(k, i): output bits} as selsim runs selcc's build, or why not."""
    import run
    import simcase
    heads = sorted({h for info, _ in cands for h in info["headers"]} | {"stdio.h", "string.h"})
    calls = calls_c(cands, inputs, "cr")
    lines = [f"#include <{h}>" for h in heads] + [chunk_text(cands, "cr"), "int test_main(void)", "{"]
    for k, i, call in calls:
        if (k, i) in keep:
            info = cands[k][0]
            lines.append(f"   printf(\"@R {k} {i}\"); {printer(info['ret'], call)} printf(\"\\n\");")
    lines += ["   return 0;", "}"]
    c = work / "cctest_creal_rec.c"
    c.write_text("\n".join(lines) + "\n")
    ldr, log = run.build_sel(c, 0, work / "sel")
    if ldr is None:
        return None, "selcc: " + run.first_error(log)
    # A call selcc gets wrong may never end: a few seconds of the part.
    try:
        r = subprocess.run([str(simcase.SIM), "-max", str(SIM_MAX), str(work / "sel" / "cctest_creal_rec.dxe")],
                           capture_output=True, text=True, errors="replace", timeout=900)
        out, why = r.stdout, None if re.search(r"got 0 ticks", r.stdout) else \
            (r.stderr.strip().splitlines() or [f"exit {r.returncode}"])[-1][:160]
    except subprocess.TimeoutExpired as e:
        out, why = (e.stdout or b"").decode(errors="replace"), "selsim timeout"
    got = {}
    for line in out.replace("\r", "").splitlines():
        m = re.match(r"@R (\d+) (\d+) (\S+)$", line)
        if m:
            got[(int(m.group(1)), int(m.group(2)))] = m.group(3)
    return got, why


def harvest_one(path):
    """The DB entries of one case, lines for the diff log, and an error."""
    try:
        return harvest_case(path)
    except Exception as e:  # a case the harvest cannot read is noted, not fatal
        return [], [], f"{path.name}: {type(e).__name__}: {e}"[:200]


def harvest_case(path):
    rel = str(path.relative_to(SCRIPT_DIR / "cases"))
    with tempfile.TemporaryDirectory(prefix="creal_", dir=os.environ.get("CREAL_TMP")) as tmp:
        work = pathlib.Path(tmp)
        try:
            got = candidates(path, work)
        except (subprocess.TimeoutExpired, ValueError, KeyError, RecursionError) as e:
            return [], [], f"{rel}: {type(e).__name__}"
        if isinstance(got, str):
            return [], [], None
        cands, src = got
        if not cands:
            return [], [], None
        cands = cands[:12]
        rnd = random.Random(rel)
        logged = logged_inputs(src, cands, work)
        inputs = {}
        for k, (info, _) in enumerate(cands):
            vs = logged[k] + random_inputs(info, logged[k], rnd)
            inputs[k] = [v for v in vs if all(normal_input(t, x) for t, x in zip(info["params"], v))]
        host, err = host_record(cands, inputs, work)
        if err:
            return [], [f"{rel}: host build: {err.splitlines()[0] if err.strip() else err}"], None
        if not host:
            return [], [], None
        sel, err = sel_record(cands, inputs, host, work)
        diffs = []
        if sel is None:
            return [], [f"{rel}: {err}"], None
        if err:
            diffs.append(f"{rel}: selsim: {err}")
        out = []
        for k, (info, chunk) in enumerate(cands):
            recs = []
            for i, v in enumerate(inputs[k]):
                h = host.get((k, i))
                if h is None:
                    continue
                s = sel.get((k, i))
                if s != h:
                    diffs.append(f"{rel}: {info['fn']}{v}: host {h} selsim {s}")
                    continue
                recs.append([list(v), h])
            if recs:
                out.append({"case": rel, "fn": info["fn"], "params": info["params"], "ret": info["ret"],
                            "knr": info["knr"], "headers": info["headers"], "names": info["names"],
                            "chunk": chunk, "records": recs})
        return out, diffs, None


# Address space for a harvest worker and all it runs: a case whose AST,
# compile or run needs more fails alone (MemoryError, a failed build),
# instead of the whole harvest growing past its memory.
WORKER_AS = 1 << 30


def limit_worker():
    import resource
    resource.setrlimit(resource.RLIMIT_AS, (WORKER_AS, WORKER_AS))


def harvest(args):
    jobs = 8
    paths = []
    it = iter(args)
    for a in it:
        if a == "-j":
            jobs = int(next(it))
        else:
            paths.append(pathlib.Path(a).resolve())
    if not paths:
        paths = sorted((SCRIPT_DIR / "cases").glob("*/*.c"))
    import run
    run.ensure_archive()
    import multiprocessing
    DB.parent.mkdir(parents=True, exist_ok=True)
    entries, diffs = [], []
    with multiprocessing.Pool(jobs, initializer=limit_worker) as pool:
        for n, (out, d, err) in enumerate(pool.imap_unordered(harvest_one, paths, chunksize=4)):
            entries += out
            diffs += d
            if err:
                diffs.append(err)
            if n % 200 == 0:
                print(f"harvest: {n}/{len(paths)} cases, {len(entries)} functions, {len(diffs)} notes",
                      flush=True)
    entries.sort(key=lambda e: (e["case"], e["fn"]))
    tmp = DB.with_suffix(".tmp")
    tmp.write_text(json.dumps(entries))
    tmp.rename(DB)
    DIFF_LOG.write_text("".join(d + "\n" for d in sorted(diffs)))
    print(f"harvest: {len(entries)} functions with {sum(len(e['records']) for e in entries)} records "
          f"from {len({e['case'] for e in entries})} cases into {DB}; {len(diffs)} notes in {DIFF_LOG}")
    return 0


# --- generation ------------------------------------------------------------


class Extern:
    """A harvested function as the generator calls it."""

    def __init__(self, entry, k):
        self.e, self.k = entry, k
        self.prefix = f"cr{k}_"
        self.name = self.prefix + entry["fn"]
        self.params = entry["params"]
        self.ret = entry["ret"]

    def call_node(self, gen):
        rec = gen.rnd.choice(self.e["records"])
        args = []
        for t, v in zip(self.params, rec[0]):
            if t not in ("float", "double") and gen.rnd.random() < 0.5:
                ops = [s for s in gen.globals if s.kind == "o" and s.t is R.INT]
                if ops and R.INT.lo <= v <= R.INT.hi:
                    o = gen.rnd.choice(ops)
                    d = v - gen.ginit[o.name]
                    if R.INT.lo <= d <= R.INT.hi:
                        args.append(f"(({t})({o.name} + {R.lit_text(d, R.INT)}))")
                        continue
            args.append(value_c(t, v))
        call = f"{self.name}({', '.join(args)})"
        if self.ret in ("float", "double"):
            bits = rec[1]
            if self.ret == "float":
                import struct
                x = struct.unpack("<f", struct.pack("<I", int(bits[1:], 16)))[0]
                lit = float.hex(x) + "f"
            else:
                import struct
                x = struct.unpack("<d", struct.pack("<Q", int(bits[1:], 16)))[0]
                lit = float.hex(x)
            return ExternCall(self, f"({call} == {paren_neg(lit)})", 1, R.INT)
        t = ARITH[self.ret]
        return ExternCall(self, call, t.conv(int(rec[1], 16)), t)


def paren_neg(lit):
    return f"({lit})" if lit.startswith("-") else lit


class ExternCall:
    def __init__(self, ext, text, v, t):
        self.ext, self.text, self.v, self.t = ext, text, v, t

    def ev(self, m, f):
        m.tick(4)
        return self.v

    def c(self):
        return self.text


class CrealGen(R.Gen):
    def __init__(self, rnd, db):
        n = rnd.randint(2, 6)
        picks, cases = [], set()
        for e in rnd.sample(db, min(len(db), 40)):
            if e["case"] not in cases and len(picks) < n:
                cases.add(e["case"])
                picks.append(e)
        super().__init__(rnd, [Extern(e, k) for k, e in enumerate(picks)], {"asserts": 1.0})

    def preamble(self):
        heads = sorted({h for x in self.used_externs for h in x.e["headers"]})
        return "".join(f"#include <{h}>\n" for h in heads) + ("\n" if heads else "")

    def extern_text(self):
        out = []
        for x in sorted(self.used_externs, key=lambda x: x.k):
            out += [f"/* {x.e['case']}: {x.e['fn']} */", rename(x.e["chunk"], set(x.e["names"]), x.prefix), ""]
        return out

    def expr1(self, ctx, states, depth):
        # Real calls more often than reify's own share.
        if self.rnd.random() < 0.12:
            return self.extern_call(ctx, states)
        return super().expr1(ctx, states, depth)


_DB = None


def load_db():
    global _DB
    if _DB is None:
        _DB = json.loads(DB.read_text()) if DB.exists() else []
    return _DB


def make_case(seed):
    db = load_db()
    return R.make_case(seed, gen_cls=lambda rnd: CrealGen(rnd, db), tag="creal")


def main():
    if sys.argv[1:2] == ["--host-test"]:
        return host_test()
    if sys.argv[1:2] == ["--harvest"]:
        return harvest(sys.argv[2:])
    if "--report" in sys.argv and not load_db():
        seed = sys.argv[sys.argv.index("--seed") + 1] if "--seed" in sys.argv else "0"
        print(json.dumps({"seed": int(seed), "status": "reject",
                          "reason": f"no {DB.name}: run new_creal.py --harvest"}))
        return 0
    return R.main(make_case, "CREAL_CHECK", __doc__)


if __name__ == "__main__":
    sys.exit(main())
