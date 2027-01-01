// SPDX-License-Identifier: GPL-3.0
// rules.rs --- Every selection and rewrite rule run at every constant
// Copyright (c) 2026 Jakob Kastelic

//! The rules that pick code by a constant operand -- an immediate form, a
//! multiply or divide by a constant turned into shifts and a magic
//! number, a 64-bit shift by a known distance, a bit-field's extract and
//! deposit at its position and width -- each hold or fail per constant.
//! A fuzzer that samples constants tries a few; here every one of a set
//! chosen to reach every case the rules tell apart is compiled, as a
//! solver-based checker (Alive, Crocus) would prove them at a narrow
//! width: every shift distance, every bit-field position and width,
//! every divisor up to 260 and around every power of two, against
//! operands at the ends of the range and either side of the constant.
//!
//! Each program computes every cell, folds each function's results into
//! a hash and compares it with the hash worked out here in Rust, from C's
//! rules, not from anything selcc does.  It returns 0, or the number of
//! the first function whose hash differs, which the test names.

use std::path::PathBuf;

use selelf::testutil::TempDir;
use selsim::machine::{Machine, Stop};

const PROC: &str = "ADSP-21565";

fn root() -> PathBuf {
    PathBuf::from(env!("CARGO_MANIFEST_DIR")).join("..")
}

fn assemble(asm: &str) -> Vec<u8> {
    selas::assemble_text(asm, Some(PROC), &[], &[], selas::supports_visa(Some(PROC)))
        .unwrap_or_else(|e| panic!("selas: {e}"))
}

/// Compile `src`, run it and return R0 at the halt.
fn run(src: &str) -> u32 {
    let dir = TempDir::new("selcc_rules");
    let opts = selcc::cli::Options {
        processor: Some(PROC.into()),
        include_dirs: vec![root().join("libsel/include").to_string_lossy().into_owned()],
        ..Default::default()
    };
    let asm = selcc::compile_to_asm(src, "t.c", &opts).unwrap_or_else(|e| panic!("selcc: {e}\n{src}"));
    let fdiv = std::fs::read_to_string(root().join("libsel/src/support/fdiv.c")).unwrap();
    let fdiv_asm = selcc::compile_to_asm(&fdiv, "fdiv.c", &opts).unwrap_or_else(|e| panic!("selcc fdiv.c: {e}"));
    let mut objs = Vec::new();
    for (name, text) in [
        ("t", asm),
        ("startup", std::fs::read_to_string(root().join("libsel/src/support/startup.s")).unwrap()),
        ("runtime", std::fs::read_to_string(root().join("libsel/src/support/runtime.s")).unwrap()),
        ("fdiv", fdiv_asm),
    ] {
        let p = dir.join(format!("{name}.doj"));
        std::fs::write(&p, assemble(&text)).unwrap();
        objs.push(p.to_string_lossy().into_owned());
    }
    let link = seld::link(&seld::cli::Options {
        ldf_file: Some(root().join("libsel/link.ldf").to_string_lossy().into_owned()),
        input_files: objs,
        processor: Some(PROC.into()),
        ..Default::default()
    })
    .unwrap_or_else(|e| panic!("seld: {e}"));
    let prog = selsim::load::load(&link.image).unwrap();
    let mut m = Machine::new(&prog);
    match m.run(400_000_000) {
        Stop::Halted => (m.r[0] >> 8) as u32,
        other => panic!("{other:?}"),
    }
}

/// The hash each function's results fold into, as the program folds
/// them: `h = h * 31 + v`, 32 bits.
fn fold(vals: impl Iterator<Item = u32>) -> u32 {
    vals.fold(0u32, |h, v| h.wrapping_mul(31).wrapping_add(v))
}

/// One function: its C text (a body computing `r` from `x` of type
/// `ty`), and its hash over the inputs.
struct Cell {
    what: String,
    body: String,
    hash: u32,
}

/// A program of cells over the inputs `xs` (C literals of `ty`), each
/// cell's result folded as 32-bit words (a 64-bit one as its two
/// halves).  Fails naming the first cell whose hash is wrong.
fn check(family: &str, ty: &str, prelude: &str, xs: &[String], cells: &[Cell], wide: bool) {
    // Programs of at most 400 cells, so no one grows past memory.
    for (part, chunk) in cells.chunks(400).enumerate() {
        let mut src = prelude.to_string();
        src.push_str(&format!("typedef {ty} T;\nstatic volatile T in[{}] = {{ {} }};\n", xs.len(), xs.join(", ")));
        src.push_str(&format!("static unsigned res[{}];\n", chunk.len()));
        src.push_str(&format!(
            "static const unsigned want[{}] = {{ {} }};\n",
            chunk.len(),
            chunk.iter().map(|c| format!("{}u", c.hash)).collect::<Vec<_>>().join(", ")
        ));
        let fold = if wide {
            "h = h * 31u + (unsigned)r; h = h * 31u + (unsigned)((unsigned long long)r >> 32);"
        } else {
            "h = h * 31u + (unsigned)r;"
        };
        for (k, c) in chunk.iter().enumerate() {
            src.push_str(&format!(
                "static void f{k}(void) {{\n  unsigned h = 0; int j;\n  for (j = 0; j < {}; j++) {{\n    T x = in[j];\n    {}\n    {fold}\n  }}\n  res[{k}] = h;\n}}\n",
                xs.len(),
                c.body
            ));
        }
        src.push_str("int main(void) {\n  int k;\n");
        for k in 0..chunk.len() {
            src.push_str(&format!("  f{k}();\n"));
        }
        src.push_str(&format!(
            "  for (k = 0; k < {}; k++) if (res[k] != want[k]) return k + 1;\n  return 0;\n}}\n",
            chunk.len()
        ));
        let got = run(&src);
        assert!(
            got == 0,
            "{family} (part {part}): cell {} is wrong: {}\n  body: {}",
            got - 1,
            chunk[(got - 1) as usize].what,
            chunk[(got - 1) as usize].body
        );
    }
}

/// 32-bit constants that reach every case the rules tell apart: small
/// ones, every power of two and its neighbours, the ends of the range,
/// patterns of alternating bits and bytes.
fn consts32() -> Vec<u32> {
    let mut v: Vec<u32> = (0..=17).collect();
    for k in 1..32 {
        let p = 1u32 << k;
        v.extend([p.wrapping_sub(1), p, p.wrapping_add(1)]);
    }
    v.extend([
        100, 127, 255, 1000, 0x5555_5555, 0xAAAA_AAAA, 0x0F0F_0F0F, 0xF0F0_F0F0, 0xFF00, 0x00FF_0000, 0xFFFF_0000,
        0x7FFF_FFFF, 0x8000_0000, 0x8000_0001, 0xFFFF_FFFF, 0xFFFF_FFFE, 0x1234_5678,
    ]);
    for k in 1..=17u32 {
        v.push(k.wrapping_neg());
    }
    v.sort();
    v.dedup();
    v
}

/// Operands at the ends of the range and near small values.
fn inputs32() -> Vec<u32> {
    vec![
        0, 1, 2, 3, 7, 10, 100, 255, 256, 0x7FFF, 0x8000, 0xFFFF, 0x10000, 0x1234_5678, 0x7FFF_FFFE, 0x7FFF_FFFF,
        0x8000_0000, 0x8000_0001, 0x8765_4321, 0xFFFF_FF00, 0xFFFF_FFF9, 0xFFFF_FFFD, 0xFFFF_FFFE, 0xFFFF_FFFF,
    ]
}

fn lit32(c: u32) -> String {
    format!("{c:#x}u")
}

/// `x OP C` and `C OP x` for 32-bit unsigned arithmetic, logic and
/// comparisons, every constant.
#[test]
fn unsigned_ops_by_every_constant() {
    let xs = inputs32();
    let mut cells = Vec::new();
    type F = fn(u32, u32) -> u32;
    let ops: [(&str, F); 13] = [
        ("+", |a, b| a.wrapping_add(b)),
        ("-", |a, b| a.wrapping_sub(b)),
        ("*", |a, b| a.wrapping_mul(b)),
        ("&", |a, b| a & b),
        ("|", |a, b| a | b),
        ("^", |a, b| a ^ b),
        ("<", |a, b| (a < b) as u32),
        ("<=", |a, b| (a <= b) as u32),
        (">", |a, b| (a > b) as u32),
        (">=", |a, b| (a >= b) as u32),
        ("==", |a, b| (a == b) as u32),
        ("!=", |a, b| (a != b) as u32),
        ("/", |a, b| a / b),
    ];
    for c in consts32() {
        for (op, f) in ops {
            if op == "/" && c == 0 {
                continue;
            }
            cells.push(Cell {
                what: format!("x {op} {c:#x}u"),
                body: format!("T r = x {op} {};", lit32(c)),
                hash: fold(xs.iter().map(|&x| f(x, c))),
            });
            if op != "/" || xs.iter().all(|&x| x != 0) {
                cells.push(Cell {
                    what: format!("{c:#x}u {op} x"),
                    body: format!("T r = {} {op} x;", lit32(c)),
                    hash: fold(xs.iter().map(|&x| f(c, x))),
                });
            }
        }
        if c != 0 {
            cells.push(Cell {
                what: format!("x % {c:#x}u"),
                body: format!("T r = x % {};", lit32(c)),
                hash: fold(xs.iter().map(|&x| x % c)),
            });
        }
        // The comparison as a branch.
        for (op, f) in &ops[6..12] {
            cells.push(Cell {
                what: format!("if (x {op} {c:#x}u)"),
                body: format!("T r; if (x {op} {}) r = 5; else r = 9;", lit32(c)),
                hash: fold(xs.iter().map(|&x| if f(x, c) != 0 { 5 } else { 9 })),
            });
        }
    }
    let lits: Vec<String> = xs.iter().map(|&x| lit32(x)).collect();
    check("unsigned ops", "unsigned", "", &lits, &cells, false);
}

/// Signed division, remainder, comparison and right shift by every
/// constant (INT_MIN / -1 left out: undefined).
#[test]
fn signed_ops_by_every_constant() {
    let xs: Vec<i32> = inputs32().into_iter().map(|x| x as i32).collect();
    let mut cells = Vec::new();
    for c in consts32() {
        let c = c as i32;
        let lit = if c == i32::MIN { "(-0x7fffffff - 1)".to_string() } else { format!("({c})") };
        type F = fn(i32, i32) -> i32;
        let cmp: [(&str, F); 6] = [
            ("<", |a, b| (a < b) as i32),
            ("<=", |a, b| (a <= b) as i32),
            (">", |a, b| (a > b) as i32),
            (">=", |a, b| (a >= b) as i32),
            ("==", |a, b| (a == b) as i32),
            ("!=", |a, b| (a != b) as i32),
        ];
        for (op, f) in cmp {
            cells.push(Cell {
                what: format!("x {op} {c}"),
                body: format!("int r = x {op} {lit};"),
                hash: fold(xs.iter().map(|&x| f(x, c) as u32)),
            });
            cells.push(Cell {
                what: format!("if (x {op} {c})"),
                body: format!("int r; if (x {op} {lit}) r = 5; else r = 9;"),
                hash: fold(xs.iter().map(|&x| if f(x, c) != 0 { 5 } else { 9 })),
            });
        }
        if c != 0 {
            // x / C with INT_MIN / -1 kept out.
            let guard = |x: i32| c == -1 && x == i32::MIN;
            cells.push(Cell {
                what: format!("x / {c}"),
                body: format!("int r = (x == (-0x7fffffff - 1) && {lit} == -1) ? 0 : x / {lit};"),
                hash: fold(xs.iter().map(|&x| if guard(x) { 0 } else { x.wrapping_div(c) } as u32)),
            });
            cells.push(Cell {
                what: format!("x % {c}"),
                body: format!("int r = (x == (-0x7fffffff - 1) && {lit} == -1) ? 0 : x % {lit};"),
                hash: fold(xs.iter().map(|&x| if guard(x) { 0 } else { x.wrapping_rem(c) } as u32)),
            });
        }
    }
    for c in 0..32 {
        cells.push(Cell {
            what: format!("x >> {c}"),
            body: format!("int r = x >> {c};"),
            hash: fold(xs.iter().map(|&x| (x >> c) as u32)),
        });
        cells.push(Cell {
            what: format!("(unsigned)x >> {c}"),
            body: format!("int r = (int)((unsigned)x >> {c});"),
            hash: fold(xs.iter().map(|&x| (x as u32) >> c)),
        });
        cells.push(Cell {
            what: format!("(unsigned)x << {c}"),
            body: format!("int r = (int)((unsigned)x << {c});"),
            hash: fold(xs.iter().map(|&x| (x as u32) << c)),
        });
    }
    let lits: Vec<String> = xs.iter().map(|&x| format!("(int){:#x}u", x as u32)).collect();
    check("signed ops", "int", "", &lits, &cells, false);
}

fn inputs64() -> Vec<u64> {
    vec![
        0,
        1,
        2,
        3,
        0xFF,
        0x7FFF_FFFF,
        0x8000_0000,
        0xFFFF_FFFF,
        0x1_0000_0000,
        0x1_0000_0001,
        0x1234_5678_9ABC_DEF0,
        0x7FFF_FFFF_FFFF_FFFF,
        0x8000_0000_0000_0000,
        0x8000_0000_0000_0001,
        0xFFFF_FFFF_0000_0000,
        0xFFFF_FFFF_FFFF_FFFE,
        0xFFFF_FFFF_FFFF_FFFF,
        0xFEDC_BA98_7654_3210,
    ]
}

fn consts64() -> Vec<u64> {
    let mut v: Vec<u64> = (0..=9).collect();
    for k in [7, 8, 15, 16, 31, 32, 33, 47, 48, 62, 63] {
        let p = 1u64 << k;
        v.extend([p - 1, p, p + 1]);
    }
    v.extend([
        0xFFFF_FFFF_FFFF_FFFF,
        0xFFFF_FFFF_FFFF_FFFE,
        0x7FFF_FFFF_FFFF_FFFF,
        0x5555_5555_5555_5555,
        0xFFFF_FFFF_0000_0000,
        0x0000_0000_FFFF_FFFF,
        0x1234_5678_9ABC_DEF0,
        1000,
        10,
    ]);
    v.sort();
    v.dedup();
    v
}

fn lit64(c: u64) -> String {
    format!("{c:#x}ULL")
}

/// 64-bit shifts by every distance, signed and unsigned, left and right;
/// 64-bit arithmetic, logic, comparison and division by the constants.
#[test]
fn long_long_ops_by_every_constant() {
    let xs = inputs64();
    let mut cells = Vec::new();
    for c in 0..64u32 {
        cells.push(Cell {
            what: format!("x << {c}"),
            body: format!("T r = x << {c};"),
            hash: fold(xs.iter().flat_map(|&x| halves(x << c))),
        });
        cells.push(Cell {
            what: format!("x >> {c} (unsigned)"),
            body: format!("T r = x >> {c};"),
            hash: fold(xs.iter().flat_map(|&x| halves(x >> c))),
        });
        cells.push(Cell {
            what: format!("x >> {c} (signed)"),
            body: format!("T r = (T)((long long)x >> {c});"),
            hash: fold(xs.iter().flat_map(|&x| halves(((x as i64) >> c) as u64))),
        });
    }
    type F = fn(u64, u64) -> u64;
    let ops: [(&str, F); 12] = [
        ("+", |a, b| a.wrapping_add(b)),
        ("-", |a, b| a.wrapping_sub(b)),
        ("*", |a, b| a.wrapping_mul(b)),
        ("&", |a, b| a & b),
        ("|", |a, b| a | b),
        ("^", |a, b| a ^ b),
        ("<", |a, b| (a < b) as u64),
        ("<=", |a, b| (a <= b) as u64),
        (">", |a, b| (a > b) as u64),
        (">=", |a, b| (a >= b) as u64),
        ("==", |a, b| (a == b) as u64),
        ("!=", |a, b| (a != b) as u64),
    ];
    for c in consts64() {
        for (op, f) in ops {
            cells.push(Cell {
                what: format!("x {op} {c:#x}ULL"),
                body: format!("T r = x {op} {};", lit64(c)),
                hash: fold(xs.iter().flat_map(|&x| halves(f(x, c)))),
            });
        }
        for (op, f) in &ops[6..12] {
            let (sc, sx) = (c as i64, |x: u64| x as i64);
            let g = |a: i64, b: i64| match *op {
                "<" => a < b,
                "<=" => a <= b,
                ">" => a > b,
                ">=" => a >= b,
                "==" => a == b,
                _ => a != b,
            };
            let _ = f;
            cells.push(Cell {
                what: format!("(long long)x {op} {sc}"),
                body: format!("T r = (long long)x {op} (long long){};", lit64(c)),
                hash: fold(xs.iter().flat_map(|&x| halves(g(sx(x), sc) as u64))),
            });
        }
        if c != 0 {
            cells.push(Cell {
                what: format!("x / {c:#x}ULL"),
                body: format!("T r = x / {};", lit64(c)),
                hash: fold(xs.iter().flat_map(|&x| halves(x / c))),
            });
            cells.push(Cell {
                what: format!("x % {c:#x}ULL"),
                body: format!("T r = x % {};", lit64(c)),
                hash: fold(xs.iter().flat_map(|&x| halves(x % c))),
            });
        }
    }
    let lits: Vec<String> = xs.iter().map(|&x| lit64(x)).collect();
    check("long long ops", "unsigned long long", "", &lits, &cells, true);
}

fn halves(v: u64) -> [u32; 2] {
    [v as u32, (v >> 32) as u32]
}

/// Bit-fields at every position and width, signed and unsigned: a read
/// (extract) of the field from a word, and a write (deposit) of a value
/// into it, the word read back.  Fields are laid out from the low bit,
/// in declaration order.
#[test]
fn bit_fields_at_every_position_and_width() {
    let xs = inputs32();
    let mut cells = Vec::new();
    let mut types = String::new();
    let mut n = 0;
    for pos in 0..32u32 {
        for len in 1..=32 - pos {
            for signed in [false, true] {
                let mask = if len == 32 { u32::MAX } else { (1u32 << len) - 1 };
                let ft = if signed { "int" } else { "unsigned" };
                let pad = if pos > 0 { format!("unsigned p : {pos}; ") } else { String::new() };
                types.push_str(&format!("union u{n} {{ unsigned w; struct {{ {pad}{ft} f : {len}; }} s; }};\n"));
                let extract = |x: u32| {
                    let v = (x >> pos) & mask;
                    if signed && len < 32 && v >> (len - 1) & 1 == 1 {
                        v | !mask
                    } else {
                        v
                    }
                };
                cells.push(Cell {
                    what: format!("read {ft} field at {pos}, width {len}"),
                    body: format!("union u{n} u; u.w = x; int r = u.s.f;"),
                    hash: fold(xs.iter().map(|&x| extract(x))),
                });
                // Write x into a word of 0xA5C3_5A3C.
                let deposit = |x: u32| (0xA5C3_5A3Cu32 & !(mask << pos)) | ((x & mask) << pos);
                cells.push(Cell {
                    what: format!("write {ft} field at {pos}, width {len}"),
                    body: format!("union u{n} u; u.w = 0xA5C35A3Cu; u.s.f = x; unsigned r = u.w;"),
                    hash: fold(xs.iter().map(|&x| deposit(x))),
                });
                // Read back what was written, through the field.
                cells.push(Cell {
                    what: format!("write then read {ft} field at {pos}, width {len}"),
                    body: format!("union u{n} u; u.w = 0x5A3CA5C3u; u.s.f = x; int r = u.s.f;"),
                    hash: fold(xs.iter().map(|&x| extract(deposit_into(0x5A3C_A5C3, x, pos, mask)))),
                });
                n += 1;
            }
        }
    }
    let lits: Vec<String> = xs.iter().map(|&x| lit32(x)).collect();
    check("bit-fields", "unsigned", &types, &lits, &cells, false);
}

fn deposit_into(w: u32, x: u32, pos: u32, mask: u32) -> u32 {
    (w & !(mask << pos)) | ((x & mask) << pos)
}

/// Floating-point comparisons over NaN, the infinities, the zeros and
/// ordinary values, as values and as branches, both operands variable
/// and against constants.
#[test]
fn float_comparisons_at_the_edges() {
    let vals: Vec<f32> = vec![f32::NAN, f32::NEG_INFINITY, -2.5, -1.0, -0.0, 0.0, 1.0, 1.5, 3.0e38, f32::INFINITY];
    let lit = |v: f32| -> String {
        if v.is_nan() {
            "(0.0f / 0.0f)".into()
        } else if v.is_infinite() {
            if v > 0.0 { "(1.0f / 0.0f)".into() } else { "(-1.0f / 0.0f)".into() }
        } else if v == 0.0 && v.is_sign_negative() {
            "(-0.0f)".into()
        } else {
            format!("({v:?}f)")
        }
    };
    let xs: Vec<String> = vals.iter().map(|&v| lit(v)).collect();
    type F = fn(f32, f32) -> bool;
    let ops: [(&str, F); 6] = [
        ("<", |a, b| a < b),
        ("<=", |a, b| a <= b),
        (">", |a, b| a > b),
        (">=", |a, b| a >= b),
        ("==", |a, b| a == b),
        ("!=", |a, b| a != b),
    ];
    let mut cells = Vec::new();
    for (k, &y) in vals.iter().enumerate() {
        for (op, f) in ops {
            cells.push(Cell {
                what: format!("x {op} {y}"),
                body: format!("int r = x {op} {};", lit(y)),
                hash: fold(vals.iter().map(|&x| f(x, y) as u32)),
            });
            cells.push(Cell {
                what: format!("if (x {op} {y})"),
                body: format!("int r; if (x {op} {}) r = 5; else r = 9;", lit(y)),
                hash: fold(vals.iter().map(|&x| if f(x, y) { 5 } else { 9 })),
            });
            cells.push(Cell {
                what: format!("!(x {op} {y})"),
                body: format!("int r; if (!(x {op} {})) r = 5; else r = 9;", lit(y)),
                hash: fold(vals.iter().map(|&x| if !f(x, y) { 5 } else { 9 })),
            });
            // Both variable: y read from the table too.
            cells.push(Cell {
                what: format!("x {op} in[{k}] ({y})"),
                body: format!("T y = in[{k}]; int r = x {op} y;"),
                hash: fold(vals.iter().map(|&x| f(x, y) as u32)),
            });
            cells.push(Cell {
                what: format!("if (x {op} in[{k}]) ({y})"),
                body: format!("T y = in[{k}]; int r; if (x {op} y) r = 5; else r = 9;"),
                hash: fold(vals.iter().map(|&x| if f(x, y) { 5 } else { 9 })),
            });
        }
    }
    check("float comparisons", "float", "", &xs, &cells, false);
}

/// Constants of a `bits`-wide type reaching the cases the rules tell
/// apart at that width: small ones, powers of two and their neighbours
/// where a shift or a mask changes form, the ends of the range.
fn consts_narrow(bits: u32) -> Vec<u32> {
    let mask = (1u32 << bits) - 1;
    let mut v: Vec<u32> = (0..=5).collect();
    for k in [3, 4, 7, 8, 15, 16] {
        if k < bits {
            let p = 1u32 << k;
            v.extend([p - 1, p, p + 1]);
        }
    }
    v.extend([mask, mask - 1, mask >> 1, (mask >> 1) + 1, 0xAA & mask, 0x5555 & mask]);
    for k in 1..=3u32 {
        v.push(k.wrapping_neg() & mask);
    }
    v.retain(|&c| c <= mask);
    v.sort();
    v.dedup();
    v
}

/// `x OP C`, `C OP x` and `x = x OP C` for the 8- and 16-bit types,
/// promoted to int as C has it and, in the last form, converted back
/// (modulo the width, as the part's compilers do).  The 8-bit types
/// take every value as the operand.
#[test]
fn narrow_types_by_every_constant() {
    struct Ty {
        name: &'static str,
        bits: u32,
        signed: bool,
    }
    let tys = [
        Ty { name: "unsigned char", bits: 8, signed: false },
        Ty { name: "signed char", bits: 8, signed: true },
        Ty { name: "unsigned short", bits: 16, signed: false },
        Ty { name: "short", bits: 16, signed: true },
    ];
    type F = fn(i32, i32) -> Option<i32>;
    let ops: [(&str, F); 17] = [
        ("+", |a, b| Some(a.wrapping_add(b))),
        ("-", |a, b| Some(a.wrapping_sub(b))),
        ("*", |a, b| Some(a.wrapping_mul(b))),
        ("/", |a, b| (b != 0).then(|| a / b)),
        ("%", |a, b| (b != 0).then(|| a % b)),
        ("&", |a, b| Some(a & b)),
        ("|", |a, b| Some(a | b)),
        ("^", |a, b| Some(a ^ b)),
        // A shift of a negative value or past the width is left out.
        ("<<", |a, b| (a >= 0 && (0..32).contains(&b) && (a as i64) << b <= i32::MAX as i64).then(|| a << b)),
        (">>", |a, b| ((0..32).contains(&b)).then(|| a >> b)),
        ("<", |a, b| Some((a < b) as i32)),
        ("<=", |a, b| Some((a <= b) as i32)),
        (">", |a, b| Some((a > b) as i32)),
        (">=", |a, b| Some((a >= b) as i32)),
        ("==", |a, b| Some((a == b) as i32)),
        ("!=", |a, b| Some((a != b) as i32)),
        ("&&", |a, b| Some((a != 0 && b != 0) as i32)),
    ];
    for ty in &tys {
        let mask = (1u32 << ty.bits) - 1;
        // The value of the type a bit pattern stands for.
        let val = |p: u32| -> i32 {
            let p = p & mask;
            if ty.signed && p >> (ty.bits - 1) != 0 {
                (p | !mask) as i32
            } else {
                p as i32
            }
        };
        let xs: Vec<i32> = if ty.bits == 8 {
            (0..=mask).map(val).collect()
        } else {
            consts_narrow(ty.bits).into_iter().map(val).collect()
        };
        let mut cells = Vec::new();
        for c in consts_narrow(ty.bits).into_iter().map(val) {
            for (op, f) in ops {
                let all = |g: &dyn Fn(i32) -> Option<i32>| xs.iter().map(|&x| g(x)).collect::<Option<Vec<i32>>>();
                if let Some(v) = all(&|x| f(x, c)) {
                    cells.push(Cell {
                        what: format!("x {op} {c}"),
                        body: format!("int r = x {op} ({c});"),
                        hash: fold(v.iter().map(|&r| r as u32)),
                    });
                    if !matches!(op, "<" | "<=" | ">" | ">=" | "==" | "!=" | "&&") {
                        cells.push(Cell {
                            what: format!("x = x {op} {c}"),
                            body: format!("T r = x; r = r {op} ({c});"),
                            hash: fold(v.iter().map(|&r| val(r as u32) as u32)),
                        });
                    }
                }
                if !matches!(op, "+" | "*" | "&" | "|" | "^" | "==" | "!=" | "&&") {
                    if let Some(v) = all(&|x| f(c, x)) {
                        cells.push(Cell {
                            what: format!("{c} {op} x"),
                            body: format!("int r = ({c}) {op} x;"),
                            hash: fold(v.iter().map(|&r| r as u32)),
                        });
                    }
                }
            }
            // The comparison as a branch.
            for (op, f) in &ops[10..16] {
                cells.push(Cell {
                    what: format!("if (x {op} {c})"),
                    body: format!("int r; if (x {op} ({c})) r = 5; else r = 9;"),
                    hash: fold(xs.iter().map(|&x| if f(x, c) == Some(1) { 5 } else { 9 })),
                });
            }
        }
        let lits: Vec<String> = xs.iter().map(|&x| format!("({x})")).collect();
        check(&format!("{} ops", ty.name), ty.name, "", &lits, &cells, false);
    }
}
