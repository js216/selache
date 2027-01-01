#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# expr_constraints.py --- C99 6.5's constraints, form by form, against gcc and clang
# Copyright (c) 2026 Jakob Kastelic
"""usage: expr_constraints.py [-j N]

Compiles every form of the C99 6.5 constraints (each operator over each
pair of operand classes, the unary operators, casts, sizeof, calls,
members, subscripts and compound literals) with gcc and clang
(-m32 -std=c99 -pedantic-errors, new_csmith.POINTER_WARNINGS left
warnings, as selcc gives them too) and with selcc, and lists each form
selcc refuses where both take it, or takes where both refuse.  The forms
in EXPECTED differ from them by C99's text or by what selcc provides, as
xtest/cases/core-reject/COVERAGE.md says.  Exit status 1 if any other
form differs.  selcc is $CARGO_TARGET_DIR/release/selcc.
"""
import concurrent.futures
import os
import pathlib
import subprocess
import sys
import tempfile

import new_csmith
import scratch

scratch.private_tmpdir()

HERE = pathlib.Path(__file__).resolve().parent
SELCC = pathlib.Path(os.environ.get("CARGO_TARGET_DIR", HERE.parent / "target")) / os.environ.get("SELACHE_PROFILE", "release") / "selcc"
HOST = ["-m32", "-std=c99", "-pedantic-errors", *new_csmith.POINTER_WARNINGS, "-fsyntax-only"]

# selcc refuses: double _Complex (README, 4p6), and _Bool += pointer,
# which 6.5.16.2p1 gives no meaning though gcc and clang take it.
EXPECTED_REFUSED = {f"{k}_{a}_{b}" for k in ("bin_add", "bin_sub", "bin_mul", "bin_div", "bin_eq", "bin_ne",
                                              "asg_addasg", "asg_subasg", "asg_mulasg") for a, b in (("C", "D"), ("D", "C"))}
EXPECTED_REFUSED |= {"asg_addasg_B_A", "asg_addasg_B_P", "asg_addasg_B_Q", "asg_addasg_B_PFP", "asg_addasg_B_CA"}
# selcc refuses: an object pointer beside a function pointer in a
# comparison, which gcc and clang take as distinct pointer types (a
# warning, POINTER_WARNINGS): C99 converts between the two in no way
# (6.3.2.3), and orders no function pointers (6.5.8p2).
OBJECT_POINTERS = ("A", "CA", "IA", "IP", "P", "PFP", "Q")
EXPECTED_REFUSED |= {f"bin_{k}_{a}_{b}" for k in ("eq", "ne", "lt", "le") for o in OBJECT_POINTERS + ("VP",)
                     for f in ("FP", "FT") for a, b in ((o, f), (f, o)) if o != "VP" or k in ("lt", "le")}
# selcc takes: `*ip` of an incomplete struct, undefined only when its
# value is read (6.3.2.1p2), and an lvalue still for `&*ip`.
EXPECTED_TAKEN = {"un_deref_IP"}


def forms():
    pre = ("struct s { int a; int bf : 3; }; union u { int a; }; struct inc; void vf(void); int fn(int);\n"
           "int i; double d; float _Complex c; int *p; void *vp; int (*fp)(int); struct s st; union u un; char *q; struct inc *ip; _Bool b; int arr[2];\n"
           "const int ci = 1; int *const cp = 0; const int *pc; typedef int FT(int); FT *ft; int (**pfp)(int);\n"
           "int (*ia)[]; int (*ca)[3]; extern void ve;\n")
    V = {"I": "i", "D": "d", "C": "c", "P": "p", "VP": "vp", "FP": "fp", "S": "st", "U": "un", "V": "vf()", "N": "0", "Q": "q", "IP": "ip", "B": "b", "A": "arr", "FT": "ft", "PFP": "pfp", "IA": "ia", "CA": "ca"}
    bin_ops = {"mul": "*", "div": "/", "mod": "%", "add": "+", "sub": "-", "shl": "<<", "shr": ">>", "lt": "<", "le": "<=", "eq": "==", "ne": "!=",
               "and": "&", "xor": "^", "or": "|", "land": "&&", "lor": "||"}
    forms = {}
    for on, o in bin_ops.items():
        for a, ea in V.items():
            for b_, eb in V.items():
                forms[f"bin_{on}_{a}_{b_}"] = f"void f(void) {{ (void)(({ea}) {o} ({eb})); }}"
    asg = {"asg": "=", "addasg": "+=", "subasg": "-=", "mulasg": "*=", "modasg": "%=", "shlasg": "<<=", "andasg": "&="}
    LV = {"I": "i", "D": "d", "C": "c", "P": "p", "VP": "vp", "FP": "fp", "S": "st", "U": "un", "Q": "q", "IP": "ip", "B": "b", "A": "arr", "CI": "ci", "CP": "cp", "PC": "pc", "FT": "ft", "PFP": "pfp"}
    for on, o in asg.items():
        for a, ea in LV.items():
            for b_, eb in V.items():
                forms[f"asg_{on}_{a}_{b_}"] = f"void f(void) {{ {ea} {o} ({eb}); }}"
    for a, ea in V.items():
        for b_, eb in V.items():
            forms[f"cond_{a}_{b_}"] = f"void f(int k) {{ (void)(k ? ({ea}) : ({eb})); }}"
    un = {"plus": "+{}", "neg": "-{}", "bnot": "~{}", "lnot": "!{}", "deref": "*{}", "addr": "&{}", "preinc": "++{}", "postdec": "{}--"}
    for on, o in un.items():
        for a, ea in {**V, **{"BF": "st.bf", "CI": "ci", "CP": "cp", "LIT": "1", "STR": "\"ab\"", "FN": "fn", "VE": "ve"}}.items():
            forms[f"un_{on}_{a}"] = f"void f(void) {{ (void)({o.format('(' + ea + ')' if on not in ('addr','preinc','postdec') else ea)}); }}"
    casts = {"int": "int", "double": "double", "ptr": "int *", "void": "void", "struct": "struct s", "array": "int[2]", "fnptr": "int (*)(int)", "bool": "_Bool", "complex": "float _Complex"}
    for cn, ct in casts.items():
        for a, ea in V.items():
            forms[f"cast_{cn}_{a}"] = f"void f(void) {{ (void)(({ct})({ea})); }}"
    szs = {"fn": "fn", "fncall_void": "vf()", "incomplete": "*ip", "bitfield": "st.bf", "type_incomplete": "(struct inc)", "type_fn": "(int (int))", "void_type": "(void)", "ok_obj": "st", "ok_arr": "arr", "ok_type": "(int)"}
    for n, e in szs.items():
        forms[f"sizeof_{n}"] = f"int z = (int)sizeof {e};"
    forms.update({
     "call_int": "void f(void) { i(); }", "call_ptr": "void f(void) { p(); }", "call_struct": "void f(void) { st(); }", "call_too_many": "void f(void) { fn(1, 2); }",
     "call_too_few": "void f(void) { fn(); }", "call_arg_struct": "void f(void) { fn(st); }", "call_arg_ptr": "void f(void) { fn(p); }", "call_arg_void": "void f(void) { fn(vf()); }",
     "call_arg_double_ok": "void f(void) { fn(d); }", "call_fnptr_ok": "void f(void) { fp(1); (*fp)(2); }", "call_returns_array": "typedef int A[2]; A (*g)(void); void f(void) { g(); }",
     "call_vararg_void": "int vv(int, ...); void f(void) { vv(1, vf()); }", "call_unproto_struct_ok": "int un_p(); void f(void) { un_p(st); }",
     "call_pfp": "void f(void) { pfp(1); }", "call_addr_fp": "void f(void) { (&fp)(1); }", "call_ft_ok": "void f(void) { ft(1); (*ft)(2); (&*fp)(3); (**pfp)(4); }",
     "mem_dot_int": "void f(void) { (void)i.a; }", "mem_dot_ptr": "void f(void) { (void)p.a; }", "mem_dot_missing": "void f(void) { (void)st.zz; }",
     "mem_arrow_struct": "void f(void) { (void)st->a; }", "mem_arrow_int_ptr": "void f(void) { (void)p->a; }", "mem_arrow_missing": "struct s *sp; void f(void) { (void)sp->zz; }",
     "mem_arrow_incomplete": "void f(void) { (void)ip->a; }", "mem_dot_union_ok": "void f(void) { (void)un.a; }",
     "idx_int_int": "void f(void) { (void)i[i]; }", "idx_ptr_ptr": "void f(void) { (void)p[p]; }", "idx_ptr_double": "void f(void) { (void)p[d]; }",
     "idx_vp": "void f(void) { (void)vp[0]; }", "idx_fp": "void f(void) { (void)fp[0]; }", "idx_incomplete": "void f(void) { (void)ip[0]; }", "idx_ok": "void f(void) { (void)p[1]; (void)1[p]; }",
     "cl_vla": "void f(int n) { (void)(int[n]){0}; }", "cl_extra": "void f(void) { (void)(int[1]){1, 2}; }", "cl_file_nonconst": "int *g2 = (int[]){ i };",
     "cl_incomplete": "void f(void) { (void)(struct inc){0}; }", "cl_ok": "int *g3 = (int[]){ 1, 2 };",
    })

    return {n: pre + s + "\n" for n, s in forms.items()}


def status(cmd):
    return subprocess.run(cmd, capture_output=True).returncode == 0


def judge(item, tmp):
    name, text = item
    path = pathlib.Path(tmp) / f"{name}.c"
    path.write_text(text)
    gcc = status(["gcc", *HOST, str(path)])
    clang = status(["clang", *HOST, str(path)])
    selcc = status([str(SELCC), "-proc", "ADSP-21565", "-S", "-o", os.devnull, str(path)])
    if gcc == clang and selcc != gcc:
        expected = EXPECTED_TAKEN if selcc else EXPECTED_REFUSED
        if name not in expected:
            return f"{name}: gcc and clang {'take' if gcc else 'refuse'} it, selcc {'takes' if selcc else 'refuses'} it"
    return None


def main(argv):
    jobs = int(argv[argv.index("-j") + 1]) if "-j" in argv else 2
    with tempfile.TemporaryDirectory() as tmp, concurrent.futures.ThreadPoolExecutor(jobs) as pool:
        bad = [r for r in pool.map(lambda i: judge(i, tmp), forms().items()) if r]
    for line in sorted(bad):
        print(line)
    print(f"expr_constraints: {len(forms())} forms, {len(bad)} unexpected")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
