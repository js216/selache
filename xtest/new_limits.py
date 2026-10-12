#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_limits.py --- the translation limits of C99 5.2.4.1 as corpus cases
# Copyright (c) 2026 Jakob Kastelic
"""usage: new_limits.py

Writes cases/core/cctest_limit_<name>.c, one case at each limit of C99
5.2.4.1, and cctest_limit_all.c, one program holding every one of them,
which is what 5.2.4.1 asks an implementation to translate and execute;
those selcc does not reach yet go to known_bugs/.  Each returns a sum
the limit's every part contributes to."""
import pathlib
import re

import case_header

HERE = pathlib.Path(__file__).resolve().parent
CORE = HERE / "cases" / "core"
# Limits selcc does not reach yet, kept with their bug.
KNOWN = {"paren_declarators", "all"}
MOD = 0xFFFF


def blocks():
    n = 127
    body = "{ " * n + "r = 127; " + "} " * n
    return "", f"static int blocks(void)\n{{\n   int r = 0;\n   {body}\n   return r;\n}}\n", "blocks()", 127


def conditionals():
    n = 63
    lines = [f"#if {i + 1}" for i in range(n)] + ["#define DEPTH 63"] + ["#endif"] * n
    return "\n".join(lines) + "\n", "", "DEPTH", 63


def declarators():
    # Twelve declarators: ten pointers, an array and a function.
    return ("", "static int ten(void) { return 10; }\n"
            "static int (**********tab[1])(void);\n"
            "static int declarators(void)\n{\n"
            "   int (*f)(void) = ten, (**p1)(void) = &f, (***p2)(void) = &p1, (****p3)(void) = &p2;\n"
            "   int (*****p4)(void) = &p3, (******p5)(void) = &p4, (*******p6)(void) = &p5;\n"
            "   int (********p7)(void) = &p6, (*********p8)(void) = &p7, (**********p9)(void) = &p8;\n"
            "   tab[0] = p9;\n"
            "   return (*********tab[0])();\n}\n", "declarators()", 10)


def paren_declarators():
    n = 63
    return "", f"static int {'(' * n}pd{')' * n} = 63;\n", "pd", 63


def paren_expressions():
    n = 63
    return "", f"static int pe(int x)\n{{\n   return {'(' * n}x{' + 1)' * n};\n}}\n", "pe(0)", 63


def internal_identifiers():
    stem = "i" * 62
    return (f"#define M{'m' * 61}a 1\n#define M{'m' * 61}b 2\n",
            f"static int {stem}a = 3, {stem}b = 4;\n",
            f"(M{'m' * 61}a + M{'m' * 61}b + {stem}a + {stem}b)", 10)


def external_identifiers():
    stem = "e" * 30
    return "", f"int {stem}a = 5, {stem}b = 6;\n", f"({stem}a + {stem}b)", 11


def external_count():
    n = 4095
    decls = "".join(f"int x{i} = {i % 7};\n" for i in range(n - 1))
    total = sum(i % 7 for i in range(n - 1))
    return "", decls + f"int xsum(void)\n{{\n   return {' + '.join(f'x{i}' for i in range(0, n - 1, 512))};\n}}\n", \
        "xsum()", sum(i % 7 for i in range(0, n - 1, 512))


def block_identifiers():
    n = 511
    decls = "".join(f"   int b{i} = {i % 5};\n" for i in range(n))
    return "", (f"static int block_ids(void)\n{{\n{decls}   return "
                + " + ".join(f"b{i}" for i in range(n)) + ";\n}\n"), "block_ids()", sum(i % 5 for i in range(n))


def macro_count():
    n = 4095
    defs = "".join(f"#define D{i} {i % 3}\n" for i in range(n))
    return defs, "", "(D0 + D1 + D2 + D4094)", sum(i % 3 for i in (0, 1, 2, 4094))


def params_and_args():
    n = 127
    params = ", ".join(f"int p{i}" for i in range(n))
    args = ", ".join(str(i % 9) for i in range(n))
    return "", (f"static int many({params})\n{{\n   return "
                + " + ".join(f"p{i}" for i in range(n)) + ";\n}\n"), f"many({args})", sum(i % 9 for i in range(n))


def macro_params_and_args():
    n = 127
    params = ", ".join(f"a{i}" for i in range(n))
    args = ", ".join(str(i % 4) for i in range(n))
    return (f"#define MANY({params}) (a0 + a{n - 1})\n", "", f"MANY({args})", (0 % 4) + ((n - 1) % 4))


def logical_line():
    # One logical line of 4095 characters.
    head = "static int ll = 1"
    tail = ";"
    pad = 4095 - len(head) - len(tail)
    terms = (" + 0" * (pad // 4)) + " " * (pad % 4)
    line = head + terms + tail
    assert len(line) == 4095
    return "", line + "\n", "ll", 1


def string_literal():
    # 4095 characters after concatenation, the terminating null not counted.
    return "", ("static const char sl[] = \"" + "a" * 2000 + "\" \"" + "b" * 2095 + "\";\n"),\
        "(int)(sizeof sl - 1)", 4095


def object_size():
    return "", ("static unsigned char big[65535];\n"
                "static int object(void)\n{\n   big[65534] = 7;\n   return (int)sizeof big - 65535 + big[65534];\n}\n"),\
        "object()", 7


def case_labels():
    n = 1023
    cases = "".join(f"   case {i}: return {i % 11};\n" for i in range(n))
    return "", f"static int sw(int v)\n{{\n   switch (v) {{\n{cases}   }}\n   return -1;\n}}\n", \
        "(sw(0) + sw(1022) + sw(500))", (0 % 11) + (1022 % 11) + (500 % 11)


def members():
    n = 1023
    mem = "".join(f"   int m{i};\n" for i in range(n))
    return "", (f"static struct big {{\n{mem}}} bs;\n"
                "static int members(void)\n{\n   bs.m0 = 1; bs.m1022 = 2;\n   return bs.m0 + bs.m1022;\n}\n"),\
        "members()", 3


def enumerators():
    n = 1023
    return "", "enum many { " + ", ".join(f"E{i}" for i in range(n)) + " };\n", "(int)E1022", 1022


def nested_structs():
    n = 63
    text = "static struct s0 {\n"
    for i in range(1, n + 1):
        text += f"struct s{i} {{\n"
    text += "int v;\n" + "".join(f"}} f{i};\n" for i in range(n, 0, -1)) + "} ns;\n"
    path = "ns." + ".".join(f"f{i}" for i in range(1, n + 1)) + ".v"
    return "", text + f"static int nested(void)\n{{\n   {path} = 63;\n   return {path};\n}}\n", "nested()", 63


LIMITS = {
    "blocks": blocks, "conditionals": conditionals, "declarators": declarators,
    "paren_declarators": paren_declarators, "paren_expressions": paren_expressions,
    "internal_identifiers": internal_identifiers, "external_identifiers": external_identifiers,
    "external_count": external_count, "block_identifiers": block_identifiers,
    "macro_count": macro_count, "params_and_args": params_and_args,
    "macro_params_and_args": macro_params_and_args, "logical_line": logical_line,
    "string_literal": string_literal, "object_size": object_size, "case_labels": case_labels,
    "members": members, "enumerators": enumerators, "nested_structs": nested_structs,
}

def nest(text, name, depth=15):
    """`text` at the bottom of `depth` nested inclusions of the file `name`."""
    lines = ["#ifndef LEVEL", "#define LEVEL 0", "#endif"]
    for d in range(depth):
        lines += [f"#{'if' if d == 0 else 'elif'} LEVEL == {d}", "#undef LEVEL", f"#define LEVEL {d + 1}",
                  f'#include "{name}"']
    return "\n".join(lines) + "\n#else\n" + text + "#endif\n"


def case(parts):
    pre = "".join(p[0] for p in parts)
    defs = "".join(p[1] for p in parts)
    expr = " + ".join(f"({p[2]})" for p in parts)
    return pre, defs, expr, sum(p[3] for p in parts)


def write(name, desc, pre, defs, expr, total, nested=False):
    body = pre + defs + f"int test_main(void)\n{{\n   return ({expr}) & {MOD:#x};\n}}\n"
    path = (HERE / "known_bugs" if name in KNOWN else CORE) / f"cctest_limit_{name}.c"
    # A case written again keeps the budgets recorded for it.
    old = path.read_text() if path.exists() else ""
    kept = "".join(f"{m.group(0)}\n" for m in re.finditer(r"/\* @(exp_ticks|sim_err) \S+ \*/", old))
    text = f"/* @expect {total & MOD:#x} */\n{kept}\n" + (nest(body, path.name) if nested else body)
    path.write_text(text)
    case_header.write(path, path.read_text(), desc)


def main():
    for name, fn in LIMITS.items():
        write(name, f"C99 5.2.4.1: {name.replace('_', ' ')}", *fn())
    write("includes", "C99 5.2.4.1: 15 nested inclusions", "", "", "LEVEL", 15, nested=True)
    pre, defs, expr, total = case([fn() for fn in LIMITS.values()])
    write("all", "C99 5.2.4.1: one program at every translation limit", pre, defs,
          expr + " + LEVEL", total + 15, nested=True)


if __name__ == "__main__":
    main()
