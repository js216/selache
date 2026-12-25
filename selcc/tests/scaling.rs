// SPDX-License-Identifier: GPL-3.0
// scaling.rs --- selcc's time grows linearly with its input
// Copyright (c) 2026 Jakob Kastelic

//! A file four times as big takes about four times as long to compile.
//! Passes that asked about the whole function, or the whole unit, once
//! for each operation, copy, global or literal made selcc quadratic: a
//! function of 1000 short statements took 15 s, a unit of 100 000
//! globals, a function of 100 000 parameters and a switch of 100 000
//! cases each over half a minute, a loop body of a few hundred
//! operations as long for the pipeliner's search, and one expression of
//! 2000 terms 8 s for the types of its operands.  Each input here has
//! the shape of one of those; a quadratic step makes it grow about
//! sixteen times.

use selelf::cpu_time::growth;

fn compile(src: &str) {
    selcc::compile_to_asm(src, "t.c", &Default::default()).expect("compiles");
}

/// How many times longer `source(4 * n)` takes to compile than
/// `source(n)`.
/// Timed on the compiler's own thread (`on_compile_stack`): the time is
/// that thread's CPU time, and the compiles run there.
fn grows(n: usize, source: impl Fn(usize) -> String + Send) -> f64 {
    selcc::on_compile_stack(move || {
        let (small, big) = (source(n), source(4 * n));
        Ok(growth(n, |k| compile(if k == n { &small } else { &big })))
    })
    .expect("runs")
}

fn check(what: &str, g: f64) {
    println!("GROWTH {what} {g:.2}");
    assert!(g < 7.0, "{what} four times as many took {g:.1} times as long to compile");
}

/// `n` small functions, each reading globals and its own static array
/// and calling the one before.
fn functions(n: usize) -> String {
    let mut s = String::new();
    for i in 0..n {
        s += &format!("int g{i} = {i};\nstatic int s{i}[4];\n");
    }
    for i in 0..n {
        let call = if i > 0 { format!("f{}(x - 1) + ", i - 1) } else { String::new() };
        s += &format!("int f{i}(int x) {{ s{i}[x & 3] += g{i} + g{}; return {call}s{i}[1]; }}\n", (i * 7) % n);
    }
    s + &format!("int test_main(void) {{ return f{}(3) == 0; }}\n", n - 1)
}

/// `n` functions each calling four others.
fn call_graph(n: usize) -> String {
    let mut s = String::new();
    for i in 0..n {
        s += &format!("int f{i}(int x);\n");
    }
    for i in 0..n {
        let calls: Vec<String> = (0..4).map(|j| format!("f{}(x - {})", (i * 5 + j * 11 + 1) % n, j + 1)).collect();
        s += &format!("int f{i}(int x) {{ if (x < 0) return {i}; return {}; }}\n", calls.join(" + "));
    }
    s + "int test_main(void) { return f0(2); }\n"
}

/// `n` of each of: initialised globals, zero-filled ones (a section
/// each), constant arrays, pointers into them, at a word and inside
/// one, and pointers to string literals, some of them the same.
fn globals(n: usize) -> String {
    let mut s = String::new();
    for i in 0..n {
        s += &format!("int g{i} = {i};\nchar t{i};\nconst int c{i}[2] = {{{i}, 1}};\n");
        s += &format!("const int *p{i} = &c{i}[1];\nchar a{i}[8];\nchar *q{i} = &a{i}[3];\n");
        s += &format!("const char *w{i} = \"word {}\";\n", i % (n / 2 + 1));
    }
    s + &format!("int test_main(void) {{ return g0 + *p{} + t{} + *q0; }}\n", n - 1, n / 2)
}

/// One function of `n` statements, each a branch on a value the one
/// before set.
fn statements(n: usize) -> String {
    let mut s = String::from("volatile int v[16];\nint test_main(int x) {\n  int a = x, b = 1, c = 2;\n");
    for i in 0..n {
        s += &format!("  a = a * {} + b; if (a > {i}) b += v[{}]; else c ^= a;\n  v[{}] = c + a;\n", i % 7 + 1, i % 16, i % 16);
    }
    s + "  return a + b + c;\n}\n"
}

/// `n` string literals in each of a few functions, each function's the
/// same as the others' and partly the same as each other.
fn strings(n: usize) -> String {
    let mut s = String::from("extern int puts(const char *);\nextern int wputs(const int *);\n");
    for f in 0..4 {
        s += &format!("int f{f}(void) {{\n  int r = 0;\n");
        for i in 0..n {
            s += &format!("  r += puts(\"string {} here\");\n", i % (n * 3 / 4 + 1));
        }
        s += &format!("  r += wputs(L\"wide {f}\");\n  return r;\n}}\n");
    }
    s
}

/// A function of `n` parameters.
fn parameters(n: usize) -> String {
    let ps: Vec<String> = (0..n).map(|i| format!("int p{i}")).collect();
    format!("int f({}) {{ return p0 + p{}; }}\n", ps.join(", "), n - 1)
}

/// A switch of `n / 4` cases, each its own, and one of `4 * n` cases
/// all going to one statement.
fn cases(n: usize) -> String {
    let mut s = String::from("volatile int sink;\nvoid f(int i) {\n  switch (i) {\n");
    for i in 0..n / 4 {
        s += &format!("  case {}: sink = {i}; break;\n", i * 3);
    }
    s += "  }\n}\nvoid g(int i) {\n  switch (i) {\n";
    for i in 0..4 * n {
        s += &format!("  case {i}:\n");
    }
    s + "    sink = 1;\n    break;\n  }\n}\n"
}

/// A loop whose body holds `n` statements, which the pipeliner tries
/// to schedule at each length up to the body's.
fn loop_body(n: usize) -> String {
    let mut s = String::from("void f(int *restrict out, const int *restrict in, int k) {\n  for (int j = 0; j < 100; j++) {\n");
    for i in 0..n {
        s += &format!("    out[{i}] += in[{}] * k + {i};\n", (i * 3) % n);
    }
    s + "  }\n}\n"
}

/// One expression of `n` terms: shifts and conditionals of unsigned
/// and narrow operands among signed ones, under every operator, and
/// parenthesised every third term.  Asking an operator's type asked its
/// whole subtree's again at every level.
fn expression(n: usize) -> String {
    let ops = ["+", "-", "^", "|", "&", "*", "+", "-"];
    let term = |i: usize| match i % 4 {
        0 => format!("(u >> {})", i % 5 + 1),
        1 => format!("(x * {i} - (u ^ {i}u))"),
        2 => format!("((x < {i}) ? c : (unsigned char)u)"),
        _ => format!("(-x & {i})"),
    };
    let mut e = term(0);
    for i in 1..n {
        e = format!("{e} {} {}", ops[i % ops.len()], term(i));
        if i % 3 == 0 {
            e = format!("({e})");
        }
    }
    format!("int test_main(int x, unsigned u, signed char c) {{ return {e}; }}\n")
}

#[test]
fn functions_grow_linearly() {
    check("functions", grows(100, functions));
}

#[test]
fn a_call_graph_grows_linearly() {
    check("calls", grows(100, call_graph));
}

#[test]
fn globals_grow_linearly() {
    check("globals", grows(200, globals));
}

#[test]
fn a_function_grows_linearly() {
    check("statements", grows(100, statements));
}

#[test]
fn string_literals_grow_linearly() {
    check("string literals", grows(200, strings));
}

#[test]
fn parameters_grow_linearly() {
    check("parameters", grows(5000, parameters));
}

#[test]
fn switch_cases_grow_linearly() {
    check("cases", grows(2500, cases));
}

#[test]
fn a_loop_body_grows_linearly() {
    check("loop statements", grows(20, loop_body));
}

#[test]
fn an_expression_grows_linearly() {
    check("expression terms", grows(300, expression));
}
