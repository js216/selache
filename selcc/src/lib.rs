// SPDX-License-Identifier: GPL-3.0
// lib.rs --- selcc: C compiler driver library for the Selache toolchain
// Copyright (c) 2026 Jakob Kastelic

//! The selcc library: turns C source into SHARC+ assembly text that the
//! `selas` assembler consumes. The `selcc` binary is a thin gcc/clang-
//! style driver on top of this library.

pub mod ast;
pub mod cli;
pub mod emit_asm;
pub mod error;
pub mod frame_layout;
pub mod gra;
pub mod hotness;
pub mod inline;
pub mod ir;
pub mod ir_opt;
pub mod isel;
pub mod lex;
pub mod loops;
pub mod lower;
pub mod mach;
pub mod pack;
pub mod parse;
pub mod preproc;
pub mod regalloc;
pub mod simd;
pub mod swp;
pub mod switches;
pub mod avail;
pub mod ccp;
pub mod target;
pub mod token;
pub mod types;

use crate::error::Result;
use std::collections::{HashMap, HashSet};

type UnsignedRangeEnv = HashMap<String, (u64, u64)>;

/// Configure a `preproc::Preprocessor` from the CLI options.
fn make_preprocessor(opts: &cli::Options) -> preproc::Preprocessor {
    let mut pp = preproc::Preprocessor::new();
    for def in &opts.defines {
        if let Some((name, val)) = def.split_once('=') {
            pp.define(name, val);
        } else {
            pp.define(def, "1");
        }
    }
    for undef in &opts.undefines {
        pp.undefine(undef);
    }
    for dir in &opts.include_dirs {
        pp.add_include_dir(dir);
    }
    pp.set_no_std_inc(opts.no_std_inc);
    pp
}

/// Run only the C preprocessor and return the expanded source.
/// What this build supports, for a Makefile that would rather ask than
/// assume.  A name is added here only once the feature is complete.
pub const FEATURES: &[&str] = &[
    // -MMD/-MP write a make dependency file naming the headers opened.
    "depfiles",
    // #pragma section("name") places the object that follows.
    "pragma-section",
    // A function-like macro's arguments may span lines.
    "multiline-macro-args",
    // An unrecognised command-line option is an error, not a shrug.
    "strict-options",
    // Diagnostics carry the file and a severity.
    "located-diagnostics",
];

pub fn preprocess_only(src: &str, filename: &str, opts: &cli::Options) -> Result<String> {
    let mut pp = make_preprocessor(opts);
    pp.process(src, filename)
}

/// Preprocess, parse, and lower the given C source to SHARC+ assembly text.
pub fn compile_to_asm(src: &str, filename: &str, opts: &cli::Options) -> Result<String> {
    compile_to_asm_deps(src, filename, opts).map(|(asm, _)| asm)
}

/// The same, also reporting every header opened, for a make dependency file.
pub fn compile_to_asm_deps(
    src: &str,
    filename: &str,
    opts: &cli::Options,
) -> Result<(String, Vec<String>)> {
    let mut pp = make_preprocessor(opts);
    let processed = pp.process(src, filename).map_err(|e| e.in_file(filename))?;
    let sections = pp.sections().clone();
    let asm = compile_to_asm_in(&processed, filename, opts, &sections)
        .map_err(|e| e.in_file(filename))?;

    Ok((asm, pp.deps().to_vec()))
}

/// A C source file's text.  The lexer takes one source byte per
/// character, so a byte that is not UTF-8 -- Latin-1 `"\xff"` written raw
/// in a literal -- is spelled as its octal escape: the same byte in a
/// literal, text in a comment, and as invalid as it was anywhere else.
pub fn source_text(bytes: &[u8]) -> String {
    let mut out = String::with_capacity(bytes.len());
    for chunk in bytes.utf8_chunks() {
        out.push_str(chunk.valid());
        for b in chunk.invalid() {
            out.push_str(&format!("\\{b:03o}"));
        }
    }
    out
}

/// Read a C source file as `source_text`.
pub fn read_source(path: &str) -> std::io::Result<String> {
    std::fs::read(path).map(|b| source_text(&b))
}

/// The types of the `<math.h>` macros' builtins, declared ahead of every
/// unit.  libsel defines each as `___name` (seld's alias); lowering calls
/// the float variant for float arguments.  The float ALU's three are
/// compiled in line.
const BUILTIN_PROTOTYPES: &str = "\
int __builtin_isnan(double); int __builtin_isnanf(float);
int __builtin_isinf(double); int __builtin_isinff(float);
int __builtin_isfinite(double); int __builtin_isfinitef(float);
int __builtin_isnormal(double); int __builtin_isnormalf(float);
int __builtin_signbit(double); int __builtin_signbitf(float);
int __builtin_fpclassify(int, int, int, int, int, double);
int __builtin_fpclassifyf(int, int, int, int, int, float);
int __builtin_isgreater(double, double); int __builtin_isgreaterf(float, float);
int __builtin_isgreaterequal(double, double); int __builtin_isgreaterequalf(float, float);
int __builtin_isless(double, double); int __builtin_islessf(float, float);
int __builtin_islessequal(double, double); int __builtin_islessequalf(float, float);
int __builtin_islessgreater(double, double); int __builtin_islessgreaterf(float, float);
int __builtin_isunordered(double, double); int __builtin_isunorderedf(float, float);
float __builtin_copysignf(float, float); float __builtin_fminf(float, float); float __builtin_fmaxf(float, float);
";

fn compile_to_asm_in(
    processed: &str,
    filename: &str,
    opts: &cli::Options,
    sections: &std::collections::HashMap<String, String>,
) -> Result<String> {
    // Past the line markers, a translation unit has a declaration (C99
    // 6.9p1).
    if !processed.lines().any(|l| !l.trim().is_empty() && !l.trim_start().starts_with('#')) {
        return Err(crate::error::Error::Compile { msg: "a translation unit with no external declaration (C99 6.9p1)".to_string() });
    }
    let source = format!("{BUILTIN_PROTOTYPES}# 1 \"{filename}\"\n{processed}");
    let mut unit = parse::parse(&source)?;
    // The AST optimizer, as an ordered table rather than a call list.  A
    // pass named in SELCC_SKIP_PASSES is not run, which is how a miscompile
    // gets bisected to the pass that causes it in a few builds instead of an
    // afternoon of source reduction.  `-O` and friends are accepted for driver
    // compatibility and select nothing: the table always runs in full.
    // Brace elision (C99 6.7.8 p17-p20) is semantics, not optimization: the
    // initializer builder cannot read an elided initializer, so skipping this
    // would make selcc reject valid C.  It runs before the table and is not
    // in it, so no triage run can turn it off.
    normalize_elided_initializers(&mut unit)?;
    if !switches::off("inline_float_class") {
        float_classification_as_macros(&mut unit);
    }
    check_call_arity(&unit)?;
    emit_asm::check_scopes(&unit)?;
    check_static_functions_defined(&mut unit)?;
    // Past the constraints, `+x` is `x` and `__func__` its string
    // everywhere their types are not asked for.
    for f in &mut unit.functions {
        let name = f.name.clone();
        source_forms_stmts(&mut f.body, &mut |e| {
            drop_unary_plus(e);
            if matches!(e, ast::Expr::Ident(n) if n == "__func__") {
                *e = ast::Expr::StringLit(name.clone());
            }
        });
        if matches!(f.body.first(), Some(ast::Stmt::VarDecl { name, .. }) if name == "__func__") && !stmts_mention_name(&f.body[1..], "__func__") {
            f.body.remove(0);
        }
    }
    for g in &mut unit.globals {
        if let Some(e) = &mut g.init {
            source_forms(e, &mut drop_unary_plus);
        }
    }

    let passes: &[(&str, fn(&mut ast::TranslationUnit))] = &[
        ("fold_constant_exprs", fold_constant_exprs),
        ("fold_const_div_family_inits", fold_const_div_family_inits),
        ("fold_const_scalar_block_returns", fold_const_scalar_block_returns),
        ("simplify_const_local_conditions", simplify_const_local_conditions),
        ("fold_constant_exprs", fold_constant_exprs),
        ("fold_simple_inc_dec_counted_loops", fold_simple_inc_dec_counted_loops),
        ("fold_const_int_pointer_alias_returns", fold_const_int_pointer_alias_returns),
        ("fold_const_switch_returns", fold_const_switch_returns),
        ("fold_const_scalar_block_returns", fold_const_scalar_block_returns),
        ("substitute_const_global_aggregate_reads", substitute_const_global_aggregate_reads),
        ("substitute_const_global_fnptr_array_calls", substitute_const_global_fnptr_array_calls),
        ("fold_const_scalar_block_returns", fold_const_scalar_block_returns),
        ("substitute_const_string_array_indices", substitute_const_string_array_indices),
        ("substitute_const_char_pointer_aliases", substitute_const_char_pointer_aliases),
        ("simplify_const_local_conditions", simplify_const_local_conditions),
        ("fold_constant_exprs", fold_constant_exprs),
        ("simplify_loop_body_known_conditions", simplify_loop_body_known_conditions),
        ("fold_constant_exprs", fold_constant_exprs),
        ("fold_simple_inc_dec_counted_loops", fold_simple_inc_dec_counted_loops),
        ("substitute_bool_locals", substitute_bool_locals),
        ("prune_unused_byte_pointer_alias_inits", prune_unused_byte_pointer_alias_inits),
        ("substitute_single_use_pure_locals", substitute_single_use_pure_locals),
        ("simplify_signed_char_unsigned_range_compares", simplify_signed_char_unsigned_range_compares),
        ("fold_constant_exprs", fold_constant_exprs),
        ("prune_unused_side_effect_free_local_inits", prune_unused_side_effect_free_local_inits),
        ("fold_const_static_switch_calls", fold_const_static_switch_calls),
        ("fold_constant_exprs", fold_constant_exprs),
        ("inline_guarded_ternary_calls", inline_guarded_ternary_calls),
        ("inline_simple_static_fns", inline_simple_static_fns),
        ("fold_const_scalar_block_returns", fold_const_scalar_block_returns),
        ("prune_dead_local_assignments", prune_dead_local_assignments),
        ("fold_constant_exprs", fold_constant_exprs),
        ("fold_const_div_family_inits", fold_const_div_family_inits),
        ("prune_initially_false_counted_loops", prune_initially_false_counted_loops),
        ("demote_unused_wide_member_loop_counters", demote_unused_wide_member_loop_counters),
        ("eliminate_self_assignments", eliminate_self_assignments),
        ("promote_readonly_const_aggregate_locals", promote_readonly_const_aggregate_locals),
        ("prune_unused_static_fns", prune_unused_static_fns),
        ("prune_write_only_statics", prune_write_only_statics),
        ("prune_dead_local_assignments", prune_dead_local_assignments),
        ("prune_dead_counted_loops", prune_dead_counted_loops),
        ("prune_unused_static_fns", prune_unused_static_fns),
    ];
    let skip = std::env::var("SELCC_SKIP_PASSES").unwrap_or_default();
    let skip: Vec<&str> = skip
        .split(',')
        .map(str::trim)
        .filter(|s| !s.is_empty())
        .collect();

    // `all` withholds the whole optimizer, which is what `optcheck.sh`
    // asks for when it runs the same program with the AST passes and
    // against them.  Spelling out the list there would go stale the
    // first time one is added.
    let skip_all = skip.contains(&"all");
    // A name that is not a pass skips nothing.  This variable exists to
    // find the pass behind a miscompile, so a name gone stale would leave
    // the guilty pass running and clear it of suspicion.
    for name in &skip {
        if *name != "all" && !passes.iter().any(|(p, _)| p == name) {
            eprintln!("selcc: SELCC_SKIP_PASSES: no pass named {name}");
        }
    }
    for (name, run) in passes {
        if skip_all || skip.contains(name) {
            continue;
        }
        run(&mut unit);
    }
    let module = emit_asm::emit_module_sections(&mut unit, opts.char_size, sections)?;
    Ok(module.text)
}

fn fold_constant_exprs(unit: &mut ast::TranslationUnit) {
    // A translation unit is free to define its own `abs` or `strlen`;
    // folding a call to one of those as if it were the library function
    // silently computes something the program never asked for.
    let tu_functions: HashSet<String> = unit.functions.iter().map(|f| f.name.clone()).collect();
    for f in &mut unit.functions {
        for stmt in &mut f.body {
            fold_stmt_constants(stmt, &tu_functions);
        }
    }
    for g in &mut unit.globals {
        if let Some(init) = &mut g.init {
            fold_expr_constants(init, &tu_functions);
        }
    }
}

fn fold_const_div_family_inits(unit: &mut ast::TranslationUnit) {
    let tu_functions: HashSet<String> = unit.functions.iter().map(|f| f.name.clone()).collect();
    for f in &mut unit.functions {
        fold_const_div_family_inits_in_stmts(&mut f.body, &tu_functions);
    }
}

fn fold_const_div_family_inits_in_stmts(stmts: &mut [ast::Stmt], tu_functions: &HashSet<String>) {
    for stmt in stmts {
        fold_const_div_family_inits_in_stmt(stmt, tu_functions);
    }
}

fn fold_const_div_family_inits_in_stmt(stmt: &mut ast::Stmt, tu_functions: &HashSet<String>) {
    use ast::Stmt;

    match stmt {
        Stmt::VarDecl {
            init: Some(init), ..
        } => {
            if let Some(replacement) = const_div_family_init(init, tu_functions) {
                *init = replacement;
            } else {
                fold_expr_constants(init, tu_functions);
            }
        }
        Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
            fold_expr_constants(expr, tu_functions);
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            fold_expr_constants(cond, tu_functions);
            fold_const_div_family_inits_in_stmts(then_body, tu_functions);
            if let Some(body) = else_body {
                fold_const_div_family_inits_in_stmts(body, tu_functions);
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            fold_expr_constants(cond, tu_functions);
            fold_const_div_family_inits_in_stmts(body, tu_functions);
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(init) = init {
                fold_const_div_family_inits_in_stmt(init, tu_functions);
            }
            if let Some(cond) = cond {
                fold_expr_constants(cond, tu_functions);
            }
            if let Some(step) = step {
                fold_expr_constants(step, tu_functions);
            }
            fold_const_div_family_inits_in_stmts(body, tu_functions);
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) => {
            fold_const_div_family_inits_in_stmts(body, tu_functions);
        }
        Stmt::Switch { expr, body } => {
            fold_expr_constants(expr, tu_functions);
            fold_const_div_family_inits_in_stmts(body, tu_functions);
        }
        Stmt::Label(_, inner) => fold_const_div_family_inits_in_stmt(inner, tu_functions),
        Stmt::VarDecl {
            init: None,
            vla_dim,
            ..
        } => {
            if let Some(dim) = vla_dim {
                for e in dim.exprs_mut() {
                    fold_expr_constants(e, tu_functions);
                }
            }
        }
        Stmt::Return(None)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => {}
    }
}

fn const_div_family_init(expr: &ast::Expr, tu_functions: &HashSet<String>) -> Option<ast::Expr> {
    if let ast::Expr::Call { name, .. } = expr {
        if tu_functions.contains(name) {
            return None;
        }
    }
    let ast::Expr::Call { name, args } = expr else {
        return None;
    };
    if !matches!(name.as_str(), "div" | "ldiv" | "lldiv") {
        return None;
    }
    let [n_expr, d_expr] = args.as_slice() else {
        return None;
    };
    let n = eval_const_int_expr(n_expr)?;
    let d = eval_const_int_expr(d_expr)?;
    if d == 0 || (n == i64::MIN && d == -1) {
        return None;
    }
    Some(ast::Expr::InitList(vec![
        ast::Expr::IntLit(n / d, crate::token::IntSuffix::None),
        ast::Expr::IntLit(n % d, crate::token::IntSuffix::None),
    ]))
}

#[derive(Clone, Debug, PartialEq, Eq)]
enum ConstPrintfArg {
    Int(i64),
    String(Vec<u8>),
    NullString,
}

fn eval_scoped_const_printf_arg(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPrintfArg> {
    match expr {
        ast::Expr::StringLit(s) => Some(ConstPrintfArg::String(crate::lex::literal_bytes(s))),
        ast::Expr::Cast(ty, inner) if matches!(ty.unqualified(), types::Type::Pointer(_)) => {
            if eval_scoped_const_int_expr_mut(inner, scopes, ctx) == Some(0) {
                Some(ConstPrintfArg::NullString)
            } else {
                None
            }
        }
        _ if scoped_const_expr_has_float(expr, scopes) => Some(ConstPrintfArg::Int(
            eval_scoped_const_float_expr_mut(expr, scopes, ctx)? as i64,
        )),
        _ => Some(ConstPrintfArg::Int(eval_scoped_const_int_expr_mut(
            expr, scopes, ctx,
        )?)),
    }
}

fn prune_initially_false_counted_loops(unit: &mut ast::TranslationUnit) {
    let global_objects: HashMap<String, types::Type> = unit
        .globals
        .iter()
        .map(|g| (g.name.clone(), g.ty.clone()))
        .collect();
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let struct_defs: HashMap<String, Vec<(String, types::Type)>> =
        unit.struct_defs.iter().cloned().collect();
    for f in &mut unit.functions {
        let ctx = LocalObjectCtx {
            global_objects: &global_objects,
            typedefs: &typedefs,
            struct_defs: &struct_defs,
            address_taken: HashSet::new(),
        };
        let mut visible_locals: HashMap<String, types::Type> = f.params.iter().cloned().collect();
        prune_initially_false_counted_loops_in_stmts(&mut f.body, &ctx, &mut visible_locals);
    }
}

fn prune_initially_false_counted_loops_in_stmts(
    stmts: &mut [ast::Stmt],
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &mut HashMap<String, types::Type>,
) {
    for stmt in stmts.iter_mut() {
        prune_initially_false_counted_loops_in_stmt(stmt, ctx, visible_locals);
        collect_declared_local_objects_in_stmt(stmt, visible_locals);
    }
}

fn prune_initially_false_counted_loops_in_stmt(
    stmt: &mut ast::Stmt,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &mut HashMap<String, types::Type>,
) {
    use ast::Stmt;

    match stmt {
        Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            let mut then_locals = visible_locals.clone();
            prune_initially_false_counted_loops_in_stmts(then_body, ctx, &mut then_locals);
            if let Some(body) = else_body {
                let mut else_locals = visible_locals.clone();
                prune_initially_false_counted_loops_in_stmts(body, ctx, &mut else_locals);
            }
        }
        Stmt::While { body, .. }
        | Stmt::DoWhile { body, .. }
        | Stmt::Block(body)
        | Stmt::DeclGroup(body)
        | Stmt::Switch { body, .. }
        | Stmt::For { body, .. } => {
            let mut body_locals = visible_locals.clone();
            prune_initially_false_counted_loops_in_stmts(body, ctx, &mut body_locals);
        }
        Stmt::Label(_, inner) => {
            prune_initially_false_counted_loops_in_stmt(inner, ctx, visible_locals)
        }
        _ => {}
    }

    if let Some(init) = initially_false_for_init(stmt, ctx, visible_locals) {
        *stmt = init;
    }
}

fn initially_false_for_init(
    stmt: &ast::Stmt,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &HashMap<String, types::Type>,
) -> Option<ast::Stmt> {
    let ast::Stmt::For {
        init: Some(init),
        cond: Some(cond),
        body,
        ..
    } = stmt
    else {
        return None;
    };
    if !expr_side_effect_free(cond) {
        return None;
    }
    // Dropping the body drops any label it defines, and a `goto` elsewhere
    // in the function may still target one (C99 6.8.6.1).
    if lower::stmts_define_label(body) {
        return None;
    }
    let ast::Stmt::Expr(ast::Expr::Assign { target, value }) = init.as_ref() else {
        return None;
    };
    let target_ty = member_chain_selected_type(target, ctx, visible_locals)?;
    if !target_ty.is_integer() {
        return None;
    }
    let init_value =
        eval_integer_cast_resolving_typedefs(&target_ty, ctx, eval_const_int_expr(value)?);
    let cond_value = eval_const_int_expr_with_lvalue(cond, target, init_value)?;
    if cond_value == 0 {
        Some((**init).clone())
    } else {
        None
    }
}

fn eval_integer_cast_resolving_typedefs(
    ty: &types::Type,
    ctx: &LocalObjectCtx<'_>,
    value: i64,
) -> i64 {
    match ty {
        types::Type::Typedef(name) => ctx
            .typedefs
            .get(name)
            .map(|target| eval_integer_cast_resolving_typedefs(target, ctx, value))
            .unwrap_or(value),
        types::Type::Const(inner)
        | types::Type::Volatile(inner)
        | types::Type::Restrict(inner)
        | types::Type::Bitfield(inner, _) => {
            eval_integer_cast_resolving_typedefs(inner, ctx, value)
        }
        _ => eval_integer_cast(ty, value),
    }
}

fn eval_const_int_expr_with_lvalue(
    expr: &ast::Expr,
    target: &ast::Expr,
    value: i64,
) -> Option<i64> {
    use ast::{BinaryOp, Expr, UnaryOp};
    if expr == target {
        return Some(value);
    }
    match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        Expr::Unary { op, operand } => {
            let v = eval_const_int_expr_with_lvalue(operand, target, value)?;
            if *op == UnaryOp::LogNot {
                return Some(i64::from(v == 0));
            }
            let raw = match op {
                UnaryOp::Plus => v,
                UnaryOp::Neg => v.wrapping_neg(),
                UnaryOp::BitNot => !v,
                UnaryOp::LogNot => unreachable!(),
            };
            // C99 6.5.3.3: the result has the promoted operand's
            // type, so an unsigned operand wraps rather than going
            // negative.  See the note in eval_const_int_expr.
            Some(match const_int_expr_type(operand) {
                Some(ty) => eval_integer_cast(&ty.integer_promoted(), raw),
                None => raw,
            })
        }
        Expr::Cast(ty, operand) if *ty == types::Type::Bool => {
            let v = eval_const_int_expr_with_lvalue(operand, target, value)?;
            Some(i64::from(v != 0))
        }
        Expr::Cast(ty, operand) if ty.is_integer() => {
            let v = eval_const_int_expr_with_lvalue(operand, target, value)?;
            Some(eval_integer_cast(ty, v))
        }
        Expr::Binary { op, lhs, rhs } => {
            let a = eval_const_int_expr_with_lvalue(lhs, target, value)?;
            let b = eval_const_int_expr_with_lvalue(rhs, target, value)?;
            Some(match op {
                BinaryOp::Add => a.wrapping_add(b),
                BinaryOp::Sub => a.wrapping_sub(b),
                BinaryOp::Mul => a.wrapping_mul(b),
                BinaryOp::BitAnd => a & b,
                BinaryOp::BitOr => a | b,
                BinaryOp::BitXor => a ^ b,
                BinaryOp::Shl | BinaryOp::Shr => return eval_const_shift(*op, lhs, a, b),
                BinaryOp::Eq
                | BinaryOp::Ne
                | BinaryOp::Lt
                | BinaryOp::Gt
                | BinaryOp::Le
                | BinaryOp::Ge => return eval_const_comparison(*op, lhs, rhs, a, b),
                BinaryOp::LogAnd => i64::from(a != 0 && b != 0),
                BinaryOp::LogOr => i64::from(a != 0 || b != 0),
                BinaryOp::Div | BinaryOp::Mod => return eval_const_divmod(*op, lhs, rhs, a, b),
            })
        }
        _ => None,
    }
}

fn demote_unused_wide_member_loop_counters(unit: &mut ast::TranslationUnit) {
    let mut counter = 0usize;
    let global_objects: HashMap<String, types::Type> = unit
        .globals
        .iter()
        .map(|g| (g.name.clone(), g.ty.clone()))
        .collect();
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let struct_defs: HashMap<String, Vec<(String, types::Type)>> =
        unit.struct_defs.iter().cloned().collect();
    for f in &mut unit.functions {
        let ctx = LocalObjectCtx {
            global_objects: &global_objects,
            typedefs: &typedefs,
            struct_defs: &struct_defs,
            address_taken: address_taken_local_object_names(f),
        };
        let mut visible_locals: HashMap<String, types::Type> = f.params.iter().cloned().collect();
        demote_unused_wide_member_loop_counters_in_stmts(
            &mut f.body,
            &ctx,
            &mut visible_locals,
            &mut counter,
        );
    }
}

struct LocalObjectCtx<'a> {
    global_objects: &'a HashMap<String, types::Type>,
    typedefs: &'a HashMap<String, types::Type>,
    struct_defs: &'a HashMap<String, Vec<(String, types::Type)>>,
    address_taken: HashSet<String>,
}

fn demote_unused_wide_member_loop_counters_in_stmts(
    stmts: &mut Vec<ast::Stmt>,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &mut HashMap<String, types::Type>,
    counter: &mut usize,
) {
    let mut out = Vec::with_capacity(stmts.len());
    for mut stmt in std::mem::take(stmts) {
        demote_unused_wide_member_loop_counters_in_stmt(&mut stmt, ctx, visible_locals, counter);
        if let Some(mut replacement) =
            demote_unused_wide_member_loop_counter(&stmt, ctx, visible_locals, counter)
        {
            out.append(&mut replacement);
        } else {
            out.push(stmt);
        }
        collect_declared_local_objects_in_stmt(out.last().unwrap(), visible_locals);
    }
    *stmts = out;
}

fn demote_unused_wide_member_loop_counters_in_stmt(
    stmt: &mut ast::Stmt,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &mut HashMap<String, types::Type>,
    counter: &mut usize,
) {
    use ast::Stmt;
    match stmt {
        Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            let mut then_locals = visible_locals.clone();
            demote_unused_wide_member_loop_counters_in_stmts(
                then_body,
                ctx,
                &mut then_locals,
                counter,
            );
            if let Some(body) = else_body {
                let mut else_locals = visible_locals.clone();
                demote_unused_wide_member_loop_counters_in_stmts(
                    body,
                    ctx,
                    &mut else_locals,
                    counter,
                );
            }
        }
        Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => {
            let mut body_locals = visible_locals.clone();
            demote_unused_wide_member_loop_counters_in_stmts(body, ctx, &mut body_locals, counter)
        }
        Stmt::Block(body) => {
            let mut block_locals = visible_locals.clone();
            demote_unused_wide_member_loop_counters_in_stmts(body, ctx, &mut block_locals, counter)
        }
        Stmt::DeclGroup(body) => {
            demote_unused_wide_member_loop_counters_in_stmts(body, ctx, visible_locals, counter)
        }
        Stmt::For { init, body, .. } => {
            let mut for_locals = visible_locals.clone();
            if let Some(init) = init {
                collect_declared_local_objects_in_stmt(init, &mut for_locals);
            }
            demote_unused_wide_member_loop_counters_in_stmts(body, ctx, &mut for_locals, counter)
        }
        Stmt::Label(_, inner) => {
            demote_unused_wide_member_loop_counters_in_stmt(inner, ctx, visible_locals, counter)
        }
        _ => {}
    }
}

fn demote_unused_wide_member_loop_counter(
    stmt: &ast::Stmt,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &HashMap<String, types::Type>,
    counter: &mut usize,
) -> Option<Vec<ast::Stmt>> {
    let ast::Stmt::For {
        init: Some(init),
        cond: Some(cond),
        step: Some(step),
        body,
    } = stmt
    else {
        return None;
    };
    if body_has_early_loop_exit(body) {
        return None;
    }
    let ast::Stmt::Expr(ast::Expr::Assign { target, value }) = init.as_ref() else {
        return None;
    };
    if !matches!(
        target.as_ref(),
        ast::Expr::Member(..) | ast::Expr::Arrow(..)
    ) {
        return None;
    }
    if member_loop_counter_target_contains_volatile(target, ctx, visible_locals) {
        return None;
    }
    let target_is_nonescaping_local = target_root_ident(target).is_some_and(|name| {
        visible_locals.contains_key(name)
            && !ctx.global_objects.contains_key(name)
            && !ctx.address_taken.contains(name)
    }) && matches!(target.as_ref(), ast::Expr::Member(..));
    if eval_const_int_expr(value)? != 0 {
        return None;
    }
    let trip_count = loop_less_than_const_bound(cond, target)?;
    // The rewrite runs an `int` temp to `trip_count` and then stores
    // `trip_count` into the member, so the member has to be able to hold
    // every value the original counter took.  A narrower member wraps
    // instead: `unsigned b : 2` counting to 5 cycles 0,1,2,3,0,... and the
    // loop never ends, which is what the source says and not what a
    // five-iteration hardware loop does.
    let counter_ty = member_chain_selected_type(target, ctx, visible_locals)?;
    if trip_count < 2 || trip_count > member_counter_max_value(&counter_ty, ctx)? {
        return None;
    }
    if !loop_step_is_increment_of(step, target)
        || stmts_mention_lvalue(body, target)
        || stmts_write_lvalue_alias(body, target)
        || body_has_pointer_store(body)
        || (!target_is_nonescaping_local && stmts_contain_call(body))
    {
        return None;
    }

    let tmp = format!("__selcc_loop_counter{}", *counter);
    *counter += 1;
    let tmp_expr = ast::Expr::Ident(tmp.clone());
    Some(vec![
        ast::Stmt::VarDecl {
            name: tmp.clone(),
            ty: types::Type::Int,
            init: None,
            is_static: false,
            vla_dim: None,
        },
        *init.clone(),
        ast::Stmt::For {
            init: Some(Box::new(ast::Stmt::Expr(ast::Expr::Assign {
                target: Box::new(tmp_expr.clone()),
                value: Box::new(ast::Expr::IntLit(0, token::IntSuffix::None)),
            }))),
            cond: Some(ast::Expr::Binary {
                op: ast::BinaryOp::Lt,
                lhs: Box::new(tmp_expr.clone()),
                rhs: Box::new(ast::Expr::IntLit(trip_count, token::IntSuffix::None)),
            }),
            step: Some(ast::Expr::PostInc(Box::new(tmp_expr))),
            body: body.clone(),
        },
        ast::Stmt::Expr(ast::Expr::Assign {
            target: target.clone(),
            value: Box::new(ast::Expr::IntLit(trip_count, token::IntSuffix::None)),
        }),
    ])
}

/// Largest value an integer member can represent, resolving typedefs and
/// the declared width of a bitfield.  `None` for anything that is not an
/// integer, so a caller that needs the bound refuses rather than guesses.
fn member_counter_max_value(ty: &types::Type, ctx: &LocalObjectCtx<'_>) -> Option<i64> {
    if let types::Type::Typedef(name) = ty.unqualified() {
        return ctx
            .typedefs
            .get(name)
            .and_then(|target| member_counter_max_value(target, ctx));
    }
    if !ty.is_integer() {
        return None;
    }
    let value_bits = match ty.unqualified() {
        types::Type::Bitfield(base, width) => {
            let width = u32::from(*width);
            if base.is_unsigned() {
                width
            } else {
                width.checked_sub(1)?
            }
        }
        bare => {
            let bits = u32::from(bare.size_bytes()) * 8;
            if bare.is_unsigned() {
                bits
            } else {
                bits.checked_sub(1)?
            }
        }
    };
    match value_bits {
        0 => Some(0),
        bits if bits >= 63 => Some(i64::MAX),
        bits => Some((1i64 << bits) - 1),
    }
}

fn address_taken_local_object_names(f: &ast::Function) -> HashSet<String> {
    let mut address_taken = HashSet::new();
    collect_addr_taken_roots_in_stmts(&f.body, &mut address_taken);
    address_taken
}

fn collect_declared_local_objects_in_stmt(
    stmt: &ast::Stmt,
    out: &mut HashMap<String, types::Type>,
) {
    match stmt {
        ast::Stmt::VarDecl {
            name,
            ty,
            is_static,
            ..
        } if !is_static => {
            out.insert(name.clone(), ty.clone());
        }
        ast::Stmt::DeclGroup(stmts) => {
            for stmt in stmts {
                collect_declared_local_objects_in_stmt(stmt, out);
            }
        }
        _ => {}
    }
}

fn member_loop_counter_target_contains_volatile(
    target: &ast::Expr,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &HashMap<String, types::Type>,
) -> bool {
    let Some(root) = target_root_ident_in_member_chain(target) else {
        return true;
    };
    let Some(root_ty) = visible_locals
        .get(root)
        .or_else(|| ctx.global_objects.get(root))
    else {
        return true;
    };
    if type_contains_volatile_for_demote(root_ty, ctx) {
        return true;
    }
    member_chain_selected_type(target, ctx, visible_locals)
        .as_ref()
        .is_none_or(|ty| type_contains_volatile_for_demote(ty, ctx))
}

fn type_contains_volatile_for_demote(ty: &types::Type, ctx: &LocalObjectCtx<'_>) -> bool {
    match ty {
        types::Type::Volatile(_) => true,
        types::Type::Typedef(name) => ctx
            .typedefs
            .get(name)
            .is_some_and(|target| type_contains_volatile_for_demote(target, ctx)),
        types::Type::Const(inner)
        | types::Type::Restrict(inner)
        | types::Type::Unsigned(inner)
        | types::Type::Pointer(inner)
        | types::Type::Array(inner, _)
        | types::Type::Bitfield(inner, _)
        | types::Type::Complex(inner)
        | types::Type::Imaginary(inner) => type_contains_volatile_for_demote(inner, ctx),
        types::Type::FunctionPtr {
            return_type,
            params,
            ..
        } => {
            type_contains_volatile_for_demote(return_type, ctx)
                || params
                    .iter()
                    .any(|param| type_contains_volatile_for_demote(param, ctx))
        }
        types::Type::Struct { name, fields, .. } | types::Type::Union { name, fields, .. } => {
            let fields = if fields.is_empty() {
                name.as_ref()
                    .and_then(|tag| ctx.struct_defs.get(tag))
                    .map(Vec::as_slice)
                    .unwrap_or(fields.as_slice())
            } else {
                fields.as_slice()
            };
            fields
                .iter()
                .any(|(_, field_ty)| type_contains_volatile_for_demote(field_ty, ctx))
        }
        _ => false,
    }
}

fn target_root_ident_in_member_chain(expr: &ast::Expr) -> Option<&str> {
    match expr {
        ast::Expr::Ident(name) => Some(name),
        ast::Expr::Member(base, _) | ast::Expr::Arrow(base, _) => {
            target_root_ident_in_member_chain(base)
        }
        _ => None,
    }
}

fn member_chain_selected_type(
    expr: &ast::Expr,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &HashMap<String, types::Type>,
) -> Option<types::Type> {
    match expr {
        ast::Expr::Ident(name) => visible_locals
            .get(name)
            .or_else(|| ctx.global_objects.get(name))
            .cloned(),
        ast::Expr::Member(base, field) => {
            let base_ty = member_chain_selected_type(base, ctx, visible_locals)?;
            aggregate_field_type(&base_ty, field, ctx)
        }
        ast::Expr::Arrow(base, field) => {
            let base_ty = member_chain_selected_type(base, ctx, visible_locals)?;
            let pointee = strip_pointer_type(&base_ty, ctx)?;
            aggregate_field_type(&pointee, field, ctx)
        }
        _ => None,
    }
}

fn strip_pointer_type(ty: &types::Type, ctx: &LocalObjectCtx<'_>) -> Option<types::Type> {
    match ty {
        types::Type::Pointer(inner) => Some((**inner).clone()),
        types::Type::Typedef(name) => ctx
            .typedefs
            .get(name)
            .and_then(|target| strip_pointer_type(target, ctx)),
        types::Type::Const(inner) | types::Type::Volatile(inner) | types::Type::Restrict(inner) => strip_pointer_type(inner, ctx),
        _ => None,
    }
}

fn aggregate_field_type(
    ty: &types::Type,
    field: &str,
    ctx: &LocalObjectCtx<'_>,
) -> Option<types::Type> {
    match ty {
        types::Type::Typedef(name) => ctx
            .typedefs
            .get(name)
            .and_then(|target| aggregate_field_type(target, field, ctx)),
        types::Type::Const(inner) | types::Type::Volatile(inner) | types::Type::Restrict(inner) => {
            aggregate_field_type(inner, field, ctx)
        }
        types::Type::Struct { name, fields, .. } | types::Type::Union { name, fields, .. } => {
            let resolved_fields = if fields.is_empty() {
                name.as_ref()
                    .and_then(|tag| ctx.struct_defs.get(tag))
                    .map(Vec::as_slice)?
            } else {
                fields.as_slice()
            };
            field_type_in_fields(resolved_fields, field, ctx)
        }
        _ => None,
    }
}

fn field_type_in_fields(
    fields: &[(String, types::Type)],
    field: &str,
    ctx: &LocalObjectCtx<'_>,
) -> Option<types::Type> {
    if let Some((_, ty)) = fields.iter().find(|(name, _)| name == field) {
        return Some(ty.clone());
    }
    for (name, ty) in fields {
        if name.starts_with("__anon") {
            if let Some(found) = aggregate_field_type(ty, field, ctx) {
                return Some(found);
            }
        }
    }
    None
}

fn target_root_ident(expr: &ast::Expr) -> Option<&str> {
    match expr {
        ast::Expr::Ident(name) => Some(name),
        ast::Expr::Member(base, _) => target_root_ident(base),
        _ => None,
    }
}

fn collect_addr_taken_roots_in_stmts(stmts: &[ast::Stmt], out: &mut HashSet<String>) {
    use ast::Stmt;
    for stmt in stmts {
        match stmt {
            Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => {
                collect_addr_taken_roots(e, out);
            }
            Stmt::VarDecl { init, vla_dim, .. } => {
                if let Some(e) = init {
                    collect_addr_taken_roots(e, out);
                }
                if let Some(v) = vla_dim {
                    for e in v.exprs() {
                        collect_addr_taken_roots(e, out);
                    }
                }
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                collect_addr_taken_roots(cond, out);
                collect_addr_taken_roots_in_stmts(then_body, out);
                if let Some(body) = else_body {
                    collect_addr_taken_roots_in_stmts(body, out);
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                collect_addr_taken_roots(cond, out);
                collect_addr_taken_roots_in_stmts(body, out);
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                if let Some(init) = init {
                    collect_addr_taken_roots_in_stmt(init, out);
                }
                if let Some(cond) = cond {
                    collect_addr_taken_roots(cond, out);
                }
                if let Some(step) = step {
                    collect_addr_taken_roots(step, out);
                }
                collect_addr_taken_roots_in_stmts(body, out);
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
                collect_addr_taken_roots_in_stmts(body, out);
            }
            Stmt::Label(_, inner) => collect_addr_taken_roots_in_stmt(inner, out),
            _ => {}
        }
    }
}

fn collect_addr_taken_roots_in_stmt(stmt: &ast::Stmt, out: &mut HashSet<String>) {
    collect_addr_taken_roots_in_stmts(std::slice::from_ref(stmt), out);
}

fn collect_addr_taken_roots(expr: &ast::Expr, out: &mut HashSet<String>) {
    use ast::Expr;
    match expr {
        Expr::AddrOf(inner) => {
            if let Some(name) = target_root_ident(inner) {
                out.insert(name.to_string());
            }
            collect_addr_taken_roots(inner, out);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => collect_addr_taken_roots(operand, out),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            collect_addr_taken_roots(lhs, out);
            collect_addr_taken_roots(rhs, out);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                collect_addr_taken_roots(arg, out);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            collect_addr_taken_roots(func_expr, out);
            for arg in args {
                collect_addr_taken_roots(arg, out);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_addr_taken_roots(cond, out);
            collect_addr_taken_roots(then_expr, out);
            collect_addr_taken_roots(else_expr, out);
        }
        Expr::InitList(items) => {
            for item in items {
                collect_addr_taken_roots(item, out);
            }
        }
        Expr::DesignatedInit { value, .. } => collect_addr_taken_roots(value, out),
        Expr::ArrayDesignator { index, value } => {
            collect_addr_taken_roots(index, out);
            collect_addr_taken_roots(value, out);
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

fn loop_less_than_const_bound(cond: &ast::Expr, target: &ast::Expr) -> Option<i64> {
    let ast::Expr::Binary {
        op: ast::BinaryOp::Lt,
        lhs,
        rhs,
    } = cond
    else {
        return None;
    };
    if lhs.as_ref() == target {
        eval_const_int_expr(rhs)
    } else {
        None
    }
}

fn loop_step_is_increment_of(step: &ast::Expr, target: &ast::Expr) -> bool {
    use ast::{BinaryOp, Expr};
    match step {
        Expr::PostInc(e) | Expr::PreInc(e) => e.as_ref() == target,
        Expr::CompoundAssign {
            op: BinaryOp::Add,
            target: step_target,
            value,
        } => step_target.as_ref() == target && eval_const_int_expr(value) == Some(1),
        Expr::Assign {
            target: step_target,
            value,
        } if step_target.as_ref() == target => matches!(
            value.as_ref(),
            Expr::Binary {
                op: BinaryOp::Add,
                lhs,
                rhs,
            } if lhs.as_ref() == target && eval_const_int_expr(rhs) == Some(1)
        ),
        _ => false,
    }
}

fn body_has_early_loop_exit(stmts: &[ast::Stmt]) -> bool {
    use ast::Stmt;
    stmts.iter().any(|stmt| match stmt {
        Stmt::Break | Stmt::Continue | Stmt::Return(_) | Stmt::Goto(_) | Stmt::Switch { .. } => {
            true
        }
        Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            body_has_early_loop_exit(then_body)
                || else_body
                    .as_ref()
                    .is_some_and(|body| body_has_early_loop_exit(body))
        }
        Stmt::While { body, .. }
        | Stmt::For { body, .. }
        | Stmt::DoWhile { body, .. }
        | Stmt::Block(body)
        | Stmt::DeclGroup(body) => body_has_early_loop_exit(body),
        Stmt::Label(_, inner) => body_has_early_loop_exit(std::slice::from_ref(inner)),
        _ => false,
    })
}

fn stmts_mention_lvalue(stmts: &[ast::Stmt], target: &ast::Expr) -> bool {
    stmts.iter().any(|stmt| stmt_mentions_lvalue(stmt, target))
}

fn stmts_write_lvalue_alias(stmts: &[ast::Stmt], target: &ast::Expr) -> bool {
    stmts
        .iter()
        .any(|stmt| stmt_writes_lvalue_alias(stmt, target))
}

fn stmt_writes_lvalue_alias(stmt: &ast::Stmt, target: &ast::Expr) -> bool {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => {
            expr_writes_lvalue_alias(e, target)
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            init.as_ref()
                .is_some_and(|e| expr_writes_lvalue_alias(e, target))
                || vla_dim.as_ref().is_some_and(|vd| vd.exprs().any(|e| expr_writes_lvalue_alias(e, target)))
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            expr_writes_lvalue_alias(cond, target)
                || stmts_write_lvalue_alias(then_body, target)
                || else_body
                    .as_ref()
                    .is_some_and(|body| stmts_write_lvalue_alias(body, target))
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            expr_writes_lvalue_alias(cond, target) || stmts_write_lvalue_alias(body, target)
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref()
                .is_some_and(|s| stmt_writes_lvalue_alias(s, target))
                || cond
                    .as_ref()
                    .is_some_and(|e| expr_writes_lvalue_alias(e, target))
                || step
                    .as_ref()
                    .is_some_and(|e| expr_writes_lvalue_alias(e, target))
                || stmts_write_lvalue_alias(body, target)
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            stmts_write_lvalue_alias(body, target)
        }
        Stmt::Label(_, inner) => stmt_writes_lvalue_alias(inner, target),
        _ => false,
    }
}

fn expr_writes_lvalue_alias(expr: &ast::Expr, target: &ast::Expr) -> bool {
    use ast::Expr;
    match expr {
        Expr::Assign { target: lhs, value }
        | Expr::CompoundAssign {
            target: lhs, value, ..
        } => {
            lvalue_may_alias(lhs, target)
                || expr_writes_lvalue_alias(lhs, target)
                || expr_writes_lvalue_alias(value, target)
        }
        Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand) => {
            lvalue_may_alias(operand, target) || expr_writes_lvalue_alias(operand, target)
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => expr_writes_lvalue_alias(operand, target),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            expr_writes_lvalue_alias(lhs, target) || expr_writes_lvalue_alias(rhs, target)
        }
        Expr::Call { args, .. } => args.iter().any(|arg| expr_writes_lvalue_alias(arg, target)),
        Expr::CallIndirect { func_expr, args } => {
            expr_writes_lvalue_alias(func_expr, target)
                || args.iter().any(|arg| expr_writes_lvalue_alias(arg, target))
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_writes_lvalue_alias(cond, target)
                || expr_writes_lvalue_alias(then_expr, target)
                || expr_writes_lvalue_alias(else_expr, target)
        }
        Expr::InitList(items) => items
            .iter()
            .any(|item| expr_writes_lvalue_alias(item, target)),
        Expr::DesignatedInit { value, .. } => expr_writes_lvalue_alias(value, target),
        Expr::ArrayDesignator { index, value } => {
            expr_writes_lvalue_alias(index, target) || expr_writes_lvalue_alias(value, target)
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => false,
    }
}

fn lvalue_may_alias(lhs: &ast::Expr, target: &ast::Expr) -> bool {
    lhs == target || is_member_base_of(lhs, target)
}

fn is_member_base_of(base: &ast::Expr, target: &ast::Expr) -> bool {
    match target {
        ast::Expr::Member(inner, _) | ast::Expr::Arrow(inner, _) => {
            inner.as_ref() == base || is_member_base_of(base, inner)
        }
        _ => false,
    }
}

fn body_has_pointer_store(stmts: &[ast::Stmt]) -> bool {
    stmts.iter().any(stmt_has_pointer_store)
}

fn stmt_has_pointer_store(stmt: &ast::Stmt) -> bool {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => expr_has_pointer_store(e),
        Stmt::VarDecl { init, vla_dim, .. } => {
            init.as_ref().is_some_and(expr_has_pointer_store)
                || vla_dim.as_ref().is_some_and(|vd| vd.exprs().any(expr_has_pointer_store))
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            expr_has_pointer_store(cond)
                || body_has_pointer_store(then_body)
                || else_body
                    .as_ref()
                    .is_some_and(|body| body_has_pointer_store(body))
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            expr_has_pointer_store(cond) || body_has_pointer_store(body)
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref().is_some_and(|s| stmt_has_pointer_store(s))
                || cond.as_ref().is_some_and(expr_has_pointer_store)
                || step.as_ref().is_some_and(expr_has_pointer_store)
                || body_has_pointer_store(body)
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            body_has_pointer_store(body)
        }
        Stmt::Label(_, inner) => stmt_has_pointer_store(inner),
        _ => false,
    }
}

fn expr_has_pointer_store(expr: &ast::Expr) -> bool {
    use ast::Expr;
    match expr {
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            lvalue_is_indirect(target)
                || expr_has_pointer_store(target)
                || expr_has_pointer_store(value)
        }
        Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand) => lvalue_is_indirect(operand) || expr_has_pointer_store(operand),
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => expr_has_pointer_store(operand),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            expr_has_pointer_store(lhs) || expr_has_pointer_store(rhs)
        }
        Expr::Call { args, .. } => args.iter().any(expr_has_pointer_store),
        Expr::CallIndirect { func_expr, args } => {
            expr_has_pointer_store(func_expr) || args.iter().any(expr_has_pointer_store)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_has_pointer_store(cond)
                || expr_has_pointer_store(then_expr)
                || expr_has_pointer_store(else_expr)
        }
        Expr::InitList(items) => items.iter().any(expr_has_pointer_store),
        Expr::DesignatedInit { value, .. } => expr_has_pointer_store(value),
        Expr::ArrayDesignator { index, value } => {
            expr_has_pointer_store(index) || expr_has_pointer_store(value)
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => false,
    }
}

fn lvalue_is_indirect(expr: &ast::Expr) -> bool {
    matches!(
        expr,
        ast::Expr::Deref(_) | ast::Expr::Arrow(..) | ast::Expr::Index(..)
    )
}

fn stmts_contain_call(stmts: &[ast::Stmt]) -> bool {
    stmts.iter().any(stmt_contains_call)
}

fn stmt_contains_call(stmt: &ast::Stmt) -> bool {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => expr_contains_call(e),
        Stmt::VarDecl { init, vla_dim, .. } => {
            init.as_ref().is_some_and(expr_contains_call)
                || vla_dim.as_ref().is_some_and(|vd| vd.exprs().any(expr_contains_call))
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            expr_contains_call(cond)
                || stmts_contain_call(then_body)
                || else_body
                    .as_ref()
                    .is_some_and(|body| stmts_contain_call(body))
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            expr_contains_call(cond) || stmts_contain_call(body)
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref().is_some_and(|s| stmt_contains_call(s))
                || cond.as_ref().is_some_and(expr_contains_call)
                || step.as_ref().is_some_and(expr_contains_call)
                || stmts_contain_call(body)
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            stmts_contain_call(body)
        }
        Stmt::Label(_, inner) => stmt_contains_call(inner),
        _ => false,
    }
}

fn stmt_mentions_lvalue(stmt: &ast::Stmt, target: &ast::Expr) -> bool {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => {
            expr_mentions_lvalue(e, target)
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            init.as_ref()
                .is_some_and(|e| expr_mentions_lvalue(e, target))
                || vla_dim.as_ref().is_some_and(|vd| vd.exprs().any(|e| expr_mentions_lvalue(e, target)))
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            expr_mentions_lvalue(cond, target)
                || stmts_mention_lvalue(then_body, target)
                || else_body
                    .as_ref()
                    .is_some_and(|body| stmts_mention_lvalue(body, target))
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            expr_mentions_lvalue(cond, target) || stmts_mention_lvalue(body, target)
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref()
                .is_some_and(|s| stmt_mentions_lvalue(s, target))
                || cond
                    .as_ref()
                    .is_some_and(|e| expr_mentions_lvalue(e, target))
                || step
                    .as_ref()
                    .is_some_and(|e| expr_mentions_lvalue(e, target))
                || stmts_mention_lvalue(body, target)
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            stmts_mention_lvalue(body, target)
        }
        Stmt::Label(_, inner) => stmt_mentions_lvalue(inner, target),
        _ => false,
    }
}

/// [`expr_mentions_lvalue`] for other modules.
pub(crate) fn expr_mentions_lvalue_pub(expr: &ast::Expr, target: &ast::Expr) -> bool {
    expr_mentions_lvalue(expr, target)
}

fn expr_mentions_lvalue(expr: &ast::Expr, target: &ast::Expr) -> bool {
    use ast::Expr;
    if expr == target {
        return true;
    }
    match expr {
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => expr_mentions_lvalue(operand, target),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            expr_mentions_lvalue(lhs, target) || expr_mentions_lvalue(rhs, target)
        }
        Expr::Call { args, .. } => args.iter().any(|arg| expr_mentions_lvalue(arg, target)),
        Expr::CallIndirect { func_expr, args } => {
            expr_mentions_lvalue(func_expr, target)
                || args.iter().any(|arg| expr_mentions_lvalue(arg, target))
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_mentions_lvalue(cond, target)
                || expr_mentions_lvalue(then_expr, target)
                || expr_mentions_lvalue(else_expr, target)
        }
        Expr::InitList(items) => items.iter().any(|item| expr_mentions_lvalue(item, target)),
        Expr::DesignatedInit { value, .. } => expr_mentions_lvalue(value, target),
        Expr::ArrayDesignator { index, value } => {
            expr_mentions_lvalue(index, target) || expr_mentions_lvalue(value, target)
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => false,
    }
}

fn fold_stmt_constants(stmt: &mut ast::Stmt, tu_functions: &HashSet<String>) {
    use ast::Stmt::*;
    match stmt {
        Return(Some(e)) | Expr(e) | CaseLabel(e) => fold_expr_constants(e, tu_functions),
        Return(None)
        | DefaultLabel
        | Break
        | Continue
        | Goto(_)
        | EnumDecl(_)
        | Typedef { .. } => {}
        VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                fold_expr_constants(e, tu_functions);
            }
            if let Some(v) = vla_dim {
                for e in v.exprs_mut() {
                    fold_expr_constants(e, tu_functions);
                }
            }
        }
        If {
            cond,
            then_body,
            else_body,
        } => {
            fold_expr_constants(cond, tu_functions);
            for s in then_body {
                fold_stmt_constants(s, tu_functions);
            }
            if let Some(body) = else_body {
                for s in body {
                    fold_stmt_constants(s, tu_functions);
                }
            }
        }
        While { cond, body } | DoWhile { cond, body } => {
            fold_expr_constants(cond, tu_functions);
            for s in body {
                fold_stmt_constants(s, tu_functions);
            }
        }
        For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(s) = init {
                fold_stmt_constants(s, tu_functions);
            }
            if let Some(e) = cond {
                fold_expr_constants(e, tu_functions);
            }
            if let Some(e) = step {
                fold_expr_constants(e, tu_functions);
            }
            for s in body {
                fold_stmt_constants(s, tu_functions);
            }
        }
        Block(body) | DeclGroup(body) => {
            for s in body {
                fold_stmt_constants(s, tu_functions);
            }
        }
        Switch { expr, body } => {
            fold_expr_constants(expr, tu_functions);
            for s in body {
                fold_stmt_constants(s, tu_functions);
            }
        }
        Label(_, inner) => fold_stmt_constants(inner, tu_functions),
    }
}

/// Fold what the lvalue `expr` computes from, leaving the object it
/// designates in place.
fn fold_lvalue_constants(expr: &mut ast::Expr, tu_functions: &HashSet<String>) {
    use ast::Expr::*;
    match expr {
        Index(base, idx) => {
            fold_expr_constants(base, tu_functions);
            fold_expr_constants(idx, tu_functions);
        }
        Member(base, _) => fold_lvalue_constants(base, tu_functions),
        _ => fold_expr_constants(expr, tu_functions),
    }
}

fn fold_expr_constants(expr: &mut ast::Expr, tu_functions: &HashSet<String>) {
    use ast::Expr::*;
    match expr {
        // `&E` needs E's address, so E must not be replaced by its
        // value: folding `"hello"[2]` to `'l'` turned `&"hello"[2]` into
        // `&'l'`, and `const char *off = &"hello"[2];` came out a null
        // pointer.  The subscript is a value and is still worth folding;
        // the lvalue it indexes is not.
        // So do an assignment and `++` or `--`: `"ab"[0] = 1` stores
        // into the literal (undefined, but no constraint is broken).
        AddrOf(operand) | PreInc(operand) | PreDec(operand) | PostInc(operand) | PostDec(operand) => {
            fold_lvalue_constants(operand, tu_functions);
            return;
        }
        Assign { target, value } | CompoundAssign { target, value, .. } => {
            fold_lvalue_constants(target, tu_functions);
            fold_expr_constants(value, tu_functions);
            return;
        }
        Unary { operand, .. } | Deref(operand) | Cast(_, operand) => fold_expr_constants(operand, tu_functions),
        Binary { lhs, rhs, .. } | Index(lhs, rhs) | Comma(lhs, rhs) => {
            fold_expr_constants(lhs, tu_functions);
            fold_expr_constants(rhs, tu_functions);
        }
        Call { args, .. } => {
            for a in args {
                fold_expr_constants(a, tu_functions);
            }
        }
        CallIndirect { func_expr, args } => {
            fold_expr_constants(func_expr, tu_functions);
            for a in args {
                fold_expr_constants(a, tu_functions);
            }
        }
        Member(base, _) | Arrow(base, _) => fold_expr_constants(base, tu_functions),
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            fold_expr_constants(cond, tu_functions);
            fold_expr_constants(then_expr, tu_functions);
            fold_expr_constants(else_expr, tu_functions);
        }
        InitList(items) => {
            for e in items {
                fold_expr_constants(e, tu_functions);
            }
        }
        DesignatedInit { value, .. } => fold_expr_constants(value, tu_functions),
        ArrayDesignator { index, value } => {
            fold_expr_constants(index, tu_functions);
            fold_expr_constants(value, tu_functions);
        }
        Sizeof(_) => {}
        IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_) | CharLit(_)
        | Ident(_) => {}
    }

    if let Some(value) = fold_const_stdlib_int_call(expr, tu_functions) {
        *expr = ast::Expr::IntLit(value, crate::token::IntSuffix::None);
        return;
    }

    if let Some(value) = fold_const_string_literal_index(expr) {
        *expr = ast::Expr::IntLit(value, crate::token::IntSuffix::None);
        return;
    }

    if let Some(value) = fold_const_memchr_literal_null_compare(expr) {
        *expr = ast::Expr::IntLit(value, crate::token::IntSuffix::None);
        return;
    }

    if matches!(expr, ast::Expr::IntLit(..)) {
        return;
    }

    if preserves_suffixed_int_type_context(expr) {
        return;
    }
    if preserves_signed_long_long_negative_cast(expr) {
        return;
    }

    if let Some(v) = eval_const_int_expr(expr) {
        let suffix = folded_int_suffix_for_expr(expr);
        *expr = ast::Expr::IntLit(normalized_folded_int(expr, v), suffix);
        return;
    }

    if let ast::Expr::Binary { op, lhs, rhs } = expr {
        match op {
            ast::BinaryOp::LogOr
                if eval_const_int_expr(rhs) == Some(0) && expr_is_boolean_value(lhs) =>
            {
                *expr = (**lhs).clone();
            }
            ast::BinaryOp::LogOr
                if eval_const_int_expr(rhs).is_some_and(|v| v != 0)
                    && expr_side_effect_free(lhs) =>
            {
                *expr = ast::Expr::IntLit(1, crate::token::IntSuffix::None);
            }
            ast::BinaryOp::LogOr if eval_const_int_expr(rhs).is_some_and(|v| v != 0) => {
                *expr = ast::Expr::Comma(
                    Box::new((**lhs).clone()),
                    Box::new(ast::Expr::IntLit(1, crate::token::IntSuffix::None)),
                );
            }
            ast::BinaryOp::LogOr if eval_const_int_expr(lhs).is_some_and(|v| v != 0) => {
                *expr = ast::Expr::IntLit(1, crate::token::IntSuffix::None);
            }
            ast::BinaryOp::LogAnd
                if eval_const_int_expr(rhs).is_some_and(|v| v != 0)
                    && expr_is_boolean_value(lhs) =>
            {
                *expr = (**lhs).clone();
            }
            ast::BinaryOp::LogAnd
                if eval_const_int_expr(rhs) == Some(0) && expr_side_effect_free(lhs) =>
            {
                *expr = ast::Expr::IntLit(0, crate::token::IntSuffix::None);
            }
            ast::BinaryOp::LogAnd if eval_const_int_expr(rhs) == Some(0) => {
                *expr = ast::Expr::Comma(
                    Box::new((**lhs).clone()),
                    Box::new(ast::Expr::IntLit(0, crate::token::IntSuffix::None)),
                );
            }
            ast::BinaryOp::LogAnd if eval_const_int_expr(lhs) == Some(0) => {
                *expr = ast::Expr::IntLit(0, crate::token::IntSuffix::None);
            }
            _ => {}
        }
    }
    if let ast::Expr::Ternary {
        cond,
        then_expr,
        else_expr,
    } = expr
    {
        if let Some(v) = eval_const_int_expr(cond) {
            // C99 6.5.15p5: a conditional with two arithmetic arms has the
            // type the usual arithmetic conversions give them, whichever arm
            // is evaluated.  Dropping the untaken arm loses that conversion:
            // `1 ? 1U : 1LL` is a signed `long long`, and keeping the bare
            // `1U` made everything downstream treat it as unsigned.
            let chosen: &ast::Expr = if v != 0 { then_expr } else { else_expr };
            let common = match (
                const_int_expr_type(then_expr),
                const_int_expr_type(else_expr),
            ) {
                (Some(t), Some(e)) if t.is_integer() && e.is_integer() => Some(
                    types::Type::usual_arithmetic_conversion(
                        &t.integer_promoted(),
                        &e.integer_promoted(),
                    ),
                ),
                _ => None,
            };
            *expr = match (common, const_int_expr_type(chosen)) {
                (Some(common), Some(chosen_ty)) if common != chosen_ty => {
                    ast::Expr::Cast(common, Box::new(chosen.clone()))
                }
                _ => chosen.clone(),
            };
        }
    }
    simplify_absorbed_boolean(expr);
}

/// Environment for walking a declared type down to its members.
struct InitTypeEnv {
    typedefs: HashMap<String, types::Type>,
    tags: HashMap<String, Vec<(String, types::Type)>>,
    /// The objects in scope, innermost last, and the unit's functions'
    /// return types: what an initializer item names.
    scope: Vec<(String, types::Type)>,
    returns: HashMap<String, types::Type>,
}

impl InitTypeEnv {
    fn resolve<'a>(&'a self, ty: &'a types::Type) -> &'a types::Type {
        match ty {
            types::Type::Const(inner) | types::Type::Volatile(inner) | types::Type::Restrict(inner) => self.resolve(inner),
            types::Type::Typedef(name) => match self.typedefs.get(name) {
                Some(target) => self.resolve(target),
                None => ty,
            },
            _ => ty,
        }
    }

    /// The member list of a struct or union, following a tag-only
    /// reference into the unit's definitions.
    fn fields<'a>(&'a self, ty: &'a types::Type) -> Option<&'a [(String, types::Type)]> {
        match self.resolve(ty) {
            types::Type::Struct { name, fields, .. } | types::Type::Union { name, fields, .. } => {
                if fields.is_empty() {
                    let tag = name.as_deref()?;
                    Some(self.tags.get(tag)?.as_slice())
                } else {
                    Some(fields.as_slice())
                }
            }
            _ => None,
        }
    }

    /// The members a positional initializer reaches, in order: an
    /// unnamed bit-field is none (C99 6.7.8p9), and a union has its first.
    fn positional_members<'a>(&'a self, ty: &'a types::Type) -> Option<Vec<&'a (String, types::Type)>> {
        let named = self.fields(ty)?.iter().filter(|(n, t)| {
            !(n.starts_with("__anon") && matches!(self.resolve(t), types::Type::Bitfield(..)))
        });
        Some(match self.resolve(ty) {
            types::Type::Union { .. } => named.take(1).collect(),
            _ => named.collect(),
        })
    }

    /// How many items from the front of the flat list `items` initialize
    /// one `ty` whose braces are elided (C99 6.7.8p20), or None where
    /// this pass cannot see the type's members.
    /// The list is `first` and then `rest`.
    fn elided_items(&self, ty: &types::Type, first: &ast::Expr, rest: &[ast::Expr]) -> Option<usize> {
        let item = |k: usize| if k == 0 { Some(first) } else { rest.get(k - 1) };
        let mut at = 0;
        self.walk_elided(ty, &item, rest.len() + 1, &mut at)?;
        Some(at)
    }

    fn walk_elided<'e>(
        &self,
        ty: &types::Type,
        items: &dyn Fn(usize) -> Option<&'e ast::Expr>,
        len: usize,
        at: &mut usize,
    ) -> Option<()> {
        let subs: Vec<&types::Type> = match self.resolve(ty) {
            types::Type::Array(elem, Some(n)) => vec![elem.as_ref(); (*n).min(len - *at)],
            types::Type::Array(_, None) => return None,
            types::Type::Struct { .. } | types::Type::Union { .. } => {
                self.positional_members(ty)?.into_iter().map(|(_, t)| t).collect()
            }
            _ => {
                *at += 1;
                return Some(());
            }
        };
        for sub in subs {
            // A designator ends the run: it names a subobject of the
            // list the run stands in.
            let Some(item) = items(*at).filter(|e| !is_designator(e)) else { break };
            if self.is_aggregate(sub) && !self.fills_whole(item, sub) {
                self.walk_elided(sub, items, len, at)?;
            } else {
                *at += 1;
            }
        }
        Some(())
    }

    /// Whether `item` initializes the aggregate `slot` by itself: a brace
    /// list, a string for a character array (C99 6.7.8p14, p15), or a
    /// value of the slot's own structure or union type (p13).
    fn fills_whole(&self, item: &ast::Expr, slot: &types::Type) -> bool {
        let elem = match self.resolve(slot) {
            types::Type::Array(elem, _) => Some(self.resolve(elem)),
            _ => None,
        };
        let narrow = |t: &types::Type| match t {
            types::Type::Char { .. } => true,
            types::Type::Unsigned(b) => matches!(b.as_ref(), types::Type::Char { .. }),
            _ => false,
        };
        match item {
            ast::Expr::InitList(_) => true,
            ast::Expr::StringLit(_) => elem.is_some_and(narrow),
            ast::Expr::WideStringLit(_) => elem.is_some_and(|t| t.is_integer() && !narrow(t)),
            _ => self.initializes_whole(item, slot),
        }
    }

    fn is_aggregate(&self, ty: &types::Type) -> bool {
        matches!(
            self.resolve(ty),
            types::Type::Array(..) | types::Type::Struct { .. } | types::Type::Union { .. }
        )
    }

    /// The type of the subobject `step` names in `ty`.
    fn step_type(&self, ty: &types::Type, step: &InitStep) -> Option<types::Type> {
        match (self.resolve(ty), step) {
            (types::Type::Array(elem, n), InitStep::Element(k)) => {
                (*k >= 0 && n.is_none_or(|n| (*k as usize) < n)).then(|| (**elem).clone())
            }
            (types::Type::Struct { .. } | types::Type::Union { .. }, InitStep::Member(name)) => {
                self.fields(ty)?.iter().find(|(n, _)| n == name).map(|(_, t)| t.clone())
            }
            _ => None,
        }
    }

    /// The subobject of `ty` a positional initializer reaches first.
    fn first_step(&self, ty: &types::Type) -> Option<InitStep> {
        match self.resolve(ty) {
            types::Type::Array(_, n) => (*n != Some(0)).then_some(InitStep::Element(0)),
            types::Type::Struct { .. } | types::Type::Union { .. } => {
                self.positional_members(ty)?.first().map(|(n, _)| InitStep::Member(n.clone()))
            }
            _ => None,
        }
    }

    /// The subobject of `ty` that follows `step` in declaration order, or
    /// None past the last: a union's one member is all it initializes.
    fn next_step(&self, ty: &types::Type, step: &InitStep) -> Option<InitStep> {
        match (self.resolve(ty), step) {
            (types::Type::Array(_, n), InitStep::Element(k)) => {
                let k = k + 1;
                n.is_none_or(|n| (k as usize) < n).then_some(InitStep::Element(k))
            }
            (types::Type::Struct { .. }, InitStep::Member(name)) => {
                let members = self.positional_members(ty)?;
                let at = members.iter().position(|(n, _)| n == name)?;
                members.get(at + 1).map(|(n, _)| InitStep::Member(n.clone()))
            }
            _ => None,
        }
    }

    /// The type of an initializer item, as far as the forms that name an
    /// object or a call give it.
    fn item_type(&self, e: &ast::Expr) -> Option<types::Type> {
        use ast::Expr;
        let member = |base: &types::Type, field: &str| {
            self.fields(base)?.iter().find(|(n, _)| n == field).map(|(_, t)| t.clone())
        };
        let pointee = |t: types::Type| match self.resolve(&t) {
            types::Type::Pointer(inner) | types::Type::Array(inner, _) => Some((**inner).clone()),
            _ => None,
        };
        match e {
            Expr::Ident(n) => self.scope.iter().rev().find(|(s, _)| s == n).map(|(_, t)| t.clone()),
            Expr::Member(b, f) => member(&self.item_type(b)?, f),
            Expr::Arrow(b, f) => member(&pointee(self.item_type(b)?)?, f),
            Expr::Index(a, _) | Expr::Deref(a) => pointee(self.item_type(a)?),
            Expr::Cast(t, _) => Some(t.clone()),
            Expr::Call { name, .. } => self.returns.get(name).cloned(),
            Expr::Comma(_, b) | Expr::Ternary { then_expr: b, .. } | Expr::Assign { target: b, .. } => {
                self.item_type(b)
            }
            _ => None,
        }
    }

    /// Whether `e` is a struct or union value of `slot`'s type: it
    /// initializes the slot whole (C99 6.7.8p13), it is no elided list.
    fn initializes_whole(&self, e: &ast::Expr, slot: &types::Type) -> bool {
        let Some(t) = self.item_type(e) else {
            return false;
        };
        match (self.resolve(&t), self.resolve(slot)) {
            (
                types::Type::Struct { name: a, fields: fa, .. },
                types::Type::Struct { name: b, fields: fb, .. },
            )
            | (
                types::Type::Union { name: a, fields: fa, .. },
                types::Type::Union { name: b, fields: fb, .. },
            ) => match (a, b) {
                (Some(a), Some(b)) => a == b,
                _ => fa == fb,
            },
            _ => false,
        }
    }
}

/// One designator: a member of a structure or union, or an array element.
#[derive(Clone)]
enum InitStep {
    Member(String),
    Element(i64),
}

/// Where a designated initializer puts its value, inside the object of
/// type `types[0]`: `steps[j]` applies to `types[j]` and names a subobject
/// of type `types[j + 1]`.
struct InitPath {
    steps: Vec<InitStep>,
    types: Vec<types::Type>,
}

impl InitPath {
    /// The designators of `item` and the value they lead to, or None for a
    /// positional item or an index this pass cannot evaluate.
    fn of(item: &ast::Expr, ty: &types::Type, env: &InitTypeEnv) -> Option<(InitPath, ast::Expr)> {
        let mut path = InitPath { steps: Vec::new(), types: vec![ty.clone()] };
        let mut at = item;
        loop {
            let step = match at {
                ast::Expr::DesignatedInit { field, value } => {
                    at = value;
                    InitStep::Member(field.clone())
                }
                ast::Expr::ArrayDesignator { index, value } => {
                    at = value;
                    InitStep::Element(eval_const_int_expr(index)?)
                }
                _ => break,
            };
            path.push(step, env)?;
        }
        (!path.steps.is_empty()).then(|| (path, at.clone()))
    }

    fn push(&mut self, step: InitStep, env: &InitTypeEnv) -> Option<()> {
        let ty = env.step_type(self.types.last()?, &step)?;
        self.steps.push(step);
        self.types.push(ty);
        Some(())
    }

    /// Go down to the first scalar while `value` cannot initialize the
    /// subobject the path names whole: its braces are elided (C99 6.7.8p20).
    fn descend(&mut self, value: &ast::Expr, env: &InitTypeEnv) -> Option<()> {
        while env.is_aggregate(self.types.last()?) && !env.fills_whole(value, self.types.last()?) {
            let step = env.first_step(self.types.last()?)?;
            self.push(step, env)?;
        }
        Some(())
    }

    /// Move to the subobject that follows, in the order positional
    /// initializers fill them; false past the end of the whole object.
    fn advance(&mut self, env: &InitTypeEnv) -> Option<bool> {
        while let Some(step) = self.steps.pop() {
            self.types.pop();
            let parent = self.types.last()?;
            if let Some(next) = env.next_step(parent, &step) {
                self.push(next, env)?;
                return Some(true);
            }
        }
        Some(false)
    }

    /// The designated initializer that puts `value` where the path leads.
    fn designate(&self, value: ast::Expr) -> ast::Expr {
        self.steps.iter().rev().fold(value, |value, step| match step {
            InitStep::Member(field) => ast::Expr::DesignatedInit { field: field.clone(), value: Box::new(value) },
            InitStep::Element(k) => ast::Expr::ArrayDesignator {
                index: Box::new(ast::Expr::IntLit(*k, crate::token::IntSuffix::None)),
                value: Box::new(value),
            },
        })
    }
}

/// C99 6.7.9p17: an aggregate member or element that is not itself given
/// a brace list takes as many of the following initializers as it needs.
///
/// selcc read one initializer per member instead, so
/// `struct { unsigned a; unsigned b[2]; unsigned c; } g = {1, 2, 3, 4}`
/// was rejected as "too many positional initializers" and a shorter list
/// silently lost its tail.  Rewriting the list here rather than in the
/// data emitter keeps the AST the one thing every later pass agrees on:
/// the folders that answer `g.c` from its initializer index the list
/// positionally, and would otherwise read the member one slot off.
/// A float classification builtin of an argument certainly a float, in
/// the C of the math.h macro it replaces, before the AST passes see a
/// call there: they weigh a call, and the macros made none.  An argument
/// whose type is not plain here stays a call for lowering to answer.
/// A function declared `static` and used outside `sizeof` is defined in
/// the unit (C99 6.9p3).
fn check_static_functions_defined(unit: &mut ast::TranslationUnit) -> Result<()> {
    let undefined: HashSet<String> = unit
        .globals
        .iter()
        .filter(|g| g.is_static && unit.declared_functions.contains(&g.name))
        .map(|g| g.name.clone())
        .filter(|n| !unit.functions.iter().any(|f| &f.name == n))
        .collect();
    if undefined.is_empty() {
        return Ok(());
    }
    let mut used: Option<String> = None;
    let mut note = |e: &mut ast::Expr| {
        if let ast::Expr::Ident(n) | ast::Expr::Call { name: n, .. } = e {
            if used.is_none() && undefined.contains(n) {
                used = Some(n.clone());
            }
        }
    };
    for f in &mut unit.functions {
        source_forms_stmts(&mut f.body, &mut note);
    }
    for g in &mut unit.globals {
        if let Some(e) = &mut g.init {
            source_forms(e, &mut note);
        }
    }
    match used {
        Some(n) => Err(crate::error::Error::Compile { msg: format!("`{n}`, a static function, used but never defined (C99 6.9p3)") }),
        None => Ok(()),
    }
}

/// `+x` as `x`.
fn drop_unary_plus(e: &mut ast::Expr) {
    while let ast::Expr::Unary { op: ast::UnaryOp::Plus, operand } = e {
        *e = std::mem::replace(operand.as_mut(), ast::Expr::IntLit(0, crate::token::IntSuffix::None));
    }
}

fn source_forms_stmts(stmts: &mut [ast::Stmt], f: &mut dyn FnMut(&mut ast::Expr)) {
    for s in stmts {
        source_forms_stmt(s, f);
    }
}

fn source_forms_stmt(stmt: &mut ast::Stmt, f: &mut dyn FnMut(&mut ast::Expr)) {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => source_forms(e, f),
        Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                source_forms(e, f);
            }
            if let Some(v) = vla_dim {
                v.exprs_mut().for_each(|e| source_forms(e, f));
            }
        }
        Stmt::Typedef { vla_dim: Some(v), .. } => v.exprs_mut().for_each(|e| source_forms(e, f)),
        Stmt::If { cond, then_body, else_body } => {
            source_forms(cond, f);
            source_forms_stmts(then_body, f);
            if let Some(b) = else_body {
                source_forms_stmts(b, f);
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { body, cond } => {
            source_forms(cond, f);
            source_forms_stmts(body, f);
        }
        Stmt::For { init, cond, step, body } => {
            if let Some(i) = init {
                source_forms_stmt(i, f);
            }
            if let Some(e) = cond {
                source_forms(e, f);
            }
            if let Some(e) = step {
                source_forms(e, f);
            }
            source_forms_stmts(body, f);
        }
        Stmt::Switch { expr, body } => {
            source_forms(expr, f);
            source_forms_stmts(body, f);
        }
        Stmt::Block(b) | Stmt::DeclGroup(b) => source_forms_stmts(b, f),
        Stmt::Label(_, inner) => source_forms_stmt(inner, f),
        _ => {}
    }
}

/// `f` applied to `e` and every expression in it, outermost first, but
/// not under `sizeof`, which reads only the type.
fn source_forms(e: &mut ast::Expr, f: &mut dyn FnMut(&mut ast::Expr)) {
    use ast::Expr;
    if matches!(e, Expr::Sizeof(_)) {
        return;
    }
    f(e);
    match e {
        Expr::Unary { operand: a, .. }
        | Expr::Deref(a)
        | Expr::AddrOf(a)
        | Expr::Member(a, _)
        | Expr::Arrow(a, _)
        | Expr::Cast(_, a)
        | Expr::PreInc(a)
        | Expr::PreDec(a)
        | Expr::PostInc(a)
        | Expr::PostDec(a)
        | Expr::DesignatedInit { value: a, .. } => source_forms(a, f),
        Expr::Binary { lhs: a, rhs: b, .. }
        | Expr::Assign { target: a, value: b }
        | Expr::CompoundAssign { target: a, value: b, .. }
        | Expr::Index(a, b)
        | Expr::Comma(a, b)
        | Expr::ArrayDesignator { index: a, value: b } => {
            source_forms(a, f);
            source_forms(b, f);
        }
        Expr::Ternary { cond, then_expr, else_expr } => {
            source_forms(cond, f);
            source_forms(then_expr, f);
            source_forms(else_expr, f);
        }
        Expr::Call { args, .. } | Expr::InitList(args) => args.iter_mut().for_each(|a| source_forms(a, f)),
        Expr::CallIndirect { func_expr, args } => {
            source_forms(func_expr, f);
            args.iter_mut().for_each(|a| source_forms(a, f));
        }
        _ => {}
    }
}

fn float_classification_as_macros(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let file: std::rc::Rc<HashMap<String, types::Type>> = std::rc::Rc::new(
        unit.globals.iter().filter(|g| !unit.declared_functions.contains(&g.name)).map(|g| (g.name.clone(), g.ty.clone())).collect(),
    );
    for f in &mut unit.functions {
        let mut scopes = vec![file.clone(), std::rc::Rc::new(f.params.iter().cloned().collect::<HashMap<_, _>>())];
        float_class_stmts(&mut f.body, &mut scopes, &typedefs);
    }
}

/// The names in scope, innermost last; the file's shared by every
/// function, not copied for each.
type FloatScopes = Vec<std::rc::Rc<HashMap<String, types::Type>>>;

fn float_class_stmts(stmts: &mut [ast::Stmt], scopes: &mut FloatScopes, typedefs: &HashMap<String, types::Type>) {
    for s in stmts {
        float_class_stmt(s, scopes, typedefs);
    }
}

fn float_class_scoped(stmts: &mut [ast::Stmt], scopes: &mut FloatScopes, typedefs: &HashMap<String, types::Type>) {
    scopes.push(std::rc::Rc::default());
    float_class_stmts(stmts, scopes, typedefs);
    scopes.pop();
}

fn float_class_stmt(stmt: &mut ast::Stmt, scopes: &mut FloatScopes, typedefs: &HashMap<String, types::Type>) {
    use ast::Stmt;
    let e = |x: &mut ast::Expr, scopes: &FloatScopes| float_class_expr_rewrite(x, scopes, typedefs);
    match stmt {
        Stmt::Return(Some(x)) | Stmt::Expr(x) | Stmt::CaseLabel(x) => e(x, scopes),
        Stmt::VarDecl { name, ty, init, vla_dim, .. } => {
            if let Some(v) = vla_dim {
                for x in v.exprs_mut() {
                    e(x, scopes);
                }
            }
            if let Some(x) = init {
                e(x, scopes);
            }
            if let Some(scope) = scopes.last_mut() {
                std::rc::Rc::make_mut(scope).insert(name.clone(), ty.clone());
            }
        }
        Stmt::If { cond, then_body, else_body } => {
            e(cond, scopes);
            float_class_scoped(then_body, scopes, typedefs);
            if let Some(b) = else_body {
                float_class_scoped(b, scopes, typedefs);
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            e(cond, scopes);
            float_class_scoped(body, scopes, typedefs);
        }
        Stmt::For { init, cond, step, body } => {
            scopes.push(std::rc::Rc::default());
            if let Some(i) = init {
                float_class_stmt(i, scopes, typedefs);
            }
            if let Some(c) = cond {
                float_class_expr_rewrite(c, scopes, typedefs);
            }
            if let Some(st) = step {
                float_class_expr_rewrite(st, scopes, typedefs);
            }
            float_class_scoped(body, scopes, typedefs);
            scopes.pop();
        }
        Stmt::Block(b) => float_class_scoped(b, scopes, typedefs),
        Stmt::DeclGroup(b) => float_class_stmts(b, scopes, typedefs),
        Stmt::Switch { expr, body } => {
            e(expr, scopes);
            float_class_scoped(body, scopes, typedefs);
        }
        Stmt::Label(_, inner) => float_class_stmt(inner, scopes, typedefs),
        Stmt::Typedef { vla_dim: Some(v), .. } => {
            for x in v.exprs_mut() {
                e(x, scopes);
            }
        }
        Stmt::Return(None)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. }
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_) => {}
    }
}

/// Whether `x` has type float for certain: a float object, a float
/// constant or cast, or float arithmetic of those.
fn certainly_float(x: &ast::Expr, scopes: &FloatScopes, typedefs: &HashMap<String, types::Type>) -> bool {
    use ast::Expr;
    let is_float = |t: &types::Type| {
        let mut t = t.unqualified().clone();
        while let types::Type::Typedef(n) = &t {
            match typedefs.get(n) {
                Some(r) => t = r.unqualified().clone(),
                None => return false,
            }
        }
        matches!(t, types::Type::Float)
    };
    match x {
        Expr::FloatLit(_) => true,
        Expr::Cast(t, _) => is_float(t),
        Expr::Ident(n) => scopes.iter().rev().find_map(|s| s.get(n)).is_some_and(is_float),
        Expr::Unary { op: ast::UnaryOp::Neg, operand } => certainly_float(operand, scopes, typedefs),
        Expr::Binary { op: ast::BinaryOp::Add | ast::BinaryOp::Sub | ast::BinaryOp::Mul | ast::BinaryOp::Div, lhs, rhs } => {
            certainly_float(lhs, scopes, typedefs) && certainly_float(rhs, scopes, typedefs)
        }
        _ => false,
    }
}

fn float_class_expr_rewrite(x: &mut ast::Expr, scopes: &FloatScopes, typedefs: &HashMap<String, types::Type>) {
    use ast::Expr;
    let r = |x: &mut Expr| float_class_expr_rewrite(x, scopes, typedefs);
    match x {
        Expr::Call { name, args } => {
            for a in args.iter_mut() {
                r(a);
            }
            let Some(base) = name.strip_prefix("__builtin_") else { return };
            // `isnanf` converts its argument to float; plain `isnan`
            // tests it in its own type.
            let which = match base.strip_suffix('f') {
                Some(w) if matches!(w, "isnan" | "isinf" | "isfinite" | "isnormal" | "signbit") => Some(w),
                _ if matches!(base, "isnan" | "isinf" | "isfinite" | "isnormal" | "signbit")
                    && args.len() == 1
                    && certainly_float(&args[0], scopes, typedefs) =>
                {
                    Some(base)
                }
                _ => None,
            };
            if let (Some(which), [arg]) = (which, args.as_slice()) {
                if let Some(c) = crate::lower::float_class_c(which, arg) {
                    *x = c;
                }
            }
        }
        Expr::Unary { operand: a, .. }
        | Expr::Deref(a)
        | Expr::AddrOf(a)
        | Expr::Member(a, _)
        | Expr::Arrow(a, _)
        | Expr::Cast(_, a)
        | Expr::PreInc(a)
        | Expr::PreDec(a)
        | Expr::PostInc(a)
        | Expr::PostDec(a) => r(a),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            r(lhs);
            r(rhs);
        }
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            r(target);
            r(value);
        }
        Expr::CallIndirect { func_expr, args } => {
            r(func_expr);
            for a in args {
                r(a);
            }
        }
        Expr::Ternary { cond, then_expr, else_expr } => {
            r(cond);
            r(then_expr);
            r(else_expr);
        }
        Expr::InitList(items) => {
            for i in items {
                r(i);
            }
        }
        Expr::DesignatedInit { value, .. } => r(value),
        Expr::ArrayDesignator { index, value } => {
            r(index);
            r(value);
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

fn normalize_elided_initializers(unit: &mut ast::TranslationUnit) -> Result<()> {
    let mut env = InitTypeEnv {
        typedefs: unit.typedefs.iter().cloned().collect(),
        tags: unit.struct_defs.iter().cloned().collect(),
        scope: unit.globals.iter().map(|g| (g.name.clone(), g.ty.clone())).collect(),
        returns: unit.functions.iter().map(|f| (f.name.clone(), f.return_type.clone())).collect(),
    };
    for global in &mut unit.globals {
        if let Some(init) = &mut global.init {
            normalize_compound_literals(init, &env)?;
            normalize_elided_init_expr(init, &global.ty, &env)?;
            settle_union_members(init, &global.ty, &env);
            size_by_initializer(&mut global.ty, init);
        }
    }
    let file_tags = env.tags.clone();
    for f in &mut unit.functions {
        let mark = env.scope.len();
        env.scope.extend(f.params.iter().cloned());
        // The structures the body defines, each tag a name of its own.
        collect_const_scalar_local_struct_defs(&f.body, &mut env.tags);
        normalize_elided_initializers_in_stmts(&mut f.body, &mut env)?;
        env.tags.clone_from(&file_tags);
        env.scope.truncate(mark);
    }
    Ok(())
}

fn normalize_elided_initializers_in_stmts(stmts: &mut [ast::Stmt], env: &mut InitTypeEnv) -> Result<()> {
    use ast::Stmt;
    let mark = env.scope.len();
    // The block's typedef names, each with what it hid, for its end.
    let mut hidden: Vec<(String, Option<types::Type>)> = Vec::new();
    for stmt in stmts {
        match stmt {
            Stmt::VarDecl { name, ty, init, is_static, .. } => {
                normalize_local_init(ty, init.as_mut(), *is_static, env)?;
                env.scope.push((name.clone(), ty.clone()));
            }
            Stmt::Typedef { name, ty, .. } => {
                hidden.push((name.clone(), env.typedefs.insert(name.clone(), ty.clone())));
            }
            // `struct s a = {1, 2, 3}, b = {4, 5, 6};`: each declarator's
            // initializer elides braces as a lone declaration's does.
            Stmt::DeclGroup(decls) => {
                for d in decls.iter_mut() {
                    match d {
                        Stmt::VarDecl { name, ty, init, is_static, .. } => {
                            normalize_local_init(ty, init.as_mut(), *is_static, env)?;
                            env.scope.push((name.clone(), ty.clone()));
                        }
                        Stmt::Typedef { name, ty, .. } => {
                            hidden.push((name.clone(), env.typedefs.insert(name.clone(), ty.clone())));
                        }
                        _ => {}
                    }
                }
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                normalize_compound_literals(cond, env)?;
                normalize_elided_initializers_in_stmts(then_body, env)?;
                if let Some(body) = else_body {
                    normalize_elided_initializers_in_stmts(body, env)?;
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } | Stmt::Switch { expr: cond, body } => {
                normalize_compound_literals(cond, env)?;
                normalize_elided_initializers_in_stmts(body, env)?;
            }
            Stmt::For { init, cond, step, body } => {
                let mark = env.scope.len();
                if let Some(init) = init {
                    normalize_elided_initializers_in_stmts(std::slice::from_mut(init.as_mut()), env)?;
                    if let Stmt::VarDecl { name, ty, .. } = init.as_ref() {
                        env.scope.push((name.clone(), ty.clone()));
                    }
                }
                for e in [cond, step].into_iter().flatten() {
                    normalize_compound_literals(e, env)?;
                }
                normalize_elided_initializers_in_stmts(body, env)?;
                env.scope.truncate(mark);
            }
            Stmt::Block(body) => {
                normalize_elided_initializers_in_stmts(body, env)?;
            }
            Stmt::Label(_, inner) => {
                normalize_elided_initializers_in_stmts(std::slice::from_mut(inner), env)?;
            }
            Stmt::Expr(e) | Stmt::Return(Some(e)) => normalize_compound_literals(e, env)?,
            _ => {}
        }
    }
    for (name, old) in hidden.into_iter().rev() {
        match old {
            Some(ty) => env.typedefs.insert(name, ty),
            None => env.typedefs.remove(&name),
        };
    }
    env.scope.truncate(mark);
    Ok(())
}

/// A block-scope object's initializer, grouped by the braces it elides
/// and sizing an array of unknown size.
fn normalize_local_init(ty: &mut types::Type, init: Option<&mut ast::Expr>, is_static: bool, env: &InitTypeEnv) -> Result<()> {
    let Some(init) = init else { return Ok(()) };
    normalize_compound_literals(init, env)?;
    normalize_elided_init_expr(init, ty, env)?;
    settle_union_members(init, ty, env);
    size_by_initializer(ty, init);
    if !is_static {
        expand_wide_string_inits(init, ty, env);
    }
    Ok(())
}

/// Give every compound literal in `x` the brace elision a declaration's
/// initializer gets (C99 6.5.2.5p3, 6.7.8p20).
fn normalize_compound_literals(x: &mut ast::Expr, env: &InitTypeEnv) -> Result<()> {
    use ast::Expr;
    match x {
        Expr::Cast(ty, init) if matches!(init.as_ref(), Expr::InitList(_)) => {
            normalize_compound_literals(init, env)?;
            normalize_elided_init_expr(init, ty, env)?;
            settle_union_members(init, ty, env);
            size_by_initializer(ty, init);
            expand_wide_string_inits(init, ty, env);
        }
        Expr::Call { args, .. } => {
            for a in args.iter_mut() {
                normalize_compound_literals(a, env)?;
            }
        }
        Expr::Unary { operand: a, .. }
        | Expr::Deref(a)
        | Expr::AddrOf(a)
        | Expr::Member(a, _)
        | Expr::Arrow(a, _)
        | Expr::Cast(_, a)
        | Expr::PreInc(a)
        | Expr::PreDec(a)
        | Expr::PostInc(a)
        | Expr::PostDec(a)
        | Expr::DesignatedInit { value: a, .. } => normalize_compound_literals(a, env)?,
        Expr::Binary { lhs, rhs, .. }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs)
        | Expr::Assign { target: lhs, value: rhs }
        | Expr::CompoundAssign { target: lhs, value: rhs, .. }
        | Expr::ArrayDesignator { index: lhs, value: rhs } => {
            normalize_compound_literals(lhs, env)?;
            normalize_compound_literals(rhs, env)?;
        }
        Expr::CallIndirect { func_expr, args } => {
            normalize_compound_literals(func_expr, env)?;
            for a in args.iter_mut() {
                normalize_compound_literals(a, env)?;
            }
        }
        Expr::Ternary { cond, then_expr, else_expr } => {
            normalize_compound_literals(cond, env)?;
            normalize_compound_literals(then_expr, env)?;
            normalize_compound_literals(else_expr, env)?;
        }
        Expr::InitList(items) => {
            for i in items.iter_mut() {
                normalize_compound_literals(i, env)?;
            }
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
    Ok(())
}

/// Rewrite one initializer in place so every aggregate slot holds its own
/// brace list.
/// An array of unknown size the parser left for brace elision to group
/// (`Parser::sized_by_list`) takes its size from the grouped list.
fn size_by_initializer(ty: &mut types::Type, init: &ast::Expr) {
    if let (types::Type::Array(elem, None), ast::Expr::InitList(items)) = (&*ty, init) {
        *ty = types::Type::Array(elem.clone(), Some(ast::init_list_len(items, eval_const_int_expr)));
    }
}

/// What one item of an initializer list initializes, by name or index.
#[derive(Clone, PartialEq)]
enum InitKey {
    Member(String),
    Index(i64),
}

/// Each wide string literal that initializes an array of `wchar_t` in
/// `init`, bare or in its own braces (C99 6.7.8p15), as the list of its
/// characters: an automatic object's initializer is stored item by item,
/// and the literal itself stored the address of its static copy.
fn expand_wide_string_inits(init: &mut ast::Expr, ty: &types::Type, env: &InitTypeEnv) {
    use ast::Expr;
    let wide = match init {
        Expr::WideStringLit(w) => Some(w.clone()),
        Expr::InitList(items) => match items.as_slice() {
            [Expr::WideStringLit(w)] => Some(w.clone()),
            _ => None,
        },
        _ => None,
    };
    if let Some(w) = wide.filter(|_| env.fills_whole(&Expr::WideStringLit(Vec::new()), ty)) {
        *init = Expr::InitList(w.iter().map(|&c| Expr::IntLit(i64::from(c), crate::token::IntSuffix::None)).collect());
        return;
    }
    let Expr::InitList(items) = init else { return };
    let mut step = env.first_step(ty);
    for item in items.iter_mut() {
        let (at, value) = match item {
            Expr::DesignatedInit { field, value } => (Some(InitStep::Member(field.clone())), value.as_mut()),
            Expr::ArrayDesignator { index, value } => (eval_const_int_expr(index).map(InitStep::Element), value.as_mut()),
            other => (step.take(), other),
        };
        let Some(at) = at else { return };
        let Some(sub) = env.step_type(ty, &at) else { return };
        if is_designator(value) {
            let mut one = Expr::InitList(vec![value.clone()]);
            expand_wide_string_inits(&mut one, &sub, env);
            if let Expr::InitList(mut v) = one {
                *value = v.remove(0);
            }
        } else {
            expand_wide_string_inits(value, &sub, env);
        }
        step = env.next_step(ty, &at);
    }
}

fn is_designator(e: &ast::Expr) -> bool {
    matches!(e, ast::Expr::DesignatedInit { .. } | ast::Expr::ArrayDesignator { .. })
}

/// A constant that initializes a `_Bool`, or a `_Bool` bit-field, written
/// as the value it converts to (C99 6.7.8p11, 6.3.1.2): 1 for anything not
/// 0.  The emitters store an initializer's bits as they find them, so 2
/// was stored as 2 and 0.25 as 0, and a one-bit field kept 2's low bit.
fn convert_bool_init(init: &mut ast::Expr, ty: &types::Type, env: &InitTypeEnv) {
    let ty = match env.resolve(ty) {
        types::Type::Bitfield(inner, _) => env.resolve(inner),
        other => other,
    };
    if *ty != types::Type::Bool {
        return;
    }
    let value = match init {
        ast::Expr::InitList(items) if items.len() == 1 => &mut items[0],
        other => other,
    };
    if matches!(value, ast::Expr::InitList(_)) || is_designator(value) {
        return;
    }
    if let Some(b) = eval_const_int_expr(&ast::Expr::Cast(types::Type::Bool, Box::new(value.clone()))) {
        *value = ast::Expr::IntLit(b, token::IntSuffix::None);
    }
}

/// Whether an object of type `ty` holds a union somewhere.
fn holds_union(ty: &types::Type, env: &InitTypeEnv, depth: u32) -> bool {
    if depth > 32 {
        return false;
    }
    match env.resolve(ty) {
        types::Type::Union { .. } => true,
        types::Type::Struct { .. } => env.fields(ty).is_some_and(|f| f.iter().any(|(_, t)| holds_union(t, env, depth + 1))),
        types::Type::Array(elem, _) => holds_union(elem, env, depth + 1),
        _ => false,
    }
}

/// The values of `items`, all for one subobject, as one initializer of
/// it: a braced list overrides what came before it (C99 6.7.8p19), a
/// designator adds to it.  None where an item is some other expression.
fn merged_init_value(values: &[&ast::Expr]) -> Option<ast::Expr> {
    let mut list: Vec<ast::Expr> = Vec::new();
    for v in values {
        match v {
            ast::Expr::DesignatedInit { .. } | ast::Expr::ArrayDesignator { .. } => list.push((*v).clone()),
            ast::Expr::InitList(items) => list.clone_from(items),
            _ => return None,
        }
    }
    Some(ast::Expr::InitList(list))
}

/// A union initialized through designators of more than one member holds
/// the last member named (C99 6.7.8p17, p19): the items for the members
/// before it are dropped, so that member's other bytes are zero, as gcc
/// and clang have them.  Items of one list for a subobject that holds a
/// union are gathered into one, at the last item's place, so that its
/// union sees them all; the earlier places keep an empty list, which
/// keeps the positional items after them where they were.
fn settle_union_members(init: &mut ast::Expr, ty: &types::Type, env: &InitTypeEnv) {
    let ast::Expr::InitList(items) = init else { return };
    let resolved = env.resolve(ty).clone();
    match &resolved {
        types::Type::Union { .. } => {
            let member = |e: &ast::Expr| match e {
                ast::Expr::DesignatedInit { field, .. } => Some(field.clone()),
                _ => None,
            };
            let start = (1..items.len()).rev().find(|&k| member(&items[k]) != member(&items[k - 1])).unwrap_or(0);
            items.drain(..start);
            if items.len() > 1 {
                if let Some(field) = member(&items[0]).filter(|f| items.iter().all(|e| member(e).as_ref() == Some(f))) {
                    let values: Vec<&ast::Expr> = items
                        .iter()
                        .map(|e| match e {
                            ast::Expr::DesignatedInit { value, .. } => value.as_ref(),
                            other => other,
                        })
                        .collect();
                    if let Some(value) = merged_init_value(&values) {
                        *items = vec![ast::Expr::DesignatedInit { field, value: Box::new(value) }];
                    }
                }
            }
        }
        types::Type::Struct { .. } | types::Type::Array(..) => {
            let key = |e: &ast::Expr| -> Option<String> {
                match e {
                    ast::Expr::DesignatedInit { field, .. } => {
                        let fty = env.fields(&resolved)?.iter().find(|(n, _)| n == field)?.1.clone();
                        holds_union(&fty, env, 0).then(|| format!(".{field}"))
                    }
                    ast::Expr::ArrayDesignator { index, .. } => match &resolved {
                        types::Type::Array(elem, _) if holds_union(elem, env, 0) => eval_const_int_expr(index).map(|i| format!("[{i}]")),
                        _ => None,
                    },
                    _ => None,
                }
            };
            let keys: Vec<Option<String>> = items.iter().map(&key).collect();
            for k in 0..items.len() {
                let Some(kk) = &keys[k] else { continue };
                let at: Vec<usize> = (0..items.len()).filter(|&j| keys[j].as_ref() == Some(kk)).collect();
                if at.len() < 2 || at[at.len() - 1] != k {
                    continue;
                }
                let values: Vec<&ast::Expr> = at
                    .iter()
                    .map(|&j| match &items[j] {
                        ast::Expr::DesignatedInit { value, .. } | ast::Expr::ArrayDesignator { value, .. } => value.as_ref(),
                        other => other,
                    })
                    .collect();
                let Some(merged) = merged_init_value(&values) else { continue };
                for &j in &at {
                    let value = if j == k { merged.clone() } else { ast::Expr::InitList(Vec::new()) };
                    match &mut items[j] {
                        ast::Expr::DesignatedInit { value: v, .. } | ast::Expr::ArrayDesignator { value: v, .. } => **v = value,
                        _ => {}
                    }
                }
            }
        }
        _ => return,
    }
    // Each item's value, settled for the subobject it initializes.
    let positional: Vec<(String, types::Type)> = match &resolved {
        types::Type::Array(..) => Vec::new(),
        _ => env.positional_members(&resolved).map(|m| m.into_iter().cloned().collect()).unwrap_or_default(),
    };
    let fields: Vec<(String, types::Type)> = env.fields(&resolved).map(<[_]>::to_vec).unwrap_or_default();
    let mut cursor = 0usize;
    for item in items.iter_mut() {
        match item {
            ast::Expr::DesignatedInit { field, value } => {
                if let Some(at) = fields.iter().position(|(n, _)| n == field) {
                    let fty = fields[at].1.clone();
                    settle_union_members(value, &fty, env);
                    cursor = positional.iter().position(|(n, _)| n == field).map_or(cursor, |p| p + 1);
                }
            }
            ast::Expr::ArrayDesignator { value, .. } => {
                if let types::Type::Array(elem, _) = &resolved {
                    settle_union_members(value, elem, env);
                }
            }
            other => {
                match &resolved {
                    types::Type::Array(elem, _) => settle_union_members(other, elem, env),
                    _ => {
                        if let Some((_, t)) = positional.get(cursor) {
                            settle_union_members(other, t, env);
                        }
                        cursor += 1;
                    }
                }
            }
        }
    }
}

fn normalize_elided_init_expr(init: &mut ast::Expr, ty: &types::Type, env: &InitTypeEnv) -> Result<()> {
    convert_bool_init(init, ty, env);
    let ast::Expr::InitList(items) = init else {
        return Ok(());
    };
    let (elem, members) = match env.resolve(ty) {
        types::Type::Array(elem, _) => (Some((**elem).clone()), Vec::new()),
        types::Type::Struct { .. } | types::Type::Union { .. } => match env.positional_members(ty) {
            Some(members) => (None, members.into_iter().cloned().collect()),
            None => return Ok(()),
        },
        _ => return Ok(()),
    };
    let mut out: Vec<ast::Expr> = Vec::with_capacity(items.len());
    // The member or element each item of `out` initializes.
    let mut keys: Vec<Option<InitKey>> = Vec::with_capacity(items.len());
    let mut i = 0usize;
    let mut slot = 0usize;
    // Where the last item went, when a designator took it below this
    // list's own subobjects.
    let mut deep: Option<InitPath> = None;
    while i < items.len() {
        // After a designator, the next item goes to the subobject that
        // follows the one designated (C99 6.7.8p17), not to the next of
        // this list's own: after `.x[0].b = 5`, `6` sets x[1].a.  Such an
        // item becomes the designated one it stands for.
        if let Some(mut path) = deep.take() {
            if !is_designator(&items[i]) {
                match path.advance(env) {
                    Some(true) => {}
                    Some(false) => {
                        return Err(crate::error::Error::Compile {
                            msg: "an initializer past the end of the object (C99 6.7.8p2)".to_string(),
                        })
                    }
                    None => return Ok(()),
                }
                if path.steps.len() > 1 {
                    if path.descend(&items[i], env).is_none() {
                        return Ok(());
                    }
                }
                items[i] = path.designate(items[i].clone());
            }
        }
        if let Some((mut path, value)) = InitPath::of(&items[i], ty, env) {
            if path.steps.len() > 1 {
                if path.descend(&value, env).is_none() {
                    return Ok(());
                }
                items[i] = path.designate(value);
                deep = Some(path);
            }
        }
        // A designator moves the cursor to the subobject it names, and its
        // value starts there as a positional item would (C99 6.7.8p17).
        let (slot_ty, value) = match (&items[i], &elem) {
            (ast::Expr::ArrayDesignator { index, value }, Some(elem)) => {
                if let Some(at) = eval_const_int_expr(index).and_then(|v| usize::try_from(v).ok()) {
                    slot = at;
                }
                (elem.clone(), value.as_ref())
            }
            (ast::Expr::DesignatedInit { field, value }, None) => {
                if let Some(k) = members.iter().position(|(n, _)| n == field) {
                    slot = k;
                    (members[k].1.clone(), value.as_ref())
                } else {
                    // A union's later member, which no positional item
                    // reaches: one after it has no member to go to.  A
                    // member of an unnamed one is not modelled here.
                    let Some((_, t)) = env.fields(ty).and_then(|f| f.iter().find(|(n, _)| n == field)) else {
                        return Ok(());
                    };
                    slot = members.len();
                    (t.clone(), value.as_ref())
                }
            }
            (item, _) if is_designator(item) => return Ok(()),
            (item, Some(elem)) => (elem.clone(), item),
            (item, None) => match members.get(slot) {
                Some((_, t)) => (t.clone(), item),
                None => return Ok(()),
            },
        };
        // What initializes the whole subobject: a brace list, a scalar for
        // a scalar, or one value of the aggregate's own type.  A scalar
        // that brace elision takes into an aggregate sets only its first
        // scalar (C99 6.7.8p20).
        let whole = !is_designator(value)
            && (matches!(value, ast::Expr::InitList(_)) || !env.is_aggregate(&slot_ty) || env.fills_whole(value, &slot_ty));
        let key = match &items[i] {
            ast::Expr::ArrayDesignator { index, .. } => eval_const_int_expr(index).map(InitKey::Index),
            ast::Expr::DesignatedInit { field, .. } => Some(InitKey::Member(field.clone())),
            _ if elem.is_some() => i64::try_from(slot).ok().map(InitKey::Index),
            _ => members.get(slot).map(|(n, _)| InitKey::Member(n.clone())),
        };
        // A union holds the member initialized last (C99 6.7.8p17,
        // p19): an item for another member drops those for the earlier.
        if key.is_some() && matches!(env.resolve(ty), types::Type::Union { .. }) {
            let mut k = 0;
            out.retain(|_| {
                k += 1;
                keys[k - 1] == key
            });
            keys.retain(|k| *k == key);
        }
        let (value, take) = if is_designator(value) {
            // A designator chain names a subobject further in: `[1].m1 = 5`
            // is `[1] = {.m1 = 5}` with every earlier item for [1] in that
            // list too, so that each backend meets one designator a level.
            let chars = matches!(env.resolve(&slot_ty), types::Type::Array(e, _) if env.resolve(&e).is_integer());
            match take_earlier(&mut out, &mut keys, &key, chars) {
                Some(mut run) => {
                    run.push(value.clone());
                    let mut grouped = ast::Expr::InitList(run);
                    normalize_elided_init_expr(&mut grouped, &slot_ty, env)?;
                    (grouped, 1)
                }
                None => (value.clone(), 1),
            }
        } else if !env.is_aggregate(&slot_ty) || env.fills_whole(value, &slot_ty) {
            // Already in the shape the emitter expects; recurse into a
            // brace list so nested elision is handled too.
            let mut v = value.clone();
            normalize_elided_init_expr(&mut v, &slot_ty, env)?;
            (v, 1)
        } else {
            let rest = &items[i + 1..];
            let Some(take) = env.elided_items(&slot_ty, value, rest).filter(|&n| n > 0) else {
                return Ok(());
            };
            let mut run: Vec<ast::Expr> = std::iter::once(value).chain(&rest[..take - 1]).cloned().collect();
            // A run into a subobject earlier items set overrides only what
            // it reaches (C99 6.7.8p19, p20): `{{1, 2, 3}, [0] = 2}` leaves
            // d[0] {2, 2, 3}.  The earlier items and the run, from the
            // subobject's first scalar on, become its one list: grouped on
            // its own, the run read as a brace list that sets the whole.
            if key.is_some() && keys.contains(&key) {
                let Some(first) = env.first_step(&slot_ty) else {
                    return Ok(());
                };
                let chars = matches!(env.resolve(&slot_ty), types::Type::Array(e, _) if env.resolve(&e).is_integer());
                let Some(mut earlier) = take_earlier(&mut out, &mut keys, &key, chars) else {
                    return Ok(());
                };
                let head = Box::new(run[0].clone());
                run[0] = match first {
                    InitStep::Element(at) => ast::Expr::ArrayDesignator { index: Box::new(ast::Expr::IntLit(at, crate::token::IntSuffix::None)), value: head },
                    InitStep::Member(field) => ast::Expr::DesignatedInit { field, value: head },
                };
                earlier.extend(run);
                run = earlier;
            }
            let mut grouped = ast::Expr::InitList(run);
            normalize_elided_init_expr(&mut grouped, &slot_ty, env)?;
            (grouped, take)
        };
        // An initializer for the whole subobject overrides every earlier
        // one for it or for a part of it (C99 6.7.8p19): after
        // `.d = {[0] = 3, [2] = 5}, .d = {[0] = 4}`, d[2] is 0.
        if key.is_some() && whole && keys.contains(&key) {
            designate_positional(&mut out, &keys);
            let mut k = 0;
            out.retain(|_| {
                k += 1;
                keys[k - 1] != key
            });
            keys.retain(|k| *k != key);
        }
        keys.push(key);
        out.push(match &items[i] {
            ast::Expr::ArrayDesignator { index, .. } => ast::Expr::ArrayDesignator { index: index.clone(), value: Box::new(value) },
            ast::Expr::DesignatedInit { field, .. } => ast::Expr::DesignatedInit { field: field.clone(), value: Box::new(value) },
            _ => value,
        });
        i += take;
        slot += 1;
    }
    // Every item is in `out`, each normalized: a brace list among them may
    // have been regrouped inside even where none was here, as the
    // elements of `struct S a[] = {{1, 2, 3, 4}}` with `struct S { int
    // u[4]; }` are.
    *init = ast::Expr::InitList(out);
    Ok(())
}

/// The items of `out` for the subobject `key` names, taken out as the
/// items of a list for that subobject, the others left in their places;
/// none when there is no key, or an earlier one is a value that is no
/// list (a string, a structure's value), and then `out` is untouched.
fn take_earlier(out: &mut Vec<ast::Expr>, keys: &mut Vec<Option<InitKey>>, key: &Option<InitKey>, chars: bool) -> Option<Vec<ast::Expr>> {
    key.as_ref()?;
    let inner = |item: &ast::Expr| match item {
        ast::Expr::ArrayDesignator { value, .. } | ast::Expr::DesignatedInit { value, .. } => value.as_ref().clone(),
        other => other.clone(),
    };
    let mut earlier = Vec::new();
    for (item, k) in out.iter().zip(keys.iter()) {
        if k != key {
            continue;
        }
        // A string the earlier item initialized a character array with,
        // bare or braced, which a later designator goes inside: its
        // characters, one item each, so that `{ { "foo" }, 1 },
        // [0].I[0] = 'b'` keeps the "oo" (C99 6.7.8p19).
        let item = match inner(item) {
            ast::Expr::InitList(items) if chars && matches!(items.as_slice(), [ast::Expr::StringLit(_) | ast::Expr::WideStringLit(_)]) => {
                items.into_iter().next().expect("one item")
            }
            other => other,
        };
        match item {
            ast::Expr::InitList(items) => earlier.extend(items),
            d if is_designator(&d) => earlier.push(d),
            ast::Expr::StringLit(text) if chars => {
                earlier.extend(crate::lex::literal_bytes(&text).into_iter().map(|b| ast::Expr::CharLit(i64::from(b as i8))));
            }
            ast::Expr::WideStringLit(w) if chars => {
                earlier.extend(w.iter().map(|&c| ast::Expr::IntLit(i64::from(c), crate::token::IntSuffix::None)));
            }
            _ => return None,
        }
    }
    if !keys.contains(key) {
        return Some(earlier);
    }
    designate_positional(out, keys);
    let mut k = 0;
    out.retain(|_| {
        k += 1;
        keys[k - 1] != *key
    });
    keys.retain(|k| k != key);
    Some(earlier)
}

/// Each positional item of `out` with the designator its key gives it, so
/// that dropping an earlier item moves none of them: `{1, 2, 3, [0] = 9}`
/// lost its 1 and put 2 and 3 in a[0] and a[1].
fn designate_positional(out: &mut [ast::Expr], keys: &[Option<InitKey>]) {
    for (item, key) in out.iter_mut().zip(keys) {
        if is_designator(item) {
            continue;
        }
        let value = Box::new(item.clone());
        *item = match key {
            Some(InitKey::Index(at)) => ast::Expr::ArrayDesignator { index: Box::new(ast::Expr::IntLit(*at, crate::token::IntSuffix::None)), value },
            Some(InitKey::Member(field)) => ast::Expr::DesignatedInit { field: field.clone(), value },
            None => continue,
        };
    }
}

fn substitute_bool_locals(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let globals: HashSet<String> = unit.globals.iter().map(|g| g.name.clone()).collect();
    for f in &mut unit.functions {
        let mut locals = HashSet::new();
        let mut volatile_locals = HashSet::new();
        collect_local_decl_names(&f.body, &typedefs, &mut locals, &mut volatile_locals);
        locals.extend(f.params.iter().map(|(n, _)| n.clone()));
        let address_taken = address_taken_local_object_names(f);
        // A value may stand in for the local only while nothing it reads
        // can change unseen: it reads plain locals, whose every write is
        // an assignment the walk below sees.
        let trackable = |e: &ast::Expr| {
            let mut reads = HashMap::new();
            count_expr_ident_uses(e, &mut reads);
            !expr_reads_memory(e)
                && reads.keys().all(|n| {
                    locals.contains(n)
                        && !globals.contains(n)
                        && !volatile_locals.contains(n)
                        && !address_taken.contains(n)
                })
        };
        let mut env = HashMap::new();
        let gotos = function_goto_counts(&f.body);
        substitute_bool_locals_in_stmts(&mut f.body, &mut env, &trackable, &address_taken, &typedefs, &gotos);
    }
}

/// Forget the values of `changed` and every value that reads one of them.
fn invalidate_bool_env(env: &mut HashMap<String, ast::Expr>, changed: &[String]) {
    env.retain(|k, e| !changed.contains(k) && !changed.iter().any(|c| expr_mentions_name(e, c)));
}

fn substitute_single_use_pure_locals(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let volatile_globals: std::collections::HashSet<String> = unit
        .globals
        .iter()
        .filter(|g| type_is_volatile(&g.ty, &typedefs))
        .map(|g| g.name.clone())
        .collect();
    for f in &mut unit.functions {
        let mut alias = FuncAliasInfo::for_function(f, &typedefs);
        alias.volatile_names.extend(volatile_globals.iter().cloned());
        substitute_single_use_pure_locals_in_stmts(&mut f.body, &typedefs, &alias);
    }
}

/// Function-wide facts used to reason about the legality of substituting a
/// single-use pure local's initializer into its later use. The substitution
/// moves the read of the init's operands past any statements between the decl
/// and the use; that is only sound if nothing in between can write those
/// operands. Beyond the direct (textual) modification check, two indirect
/// channels matter:
///   * a **non-local** operand (a global / file-scope object — anything not in
///     `locals`) can be written by *any* called function; and
///   * an operand whose address is taken *anywhere* in the function
///     (`address_taken`) is aliasable, so a call or a store through a pointer
///     could write it.
struct FuncAliasInfo {
    /// Names that are locals or parameters of this function. Anything an init
    /// reads that is NOT in this set is treated as non-local (global).
    locals: std::collections::HashSet<String>,
    /// Names whose address is taken anywhere in the function body (aliasable).
    address_taken: std::collections::HashSet<String>,
    /// Names whose type carries `volatile` anywhere, the pointee included:
    /// reading through one may be a volatile access (C99 5.1.2.3p2: a side
    /// effect), which must stay where the program put it.
    volatile_names: std::collections::HashSet<String>,
}

impl FuncAliasInfo {
    fn for_function(f: &ast::Function, typedefs: &HashMap<String, types::Type>) -> Self {
        let mut locals = std::collections::HashSet::new();
        let mut volatile_locals = std::collections::HashSet::new();
        collect_local_decl_names(&f.body, typedefs, &mut locals, &mut volatile_locals);
        for (param_name, param_ty) in &f.params {
            locals.insert(param_name.clone());
            if type_is_volatile(param_ty, typedefs) {
                volatile_locals.insert(param_name.clone());
            }
        }
        let mut address_taken = std::collections::HashSet::new();
        for stmt in &f.body {
            collect_stmt_address_taken_idents(stmt, &mut address_taken);
        }
        FuncAliasInfo {
            locals,
            address_taken,
            volatile_names: volatile_locals,
        }
    }
}

fn simplify_signed_char_unsigned_range_compares(unit: &mut ast::TranslationUnit) {
    for f in &mut unit.functions {
        // A store through a pointer names the pointer, not what it points
        // at, so `*p = v` never cleared the pointee's tracked range: after
        // `long long l = 1; gp = &l; *gp = <other>;` the pass still
        // believed `l` was 1 and folded `l == <other>` to false.  A local
        // whose address is taken anywhere in the function is not tracked
        // at all.
        let address_taken = address_taken_local_object_names(f);
        let function_assigned = stmt_assigned_names_in_stmts(&f.body);
        let mut env = UnsignedRangeEnv::new();
        simplify_signed_char_unsigned_range_compares_in_stmts(
            &mut f.body,
            &mut env,
            &address_taken,
            &function_assigned,
        );
    }
}

fn simplify_loop_body_known_conditions(unit: &mut ast::TranslationUnit) {
    for f in &mut unit.functions {
        simplify_loop_body_known_conditions_in_stmts(&mut f.body);
    }
}

fn simplify_const_local_conditions(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    for f in &mut unit.functions {
        let mut env = HashMap::new();
        let gotos = function_goto_counts(&f.body);
        simplify_const_local_conditions_in_stmts(&mut f.body, &mut env, &typedefs, &gotos);
    }
}

fn fold_simple_inc_dec_counted_loops(unit: &mut ast::TranslationUnit) {
    let global_objects: HashMap<String, types::Type> = unit
        .globals
        .iter()
        .map(|g| (g.name.clone(), g.ty.clone()))
        .collect();
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let struct_defs: HashMap<String, Vec<(String, types::Type)>> =
        unit.struct_defs.iter().cloned().collect();
    for f in &mut unit.functions {
        let ctx = LocalObjectCtx {
            global_objects: &global_objects,
            typedefs: &typedefs,
            struct_defs: &struct_defs,
            address_taken: address_taken_local_object_names(f),
        };
        let mut visible_locals: HashMap<String, types::Type> = f.params.iter().cloned().collect();
        fold_simple_inc_dec_counted_loops_in_stmts(&mut f.body, &ctx, &mut visible_locals);
    }
}

fn fold_const_switch_returns(unit: &mut ast::TranslationUnit) {
    let enum_env: HashMap<&str, i64> = unit
        .enum_constants
        .iter()
        .map(|(name, value)| (name.as_str(), *value))
        .collect();
    for f in &mut unit.functions {
        fold_const_switch_returns_in_stmts(&mut f.body, &enum_env);
    }
}

fn eval_const_int_binary_op(op: ast::BinaryOp, lhs: i64, rhs: i64) -> Option<i64> {
    use ast::BinaryOp;
    Some(match op {
        BinaryOp::Add => lhs.wrapping_add(rhs),
        BinaryOp::Sub => lhs.wrapping_sub(rhs),
        BinaryOp::Mul => lhs.wrapping_mul(rhs),
        BinaryOp::Div if rhs != 0 => (lhs as i32).wrapping_div(rhs as i32) as i64,
        BinaryOp::Mod if rhs != 0 => (lhs as i32).wrapping_rem(rhs as i32) as i64,
        BinaryOp::BitAnd => lhs & rhs,
        BinaryOp::BitOr => lhs | rhs,
        BinaryOp::BitXor => lhs ^ rhs,
        BinaryOp::Shl => (lhs as u32).wrapping_shl(rhs as u32) as i32 as i64,
        BinaryOp::Shr => (lhs as i32).wrapping_shr(rhs as u32) as i64,
        BinaryOp::Div
        | BinaryOp::Mod
        | BinaryOp::Eq
        | BinaryOp::Ne
        | BinaryOp::Lt
        | BinaryOp::Gt
        | BinaryOp::Le
        | BinaryOp::Ge
        | BinaryOp::LogAnd
        | BinaryOp::LogOr => return None,
    })
}

#[derive(Default)]
struct ConstPtrAliasState {
    values: HashMap<String, i64>,
    ptrs: HashMap<String, String>,
    saw_pointer_alias: bool,
}

fn fold_const_int_pointer_alias_returns(unit: &mut ast::TranslationUnit) {
    for f in &mut unit.functions {
        if !f.params.is_empty() || function_has_shadowed_address_taken_local(f) {
            continue;
        }
        if let Some(value) = const_int_pointer_alias_return(&f.body) {
            f.body = vec![ast::Stmt::Return(Some(ast::Expr::IntLit(
                value,
                crate::token::IntSuffix::None,
            )))];
        }
    }
}

fn const_int_pointer_alias_return(stmts: &[ast::Stmt]) -> Option<i64> {
    let mut state = ConstPtrAliasState::default();
    for (idx, stmt) in stmts.iter().enumerate() {
        if let ast::Stmt::Return(Some(expr)) = stmt {
            if idx + 1 != stmts.len() || !state.saw_pointer_alias {
                return None;
            }
            return eval_int_expr_with_const_ptr_aliases(expr, &state);
        }
        apply_const_pointer_alias_stmt(stmt, &mut state)?;
    }
    None
}

fn apply_const_pointer_alias_stmt(stmt: &ast::Stmt, state: &mut ConstPtrAliasState) -> Option<()> {
    use ast::Stmt;
    match stmt {
        Stmt::DeclGroup(items) | Stmt::Block(items) => {
            for item in items {
                apply_const_pointer_alias_stmt(item, state)?;
            }
            Some(())
        }
        Stmt::VarDecl {
            name,
            ty,
            init,
            is_static: false,
            vla_dim: None,
        } if matches!(ty.unqualified(), types::Type::Int) => {
            let value = init.as_ref().map_or(Some(0), |expr| {
                eval_int_expr_with_const_ptr_aliases(expr, state)
            })?;
            state.ptrs.remove(name);
            state.values.insert(name.clone(), value);
            Some(())
        }
        Stmt::VarDecl {
            name,
            ty,
            init: Some(init),
            is_static: false,
            vla_dim: None,
        } if type_is_int_pointer(ty) => {
            let target = direct_addr_ident(init)?;
            if !state.values.contains_key(target) {
                return None;
            }
            state.values.remove(name);
            state.ptrs.insert(name.clone(), target.to_string());
            state.saw_pointer_alias = true;
            Some(())
        }
        Stmt::Expr(expr) => apply_const_pointer_alias_expr_stmt(expr, state),
        _ => None,
    }
}

fn type_is_int_pointer(ty: &types::Type) -> bool {
    let types::Type::Pointer(inner) = ty.unqualified() else {
        return false;
    };
    matches!(inner.unqualified(), types::Type::Int)
}

fn direct_addr_ident(expr: &ast::Expr) -> Option<&str> {
    match expr {
        ast::Expr::AddrOf(inner) => match inner.as_ref() {
            ast::Expr::Ident(name) => Some(name),
            _ => None,
        },
        ast::Expr::Cast(_, inner) => direct_addr_ident(inner),
        _ => None,
    }
}

fn apply_const_pointer_alias_expr_stmt(
    expr: &ast::Expr,
    state: &mut ConstPtrAliasState,
) -> Option<()> {
    use ast::Expr;
    match expr {
        Expr::Assign { target, value } => {
            if let Some(name) = direct_ident_lvalue(target) {
                if state.ptrs.contains_key(name) {
                    let target_name = direct_addr_ident(value)?;
                    if !state.values.contains_key(target_name) {
                        return None;
                    }
                    state.ptrs.insert(name.to_string(), target_name.to_string());
                    state.saw_pointer_alias = true;
                    return Some(());
                }
            }
            let value = eval_int_expr_with_const_ptr_aliases(value, state)?;
            if let Some(name) = direct_ident_lvalue(target) {
                if !state.values.contains_key(name) {
                    return None;
                }
                state.values.insert(name.to_string(), value);
                return Some(());
            }
            if let Some(name) = direct_deref_pointer_name(target) {
                let target_name = state.ptrs.get(name)?.clone();
                state.values.insert(target_name, value);
                state.saw_pointer_alias = true;
                return Some(());
            }
            None
        }
        Expr::CompoundAssign { op, target, value } => {
            let rhs = eval_int_expr_with_const_ptr_aliases(value, state)?;
            let name = direct_ident_lvalue(target).or_else(|| {
                direct_deref_pointer_name(target)
                    .and_then(|p| state.ptrs.get(p).map(String::as_str))
            })?;
            let lhs = *state.values.get(name)?;
            let value = eval_const_int_binary_op(*op, lhs, rhs)?;
            state.values.insert(name.to_string(), value);
            Some(())
        }
        Expr::PreInc(target) | Expr::PostInc(target) => {
            let name = direct_ident_lvalue(target).or_else(|| {
                direct_deref_pointer_name(target)
                    .and_then(|p| state.ptrs.get(p).map(String::as_str))
            })?;
            *state.values.get_mut(name)? = state.values.get(name)?.wrapping_add(1);
            Some(())
        }
        Expr::PreDec(target) | Expr::PostDec(target) => {
            let name = direct_ident_lvalue(target).or_else(|| {
                direct_deref_pointer_name(target)
                    .and_then(|p| state.ptrs.get(p).map(String::as_str))
            })?;
            *state.values.get_mut(name)? = state.values.get(name)?.wrapping_sub(1);
            Some(())
        }
        Expr::IntLit(0, _) => Some(()),
        _ => eval_int_expr_with_const_ptr_aliases(expr, state).map(|_| ()),
    }
}

fn direct_ident_lvalue(expr: &ast::Expr) -> Option<&str> {
    match expr {
        ast::Expr::Ident(name) => Some(name),
        _ => None,
    }
}

fn direct_deref_pointer_name(expr: &ast::Expr) -> Option<&str> {
    match expr {
        ast::Expr::Deref(inner) => match inner.as_ref() {
            ast::Expr::Ident(name) => Some(name),
            _ => None,
        },
        _ => None,
    }
}

fn eval_int_expr_with_const_ptr_aliases(
    expr: &ast::Expr,
    state: &ConstPtrAliasState,
) -> Option<i64> {
    let substituted = substitute_const_ptr_alias_expr(expr, state)?;
    eval_const_int_expr(&substituted)
}

fn substitute_const_ptr_alias_expr(
    expr: &ast::Expr,
    state: &ConstPtrAliasState,
) -> Option<ast::Expr> {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => state
            .values
            .get(name)
            .map(|value| Expr::IntLit(*value, crate::token::IntSuffix::None)),
        Expr::Deref(inner) => {
            let Expr::Ident(ptr_name) = inner.as_ref() else {
                return None;
            };
            let target = state.ptrs.get(ptr_name)?;
            state
                .values
                .get(target)
                .map(|value| Expr::IntLit(*value, crate::token::IntSuffix::None))
        }
        Expr::Unary { op, operand } => Some(Expr::Unary {
            op: *op,
            operand: Box::new(substitute_const_ptr_alias_expr(operand, state)?),
        }),
        Expr::Cast(ty, operand) => Some(Expr::Cast(
            ty.clone(),
            Box::new(substitute_const_ptr_alias_expr(operand, state)?),
        )),
        Expr::Binary { op, lhs, rhs } => Some(Expr::Binary {
            op: *op,
            lhs: Box::new(substitute_const_ptr_alias_expr(lhs, state)?),
            rhs: Box::new(substitute_const_ptr_alias_expr(rhs, state)?),
        }),
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            let cond = substitute_const_ptr_alias_expr(cond, state)?;
            if eval_const_int_expr(&cond)? != 0 {
                substitute_const_ptr_alias_expr(then_expr, state)
            } else {
                substitute_const_ptr_alias_expr(else_expr, state)
            }
        }
        Expr::IntLit(..) | Expr::CharLit(_) => Some(expr.clone()),
        _ => eval_const_int_expr(expr)
            .map(|value| Expr::IntLit(value, crate::token::IntSuffix::None)),
    }
}

fn fold_simple_inc_dec_counted_loops_in_stmts(
    stmts: &mut [ast::Stmt],
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &mut HashMap<String, types::Type>,
) {
    use ast::Stmt;
    for stmt in stmts {
        match stmt {
            Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                fold_simple_inc_dec_counted_loops_in_stmts(then_body, ctx, visible_locals);
                if let Some(body) = else_body {
                    fold_simple_inc_dec_counted_loops_in_stmts(body, ctx, visible_locals);
                }
            }
            Stmt::While { body, .. }
            | Stmt::DoWhile { body, .. }
            | Stmt::Block(body)
            | Stmt::DeclGroup(body)
            | Stmt::Switch { body, .. } => fold_simple_inc_dec_counted_loops_in_stmts(body, ctx, visible_locals),
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                fold_simple_inc_dec_counted_loops_in_stmts(body, ctx, visible_locals);
                if let Some(replacement) = simple_inc_dec_counted_loop_replacement(
                    init.as_deref(),
                    cond.as_ref(),
                    step.as_ref(),
                    body,
                    ctx,
                    visible_locals,
                ) {
                    *stmt = replacement;
                }
            }
            Stmt::Label(_, inner) => {
                fold_simple_inc_dec_counted_loops_in_stmts(std::slice::from_mut(inner.as_mut()), ctx, visible_locals);
            }
            Stmt::VarDecl {
                name,
                ty,
                is_static,
                ..
            } => {
                if !*is_static {
                    visible_locals.insert(name.clone(), ty.clone());
                }
            }
            Stmt::Return(_)
            | Stmt::Expr(_)
            | Stmt::CaseLabel(_)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn simple_inc_dec_counted_loop_replacement(
    init: Option<&ast::Stmt>,
    cond: Option<&ast::Expr>,
    step: Option<&ast::Expr>,
    body: &[ast::Stmt],
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &HashMap<String, types::Type>,
) -> Option<ast::Stmt> {
    let init = init?;
    let cond = cond?;
    let step = step?;
    let (target, start, declared_ty) = loop_init_assignment(init)?;
    let counter_ty = loop_counter_type(&target, declared_ty, ctx, visible_locals)?;
    let (iterations, final_value) =
        constant_loop_trip_count(&target, start, cond, step, &counter_ty, ctx)?;
    if iterations == 0 || iterations > 4096 {
        return None;
    }
    let effects = simple_inc_dec_effects(body)?;
    if effects.is_empty() {
        return None;
    }
    // Collapsing N increments into one `+= N` performs one access where the
    // source asks for N.  C99 5.1.2.3p2 makes that a change of observable
    // behaviour for a volatile object, so every target has to be provably
    // non-volatile -- an unresolvable one counts against the fold.
    if !effects
        .iter()
        .all(|(target, _)| lvalue_is_known_nonvolatile(target, ctx, visible_locals))
    {
        return None;
    }
    if effects
        .iter()
        .any(|(effect_target, _)| effect_target == &target)
    {
        return None;
    }
    // Collapsing the body into one `+= N` keeps a single designator where the
    // source re-evaluates it each time round.  That is only the same object
    // when the designator cannot move: `a[i]++` walks the array, and the
    // replacement below restores the counter after the compound assignment,
    // so the fold would put all N increments on the element the counter
    // started at.
    if !effects
        .iter()
        .all(|(effect_target, _)| lvalue_designates_fixed_object(effect_target))
    {
        return None;
    }

    let mut replacement = Vec::with_capacity(effects.len() + 2);
    replacement.push(init.clone());
    for (target, delta) in effects {
        let total = delta.checked_mul(iterations)?;
        if total != 0 {
            replacement.push(delta_compound_stmt(target, total));
        }
    }
    replacement.push(ast::Stmt::Expr(ast::Expr::Assign {
        target: Box::new(target),
        value: Box::new(ast::Expr::IntLit(
            final_value,
            crate::token::IntSuffix::None,
        )),
    }));
    Some(ast::Stmt::Block(replacement))
}

/// True for an lvalue whose address is the same on every iteration: a named
/// object, or a `.` member selection reaching one.  Indexing and indirection
/// read values that the loop may change, so they are not fixed.
fn lvalue_designates_fixed_object(expr: &ast::Expr) -> bool {
    match expr {
        ast::Expr::Ident(_) => true,
        ast::Expr::Member(base, _) => lvalue_designates_fixed_object(base),
        _ => false,
    }
}

fn loop_init_assignment(init: &ast::Stmt) -> Option<(ast::Expr, i64, Option<types::Type>)> {
    match init {
        ast::Stmt::Expr(ast::Expr::Assign { target, value }) => {
            Some((target.as_ref().clone(), eval_const_int_expr(value)?, None))
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init,
            is_static: false,
            vla_dim: None,
        } => Some((
            ast::Expr::Ident(name.clone()),
            init.as_ref().map_or(Some(0), eval_const_int_expr)?,
            Some(ty.clone()),
        )),
        _ => None,
    }
}

/// The counter's declared type: from the `for` init when it declares one,
/// otherwise from the object it names.
fn loop_counter_type(
    target: &ast::Expr,
    declared: Option<types::Type>,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &HashMap<String, types::Type>,
) -> Option<types::Type> {
    if declared.is_some() {
        return declared;
    }
    match target {
        ast::Expr::Ident(name) => visible_locals
            .get(name)
            .or_else(|| ctx.global_objects.get(name))
            .cloned(),
        ast::Expr::Member(..) | ast::Expr::Arrow(..) => {
            member_chain_selected_type(target, ctx, visible_locals)
        }
        _ => None,
    }
}

/// The values the counter may take while an `i64` simulation still matches
/// what the target does.  Outside this range the two disagree: the counter
/// wraps where `i64` does not, and an unsigned counter compares unsigned
/// where `i64` compares signed.
fn loop_counter_sim_range(ty: &types::Type, ctx: &LocalObjectCtx<'_>) -> Option<(i64, i64)> {
    let mut ty = ty;
    // A counter reached through a typedef chain has the width and signedness
    // of what it names, and both decide the range below.
    for _ in 0..16 {
        let types::Type::Typedef(name) = ty.unqualified() else {
            break;
        };
        ty = ctx.typedefs.get(name)?;
    }
    if matches!(ty.unqualified(), types::Type::Typedef(_)) {
        return None;
    }
    if !ty.unqualified().is_integer() {
        return None;
    }
    let bits = u32::from(ty.unqualified().size_bytes()) * 8;
    if bits == 0 || bits > 64 {
        return None;
    }
    if ty.is_unsigned() {
        // Below 2^31 every value is representable in both signednesses, so
        // the comparison in the condition orders them the same way.
        let top = if bits >= 32 {
            i64::from(i32::MAX)
        } else {
            (1i64 << bits) - 1
        };
        Some((0, top))
    } else if bits >= 64 {
        Some((i64::MIN, i64::MAX))
    } else {
        Some((-(1i64 << (bits - 1)), (1i64 << (bits - 1)) - 1))
    }
}

/// The constant the counter is compared against, for the same shapes
/// `eval_loop_cond_for_target` accepts.
fn loop_cond_rhs_const(cond: &ast::Expr, target: &ast::Expr) -> Option<i64> {
    let ast::Expr::Binary { lhs, rhs, .. } = cond else {
        return None;
    };
    if lhs.as_ref() != target {
        return None;
    }
    eval_const_int_expr(rhs)
}

fn constant_loop_trip_count(
    target: &ast::Expr,
    start: i64,
    cond: &ast::Expr,
    step: &ast::Expr,
    counter_ty: &types::Type,
    ctx: &LocalObjectCtx<'_>,
) -> Option<(i64, i64)> {
    let (lo, hi) = loop_counter_sim_range(counter_ty, ctx)?;
    let in_range = |v: i64| v >= lo && v <= hi;
    if !in_range(loop_cond_rhs_const(cond, target)?) {
        return None;
    }
    let mut value = start;
    let mut iterations = 0_i64;
    loop {
        if !in_range(value) {
            return None;
        }
        if !eval_loop_cond_for_target(cond, target, value)? {
            break;
        }
        iterations += 1;
        if iterations > 4096 {
            return None;
        }
        value = apply_loop_step_for_target(step, target, value)?;
    }
    Some((iterations, value))
}

fn eval_loop_cond_for_target(cond: &ast::Expr, target: &ast::Expr, value: i64) -> Option<bool> {
    let ast::Expr::Binary { op, lhs, rhs } = cond else {
        return None;
    };
    if lhs.as_ref() != target {
        return None;
    }
    let rhs = eval_const_int_expr(rhs)?;
    Some(match op {
        ast::BinaryOp::Lt => value < rhs,
        ast::BinaryOp::Le => value <= rhs,
        ast::BinaryOp::Gt => value > rhs,
        ast::BinaryOp::Ge => value >= rhs,
        ast::BinaryOp::Eq => value == rhs,
        ast::BinaryOp::Ne => value != rhs,
        _ => return None,
    })
}

fn apply_loop_step_for_target(step: &ast::Expr, target: &ast::Expr, value: i64) -> Option<i64> {
    use ast::{BinaryOp, Expr};
    match step {
        Expr::PreInc(inner) | Expr::PostInc(inner) if inner.as_ref() == target => Some(value + 1),
        Expr::PreDec(inner) | Expr::PostDec(inner) if inner.as_ref() == target => Some(value - 1),
        Expr::CompoundAssign {
            op: BinaryOp::Add,
            target: lhs,
            value: rhs,
        } if lhs.as_ref() == target => Some(value + eval_const_int_expr(rhs)?),
        Expr::CompoundAssign {
            op: BinaryOp::Sub,
            target: lhs,
            value: rhs,
        } if lhs.as_ref() == target => Some(value - eval_const_int_expr(rhs)?),
        Expr::Assign {
            target: lhs,
            value: rhs,
        } if lhs.as_ref() == target => match rhs.as_ref() {
            Expr::Binary {
                op: BinaryOp::Add,
                lhs: add_lhs,
                rhs: add_rhs,
            } if add_lhs.as_ref() == target => Some(value + eval_const_int_expr(add_rhs)?),
            Expr::Binary {
                op: BinaryOp::Sub,
                lhs: sub_lhs,
                rhs: sub_rhs,
            } if sub_lhs.as_ref() == target => Some(value - eval_const_int_expr(sub_rhs)?),
            _ => None,
        },
        _ => None,
    }
}

/// True only when `expr` is an lvalue whose every reachable type is known
/// and none of them is `volatile`.  Anything this cannot resolve -- an
/// unknown root, a call, a pointer whose pointee type is not in scope --
/// answers false, so a caller that needs the guarantee refuses instead of
/// assuming.
fn lvalue_is_known_nonvolatile(
    expr: &ast::Expr,
    ctx: &LocalObjectCtx<'_>,
    visible_locals: &HashMap<String, types::Type>,
) -> bool {
    match expr {
        ast::Expr::Ident(name) => visible_locals
            .get(name)
            .or_else(|| ctx.global_objects.get(name))
            .is_some_and(|ty| !type_contains_volatile_for_demote(ty, ctx)),
        ast::Expr::Member(..) | ast::Expr::Arrow(..) => {
            member_chain_selected_type(expr, ctx, visible_locals)
                .is_some_and(|ty| !type_contains_volatile_for_demote(&ty, ctx))
                && match expr {
                    ast::Expr::Member(base, _) => {
                        lvalue_is_known_nonvolatile(base, ctx, visible_locals)
                    }
                    ast::Expr::Arrow(base, _) => {
                        lvalue_is_known_nonvolatile(base, ctx, visible_locals)
                    }
                    _ => false,
                }
        }
        ast::Expr::Index(base, index) => {
            lvalue_is_known_nonvolatile(base, ctx, visible_locals)
                && expr_side_effect_free(index)
        }
        _ => false,
    }
}

fn simple_inc_dec_effects(body: &[ast::Stmt]) -> Option<Vec<(ast::Expr, i64)>> {
    let mut effects: Vec<(ast::Expr, i64)> = Vec::new();
    for stmt in body {
        let ast::Stmt::Expr(expr) = stmt else {
            return None;
        };
        let (target, delta) = simple_inc_dec_effect(expr)?;
        if let Some((_, existing)) = effects.iter_mut().find(|(seen, _)| *seen == target) {
            *existing += delta;
        } else {
            effects.push((target, delta));
        }
    }
    Some(effects)
}

fn simple_inc_dec_effect(expr: &ast::Expr) -> Option<(ast::Expr, i64)> {
    use ast::Expr;
    match expr {
        Expr::PreInc(target) | Expr::PostInc(target) => Some((target.as_ref().clone(), 1)),
        Expr::PreDec(target) | Expr::PostDec(target) => Some((target.as_ref().clone(), -1)),
        _ => None,
    }
}

fn delta_compound_stmt(target: ast::Expr, delta: i64) -> ast::Stmt {
    let (op, value) = if delta >= 0 {
        (ast::BinaryOp::Add, delta)
    } else {
        (ast::BinaryOp::Sub, delta.wrapping_neg())
    };
    ast::Stmt::Expr(ast::Expr::CompoundAssign {
        op,
        target: Box::new(target),
        value: Box::new(ast::Expr::IntLit(value, crate::token::IntSuffix::None)),
    })
}

fn fold_const_switch_returns_in_stmts(stmts: &mut [ast::Stmt], enum_env: &HashMap<&str, i64>) {
    for stmt in stmts {
        use ast::Stmt;
        match stmt {
            Stmt::Switch { expr, body } => {
                fold_const_switch_returns_in_stmts(body, enum_env);
                if let Some(replacement) = const_switch_return_stmt(expr, body, enum_env) {
                    *stmt = replacement;
                }
            }
            Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                fold_const_switch_returns_in_stmts(then_body, enum_env);
                if let Some(body) = else_body {
                    fold_const_switch_returns_in_stmts(body, enum_env);
                }
            }
            Stmt::While { body, .. }
            | Stmt::DoWhile { body, .. }
            | Stmt::Block(body)
            | Stmt::DeclGroup(body) => fold_const_switch_returns_in_stmts(body, enum_env),
            Stmt::For { init, body, .. } => {
                if let Some(init) = init {
                    fold_const_switch_returns_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        enum_env,
                    );
                }
                fold_const_switch_returns_in_stmts(body, enum_env);
            }
            Stmt::Label(_, inner) => {
                fold_const_switch_returns_in_stmts(std::slice::from_mut(inner.as_mut()), enum_env);
            }
            Stmt::Return(_)
            | Stmt::Expr(_)
            | Stmt::VarDecl { .. }
            | Stmt::CaseLabel(_)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn const_switch_return_stmt(
    expr: &ast::Expr,
    body: &[ast::Stmt],
    enum_env: &HashMap<&str, i64>,
) -> Option<ast::Stmt> {
    let value = eval_const_int_expr_with_env(expr, enum_env)?;
    // Replacing the switch with one case's return drops every other case,
    // and a `goto` elsewhere in the function may target a label defined in
    // one of them (C99 6.8.6.1).
    if lower::stmts_define_label(body) {
        return None;
    }
    // A case whose value this cannot work out, `case sizeof (int)`, may
    // be the one that matches: no case is known to be taken then.
    let mut default_idx = None;
    for (idx, stmt) in body.iter().enumerate() {
        match stmt {
            ast::Stmt::CaseLabel(case) => match eval_const_int_expr_with_env(case, enum_env) {
                Some(v) if v == value => return immediate_return_after_label(body, idx),
                Some(_) => {}
                None => return None,
            },
            ast::Stmt::DefaultLabel => default_idx = Some(idx),
            _ => {}
        }
    }
    immediate_return_after_label(body, default_idx?)
}

fn immediate_return_after_label(body: &[ast::Stmt], label_idx: usize) -> Option<ast::Stmt> {
    match body.get(label_idx + 1)? {
        ast::Stmt::Return(expr) => Some(ast::Stmt::Return(expr.clone())),
        _ => None,
    }
}

fn fold_const_scalar_block_returns(unit: &mut ast::TranslationUnit) {
    let enum_constants = unit.enum_constants.clone();
    let tu_functions: HashSet<String> = unit.functions.iter().map(|f| f.name.clone()).collect();
    let base_struct_defs: HashMap<String, Vec<(String, types::Type)>> =
        unit.struct_defs.iter().cloned().collect();
    let struct_packs: HashMap<String, u8> = unit.struct_packs.iter().cloned().collect();
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let const_fn_returns: HashMap<String, i64> = unit
        .functions
        .iter()
        .filter(|f| resolve_optimizer_typedefs(&f.return_type, &typedefs).is_integer())
        .filter_map(|f| {
            let ret = resolve_optimizer_typedefs(&f.return_type, &typedefs);
            simple_const_return_value(&f.body).map(|value| (f.name.clone(), eval_integer_cast(&ret, value)))
        })
        .collect();
    let const_functions: HashMap<String, ConstScalarFunction> = unit
        .functions
        .iter()
        .map(|f| {
            (
                f.name.clone(),
                ConstScalarFunction {
                    return_type: f.return_type.clone(),
                    params: f.params.clone(),
                    param_vla_dims: f.param_vla_dims.clone(),
                    is_variadic: f.is_variadic,
                    body: f.body.clone(),
                    free_names: inline_free_names(&f.body, &f.params),
                    own_names: {
                        let mut own = HashSet::new();
                        declared_names_in_stmts(&f.body, &mut own);
                        own
                    },
                },
            )
        })
        .collect();
    for f in &mut unit.functions {
        if function_has_shadowed_address_taken_local(f) {
            continue;
        }
        if !resolve_optimizer_typedefs(&f.return_type, &typedefs).is_integer() {
            continue;
        }
        let mut struct_defs = base_struct_defs.clone();
        collect_const_scalar_local_struct_defs(&f.body, &mut struct_defs);
        let ctx = ConstScalarCtx {
            struct_defs: &struct_defs,
            struct_packs: &struct_packs,
            typedefs: &typedefs,
            const_fn_returns: &const_fn_returns,
            const_functions: &const_functions,
            tu_functions: &tu_functions,
        };
        // Propagating file-scope statics into a body needs proof that
        // nothing wrote them first, which this pass cannot establish.
        // The value a return statement gives is converted to the
        // function's return type (C99 6.8.6.4p3).
        if let Some(value) = const_scalar_block_return(&f.body, &enum_constants, None, &ctx)
        {
            let value = eval_integer_cast(&resolve_optimizer_typedefs(&f.return_type, &typedefs), value);
            f.body = vec![ast::Stmt::Return(Some(ast::Expr::IntLit(
                value,
                crate::token::IntSuffix::None,
            )))];
        }
    }
}

fn collect_const_scalar_local_struct_defs(
    stmts: &[ast::Stmt],
    defs: &mut HashMap<String, Vec<(String, types::Type)>>,
) {
    // The tags type names define inside expressions, `sizeof (struct t {
    // int a; })`, as `lower::collect_local_struct_defs` takes them.
    let mut exprs = Vec::new();
    stmts.iter().for_each(|s| crate::lower::stmt_exprs(s, &mut exprs));
    let mut found = Vec::new();
    for e in exprs {
        crate::lower::collect_expr_type_defs(e, &mut found);
    }
    defs.extend(found);
    for stmt in stmts {
        match stmt {
            ast::Stmt::VarDecl { ty, .. } => collect_const_scalar_type_defs(ty, defs),
            ast::Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                collect_const_scalar_local_struct_defs(then_body, defs);
                if let Some(body) = else_body {
                    collect_const_scalar_local_struct_defs(body, defs);
                }
            }
            ast::Stmt::While { body, .. } | ast::Stmt::DoWhile { body, .. } => {
                collect_const_scalar_local_struct_defs(body, defs);
            }
            ast::Stmt::For { init, body, .. } => {
                if let Some(init) = init {
                    collect_const_scalar_local_struct_defs(
                        std::slice::from_ref(init.as_ref()),
                        defs,
                    );
                }
                collect_const_scalar_local_struct_defs(body, defs);
            }
            ast::Stmt::Block(body)
            | ast::Stmt::DeclGroup(body)
            | ast::Stmt::Switch { body, .. } => {
                collect_const_scalar_local_struct_defs(body, defs);
            }
            ast::Stmt::Label(_, inner) => {
                collect_const_scalar_local_struct_defs(std::slice::from_ref(inner.as_ref()), defs);
            }
            ast::Stmt::Return(_)
            | ast::Stmt::Expr(_)
            | ast::Stmt::CaseLabel(_)
            | ast::Stmt::DefaultLabel
            | ast::Stmt::Break
            | ast::Stmt::Continue
            | ast::Stmt::Goto(_)
            | ast::Stmt::EnumDecl(_)
            | ast::Stmt::Typedef { .. } => {}
        }
    }
}

fn collect_const_scalar_type_defs(
    ty: &types::Type,
    defs: &mut HashMap<String, Vec<(String, types::Type)>>,
) {
    match ty {
        types::Type::Struct {
            name: Some(name),
            fields,
            ..
        }
        | types::Type::Union {
            name: Some(name),
            fields,
            ..
        } => {
            if !fields.is_empty() {
                defs.insert(name.clone(), fields.clone());
            }
            for (_, field_ty) in fields {
                collect_const_scalar_type_defs(field_ty, defs);
            }
        }
        types::Type::Pointer(inner)
        | types::Type::Array(inner, _)
        | types::Type::Const(inner)
        | types::Type::Volatile(inner)
        | types::Type::Restrict(inner)
        | types::Type::Unsigned(inner)
        | types::Type::Bitfield(inner, _)
        | types::Type::Complex(inner)
        | types::Type::Imaginary(inner) => collect_const_scalar_type_defs(inner, defs),
        types::Type::FunctionPtr {
            return_type,
            params,
            ..
        } => {
            collect_const_scalar_type_defs(return_type, defs);
            for param in params {
                collect_const_scalar_type_defs(param, defs);
            }
        }
        types::Type::Void
        | types::Type::Char { .. }
        | types::Type::Short
        | types::Type::Int
        | types::Type::Long
        | types::Type::LongLong
        | types::Type::ULongLong
        | types::Type::Float
        | types::Type::Double { .. }
        | types::Type::Struct { name: None, .. }
        | types::Type::Union { name: None, .. }
        | types::Type::Enum { .. }
        | types::Type::Typedef(_)
        | types::Type::Bool => {}
    }
}

fn function_has_shadowed_address_taken_local(f: &ast::Function) -> bool {
    let address_taken = address_taken_local_object_names(f);
    if address_taken.is_empty() {
        return false;
    }
    let mut decl_counts = HashMap::<String, usize>::new();
    collect_local_decl_counts(&f.body, &mut decl_counts);
    decl_counts
        .into_iter()
        .any(|(name, count)| count > 1 && address_taken.contains(&name))
}

fn collect_local_decl_counts(stmts: &[ast::Stmt], counts: &mut HashMap<String, usize>) {
    for stmt in stmts {
        collect_local_decl_counts_stmt(stmt, counts);
    }
}

fn collect_local_decl_counts_stmt(stmt: &ast::Stmt, counts: &mut HashMap<String, usize>) {
    match stmt {
        ast::Stmt::VarDecl {
            name,
            is_static: false,
            ..
        } => {
            *counts.entry(name.clone()).or_insert(0) += 1;
        }
        ast::Stmt::Block(body)
        | ast::Stmt::DeclGroup(body)
        | ast::Stmt::While { body, .. }
        | ast::Stmt::DoWhile { body, .. }
        | ast::Stmt::Switch { body, .. } => collect_local_decl_counts(body, counts),
        ast::Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            collect_local_decl_counts(then_body, counts);
            if let Some(body) = else_body {
                collect_local_decl_counts(body, counts);
            }
        }
        ast::Stmt::For { init, body, .. } => {
            if let Some(init) = init {
                collect_local_decl_counts_stmt(init, counts);
            }
            collect_local_decl_counts(body, counts);
        }
        ast::Stmt::Label(_, inner) => collect_local_decl_counts_stmt(inner, counts),
        ast::Stmt::VarDecl {
            is_static: true, ..
        }
        | ast::Stmt::Return(_)
        | ast::Stmt::Expr(_)
        | ast::Stmt::CaseLabel(_)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

fn simple_const_return_value(stmts: &[ast::Stmt]) -> Option<i64> {
    match stmts {
        [ast::Stmt::Return(Some(expr))] => eval_const_int_expr(expr),
        _ => None,
    }
}

#[derive(Clone)]
enum ConstScalarValue {
    Int(i64),
    TypedInt {
        value: i64,
        ty: types::Type,
    },
    UninitInt(types::Type),
    Float(f64),
    Array {
        elem_ty: types::Type,
        values: Vec<i64>,
    },
    PointerArray {
        values: Vec<ConstPointerValue>,
    },
    Pointer {
        array: String,
        index: usize,
        pointee_ty: types::Type,
    },
    StringPtr {
        bytes: Vec<i64>,
    },
    FnArray {
        values: Vec<Option<String>>,
    },
    FnPtr(Option<String>),
    VarArgs(Vec<ConstPrintfArg>),
    Typedef(types::Type),
}

#[derive(Clone)]
struct ConstPointerValue {
    array: String,
    index: usize,
    pointee_ty: types::Type,
}

fn retarget_const_pointer_pointee(
    ptr: &mut ConstPointerValue,
    pointee_ty: types::Type,
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let old_unit = usize::try_from(types::size_bytes_ctx(&ptr.pointee_ty, ctx).max(1)).ok()?;
    let new_unit = usize::try_from(types::size_bytes_ctx(&pointee_ty, ctx).max(1)).ok()?;
    let byte_offset = ptr.index.checked_mul(old_unit)?;
    if byte_offset % new_unit != 0 {
        return None;
    }
    ptr.index = byte_offset / new_unit;
    ptr.pointee_ty = pointee_ty;
    Some(())
}

/// Whether a load through `ptr` reads exactly one stored element of the
/// array it points into.  An array of scalars keeps one value per element,
/// so a pointee of a different size reads part of an element or spans
/// several of them -- a view this model has no way to express, and reading
/// the element the index landed on answers a different question than the
/// program asked.  Aggregate elements are stored as 32-bit words instead
/// and are reached through the byte-offset paths, so they are left alone.
fn const_pointer_reads_whole_element(
    ptr: &ConstPointerValue,
    scopes: &[HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> bool {
    let Some(elem_ty) = scoped_const_array_elem_ty(&ptr.array, scopes) else {
        return true;
    };
    let elem_ty = resolve_scoped_const_type(&elem_ty, scopes, ctx);
    let Some(elem_ty) = const_scalar_integer_type(&elem_ty, ctx) else {
        return true;
    };
    let pointee_ty = resolve_scoped_const_type(&ptr.pointee_ty, scopes, ctx);
    types::size_bytes_ctx(&pointee_ty, ctx) == types::size_bytes_ctx(&elem_ty, ctx)
}

#[derive(Clone)]
struct ConstScalarFunction {
    return_type: types::Type,
    params: Vec<(String, types::Type)>,
    param_vla_dims: Vec<Option<ast::VlaDims>>,
    is_variadic: bool,
    body: Vec<ast::Stmt>,
    /// The file-scope names the body refers to, and the names it declares.
    free_names: HashSet<String>,
    own_names: HashSet<String>,
}

impl ConstScalarFunction {
    /// Whether a file-scope name the body refers to is bound in the
    /// caller's blocks, `scopes` past the file's: the body runs below the
    /// file scope alone (C99 6.2.1p4), and evaluated below the caller's it
    /// would read the caller's object.
    fn reads_caller_names(&self, scopes: &[HashMap<String, ConstScalarValue>]) -> bool {
        self.free_names.iter().any(|n| scopes.iter().skip(1).any(|s| s.contains_key(n)))
    }
}

struct ConstScalarCtx<'a> {
    struct_defs: &'a HashMap<String, Vec<(String, types::Type)>>,
    struct_packs: &'a HashMap<String, u8>,
    typedefs: &'a HashMap<String, types::Type>,
    const_fn_returns: &'a HashMap<String, i64>,
    const_functions: &'a HashMap<String, ConstScalarFunction>,
    /// Functions this translation unit defines itself.  A call to one of
    /// these is not the library function whose name it shares, however
    /// well known the name is.
    tu_functions: &'a HashSet<String>,
}

impl types::TypeCtx for ConstScalarCtx<'_> {
    fn resolve_tag(&self, name: &str) -> Option<&[(String, types::Type)]> {
        self.struct_defs.get(name).map(Vec::as_slice)
    }

    fn resolve_typedef(&self, name: &str) -> Option<&types::Type> {
        self.typedefs.get(name)
    }

    fn resolve_tag_pack(&self, name: &str) -> u8 {
        self.struct_packs.get(name).copied().unwrap_or(0)
    }
}

fn resolve_const_scalar_typedefs(ty: &types::Type, ctx: &ConstScalarCtx<'_>) -> types::Type {
    match ty {
        types::Type::Typedef(name) => ctx
            .typedefs
            .get(name)
            .map(|target| resolve_const_scalar_typedefs(target, ctx))
            .unwrap_or_else(|| ty.clone()),
        types::Type::Const(inner) => {
            types::Type::Const(Box::new(resolve_const_scalar_typedefs(inner, ctx)))
        }
        types::Type::Restrict(inner) => types::Type::Restrict(Box::new(resolve_const_scalar_typedefs(inner, ctx))),
        types::Type::Volatile(inner) => {
            types::Type::Volatile(Box::new(resolve_const_scalar_typedefs(inner, ctx)))
        }
        types::Type::Unsigned(inner) => {
            types::Type::Unsigned(Box::new(resolve_const_scalar_typedefs(inner, ctx)))
        }
        types::Type::Pointer(inner) => {
            types::Type::Pointer(Box::new(resolve_const_scalar_typedefs(inner, ctx)))
        }
        types::Type::Array(elem, len) => {
            types::Type::Array(Box::new(resolve_const_scalar_typedefs(elem, ctx)), *len)
        }
        _ => ty.clone(),
    }
}

fn scoped_const_typedef_type(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<types::Type> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::Typedef(ty)) = scope.get(name) {
            return Some(ty.clone());
        }
    }
    None
}

fn resolve_scoped_const_type(
    ty: &types::Type,
    scopes: &[HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> types::Type {
    match ty {
        types::Type::Typedef(name) => scoped_const_typedef_type(name, scopes)
            .map(|ty| resolve_scoped_const_type(&ty, scopes, ctx))
            .or_else(|| {
                ctx.typedefs
                    .get(name)
                    .map(|ty| resolve_scoped_const_type(ty, scopes, ctx))
            })
            .unwrap_or_else(|| ty.clone()),
        types::Type::Const(inner) => {
            types::Type::Const(Box::new(resolve_scoped_const_type(inner, scopes, ctx)))
        }
        types::Type::Restrict(inner) => types::Type::Restrict(Box::new(resolve_scoped_const_type(inner, scopes, ctx))),
        types::Type::Volatile(inner) => {
            types::Type::Volatile(Box::new(resolve_scoped_const_type(inner, scopes, ctx)))
        }
        types::Type::Unsigned(inner) => {
            types::Type::Unsigned(Box::new(resolve_scoped_const_type(inner, scopes, ctx)))
        }
        types::Type::Pointer(inner) => {
            types::Type::Pointer(Box::new(resolve_scoped_const_type(inner, scopes, ctx)))
        }
        types::Type::Array(elem, len) => {
            types::Type::Array(Box::new(resolve_scoped_const_type(elem, scopes, ctx)), *len)
        }
        _ => resolve_const_scalar_typedefs(ty, ctx),
    }
}

fn materialize_first_unsized_array(ty: &types::Type, len: usize) -> types::Type {
    match ty {
        types::Type::Array(elem, None) => types::Type::Array(elem.clone(), Some(len)),
        types::Type::Pointer(inner) => {
            types::Type::Pointer(Box::new(materialize_first_unsized_array(inner, len)))
        }
        types::Type::Const(inner) => {
            types::Type::Const(Box::new(materialize_first_unsized_array(inner, len)))
        }
        types::Type::Restrict(inner) => types::Type::Restrict(Box::new(materialize_first_unsized_array(inner, len))),
        types::Type::Volatile(inner) => {
            types::Type::Volatile(Box::new(materialize_first_unsized_array(inner, len)))
        }
        types::Type::Array(elem, array_len) => types::Type::Array(
            Box::new(materialize_first_unsized_array(elem, len)),
            *array_len,
        ),
        _ => ty.clone(),
    }
}

fn count_unsized_arrays(ty: &types::Type) -> usize {
    match ty {
        types::Type::Array(elem, len) => usize::from(len.is_none()) + count_unsized_arrays(elem),
        types::Type::Pointer(inner)
        | types::Type::Const(inner)
        | types::Type::Volatile(inner)
        | types::Type::Restrict(inner)
        | types::Type::Unsigned(inner) => count_unsized_arrays(inner),
        _ => 0,
    }
}

fn collect_mul_factors<'a>(expr: &'a ast::Expr, out: &mut Vec<&'a ast::Expr>) {
    match expr {
        ast::Expr::Binary {
            op: ast::BinaryOp::Mul,
            lhs,
            rhs,
        } => {
            collect_mul_factors(lhs, out);
            collect_mul_factors(rhs, out);
        }
        _ => out.push(expr),
    }
}

fn materialize_unsized_arrays_from_lens(
    ty: &types::Type,
    lens: &mut std::slice::Iter<'_, usize>,
) -> types::Type {
    match ty {
        types::Type::Array(elem, None) => {
            let len = *lens.next().unwrap_or(&0);
            types::Type::Array(
                Box::new(materialize_unsized_arrays_from_lens(elem, lens)),
                Some(len),
            )
        }
        types::Type::Array(elem, len) => types::Type::Array(
            Box::new(materialize_unsized_arrays_from_lens(elem, lens)),
            *len,
        ),
        types::Type::Pointer(inner) => {
            types::Type::Pointer(Box::new(materialize_unsized_arrays_from_lens(inner, lens)))
        }
        types::Type::Const(inner) => {
            types::Type::Const(Box::new(materialize_unsized_arrays_from_lens(inner, lens)))
        }
        types::Type::Restrict(inner) => types::Type::Restrict(Box::new(materialize_unsized_arrays_from_lens(inner, lens))),
        types::Type::Volatile(inner) => {
            types::Type::Volatile(Box::new(materialize_unsized_arrays_from_lens(inner, lens)))
        }
        _ => ty.clone(),
    }
}

fn materialize_vla_type_from_dim_expr(
    ty: &types::Type,
    dim: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<types::Type> {
    let unsized_count = count_unsized_arrays(ty);
    let mut factors = Vec::new();
    collect_mul_factors(dim, &mut factors);
    if unsized_count != 0 && unsized_count == factors.len() {
        let lens: Vec<usize> = factors
            .into_iter()
            .map(|factor| {
                usize::try_from(eval_scoped_const_int_expr_mut(factor, scopes, ctx)?).ok()
            })
            .collect::<Option<_>>()?;
        return Some(materialize_unsized_arrays_from_lens(ty, &mut lens.iter()));
    }
    let len = usize::try_from(eval_scoped_const_int_expr_mut(dim, scopes, ctx)?).ok()?;
    Some(materialize_first_unsized_array(ty, len))
}

/// How many `values` slots one element of an array takes.  A struct or
/// nested-array element is stored word by word; every scalar takes a
/// single slot holding its value, including a `long long` or a
/// `_Complex`, which are two words in memory.
///
/// Both conventions were in use for the same `ConstScalarValue::Array`:
/// an array declared without an initializer counted words for every
/// element type, while one declared with an initializer counted
/// elements, and `sizeof` read `values.len()` as an element count and
/// multiplied by the element size.  `long long a[3];` came out 48 bytes
/// and `sizeof a / sizeof a[0]` came out 6.
fn const_array_slot_words(ty: &types::Type, ctx: &ConstScalarCtx<'_>) -> Option<usize> {
    let aggregate = const_struct_fields(ty, ctx).is_some()
        || matches!(
            resolve_const_scalar_typedefs(ty, ctx).unqualified(),
            types::Type::Array(_, _)
        );
    if aggregate {
        usize::try_from(types::size_bytes_ctx(ty, ctx).div_ceil(4).max(1)).ok()
    } else {
        Some(1)
    }
}

fn const_array_value_len_for_type(
    ty: &types::Type,
    len: usize,
    ctx: &ConstScalarCtx<'_>,
) -> Option<usize> {
    len.checked_mul(const_array_slot_words(ty, ctx)?)
}

fn const_scalar_block_return(
    stmts: &[ast::Stmt],
    enum_constants: &[(String, i64)],
    initial_scope: Option<&HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let mut enum_scope = HashMap::<String, ConstScalarValue>::new();
    for (name, value) in enum_constants {
        enum_scope.insert(name.clone(), ConstScalarValue::Int(*value));
    }
    let mut scopes = vec![enum_scope, initial_scope.cloned().unwrap_or_default()];
    if let Some(Some(value)) = eval_const_scalar_block_stmts(stmts, &mut scopes, ctx) {
        return Some(value);
    }

    let mut enum_scope = HashMap::<String, ConstScalarValue>::new();
    for (name, value) in enum_constants {
        enum_scope.insert(name.clone(), ConstScalarValue::Int(*value));
    }
    let mut scopes = vec![enum_scope, initial_scope.cloned().unwrap_or_default()];
    eval_const_scalar_goto_block_stmts(stmts, &mut scopes, ctx)
}

enum ConstScalarControl {
    Next,
    Return(i64),
    Goto(String),
    Break,
    Continue,
}

const CONST_SCALAR_LOOP_LIMIT: usize = 8192;

fn eval_const_scalar_goto_block_stmts(
    stmts: &[ast::Stmt],
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let mut labels = HashMap::new();
    for (idx, stmt) in stmts.iter().enumerate() {
        if let ast::Stmt::Label(name, _) = stmt {
            labels.insert(name.clone(), idx);
        }
    }

    let mut pc = 0usize;
    for _ in 0..1024 {
        let stmt = stmts.get(pc)?;
        match eval_const_scalar_goto_stmt(stmt, scopes, ctx)? {
            ConstScalarControl::Next => pc += 1,
            ConstScalarControl::Return(value) => return Some(value),
            ConstScalarControl::Goto(name) => pc = *labels.get(&name)?,
            ConstScalarControl::Break | ConstScalarControl::Continue => return None,
        }
    }
    None
}

fn eval_const_scalar_goto_stmt(
    stmt: &ast::Stmt,
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstScalarControl> {
    match stmt {
        ast::Stmt::Return(Some(expr)) => Some(ConstScalarControl::Return(
            eval_scoped_const_int_expr_mut(expr, scopes, ctx)?,
        )),
        ast::Stmt::Goto(name) => Some(ConstScalarControl::Goto(name.clone())),
        ast::Stmt::Label(_, inner) => eval_const_scalar_goto_stmt(inner, scopes, ctx),
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? != 0 {
                eval_const_scalar_goto_nested_stmts(then_body, scopes, ctx)
            } else if let Some(body) = else_body {
                eval_const_scalar_goto_nested_stmts(body, scopes, ctx)
            } else {
                Some(ConstScalarControl::Next)
            }
        }
        ast::Stmt::Block(body) => {
            scopes.push(HashMap::new());
            let result = eval_const_scalar_goto_nested_stmts(body, scopes, ctx);
            scopes.pop();
            result
        }
        ast::Stmt::DeclGroup(body) => eval_const_scalar_goto_nested_stmts(body, scopes, ctx),
        ast::Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            scopes.push(HashMap::new());
            if let Some(init) = init {
                match eval_const_scalar_goto_stmt(init, scopes, ctx)? {
                    ConstScalarControl::Next => {}
                    ConstScalarControl::Return(value) => {
                        scopes.pop();
                        return Some(ConstScalarControl::Return(value));
                    }
                    ConstScalarControl::Goto(name) => {
                        scopes.pop();
                        return Some(ConstScalarControl::Goto(name));
                    }
                    ConstScalarControl::Break | ConstScalarControl::Continue => {
                        scopes.pop();
                        return None;
                    }
                }
            }
            for _ in 0..CONST_SCALAR_LOOP_LIMIT {
                if let Some(cond) = cond {
                    if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? == 0 {
                        scopes.pop();
                        return Some(ConstScalarControl::Next);
                    }
                }
                match eval_const_scalar_goto_nested_stmts(body, scopes, ctx)? {
                    ConstScalarControl::Next | ConstScalarControl::Continue => {}
                    ConstScalarControl::Break => {
                        scopes.pop();
                        return Some(ConstScalarControl::Next);
                    }
                    ConstScalarControl::Return(value) => {
                        scopes.pop();
                        return Some(ConstScalarControl::Return(value));
                    }
                    ConstScalarControl::Goto(name) => {
                        scopes.pop();
                        return Some(ConstScalarControl::Goto(name));
                    }
                }
                if let Some(step) = step {
                    if eval_scoped_const_side_effect(step, scopes, ctx).is_none() {
                        scopes.pop();
                        return None;
                    }
                }
            }
            scopes.pop();
            None
        }
        ast::Stmt::While { cond, body } => {
            for _ in 0..CONST_SCALAR_LOOP_LIMIT {
                if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? == 0 {
                    return Some(ConstScalarControl::Next);
                }
                match eval_const_scalar_goto_nested_stmts(body, scopes, ctx)? {
                    ConstScalarControl::Next | ConstScalarControl::Continue => {}
                    ConstScalarControl::Break => return Some(ConstScalarControl::Next),
                    control @ (ConstScalarControl::Return(_) | ConstScalarControl::Goto(_)) => {
                        return Some(control);
                    }
                }
            }
            None
        }
        ast::Stmt::DoWhile { body, cond } => {
            for _ in 0..CONST_SCALAR_LOOP_LIMIT {
                match eval_const_scalar_goto_nested_stmts(body, scopes, ctx)? {
                    ConstScalarControl::Next => {}
                    ConstScalarControl::Continue => {}
                    ConstScalarControl::Break => return Some(ConstScalarControl::Next),
                    control @ (ConstScalarControl::Return(_) | ConstScalarControl::Goto(_)) => {
                        return Some(control);
                    }
                }
                if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? == 0 {
                    return Some(ConstScalarControl::Next);
                }
            }
            None
        }
        ast::Stmt::Switch { expr, body } => {
            let value = eval_scoped_const_int_expr_mut(expr, scopes, ctx)?;
            eval_const_scalar_switch_control_body(value, body, scopes, ctx)
        }
        ast::Stmt::Break => Some(ConstScalarControl::Break),
        ast::Stmt::Continue => Some(ConstScalarControl::Continue),
        ast::Stmt::EnumDecl(items) => {
            bind_const_scalar_enum_decl(items, scopes)?;
            Some(ConstScalarControl::Next)
        }
        ast::Stmt::Return(None) | ast::Stmt::DefaultLabel => None,
        _ => {
            if let Some(value) = eval_const_scalar_block_stmt(stmt, scopes, ctx)? {
                Some(ConstScalarControl::Return(value))
            } else {
                Some(ConstScalarControl::Next)
            }
        }
    }
}

fn eval_const_scalar_goto_nested_stmts(
    stmts: &[ast::Stmt],
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstScalarControl> {
    for stmt in stmts {
        match eval_const_scalar_goto_stmt(stmt, scopes, ctx)? {
            ConstScalarControl::Next => {}
            control => return Some(control),
        }
    }
    Some(ConstScalarControl::Next)
}

fn eval_const_scalar_block_stmts(
    stmts: &[ast::Stmt],
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<Option<i64>> {
    for stmt in stmts {
        if let Some(value) = eval_const_scalar_block_stmt(stmt, scopes, ctx)? {
            return Some(Some(value));
        }
    }
    Some(None)
}

fn eval_const_scalar_block_stmt(
    stmt: &ast::Stmt,
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<Option<i64>> {
    // A volatile object's value is not the compiler's to predict: C99 6.7.3p6
    // leaves accesses to it to the implementation's abstract machine, so every
    // read has to reach memory.  Give up on the whole block rather than fold a
    // `volatile int x = 5;` into its initializer.
    if let ast::Stmt::VarDecl { ty, .. } = stmt {
        if resolve_const_scalar_typedefs(ty, ctx).has_volatile_object() {
            return None;
        }
    }
    match stmt {
        ast::Stmt::Typedef { name, ty, vla_dim } => {
            let mut resolved = resolve_scoped_const_type(ty, scopes, ctx);
            if let Some(dim) = vla_dim {
                resolved =
                    materialize_vla_type_from_dim_expr(&resolved, &dim.total, scopes, ctx)?;
            }
            scopes
                .last_mut()?
                .insert(name.clone(), ConstScalarValue::Typedef(resolved));
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: None,
            is_static: false,
            vla_dim,
        } if matches!(
            resolve_scoped_const_type(ty, scopes, ctx).unqualified(),
            types::Type::Array(_, _)
        ) =>
        {
            let mut resolved = resolve_scoped_const_type(ty, scopes, ctx);
            if let Some(dim) = vla_dim {
                resolved =
                    materialize_vla_type_from_dim_expr(&resolved, &dim.total, scopes, ctx)?;
            }
            let types::Type::Array(elem_ty, Some(len)) = resolved.unqualified() else {
                return None;
            };
            let values_len = const_array_value_len_for_type(elem_ty, *len, ctx)?;
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Array {
                    elem_ty: elem_ty.as_ref().clone(),
                    values: vec![0; values_len],
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(init),
            is_static: false,
            vla_dim: None,
        } if const_scalar_is_function_ptr_type(ty) => {
            let target = const_scalar_function_pointer_value(init, scopes, ctx)?;
            scopes
                .last_mut()?
                .insert(name.clone(), ConstScalarValue::FnPtr(target));
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(init),
            is_static: false,
            vla_dim: None,
        } if resolve_const_scalar_typedefs(ty, ctx).is_integer() => {
            let value = if let Some(value) = eval_scoped_const_int_expr_mut(init, scopes, ctx) {
                value
            } else {
                eval_scoped_const_float_expr_mut(init, scopes, ctx)? as i64
            };
            let ty = resolve_const_scalar_typedefs(ty, ctx);
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::TypedInt {
                    value: eval_integer_cast(&ty, value),
                    ty,
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(init),
            is_static: false,
            vla_dim: None,
        } if ty.is_float() && !resolve_const_scalar_typedefs(ty, ctx).is_double() => {
            let value = eval_scoped_const_float_expr_mut(init, scopes, ctx)?;
            scopes
                .last_mut()?
                .insert(name.clone(), ConstScalarValue::Float(value));
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: None,
            is_static: false,
            vla_dim: None,
        } if scoped_const_pointer_pointee(ty, scopes, ctx).is_some() => {
            let pointee_ty = scoped_const_pointer_pointee(ty, scopes, ctx)?;
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Pointer {
                    array: String::new(),
                    index: 0,
                    pointee_ty,
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: None,
            is_static: false,
            vla_dim: None,
        } if ty.is_integer() => {
            scopes
                .last_mut()?
                .insert(name.clone(), ConstScalarValue::UninitInt(ty.clone()));
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty: types::Type::Array(elem_ty, Some(len)),
            init: Some(ast::Expr::StringLit(s)),
            is_static: false,
            vla_dim: None,
        } if const_scalar_is_char_type(elem_ty) => {
            let mut values = const_scalar_string_bytes(s, elem_ty);
            values.truncate(*len);
            values.resize(*len, eval_integer_cast(elem_ty, 0));
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Array {
                    elem_ty: elem_ty.as_ref().clone(),
                    values,
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty: types::Type::Array(elem_ty, Some(len)),
            init: Some(ast::Expr::InitList(items)),
            is_static: false,
            vla_dim: None,
        } if const_scalar_integer_type(elem_ty, ctx).is_some() => {
            let elem_ty = const_scalar_integer_type(elem_ty, ctx)?;
            let mut values = vec![0; *len];
            for (idx, item) in items.iter().enumerate() {
                let slot = values.get_mut(idx)?;
                *slot =
                    eval_integer_cast(&elem_ty, eval_scoped_const_int_expr_mut(item, scopes, ctx)?);
            }
            scopes
                .last_mut()?
                .insert(name.clone(), ConstScalarValue::Array { elem_ty, values });
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(ast::Expr::InitList(items)),
            is_static: false,
            vla_dim: None,
        } if const_scalar_resolved_integer_array_type(ty, ctx).is_some() => {
            let (elem_ty, len) = const_scalar_resolved_integer_array_type(ty, ctx)?;
            let mut values = vec![0; len];
            for (idx, item) in items.iter().enumerate() {
                let slot = values.get_mut(idx)?;
                *slot =
                    eval_integer_cast(&elem_ty, eval_scoped_const_int_expr_mut(item, scopes, ctx)?);
            }
            scopes
                .last_mut()?
                .insert(name.clone(), ConstScalarValue::Array { elem_ty, values });
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty: types::Type::Array(elem_ty, Some(len)),
            init: None,
            is_static: false,
            vla_dim: None,
        } if const_scalar_integer_type(elem_ty, ctx).is_some() => {
            let elem_ty = const_scalar_integer_type(elem_ty, ctx)?;
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Array {
                    elem_ty,
                    values: vec![0; *len],
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty: types::Type::Array(elem_ty, Some(len)),
            init: None,
            is_static: false,
            vla_dim: None,
        } if const_struct_fields(elem_ty, ctx).is_some() => {
            let elem_size = types::size_bytes_ctx(elem_ty, ctx);
            if !elem_size.is_multiple_of(4) {
                return None;
            }
            let words = usize::try_from(elem_size / 4).ok()?.checked_mul(*len)?;
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Array {
                    elem_ty: elem_ty.as_ref().clone(),
                    values: vec![0; words],
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty: types::Type::Array(elem_ty, Some(len)),
            init: Some(ast::Expr::InitList(items)),
            is_static: false,
            vla_dim: None,
        } if const_struct_fields(elem_ty, ctx).is_some() => {
            let elem_size = types::size_bytes_ctx(elem_ty, ctx);
            if !elem_size.is_multiple_of(4) {
                return None;
            }
            let elem_words = usize::try_from(elem_size / 4).ok()?;
            let mut values = vec![0; elem_words.checked_mul(*len)?];
            for (idx, item) in items.iter().enumerate() {
                if idx >= *len {
                    return None;
                }
                let init_items = match item {
                    ast::Expr::InitList(items) => items.as_slice(),
                    ast::Expr::Cast(_, inner) => match inner.as_ref() {
                        ast::Expr::InitList(items) => items.as_slice(),
                        _ => return None,
                    },
                    _ => return None,
                };
                let elem_values =
                    eval_const_struct_init_list_values(elem_ty, init_items, None, scopes, ctx)?;
                let start = idx.checked_mul(elem_words)?;
                let end = start.checked_add(elem_words)?;
                values.get_mut(start..end)?.copy_from_slice(&elem_values);
            }
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Array {
                    elem_ty: elem_ty.as_ref().clone(),
                    values,
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(ast::Expr::InitList(items)),
            is_static: false,
            vla_dim: None,
        } if const_struct_fields(ty, ctx).is_some() => {
            let values =
                eval_const_struct_init_list_values(ty, items, Some(name.as_str()), scopes, ctx)?;
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Array {
                    elem_ty: ty.clone(),
                    values,
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(ast::Expr::Call { name: call, args }),
            is_static: false,
            vla_dim: None,
        } if const_struct_fields(ty, ctx).is_some() => {
            let (ret_ty, values) = eval_const_struct_function_call(call, args, scopes, ctx)?;
            if types::size_bytes_ctx(&ret_ty, ctx) != types::size_bytes_ctx(ty, ctx) {
                return None;
            }
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Array {
                    elem_ty: ty.clone(),
                    values,
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: None,
            is_static: false,
            vla_dim: None,
        } if const_struct_fields(ty, ctx).is_some() => {
            let size = types::size_bytes_ctx(ty, ctx);
            if !size.is_multiple_of(4) {
                return None;
            }
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Array {
                    elem_ty: ty.clone(),
                    values: vec![0; (size / 4) as usize],
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty: types::Type::Array(elem_ty, Some(len)),
            init: Some(ast::Expr::InitList(items)),
            is_static: false,
            vla_dim: None,
        } if const_scalar_is_function_ptr_type(elem_ty) => {
            let mut values = vec![None; *len];
            for (idx, item) in items.iter().enumerate() {
                let slot = values.get_mut(idx)?;
                *slot = const_scalar_function_name(item);
            }
            scopes
                .last_mut()?
                .insert(name.clone(), ConstScalarValue::FnArray { values });
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty: types::Type::Array(elem_ty, len),
            init: Some(ast::Expr::InitList(items)),
            is_static: false,
            vla_dim: None,
        } if const_scalar_char_pointer_pointee(elem_ty).is_some() => {
            let pointee = const_scalar_char_pointer_pointee(elem_ty)?;
            let len = len.unwrap_or(items.len());
            let mut values = Vec::with_capacity(len);
            let scope = scopes.last_mut()?;
            for (idx, item) in items.iter().enumerate() {
                let ast::Expr::StringLit(s) = item else {
                    return None;
                };
                values.push(insert_const_scalar_string_array(
                    scope,
                    format!("{}.__str{}", name, idx),
                    s,
                    &pointee,
                ));
            }
            if values.len() > len {
                return None;
            }
            scope.insert(name.clone(), ConstScalarValue::PointerArray { values });
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(init),
            is_static: false,
            vla_dim: None,
        } if const_scalar_char_pointer_pointee(ty).is_some()
            && matches!(init, ast::Expr::StringLit(_)) =>
        {
            let pointee = const_scalar_char_pointer_pointee(ty)?;
            let ast::Expr::StringLit(s) = init else {
                return None;
            };
            let ptr = insert_const_scalar_string_array(
                scopes.last_mut()?,
                format!("{}.__str", name),
                s,
                &pointee,
            );
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Pointer {
                    array: ptr.array,
                    index: ptr.index,
                    pointee_ty: ptr.pointee_ty,
                },
            );
            Some(None)
        }
        ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(init),
            is_static: false,
            vla_dim: None,
        } if scoped_const_pointer_pointee(ty, scopes, ctx).is_some() => {
            let pointee = scoped_const_pointer_pointee(ty, scopes, ctx)?;
            let ptr = eval_scoped_const_pointer_expr(init, scopes, ctx)
                .or_else(|| eval_const_pointer_init(init, scopes, ctx, Some(pointee.clone())))?;
            scopes.last_mut()?.insert(
                name.clone(),
                ConstScalarValue::Pointer {
                    array: ptr.array,
                    index: ptr.index,
                    pointee_ty: ptr.pointee_ty,
                },
            );
            Some(None)
        }
        ast::Stmt::Expr(expr) => {
            eval_scoped_const_side_effect(expr, scopes, ctx)?;
            Some(None)
        }
        ast::Stmt::Block(body) => {
            scopes.push(HashMap::new());
            let ret = eval_const_scalar_block_stmts(body, scopes, ctx)?;
            scopes.pop();
            Some(ret)
        }
        ast::Stmt::DeclGroup(body) => eval_const_scalar_block_stmts(body, scopes, ctx),
        ast::Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            scopes.push(HashMap::new());
            if let Some(init) = init {
                if eval_const_scalar_block_stmt(init, scopes, ctx)?.is_some() {
                    scopes.pop();
                    return None;
                }
            }
            for _ in 0..CONST_SCALAR_LOOP_LIMIT {
                if let Some(cond) = cond {
                    if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? == 0 {
                        scopes.pop();
                        return Some(None);
                    }
                }
                if let Some(value) = eval_const_scalar_block_stmts(body, scopes, ctx)? {
                    scopes.pop();
                    return Some(Some(value));
                }
                if let Some(step) = step {
                    eval_scoped_const_side_effect(step, scopes, ctx)?;
                }
            }
            None
        }
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? != 0 {
                eval_const_scalar_block_stmts(then_body, scopes, ctx)
            } else if let Some(body) = else_body {
                eval_const_scalar_block_stmts(body, scopes, ctx)
            } else {
                Some(None)
            }
        }
        ast::Stmt::While { cond, body } => {
            for _ in 0..CONST_SCALAR_LOOP_LIMIT {
                if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? == 0 {
                    return Some(None);
                }
                match eval_const_scalar_goto_nested_stmts(body, scopes, ctx)? {
                    ConstScalarControl::Next | ConstScalarControl::Continue => {}
                    ConstScalarControl::Break => return Some(None),
                    ConstScalarControl::Return(value) => return Some(Some(value)),
                    ConstScalarControl::Goto(_) => return None,
                }
            }
            None
        }
        ast::Stmt::DoWhile { body, cond } => {
            for _ in 0..CONST_SCALAR_LOOP_LIMIT {
                match eval_const_scalar_goto_nested_stmts(body, scopes, ctx)? {
                    ConstScalarControl::Next | ConstScalarControl::Continue => {}
                    ConstScalarControl::Break => return Some(None),
                    ConstScalarControl::Return(value) => return Some(Some(value)),
                    ConstScalarControl::Goto(_) => return None,
                }
                if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? == 0 {
                    return Some(None);
                }
            }
            None
        }
        ast::Stmt::Switch { expr, body } => {
            let value = eval_scoped_const_int_expr_mut(expr, scopes, ctx)?;
            eval_const_scalar_switch_body(value, body, scopes, ctx)
        }
        ast::Stmt::Label(_, inner) => eval_const_scalar_block_stmt(inner, scopes, ctx),
        ast::Stmt::Return(Some(expr)) => {
            Some(Some(eval_scoped_const_int_expr_mut(expr, scopes, ctx)?))
        }
        ast::Stmt::EnumDecl(items) => {
            bind_const_scalar_enum_decl(items, scopes)?;
            Some(None)
        }
        _ => None,
    }
}

fn bind_const_scalar_enum_decl(
    items: &[(String, i64)],
    scopes: &mut [HashMap<String, ConstScalarValue>],
) -> Option<()> {
    let scope = scopes.last_mut()?;
    for (name, value) in items {
        scope.insert(name.clone(), ConstScalarValue::Int(*value));
    }
    Some(())
}

fn eval_const_scalar_switch_body(
    switch_value: i64,
    body: &[ast::Stmt],
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<Option<i64>> {
    match eval_const_scalar_switch_control_body(switch_value, body, scopes, ctx)? {
        ConstScalarControl::Next | ConstScalarControl::Break => Some(None),
        ConstScalarControl::Return(value) => Some(Some(value)),
        ConstScalarControl::Goto(_) | ConstScalarControl::Continue => None,
    }
}

fn eval_const_scalar_switch_control_body(
    switch_value: i64,
    body: &[ast::Stmt],
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstScalarControl> {
    let mut default_index = None;
    let mut start_index = None;
    for (idx, stmt) in body.iter().enumerate() {
        match stmt {
            // A case not worked out here may be the one taken.
            ast::Stmt::CaseLabel(expr) if start_index.is_none() => match eval_scoped_const_int_expr_mut(expr, scopes, ctx) {
                Some(v) if v == switch_value => start_index = Some(idx + 1),
                Some(_) => {}
                None => return None,
            },
            ast::Stmt::DeclGroup(inner)
                if start_index.is_none()
                    && switch_label_group_matches(inner, switch_value, scopes, ctx)? =>
            {
                start_index = Some(idx + 1);
            }
            ast::Stmt::DefaultLabel => {
                default_index = Some(idx + 1);
            }
            ast::Stmt::DeclGroup(inner) if switch_label_group_has_default(inner) => {
                default_index = Some(idx + 1);
            }
            _ => {}
        }
    }
    // C99 6.8.1 lets a case label sit anywhere in the switch's body,
    // including inside a loop -- Duff's device.  The scan above only sees
    // the body's own level, so a label it missed may be the one that
    // matches, or a `default` it should not have preferred to.  Entering
    // there means starting a loop from its middle, which this
    // interpreter cannot do: it runs whole statements from the top.
    // Answering as though nothing matched folded
    // `switch (1) { case 0: do { i += 10; case 1: i += 1; } while (...); }`
    // to the value `i` had before the switch.
    if start_index.is_none() && switch_body_hides_a_label(body) {
        return None;
    }
    let Some(mut idx) = start_index.or(default_index) else {
        return Some(ConstScalarControl::Next);
    };
    while idx < body.len() {
        match &body[idx] {
            ast::Stmt::Break => return Some(ConstScalarControl::Next),
            ast::Stmt::CaseLabel(_) | ast::Stmt::DefaultLabel => {}
            stmt => match eval_const_scalar_goto_stmt(stmt, scopes, ctx)? {
                ConstScalarControl::Next => {}
                control => return Some(control),
            },
        }
        idx += 1;
    }
    Some(ConstScalarControl::Next)
}

/// Does this switch body hold a case or default label that the scan in
/// `eval_const_scalar_switch_control_body` cannot see?  That scan reads
/// the body's own statements and follows `DeclGroup` chains, which is
/// where the parser puts labels that share a declaration; a label below
/// anything else -- a loop, an `if`, a plain block -- is out of its view.
fn switch_body_hides_a_label(body: &[ast::Stmt]) -> bool {
    body.iter().any(|stmt| match stmt {
        ast::Stmt::CaseLabel(_) | ast::Stmt::DefaultLabel => false,
        ast::Stmt::DeclGroup(inner) => switch_body_hides_a_label(inner),
        other => stmt_holds_switch_label(other),
    })
}

/// Does `stmt`, or anything within it, carry a label belonging to the
/// switch that encloses it?  A nested `switch` owns its own labels, so
/// it ends the walk.
pub(crate) fn stmt_holds_switch_label(stmt: &ast::Stmt) -> bool {
    match stmt {
        ast::Stmt::CaseLabel(_) | ast::Stmt::DefaultLabel => true,
        ast::Stmt::Block(inner) | ast::Stmt::DeclGroup(inner) => {
            inner.iter().any(stmt_holds_switch_label)
        }
        ast::Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            then_body.iter().any(stmt_holds_switch_label)
                || else_body
                    .as_ref()
                    .is_some_and(|body| body.iter().any(stmt_holds_switch_label))
        }
        ast::Stmt::While { body, .. }
        | ast::Stmt::For { body, .. }
        | ast::Stmt::DoWhile { body, .. } => body.iter().any(stmt_holds_switch_label),
        ast::Stmt::Label(_, inner) => stmt_holds_switch_label(inner),
        _ => false,
    }
}

fn switch_label_group_matches(
    stmts: &[ast::Stmt],
    switch_value: i64,
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<bool> {
    for stmt in stmts {
        match stmt {
            ast::Stmt::CaseLabel(expr) => match eval_scoped_const_int_expr_mut(expr, scopes, ctx) {
                Some(v) if v == switch_value => return Some(true),
                Some(_) => {}
                None => return None,
            },
            ast::Stmt::DeclGroup(inner)
                if switch_label_group_matches(inner, switch_value, scopes, ctx)? =>
            {
                return Some(true);
            }
            _ => {}
        }
    }
    Some(false)
}

fn switch_label_group_has_default(stmts: &[ast::Stmt]) -> bool {
    stmts.iter().any(|stmt| match stmt {
        ast::Stmt::DefaultLabel => true,
        ast::Stmt::DeclGroup(inner) => switch_label_group_has_default(inner),
        _ => false,
    })
}

fn eval_scoped_const_side_effect(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    match expr {
        ast::Expr::Comma(lhs, rhs) => {
            eval_scoped_const_side_effect(lhs, scopes, ctx)?;
            eval_scoped_const_side_effect(rhs, scopes, ctx)
        }
        ast::Expr::Cast(ty, inner) if *ty == types::Type::Void => {
            eval_scoped_const_side_effect(inner, scopes, ctx)
        }
        ast::Expr::Sizeof(_) => Some(()),
        ast::Expr::Call { name, args } if name == "memcpy" || name == "memmove" => {
            eval_scoped_const_memcpy_call(args, scopes, ctx)?;
            Some(())
        }
        ast::Expr::Call { name, args } if name == "memset" => {
            eval_scoped_const_memset_call(args, scopes, ctx)?;
            Some(())
        }
        ast::Expr::Call { name, args } if name == "strcat" => {
            eval_scoped_const_strcat_call(args, scopes, ctx)?;
            Some(())
        }
        ast::Expr::Call { name, args } if name == "strncat" => {
            eval_scoped_const_strncat_call(args, scopes, ctx)?;
            Some(())
        }
        ast::Expr::Call { name, args } if name == "strcpy" => {
            eval_scoped_const_strcpy_call(args, scopes, ctx)?;
            Some(())
        }
        ast::Expr::Call { name, args } if name == "strncpy" => {
            eval_scoped_const_strncpy_call(args, scopes, ctx)?;
            Some(())
        }
        ast::Expr::CompoundAssign { op, target, value } => {
            eval_scoped_const_compound_assign(*op, target, value, scopes, ctx)?;
            Some(())
        }
        ast::Expr::Assign { target, value } => {
            if let ast::Expr::Ident(name) = target.as_ref() {
                if const_scalar_is_va_start(value) {
                    let varargs = scoped_const_varargs("__sel_va_args", scopes)?;
                    assign_scoped_const_varargs(name, varargs, scopes)?;
                    return Some(());
                }
                if scoped_const_pointer_value(name, scopes).is_some() {
                    if let Some(ptr) = eval_scoped_const_pointer_expr(value, scopes, ctx) {
                        assign_scoped_const_pointer_value(name, ptr, scopes)?;
                        return Some(());
                    }
                }
            }
            if let Some((rhs_ty, rhs_values)) = eval_const_struct_expr_values(value, scopes, ctx) {
                assign_scoped_const_struct_lvalue(target, &rhs_ty, &rhs_values, scopes, ctx)?;
                return Some(());
            }
            if let Some(slot) = eval_scoped_const_pointer_slot(target, scopes, ctx) {
                if let Some(ptr) = eval_scoped_const_pointer_expr(value, scopes, ctx) {
                    assign_scoped_const_pointer_value(&slot.key(), ptr, scopes)?;
                } else if eval_scoped_const_int_expr_mut(value, scopes, ctx)? != 0 {
                    return None;
                }
                return Some(());
            }
            let rhs = eval_scoped_const_int_expr_mut(value, scopes, ctx)?;
            match target.as_ref() {
                ast::Expr::Ident(name) => {
                    assign_scoped_const_int_value(name, rhs, scopes, ctx)?;
                }
                ast::Expr::Deref(ptr_expr) => {
                    assign_scoped_const_deref_integer_lvalue(ptr_expr, rhs, scopes, ctx)?;
                }
                ast::Expr::Index(_, _) | ast::Expr::Member(_, _) | ast::Expr::Arrow(_, _) => {
                    if assign_scoped_const_row_pointer_index(target, rhs, scopes, ctx).is_some() {
                        return Some(());
                    }
                    if let Some(slot_ref) =
                        eval_scoped_const_fullword_array_slot(target, scopes, ctx)
                    {
                        let ConstScalarValue::Array { elem_ty, values } =
                            scoped_const_value_mut(&slot_ref.array, scopes)?
                        else {
                            return None;
                        };
                        let slot = values.get_mut(slot_ref.index)?;
                        *slot = eval_integer_cast(elem_ty, rhs);
                        return Some(());
                    }
                    if assign_scoped_const_bitfield_lvalue(target, rhs, scopes, ctx).is_some() {
                        return Some(());
                    }
                    if assign_scoped_const_pointer_index_integer_lvalue(target, rhs, scopes, ctx)
                        .is_some()
                    {
                        return Some(());
                    }
                    if assign_scoped_const_narrow_integer_lvalue(target, rhs, scopes, ctx).is_some()
                    {
                        return Some(());
                    }
                    if assign_scoped_const_wide_integer_lvalue(target, rhs, scopes, ctx).is_some() {
                        return Some(());
                    }
                    let slot_ref = eval_scoped_const_array_slot(target, scopes, ctx)?;
                    let ConstScalarValue::Array { elem_ty, values } =
                        scoped_const_value_mut(&slot_ref.array, scopes)?
                    else {
                        return None;
                    };
                    let slot = values.get_mut(slot_ref.index)?;
                    *slot = eval_integer_cast(elem_ty, rhs);
                }
                _ => return None,
            }
            Some(())
        }
        ast::Expr::PreInc(target) | ast::Expr::PostInc(target) => {
            let ast::Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            scoped_const_step_int(name, 1, scopes, ctx)?;
            Some(())
        }
        ast::Expr::PreDec(target) | ast::Expr::PostDec(target) => {
            let ast::Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            scoped_const_step_int(name, -1, scopes, ctx)?;
            Some(())
        }
        _ => eval_scoped_const_int_expr_mut(expr, scopes, ctx).map(|_| ()),
    }
}

fn eval_scoped_const_compound_assign(
    op: ast::BinaryOp,
    target: &ast::Expr,
    value: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    if matches!(target, ast::Expr::Index(_, _)) {
        let lhs = eval_scoped_const_int_expr_mut(target, scopes, ctx)?;
        let rhs = eval_scoped_const_int_expr_mut(value, scopes, ctx)?;
        let folded = match op {
            ast::BinaryOp::Add => lhs.wrapping_add(rhs),
            ast::BinaryOp::Sub => lhs.wrapping_sub(rhs),
            ast::BinaryOp::Mul => lhs.wrapping_mul(rhs),
            ast::BinaryOp::BitAnd => lhs & rhs,
            ast::BinaryOp::BitOr => lhs | rhs,
            ast::BinaryOp::BitXor => lhs ^ rhs,
            ast::BinaryOp::Shl | ast::BinaryOp::Shr => {
                eval_scoped_const_shift(op, target, lhs, rhs, scopes, ctx)?
            }
            ast::BinaryOp::Div | ast::BinaryOp::Mod => {
                eval_scoped_const_divmod(op, target, value, lhs, rhs, scopes, ctx)?
            }
            ast::BinaryOp::Eq
            | ast::BinaryOp::Ne
            | ast::BinaryOp::Lt
            | ast::BinaryOp::Gt
            | ast::BinaryOp::Le
            | ast::BinaryOp::Ge
            | ast::BinaryOp::LogAnd
            | ast::BinaryOp::LogOr => return None,
        };
        assign_scoped_const_row_pointer_index(target, folded, scopes, ctx)?;
        return eval_scoped_const_int_expr_mut(target, scopes, ctx);
    }
    let ast::Expr::Ident(name) = target else {
        return None;
    };
    if matches!(op, ast::BinaryOp::Add | ast::BinaryOp::Sub)
        && scoped_const_pointer_value(name, scopes).is_some()
    {
        let rhs = eval_scoped_const_int_expr_mut(value, scopes, ctx)?;
        let delta = isize::try_from(rhs).ok()?;
        scoped_const_pointer_add(
            name,
            if op == ast::BinaryOp::Add {
                delta
            } else {
                delta.checked_neg()?
            },
            scopes,
        )?;
        return Some(0);
    }
    let lhs = scoped_const_int_value(name, scopes)?;
    let rhs = eval_scoped_const_int_expr_mut(value, scopes, ctx)?;
    let folded = match op {
        ast::BinaryOp::Add => lhs.wrapping_add(rhs),
        ast::BinaryOp::Sub => lhs.wrapping_sub(rhs),
        ast::BinaryOp::Mul => lhs.wrapping_mul(rhs),
        ast::BinaryOp::BitAnd => lhs & rhs,
        ast::BinaryOp::BitOr => lhs | rhs,
        ast::BinaryOp::BitXor => lhs ^ rhs,
        ast::BinaryOp::Shl | ast::BinaryOp::Shr => {
            eval_scoped_const_shift(op, target, lhs, rhs, scopes, ctx)?
        }
        ast::BinaryOp::Div | ast::BinaryOp::Mod => {
            eval_scoped_const_divmod(op, target, value, lhs, rhs, scopes, ctx)?
        }
        ast::BinaryOp::Eq
        | ast::BinaryOp::Ne
        | ast::BinaryOp::Lt
        | ast::BinaryOp::Gt
        | ast::BinaryOp::Le
        | ast::BinaryOp::Ge
        | ast::BinaryOp::LogAnd
        | ast::BinaryOp::LogOr => return None,
    };
    assign_scoped_const_int_value(name, folded, scopes, ctx)?;
    scoped_const_int_value(name, scopes)
}

#[derive(Clone)]
struct ConstArraySlot {
    array: String,
    index: usize,
}

struct ConstPointerField {
    array: String,
    base_index: usize,
    byte_offset: u32,
    field_ty: types::Type,
}

#[derive(Clone)]
struct ConstPointerSlot {
    array: String,
    index: usize,
}

impl ConstPointerSlot {
    fn key(&self) -> String {
        format!("{}#ptr{}", self.array, self.index)
    }
}

fn const_promoted_field_type(
    fields: &[(String, types::Type)],
    field: &str,
    ctx: &ConstScalarCtx<'_>,
) -> Option<types::Type> {
    for (name, ty) in fields {
        if name == field {
            return Some(ty.clone());
        }
        if name.starts_with("__anon") {
            if let Some(inner_fields) = const_struct_fields(ty, ctx) {
                if let Some(found) = const_promoted_field_type(inner_fields, field, ctx) {
                    return Some(found);
                }
            }
        }
    }
    None
}

fn const_promoted_field_info(
    aggregate_ty: &types::Type,
    field: &str,
    ctx: &ConstScalarCtx<'_>,
) -> Option<(u32, types::Type)> {
    let fields = const_struct_fields(aggregate_ty, ctx)?;
    let field_ty = const_promoted_field_type(fields, field, ctx)?;
    let byte_offset = if const_scalar_is_union_type(aggregate_ty, ctx) {
        0
    } else {
        types::struct_field_layout_ctx(
            fields,
            field,
            aggregate_pack_for_type(aggregate_ty, ctx),
            ctx,
        )?
        .0
    };
    Some((byte_offset, field_ty))
}

fn eval_scoped_const_fullword_array_slot(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstArraySlot> {
    let ast::Expr::Index(base, index) = expr else {
        return None;
    };
    let ast::Expr::Ident(name) = base.as_ref() else {
        return None;
    };
    let elem_ty = scoped_const_array_elem_ty(name, scopes)?;
    let elem_ty = resolve_const_scalar_typedefs(&elem_ty, ctx);
    if !elem_ty.is_integer() || types::size_bytes_ctx(&elem_ty, ctx) != 4 {
        return None;
    }
    Some(ConstArraySlot {
        array: name.clone(),
        index: usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?,
    })
}

fn eval_scoped_const_array_slot(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstArraySlot> {
    if let Some((array, byte_offset, lvalue_ty)) =
        eval_scoped_const_lvalue_byte_addr(expr, scopes, ctx)
    {
        let lvalue_ty = resolve_const_scalar_typedefs(&lvalue_ty, ctx);
        if lvalue_ty.is_integer()
            && byte_offset >= 0
            && byte_offset % 4 == 0
            && const_scalar_array_is_word_packed(&array, scopes, ctx)
        {
            return Some(ConstArraySlot {
                array,
                index: usize::try_from(byte_offset / 4).ok()?,
            });
        }
    }
    match expr {
        ast::Expr::Member(base, field) => {
            let field_ref = eval_const_member_field(base, field, scopes, ctx)?;
            let byte_offset = field_ref.byte_offset;
            let field_ty = resolve_const_scalar_typedefs(&field_ref.field_ty, ctx);
            if !field_ty.is_integer() || byte_offset % 4 != 0 {
                return None;
            }
            Some(ConstArraySlot {
                array: field_ref.array,
                index: (byte_offset / 4) as usize,
            })
        }
        ast::Expr::Index(base, index) => {
            if let ast::Expr::Ident(name) = base.as_ref() {
                if scoped_const_array_exists(name, scopes) {
                    return Some(ConstArraySlot {
                        array: name.clone(),
                        index: usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?)
                            .ok()?,
                    });
                }
            }
            if let ast::Expr::Member(member_base, field) = base.as_ref() {
                let field_ref = eval_const_member_field(member_base, field, scopes, ctx)?;
                let elem_ty = match field_ref.field_ty {
                    types::Type::Array(elem, _) => *elem,
                    _ => return None,
                };
                let elem_size = types::size_bytes_ctx(&elem_ty, ctx);
                let idx =
                    u32::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
                let byte_offset = field_ref
                    .byte_offset
                    .checked_add(idx.checked_mul(elem_size)?)?;
                if byte_offset % 4 != 0 {
                    return None;
                }
                return Some(ConstArraySlot {
                    array: field_ref.array,
                    index: field_ref
                        .base_index
                        .checked_add((byte_offset / 4) as usize)?,
                });
            }
            if let ast::Expr::Arrow(ptr_base, field) = base.as_ref() {
                let field_ref = eval_const_pointer_field(ptr_base, field, scopes, ctx)?;
                let elem_ty = match field_ref.field_ty {
                    types::Type::Array(elem, _) => *elem,
                    _ => return None,
                };
                let elem_size = types::size_bytes_ctx(&elem_ty, ctx);
                let idx =
                    u32::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
                let byte_offset = field_ref
                    .byte_offset
                    .checked_add(idx.checked_mul(elem_size)?)?;
                if byte_offset % 4 != 0 {
                    return None;
                }
                return Some(ConstArraySlot {
                    array: field_ref.array,
                    index: field_ref
                        .base_index
                        .checked_add((byte_offset / 4) as usize)?,
                });
            }
            None
        }
        ast::Expr::Arrow(ptr_base, field) => {
            let field_ref = eval_const_pointer_field(ptr_base, field, scopes, ctx)?;
            let field_ty = resolve_const_scalar_typedefs(&field_ref.field_ty, ctx);
            if !field_ty.is_integer() || field_ref.byte_offset % 4 != 0 {
                return None;
            }
            Some(ConstArraySlot {
                array: field_ref.array,
                index: field_ref
                    .base_index
                    .checked_add((field_ref.byte_offset / 4) as usize)?,
            })
        }
        _ => None,
    }
}

struct ConstBitfieldSlot {
    array: String,
    index: usize,
    bit_shift: u32,
    bit_width: u32,
    signed: bool,
}

fn eval_scoped_const_bitfield_slot(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstBitfieldSlot> {
    let (array, base_index, byte_offset, bit_offset, bit_width, field_ty) = match expr {
        ast::Expr::Member(base, field) => {
            let (array, base_byte, base_ty) =
                eval_scoped_const_lvalue_byte_addr(base, scopes, ctx)?;
            let fields = const_struct_fields(&base_ty, ctx)?;
            let (field_byte, bit_offset, bit_width) = if const_scalar_is_union_type(&base_ty, ctx) {
                let field_ty = fields.iter().find(|(name, _)| name == field)?.1.clone();
                let types::Type::Bitfield(_, width) = resolve_const_scalar_typedefs(&field_ty, ctx)
                else {
                    return None;
                };
                (0, Some(0), Some(width))
            } else {
                types::struct_field_layout_ctx(
                    fields,
                    field,
                    aggregate_pack_for_type(&base_ty, ctx),
                    ctx,
                )?
            };
            let field_ty = fields
                .iter()
                .find(|(name, _)| name == field)
                .map(|(_, ty)| ty.clone())?;
            (
                array,
                0usize,
                base_byte.checked_add(i64::from(field_byte))?,
                bit_offset?,
                u32::from(bit_width?),
                field_ty,
            )
        }
        ast::Expr::Arrow(ptr_base, field) => {
            let ptr = eval_scoped_const_pointer_expr(ptr_base, scopes, ctx)?;
            let fields = const_struct_fields(&ptr.pointee_ty, ctx)?;
            let (field_byte, bit_offset, bit_width) =
                if const_scalar_is_union_type(&ptr.pointee_ty, ctx) {
                    let field_ty = fields.iter().find(|(name, _)| name == field)?.1.clone();
                    let types::Type::Bitfield(_, width) =
                        resolve_const_scalar_typedefs(&field_ty, ctx)
                    else {
                        return None;
                    };
                    (0, Some(0), Some(width))
                } else {
                    types::struct_field_layout_ctx(
                        fields,
                        field,
                        aggregate_pack_for_type(&ptr.pointee_ty, ctx),
                        ctx,
                    )?
                };
            let field_ty = fields
                .iter()
                .find(|(name, _)| name == field)
                .map(|(_, ty)| ty.clone())?;
            (
                ptr.array,
                ptr.index,
                i64::from(field_byte),
                bit_offset?,
                u32::from(bit_width?),
                field_ty,
            )
        }
        _ => return None,
    };
    let types::Type::Bitfield(base_ty, _) = resolve_const_scalar_typedefs(&field_ty, ctx) else {
        return None;
    };
    if byte_offset < 0 {
        return None;
    }
    let byte_offset = usize::try_from(byte_offset).ok()?;
    let bit_shift = u32::try_from((byte_offset % 4).checked_mul(8)?)
        .ok()?
        .checked_add(bit_offset)?;
    if bit_width == 0 || bit_width > 32 || bit_shift.checked_add(bit_width)? > 32 {
        return None;
    }
    Some(ConstBitfieldSlot {
        array,
        index: base_index.checked_add(byte_offset / 4)?,
        bit_shift,
        bit_width,
        signed: !base_ty.is_unsigned(),
    })
}

fn const_scalar_bitfield_mask(bit_width: u32) -> u64 {
    if bit_width >= 32 {
        u64::from(u32::MAX)
    } else {
        (1u64 << bit_width) - 1
    }
}

fn eval_scoped_const_bitfield_lvalue(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let slot = eval_scoped_const_bitfield_slot(expr, scopes, ctx)?;
    let word = scoped_const_array_get(&slot.array, slot.index, scopes)? as u32 as u64;
    let mask = const_scalar_bitfield_mask(slot.bit_width);
    let raw = (word >> slot.bit_shift) & mask;
    if !slot.signed || slot.bit_width >= 32 {
        return Some(raw as i64);
    }
    let sign_bit = 1u64 << (slot.bit_width - 1);
    if raw & sign_bit == 0 {
        Some(raw as i64)
    } else {
        Some((raw | !mask) as i64)
    }
}

fn assign_scoped_const_bitfield_lvalue(
    target: &ast::Expr,
    rhs: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let slot = eval_scoped_const_bitfield_slot(target, scopes, ctx)?;
    let mask = const_scalar_bitfield_mask(slot.bit_width);
    let shifted_mask = mask.checked_shl(slot.bit_shift)?;
    let rhs_bits = ((rhs as u64) & mask).checked_shl(slot.bit_shift)?;
    let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(&slot.array, scopes)?
    else {
        return None;
    };
    let word = *values.get(slot.index)? as u32 as u64;
    *values.get_mut(slot.index)? =
        ((word & !shifted_mask) | (rhs_bits & shifted_mask)) as u32 as i64;
    Some(())
}

fn eval_scoped_const_wide_integer_lvalue(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let (array, byte_offset, lvalue_ty) = eval_scoped_const_lvalue_byte_addr(expr, scopes, ctx)?;
    let lvalue_ty = resolve_const_scalar_typedefs(&lvalue_ty, ctx);
    if byte_offset < 0
        || byte_offset % 4 != 0
        || !lvalue_ty.is_long_long()
        || !const_scalar_array_is_word_packed(&array, scopes, ctx)
    {
        return None;
    }
    let slot = usize::try_from(byte_offset / 4).ok()?;
    let lo = scoped_const_array_get(&array, slot, scopes)? as u32 as u64;
    let hi = scoped_const_array_get(&array, slot.checked_add(1)?, scopes)? as u32 as u64;
    Some(((hi << 32) | lo) as i64)
}

fn assign_scoped_const_wide_integer_lvalue(
    target: &ast::Expr,
    rhs: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let (array, byte_offset, lvalue_ty) = eval_scoped_const_lvalue_byte_addr(target, scopes, ctx)?;
    let lvalue_ty = resolve_const_scalar_typedefs(&lvalue_ty, ctx);
    if byte_offset < 0
        || byte_offset % 4 != 0
        || !lvalue_ty.is_long_long()
        || !const_scalar_array_is_word_packed(&array, scopes, ctx)
    {
        return None;
    }
    let slot = usize::try_from(byte_offset / 4).ok()?;
    let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(&array, scopes)? else {
        return None;
    };
    let rhs = eval_integer_cast(&lvalue_ty, rhs) as u64;
    *values.get_mut(slot.checked_add(1)?)? = (rhs >> 32) as u32 as i64;
    *values.get_mut(slot)? = rhs as u32 as i64;
    Some(())
}

fn eval_scoped_const_narrow_integer_lvalue(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let (array, byte_offset, lvalue_ty) = eval_scoped_const_lvalue_byte_addr(expr, scopes, ctx)?;
    let lvalue_ty = resolve_const_scalar_typedefs(&lvalue_ty, ctx);
    let size = types::size_bytes_ctx(&lvalue_ty, ctx);
    if byte_offset < 0
        || !lvalue_ty.is_integer()
        || !matches!(size, 1 | 2)
        || !const_scalar_array_is_word_packed(&array, scopes, ctx)
    {
        return None;
    }
    let bit_shift = u32::try_from((byte_offset % 4).checked_mul(8)?).ok()?;
    let bit_width = size.checked_mul(8)?;
    if bit_shift.checked_add(bit_width)? > 32 {
        return None;
    }
    let slot = usize::try_from(byte_offset / 4).ok()?;
    let word = scoped_const_array_get(&array, slot, scopes)? as u32 as u64;
    let mask = (1u64 << bit_width) - 1;
    let raw = ((word >> bit_shift) & mask) as i64;
    Some(eval_integer_cast(&lvalue_ty, raw))
}

fn assign_scoped_const_narrow_integer_lvalue(
    target: &ast::Expr,
    rhs: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let (array, byte_offset, lvalue_ty) = eval_scoped_const_lvalue_byte_addr(target, scopes, ctx)?;
    let lvalue_ty = resolve_const_scalar_typedefs(&lvalue_ty, ctx);
    let size = types::size_bytes_ctx(&lvalue_ty, ctx);
    if byte_offset < 0
        || !lvalue_ty.is_integer()
        || !matches!(size, 1 | 2)
        || !const_scalar_array_is_word_packed(&array, scopes, ctx)
    {
        return None;
    }
    let bit_shift = u32::try_from((byte_offset % 4).checked_mul(8)?).ok()?;
    let bit_width = size.checked_mul(8)?;
    if bit_shift.checked_add(bit_width)? > 32 {
        return None;
    }
    let slot = usize::try_from(byte_offset / 4).ok()?;
    let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(&array, scopes)? else {
        return None;
    };
    let word = *values.get(slot)? as u32 as u64;
    let mask = ((1u64 << bit_width) - 1) << bit_shift;
    let rhs = eval_integer_cast(&lvalue_ty, rhs) as u64;
    *values.get_mut(slot)? = ((word & !mask) | ((rhs << bit_shift) & mask)) as u32 as i64;
    Some(())
}

fn assign_scoped_const_pointer_index_integer_lvalue(
    target: &ast::Expr,
    rhs: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let ast::Expr::Index(base, index) = target else {
        return None;
    };
    let mut ptr = eval_scoped_const_pointer_expr(base, scopes, ctx)
        .or_else(|| eval_const_pointer_init(base, scopes, ctx, None))?;
    let delta = usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
    ptr.index = ptr.index.checked_add(delta)?;
    let pointee_ty = resolve_const_scalar_typedefs(&ptr.pointee_ty, ctx);
    if !pointee_ty.is_integer() {
        return None;
    }
    let elem_size = usize::try_from(types::size_bytes_ctx(&pointee_ty, ctx).max(1)).ok()?;
    let byte_offset = ptr.index.checked_mul(elem_size)?;
    assign_scoped_const_integer_byte_offset(&ptr.array, byte_offset, &pointee_ty, rhs, scopes, ctx)
}

fn assign_scoped_const_deref_integer_lvalue(
    ptr_expr: &ast::Expr,
    rhs: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let ptr = eval_scoped_const_pointer_expr(ptr_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(ptr_expr, scopes, ctx, None))?;
    if ptr.index == 0 && scoped_const_int_ty(&ptr.array, scopes).is_some() {
        return assign_scoped_const_int_value(&ptr.array, rhs, scopes, ctx);
    }
    let pointee_ty = resolve_const_scalar_typedefs(&ptr.pointee_ty, ctx);
    if !pointee_ty.is_integer() {
        return None;
    }
    let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(&ptr.array, scopes)? else {
        return None;
    };
    *values.get_mut(ptr.index)? = eval_integer_cast(&pointee_ty, rhs);
    Some(())
}

fn assign_scoped_const_integer_byte_offset(
    array: &str,
    byte_offset: usize,
    ty: &types::Type,
    rhs: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let ty = resolve_const_scalar_typedefs(ty, ctx);
    let size = types::size_bytes_ctx(&ty, ctx);
    if !ty.is_integer() || !matches!(size, 1 | 2 | 4) {
        return None;
    }
    // This writes `values[byte_offset / 4]`, which is only the right
    // slot when the model really holds one word per slot.  An integer
    // array holds one *element* per slot, so a `char` store to `arr[1]`
    // landed in element 0 and the read of `arr[1]` still saw the
    // initializer.  Decline instead, and the fold is abandoned rather
    // than computed from a stale model.
    if !const_scalar_array_is_word_packed(array, scopes, ctx) {
        return None;
    }
    if size == 4 {
        if !byte_offset.is_multiple_of(4) {
            return None;
        }
        let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(array, scopes)? else {
            return None;
        };
        *values.get_mut(byte_offset / 4)? = eval_integer_cast(&ty, rhs);
        return Some(());
    }
    let bit_shift = u32::try_from((byte_offset % 4).checked_mul(8)?).ok()?;
    let bit_width = size.checked_mul(8)?;
    if bit_shift.checked_add(bit_width)? > 32 {
        return None;
    }
    let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(array, scopes)? else {
        return None;
    };
    let slot = byte_offset / 4;
    let word = *values.get(slot)? as u32 as u64;
    let mask = ((1u64 << bit_width) - 1) << bit_shift;
    let rhs = eval_integer_cast(&ty, rhs) as u64;
    *values.get_mut(slot)? = ((word & !mask) | ((rhs << bit_shift) & mask)) as u32 as i64;
    Some(())
}

fn assign_scoped_const_struct_lvalue(
    target: &ast::Expr,
    rhs_ty: &types::Type,
    rhs_values: &[i64],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    const_struct_fields(rhs_ty, ctx)?;
    let (array, byte_offset, lvalue_ty) = eval_scoped_const_lvalue_byte_addr(target, scopes, ctx)?;
    const_struct_fields(&lvalue_ty, ctx)?;
    if byte_offset < 0 || byte_offset % 4 != 0 {
        return None;
    }
    if types::size_bytes_ctx(&lvalue_ty, ctx) != types::size_bytes_ctx(rhs_ty, ctx) {
        return None;
    }
    let start = usize::try_from(byte_offset / 4).ok()?;
    let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(&array, scopes)? else {
        return None;
    };
    let end = start.checked_add(rhs_values.len())?;
    values.get_mut(start..end)?.copy_from_slice(rhs_values);
    Some(())
}

fn eval_scoped_const_pointer_slot(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerSlot> {
    let field_ref = match expr {
        ast::Expr::Member(base, field) => eval_const_member_field(base, field, scopes, ctx)?,
        ast::Expr::Arrow(ptr_base, field) => {
            eval_const_pointer_field(ptr_base, field, scopes, ctx)?
        }
        _ => return None,
    };
    if !matches!(field_ref.field_ty.unqualified(), types::Type::Pointer(_))
        || field_ref.byte_offset % 4 != 0
    {
        return None;
    }
    Some(ConstPointerSlot {
        array: field_ref.array,
        index: field_ref
            .base_index
            .checked_add((field_ref.byte_offset / 4) as usize)?,
    })
}

fn eval_const_member_field(
    base: &ast::Expr,
    field: &str,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerField> {
    let ast::Expr::Ident(name) = base else {
        return None;
    };
    if !scoped_const_array_exists(name, scopes) {
        return None;
    }
    let aggregate_ty = scoped_const_array_elem_ty(name, scopes)?;
    let (byte_offset, field_ty) = const_promoted_field_info(&aggregate_ty, field, ctx)?;
    Some(ConstPointerField {
        array: name.clone(),
        base_index: 0,
        byte_offset,
        field_ty,
    })
}

fn eval_const_pointer_field(
    ptr_expr: &ast::Expr,
    field: &str,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerField> {
    let ptr = eval_scoped_const_pointer_expr(ptr_expr, scopes, ctx)?;
    let (byte_offset, field_ty) = const_promoted_field_info(&ptr.pointee_ty, field, ctx)?;
    Some(ConstPointerField {
        array: ptr.array,
        base_index: ptr.index,
        byte_offset,
        field_ty,
    })
}

fn const_struct_fields<'a>(
    ty: &'a types::Type,
    ctx: &'a ConstScalarCtx<'_>,
) -> Option<&'a [(String, types::Type)]> {
    match ty {
        types::Type::Struct { name, fields, .. } | types::Type::Union { name, fields, .. } => {
            if fields.is_empty() {
                name.as_deref()
                    .and_then(|name| ctx.struct_defs.get(name).map(Vec::as_slice))
            } else {
                Some(fields.as_slice())
            }
        }
        types::Type::Typedef(name) => const_struct_fields(ctx.typedefs.get(name)?, ctx),
        types::Type::Const(inner) | types::Type::Volatile(inner) | types::Type::Restrict(inner) => const_struct_fields(inner, ctx),
        _ => None,
    }
}

fn const_scalar_is_union_type(ty: &types::Type, ctx: &ConstScalarCtx<'_>) -> bool {
    match ty {
        types::Type::Union { .. } => true,
        types::Type::Typedef(name) => ctx
            .typedefs
            .get(name)
            .is_some_and(|ty| const_scalar_is_union_type(ty, ctx)),
        types::Type::Const(inner) | types::Type::Volatile(inner) | types::Type::Restrict(inner) => {
            const_scalar_is_union_type(inner, ctx)
        }
        _ => false,
    }
}

fn aggregate_pack_for_type(ty: &types::Type, ctx: &ConstScalarCtx<'_>) -> u8 {
    match ty {
        types::Type::Struct { name, packed, .. } | types::Type::Union { name, packed, .. } => {
            if *packed != 0 {
                *packed
            } else {
                let _ = name;
                0
            }
        }
        types::Type::Typedef(name) => ctx
            .typedefs
            .get(name)
            .map(|ty| aggregate_pack_for_type(ty, ctx))
            .unwrap_or(0),
        types::Type::Const(inner) | types::Type::Volatile(inner) | types::Type::Restrict(inner) => {
            aggregate_pack_for_type(inner, ctx)
        }
        _ => 0,
    }
}

fn eval_scoped_const_int_expr_mut(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    use ast::{BinaryOp, Expr, UnaryOp};
    match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        Expr::Ident(name) => scoped_const_int_value(name, scopes)
            .or_else(|| scoped_const_pointer_truth_value(name, scopes))
            .or_else(|| scoped_const_fnptr_truth_value(name, scopes)),
        Expr::Sizeof(arg) => scoped_const_sizeof_arg(arg, scopes, ctx),
        Expr::Index(_, _) | Expr::Member(_, _) | Expr::Arrow(_, _) => {
            if let Some(value) = eval_scoped_const_string_index(expr, scopes, ctx) {
                return Some(value);
            }
            if let Some(value) = eval_scoped_const_row_pointer_index(expr, scopes, ctx) {
                return Some(value);
            }
            if let Some(value) = eval_scoped_const_pointer_index(expr, scopes, ctx) {
                return Some(value);
            }
            if let Some(slot) = eval_scoped_const_fullword_array_slot(expr, scopes, ctx) {
                return scoped_const_array_get(&slot.array, slot.index, scopes);
            }
            if let Some(value) = eval_scoped_const_bitfield_lvalue(expr, scopes, ctx) {
                return Some(value);
            }
            if let Some(value) = eval_scoped_const_narrow_integer_lvalue(expr, scopes, ctx) {
                return Some(value);
            }
            if let Some(value) = eval_scoped_const_wide_integer_lvalue(expr, scopes, ctx) {
                return Some(value);
            }
            let slot = eval_scoped_const_array_slot(expr, scopes, ctx)?;
            scoped_const_array_get(&slot.array, slot.index, scopes)
        }
        Expr::Deref(ptr_expr) => {
            if let Some(value) = eval_scoped_const_vararg_deref(ptr_expr, scopes, ctx) {
                return Some(value);
            }
            let ptr = eval_scoped_const_pointer_expr(ptr_expr, scopes, ctx)?;
            if !const_pointer_reads_whole_element(&ptr, scopes, ctx) {
                return None;
            }
            scoped_const_array_get(&ptr.array, ptr.index, scopes)
        }
        Expr::Call { name, args } => {
            // A library name the TU defines itself is that definition, not
            // the library function; it takes the ordinary call path below.
            if !ctx.tu_functions.contains(name) {
                if name == "memcmp" {
                    if let Some(value) = eval_scoped_const_memcmp_call(args, scopes, ctx) {
                        return Some(value);
                    }
                }
                if name == "strcmp" {
                    if let Some(value) = eval_scoped_const_strcmp_call(args, scopes, ctx) {
                        return Some(value);
                    }
                }
                if name == "vsnprintf" {
                    if let Some(value) = eval_scoped_const_vsnprintf_call(args, scopes, ctx) {
                        return Some(value);
                    }
                }
                if name == "strlen" {
                    if let Some(value) = eval_scoped_const_strlen_call(args, scopes, ctx) {
                        return Some(value);
                    }
                }
            }
            let target = scoped_const_fnptr_value(name, scopes)
                .flatten()
                .unwrap_or_else(|| name.clone());
            eval_const_scalar_function_call_exprs(&target, args, scopes, ctx)
        }
        Expr::CallIndirect { func_expr, args } => {
            let name = eval_scoped_const_function_pointer_expr(func_expr, scopes, ctx)?;
            eval_const_scalar_function_call_exprs(&name, args, scopes, ctx)
        }
        Expr::Unary { op, operand } => {
            let v = eval_scoped_const_int_expr_mut(operand, scopes, ctx)?;
            if *op == UnaryOp::LogNot {
                return Some(i64::from(v == 0));
            }
            let raw = match op {
                UnaryOp::Plus => v,
                UnaryOp::Neg => v.wrapping_neg(),
                UnaryOp::BitNot => !v,
                UnaryOp::LogNot => unreachable!(),
            };
            // C99 6.5.3.3: the result has the promoted operand's type, so an
            // unsigned operand wraps instead of going negative.  Carrying the
            // raw i64 made `~(0xFFFFFFFF)` -4294967296 rather than 0, and the
            // `!` in front of it then folded to false.
            Some(match scoped_const_int_expr_type(operand, scopes, ctx) {
                Some(ty) => eval_integer_cast(&ty.integer_promoted(), raw),
                None => raw,
            })
        }
        Expr::Cast(ty, operand) if *ty == types::Type::Bool => {
            let v = eval_scoped_const_int_expr_mut(operand, scopes, ctx)?;
            Some(i64::from(v != 0))
        }
        Expr::Cast(ty, operand) if resolve_const_scalar_typedefs(ty, ctx).is_integer() => {
            let ty = resolve_const_scalar_typedefs(ty, ctx);
            if scoped_const_expr_has_float(operand, scopes) {
                let v = eval_scoped_const_float_expr_mut(operand, scopes, ctx)?;
                Some(eval_integer_cast(&ty, v as i64))
            } else {
                let v = eval_scoped_const_int_expr_mut(operand, scopes, ctx)?;
                Some(eval_integer_cast(&ty, v))
            }
        }
        Expr::Binary { op, lhs, rhs } => match op {
            BinaryOp::Sub => {
                if let Some(value) = eval_scoped_const_pointer_diff(lhs, rhs, scopes, ctx) {
                    return Some(value);
                }
                let a = eval_scoped_const_int_expr_mut(lhs, scopes, ctx)?;
                let b = eval_scoped_const_int_expr_mut(rhs, scopes, ctx)?;
                Some(narrow_scoped_binary(expr, a.wrapping_sub(b), scopes, ctx))
            }
            BinaryOp::Eq | BinaryOp::Ne => {
                if let Some(value) = eval_scoped_const_pointer_eq(*op, lhs, rhs, scopes, ctx) {
                    return Some(value);
                }
                let a = eval_scoped_const_int_expr_mut(lhs, scopes, ctx)?;
                let b = eval_scoped_const_int_expr_mut(rhs, scopes, ctx)?;
                eval_scoped_const_comparison(*op, lhs, rhs, a, b, scopes, ctx)
            }
            BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge
                if scoped_const_expr_has_float(lhs, scopes)
                    || scoped_const_expr_has_float(rhs, scopes) =>
            {
                let a = eval_scoped_const_float_expr_mut(lhs, scopes, ctx)?;
                let b = eval_scoped_const_float_expr_mut(rhs, scopes, ctx)?;
                Some(eval_const_float_comparison(*op, a, b))
            }
            BinaryOp::LogAnd => {
                let a = eval_scoped_const_int_expr_mut(lhs, scopes, ctx)?;
                if a == 0 {
                    Some(0)
                } else {
                    let b = eval_scoped_const_int_expr_mut(rhs, scopes, ctx)?;
                    Some(i64::from(b != 0))
                }
            }
            BinaryOp::LogOr => {
                let a = eval_scoped_const_int_expr_mut(lhs, scopes, ctx)?;
                if a != 0 {
                    Some(1)
                } else {
                    let b = eval_scoped_const_int_expr_mut(rhs, scopes, ctx)?;
                    Some(i64::from(b != 0))
                }
            }
            _ => {
                if matches!(
                    op,
                    BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge
                ) {
                    if let Some(value) = eval_scoped_const_pointer_rel(*op, lhs, rhs, scopes, ctx) {
                        return Some(value);
                    }
                }
                let a = eval_scoped_const_int_expr_mut(lhs, scopes, ctx)?;
                let b = eval_scoped_const_int_expr_mut(rhs, scopes, ctx)?;
                let raw = match op {
                    BinaryOp::Add => a.wrapping_add(b),
                    BinaryOp::Sub => unreachable!(),
                    BinaryOp::Mul => a.wrapping_mul(b),
                    BinaryOp::BitAnd => a & b,
                    BinaryOp::BitOr => a | b,
                    BinaryOp::BitXor => a ^ b,
                    BinaryOp::Shl | BinaryOp::Shr => {
                        let v = eval_scoped_const_shift(*op, lhs, a, b, scopes, ctx)?;
                        return Some(narrow_scoped_binary(expr, v, scopes, ctx));
                    }
                    BinaryOp::Eq | BinaryOp::Ne => unreachable!(),
                    BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge => {
                        return eval_scoped_const_comparison(*op, lhs, rhs, a, b, scopes, ctx);
                    }
                    BinaryOp::Div | BinaryOp::Mod => {
                        let v = eval_scoped_const_divmod(*op, lhs, rhs, a, b, scopes, ctx)?;
                        return Some(narrow_scoped_binary(expr, v, scopes, ctx));
                    }
                    BinaryOp::LogAnd | BinaryOp::LogOr => unreachable!(),
                };
                Some(narrow_scoped_binary(expr, raw, scopes, ctx))
            }
        },
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            let v = if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? != 0 {
                eval_scoped_const_int_expr_mut(then_expr, scopes, ctx)?
            } else {
                eval_scoped_const_int_expr_mut(else_expr, scopes, ctx)?
            };
            Some(narrow_scoped_binary(expr, v, scopes, ctx))
        }
        Expr::Comma(lhs, rhs) => {
            eval_scoped_const_side_effect(lhs, scopes, ctx)?;
            eval_scoped_const_int_expr_mut(rhs, scopes, ctx)
        }
        Expr::Assign { target, value } => {
            let Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            let rhs = eval_scoped_const_int_expr_mut(value, scopes, ctx)?;
            assign_scoped_const_int_value(name, rhs, scopes, ctx)?;
            scoped_const_int_value(name, scopes)
        }
        Expr::CompoundAssign { op, target, value } => {
            eval_scoped_const_compound_assign(*op, target, value, scopes, ctx)
        }
        Expr::PreInc(target) => {
            let Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            scoped_const_step_int(name, 1, scopes, ctx).map(|(_, new)| new)
        }
        Expr::PostInc(target) => {
            let Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            scoped_const_step_int(name, 1, scopes, ctx).map(|(old, _)| old)
        }
        Expr::PreDec(target) => {
            let Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            scoped_const_step_int(name, -1, scopes, ctx).map(|(_, new)| new)
        }
        Expr::PostDec(target) => {
            let Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            scoped_const_step_int(name, -1, scopes, ctx).map(|(old, _)| old)
        }
        _ => eval_scoped_const_int_expr(expr, scopes),
    }
}

fn scoped_const_sizeof_arg(
    arg: &ast::SizeofArg,
    scopes: &[HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    match arg {
        ast::SizeofArg::Type(ty) => {
            let ty = resolve_scoped_const_type(ty, scopes, ctx);
            Some(i64::from(types::size_bytes_ctx(&ty, ctx)))
        }
        ast::SizeofArg::Expr(expr) => scoped_const_sizeof_expr(expr, scopes, ctx),
    }
}

fn scoped_const_sizeof_expr(
    expr: &ast::Expr,
    scopes: &[HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    match expr {
        ast::Expr::Ident(name) => {
            for scope in scopes.iter().rev() {
                match scope.get(name) {
                    Some(ConstScalarValue::Array { elem_ty, values }) => {
                        let resolved_elem = resolve_const_scalar_typedefs(elem_ty, ctx);
                        if const_struct_fields(&resolved_elem, ctx).is_some()
                            || matches!(resolved_elem.unqualified(), types::Type::Array(_, _))
                        {
                            return i64::try_from(values.len().checked_mul(4)?).ok();
                        }
                        let elem_size =
                            usize::try_from(types::size_bytes_ctx(&resolved_elem, ctx)).ok()?;
                        if elem_size == 0 {
                            return i64::try_from(values.len().checked_mul(4)?).ok();
                        }
                        return i64::try_from(values.len().checked_mul(elem_size)?).ok();
                    }
                    Some(ConstScalarValue::TypedInt { ty, .. })
                    | Some(ConstScalarValue::UninitInt(ty)) => {
                        return Some(i64::from(types::size_bytes_ctx(ty, ctx)));
                    }
                    Some(ConstScalarValue::Pointer { .. })
                    | Some(ConstScalarValue::StringPtr { .. })
                    | Some(ConstScalarValue::PointerArray { .. })
                    | Some(ConstScalarValue::FnPtr(_)) => return Some(4),
                    Some(ConstScalarValue::Int(_))
                    | Some(ConstScalarValue::Float(_))
                    | Some(ConstScalarValue::FnArray { .. })
                    | Some(ConstScalarValue::VarArgs(_))
                    | Some(ConstScalarValue::Typedef(_)) => return None,
                    None => {}
                }
            }
            None
        }
        ast::Expr::Index(base, _) => match base.as_ref() {
            ast::Expr::Ident(name) => {
                let elem_ty = scoped_const_array_elem_ty(name, scopes)?;
                Some(i64::from(types::size_bytes_ctx(&elem_ty, ctx)))
            }
            _ => None,
        },
        ast::Expr::Cast(ty, inner) => match (ty.unqualified(), inner.as_ref()) {
            (types::Type::Array(elem, None), ast::Expr::InitList(items)) => {
                let len = scoped_const_array_init_len(items, scopes)?;
                let elem_size = i64::from(types::size_bytes_ctx(elem, ctx));
                i64::try_from(len).ok()?.checked_mul(elem_size)
            }
            (types::Type::Array(elem, None), ast::Expr::StringLit(bytes))
                if matches!(elem.unqualified(), types::Type::Char { .. }) =>
            {
                i64::try_from(crate::lex::literal_len(bytes).checked_add(1)?).ok()
            }
            _ => Some(i64::from(types::size_bytes_ctx(ty, ctx))),
        },
        _ => None,
    }
}

fn scoped_const_array_init_len(
    items: &[ast::Expr],
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<usize> {
    let mut next = 0usize;
    let mut max_len = 0usize;
    for item in items {
        let index = match item {
            ast::Expr::ArrayDesignator { index, .. } => {
                usize::try_from(eval_scoped_const_int_expr(index, scopes)?).ok()?
            }
            _ => next,
        };
        let end = index.checked_add(1)?;
        max_len = max_len.max(end);
        next = end;
    }
    Some(max_len)
}

/// Narrow a folded binary result to the type C99 6.3.1.8 gives the
/// expression.
///
/// The unary arm of this evaluator has done this since `~(0xFFFFFFFF)`
/// was carried as -4294967296; the binary arms never did.  An i64 here
/// holds an unsigned 32-bit value zero-extended -- that is what
/// eval_integer_cast produces and what the divide and shift helpers
/// already assume -- so leaving `(unsigned long)4 | (signed char)-18`
/// as -18 made the later comparison against a `long long` answer about
/// -18 rather than 4294967278.
fn narrow_scoped_binary(
    expr: &ast::Expr,
    value: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> i64 {
    match scoped_const_int_expr_type(expr, scopes, ctx) {
        Some(ty) => eval_integer_cast(&resolve_const_scalar_typedefs(&ty, ctx), value),
        None => value,
    }
}

fn eval_scoped_const_shift(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    a: i64,
    b: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    use ast::BinaryOp;
    let lty = scoped_const_int_expr_type(lhs, scopes, ctx)
        .or_else(|| const_int_expr_type(lhs))
        .map(|ty| resolve_const_scalar_typedefs(&ty, ctx))
        .map(|ty| ty.integer_promoted());
    let unsigned = lty.as_ref().is_some_and(types::Type::is_unsigned);
    let long_long = lty.as_ref().is_some_and(types::Type::is_long_long);
    let s = b as u32;
    Some(match (op, unsigned, long_long) {
        (BinaryOp::Shl, _, false) => (a as u32).wrapping_shl(s) as i32 as i64,
        (BinaryOp::Shl, _, true) => (a as u64).wrapping_shl(s) as i64,
        (BinaryOp::Shr, false, false) => (a as i32).wrapping_shr(s) as i64,
        (BinaryOp::Shr, true, false) => (a as u32).wrapping_shr(s) as i64,
        (BinaryOp::Shr, false, true) => a.wrapping_shr(s),
        (BinaryOp::Shr, true, true) => (a as u64).wrapping_shr(s) as i64,
        _ => return None,
    })
}

fn eval_scoped_const_divmod(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    a: i64,
    b: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    use ast::BinaryOp;
    if b == 0 {
        return None;
    }
    let common = match (
        scoped_const_int_expr_type(lhs, scopes, ctx)
            .or_else(|| const_int_expr_type(lhs))
            .map(|ty| resolve_const_scalar_typedefs(&ty, ctx)),
        scoped_const_int_expr_type(rhs, scopes, ctx)
            .or_else(|| const_int_expr_type(rhs))
            .map(|ty| resolve_const_scalar_typedefs(&ty, ctx)),
    ) {
        (Some(lty), Some(rty)) => Some(types::Type::usual_arithmetic_conversion(&lty, &rty)),
        _ => None,
    };
    let unsigned = common.as_ref().is_some_and(types::Type::is_unsigned);
    let long_long = common.as_ref().is_some_and(types::Type::is_long_long);
    Some(match (op, unsigned, long_long) {
        (BinaryOp::Div, false, false) => (a as i32).wrapping_div(b as i32) as i64,
        (BinaryOp::Mod, false, false) => (a as i32).wrapping_rem(b as i32) as i64,
        (BinaryOp::Div, true, false) => (a as u32).wrapping_div(b as u32) as i64,
        (BinaryOp::Mod, true, false) => (a as u32).wrapping_rem(b as u32) as i64,
        (BinaryOp::Div, false, true) => a.wrapping_div(b),
        (BinaryOp::Mod, false, true) => a.wrapping_rem(b),
        (BinaryOp::Div, true, true) => (a as u64).wrapping_div(b as u64) as i64,
        (BinaryOp::Mod, true, true) => (a as u64).wrapping_rem(b as u64) as i64,
        _ => return None,
    })
}

fn eval_scoped_const_comparison(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    a: i64,
    b: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let lty = scoped_const_int_expr_type(lhs, scopes, ctx)
        .or_else(|| const_int_expr_type(lhs))
        .map(|ty| resolve_const_scalar_typedefs(&ty, ctx));
    let rty = scoped_const_int_expr_type(rhs, scopes, ctx)
        .or_else(|| const_int_expr_type(rhs))
        .map(|ty| resolve_const_scalar_typedefs(&ty, ctx));
    match (lty, rty) {
        (Some(lty), Some(rty)) => {
            let common = types::Type::usual_arithmetic_conversion(&lty, &rty);
            if common.is_unsigned() {
                if common.is_long_long() {
                    return Some(eval_u64_comparison(op, a as u64, b as u64));
                }
                return Some(eval_u32_comparison(op, a as u32, b as u32));
            }
            Some(eval_signed_comparison(op, a, b))
        }
        // Values of one sign compare alike signed or unsigned; of two,
        // which conversion applies decides, and it is not known.
        _ if (a < 0) == (b < 0) => Some(eval_signed_comparison(op, a, b)),
        _ => None,
    }
}

fn scoped_const_int_expr_type(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<types::Type> {
    match expr {
        ast::Expr::IntLit(value, suffix) => Some(int_literal_type_for_fold(*value, *suffix)),
        ast::Expr::CharLit(_) => Some(types::Type::Int),
        // size_t (C99 6.5.3.4p4), `unsigned int` as stddef.h has it.
        ast::Expr::Sizeof(_) => Some(types::Type::Unsigned(Box::new(types::Type::Int))),
        ast::Expr::Unary { op, operand } => {
            if *op == ast::UnaryOp::LogNot {
                Some(types::Type::Int)
            } else {
                scoped_const_int_expr_type(operand, scopes, ctx).map(|ty| ty.integer_promoted())
            }
        }
        ast::Expr::Cast(ty, _) if resolve_const_scalar_typedefs(ty, ctx).is_integer() => {
            Some(resolve_const_scalar_typedefs(ty, ctx))
        }
        // C99 6.5.17: a comma expression has the type of its right operand.
        ast::Expr::Comma(_, rhs) => scoped_const_int_expr_type(rhs, scopes, ctx),
        // C99 6.5.15 p5: with two arithmetic operands, a conditional has
        // the type the usual arithmetic conversions give them -- not the
        // type of whichever branch was taken.  `c ? (unsigned long)x :
        // (short)-14` is an unsigned long, and carrying the -14 as it
        // stood made a later comparison answer about a negative number.
        ast::Expr::Ternary {
            then_expr,
            else_expr,
            ..
        } => {
            let tty = scoped_const_int_expr_type(then_expr, scopes, ctx)?;
            let ety = scoped_const_int_expr_type(else_expr, scopes, ctx)?;
            Some(types::Type::usual_arithmetic_conversion(&tty, &ety))
        }
        ast::Expr::Binary { op, lhs, rhs } => {
            if matches!(
                op,
                ast::BinaryOp::Eq
                    | ast::BinaryOp::Ne
                    | ast::BinaryOp::Lt
                    | ast::BinaryOp::Gt
                    | ast::BinaryOp::Le
                    | ast::BinaryOp::Ge
                    | ast::BinaryOp::LogAnd
                    | ast::BinaryOp::LogOr
            ) {
                return Some(types::Type::Int);
            }
            // C99 6.5.7p3: a shift's result has the type of its promoted
            // left operand, not the usual arithmetic conversion of both.
            if matches!(op, ast::BinaryOp::Shl | ast::BinaryOp::Shr) {
                return scoped_const_int_expr_type(lhs, scopes, ctx)
                    .map(|ty| ty.integer_promoted());
            }
            let lty = scoped_const_int_expr_type(lhs, scopes, ctx)?;
            let rty = scoped_const_int_expr_type(rhs, scopes, ctx)?;
            Some(types::Type::usual_arithmetic_conversion(&lty, &rty))
        }
        // C99 6.5.16p3, 6.5.2.4, 6.5.3.1: an assignment, ++ and -- have
        // the type of the object they write.
        ast::Expr::Assign { target, .. }
        | ast::Expr::CompoundAssign { target, .. }
        | ast::Expr::PreInc(target)
        | ast::Expr::PreDec(target)
        | ast::Expr::PostInc(target)
        | ast::Expr::PostDec(target) => scoped_const_int_expr_type(target, scopes, ctx),
        ast::Expr::Ident(name) => scoped_const_int_ty(name, scopes),
        ast::Expr::Index(base, _) => match base.as_ref() {
            ast::Expr::Ident(name) => scoped_const_array_elem_ty(name, scopes),
            _ => None,
        },
        ast::Expr::Deref(ptr_expr) => {
            let ptr = eval_scoped_const_pointer_expr(ptr_expr, scopes, ctx)?;
            Some(ptr.pointee_ty)
        }
        ast::Expr::Member(base, field) => {
            let field_ref = eval_const_member_field(base, field, scopes, ctx)?;
            Some(field_ref.field_ty)
        }
        ast::Expr::Arrow(ptr_base, field) => {
            let field_ref = eval_const_pointer_field(ptr_base, field, scopes, ctx)?;
            Some(field_ref.field_ty)
        }
        // The library calls the folder works out itself, where the unit
        // does not define them: memcmp, strcmp and vsnprintf give an int,
        // strlen a size_t.
        ast::Expr::Call { name, .. } if !ctx.tu_functions.contains(name) => match name.as_str() {
            "memcmp" | "strcmp" | "vsnprintf" => Some(types::Type::Int),
            "strlen" => Some(types::Type::Unsigned(Box::new(types::Type::Int))),
            _ => None,
        },
        ast::Expr::Call { name, .. } => ctx
            .const_functions
            .get(name)
            .map(|f| resolve_const_scalar_typedefs(&f.return_type, ctx))
            .filter(types::Type::is_integer)
            .map(|ty| ty.integer_promoted()),
        _ => None,
    }
}

fn eval_scoped_const_pointer_eq(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    if let Some(value) = eval_scoped_const_function_pointer_eq(op, lhs, rhs, scopes, ctx) {
        return Some(value);
    }
    let lhs = eval_scoped_const_pointer_expr(lhs, scopes, ctx)
        .or_else(|| eval_const_pointer_init(lhs, scopes, ctx, None))?;
    let rhs = eval_scoped_const_pointer_expr(rhs, scopes, ctx)
        .or_else(|| eval_const_pointer_init(rhs, scopes, ctx, None))?;
    let equal = lhs.array == rhs.array && lhs.index == rhs.index;
    match op {
        ast::BinaryOp::Eq => Some(i64::from(equal)),
        ast::BinaryOp::Ne => Some(i64::from(!equal)),
        _ => None,
    }
}

fn eval_scoped_const_pointer_rel(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    if !matches!(
        op,
        ast::BinaryOp::Lt | ast::BinaryOp::Gt | ast::BinaryOp::Le | ast::BinaryOp::Ge
    ) {
        return None;
    }
    let (lhs_array, lhs_byte, _) = eval_scoped_const_pointer_byte_addr(lhs, scopes, ctx)?;
    let (rhs_array, rhs_byte, _) = eval_scoped_const_pointer_byte_addr(rhs, scopes, ctx)?;
    if lhs_array != rhs_array {
        return None;
    }
    Some(match op {
        ast::BinaryOp::Lt => i64::from(lhs_byte < rhs_byte),
        ast::BinaryOp::Gt => i64::from(lhs_byte > rhs_byte),
        ast::BinaryOp::Le => i64::from(lhs_byte <= rhs_byte),
        ast::BinaryOp::Ge => i64::from(lhs_byte >= rhs_byte),
        _ => unreachable!(),
    })
}

fn eval_scoped_const_function_pointer_eq(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    if !matches!(op, ast::BinaryOp::Eq | ast::BinaryOp::Ne) {
        return None;
    }
    let lhs = const_scalar_function_pointer_value(lhs, scopes, ctx)?;
    let rhs = const_scalar_function_pointer_value(rhs, scopes, ctx)?;
    let equal = lhs == rhs;
    Some(match op {
        ast::BinaryOp::Eq => i64::from(equal),
        ast::BinaryOp::Ne => i64::from(!equal),
        _ => unreachable!(),
    })
}

fn eval_scoped_const_pointer_diff(
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let (lhs_array, lhs_byte, unit) = eval_scoped_const_pointer_byte_addr(lhs, scopes, ctx)?;
    let (rhs_array, rhs_byte, _) = eval_scoped_const_pointer_byte_addr(rhs, scopes, ctx)?;
    if lhs_array != rhs_array || unit == 0 {
        return None;
    }
    let diff = lhs_byte.checked_sub(rhs_byte)?;
    if diff % unit != 0 {
        return None;
    }
    Some(diff / unit)
}

fn eval_scoped_const_pointer_byte_addr(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<(String, i64, i64)> {
    match expr {
        ast::Expr::Ident(name) => {
            let ptr = scoped_const_pointer_value(name, scopes)?;
            let unit = i64::from(types::size_bytes_ctx(&ptr.pointee_ty, ctx).max(1));
            Some((
                ptr.array,
                i64::try_from(ptr.index).ok()?.checked_mul(unit)?,
                unit,
            ))
        }
        ast::Expr::Cast(ty, inner) if matches!(ty.unqualified(), types::Type::Pointer(_)) => {
            let types::Type::Pointer(pointee) = ty.unqualified() else {
                return None;
            };
            let (array, byte_offset, _) = eval_scoped_const_pointer_byte_addr(inner, scopes, ctx)?;
            let unit = i64::from(types::size_bytes_ctx(pointee, ctx).max(1));
            Some((array, byte_offset, unit))
        }
        ast::Expr::AddrOf(inner) => {
            let (array, byte_offset, lvalue_ty) =
                eval_scoped_const_lvalue_byte_addr(inner, scopes, ctx)?;
            let unit = i64::from(types::size_bytes_ctx(&lvalue_ty, ctx).max(1));
            Some((array, byte_offset, unit))
        }
        _ => None,
    }
}

fn eval_scoped_const_lvalue_byte_addr(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<(String, i64, types::Type)> {
    match expr {
        ast::Expr::Ident(name) if scoped_const_array_exists(name, scopes) => {
            let ty = scoped_const_array_elem_ty(name, scopes)?;
            Some((name.clone(), 0, ty))
        }
        ast::Expr::Member(base, field) => {
            let (array, base_byte, base_ty) =
                eval_scoped_const_lvalue_byte_addr(base, scopes, ctx)?;
            let (field_byte, field_ty) = const_promoted_field_info(&base_ty, field, ctx)?;
            Some((
                array,
                base_byte.checked_add(i64::from(field_byte))?,
                field_ty,
            ))
        }
        ast::Expr::Index(base, index) => {
            if let ast::Expr::Ident(name) = base.as_ref() {
                if scoped_const_array_exists(name, scopes) {
                    let elem_ty = scoped_const_array_elem_ty(name, scopes)?;
                    let idx = eval_scoped_const_int_expr_mut(index, scopes, ctx)?;
                    let elem_size = i64::from(types::size_bytes_ctx(&elem_ty, ctx).max(1));
                    return Some((name.clone(), idx.checked_mul(elem_size)?, elem_ty));
                }
            }
            let (array, base_byte, base_ty) =
                eval_scoped_const_lvalue_byte_addr(base, scopes, ctx)?;
            let elem_ty = match resolve_const_scalar_typedefs(&base_ty, ctx) {
                types::Type::Array(elem_ty, _) => elem_ty.as_ref().clone(),
                _ => base_ty,
            };
            let idx = eval_scoped_const_int_expr_mut(index, scopes, ctx)?;
            let elem_size = i64::from(types::size_bytes_ctx(&elem_ty, ctx).max(1));
            Some((
                array,
                base_byte.checked_add(idx.checked_mul(elem_size)?)?,
                elem_ty,
            ))
        }
        ast::Expr::Deref(ptr_expr) => {
            let ptr = eval_scoped_const_pointer_expr(ptr_expr, scopes, ctx)
                .or_else(|| eval_const_pointer_init(ptr_expr, scopes, ctx, None))?;
            let pointee_ty = resolve_scoped_const_type(&ptr.pointee_ty, scopes, ctx);
            let unit = i64::from(types::size_bytes_ctx(&pointee_ty, ctx).max(1));
            Some((
                ptr.array,
                i64::try_from(ptr.index).ok()?.checked_mul(unit)?,
                pointee_ty,
            ))
        }
        _ => None,
    }
}

fn eval_scoped_const_float_expr_mut(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<f64> {
    match expr {
        ast::Expr::FloatLit(value) => Some(*value as f32 as f64),
        ast::Expr::IntLit(value, _) | ast::Expr::CharLit(value) => Some(*value as f32 as f64),
        ast::Expr::Ident(name) => scoped_const_float_value(name, scopes)
            .or_else(|| scoped_const_int_value(name, scopes).map(|value| value as f32 as f64)),
        // A `double` is not evaluated here: these values are `float`s.
        ast::Expr::Cast(ty, _) if resolve_const_scalar_typedefs(ty, ctx).is_double() => None,
        ast::Expr::Cast(ty, operand) if ty.is_float() => {
            if let Some(value) = eval_scoped_const_float_expr_mut(operand, scopes, ctx) {
                Some(value as f32 as f64)
            } else {
                Some(eval_scoped_const_int_expr_mut(operand, scopes, ctx)? as f32 as f64)
            }
        }
        ast::Expr::Cast(ty, operand) if ty.is_integer() => Some(eval_integer_cast(
            ty,
            eval_scoped_const_float_expr_mut(operand, scopes, ctx)? as i64,
        ) as f64),
        _ => None,
    }
}

fn scoped_const_expr_has_float(
    expr: &ast::Expr,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> bool {
    use ast::Expr;
    match expr {
        Expr::FloatLit(_) | Expr::DoubleLit(_) => true,
        Expr::Ident(name) => scopes
            .iter()
            .rev()
            .any(|scope| matches!(scope.get(name), Some(ConstScalarValue::Float(_)))),
        Expr::Cast(ty, operand) => ty.is_float() || scoped_const_expr_has_float(operand, scopes),
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => scoped_const_expr_has_float(operand, scopes),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Comma(lhs, rhs)
        | Expr::Index(lhs, rhs)
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        } => scoped_const_expr_has_float(lhs, scopes) || scoped_const_expr_has_float(rhs, scopes),
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            scoped_const_expr_has_float(cond, scopes)
                || scoped_const_expr_has_float(then_expr, scopes)
                || scoped_const_expr_has_float(else_expr, scopes)
        }
        Expr::Call { args, .. } => args
            .iter()
            .any(|arg| scoped_const_expr_has_float(arg, scopes)),
        Expr::CallIndirect { func_expr, args } => {
            scoped_const_expr_has_float(func_expr, scopes)
                || args
                    .iter()
                    .any(|arg| scoped_const_expr_has_float(arg, scopes))
        }
        Expr::Sizeof(inner) => match inner.as_ref() {
            ast::SizeofArg::Expr(inner) => scoped_const_expr_has_float(inner, scopes),
            ast::SizeofArg::Type(_) => false,
        },
        Expr::InitList(items) => items
            .iter()
            .any(|item| scoped_const_expr_has_float(item, scopes)),
        Expr::DesignatedInit { value, .. } => scoped_const_expr_has_float(value, scopes),
        Expr::ArrayDesignator { index, value } => {
            scoped_const_expr_has_float(index, scopes) || scoped_const_expr_has_float(value, scopes)
        }
        Expr::IntLit(..)
        | Expr::CharLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_) => false,
    }
}

fn eval_const_float_comparison(op: ast::BinaryOp, a: f64, b: f64) -> i64 {
    use ast::BinaryOp;
    i64::from(match op {
        BinaryOp::Eq => a == b,
        BinaryOp::Ne => a != b,
        BinaryOp::Lt => a < b,
        BinaryOp::Gt => a > b,
        BinaryOp::Le => a <= b,
        BinaryOp::Ge => a >= b,
        _ => return 0,
    })
}

fn const_scalar_is_function_ptr_type(ty: &types::Type) -> bool {
    match ty {
        types::Type::FunctionPtr { .. } => true,
        types::Type::Pointer(inner) | types::Type::Const(inner) | types::Type::Volatile(inner) | types::Type::Restrict(inner) => {
            const_scalar_is_function_ptr_type(inner)
        }
        _ => false,
    }
}

fn const_scalar_is_char_type(ty: &types::Type) -> bool {
    match ty.unqualified() {
        types::Type::Char { .. } => true,
        types::Type::Unsigned(inner) if matches!(inner.as_ref(), types::Type::Char { .. }) => true,
        _ => false,
    }
}

fn const_scalar_integer_type(ty: &types::Type, ctx: &ConstScalarCtx<'_>) -> Option<types::Type> {
    match ty.unqualified() {
        types::Type::Typedef(name) => const_scalar_integer_type(ctx.typedefs.get(name)?, ctx),
        ty if ty.is_integer() => Some(ty.clone()),
        _ => None,
    }
}

fn const_scalar_resolved_integer_array_type(
    ty: &types::Type,
    ctx: &ConstScalarCtx<'_>,
) -> Option<(types::Type, usize)> {
    let resolved = resolve_const_scalar_typedefs(ty, ctx);
    let types::Type::Array(elem_ty, Some(len)) = resolved else {
        return None;
    };
    let elem_ty = const_scalar_integer_type(elem_ty.as_ref(), ctx)?;
    Some((elem_ty, len))
}

fn const_scalar_char_pointer_pointee(ty: &types::Type) -> Option<types::Type> {
    match ty.unqualified() {
        types::Type::Pointer(pointee) if const_scalar_is_char_type(pointee) => {
            Some(pointee.as_ref().clone())
        }
        _ => None,
    }
}

fn scoped_const_pointer_pointee(
    ty: &types::Type,
    scopes: &[HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<types::Type> {
    let resolved = resolve_scoped_const_type(ty, scopes, ctx);
    let types::Type::Pointer(pointee) = resolved.unqualified() else {
        return None;
    };
    Some(pointee.as_ref().clone())
}

fn const_scalar_is_va_start(expr: &ast::Expr) -> bool {
    match expr {
        ast::Expr::Call { name, args } => name == "__builtin_va_start_sel" && args.is_empty(),
        ast::Expr::Cast(_, inner) => const_scalar_is_va_start(inner),
        _ => false,
    }
}

fn eval_scoped_const_vararg_deref(
    ptr_expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let ast::Expr::Cast(ty, inner) = ptr_expr else {
        return None;
    };
    let resolved_ty = resolve_const_scalar_typedefs(ty, ctx);
    let types::Type::Pointer(pointee) = resolved_ty.unqualified() else {
        return None;
    };
    let ast::Expr::PostInc(ap) = inner.as_ref() else {
        return None;
    };
    let ast::Expr::Ident(ap_name) = ap.as_ref() else {
        return None;
    };
    let ConstPrintfArg::Int(value) = scoped_const_varargs_pop(ap_name, scopes)? else {
        return None;
    };
    Some(eval_integer_cast(
        &resolve_const_scalar_typedefs(pointee.as_ref(), ctx),
        value,
    ))
}

fn const_scalar_string_bytes(s: &str, elem_ty: &types::Type) -> Vec<i64> {
    crate::lex::literal_bytes(s)
        .into_iter()
        .chain(std::iter::once(0))
        .map(|b| eval_integer_cast(elem_ty, i64::from(b)))
        .collect()
}

fn insert_const_scalar_string_array(
    scope: &mut HashMap<String, ConstScalarValue>,
    name: String,
    s: &str,
    elem_ty: &types::Type,
) -> ConstPointerValue {
    let values = const_scalar_string_bytes(s, elem_ty);
    scope.insert(
        name.clone(),
        ConstScalarValue::Array {
            elem_ty: elem_ty.clone(),
            values,
        },
    );
    ConstPointerValue {
        array: name,
        index: 0,
        pointee_ty: elem_ty.clone(),
    }
}

fn eval_scoped_const_string_index(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let ast::Expr::Index(base, index) = expr else {
        return None;
    };
    let ast::Expr::Ident(name) = base.as_ref() else {
        return None;
    };
    if !expr_side_effect_free(index) {
        return None;
    }
    let index = usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::StringPtr { bytes }) = scope.get(name) {
            return bytes.get(index).copied();
        }
    }
    None
}

fn eval_scoped_const_pointer_index(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let ast::Expr::Index(base, index) = expr else {
        return None;
    };
    if !expr_side_effect_free(index) {
        return None;
    }
    let mut ptr = if let Some(ptr) = eval_scoped_const_pointer_expr(base, scopes, ctx) {
        ptr
    } else {
        eval_const_pointer_init(base, scopes, ctx, None)?
    };
    let delta = usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
    ptr.index = ptr.index.checked_add(delta)?;
    if !const_pointer_reads_whole_element(&ptr, scopes, ctx) {
        return None;
    }
    let value = scoped_const_array_get(&ptr.array, ptr.index, scopes)?;
    Some(eval_integer_cast(&ptr.pointee_ty, value))
}

fn eval_scoped_const_row_pointer_index(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let ast::Expr::Index(base, index) = expr else {
        return None;
    };
    let ast::Expr::Deref(ptr_expr) = base.as_ref() else {
        return None;
    };
    let ptr = eval_scoped_const_pointer_expr(ptr_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(ptr_expr, scopes, ctx, None))?;
    let pointee_ty = resolve_scoped_const_type(&ptr.pointee_ty, scopes, ctx);
    let types::Type::Array(elem_ty, Some(len)) = pointee_ty.unqualified() else {
        return None;
    };
    let elem_ty = elem_ty.as_ref().clone();
    let elem_words = const_array_slot_words(&elem_ty, ctx)?;
    let row_words = len.checked_mul(elem_words)?;
    let idx = usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
    let slot = ptr
        .index
        .checked_mul(row_words)?
        .checked_add(idx.checked_mul(elem_words)?)?;
    let value = scoped_const_array_get(&ptr.array, slot, scopes)?;
    Some(eval_integer_cast(&elem_ty, value))
}

fn assign_scoped_const_row_pointer_index(
    target: &ast::Expr,
    rhs: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let ast::Expr::Index(base, index) = target else {
        return None;
    };
    let ast::Expr::Deref(ptr_expr) = base.as_ref() else {
        return None;
    };
    let ptr = eval_scoped_const_pointer_expr(ptr_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(ptr_expr, scopes, ctx, None))?;
    let pointee_ty = resolve_scoped_const_type(&ptr.pointee_ty, scopes, ctx);
    let types::Type::Array(elem_ty, Some(len)) = pointee_ty.unqualified() else {
        return None;
    };
    let elem_ty = elem_ty.as_ref().clone();
    if !elem_ty.is_integer() {
        return None;
    }
    let elem_words = const_array_slot_words(&elem_ty, ctx)?;
    let row_words = len.checked_mul(elem_words)?;
    let idx = usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
    let slot = ptr
        .index
        .checked_mul(row_words)?
        .checked_add(idx.checked_mul(elem_words)?)?;
    let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(&ptr.array, scopes)? else {
        return None;
    };
    *values.get_mut(slot)? = eval_integer_cast(&elem_ty, rhs);
    Some(())
}

fn const_scalar_function_name(expr: &ast::Expr) -> Option<String> {
    match expr {
        ast::Expr::Ident(name) => Some(name.clone()),
        ast::Expr::AddrOf(inner) | ast::Expr::Cast(_, inner) => const_scalar_function_name(inner),
        _ => None,
    }
}

fn const_scalar_function_pointer_value(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<Option<String>> {
    match expr {
        ast::Expr::IntLit(0, _) => Some(None),
        ast::Expr::Cast(_, inner) | ast::Expr::AddrOf(inner) => {
            const_scalar_function_pointer_value(inner, scopes, ctx)
        }
        ast::Expr::Ident(name) => {
            if let Some(value) = scoped_const_fnptr_value(name, scopes) {
                Some(value)
            } else if ctx.const_functions.contains_key(name) {
                Some(Some(name.clone()))
            } else {
                None
            }
        }
        _ => None,
    }
}

fn eval_scoped_const_function_pointer_expr(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<String> {
    match expr {
        ast::Expr::Index(base, index) => {
            let ast::Expr::Ident(name) = base.as_ref() else {
                return None;
            };
            let index =
                usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
            scoped_const_fn_array_get(name, index, scopes)
        }
        ast::Expr::Cast(_, inner) => eval_scoped_const_function_pointer_expr(inner, scopes, ctx),
        ast::Expr::Ident(name) => scoped_const_fnptr_value(name, scopes)
            .flatten()
            .or_else(|| ctx.const_functions.contains_key(name).then(|| name.clone())),
        _ => None,
    }
}

fn eval_const_scalar_function_call_exprs(
    name: &str,
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    if args.is_empty() {
        if let Some(value) = ctx.const_fn_returns.get(name) {
            return Some(*value);
        }
    }
    let function = ctx.const_functions.get(name)?;
    if function.params.len() > args.len()
        || (!function.is_variadic && function.params.len() != args.len())
    {
        return None;
    }
    // An object the body declares under the name of one an argument points
    // into would stand for it below.
    if function.reads_caller_names(scopes) {
        return None;
    }
    let mut call_scopes = scopes.to_vec();
    let mut params = HashMap::new();
    call_scopes.push(HashMap::new());
    for (((param, ty), vla_dim), arg) in function
        .params
        .iter()
        .zip(function.param_vla_dims.iter())
        .zip(args)
    {
        let mut ty = resolve_scoped_const_type(ty, &call_scopes, ctx);
        if let Some(dim) = vla_dim {
            let len = usize::try_from(eval_scoped_const_int_expr_mut(&dim.total, &mut call_scopes, ctx)?)
                .ok()?;
            ty = materialize_first_unsized_array(&ty, len);
        }
        if const_struct_fields(&ty, ctx).is_some() {
            let (ret_ty, values) = eval_const_struct_expr_values(arg, scopes, ctx)?;
            if types::size_bytes_ctx(&ret_ty, ctx) != types::size_bytes_ctx(&ty, ctx) {
                return None;
            }
            params.insert(
                param.clone(),
                ConstScalarValue::Array {
                    elem_ty: ty,
                    values,
                },
            );
        } else if let Some(pointee) = const_scalar_char_pointer_pointee(&ty) {
            if let ast::Expr::StringLit(s) = arg {
                params.insert(
                    param.clone(),
                    ConstScalarValue::StringPtr {
                        bytes: const_scalar_string_bytes(s, &pointee),
                    },
                );
            } else {
                let ptr = eval_scoped_const_pointer_expr(arg, scopes, ctx)
                    .or_else(|| eval_const_pointer_init(arg, scopes, ctx, Some(pointee)))?;
                if function.own_names.contains(&ptr.array) {
                    return None;
                }
                params.insert(
                    param.clone(),
                    ConstScalarValue::Pointer {
                        array: ptr.array,
                        index: ptr.index,
                        pointee_ty: ptr.pointee_ty,
                    },
                );
            }
        } else if matches!(ty.unqualified(), types::Type::Pointer(_)) {
            let types::Type::Pointer(pointee) = ty.unqualified() else {
                return None;
            };
            let ptr = eval_const_pointer_init(arg, scopes, ctx, Some(pointee.as_ref().clone()))
                .or_else(|| eval_scoped_const_pointer_expr(arg, scopes, ctx))?;
            if function.own_names.contains(&ptr.array) {
                return None;
            }
            params.insert(
                param.clone(),
                ConstScalarValue::Pointer {
                    array: ptr.array,
                    index: ptr.index,
                    pointee_ty: ptr.pointee_ty,
                },
            );
        } else {
            let value = eval_scoped_const_int_expr_mut(arg, scopes, ctx)?;
            params.insert(
                param.clone(),
                ConstScalarValue::TypedInt {
                    value: eval_integer_cast(&ty, value),
                    ty,
                },
            );
        }
        let bound = params.get(param)?.clone();
        call_scopes.last_mut()?.insert(param.clone(), bound);
    }
    if function.is_variadic {
        let mut varargs = Vec::new();
        for arg in &args[function.params.len()..] {
            varargs.push(eval_scoped_const_printf_arg(arg, scopes, ctx)?);
        }
        params.insert(
            "__sel_va_args".to_string(),
            ConstScalarValue::VarArgs(varargs),
        );
        let bound = params.get("__sel_va_args")?.clone();
        call_scopes
            .last_mut()?
            .insert("__sel_va_args".to_string(), bound);
    }
    let value = eval_const_scalar_block_stmts(&function.body, &mut call_scopes, ctx)??;
    Some(eval_integer_cast(&resolve_optimizer_typedefs(&function.return_type, ctx.typedefs), value))
}

fn eval_const_struct_expr_values(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<(types::Type, Vec<i64>)> {
    match expr {
        ast::Expr::Call { name, args } => eval_const_struct_function_call(name, args, scopes, ctx),
        ast::Expr::Cast(ty, inner) if matches!(inner.as_ref(), ast::Expr::InitList(_)) => {
            let ast::Expr::InitList(items) = inner.as_ref() else {
                return None;
            };
            let values = eval_const_struct_init_list_values(ty, items, None, scopes, ctx)?;
            Some((ty.clone(), values))
        }
        ast::Expr::Ident(name) => {
            let ConstScalarValue::Array { elem_ty, values } = scoped_const_value(name, scopes)?
            else {
                return None;
            };
            const_struct_fields(elem_ty, ctx)?;
            Some((elem_ty.clone(), values.clone()))
        }
        ast::Expr::Cast(_, inner) | ast::Expr::AddrOf(inner) => {
            eval_const_struct_expr_values(inner, scopes, ctx)
        }
        ast::Expr::Comma(lhs, rhs) => {
            eval_scoped_const_side_effect(lhs, scopes, ctx)?;
            eval_const_struct_expr_values(rhs, scopes, ctx)
        }
        _ => None,
    }
}

fn eval_const_struct_init_list_values(
    ty: &types::Type,
    items: &[ast::Expr],
    dest_array: Option<&str>,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<Vec<i64>> {
    let fields = const_struct_fields(ty, ctx)?;
    let total_size = types::size_bytes_ctx(ty, ctx);
    if !total_size.is_multiple_of(4) {
        return None;
    }
    let mut values = vec![0; (total_size / 4) as usize];
    let mut cursor = 0usize;
    for item in items {
        let (field_name, byte_offset, field_ty, value_expr) = match item {
            ast::Expr::DesignatedInit { field, value } => {
                let (byte_offset, field_ty) = const_promoted_field_info(ty, field, ctx)?;
                let idx = fields.iter().position(|(name, fty)| {
                    name == field
                        || (name.starts_with("__anon")
                            && const_struct_fields(fty, ctx)
                                .and_then(|inner| const_promoted_field_type(inner, field, ctx))
                                .is_some())
                })?;
                cursor = idx.saturating_add(1);
                (field.as_str(), byte_offset, field_ty, value.as_ref())
            }
            other => {
                if cursor >= fields.len() {
                    return None;
                }
                let (field, field_ty) = &fields[cursor];
                cursor = cursor.saturating_add(1);
                let (byte_offset, _, _) = types::struct_field_layout_ctx(
                    fields,
                    field,
                    aggregate_pack_for_type(ty, ctx),
                    ctx,
                )?;
                (field.as_str(), byte_offset, field_ty.clone(), other)
            }
        };
        let field_ty = resolve_const_scalar_typedefs(&field_ty, ctx);
        let slot = usize::try_from(byte_offset / 4).ok()?;
        if const_struct_fields(&field_ty, ctx).is_some() {
            // A nested aggregate whose words do not line up with the
            // parent's cannot be copied a word at a time.  `struct
            // { int8_t a; union U b; }` puts `b` at byte 2, and the
            // truncating `byte_offset / 4` would land its words on the
            // parent's word 0, overwriting `a` and leaving `b` reading
            // whatever the parent's byte 2 held.
            if !byte_offset.is_multiple_of(4) {
                return None;
            }
            let init_items = match value_expr {
                ast::Expr::InitList(items) => items.as_slice(),
                ast::Expr::Cast(_, inner) => match inner.as_ref() {
                    ast::Expr::InitList(items) => items.as_slice(),
                    _ => return None,
                },
                _ => return None,
            };
            let nested =
                eval_const_struct_init_list_values(&field_ty, init_items, dest_array, scopes, ctx)?;
            let end = slot.checked_add(nested.len())?;
            values.get_mut(slot..end)?.copy_from_slice(&nested);
            continue;
        }
        if let types::Type::Pointer(pointee) = field_ty.unqualified() {
            if !byte_offset.is_multiple_of(4) {
                return None;
            }
            let dest_array = dest_array?;
            let ptr = eval_scoped_const_pointer_expr(value_expr, scopes, ctx).or_else(|| {
                eval_const_pointer_init(value_expr, scopes, ctx, Some(*pointee.clone()))
            })?;
            assign_scoped_const_pointer_value(
                &ConstPointerSlot {
                    array: dest_array.to_string(),
                    index: slot,
                }
                .key(),
                ptr,
                scopes,
            )?;
            continue;
        }
        if !field_ty.unqualified().is_integer() {
            return None;
        }
        let value = eval_scoped_const_int_expr_mut(value_expr, scopes, ctx)?;
        if let types::Type::Bitfield(_, width) = field_ty.unqualified() {
            let (_, bit_off, bit_width) = types::struct_field_layout_ctx(
                fields,
                field_name,
                aggregate_pack_for_type(ty, ctx),
                ctx,
            )?;
            let bit_offset = bit_off?;
            let bit_width = u32::from(bit_width.unwrap_or(*width));
            if bit_width == 0 || bit_width > 32 {
                return None;
            }
            let bit_shift = byte_offset
                .checked_rem(4)?
                .checked_mul(8)?
                .checked_add(bit_offset)?;
            if bit_shift.checked_add(bit_width)? > 32 {
                return None;
            }
            let mask = if bit_width == 32 {
                u64::from(u32::MAX)
            } else {
                (1u64 << bit_width) - 1
            };
            let shifted_mask = mask.checked_shl(bit_shift)?;
            let packed = ((value as u64) & mask).checked_shl(bit_shift)?;
            let word = *values.get(slot)? as u32 as u64;
            *values.get_mut(slot)? = ((word & !shifted_mask) | packed) as u32 as i64;
            continue;
        }
        let size = types::size_bytes_ctx(&field_ty, ctx);
        match size {
            1 | 2 => {
                let bit_shift = byte_offset.checked_rem(4)?.checked_mul(8)?;
                let bit_width = size.checked_mul(8)?;
                if bit_shift.checked_add(bit_width)? > 32 {
                    return None;
                }
                let mask = ((1u64 << bit_width) - 1) << bit_shift;
                let value = eval_integer_cast(&field_ty, value) as u64;
                let word = *values.get(slot)? as u32 as u64;
                *values.get_mut(slot)? =
                    ((word & !mask) | ((value << bit_shift) & mask)) as u32 as i64;
            }
            4 => {
                if !byte_offset.is_multiple_of(4) {
                    return None;
                }
                *values.get_mut(slot)? = eval_integer_cast(&field_ty, value);
            }
            8 if field_ty.is_long_long() => {
                if !byte_offset.is_multiple_of(4) {
                    return None;
                }
                *values.get_mut(slot)? = value as u32 as i64;
                *values.get_mut(slot.checked_add(1)?)? = value >> 32;
            }
            _ => return None,
        }
        let _ = field_name;
    }
    Some(values)
}

fn eval_const_struct_function_call(
    name: &str,
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<(types::Type, Vec<i64>)> {
    let function = ctx.const_functions.get(name)?;
    let ret_ty = function.return_type.clone();
    const_struct_fields(&ret_ty, ctx)?;
    if function.params.len() != args.len() || function.reads_caller_names(scopes) {
        return None;
    }
    let mut call_scopes = scopes.to_vec();
    let mut params = HashMap::new();
    for ((param, ty), arg) in function.params.iter().zip(args) {
        let value = eval_scoped_const_int_expr_mut(arg, scopes, ctx)?;
        params.insert(
            param.clone(),
            ConstScalarValue::TypedInt {
                value: eval_integer_cast(ty, value),
                ty: ty.clone(),
            },
        );
    }
    call_scopes.push(params);
    let values = eval_const_struct_block_stmts(&function.body, &ret_ty, &mut call_scopes, ctx)?;
    Some((ret_ty, values))
}

fn eval_const_struct_block_stmts(
    stmts: &[ast::Stmt],
    ret_ty: &types::Type,
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<Vec<i64>> {
    for stmt in stmts {
        if let Some(values) = eval_const_struct_block_stmt(stmt, ret_ty, scopes, ctx)? {
            return Some(values);
        }
    }
    None
}

fn eval_const_struct_block_stmt(
    stmt: &ast::Stmt,
    ret_ty: &types::Type,
    scopes: &mut Vec<HashMap<String, ConstScalarValue>>,
    ctx: &ConstScalarCtx<'_>,
) -> Option<Option<Vec<i64>>> {
    match stmt {
        ast::Stmt::Return(Some(ast::Expr::Ident(name))) => {
            let ConstScalarValue::Array { values, .. } = scoped_const_value(name, scopes)? else {
                return None;
            };
            Some(Some(values.clone()))
        }
        ast::Stmt::Return(Some(ast::Expr::Cast(ty, inner)))
            if types::size_bytes_ctx(ty, ctx) == types::size_bytes_ctx(ret_ty, ctx)
                && matches!(inner.as_ref(), ast::Expr::InitList(_)) =>
        {
            let ast::Expr::InitList(items) = inner.as_ref() else {
                return None;
            };
            Some(Some(eval_const_struct_init_list_values(
                ret_ty, items, None, scopes, ctx,
            )?))
        }
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? != 0 {
                eval_const_struct_block_stmts(then_body, ret_ty, scopes, ctx).map(Some)
            } else if let Some(body) = else_body {
                eval_const_struct_block_stmts(body, ret_ty, scopes, ctx).map(Some)
            } else {
                Some(None)
            }
        }
        ast::Stmt::Block(body) => {
            scopes.push(HashMap::new());
            let ret = eval_const_struct_block_stmts(body, ret_ty, scopes, ctx);
            scopes.pop();
            ret.map(Some)
        }
        ast::Stmt::DeclGroup(body) => {
            eval_const_struct_block_stmts(body, ret_ty, scopes, ctx).map(Some)
        }
        ast::Stmt::Label(_, inner) => eval_const_struct_block_stmt(inner, ret_ty, scopes, ctx),
        ast::Stmt::Return(_)
        | ast::Stmt::While { .. }
        | ast::Stmt::For { .. }
        | ast::Stmt::DoWhile { .. }
        | ast::Stmt::Switch { .. }
        | ast::Stmt::CaseLabel(_)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_) => None,
        _ => {
            eval_const_scalar_block_stmt(stmt, scopes, ctx)?;
            Some(None)
        }
    }
}

fn eval_scoped_const_memcmp_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let [lhs_expr, rhs_expr, len_expr] = args else {
        return None;
    };
    let len = usize::try_from(eval_scoped_const_int_expr_mut(len_expr, scopes, ctx)?).ok()?;
    let lhs = eval_scoped_const_char_bytes(lhs_expr, len, scopes, ctx)?;
    let rhs = eval_scoped_const_char_bytes(rhs_expr, len, scopes, ctx)?;
    for offset in 0..len {
        let a = lhs[offset];
        let b = rhs[offset];
        if a != b {
            return Some(i64::from(a) - i64::from(b));
        }
    }
    Some(0)
}

fn eval_scoped_const_strcmp_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let [lhs_expr, rhs_expr] = args else {
        return None;
    };
    for idx in 0..1024 {
        let lhs = eval_scoped_const_char_byte(lhs_expr, idx, scopes, ctx)?;
        let rhs = eval_scoped_const_char_byte(rhs_expr, idx, scopes, ctx)?;
        if lhs != rhs {
            return Some(i64::from(lhs) - i64::from(rhs));
        }
        if lhs == 0 {
            return Some(0);
        }
    }
    None
}

fn eval_scoped_const_strlen_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let [expr] = args else {
        return None;
    };
    for idx in 0..1024 {
        if eval_scoped_const_char_byte(expr, idx, scopes, ctx)? == 0 {
            return i64::try_from(idx).ok();
        }
    }
    None
}

fn eval_scoped_const_vsnprintf_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<i64> {
    let [dst_expr, size_expr, fmt_expr, ap_expr] = args else {
        return None;
    };
    let dst = eval_scoped_const_pointer_expr(dst_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(dst_expr, scopes, ctx, None))?;
    let dst_elem_ty = scoped_const_array_elem_ty(&dst.array, scopes)?;
    if !const_scalar_is_char_type(&dst_elem_ty) {
        return None;
    }
    let size = usize::try_from(eval_scoped_const_int_expr_mut(size_expr, scopes, ctx)?).ok()?;
    let fmt = eval_scoped_const_c_string(fmt_expr, scopes, ctx)?;
    let ast::Expr::Ident(ap_name) = ap_expr else {
        return None;
    };
    let varargs = scoped_const_varargs(ap_name, scopes)?;
    let bytes = format_const_vsnprintf_bytes(&fmt, &varargs)?;
    let write_len = bytes.len().min(size.saturating_sub(1));
    let ConstScalarValue::Array { elem_ty, values } = scoped_const_value_mut(&dst.array, scopes)?
    else {
        return None;
    };
    for (offset, byte) in bytes.iter().copied().take(write_len).enumerate() {
        let slot = values.get_mut(dst.index.checked_add(offset)?)?;
        *slot = eval_integer_cast(elem_ty, i64::from(byte));
    }
    if size > 0 {
        let slot = values.get_mut(dst.index.checked_add(write_len)?)?;
        *slot = eval_integer_cast(elem_ty, 0);
    }
    i64::try_from(bytes.len()).ok()
}

fn format_const_vsnprintf_bytes(fmt: &[u8], varargs: &[ConstPrintfArg]) -> Option<Vec<u8>> {
    let mut out = Vec::new();
    let mut arg_idx = 0usize;
    let mut idx = 0usize;
    while idx < fmt.len() {
        let byte = fmt[idx];
        idx += 1;
        if byte != b'%' {
            out.push(byte);
            continue;
        }
        let spec = *fmt.get(idx)?;
        idx += 1;
        match spec {
            b'%' => out.push(b'%'),
            b'c' => {
                let ConstPrintfArg::Int(value) = varargs.get(arg_idx)? else {
                    return None;
                };
                arg_idx += 1;
                out.push((*value & 0xff) as u8);
            }
            b'd' | b'i' => {
                let ConstPrintfArg::Int(value) = varargs.get(arg_idx)? else {
                    return None;
                };
                arg_idx += 1;
                out.extend(value.to_string().bytes());
            }
            b's' => {
                match varargs.get(arg_idx)? {
                    ConstPrintfArg::String(bytes) => out.extend(bytes),
                    ConstPrintfArg::NullString => out.extend(b"(null)"),
                    ConstPrintfArg::Int(_) => return None,
                }
                arg_idx += 1;
            }
            _ => return None,
        }
    }
    (arg_idx == varargs.len()).then_some(out)
}

fn eval_scoped_const_c_string(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<Vec<u8>> {
    let mut bytes = Vec::new();
    for idx in 0..1024 {
        let byte = eval_scoped_const_char_byte(expr, idx, scopes, ctx)?;
        if byte == 0 {
            return Some(bytes);
        }
        bytes.push(byte);
    }
    None
}

fn eval_scoped_const_char_bytes(
    expr: &ast::Expr,
    len: usize,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<Vec<u8>> {
    let mut bytes = Vec::with_capacity(len);
    for idx in 0..len {
        bytes.push(eval_scoped_const_char_byte(expr, idx, scopes, ctx)?);
    }
    Some(bytes)
}

fn eval_scoped_const_char_byte(
    expr: &ast::Expr,
    offset: usize,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<u8> {
    match expr {
        ast::Expr::StringLit(s) => {
            let bytes = crate::lex::literal_bytes(s);
            let byte = match bytes.get(offset).copied() {
                Some(byte) => byte,
                None if offset == bytes.len() => 0,
                None => return None,
            };
            Some(byte)
        }
        ast::Expr::Ident(name) => {
            if let Some(bytes) = scoped_const_string_bytes(name, scopes) {
                return u8::try_from(*bytes.get(offset)? & 0xff).ok();
            }
            let ptr = eval_scoped_const_pointer_expr(expr, scopes, ctx)
                .or_else(|| eval_const_pointer_init(expr, scopes, ctx, None))?;
            eval_scoped_const_char_byte_from_ptr(&ptr, offset, scopes)
        }
        _ => {
            let ptr = eval_scoped_const_pointer_expr(expr, scopes, ctx)
                .or_else(|| eval_const_pointer_init(expr, scopes, ctx, None))?;
            eval_scoped_const_char_byte_from_ptr(&ptr, offset, scopes)
        }
    }
}

fn eval_scoped_const_char_byte_from_ptr(
    ptr: &ConstPointerValue,
    offset: usize,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<u8> {
    let elem_ty = scoped_const_array_elem_ty(&ptr.array, scopes)?;
    if !const_scalar_is_char_type(&elem_ty) {
        return None;
    }
    let value = scoped_const_array_get(&ptr.array, ptr.index.checked_add(offset)?, scopes)?;
    u8::try_from(eval_integer_cast(&elem_ty, value) & 0xff).ok()
}

fn eval_scoped_const_memcpy_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let [dst_expr, src_expr, len_expr] = args else {
        return None;
    };
    let dst = eval_scoped_const_pointer_expr(dst_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(dst_expr, scopes, ctx, None))?;
    let src = eval_scoped_const_pointer_expr(src_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(src_expr, scopes, ctx, None))?;
    let dst_elem_ty = scoped_const_array_elem_ty(&dst.array, scopes)?;
    let src_elem_ty = scoped_const_array_elem_ty(&src.array, scopes)?;
    if !const_scalar_is_char_type(&dst_elem_ty) || !const_scalar_is_char_type(&src_elem_ty) {
        return None;
    }
    let len = usize::try_from(eval_scoped_const_int_expr_mut(len_expr, scopes, ctx)?).ok()?;
    let mut bytes = Vec::with_capacity(len);
    for offset in 0..len {
        let value = scoped_const_array_get(&src.array, src.index.checked_add(offset)?, scopes)?;
        bytes.push(eval_integer_cast(&src_elem_ty, value) & 0xff);
    }
    let ConstScalarValue::Array { values, .. } = scoped_const_value_mut(&dst.array, scopes)? else {
        return None;
    };
    for (offset, value) in bytes.into_iter().enumerate() {
        let slot = values.get_mut(dst.index.checked_add(offset)?)?;
        *slot = eval_integer_cast(&dst_elem_ty, value);
    }
    Some(())
}

fn eval_scoped_const_memset_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let [dst_expr, value_expr, len_expr] = args else {
        return None;
    };
    let dst = eval_scoped_const_pointer_expr(dst_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(dst_expr, scopes, ctx, None))?;
    let dst_elem_ty = scoped_const_array_elem_ty(&dst.array, scopes)?;
    if !const_scalar_is_char_type(&dst_elem_ty) {
        return None;
    }
    let byte = eval_scoped_const_int_expr_mut(value_expr, scopes, ctx)? & 0xff;
    let len = usize::try_from(eval_scoped_const_int_expr_mut(len_expr, scopes, ctx)?).ok()?;
    let ConstScalarValue::Array { elem_ty, values } = scoped_const_value_mut(&dst.array, scopes)?
    else {
        return None;
    };
    for offset in 0..len {
        let slot = values.get_mut(dst.index.checked_add(offset)?)?;
        *slot = eval_integer_cast(elem_ty, byte);
    }
    Some(())
}

fn eval_scoped_const_strcat_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let [dst_expr, src_expr] = args else {
        return None;
    };
    let dst = eval_scoped_const_pointer_expr(dst_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(dst_expr, scopes, ctx, None))?;
    let dst_elem_ty = scoped_const_array_elem_ty(&dst.array, scopes)?;
    if !const_scalar_is_char_type(&dst_elem_ty) {
        return None;
    }
    let src = eval_scoped_const_c_string(src_expr, scopes, ctx)?;
    let ConstScalarValue::Array { elem_ty, values } = scoped_const_value_mut(&dst.array, scopes)?
    else {
        return None;
    };
    let mut end = dst.index;
    while end < values.len() && eval_integer_cast(elem_ty, values[end]) != 0 {
        end = end.checked_add(1)?;
    }
    if end >= values.len() {
        return None;
    }
    let required = end.checked_add(src.len())?.checked_add(1)?;
    if required > values.len() {
        return None;
    }
    for (offset, byte) in src.into_iter().enumerate() {
        values[end.checked_add(offset)?] = eval_integer_cast(elem_ty, i64::from(byte));
    }
    values[end.checked_add(required.checked_sub(end)?.checked_sub(1)?)?] =
        eval_integer_cast(elem_ty, 0);
    Some(())
}

fn eval_scoped_const_strncat_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerValue> {
    let [dst_expr, src_expr, count_expr] = args else {
        return None;
    };
    let dst = eval_scoped_const_pointer_expr(dst_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(dst_expr, scopes, ctx, None))?;
    let dst_elem_ty = scoped_const_array_elem_ty(&dst.array, scopes)?;
    if !const_scalar_is_char_type(&dst_elem_ty) {
        return None;
    }
    let src = eval_scoped_const_c_string(src_expr, scopes, ctx)?;
    let count = usize::try_from(eval_scoped_const_int_expr_mut(count_expr, scopes, ctx)?).ok()?;
    let copy_len = src.len().min(count);
    let ConstScalarValue::Array { elem_ty, values } = scoped_const_value_mut(&dst.array, scopes)?
    else {
        return None;
    };
    let mut end = dst.index;
    while end < values.len() && eval_integer_cast(elem_ty, values[end]) != 0 {
        end = end.checked_add(1)?;
    }
    if end >= values.len() {
        return None;
    }
    let required = end.checked_add(copy_len)?.checked_add(1)?;
    if required > values.len() {
        return None;
    }
    for (offset, byte) in src.into_iter().take(copy_len).enumerate() {
        values[end.checked_add(offset)?] = eval_integer_cast(elem_ty, i64::from(byte));
    }
    values[end.checked_add(copy_len)?] = eval_integer_cast(elem_ty, 0);
    Some(dst)
}

fn eval_scoped_const_strcpy_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerValue> {
    let [dst_expr, src_expr] = args else {
        return None;
    };
    let dst = eval_scoped_const_pointer_expr(dst_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(dst_expr, scopes, ctx, None))?;
    let dst_elem_ty = scoped_const_array_elem_ty(&dst.array, scopes)?;
    if !const_scalar_is_char_type(&dst_elem_ty) {
        return None;
    }
    let src = eval_scoped_const_c_string(src_expr, scopes, ctx)?;
    let ConstScalarValue::Array { elem_ty, values } = scoped_const_value_mut(&dst.array, scopes)?
    else {
        return None;
    };
    let required = dst.index.checked_add(src.len())?.checked_add(1)?;
    if required > values.len() {
        return None;
    }
    for (offset, byte) in src.into_iter().enumerate() {
        values[dst.index.checked_add(offset)?] = eval_integer_cast(elem_ty, i64::from(byte));
    }
    values[required.checked_sub(1)?] = eval_integer_cast(elem_ty, 0);
    Some(dst)
}

fn eval_scoped_const_strncpy_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerValue> {
    let [dst_expr, src_expr, count_expr] = args else {
        return None;
    };
    let dst = eval_scoped_const_pointer_expr(dst_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(dst_expr, scopes, ctx, None))?;
    let dst_elem_ty = scoped_const_array_elem_ty(&dst.array, scopes)?;
    if !const_scalar_is_char_type(&dst_elem_ty) {
        return None;
    }
    let src = eval_scoped_const_c_string(src_expr, scopes, ctx)?;
    let count = usize::try_from(eval_scoped_const_int_expr_mut(count_expr, scopes, ctx)?).ok()?;
    let ConstScalarValue::Array { elem_ty, values } = scoped_const_value_mut(&dst.array, scopes)?
    else {
        return None;
    };
    let required = dst.index.checked_add(count)?;
    if required > values.len() {
        return None;
    }
    for offset in 0..count {
        let byte = src.get(offset).copied().map(i64::from).unwrap_or(0);
        values[dst.index.checked_add(offset)?] = eval_integer_cast(elem_ty, byte);
    }
    Some(dst)
}

fn eval_scoped_const_strchr_pointer_call(
    args: &[ast::Expr],
    reverse: bool,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerValue> {
    let [hay_expr, needle_expr] = args else {
        return None;
    };
    let mut ptr = eval_scoped_const_pointer_expr(hay_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(hay_expr, scopes, ctx, None))?;
    if !const_scalar_is_char_type(&ptr.pointee_ty) {
        return None;
    }
    let needle = (eval_scoped_const_int_expr_mut(needle_expr, scopes, ctx)? & 0xff) as u8;
    let mut bytes = Vec::new();
    for offset in 0..1024 {
        let value = scoped_const_array_get(&ptr.array, ptr.index.checked_add(offset)?, scopes)?;
        let byte = (eval_integer_cast(&ptr.pointee_ty, value) & 0xff) as u8;
        bytes.push(byte);
        if byte == 0 {
            break;
        }
    }
    let found = if needle == 0 {
        bytes.iter().position(|byte| *byte == 0)
    } else if reverse {
        bytes.iter().rposition(|byte| *byte == needle)
    } else {
        bytes.iter().position(|byte| *byte == needle)
    }?;
    ptr.index = ptr.index.checked_add(found)?;
    Some(ptr)
}

fn eval_scoped_const_strpbrk_pointer_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerValue> {
    let [hay_expr, accept_expr] = args else {
        return None;
    };
    let mut ptr = eval_scoped_const_pointer_expr(hay_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(hay_expr, scopes, ctx, None))?;
    if !const_scalar_is_char_type(&ptr.pointee_ty) {
        return None;
    }
    let accept = eval_scoped_const_c_string(accept_expr, scopes, ctx)?;
    for offset in 0..1024 {
        let value = scoped_const_array_get(&ptr.array, ptr.index.checked_add(offset)?, scopes)?;
        let byte = (eval_integer_cast(&ptr.pointee_ty, value) & 0xff) as u8;
        if byte == 0 {
            return None;
        }
        if accept.contains(&byte) {
            ptr.index = ptr.index.checked_add(offset)?;
            return Some(ptr);
        }
    }
    None
}

fn eval_scoped_const_strstr_pointer_call(
    args: &[ast::Expr],
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerValue> {
    let [hay_expr, needle_expr] = args else {
        return None;
    };
    let mut ptr = eval_scoped_const_pointer_expr(hay_expr, scopes, ctx)
        .or_else(|| eval_const_pointer_init(hay_expr, scopes, ctx, None))?;
    if !const_scalar_is_char_type(&ptr.pointee_ty) {
        return None;
    }
    let needle = eval_scoped_const_c_string(needle_expr, scopes, ctx)?;
    if needle.is_empty() {
        return Some(ptr);
    }
    let mut hay = Vec::new();
    for offset in 0..1024 {
        let value = scoped_const_array_get(&ptr.array, ptr.index.checked_add(offset)?, scopes)?;
        let byte = (eval_integer_cast(&ptr.pointee_ty, value) & 0xff) as u8;
        if byte == 0 {
            break;
        }
        hay.push(byte);
    }
    let found = hay
        .windows(needle.len())
        .position(|window| window == needle.as_slice())?;
    ptr.index = ptr.index.checked_add(found)?;
    Some(ptr)
}

fn eval_const_pointer_init(
    expr: &ast::Expr,
    scopes: &[HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
    fallback_pointee: Option<types::Type>,
) -> Option<ConstPointerValue> {
    match expr {
        ast::Expr::IntLit(0, _) => Some(ConstPointerValue {
            array: String::new(),
            index: 0,
            pointee_ty: fallback_pointee?,
        }),
        ast::Expr::Cast(ty, inner) if matches!(ty.unqualified(), types::Type::Pointer(_)) => {
            let types::Type::Pointer(pointee) = ty.unqualified() else {
                return None;
            };
            let pointee = pointee.as_ref().clone();
            let mut ptr = eval_const_pointer_init(inner, scopes, ctx, Some(pointee.clone()))?;
            retarget_const_pointer_pointee(&mut ptr, pointee, ctx)?;
            Some(ptr)
        }
        ast::Expr::Ident(name) if scoped_const_array_exists(name, scopes) => {
            Some(ConstPointerValue {
                array: name.clone(),
                index: 0,
                pointee_ty: fallback_pointee
                    .or_else(|| scoped_const_array_elem_ty(name, scopes))?,
            })
        }
        ast::Expr::AddrOf(inner) => match inner.as_ref() {
            ast::Expr::Ident(name) if scoped_const_array_exists(name, scopes) => {
                Some(ConstPointerValue {
                    array: name.clone(),
                    index: 0,
                    pointee_ty: fallback_pointee
                        .or_else(|| scoped_const_array_elem_ty(name, scopes))?,
                })
            }
            ast::Expr::Ident(name) if scoped_const_value(name, scopes).is_some() => {
                Some(ConstPointerValue {
                    array: name.clone(),
                    index: 0,
                    pointee_ty: fallback_pointee.or_else(|| scoped_const_int_ty(name, scopes))?,
                })
            }
            ast::Expr::Index(base, index) => {
                let ast::Expr::Ident(name) = base.as_ref() else {
                    return None;
                };
                if !scoped_const_array_exists(name, scopes) {
                    return None;
                }
                Some(ConstPointerValue {
                    array: name.clone(),
                    index: eval_scoped_const_int_expr(index, scopes)? as usize,
                    pointee_ty: fallback_pointee
                        .or_else(|| scoped_const_array_elem_ty(name, scopes))?,
                })
            }
            _ => None,
        },
        _ => None,
    }
}

fn eval_scoped_const_pointer_expr(
    expr: &ast::Expr,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<ConstPointerValue> {
    match expr {
        ast::Expr::Binary {
            op: ast::BinaryOp::Add,
            lhs,
            rhs,
        } => {
            if let Some(mut ptr) = eval_scoped_const_pointer_expr(lhs, scopes, ctx)
                .or_else(|| eval_const_pointer_init(lhs, scopes, ctx, None))
            {
                let delta =
                    usize::try_from(eval_scoped_const_int_expr_mut(rhs, scopes, ctx)?).ok()?;
                ptr.index = ptr.index.checked_add(delta)?;
                Some(ptr)
            } else {
                let mut ptr = eval_scoped_const_pointer_expr(rhs, scopes, ctx)
                    .or_else(|| eval_const_pointer_init(rhs, scopes, ctx, None))?;
                let delta =
                    usize::try_from(eval_scoped_const_int_expr_mut(lhs, scopes, ctx)?).ok()?;
                ptr.index = ptr.index.checked_add(delta)?;
                Some(ptr)
            }
        }
        ast::Expr::Binary {
            op: ast::BinaryOp::Sub,
            lhs,
            rhs,
        } => {
            let mut ptr = eval_scoped_const_pointer_expr(lhs, scopes, ctx)
                .or_else(|| eval_const_pointer_init(lhs, scopes, ctx, None))?;
            let delta = usize::try_from(eval_scoped_const_int_expr_mut(rhs, scopes, ctx)?).ok()?;
            ptr.index = ptr.index.checked_sub(delta)?;
            Some(ptr)
        }
        ast::Expr::Ident(name) => scoped_const_pointer_value(name, scopes),
        ast::Expr::Call { name, args } if name == "strncat" => {
            eval_scoped_const_strncat_call(args, scopes, ctx)
        }
        ast::Expr::Call { name, args } if name == "strcpy" => {
            eval_scoped_const_strcpy_call(args, scopes, ctx)
        }
        ast::Expr::Call { name, args } if name == "strncpy" => {
            eval_scoped_const_strncpy_call(args, scopes, ctx)
        }
        ast::Expr::Call { name, args } if name == "strchr" => {
            eval_scoped_const_strchr_pointer_call(args, false, scopes, ctx)
        }
        ast::Expr::Call { name, args } if name == "strrchr" => {
            eval_scoped_const_strchr_pointer_call(args, true, scopes, ctx)
        }
        ast::Expr::Call { name, args } if name == "strpbrk" => {
            eval_scoped_const_strpbrk_pointer_call(args, scopes, ctx)
        }
        ast::Expr::Call { name, args } if name == "strstr" => {
            eval_scoped_const_strstr_pointer_call(args, scopes, ctx)
        }
        ast::Expr::Index(base, index) => {
            if let Some(mut ptr) = eval_scoped_const_pointer_expr(base, scopes, ctx)
                .or_else(|| eval_const_pointer_init(base, scopes, ctx, None))
            {
                let pointee_ty = resolve_scoped_const_type(&ptr.pointee_ty, scopes, ctx);
                if let types::Type::Array(elem_ty, _) = pointee_ty.unqualified() {
                    let delta =
                        usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?)
                            .ok()?;
                    ptr.index = ptr.index.checked_add(delta)?;
                    retarget_const_pointer_pointee(&mut ptr, elem_ty.as_ref().clone(), ctx)?;
                    return Some(ptr);
                }
            }
            let ast::Expr::Ident(name) = base.as_ref() else {
                return None;
            };
            let index =
                usize::try_from(eval_scoped_const_int_expr_mut(index, scopes, ctx)?).ok()?;
            scoped_const_pointer_array_get(name, index, scopes)
        }
        ast::Expr::Member(_, _) | ast::Expr::Arrow(_, _) => {
            let slot = eval_scoped_const_pointer_slot(expr, scopes, ctx)?;
            scoped_const_pointer_value(&slot.key(), scopes)
        }
        ast::Expr::PostInc(target) => {
            let ast::Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            let ptr = scoped_const_pointer_value(name, scopes)?;
            scoped_const_pointer_add(name, 1, scopes)?;
            Some(ptr)
        }
        ast::Expr::PreInc(target) => {
            let ast::Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            scoped_const_pointer_add(name, 1, scopes)?;
            scoped_const_pointer_value(name, scopes)
        }
        ast::Expr::PostDec(target) => {
            let ast::Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            let ptr = scoped_const_pointer_value(name, scopes)?;
            scoped_const_pointer_add(name, -1, scopes)?;
            Some(ptr)
        }
        ast::Expr::PreDec(target) => {
            let ast::Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            scoped_const_pointer_add(name, -1, scopes)?;
            scoped_const_pointer_value(name, scopes)
        }
        ast::Expr::Cast(ty, inner) if matches!(ty.unqualified(), types::Type::Pointer(_)) => {
            let types::Type::Pointer(pointee) = ty.unqualified() else {
                return None;
            };
            let pointee = pointee.as_ref().clone();
            let mut ptr = eval_scoped_const_pointer_expr(inner, scopes, ctx)
                .or_else(|| eval_const_pointer_init(inner, scopes, ctx, Some(pointee.clone())))?;
            retarget_const_pointer_pointee(&mut ptr, pointee, ctx)?;
            Some(ptr)
        }
        ast::Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            let branch = if eval_scoped_const_int_expr_mut(cond, scopes, ctx)? != 0 {
                then_expr
            } else {
                else_expr
            };
            eval_scoped_const_pointer_expr(branch, scopes, ctx)
                .or_else(|| eval_const_pointer_init(branch, scopes, ctx, None))
        }
        ast::Expr::AddrOf(inner) => {
            if let Some((array, byte_offset, lvalue_ty)) =
                eval_scoped_const_lvalue_byte_addr(inner, scopes, ctx)
            {
                let unit = i64::from(types::size_bytes_ctx(&lvalue_ty, ctx).max(1));
                if byte_offset >= 0 && byte_offset % unit == 0 {
                    return Some(ConstPointerValue {
                        array,
                        index: usize::try_from(byte_offset / unit).ok()?,
                        pointee_ty: lvalue_ty,
                    });
                }
            }
            eval_const_pointer_init(expr, scopes, ctx, None).or_else(|| {
                if let ast::Expr::Index(base, index) = inner.as_ref() {
                    let ast::Expr::Ident(name) = base.as_ref() else {
                        return None;
                    };
                    if !scoped_const_array_exists(name, scopes) {
                        return None;
                    }
                    Some(ConstPointerValue {
                        array: name.clone(),
                        index: eval_scoped_const_int_expr_mut(index, scopes, ctx)? as usize,
                        pointee_ty: scoped_const_array_elem_ty(name, scopes)?,
                    })
                } else {
                    None
                }
            })
        }
        _ => None,
    }
}

fn eval_scoped_const_int_expr(
    expr: &ast::Expr,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<i64> {
    use ast::{BinaryOp, Expr, UnaryOp};
    match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        Expr::Ident(name) => {
            for scope in scopes.iter().rev() {
                if let Some(ConstScalarValue::Int(value)) = scope.get(name) {
                    return Some(*value);
                }
                if let Some(ConstScalarValue::TypedInt { value, .. }) = scope.get(name) {
                    return Some(*value);
                }
            }
            None
        }
        Expr::Index(base, index) => {
            let Expr::Ident(name) = base.as_ref() else {
                return None;
            };
            let index = eval_scoped_const_int_expr(index, scopes)?;
            for scope in scopes.iter().rev() {
                if let Some(ConstScalarValue::Array { values, .. }) = scope.get(name) {
                    return values.get(index as usize).copied();
                }
            }
            None
        }
        Expr::Unary { op, operand } => {
            let v = eval_scoped_const_int_expr(operand, scopes)?;
            if *op == UnaryOp::LogNot {
                return Some(i64::from(v == 0));
            }
            let raw = match op {
                UnaryOp::Plus => v,
                UnaryOp::Neg => v.wrapping_neg(),
                UnaryOp::BitNot => !v,
                UnaryOp::LogNot => unreachable!(),
            };
            // C99 6.5.3.3: the result has the promoted operand's
            // type, so an unsigned operand wraps rather than going
            // negative.  See the note in eval_const_int_expr.
            Some(match const_int_expr_type(operand) {
                Some(ty) => eval_integer_cast(&ty.integer_promoted(), raw),
                None => raw,
            })
        }
        Expr::Cast(ty, operand) if *ty == types::Type::Bool => {
            let v = eval_scoped_const_int_expr(operand, scopes)?;
            Some(i64::from(v != 0))
        }
        Expr::Cast(ty, operand) if ty.is_integer() => {
            let v = eval_scoped_const_int_expr(operand, scopes)?;
            Some(eval_integer_cast(ty, v))
        }
        Expr::Binary { op, lhs, rhs } => {
            let a = eval_scoped_const_int_expr(lhs, scopes)?;
            let b = eval_scoped_const_int_expr(rhs, scopes)?;
            Some(match op {
                BinaryOp::Add => a.wrapping_add(b),
                BinaryOp::Sub => a.wrapping_sub(b),
                BinaryOp::Mul => a.wrapping_mul(b),
                BinaryOp::BitAnd => a & b,
                BinaryOp::BitOr => a | b,
                BinaryOp::BitXor => a ^ b,
                BinaryOp::Shl | BinaryOp::Shr => return eval_const_shift(*op, lhs, a, b),
                BinaryOp::Eq
                | BinaryOp::Ne
                | BinaryOp::Lt
                | BinaryOp::Gt
                | BinaryOp::Le
                | BinaryOp::Ge => return eval_const_comparison(*op, lhs, rhs, a, b),
                BinaryOp::LogAnd => i64::from(a != 0 && b != 0),
                BinaryOp::LogOr => i64::from(a != 0 || b != 0),
                BinaryOp::Div | BinaryOp::Mod => return eval_const_divmod(*op, lhs, rhs, a, b),
            })
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            if eval_scoped_const_int_expr(cond, scopes)? != 0 {
                eval_scoped_const_int_expr(then_expr, scopes)
            } else {
                eval_scoped_const_int_expr(else_expr, scopes)
            }
        }
        _ => None,
    }
}

/// Step the integer named `name` by `delta`, narrowing the result to the
/// variable's declared type exactly as an assignment would.  Returns the
/// values before and after the step.
///
/// `scoped_const_slot_mut` hands out a bare `&mut i64` and drops the type, so
/// `++`/`--` written against it wrap at 64 bits instead of at the width of the
/// variable: `unsigned short x = 65535; x++;` yielded 65536 rather than 0.
fn scoped_const_step_int(
    name: &str,
    delta: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<(i64, i64)> {
    let slot = scoped_const_value_mut(name, scopes)?;
    match slot {
        ConstScalarValue::Int(value) => {
            let old = *value;
            *value = old.wrapping_add(delta);
            Some((old, *value))
        }
        ConstScalarValue::TypedInt { value, ty } => {
            let resolved = resolve_const_scalar_typedefs(ty, ctx);
            let old = *value;
            let stepped = eval_integer_cast(&resolved, old.wrapping_add(delta));
            *value = stepped;
            Some((old, stepped))
        }
        _ => None,
    }
}

fn assign_scoped_const_int_value(
    name: &str,
    value: i64,
    scopes: &mut [HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> Option<()> {
    let slot = scoped_const_value_mut(name, scopes)?;
    match slot {
        ConstScalarValue::Int(slot) => {
            *slot = value;
            Some(())
        }
        ConstScalarValue::TypedInt { value: slot, ty } => {
            *slot = eval_integer_cast(&resolve_const_scalar_typedefs(ty, ctx), value);
            Some(())
        }
        ConstScalarValue::UninitInt(ty) => {
            let ty = ty.clone();
            let resolved_ty = resolve_const_scalar_typedefs(&ty, ctx);
            *slot = ConstScalarValue::TypedInt {
                value: eval_integer_cast(&resolved_ty, value),
                ty: resolved_ty,
            };
            Some(())
        }
        ConstScalarValue::Float(_)
        | ConstScalarValue::Array { .. }
        | ConstScalarValue::PointerArray { .. }
        | ConstScalarValue::Pointer { .. }
        | ConstScalarValue::StringPtr { .. }
        | ConstScalarValue::FnArray { .. }
        | ConstScalarValue::FnPtr(_)
        | ConstScalarValue::VarArgs(_)
        | ConstScalarValue::Typedef(_) => None,
    }
}

fn assign_scoped_const_pointer_value(
    name: &str,
    ptr: ConstPointerValue,
    scopes: &mut [HashMap<String, ConstScalarValue>],
) -> Option<()> {
    let value = ConstScalarValue::Pointer {
        array: ptr.array,
        index: ptr.index,
        pointee_ty: ptr.pointee_ty,
    };
    if let Some(slot) = scoped_const_value_mut(name, scopes) {
        *slot = value;
    } else {
        scopes.first_mut()?.insert(name.to_string(), value);
    }
    Some(())
}

fn assign_scoped_const_varargs(
    name: &str,
    varargs: Vec<ConstPrintfArg>,
    scopes: &mut [HashMap<String, ConstScalarValue>],
) -> Option<()> {
    let value = ConstScalarValue::VarArgs(varargs);
    if let Some(slot) = scoped_const_value_mut(name, scopes) {
        *slot = value;
    } else {
        scopes.last_mut()?.insert(name.to_string(), value);
    }
    Some(())
}

fn scoped_const_int_value(name: &str, scopes: &[HashMap<String, ConstScalarValue>]) -> Option<i64> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::Int(value)) = scope.get(name) {
            return Some(*value);
        }
        if let Some(ConstScalarValue::TypedInt { value, .. }) = scope.get(name) {
            return Some(*value);
        }
    }
    None
}

fn scoped_const_value<'a>(
    name: &str,
    scopes: &'a [HashMap<String, ConstScalarValue>],
) -> Option<&'a ConstScalarValue> {
    for scope in scopes.iter().rev() {
        if let Some(value) = scope.get(name) {
            return Some(value);
        }
    }
    None
}

fn scoped_const_int_ty(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<types::Type> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::TypedInt { ty, .. }) = scope.get(name) {
            return Some(ty.clone());
        }
    }
    None
}

fn scoped_const_fnptr_value(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<Option<String>> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::FnPtr(value)) = scope.get(name) {
            return Some(value.clone());
        }
    }
    None
}

fn scoped_const_fnptr_truth_value(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<i64> {
    scoped_const_fnptr_value(name, scopes).map(|value| i64::from(value.is_some()))
}

fn scoped_const_pointer_truth_value(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<i64> {
    scoped_const_pointer_value(name, scopes).map(|ptr| i64::from(!ptr.array.is_empty()))
}

fn scoped_const_float_value(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<f64> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::Float(value)) = scope.get(name) {
            return Some(*value);
        }
    }
    None
}

fn scoped_const_string_bytes<'a>(
    name: &str,
    scopes: &'a [HashMap<String, ConstScalarValue>],
) -> Option<&'a [i64]> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::StringPtr { bytes }) = scope.get(name) {
            return Some(bytes.as_slice());
        }
    }
    None
}

fn scoped_const_varargs(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<Vec<ConstPrintfArg>> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::VarArgs(values)) = scope.get(name) {
            return Some(values.clone());
        }
    }
    None
}

fn scoped_const_varargs_pop(
    name: &str,
    scopes: &mut [HashMap<String, ConstScalarValue>],
) -> Option<ConstPrintfArg> {
    for scope in scopes.iter_mut().rev() {
        if let Some(ConstScalarValue::VarArgs(values)) = scope.get_mut(name) {
            if values.is_empty() {
                return None;
            }
            return Some(values.remove(0));
        }
    }
    None
}

fn scoped_const_array_exists(name: &str, scopes: &[HashMap<String, ConstScalarValue>]) -> bool {
    scopes
        .iter()
        .rev()
        .any(|scope| matches!(scope.get(name), Some(ConstScalarValue::Array { .. })))
}

fn scoped_const_array_elem_ty(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<types::Type> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::Array { elem_ty, .. }) = scope.get(name) {
            return Some(elem_ty.clone());
        }
    }
    None
}

fn scoped_const_array_get(
    name: &str,
    index: usize,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<i64> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::Array { values, .. }) = scope.get(name) {
            return values.get(index).copied();
        }
    }
    None
}

fn scoped_const_fn_array_get(
    name: &str,
    index: usize,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<String> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::FnArray { values }) = scope.get(name) {
            return values.get(index)?.clone();
        }
    }
    None
}

fn scoped_const_pointer_array_get(
    name: &str,
    index: usize,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<ConstPointerValue> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::PointerArray { values }) = scope.get(name) {
            return values.get(index).cloned();
        }
    }
    None
}

fn scoped_const_pointer_value(
    name: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
) -> Option<ConstPointerValue> {
    for scope in scopes.iter().rev() {
        if let Some(ConstScalarValue::Pointer {
            array,
            index,
            pointee_ty,
        }) = scope.get(name)
        {
            return Some(ConstPointerValue {
                array: array.clone(),
                index: *index,
                pointee_ty: pointee_ty.clone(),
            });
        }
    }
    None
}

fn scoped_const_pointer_add(
    name: &str,
    delta: isize,
    scopes: &mut [HashMap<String, ConstScalarValue>],
) -> Option<()> {
    let value = scoped_const_value_mut(name, scopes)?;
    let ConstScalarValue::Pointer { index, .. } = value else {
        return None;
    };
    if delta >= 0 {
        *index = index.checked_add(delta as usize)?;
    } else {
        *index = index.checked_sub(delta.unsigned_abs())?;
    }
    Some(())
}

/// Whether a scoped array's model really stores one word per slot, so
/// a byte offset may be turned into a slot by dividing by four and a
/// sub-word lvalue may be packed into it.
///
/// Integer arrays are modelled one element per slot, so for a `char`,
/// `short` or `long long` element that arithmetic addresses the wrong
/// slot: `arr[1] = 9` on a `char` array packed into element 0 and the
/// read of `arr[1]` still returned the initializer.  Aggregates keep
/// the word model, which is where sub-word field packing belongs.
fn const_scalar_array_is_word_packed(
    array: &str,
    scopes: &[HashMap<String, ConstScalarValue>],
    ctx: &ConstScalarCtx<'_>,
) -> bool {
    let Some(elem_ty) = scoped_const_array_elem_ty(array, scopes) else {
        return false;
    };
    let mut elem_ty = resolve_const_scalar_typedefs(&elem_ty, ctx);
    // A multidimensional array's element type is the row, not the scalar the
    // model stores one of per slot, so the integer test below never saw a
    // narrow element and fell through to "packed".  `uint8_t a[4][1]` then
    // took byte offsets 0..3 as bit shifts into one word and every store
    // landed in element 0.  Look through the rows to the scalar first.
    while let types::Type::Array(inner, _) = elem_ty.unqualified() {
        let inner = inner.as_ref().clone();
        elem_ty = resolve_const_scalar_typedefs(&inner, ctx);
    }
    if const_scalar_integer_type(&elem_ty, ctx).is_some() {
        return types::size_bytes_ctx(&elem_ty, ctx) == 4;
    }
    true
}

fn scoped_const_value_mut<'a>(
    name: &str,
    scopes: &'a mut [HashMap<String, ConstScalarValue>],
) -> Option<&'a mut ConstScalarValue> {
    for scope in scopes.iter_mut().rev() {
        if scope.contains_key(name) {
            return scope.get_mut(name);
        }
    }
    None
}

struct ConstGlobalStructArray<'a> {
    elem_ty: &'a types::Type,
    len: Option<usize>,
    init: &'a ast::Expr,
    field_names: Vec<String>,
    field_types: Vec<types::Type>,
    /// Whether each member is an array or a structure or union.
    aggregate_fields: Vec<bool>,
}

/// True when reading this object could read a volatile-qualified one: the
/// type itself, an element of it, or any member reachable by value.
///
/// A pointer member stops the walk -- a `volatile int *` inside a struct
/// says nothing about the struct's own storage.
fn aggregate_reads_volatile(
    ty: &types::Type,
    typedefs: &HashMap<String, types::Type>,
    struct_defs: &HashMap<String, Vec<(String, types::Type)>>,
    depth: u32,
) -> bool {
    use types::Type;
    if depth > 8 {
        return true; // too deep to be sure; refuse rather than guess
    }
    match ty {
        Type::Volatile(_) => true,
        Type::Const(inner) | Type::Restrict(inner) | Type::Array(inner, _) => {
            aggregate_reads_volatile(inner, typedefs, struct_defs, depth + 1)
        }
        Type::Typedef(name) => typedefs.get(name).is_some_and(|target| {
            aggregate_reads_volatile(target, typedefs, struct_defs, depth + 1)
        }),
        Type::Struct { name, fields, .. } | Type::Union { name, fields, .. } => {
            // A tag-only reference carries no fields of its own; look the
            // definition up so `struct S2 g;` is checked as thoroughly as an
            // inline definition would be.
            let declared = name.as_ref().and_then(|n| struct_defs.get(n));
            fields
                .iter()
                .chain(declared.into_iter().flatten())
                .any(|(_, fty)| aggregate_reads_volatile(fty, typedefs, struct_defs, depth + 1))
        }
        _ => false,
    }
}

/// Whether any leaf of a global's initializer is an address: a string
/// or wide literal, an `&`-rooted chain, an array or function name, or
/// one of those with a displacement.
///
/// The const-aggregate substitution models a member as an integer it
/// can compute now, but an address is not known until link time, so it
/// came out 0: `static const struct H h = { 5, "hello" };` folded
/// `h.s[0]` into a read through a null pointer.  The data was emitted
/// correctly all along -- only the substituted reads were wrong.
fn global_init_has_address_leaf(
    expr: &ast::Expr,
    globals: &HashMap<String, types::Type>,
    typedefs: &HashMap<String, types::Type>,
) -> bool {
    use ast::Expr;
    match expr {
        Expr::StringLit(_) | Expr::WideStringLit(_) | Expr::AddrOf(_) => true,
        // Only an array's name is a value the linker decides.  A
        // function's name becomes a direct call rather than a number --
        // which is what makes a const dispatch table foldable -- and an
        // enum constant is just an integer.
        Expr::Ident(name) => globals
            .get(name)
            .is_some_and(|ty| is_array_type(ty, typedefs)),
        Expr::Cast(_, inner)
        | Expr::Unary { operand: inner, .. } => global_init_has_address_leaf(inner, globals, typedefs),
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) => {
            global_init_has_address_leaf(lhs, globals, typedefs)
                || global_init_has_address_leaf(rhs, globals, typedefs)
        }
        Expr::Ternary {
            then_expr,
            else_expr,
            ..
        } => {
            global_init_has_address_leaf(then_expr, globals, typedefs)
                || global_init_has_address_leaf(else_expr, globals, typedefs)
        }
        Expr::InitList(items) => items
            .iter()
            .any(|item| global_init_has_address_leaf(item, globals, typedefs)),
        Expr::DesignatedInit { value, .. } | Expr::ArrayDesignator { value, .. } => {
            global_init_has_address_leaf(value, globals, typedefs)
        }
        _ => false,
    }
}

fn substitute_const_global_aggregate_reads(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let struct_defs: HashMap<String, Vec<(String, types::Type)>> =
        unit.struct_defs.iter().cloned().collect();
    let assigned = global_assigned_names(unit);
    let address_taken = global_address_taken_names(unit);
    let address_leaf_types: HashMap<String, types::Type> = unit
        .globals
        .iter()
        .map(|g| (g.name.clone(), g.ty.clone()))
        .collect();
    let mut arrays = HashMap::new();
    for global in &unit.globals {
        let has_designator = global.init.as_ref().is_some_and(init_contains_designator);
        let has_const_qualifier = type_has_const_qualifier(&global.ty, &typedefs);
        if !global.is_static
            || assigned.contains(&global.name)
            || address_taken.contains(&global.name)
            || (has_designator && !has_const_qualifier)
            || (!has_const_qualifier
                && !global.init.as_ref().is_some_and(global_init_is_const_expr))
            // A volatile member has to be read from memory every time, so its
            // aggregate cannot be replaced by its initializer.  With a
            // `volatile int` field the reads simply vanished and the whole
            // function folded to a constant.
            || aggregate_reads_volatile(&global.ty, &typedefs, &struct_defs, 0)
            // A member holding an address cannot be answered from the
            // initializer: the value is the linker's, and modelling it
            // as an integer substituted 0 and read through a null
            // pointer.
            || global
                .init
                .as_ref()
                .is_some_and(|init| global_init_has_address_leaf(init, &address_leaf_types, &typedefs))
        {
            continue;
        }
        if let (Some((elem_ty, len)), Some(init)) = (
            const_global_array_info(&global.ty, &typedefs),
            global.init.as_ref(),
        ) {
            arrays.insert(
                global.name.clone(),
                ConstGlobalStructArray {
                    elem_ty,
                    len: Some(len),
                    init,
                    field_names: const_struct_field_names(elem_ty, &struct_defs),
                    field_types: const_struct_field_types(elem_ty, &struct_defs),
                        aggregate_fields: aggregate_fields(elem_ty, &struct_defs, &typedefs),
                },
            );
        } else if let (Some(elem_ty), Some(init)) = (
            const_global_struct_info(&global.ty, &typedefs),
            global.init.as_ref(),
        ) {
            arrays.insert(
                global.name.clone(),
                ConstGlobalStructArray {
                    elem_ty,
                    len: None,
                    init,
                    field_names: const_struct_field_names(elem_ty, &struct_defs),
                    field_types: const_struct_field_types(elem_ty, &struct_defs),
                        aggregate_fields: aggregate_fields(elem_ty, &struct_defs, &typedefs),
                },
            );
        }
    }
    let mut file_names: std::collections::HashSet<String> = unit.globals.iter().map(|g| g.name.clone()).collect();
    file_names.extend(unit.functions.iter().map(|f| f.name.clone()));
    if !arrays.is_empty() {
        for function in &mut unit.functions {
            substitute_const_global_aggregate_reads_in_stmts(&mut function.body, &arrays);
        }
    }
    // A block-scope `static const` aggregate the same way, in its own
    // function: declared once there, under no other name a parameter or
    // a file-scope one has, so that every read of the name is of it.
    for function in &mut unit.functions {
        let mut decls = Vec::new();
        collect_local_decls(&function.body, &mut decls);
        // A declaration counts once among the assigned names; a name
        // declared once and listed again is stored to.
        let written = stmt_assigned_names_in_stmts(&function.body);
        let mut once: Vec<(String, types::Type, ast::Expr)> = Vec::new();
        for (name, ty, init, is_static) in &decls {
            let (Some(init), true) = (init, *is_static) else { continue };
            if decls.iter().filter(|(n, ..)| n == name).count() != 1
                || function.params.iter().any(|(p, _)| p == name)
                || file_names.contains(name)
                || !type_has_const_qualifier(ty, &typedefs)
                || !global_init_is_const_expr(init)
                || written.iter().filter(|n| *n == name).count() > 1
                || address_taken.contains(name)
                || aggregate_reads_volatile(ty, &typedefs, &struct_defs, 0)
                || global_init_has_address_leaf(init, &address_leaf_types, &typedefs)
            {
                continue;
            }
            once.push((name.clone(), ty.clone(), init.clone()));
        }
        let mut locals = HashMap::new();
        for (name, ty, init) in &once {
            if let Some((elem_ty, len)) = const_global_array_info(ty, &typedefs) {
                locals.insert(
                    name.clone(),
                    ConstGlobalStructArray {
                        elem_ty,
                        len: Some(len),
                        init,
                        field_names: const_struct_field_names(elem_ty, &struct_defs),
                        field_types: const_struct_field_types(elem_ty, &struct_defs),
                        aggregate_fields: aggregate_fields(elem_ty, &struct_defs, &typedefs),
                    },
                );
            } else if let Some(elem_ty) = const_global_struct_info(ty, &typedefs) {
                locals.insert(
                    name.clone(),
                    ConstGlobalStructArray {
                        elem_ty,
                        len: None,
                        init,
                        field_names: const_struct_field_names(elem_ty, &struct_defs),
                        field_types: const_struct_field_types(elem_ty, &struct_defs),
                        aggregate_fields: aggregate_fields(elem_ty, &struct_defs, &typedefs),
                    },
                );
            }
        }
        if !locals.is_empty() {
            substitute_const_global_aggregate_reads_in_stmts(&mut function.body, &locals);
        }
    }
}

/// Every declaration in a function body, nested ones included: name,
/// type, initializer and whether it is static.
fn collect_local_decls(stmts: &[ast::Stmt], out: &mut Vec<(String, types::Type, Option<ast::Expr>, bool)>) {
    use ast::Stmt;
    for s in stmts {
        match s {
            Stmt::VarDecl { name, ty, init, is_static, .. } => out.push((name.clone(), ty.clone(), init.clone(), *is_static)),
            Stmt::Label(_, inner) => collect_local_decls(std::slice::from_ref(inner.as_ref()), out),
            Stmt::If { then_body, else_body, .. } => {
                collect_local_decls(then_body, out);
                if let Some(b) = else_body {
                    collect_local_decls(b, out);
                }
            }
            Stmt::For { init, body, .. } => {
                if let Some(i) = init {
                    collect_local_decls(std::slice::from_ref(i.as_ref()), out);
                }
                collect_local_decls(body, out);
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Block(body) | Stmt::DeclGroup(body)
            | Stmt::Switch { body, .. } => collect_local_decls(body, out),
            _ => {}
        }
    }
}

fn init_contains_designator(expr: &ast::Expr) -> bool {
    use ast::Expr;
    match expr {
        Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. } => true,
        Expr::InitList(items) => items.iter().any(init_contains_designator),
        Expr::Cast(_, inner)
        | Expr::Unary { operand: inner, .. }
        | Expr::Deref(inner)
        | Expr::AddrOf(inner)
        | Expr::Member(inner, _)
        | Expr::Arrow(inner, _) => init_contains_designator(inner),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            init_contains_designator(lhs) || init_contains_designator(rhs)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            init_contains_designator(cond)
                || init_contains_designator(then_expr)
                || init_contains_designator(else_expr)
        }
        Expr::Sizeof(arg) => match arg.as_ref() {
            ast::SizeofArg::Expr(inner) => init_contains_designator(inner),
            ast::SizeofArg::Type(_) => false,
        },
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            init_contains_designator(target) || init_contains_designator(value)
        }
        Expr::Call { args, .. } => args.iter().any(init_contains_designator),
        Expr::CallIndirect { func_expr, args } => {
            init_contains_designator(func_expr) || args.iter().any(init_contains_designator)
        }
        Expr::PreInc(inner) | Expr::PreDec(inner) | Expr::PostInc(inner) | Expr::PostDec(inner) => {
            init_contains_designator(inner)
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => false,
    }
}

fn global_assigned_names(unit: &ast::TranslationUnit) -> std::collections::HashSet<String> {
    let mut assigned = std::collections::HashSet::new();
    for function in &unit.functions {
        for name in stmt_assigned_names_in_stmts(&function.body) {
            assigned.insert(name);
        }
    }
    assigned
}

/// Whether a type is an array once const/volatile/typedef are peeled.
fn is_array_type(ty: &types::Type, typedefs: &HashMap<String, types::Type>) -> bool {
    match ty {
        types::Type::Array(..) => true,
        types::Type::Const(inner) | types::Type::Volatile(inner) | types::Type::Restrict(inner) => is_array_type(inner, typedefs),
        types::Type::Typedef(name) => typedefs
            .get(name)
            .is_some_and(|t| is_array_type(t, typedefs)),
        _ => false,
    }
}

/// Globals whose bare name decays to an address when used as a value.
/// An array's name is a pointer to its first element, so `static T *p =
/// tbl;` and `f(tbl)` hand out a writable alias without ever writing
/// `&`, and the reads of `tbl` cannot be answered from its initializer
/// afterwards.
fn decayable_global_names(unit: &ast::TranslationUnit) -> std::collections::HashSet<String> {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    unit.globals
        .iter()
        .filter(|g| is_array_type(&g.ty, &typedefs))
        .map(|g| g.name.clone())
        .collect()
}

/// Collect array globals whose name is used as a value -- that is,
/// everywhere except as the base of a subscript, where `tbl[i]` merely
/// reads an element and nothing escapes.  `&tbl[0]` is an explicit
/// address and belongs to `collect_address_taken_idents`.
fn collect_decayed_array_idents(
    expr: &ast::Expr,
    decayable: &std::collections::HashSet<String>,
    out: &mut std::collections::HashSet<String>,
) {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => {
            if decayable.contains(name) {
                out.insert(name.clone());
            }
        }
        Expr::Index(base, idx) => {
            if !matches!(base.as_ref(), Expr::Ident(_)) {
                collect_decayed_array_idents(base, decayable, out);
            }
            collect_decayed_array_idents(idx, decayable, out);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => collect_decayed_array_idents(operand, decayable, out),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Comma(lhs, rhs) => {
            collect_decayed_array_idents(lhs, decayable, out);
            collect_decayed_array_idents(rhs, decayable, out);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                collect_decayed_array_idents(arg, decayable, out);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            collect_decayed_array_idents(func_expr, decayable, out);
            for arg in args {
                collect_decayed_array_idents(arg, decayable, out);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_decayed_array_idents(cond, decayable, out);
            collect_decayed_array_idents(then_expr, decayable, out);
            collect_decayed_array_idents(else_expr, decayable, out);
        }
        Expr::InitList(items) => {
            for item in items {
                collect_decayed_array_idents(item, decayable, out);
            }
        }
        Expr::DesignatedInit { value, .. } => {
            collect_decayed_array_idents(value, decayable, out);
        }
        Expr::ArrayDesignator { index, value } => {
            collect_decayed_array_idents(index, decayable, out);
            collect_decayed_array_idents(value, decayable, out);
        }
        // `sizeof tbl` is the array's size, not its address.
        _ => {}
    }
}

fn collect_decayed_array_idents_in_stmt(
    stmt: &ast::Stmt,
    decayable: &std::collections::HashSet<String>,
    out: &mut std::collections::HashSet<String>,
) {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
            collect_decayed_array_idents(expr, decayable, out);
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                collect_decayed_array_idents(expr, decayable, out);
            }
            if let Some(v) = vla_dim {
                for e in v.exprs() {
                    collect_decayed_array_idents(e, decayable, out);
                }
            }
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            collect_decayed_array_idents(cond, decayable, out);
            for stmt in then_body {
                collect_decayed_array_idents_in_stmt(stmt, decayable, out);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_decayed_array_idents_in_stmt(stmt, decayable, out);
                }
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            collect_decayed_array_idents(cond, decayable, out);
            for stmt in body {
                collect_decayed_array_idents_in_stmt(stmt, decayable, out);
            }
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(stmt) = init {
                collect_decayed_array_idents_in_stmt(stmt, decayable, out);
            }
            if let Some(expr) = cond {
                collect_decayed_array_idents(expr, decayable, out);
            }
            if let Some(expr) = step {
                collect_decayed_array_idents(expr, decayable, out);
            }
            for stmt in body {
                collect_decayed_array_idents_in_stmt(stmt, decayable, out);
            }
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            for stmt in body {
                collect_decayed_array_idents_in_stmt(stmt, decayable, out);
            }
        }
        Stmt::Label(_, inner) => collect_decayed_array_idents_in_stmt(inner, decayable, out),
        Stmt::Return(None)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => {}
    }
}

fn global_address_taken_names(unit: &ast::TranslationUnit) -> std::collections::HashSet<String> {
    let mut address_taken = std::collections::HashSet::new();
    for function in &unit.functions {
        for name in stmt_address_taken_names_in_stmts(&function.body) {
            address_taken.insert(name);
        }
    }
    // A global's own initializer can take another global's address:
    // `static unsigned short *pa = &a.f2;` makes every store through
    // `pa` a store to `a`.  Scanning only function bodies left `a`
    // looking untouched, so the pass that answers a read of a global
    // aggregate from its initializer did exactly that while memory
    // held the stored value.
    for global in &unit.globals {
        if let Some(init) = &global.init {
            collect_address_taken_idents(init, &mut address_taken);
        }
    }
    // An array's name decays to its address without any `&`, so
    // `static T *p = tbl;` -- and `f(tbl)` in a body -- lets everything
    // reachable through that pointer write `tbl`.  Only a bare mention
    // counts: `tbl[i]` reads an element and escapes nothing.
    let decayable = decayable_global_names(unit);
    if !decayable.is_empty() {
        for function in &unit.functions {
            for stmt in &function.body {
                collect_decayed_array_idents_in_stmt(stmt, &decayable, &mut address_taken);
            }
        }
        for global in &unit.globals {
            if let Some(init) = &global.init {
                collect_decayed_array_idents(init, &decayable, &mut address_taken);
            }
        }
    }
    address_taken
}

fn stmt_address_taken_names_in_stmts(stmts: &[ast::Stmt]) -> Vec<String> {
    let mut out = std::collections::HashSet::new();
    for stmt in stmts {
        collect_stmt_address_taken_names(stmt, &mut out);
    }
    out.into_iter().collect()
}

fn global_init_is_const_expr(expr: &ast::Expr) -> bool {
    use ast::Expr;
    match expr {
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => true,
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::Member(operand, _) => global_init_is_const_expr(operand),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            global_init_is_const_expr(lhs) && global_init_is_const_expr(rhs)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            global_init_is_const_expr(cond)
                && global_init_is_const_expr(then_expr)
                && global_init_is_const_expr(else_expr)
        }
        Expr::Sizeof(_) => true,
        Expr::InitList(items) => items.iter().all(global_init_is_const_expr),
        Expr::DesignatedInit { value, .. } => global_init_is_const_expr(value),
        Expr::ArrayDesignator { index, value } => {
            global_init_is_const_expr(index) && global_init_is_const_expr(value)
        }
        Expr::PreInc(_)
        | Expr::PreDec(_)
        | Expr::PostInc(_)
        | Expr::PostDec(_)
        | Expr::Arrow(_, _)
        | Expr::Assign { .. }
        | Expr::CompoundAssign { .. }
        | Expr::Call { .. }
        | Expr::CallIndirect { .. } => false,
    }
}

fn type_has_const_qualifier(ty: &types::Type, typedefs: &HashMap<String, types::Type>) -> bool {
    match ty {
        types::Type::Const(_) => true,
        types::Type::Array(inner, _) | types::Type::Pointer(inner) => {
            type_has_const_qualifier(inner, typedefs)
        }
        types::Type::Typedef(name) => typedefs
            .get(name)
            .is_some_and(|ty| type_has_const_qualifier(ty, typedefs)),
        _ => false,
    }
}

fn const_global_array_info<'a>(
    ty: &'a types::Type,
    typedefs: &'a HashMap<String, types::Type>,
) -> Option<(&'a types::Type, usize)> {
    match ty {
        types::Type::Array(elem, Some(len)) => {
            Some((strip_const_typedef_type(elem, typedefs), *len))
        }
        types::Type::Const(inner) => const_global_array_info(inner, typedefs),
        types::Type::Typedef(name) => const_global_array_info(typedefs.get(name)?, typedefs),
        _ => None,
    }
}

fn const_global_struct_info<'a>(
    ty: &'a types::Type,
    typedefs: &'a HashMap<String, types::Type>,
) -> Option<&'a types::Type> {
    let ty = strip_const_typedef_type(ty, typedefs);
    if matches!(ty, types::Type::Struct { .. }) {
        Some(ty)
    } else {
        None
    }
}

fn strip_const_typedef_type<'a>(
    ty: &'a types::Type,
    typedefs: &'a HashMap<String, types::Type>,
) -> &'a types::Type {
    match ty {
        types::Type::Const(inner) => strip_const_typedef_type(inner, typedefs),
        types::Type::Typedef(name) => typedefs
            .get(name)
            .map(|ty| strip_const_typedef_type(ty, typedefs))
            .unwrap_or(ty),
        _ => ty,
    }
}

fn substitute_const_global_aggregate_reads_in_stmts(
    stmts: &mut [ast::Stmt],
    arrays: &HashMap<String, ConstGlobalStructArray<'_>>,
) {
    use ast::Stmt;
    for stmt in stmts {
        match stmt {
            Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
                substitute_const_global_aggregate_reads_in_expr(expr, arrays);
            }
            Stmt::VarDecl { init, vla_dim, .. } => {
                if let Some(expr) = init {
                    substitute_const_global_aggregate_reads_in_expr(expr, arrays);
                }
                if let Some(v) = vla_dim {
                    for e in v.exprs_mut() {
                        substitute_const_global_aggregate_reads_in_expr(e, arrays);
                    }
                }
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                substitute_const_global_aggregate_reads_in_expr(cond, arrays);
                substitute_const_global_aggregate_reads_in_stmts(then_body, arrays);
                if let Some(body) = else_body {
                    substitute_const_global_aggregate_reads_in_stmts(body, arrays);
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                substitute_const_global_aggregate_reads_in_expr(cond, arrays);
                substitute_const_global_aggregate_reads_in_stmts(body, arrays);
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                if let Some(init) = init {
                    substitute_const_global_aggregate_reads_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        arrays,
                    );
                }
                if let Some(expr) = cond {
                    substitute_const_global_aggregate_reads_in_expr(expr, arrays);
                }
                if let Some(expr) = step {
                    substitute_const_global_aggregate_reads_in_expr(expr, arrays);
                }
                substitute_const_global_aggregate_reads_in_stmts(body, arrays);
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
                substitute_const_global_aggregate_reads_in_stmts(body, arrays);
            }
            Stmt::Label(_, inner) => {
                substitute_const_global_aggregate_reads_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    arrays,
                );
            }
            Stmt::Return(None)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn substitute_const_global_aggregate_reads_in_expr(
    expr: &mut ast::Expr,
    arrays: &HashMap<String, ConstGlobalStructArray<'_>>,
) {
    use ast::Expr;
    match expr {
        Expr::Member(base, field) => {
            substitute_const_global_aggregate_reads_in_expr(base, arrays);
            if let Some((value, field_ty)) =
                const_global_struct_array_member_value(base, field, arrays)
            {
                *expr = Expr::Cast(
                    field_ty,
                    Box::new(Expr::IntLit(value, crate::token::IntSuffix::None)),
                );
            }
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Arrow(operand, _) => {
            substitute_const_global_aggregate_reads_in_expr(operand, arrays);
        }
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Comma(lhs, rhs) => {
            substitute_const_global_aggregate_reads_in_expr(lhs, arrays);
            substitute_const_global_aggregate_reads_in_expr(rhs, arrays);
        }
        Expr::Index(lhs, rhs) => {
            substitute_const_global_aggregate_reads_in_expr(lhs, arrays);
            substitute_const_global_aggregate_reads_in_expr(rhs, arrays);
            if let Some((value, elem_ty)) = const_global_array_element_value(lhs, rhs, arrays) {
                *expr = Expr::Cast(
                    elem_ty,
                    Box::new(Expr::IntLit(value, crate::token::IntSuffix::None)),
                );
            }
        }
        Expr::Call { args, .. } => {
            for arg in args {
                substitute_const_global_aggregate_reads_in_expr(arg, arrays);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            substitute_const_global_aggregate_reads_in_expr(func_expr, arrays);
            for arg in args.iter_mut() {
                substitute_const_global_aggregate_reads_in_expr(arg, arrays);
            }
            if let Some(name) = const_global_struct_array_member_func(func_expr, arrays) {
                *expr = Expr::Call {
                    name,
                    args: args.clone(),
                };
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            substitute_const_global_aggregate_reads_in_expr(cond, arrays);
            substitute_const_global_aggregate_reads_in_expr(then_expr, arrays);
            substitute_const_global_aggregate_reads_in_expr(else_expr, arrays);
        }
        Expr::Sizeof(inner) => {
            if let ast::SizeofArg::Expr(inner) = inner.as_mut() {
                substitute_const_global_aggregate_reads_in_expr(inner, arrays);
            }
        }
        Expr::InitList(items) => {
            for item in items {
                substitute_const_global_aggregate_reads_in_expr(item, arrays);
            }
        }
        Expr::DesignatedInit { value, .. } => {
            substitute_const_global_aggregate_reads_in_expr(value, arrays);
        }
        Expr::ArrayDesignator { index, value } => {
            substitute_const_global_aggregate_reads_in_expr(index, arrays);
            substitute_const_global_aggregate_reads_in_expr(value, arrays);
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

fn const_global_struct_array_member_value(
    base: &ast::Expr,
    field: &str,
    arrays: &HashMap<String, ConstGlobalStructArray<'_>>,
) -> Option<(i64, types::Type)> {
    let (array, fields) = match base {
        ast::Expr::Ident(name) => {
            let array = arrays.get(name)?;
            if array.len.is_some() {
                return None;
            }
            let ast::Expr::InitList(fields) = array.init else {
                return None;
            };
            (array, fields.as_slice())
        }
        ast::Expr::Index(array, index) => {
            let ast::Expr::Ident(name) = array.as_ref() else {
                return None;
            };
            let array = arrays.get(name)?;
            let len = array.len?;
            let idx = usize::try_from(eval_const_int_expr(index)?).ok()?;
            if idx >= len {
                return None;
            }
            let ast::Expr::InitList(items) = array.init else {
                return None;
            };
            let Some(item) = items.get(idx) else {
                let field_idx = const_global_struct_array_field_index(array, field)?;
                let field_ty = array.field_types.get(field_idx)?.clone();
                return (!array.aggregate_fields.get(field_idx).copied().unwrap_or(true)).then_some((0, field_ty));
            };
            let ast::Expr::InitList(fields) = item else {
                return None;
            };
            (array, fields.as_slice())
        }
        _ => return None,
    };
    let field_idx = const_global_struct_array_field_index(array, field)?;
    let field_ty = array.field_types.get(field_idx)?.clone();
    // An array or a structure member is no scalar to stand in for: in
    // `g.raw[3]` the member decays to its address, and the 0 its elements
    // hold made that address 3.
    if array.aggregate_fields.get(field_idx).copied().unwrap_or(true) {
        return None;
    }
    let Some(value) = const_struct_init_field_value(fields, array.elem_ty, field, field_idx) else {
        return Some((0, field_ty));
    };
    let value = eval_const_int_expr(value)?;
    let value = eval_bitfield_read_cast(&field_ty, value)
        .unwrap_or_else(|| eval_integer_cast(&field_ty, value));
    Some((value, field_ty))
}

fn const_global_array_element_value(
    array_expr: &ast::Expr,
    index: &ast::Expr,
    arrays: &HashMap<String, ConstGlobalStructArray<'_>>,
) -> Option<(i64, types::Type)> {
    let ast::Expr::Ident(name) = array_expr else {
        return None;
    };
    let array = arrays.get(name)?;
    let len = array.len?;
    let elem_ty = array.elem_ty.clone();
    if !elem_ty.is_integer() {
        return None;
    }
    let idx = usize::try_from(eval_const_int_expr(index)?).ok()?;
    if idx >= len {
        return None;
    }
    let ast::Expr::InitList(items) = array.init else {
        return None;
    };
    let Some(item) = items.get(idx) else {
        return Some((0, elem_ty));
    };
    Some((
        eval_integer_cast(&elem_ty, eval_const_int_expr(item)?),
        elem_ty,
    ))
}

fn const_global_struct_array_member_func(
    expr: &ast::Expr,
    arrays: &HashMap<String, ConstGlobalStructArray<'_>>,
) -> Option<String> {
    let ast::Expr::Member(base, field) = expr else {
        return None;
    };
    let ast::Expr::Index(array, index) = base.as_ref() else {
        return None;
    };
    let ast::Expr::Ident(name) = array.as_ref() else {
        return None;
    };
    let array = arrays.get(name)?;
    let len = array.len?;
    let idx = usize::try_from(eval_const_int_expr(index)?).ok()?;
    if idx >= len {
        return None;
    }
    let field_idx = const_global_struct_array_field_index(array, field)?;
    let ast::Expr::InitList(items) = array.init else {
        return None;
    };
    let item = items.get(idx)?;
    let ast::Expr::InitList(fields) = item else {
        return None;
    };
    let ast::Expr::Ident(name) =
        const_struct_init_field_value(fields, array.elem_ty, field, field_idx)?
    else {
        return None;
    };
    Some(name.clone())
}

fn substitute_const_global_fnptr_array_calls(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let assigned = global_assigned_names(unit);
    let address_taken = global_address_taken_names(unit);
    let mut arrays = HashMap::new();
    for global in &unit.globals {
        if !global.is_static
            || assigned.contains(&global.name)
            || address_taken.contains(&global.name)
        {
            continue;
        }
        if let Some(values) =
            const_global_fnptr_array_values(&global.ty, global.init.as_ref(), &typedefs)
        {
            arrays.insert(global.name.clone(), values);
        }
    }
    if arrays.is_empty() {
        return;
    }
    for function in &mut unit.functions {
        substitute_const_global_fnptr_array_calls_in_stmts(&mut function.body, &arrays);
    }
}

fn const_global_fnptr_array_values(
    ty: &types::Type,
    init: Option<&ast::Expr>,
    typedefs: &HashMap<String, types::Type>,
) -> Option<Vec<Option<String>>> {
    let (elem_ty, len) = const_global_fnptr_array_type(ty, typedefs)?;
    if !const_scalar_is_function_ptr_type(strip_const_typedef_type(elem_ty, typedefs)) {
        return None;
    }
    let ast::Expr::InitList(items) = init? else {
        return None;
    };
    let len = len.unwrap_or(items.len());
    let mut values = vec![None; len];
    for (idx, item) in items.iter().enumerate() {
        let slot = values.get_mut(idx)?;
        *slot = const_scalar_function_name(item);
    }
    Some(values)
}

fn const_global_fnptr_array_type<'a>(
    ty: &'a types::Type,
    typedefs: &'a HashMap<String, types::Type>,
) -> Option<(&'a types::Type, Option<usize>)> {
    match ty {
        types::Type::Array(elem, len) => Some((elem.as_ref(), *len)),
        types::Type::Const(inner) => const_global_fnptr_array_type(inner, typedefs),
        types::Type::Typedef(name) => const_global_fnptr_array_type(typedefs.get(name)?, typedefs),
        _ => None,
    }
}

fn substitute_const_global_fnptr_array_calls_in_stmts(
    stmts: &mut [ast::Stmt],
    arrays: &HashMap<String, Vec<Option<String>>>,
) {
    use ast::Stmt;
    for stmt in stmts {
        match stmt {
            Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
                substitute_const_global_fnptr_array_calls_in_expr(expr, arrays);
            }
            Stmt::VarDecl { init, vla_dim, .. } => {
                if let Some(expr) = init {
                    substitute_const_global_fnptr_array_calls_in_expr(expr, arrays);
                }
                if let Some(v) = vla_dim {
                    for e in v.exprs_mut() {
                        substitute_const_global_fnptr_array_calls_in_expr(e, arrays);
                    }
                }
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                substitute_const_global_fnptr_array_calls_in_expr(cond, arrays);
                substitute_const_global_fnptr_array_calls_in_stmts(then_body, arrays);
                if let Some(body) = else_body {
                    substitute_const_global_fnptr_array_calls_in_stmts(body, arrays);
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                substitute_const_global_fnptr_array_calls_in_expr(cond, arrays);
                substitute_const_global_fnptr_array_calls_in_stmts(body, arrays);
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                if let Some(init) = init {
                    substitute_const_global_fnptr_array_calls_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        arrays,
                    );
                }
                if let Some(expr) = cond {
                    substitute_const_global_fnptr_array_calls_in_expr(expr, arrays);
                }
                if let Some(expr) = step {
                    substitute_const_global_fnptr_array_calls_in_expr(expr, arrays);
                }
                substitute_const_global_fnptr_array_calls_in_stmts(body, arrays);
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
                substitute_const_global_fnptr_array_calls_in_stmts(body, arrays);
            }
            Stmt::Label(_, inner) => {
                substitute_const_global_fnptr_array_calls_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    arrays,
                );
            }
            Stmt::Return(None)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn substitute_const_global_fnptr_array_calls_in_expr(
    expr: &mut ast::Expr,
    arrays: &HashMap<String, Vec<Option<String>>>,
) {
    use ast::Expr;
    match expr {
        Expr::CallIndirect { func_expr, args } => {
            substitute_const_global_fnptr_array_calls_in_expr(func_expr, arrays);
            for arg in args.iter_mut() {
                substitute_const_global_fnptr_array_calls_in_expr(arg, arrays);
            }
            if let Some(name) = const_global_fnptr_array_call_target(func_expr, arrays) {
                *expr = Expr::Call {
                    name,
                    args: args.clone(),
                };
            }
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => {
            substitute_const_global_fnptr_array_calls_in_expr(operand, arrays);
        }
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            substitute_const_global_fnptr_array_calls_in_expr(lhs, arrays);
            substitute_const_global_fnptr_array_calls_in_expr(rhs, arrays);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                substitute_const_global_fnptr_array_calls_in_expr(arg, arrays);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            substitute_const_global_fnptr_array_calls_in_expr(cond, arrays);
            substitute_const_global_fnptr_array_calls_in_expr(then_expr, arrays);
            substitute_const_global_fnptr_array_calls_in_expr(else_expr, arrays);
        }
        Expr::Sizeof(inner) => {
            if let ast::SizeofArg::Expr(inner) = inner.as_mut() {
                substitute_const_global_fnptr_array_calls_in_expr(inner, arrays);
            }
        }
        Expr::InitList(items) => {
            for item in items {
                substitute_const_global_fnptr_array_calls_in_expr(item, arrays);
            }
        }
        Expr::DesignatedInit { value, .. } => {
            substitute_const_global_fnptr_array_calls_in_expr(value, arrays);
        }
        Expr::ArrayDesignator { index, value } => {
            substitute_const_global_fnptr_array_calls_in_expr(index, arrays);
            substitute_const_global_fnptr_array_calls_in_expr(value, arrays);
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

fn const_global_fnptr_array_call_target(
    expr: &ast::Expr,
    arrays: &HashMap<String, Vec<Option<String>>>,
) -> Option<String> {
    let ast::Expr::Index(array, index) = expr else {
        return None;
    };
    let ast::Expr::Ident(name) = array.as_ref() else {
        return None;
    };
    let index = usize::try_from(eval_const_int_expr(index)?).ok()?;
    arrays.get(name)?.get(index)?.clone()
}

fn const_struct_field_names(
    ty: &types::Type,
    struct_defs: &HashMap<String, Vec<(String, types::Type)>>,
) -> Vec<String> {
    match ty {
        types::Type::Struct { name, fields, .. } => {
            if fields.is_empty() {
                name.as_ref()
                    .and_then(|tag| struct_defs.get(tag))
                    .map(|fields| fields.iter().map(|(name, _)| name.clone()).collect())
                    .unwrap_or_default()
            } else {
                fields.iter().map(|(name, _)| name.clone()).collect()
            }
        }
        _ => Vec::new(),
    }
}

/// Whether each member is an array or a structure or union, typedef
/// names seen through.
fn aggregate_fields(
    ty: &types::Type,
    struct_defs: &HashMap<String, Vec<(String, types::Type)>>,
    typedefs: &HashMap<String, types::Type>,
) -> Vec<bool> {
    const_struct_field_types(ty, struct_defs)
        .iter()
        .map(|t| matches!(resolve_optimizer_typedefs(t, typedefs).unqualified(), types::Type::Array(..) | types::Type::Struct { .. } | types::Type::Union { .. }))
        .collect()
}

fn const_struct_field_types(
    ty: &types::Type,
    struct_defs: &HashMap<String, Vec<(String, types::Type)>>,
) -> Vec<types::Type> {
    match ty {
        types::Type::Struct { name, fields, .. } => {
            if fields.is_empty() {
                name.as_ref()
                    .and_then(|tag| struct_defs.get(tag))
                    .map(|fields| fields.iter().map(|(_, ty)| ty.clone()).collect())
                    .unwrap_or_default()
            } else {
                fields.iter().map(|(_, ty)| ty.clone()).collect()
            }
        }
        _ => Vec::new(),
    }
}

fn const_global_struct_array_field_index(
    array: &ConstGlobalStructArray<'_>,
    field: &str,
) -> Option<usize> {
    struct_field_index(array.elem_ty, field).or_else(|| {
        array.field_names.iter().position(|name| {
            name == field || const_field_contains_promoted_member(&array.field_types, name, field)
        })
    })
}

fn const_struct_init_field_value<'a>(
    fields: &'a [ast::Expr],
    elem_ty: &types::Type,
    target_field: &str,
    target_idx: usize,
) -> Option<&'a ast::Expr> {
    let mut cursor = 0usize;
    let mut positional = None;
    let mut designated = None;
    for item in fields {
        match item {
            ast::Expr::DesignatedInit { field, value } => {
                let idx = struct_field_index(elem_ty, field)?;
                if field == target_field
                    || const_designator_targets_promoted_field(elem_ty, field, target_field)
                {
                    designated = Some(value.as_ref());
                }
                cursor = idx.saturating_add(1);
            }
            _ => {
                if cursor == target_idx {
                    positional = Some(item);
                }
                cursor = cursor.saturating_add(1);
            }
        }
    }
    designated.or(positional)
}

fn struct_field_index(ty: &types::Type, field: &str) -> Option<usize> {
    let types::Type::Struct { fields, .. } = ty else {
        return None;
    };
    fields
        .iter()
        .position(|(name, ty)| name == field || const_type_contains_promoted_member(ty, field))
}

fn const_field_contains_promoted_member(
    field_types: &[types::Type],
    field_name: &str,
    target: &str,
) -> bool {
    field_types
        .iter()
        .find(|ty| const_type_contains_promoted_member(ty, target))
        .is_some_and(|ty| {
            field_name.starts_with("__anon") && const_type_contains_promoted_member(ty, target)
        })
}

fn const_designator_targets_promoted_field(
    ty: &types::Type,
    designator: &str,
    target: &str,
) -> bool {
    if designator == target {
        return true;
    }
    let types::Type::Struct { fields, .. } = ty else {
        return false;
    };
    fields.iter().any(|(name, fty)| {
        name == designator
            && name.starts_with("__anon")
            && const_type_contains_promoted_member(fty, target)
    })
}

fn const_type_contains_promoted_member(ty: &types::Type, target: &str) -> bool {
    match ty.unqualified() {
        types::Type::Struct { fields, .. } | types::Type::Union { fields, .. } => {
            fields.iter().any(|(name, fty)| {
                name == target
                    || (name.starts_with("__anon")
                        && const_type_contains_promoted_member(fty, target))
            })
        }
        _ => false,
    }
}

fn substitute_const_string_array_indices(unit: &mut ast::TranslationUnit) {
    for f in &mut unit.functions {
        let mut env = HashMap::new();
        substitute_const_string_array_indices_in_stmts(&mut f.body, &mut env);
    }
}

fn substitute_const_string_array_indices_in_stmts(
    stmts: &mut [ast::Stmt],
    env: &mut HashMap<String, Vec<i64>>,
) {
    use ast::Stmt;
    for stmt in stmts {
        if stmt_contains_call_expr(stmt) {
            env.clear();
        }
        clear_changed_string_array_env(env, stmt_address_taken_names(stmt));
        clear_changed_string_array_env(env, stmt_assigned_names(stmt));
        match stmt {
            Stmt::VarDecl {
                name,
                ty,
                init,
                vla_dim,
                ..
            } => {
                if let Some(v) = vla_dim {
                    for e in v.exprs_mut() {
                        substitute_const_string_array_indices_in_expr(e, env);
                    }
                }
                if let Some(expr) = init {
                    substitute_const_string_array_indices_in_expr(expr, env);
                }
                if let Some(bytes) = const_string_array_bytes(ty, init.as_ref()) {
                    env.insert(name.clone(), bytes);
                } else {
                    env.remove(name);
                }
            }
            Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
                substitute_const_string_array_indices_in_expr(expr, env);
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                substitute_const_string_array_indices_in_expr(cond, env);
                let mut then_env = env.clone();
                substitute_const_string_array_indices_in_stmts(then_body, &mut then_env);
                if let Some(body) = else_body {
                    let mut else_env = env.clone();
                    substitute_const_string_array_indices_in_stmts(body, &mut else_env);
                }
                env.clear();
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                substitute_const_string_array_indices_in_expr(cond, env);
                let mut body_env = env.clone();
                substitute_const_string_array_indices_in_stmts(body, &mut body_env);
                env.clear();
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                if let Some(init) = init {
                    substitute_const_string_array_indices_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        env,
                    );
                }
                if let Some(expr) = cond {
                    substitute_const_string_array_indices_in_expr(expr, env);
                }
                if let Some(expr) = step {
                    substitute_const_string_array_indices_in_expr(expr, env);
                }
                let mut body_env = env.clone();
                substitute_const_string_array_indices_in_stmts(body, &mut body_env);
                env.clear();
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) => {
                substitute_const_string_array_indices_in_stmts(body, env);
            }
            Stmt::Switch { expr, body } => {
                substitute_const_string_array_indices_in_expr(expr, env);
                let mut body_env = env.clone();
                substitute_const_string_array_indices_in_stmts(body, &mut body_env);
                env.clear();
            }
            Stmt::Label(_, inner) => {
                substitute_const_string_array_indices_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    env,
                );
            }
            Stmt::Return(None)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn substitute_const_string_array_indices_in_expr(
    expr: &mut ast::Expr,
    env: &HashMap<String, Vec<i64>>,
) {
    use ast::Expr;
    match expr {
        Expr::Index(base, index) => {
            substitute_const_string_array_indices_in_expr(index, env);
            if let Expr::Ident(name) = base.as_ref() {
                if let Some(idx) = eval_const_int_expr(index) {
                    if let Some(value) = env
                        .get(name)
                        .and_then(|bytes| usize::try_from(idx).ok().and_then(|i| bytes.get(i)))
                    {
                        *expr = Expr::IntLit(*value, crate::token::IntSuffix::None);
                        return;
                    }
                }
            }
            substitute_const_string_array_indices_in_expr(base, env);
        }
        Expr::Assign { value, .. } => {
            substitute_const_string_array_indices_in_expr(value, env);
        }
        Expr::CompoundAssign { value, .. } => {
            substitute_const_string_array_indices_in_expr(value, env);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => substitute_const_string_array_indices_in_expr(operand, env),
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) => {
            substitute_const_string_array_indices_in_expr(lhs, env);
            substitute_const_string_array_indices_in_expr(rhs, env);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                substitute_const_string_array_indices_in_expr(arg, env);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            substitute_const_string_array_indices_in_expr(func_expr, env);
            for arg in args {
                substitute_const_string_array_indices_in_expr(arg, env);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            substitute_const_string_array_indices_in_expr(cond, env);
            substitute_const_string_array_indices_in_expr(then_expr, env);
            substitute_const_string_array_indices_in_expr(else_expr, env);
        }
        Expr::Sizeof(inner) => {
            if let ast::SizeofArg::Expr(inner) = inner.as_mut() {
                substitute_const_string_array_indices_in_expr(inner, env);
            }
        }
        Expr::InitList(items) => {
            for item in items {
                substitute_const_string_array_indices_in_expr(item, env);
            }
        }
        Expr::DesignatedInit { value, .. } => {
            substitute_const_string_array_indices_in_expr(value, env);
        }
        Expr::ArrayDesignator { index, value } => {
            substitute_const_string_array_indices_in_expr(index, env);
            substitute_const_string_array_indices_in_expr(value, env);
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

fn const_string_array_bytes(ty: &types::Type, init: Option<&ast::Expr>) -> Option<Vec<i64>> {
    let ast::Expr::StringLit(s) = init? else {
        return None;
    };
    let types::Type::Array(elem, len) = ty.unqualified() else {
        return None;
    };
    if !is_char_array_element_type(elem) {
        return None;
    }
    let lit = crate::lex::literal_bytes(s);
    let len = len.unwrap_or(lit.len() + 1);
    let mut bytes = Vec::with_capacity(len);
    for b in lit.into_iter().chain(std::iter::once(0)).take(len) {
        bytes.push(eval_integer_cast(elem, i64::from(b)));
    }
    bytes.resize(len, 0);
    Some(bytes)
}

fn is_char_array_element_type(ty: &types::Type) -> bool {
    match ty.unqualified() {
        types::Type::Char { .. } => true,
        types::Type::Unsigned(inner) => matches!(inner.unqualified(), types::Type::Char { .. }),
        _ => false,
    }
}

fn clear_changed_string_array_env(env: &mut HashMap<String, Vec<i64>>, changed: Vec<String>) {
    for name in changed {
        env.remove(&name);
    }
}

fn stmt_contains_call_expr(stmt: &ast::Stmt) -> bool {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
            expr_contains_call_expr(expr)
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            init.as_ref().is_some_and(expr_contains_call_expr)
                || vla_dim.as_ref().is_some_and(|vd| vd.exprs().any(expr_contains_call_expr))
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            expr_contains_call_expr(cond)
                || then_body.iter().any(stmt_contains_call_expr)
                || else_body
                    .as_ref()
                    .is_some_and(|body| body.iter().any(stmt_contains_call_expr))
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            expr_contains_call_expr(cond) || body.iter().any(stmt_contains_call_expr)
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref()
                .is_some_and(|stmt| stmt_contains_call_expr(stmt))
                || cond.as_ref().is_some_and(expr_contains_call_expr)
                || step.as_ref().is_some_and(expr_contains_call_expr)
                || body.iter().any(stmt_contains_call_expr)
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            body.iter().any(stmt_contains_call_expr)
        }
        Stmt::Label(_, inner) => stmt_contains_call_expr(inner),
        Stmt::Return(None)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => false,
    }
}

fn expr_contains_call_expr(expr: &ast::Expr) -> bool {
    use ast::Expr;
    match expr {
        Expr::Call { .. } | Expr::CallIndirect { .. } => true,
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => expr_contains_call_expr(operand),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs)
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        } => expr_contains_call_expr(lhs) || expr_contains_call_expr(rhs),
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_contains_call_expr(cond)
                || expr_contains_call_expr(then_expr)
                || expr_contains_call_expr(else_expr)
        }
        Expr::Sizeof(inner) => match inner.as_ref() {
            ast::SizeofArg::Expr(inner) => expr_contains_call_expr(inner),
            ast::SizeofArg::Type(_) => false,
        },
        Expr::InitList(items) => items.iter().any(expr_contains_call_expr),
        Expr::DesignatedInit { value, .. } => expr_contains_call_expr(value),
        Expr::ArrayDesignator { index, value } => {
            expr_contains_call_expr(index) || expr_contains_call_expr(value)
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => false,
    }
}

#[derive(Clone)]
struct ConstBytePtrAlias {
    base: String,
    offset: i64,
    unsigned: bool,
}

fn substitute_const_char_pointer_aliases(unit: &mut ast::TranslationUnit) {
    for f in &mut unit.functions {
        let mut int_consts = HashMap::new();
        let mut ptrs = HashMap::new();
        substitute_const_char_pointer_aliases_in_stmts(&mut f.body, &mut int_consts, &mut ptrs);
    }
}

fn substitute_const_char_pointer_aliases_in_stmts(
    stmts: &mut [ast::Stmt],
    int_consts: &mut HashMap<String, i64>,
    ptrs: &mut HashMap<String, ConstBytePtrAlias>,
) {
    use ast::Stmt;
    for stmt in stmts {
        if stmt_contains_call_expr(stmt) {
            int_consts.clear();
            ptrs.clear();
        }
        for name in stmt_assigned_names(stmt) {
            int_consts.remove(&name);
            ptrs.retain(|ptr_name, alias| ptr_name != &name && alias.base != name);
        }
        match stmt {
            Stmt::VarDecl { name, ty, init, .. } => {
                if let Some(expr) = init {
                    substitute_const_char_pointer_aliases_in_expr(expr, int_consts, ptrs);
                }
                if ty.unqualified().is_integer() {
                    if let Some(expr) = init {
                        if let Some(v) = eval_const_int_expr(expr) {
                            int_consts.insert(name.clone(), eval_integer_cast(ty, v));
                        } else {
                            int_consts.remove(name);
                        }
                    }
                } else if is_char_pointer_type(ty) {
                    if let Some(mut alias) = init
                        .as_ref()
                        .and_then(|expr| const_byte_ptr_alias_from_expr(expr, int_consts, ptrs))
                    {
                        alias.unsigned = is_unsigned_char_pointer_type(ty);
                        ptrs.insert(name.clone(), alias);
                    } else {
                        ptrs.remove(name);
                    }
                } else {
                    int_consts.remove(name);
                    ptrs.remove(name);
                }
            }
            Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
                substitute_const_char_pointer_aliases_in_expr(expr, int_consts, ptrs);
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                substitute_const_char_pointer_aliases_in_expr(cond, int_consts, ptrs);
                let mut then_ints = int_consts.clone();
                let mut then_ptrs = ptrs.clone();
                substitute_const_char_pointer_aliases_in_stmts(
                    then_body,
                    &mut then_ints,
                    &mut then_ptrs,
                );
                if let Some(body) = else_body {
                    let mut else_ints = int_consts.clone();
                    let mut else_ptrs = ptrs.clone();
                    substitute_const_char_pointer_aliases_in_stmts(
                        body,
                        &mut else_ints,
                        &mut else_ptrs,
                    );
                }
                int_consts.clear();
                ptrs.clear();
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                substitute_const_char_pointer_aliases_in_expr(cond, int_consts, ptrs);
                let mut body_ints = int_consts.clone();
                let mut body_ptrs = ptrs.clone();
                substitute_const_char_pointer_aliases_in_stmts(
                    body,
                    &mut body_ints,
                    &mut body_ptrs,
                );
                int_consts.clear();
                ptrs.clear();
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                if let Some(init) = init {
                    substitute_const_char_pointer_aliases_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        int_consts,
                        ptrs,
                    );
                }
                if let Some(expr) = cond {
                    substitute_const_char_pointer_aliases_in_expr(expr, int_consts, ptrs);
                }
                if let Some(expr) = step {
                    substitute_const_char_pointer_aliases_in_expr(expr, int_consts, ptrs);
                }
                let mut body_ints = int_consts.clone();
                let mut body_ptrs = ptrs.clone();
                substitute_const_char_pointer_aliases_in_stmts(
                    body,
                    &mut body_ints,
                    &mut body_ptrs,
                );
                int_consts.clear();
                ptrs.clear();
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) => {
                substitute_const_char_pointer_aliases_in_stmts(body, int_consts, ptrs);
            }
            Stmt::Switch { expr, body } => {
                substitute_const_char_pointer_aliases_in_expr(expr, int_consts, ptrs);
                let mut body_ints = int_consts.clone();
                let mut body_ptrs = ptrs.clone();
                substitute_const_char_pointer_aliases_in_stmts(
                    body,
                    &mut body_ints,
                    &mut body_ptrs,
                );
                int_consts.clear();
                ptrs.clear();
            }
            Stmt::Label(_, inner) => {
                substitute_const_char_pointer_aliases_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    int_consts,
                    ptrs,
                );
            }
            Stmt::Return(None)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn substitute_const_char_pointer_aliases_in_expr(
    expr: &mut ast::Expr,
    int_consts: &HashMap<String, i64>,
    ptrs: &HashMap<String, ConstBytePtrAlias>,
) {
    use ast::{BinaryOp, Expr};
    match expr {
        Expr::Index(base, index) => {
            substitute_const_char_pointer_aliases_in_expr(index, int_consts, ptrs);
            if let Some(alias) = const_byte_ptr_alias_from_expr(base, int_consts, ptrs) {
                if let Some(idx) = eval_const_int_expr(index) {
                    if let Some(word) = int_consts.get(&alias.base) {
                        if let Some(byte) = const_word_byte(*word, alias.offset + idx) {
                            let value = if alias.unsigned {
                                byte
                            } else {
                                sign_extend(byte, 8)
                            };
                            *expr = Expr::IntLit(value, crate::token::IntSuffix::None);
                            return;
                        }
                    }
                }
            }
            substitute_const_char_pointer_aliases_in_expr(base, int_consts, ptrs);
        }
        Expr::Binary { op, lhs, rhs } => {
            substitute_const_char_pointer_aliases_in_expr(lhs, int_consts, ptrs);
            substitute_const_char_pointer_aliases_in_expr(rhs, int_consts, ptrs);
            if matches!(
                op,
                BinaryOp::Eq
                    | BinaryOp::Ne
                    | BinaryOp::Lt
                    | BinaryOp::Gt
                    | BinaryOp::Le
                    | BinaryOp::Ge
            ) {
                if let (Some(a), Some(b)) = (
                    const_byte_ptr_alias_from_expr(lhs, int_consts, ptrs),
                    const_byte_ptr_alias_from_expr(rhs, int_consts, ptrs),
                ) {
                    if a.base == b.base {
                        let value = match op {
                            BinaryOp::Eq => a.offset == b.offset,
                            BinaryOp::Ne => a.offset != b.offset,
                            BinaryOp::Lt => a.offset < b.offset,
                            BinaryOp::Gt => a.offset > b.offset,
                            BinaryOp::Le => a.offset <= b.offset,
                            BinaryOp::Ge => a.offset >= b.offset,
                            _ => unreachable!(),
                        };
                        *expr = Expr::IntLit(i64::from(value), crate::token::IntSuffix::None);
                    }
                }
            }
        }
        Expr::Assign { value, .. } | Expr::CompoundAssign { value, .. } => {
            substitute_const_char_pointer_aliases_in_expr(value, int_consts, ptrs);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => {
            substitute_const_char_pointer_aliases_in_expr(operand, int_consts, ptrs)
        }
        Expr::Comma(lhs, rhs) => {
            substitute_const_char_pointer_aliases_in_expr(lhs, int_consts, ptrs);
            substitute_const_char_pointer_aliases_in_expr(rhs, int_consts, ptrs);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                substitute_const_char_pointer_aliases_in_expr(arg, int_consts, ptrs);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            substitute_const_char_pointer_aliases_in_expr(func_expr, int_consts, ptrs);
            for arg in args {
                substitute_const_char_pointer_aliases_in_expr(arg, int_consts, ptrs);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            substitute_const_char_pointer_aliases_in_expr(cond, int_consts, ptrs);
            substitute_const_char_pointer_aliases_in_expr(then_expr, int_consts, ptrs);
            substitute_const_char_pointer_aliases_in_expr(else_expr, int_consts, ptrs);
        }
        Expr::Sizeof(inner) => {
            if let ast::SizeofArg::Expr(inner) = inner.as_mut() {
                substitute_const_char_pointer_aliases_in_expr(inner, int_consts, ptrs);
            }
        }
        Expr::InitList(items) => {
            for item in items {
                substitute_const_char_pointer_aliases_in_expr(item, int_consts, ptrs);
            }
        }
        Expr::DesignatedInit { value, .. } => {
            substitute_const_char_pointer_aliases_in_expr(value, int_consts, ptrs);
        }
        Expr::ArrayDesignator { index, value } => {
            substitute_const_char_pointer_aliases_in_expr(index, int_consts, ptrs);
            substitute_const_char_pointer_aliases_in_expr(value, int_consts, ptrs);
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

fn const_byte_ptr_alias_from_expr(
    expr: &ast::Expr,
    int_consts: &HashMap<String, i64>,
    ptrs: &HashMap<String, ConstBytePtrAlias>,
) -> Option<ConstBytePtrAlias> {
    use ast::{BinaryOp, Expr};
    match expr {
        Expr::Ident(name) => ptrs.get(name).cloned(),
        Expr::Cast(ty, inner) if is_char_pointer_type(ty) => {
            let mut alias = const_byte_ptr_alias_from_expr(inner, int_consts, ptrs)?;
            alias.unsigned = is_unsigned_char_pointer_type(ty);
            Some(alias)
        }
        Expr::Cast(_, inner) => const_byte_ptr_alias_from_expr(inner, int_consts, ptrs),
        Expr::AddrOf(inner) => {
            let Expr::Ident(name) = inner.as_ref() else {
                return None;
            };
            int_consts.contains_key(name).then(|| ConstBytePtrAlias {
                base: name.clone(),
                offset: 0,
                unsigned: false,
            })
        }
        Expr::Binary { op, lhs, rhs } if matches!(op, BinaryOp::Add | BinaryOp::Sub) => {
            let mut alias = const_byte_ptr_alias_from_expr(lhs, int_consts, ptrs)?;
            let delta = eval_const_int_expr(rhs)?;
            if matches!(op, BinaryOp::Add) {
                alias.offset += delta;
            } else {
                alias.offset -= delta;
            }
            Some(alias)
        }
        _ => None,
    }
}

fn const_word_byte(word: i64, offset: i64) -> Option<i64> {
    if !(0..4).contains(&offset) {
        return None;
    }
    Some(((word as u32) >> (offset as u32 * 8) & 0xff) as i64)
}

fn simplify_const_local_conditions_in_stmts(
    stmts: &mut [ast::Stmt],
    env: &mut HashMap<String, ast::Expr>,
    typedefs: &HashMap<String, types::Type>,
    gotos: &HashMap<String, usize>,
) {
    use ast::Stmt;
    for stmt in stmts {
        clear_changed_const_env(env, stmt_address_taken_names(stmt));
        match stmt {
            // A static's initializer is applied once, before the program
            // starts, not here: at its declaration it holds whatever the
            // last call left.
            Stmt::VarDecl {
                name,
                is_static: true,
                ..
            } => {
                env.remove(name);
            }
            Stmt::VarDecl {
                name,
                init: Some(init),
                ty,
                vla_dim,
                ..
            } => {
                // A variable mutated inside the initializer expression
                // (e.g. `int t = (l = x)`) no longer holds its recorded
                // constant after this statement; drop those env entries
                // before recording the declared name.
                let mut assigned = Vec::new();
                collect_expr_assigned_names(init, &mut assigned);
                if let Some(v) = vla_dim {
                    for e in v.exprs_mut() {
                        collect_expr_assigned_names(e, &mut assigned);
                    }
                }
                clear_changed_const_env(env, assigned);
                if let Some(replacement) = const_local_replacement_expr(ty, init, typedefs) {
                    env.insert(name.clone(), replacement);
                } else {
                    env.remove(name);
                }
            }
            Stmt::VarDecl { .. } => {
                // The declared name among them.
                clear_changed_const_env(env, stmt_assigned_names(stmt));
            }
            Stmt::Typedef { vla_dim: Some(_), .. } => {
                clear_changed_const_env(env, stmt_assigned_names(stmt));
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                replace_ident_condition_with_const(cond, env);
                // The condition is evaluated before either branch, so any
                // variable it assigns (e.g. `if ((x = f()) ...)`) no longer
                // holds its recorded constant inside the branch bodies.
                clear_changed_const_env(env, expr_assigned_names(cond));
                let mut then_env = env.clone();
                simplify_const_local_conditions_in_stmts(then_body, &mut then_env, typedefs, gotos);
                if let Some(body) = else_body {
                    let mut else_env = env.clone();
                    simplify_const_local_conditions_in_stmts(body, &mut else_env, typedefs, gotos);
                }
                clear_changed_const_env(env, stmt_assigned_names(stmt));
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                let mut cond_env = env.clone();
                for name in stmt_assigned_names_in_stmts(body) {
                    cond_env.remove(&name);
                }
                replace_ident_condition_with_const(cond, &cond_env);
                let mut body_env = env.clone();
                for name in stmt_assigned_names_in_stmts(body) {
                    body_env.remove(&name);
                }
                for name in expr_assigned_names(cond) {
                    body_env.remove(&name);
                }
                simplify_const_local_conditions_in_stmts(body, &mut body_env, typedefs, gotos);
                clear_changed_const_env(env, stmt_assigned_names(stmt));
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                let mut loop_changed = stmt_assigned_names_in_stmts(body);
                if let Some(init) = init {
                    loop_changed.extend(stmt_assigned_names(init));
                }
                if let Some(expr) = step {
                    loop_changed.extend(expr_assigned_names(expr));
                }
                if let Some(expr) = cond {
                    loop_changed.extend(expr_assigned_names(expr));
                }
                if let Some(cond) = cond {
                    let mut cond_env = env.clone();
                    for name in &loop_changed {
                        cond_env.remove(name);
                    }
                    replace_ident_condition_with_const(cond, &cond_env);
                }
                let mut body_env = env.clone();
                for name in &loop_changed {
                    body_env.remove(name);
                }
                simplify_const_local_conditions_in_stmts(body, &mut body_env, typedefs, gotos);
                clear_changed_const_env(env, stmt_assigned_names(stmt));
            }
            Stmt::Block(body) => {
                let mut block_env = env.clone();
                simplify_const_local_conditions_in_stmts(body, &mut block_env, typedefs, gotos);
                clear_changed_const_env(env, stmt_assigned_names(stmt));
            }
            Stmt::DeclGroup(body) => {
                simplify_const_local_conditions_in_stmts(body, env, typedefs, gotos);
            }
            Stmt::Switch { expr, body } => {
                replace_ident_condition_with_const(expr, env);
                clear_changed_const_env(env, expr_assigned_names(expr));
                let mut body_env = env.clone();
                simplify_const_local_conditions_in_stmts(body, &mut body_env, typedefs, gotos);
                clear_changed_const_env(env, stmt_assigned_names(stmt));
            }
            Stmt::Label(_, inner) => {
                // Control can arrive here from any `goto`, including a
                // backward one, so nothing recorded before the label still
                // holds.  Propagating a local's initializer past the label
                // made the second pass read the initial value.
                env.clear();
                simplify_const_local_conditions_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    env,
                    typedefs,
                    gotos,
                );
            }
            Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
                replace_ident_condition_with_const(expr, env);
                clear_changed_const_env(env, stmt_assigned_names(stmt));
            }
            Stmt::Return(None)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
        if !matches!(stmt, Stmt::Label(..)) && label_entered_from_outside(stmt, gotos) {
            env.clear();
        }
    }
}

fn replace_ident_condition_with_const(expr: &mut ast::Expr, env: &HashMap<String, ast::Expr>) {
    let assigned = expr_assigned_names(expr);
    replace_const_ident_uses(expr, env, &assigned);
}

fn replace_const_ident_uses(
    expr: &mut ast::Expr,
    env: &HashMap<String, ast::Expr>,
    assigned: &[String],
) {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => {
            if !assigned.contains(name) {
                if let Some(replacement) = env.get(name) {
                    *expr = replacement.clone();
                }
            }
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::Cast(_, operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => replace_const_ident_uses(operand, env, assigned),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            replace_const_ident_uses(lhs, env, assigned);
            replace_const_ident_uses(rhs, env, assigned);
        }
        Expr::Assign { value, .. } | Expr::CompoundAssign { value, .. } => {
            replace_const_ident_uses(value, env, assigned);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                replace_const_ident_uses(arg, env, assigned);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            replace_const_ident_uses(func_expr, env, assigned);
            for arg in args {
                replace_const_ident_uses(arg, env, assigned);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            replace_const_ident_uses(cond, env, assigned);
            replace_const_ident_uses(then_expr, env, assigned);
            replace_const_ident_uses(else_expr, env, assigned);
        }
        Expr::InitList(items) => {
            for item in items {
                replace_const_ident_uses(item, env, assigned);
            }
        }
        Expr::DesignatedInit { value, .. } => replace_const_ident_uses(value, env, assigned),
        Expr::ArrayDesignator { index, value } => {
            replace_const_ident_uses(index, env, assigned);
            replace_const_ident_uses(value, env, assigned);
        }
        Expr::AddrOf(_)
        | Expr::PreInc(_)
        | Expr::PreDec(_)
        | Expr::PostInc(_)
        | Expr::PostDec(_)
        | Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_) => {}
    }
}

fn const_local_replacement_expr(
    ty: &types::Type,
    init: &ast::Expr,
    typedefs: &HashMap<String, types::Type>,
) -> Option<ast::Expr> {
    let resolved_ty = resolve_optimizer_typedefs(ty, typedefs);
    // A volatile object's value is not the compiler's to predict: every read
    // has to reach memory, so its initializer must not stand in for it.
    if resolved_ty.has_volatile_object() {
        return None;
    }
    if resolved_ty.is_integer() {
        let typed = ast::Expr::Cast(resolved_ty.clone(), Box::new(init.clone()));
        let value = eval_const_int_expr(&typed)?;
        if matches!(resolved_ty.unqualified(), types::Type::LongLong) && value < 0 {
            return None;
        }
        Some(ast::Expr::IntLit(
            value,
            int_suffix_for_decl_const(&resolved_ty, value),
        ))
    } else {
        // A float or pointer initialized from an integer constant reads as
        // that constant converted to its own type (C99 6.7.8p11), not as
        // the int: `float f = 97` passed to printf is the double 97.0.
        eval_const_int_expr(init).map(|v| {
            ast::Expr::Cast(resolved_ty.unqualified().clone(), Box::new(ast::Expr::IntLit(v, crate::token::IntSuffix::None)))
        })
    }
}

fn int_suffix_for_decl_const(ty: &types::Type, value: i64) -> crate::token::IntSuffix {
    use crate::token::IntSuffix;
    let promoted_ty = ty.integer_promoted();
    if matches!(ty.unqualified(), types::Type::Bool) {
        IntSuffix::None
    } else if promoted_ty.is_unsigned() {
        if promoted_ty.is_long_long() {
            IntSuffix::Ull
        } else {
            IntSuffix::U
        }
    } else if promoted_ty.is_long_long() && value >= 0 {
        IntSuffix::LL
    } else {
        IntSuffix::None
    }
}

fn expr_is_prunable_unused_local_init(expr: &ast::Expr, ty: &types::Type) -> bool {
    if expr_is_boolean_local_value(expr) {
        return true;
    }
    if matches!(ty.unqualified(), types::Type::Bool) {
        let typed = ast::Expr::Cast(ty.clone(), Box::new(expr.clone()));
        return eval_const_int_expr(&typed).is_some();
    }
    false
}

fn clear_changed_const_env(env: &mut HashMap<String, ast::Expr>, changed: Vec<String>) {
    for name in changed {
        env.remove(&name);
    }
}

fn simplify_loop_body_known_conditions_in_stmts(stmts: &mut [ast::Stmt]) {
    use ast::Stmt;
    for stmt in stmts {
        match stmt {
            Stmt::For {
                init,
                cond: Some(cond),
                step,
                body,
            } => {
                simplify_loop_body_known_conditions_in_stmts(body);
                if let Some(loop_var) =
                    canonical_counting_loop_var(init.as_deref(), cond, step.as_ref())
                {
                    if !stmt_assigned_names_in_stmts(body).contains(&loop_var) {
                        replace_expr_in_stmts(
                            body,
                            cond,
                            &ast::Expr::IntLit(1, crate::token::IntSuffix::None),
                        );
                    }
                }
            }
            Stmt::For { body, .. } => simplify_loop_body_known_conditions_in_stmts(body),
            Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                simplify_loop_body_known_conditions_in_stmts(then_body);
                if let Some(body) = else_body {
                    simplify_loop_body_known_conditions_in_stmts(body);
                }
            }
            Stmt::While { body, .. }
            | Stmt::DoWhile { body, .. }
            | Stmt::Block(body)
            | Stmt::DeclGroup(body)
            | Stmt::Switch { body, .. } => simplify_loop_body_known_conditions_in_stmts(body),
            Stmt::Label(_, inner) => {
                simplify_loop_body_known_conditions_in_stmts(std::slice::from_mut(inner.as_mut()));
            }
            Stmt::Return(_)
            | Stmt::Expr(_)
            | Stmt::VarDecl { .. }
            | Stmt::CaseLabel(_)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn canonical_counting_loop_var(
    init: Option<&ast::Stmt>,
    cond: &ast::Expr,
    step: Option<&ast::Expr>,
) -> Option<String> {
    let ast::Stmt::VarDecl {
        name,
        init: Some(init_expr),
        ..
    } = init?
    else {
        return None;
    };
    if eval_const_int_expr(init_expr)? != 0 {
        return None;
    }
    let ast::Expr::Binary {
        op: ast::BinaryOp::Lt,
        lhs,
        rhs,
    } = cond
    else {
        return None;
    };
    if !matches!(lhs.as_ref(), ast::Expr::Ident(lhs_name) if lhs_name == name) {
        return None;
    }
    eval_const_int_expr(rhs)?;
    match step? {
        ast::Expr::PreInc(inner) | ast::Expr::PostInc(inner) if matches!(inner.as_ref(), ast::Expr::Ident(step_name) if step_name == name) => {
            Some(name.clone())
        }
        _ => None,
    }
}

fn stmt_assigned_names_in_stmts(stmts: &[ast::Stmt]) -> Vec<String> {
    let mut out = Vec::new();
    for stmt in stmts {
        collect_stmt_assigned_names(stmt, &mut out);
    }
    out
}

fn replace_expr_in_stmts(stmts: &mut [ast::Stmt], needle: &ast::Expr, replacement: &ast::Expr) {
    for stmt in stmts {
        use ast::Stmt;
        match stmt {
            Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
                replace_expr(expr, needle, replacement);
            }
            Stmt::VarDecl { init, vla_dim, .. } => {
                if let Some(expr) = init {
                    replace_expr(expr, needle, replacement);
                }
                if let Some(v) = vla_dim {
                    for e in v.exprs_mut() {
                        replace_expr(e, needle, replacement);
                    }
                }
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                replace_expr(cond, needle, replacement);
                replace_expr_in_stmts(then_body, needle, replacement);
                if let Some(body) = else_body {
                    replace_expr_in_stmts(body, needle, replacement);
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                replace_expr(cond, needle, replacement);
                replace_expr_in_stmts(body, needle, replacement);
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                if let Some(stmt) = init {
                    replace_expr_in_stmts(std::slice::from_mut(stmt.as_mut()), needle, replacement);
                }
                if let Some(expr) = cond {
                    replace_expr(expr, needle, replacement);
                }
                if let Some(expr) = step {
                    replace_expr(expr, needle, replacement);
                }
                replace_expr_in_stmts(body, needle, replacement);
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) => {
                replace_expr_in_stmts(body, needle, replacement);
            }
            Stmt::Switch { expr, body } => {
                replace_expr(expr, needle, replacement);
                replace_expr_in_stmts(body, needle, replacement);
            }
            Stmt::Label(_, inner) => {
                replace_expr_in_stmts(std::slice::from_mut(inner.as_mut()), needle, replacement);
            }
            Stmt::Return(None)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn replace_expr(expr: &mut ast::Expr, needle: &ast::Expr, replacement: &ast::Expr) {
    if expr == needle {
        *expr = replacement.clone();
        return;
    }
    use ast::Expr;
    match expr {
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => replace_expr(operand, needle, replacement),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            replace_expr(lhs, needle, replacement);
            replace_expr(rhs, needle, replacement);
        }
        Expr::CompoundAssign { target, value, .. } => {
            replace_expr(target, needle, replacement);
            replace_expr(value, needle, replacement);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                replace_expr(arg, needle, replacement);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            replace_expr(func_expr, needle, replacement);
            for arg in args {
                replace_expr(arg, needle, replacement);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            replace_expr(cond, needle, replacement);
            replace_expr(then_expr, needle, replacement);
            replace_expr(else_expr, needle, replacement);
        }
        Expr::InitList(items) => {
            for item in items {
                replace_expr(item, needle, replacement);
            }
        }
        Expr::DesignatedInit { value, .. } => replace_expr(value, needle, replacement),
        Expr::ArrayDesignator { index, value } => {
            replace_expr(index, needle, replacement);
            replace_expr(value, needle, replacement);
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

/// The gotos of a function body, counted by label.
fn function_goto_counts(body: &[ast::Stmt]) -> HashMap<String, usize> {
    let mut gotos = HashMap::new();
    crate::lower::collect_labels_and_gotos(body, &mut HashSet::new(), &mut gotos);
    gotos
}

/// Whether a label in `stmt` is the target of a `goto` outside it, of the
/// function's `gotos`: control then reaches what follows `stmt` without
/// passing what came before, so no fact recorded before it holds after.
fn label_entered_from_outside(stmt: &ast::Stmt, gotos: &HashMap<String, usize>) -> bool {
    let (mut labels, mut inside) = (HashSet::new(), HashMap::new());
    crate::lower::collect_labels_and_gotos(std::slice::from_ref(stmt), &mut labels, &mut inside);
    labels.iter().any(|l| gotos.get(l).copied().unwrap_or(0) > inside.get(l).copied().unwrap_or(0))
}

fn substitute_bool_locals_in_stmts(
    stmts: &mut [ast::Stmt],
    env: &mut HashMap<String, ast::Expr>,
    trackable: &dyn Fn(&ast::Expr) -> bool,
    address_taken: &HashSet<String>,
    typedefs: &HashMap<String, types::Type>,
    gotos: &HashMap<String, usize>,
) {
    use ast::Stmt;
    for stmt in stmts {
        let changed = stmt_assigned_names(stmt);
        match stmt {
            // Somewhere control can arrive from elsewhere, with other values.
            Stmt::Label(..) | Stmt::CaseLabel(_) | Stmt::DefaultLabel => env.clear(),
            _ => {}
        }
        match stmt {
            Stmt::Return(Some(expr)) | Stmt::Expr(expr) => {
                // `x = v` computes v before it stores; anything else that
                // assigns may do so before a read of the same name.
                let simple = match expr {
                    ast::Expr::Assign { target, value } | ast::Expr::CompoundAssign { target, value, .. } => {
                        matches!(**target, ast::Expr::Ident(_)) && {
                            let mut inner = Vec::new();
                            collect_expr_assigned_names(value, &mut inner);
                            inner.is_empty()
                        }
                    }
                    _ => false,
                };
                if !simple {
                    invalidate_bool_env(env, &changed);
                }
                substitute_bool_locals_in_expr(expr, env);
            }
            Stmt::Return(None)
            | Stmt::CaseLabel(_)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
            Stmt::VarDecl { name, ty, init, is_static, .. } => {
                invalidate_bool_env(env, &changed);
                if let Some(expr) = init {
                    substitute_bool_locals_in_expr(expr, env);
                    if !*is_static
                        && !address_taken.contains(name.as_str())
                        && expr_is_boolean_local_value_for_decl(expr, ty)
                        && expr_side_effect_free(expr)
                        && trackable(expr)
                    {
                        // The int 0 or 1 stands in for a local of a type
                        // that promotes to int unchanged; any other type
                        // takes it through a cast to that type.
                        let local_ty = resolve_optimizer_typedefs(ty, typedefs);
                        let value = if local_ty.is_integer()
                            && local_ty.integer_promoted().unqualified() == &types::Type::Int
                        {
                            expr.clone()
                        } else {
                            ast::Expr::Cast(local_ty.unqualified().clone(), Box::new(expr.clone()))
                        };
                        env.insert(name.clone(), value);
                    }
                }
                continue;
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                substitute_bool_locals_in_expr(cond, env);
                let mut then_env = env.clone();
                substitute_bool_locals_in_stmts(then_body, &mut then_env, trackable, address_taken, typedefs, gotos);
                if let Some(body) = else_body {
                    let mut else_env = env.clone();
                    substitute_bool_locals_in_stmts(body, &mut else_env, trackable, address_taken, typedefs, gotos);
                }
            }
            // A loop reads its values again after its body ran: what the
            // body changes is changed from the first test on.
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                invalidate_bool_env(env, &changed);
                substitute_bool_locals_in_expr(cond, env);
                let mut body_env = env.clone();
                substitute_bool_locals_in_stmts(body, &mut body_env, trackable, address_taken, typedefs, gotos);
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                invalidate_bool_env(env, &changed);
                let mut loop_env = env.clone();
                if let Some(init) = init {
                    substitute_bool_locals_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        &mut loop_env,
                        trackable,
                        address_taken,
                        typedefs,
                        gotos,
                    );
                }
                // A name the init declares with a value the loop assigns
                // again: the test sees it changed from the second pass on.
                invalidate_bool_env(&mut loop_env, &changed);
                if let Some(cond) = cond {
                    substitute_bool_locals_in_expr(cond, &loop_env);
                }
                let mut body_env = loop_env.clone();
                substitute_bool_locals_in_stmts(body, &mut body_env, trackable, address_taken, typedefs, gotos);
                if let Some(step) = step {
                    substitute_bool_locals_in_expr(step, &body_env);
                }
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) => {
                let mut block_env = env.clone();
                substitute_bool_locals_in_stmts(body, &mut block_env, trackable, address_taken, typedefs, gotos);
            }
            Stmt::Switch { expr, body } => {
                substitute_bool_locals_in_expr(expr, env);
                let mut body_env = env.clone();
                substitute_bool_locals_in_stmts(body, &mut body_env, trackable, address_taken, typedefs, gotos);
            }
            Stmt::Label(_, inner) => {
                substitute_bool_locals_in_stmts(std::slice::from_mut(inner.as_mut()), env, trackable, address_taken, typedefs, gotos);
            }
        }
        invalidate_bool_env(env, &changed);
        if !matches!(stmt, Stmt::Label(..)) && label_entered_from_outside(stmt, gotos) {
            env.clear();
        }
    }
}

fn substitute_bool_locals_in_expr(expr: &mut ast::Expr, env: &HashMap<String, ast::Expr>) {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => {
            if let Some(replacement) = env.get(name) {
                *expr = replacement.clone();
            }
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::Cast(_, operand) => substitute_bool_locals_in_expr(operand, env),
        Expr::AddrOf(_)
        | Expr::PreInc(_)
        | Expr::PreDec(_)
        | Expr::PostInc(_)
        | Expr::PostDec(_) => {}
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            substitute_bool_locals_in_expr(lhs, env);
            substitute_bool_locals_in_expr(rhs, env);
        }
        Expr::Assign { value, .. } => substitute_bool_locals_in_expr(value, env),
        Expr::CompoundAssign { value, .. } => substitute_bool_locals_in_expr(value, env),
        Expr::Call { args, .. } => {
            for arg in args {
                substitute_bool_locals_in_expr(arg, env);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            substitute_bool_locals_in_expr(func_expr, env);
            for arg in args {
                substitute_bool_locals_in_expr(arg, env);
            }
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => substitute_bool_locals_in_expr(base, env),
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            substitute_bool_locals_in_expr(cond, env);
            substitute_bool_locals_in_expr(then_expr, env);
            substitute_bool_locals_in_expr(else_expr, env);
        }
        Expr::InitList(items) => {
            for item in items {
                substitute_bool_locals_in_expr(item, env);
            }
        }
        Expr::DesignatedInit { value, .. } => substitute_bool_locals_in_expr(value, env),
        Expr::ArrayDesignator { index, value } => {
            substitute_bool_locals_in_expr(index, env);
            substitute_bool_locals_in_expr(value, env);
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_) => {}
    }
}

#[derive(Clone)]
struct PureLocalCandidate {
    decl_idx: usize,
    init: ast::Expr,
}

fn substitute_single_use_pure_locals_in_stmts(
    stmts: &mut [ast::Stmt],
    typedefs: &HashMap<String, types::Type>,
    alias: &FuncAliasInfo,
) {
    let candidates = single_use_pure_local_candidates(stmts, typedefs, alias);
    if !candidates.is_empty() {
        let mut substituted = std::collections::HashSet::new();
        for (idx, stmt) in stmts.iter_mut().enumerate() {
            substitute_single_use_pure_locals_in_stmt_header(
                stmt,
                idx,
                &candidates,
                &mut substituted,
            );
        }
        for (name, candidate) in &candidates {
            if substituted.contains(name) {
                if let ast::Stmt::VarDecl { init, .. } = &mut stmts[candidate.decl_idx] {
                    *init = None;
                }
            }
        }
    }

    for stmt in stmts {
        match stmt {
            ast::Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                substitute_single_use_pure_locals_in_stmts(then_body, typedefs, alias);
                if let Some(body) = else_body {
                    substitute_single_use_pure_locals_in_stmts(body, typedefs, alias);
                }
            }
            // A `DeclGroup` is not a level: C99 6.7/5 puts every
            // declarator of one declaration in the *enclosing* scope, and
            // lowering says so too.  Recursing into it scoped the
            // candidate scan to the declaration itself, so `int a = si, b
            // = a + 1;` counted a's one use inside the group, called it
            // single-use, and substituted its initializer into b -- while
            // `return a * 10 + b` after the declaration went on reading a
            // frame slot that no longer had anything written to it.  The
            // enclosing level already counts uses inside the group (see
            // `collect_same_level_local_facts`), and a grouped declarator
            // is not a candidate there, so leaving the group alone is the
            // whole of it.
            ast::Stmt::DeclGroup(_) => {}
            ast::Stmt::While { body, .. }
            | ast::Stmt::DoWhile { body, .. }
            | ast::Stmt::Block(body)
            | ast::Stmt::Switch { body, .. } => {
                substitute_single_use_pure_locals_in_stmts(body, typedefs, alias);
            }
            ast::Stmt::For { init, body, .. } => {
                if let Some(init) = init {
                    substitute_single_use_pure_locals_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        typedefs,
                        alias,
                    );
                }
                substitute_single_use_pure_locals_in_stmts(body, typedefs, alias);
            }
            ast::Stmt::Label(_, inner) => {
                substitute_single_use_pure_locals_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    typedefs,
                    alias,
                );
            }
            ast::Stmt::Return(_)
            | ast::Stmt::Expr(_)
            | ast::Stmt::VarDecl { .. }
            | ast::Stmt::CaseLabel(_)
            | ast::Stmt::DefaultLabel
            | ast::Stmt::Break
            | ast::Stmt::Continue
            | ast::Stmt::Goto(_)
            | ast::Stmt::EnumDecl(_)
            | ast::Stmt::Typedef { .. } => {}
        }
    }
}

/// Eliminate no-op self-assignments `x = x` (and `x = (A, x)` where the comma
/// chain's value is `x`). For a struct/union
/// `x` selcc would otherwise emit a multi-word self-copy on every execution.
/// The store is dropped and replaced by the value expression so any side
/// effects in the RHS (e.g. a call in `x = (f(), x)`) are preserved. Only
/// applied when the target lvalue is side-effect-free (so the two evaluations
/// name the same object) and non-volatile (so removing the write is not
/// observable).
fn eliminate_self_assignments(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let mut global_volatile: std::collections::HashSet<String> = std::collections::HashSet::new();
    for g in &unit.globals {
        if type_is_volatile(&g.ty, &typedefs) {
            global_volatile.insert(g.name.clone());
        }
    }
    for f in &mut unit.functions {
        let mut volatile_names = global_volatile.clone();
        collect_volatile_local_names(&f.body, &typedefs, &mut volatile_names);
        for s in &mut f.body {
            rewrite_self_assigns_stmt(s, &volatile_names);
        }
    }
}

fn collect_volatile_local_names(
    stmts: &[ast::Stmt],
    typedefs: &HashMap<String, types::Type>,
    out: &mut std::collections::HashSet<String>,
) {
    for stmt in stmts {
        match stmt {
            ast::Stmt::VarDecl { name, ty, .. } if type_is_volatile(ty, typedefs) => {
                out.insert(name.clone());
            }
            ast::Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                collect_volatile_local_names(then_body, typedefs, out);
                if let Some(b) = else_body {
                    collect_volatile_local_names(b, typedefs, out);
                }
            }
            ast::Stmt::While { body, .. }
            | ast::Stmt::DoWhile { body, .. }
            | ast::Stmt::Block(body)
            | ast::Stmt::DeclGroup(body)
            | ast::Stmt::Switch { body, .. } => {
                collect_volatile_local_names(body, typedefs, out);
            }
            ast::Stmt::For { init, body, .. } => {
                if let Some(i) = init {
                    collect_volatile_local_names(std::slice::from_ref(i.as_ref()), typedefs, out);
                }
                collect_volatile_local_names(body, typedefs, out);
            }
            ast::Stmt::Label(_, inner) => {
                collect_volatile_local_names(std::slice::from_ref(inner.as_ref()), typedefs, out);
            }
            _ => {}
        }
    }
}

/// The rightmost operand of a comma chain (the value the chain evaluates to).
fn comma_tail(expr: &ast::Expr) -> &ast::Expr {
    match expr {
        ast::Expr::Comma(_, rhs) => comma_tail(rhs),
        other => other,
    }
}

fn self_assign_replacement(
    expr: &ast::Expr,
    volatile_names: &std::collections::HashSet<String>,
) -> bool {
    if let ast::Expr::Assign { target, value } = expr {
        if !expr_side_effect_free(target) {
            return false;
        }
        if let Some(root) = lvalue_root_ident_lib(target) {
            if volatile_names.contains(root) {
                return false;
            }
        }
        return comma_tail(value) == target.as_ref();
    }
    false
}

fn rewrite_self_assigns_stmt(stmt: &mut ast::Stmt, vol: &std::collections::HashSet<String>) {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => {
            rewrite_self_assigns_expr(e, vol)
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                rewrite_self_assigns_expr(e, vol);
            }
            if let Some(v) = vla_dim {
                for e in v.exprs_mut() {
                    rewrite_self_assigns_expr(e, vol);
                }
            }
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            rewrite_self_assigns_expr(cond, vol);
            for s in then_body {
                rewrite_self_assigns_stmt(s, vol);
            }
            if let Some(b) = else_body {
                for s in b {
                    rewrite_self_assigns_stmt(s, vol);
                }
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            rewrite_self_assigns_expr(cond, vol);
            for s in body {
                rewrite_self_assigns_stmt(s, vol);
            }
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(i) = init {
                rewrite_self_assigns_stmt(i, vol);
            }
            if let Some(c) = cond {
                rewrite_self_assigns_expr(c, vol);
            }
            if let Some(st) = step {
                rewrite_self_assigns_expr(st, vol);
            }
            for s in body {
                rewrite_self_assigns_stmt(s, vol);
            }
        }
        Stmt::Switch { expr, body } => {
            rewrite_self_assigns_expr(expr, vol);
            for s in body {
                rewrite_self_assigns_stmt(s, vol);
            }
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) => {
            for s in body {
                rewrite_self_assigns_stmt(s, vol);
            }
        }
        Stmt::Label(_, inner) => rewrite_self_assigns_stmt(inner, vol),
        _ => {}
    }
}

fn rewrite_self_assigns_expr(expr: &mut ast::Expr, vol: &std::collections::HashSet<String>) {
    use ast::Expr;
    // Recurse into children first.
    match expr {
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            rewrite_self_assigns_expr(target, vol);
            rewrite_self_assigns_expr(value, vol);
        }
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            rewrite_self_assigns_expr(lhs, vol);
            rewrite_self_assigns_expr(rhs, vol);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => rewrite_self_assigns_expr(operand, vol),
        Expr::Call { args, .. } => {
            for a in args {
                rewrite_self_assigns_expr(a, vol);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            rewrite_self_assigns_expr(func_expr, vol);
            for a in args {
                rewrite_self_assigns_expr(a, vol);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            rewrite_self_assigns_expr(cond, vol);
            rewrite_self_assigns_expr(then_expr, vol);
            rewrite_self_assigns_expr(else_expr, vol);
        }
        Expr::InitList(items) => {
            for e in items {
                rewrite_self_assigns_expr(e, vol);
            }
        }
        Expr::DesignatedInit { value, .. } => rewrite_self_assigns_expr(value, vol),
        Expr::ArrayDesignator { index, value } => {
            rewrite_self_assigns_expr(index, vol);
            rewrite_self_assigns_expr(value, vol);
        }
        _ => {}
    }
    // Then transform this node if it is a self-assignment.
    if self_assign_replacement(expr, vol) {
        if let Expr::Assign { value, .. } = expr {
            let v = std::mem::replace(value.as_mut(), Expr::IntLit(0, token::IntSuffix::None));
            *expr = v;
        }
    }
}

/// Promote a const-initialized local aggregate that is never modified and
/// whose address never escapes to a `static` local. Such a local is
/// observably equivalent to `static const` — every automatic instance holds
/// the same compile-time-constant values — so giving it static storage moves
/// the initializer to a one-time load-time write in rodata/data instead of
/// re-materializing it on every call (and, for a loop-local, every
/// iteration), which for a large aggregate is the dominant cost.
///
/// Safety: only locals that are (1) aggregate with a fully-constant InitList,
/// (2) never written (no assignment/`++`/`--` to the name or its
/// elements/members), and (3) never address-escaped (no `&x`, never used bare
/// so the array can't decay to a writable pointer) are promoted. The escape
/// analysis treats *any* occurrence of the name other than the base of a
/// read-only index/member access as unsafe, so a missed escape cannot make a
/// writable alias point at the now-shared static.
fn promote_readonly_const_aggregate_locals(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    for f in &mut unit.functions {
        let mut unsafe_names: std::collections::HashSet<String> = std::collections::HashSet::new();
        for s in &f.body {
            collect_unsafe_aggregate_local_names_stmt(s, &mut unsafe_names);
        }
        mark_readonly_const_aggregates_static(&mut f.body, &unsafe_names, &typedefs, false);
    }
}

/// Walk statements collecting local names that are unsafe to give static
/// storage: written, address-taken, or used in any way other than a read-only
/// index/member access (which would let the array decay to a writable pointer).
fn collect_unsafe_aggregate_local_names_stmt(
    stmt: &ast::Stmt,
    out: &mut std::collections::HashSet<String>,
) {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => {
            collect_unsafe_aggregate_names_expr(e, out)
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                collect_unsafe_aggregate_names_expr(e, out);
            }
            if let Some(v) = vla_dim {
                for e in v.exprs() {
                    collect_unsafe_aggregate_names_expr(e, out);
                }
            }
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            collect_unsafe_aggregate_names_expr(cond, out);
            for s in then_body {
                collect_unsafe_aggregate_local_names_stmt(s, out);
            }
            if let Some(b) = else_body {
                for s in b {
                    collect_unsafe_aggregate_local_names_stmt(s, out);
                }
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            collect_unsafe_aggregate_names_expr(cond, out);
            for s in body {
                collect_unsafe_aggregate_local_names_stmt(s, out);
            }
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(i) = init {
                collect_unsafe_aggregate_local_names_stmt(i, out);
            }
            if let Some(c) = cond {
                collect_unsafe_aggregate_names_expr(c, out);
            }
            if let Some(st) = step {
                collect_unsafe_aggregate_names_expr(st, out);
            }
            for s in body {
                collect_unsafe_aggregate_local_names_stmt(s, out);
            }
        }
        Stmt::Switch { expr, body } => {
            collect_unsafe_aggregate_names_expr(expr, out);
            for s in body {
                collect_unsafe_aggregate_local_names_stmt(s, out);
            }
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) => {
            for s in body {
                collect_unsafe_aggregate_local_names_stmt(s, out);
            }
        }
        Stmt::Label(_, inner) => collect_unsafe_aggregate_local_names_stmt(inner, out),
        _ => {}
    }
}

/// A name appearing here as the base of a read index/member chain is a safe
/// read; recurse into index expressions but do not flag the base identifier.
fn collect_unsafe_aggregate_names_read_base(
    expr: &ast::Expr,
    out: &mut std::collections::HashSet<String>,
) {
    use ast::Expr;
    match expr {
        Expr::Ident(_) => {} // safe: base of a read-only access
        Expr::Index(base, idx) => {
            collect_unsafe_aggregate_names_read_base(base, out);
            collect_unsafe_aggregate_names_expr(idx, out);
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => {
            collect_unsafe_aggregate_names_read_base(base, out)
        }
        other => collect_unsafe_aggregate_names_expr(other, out),
    }
}

fn collect_unsafe_aggregate_names_expr(
    expr: &ast::Expr,
    out: &mut std::collections::HashSet<String>,
) {
    use ast::Expr;
    match expr {
        // A bare identifier (not consumed as a read index/member base) lets an
        // array decay to a pointer, so it could escape and be written.
        Expr::Ident(name) => {
            out.insert(name.clone());
        }
        Expr::Index(base, idx) => {
            collect_unsafe_aggregate_names_read_base(base, out);
            collect_unsafe_aggregate_names_expr(idx, out);
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => {
            collect_unsafe_aggregate_names_read_base(base, out)
        }
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            if let Some(root) = lvalue_root_ident_lib(target) {
                out.insert(root.clone());
            }
            collect_unsafe_aggregate_names_read_base(target, out);
            collect_unsafe_aggregate_names_expr(value, out);
        }
        Expr::PreInc(t) | Expr::PreDec(t) | Expr::PostInc(t) | Expr::PostDec(t) => {
            if let Some(root) = lvalue_root_ident_lib(t) {
                out.insert(root.clone());
            }
            collect_unsafe_aggregate_names_read_base(t, out);
        }
        Expr::AddrOf(inner) => {
            if let Some(root) = lvalue_root_ident_lib(inner) {
                out.insert(root.clone());
            }
            collect_unsafe_aggregate_names_expr(inner, out);
        }
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) => {
            collect_unsafe_aggregate_names_expr(lhs, out);
            collect_unsafe_aggregate_names_expr(rhs, out);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::Cast(_, operand) => collect_unsafe_aggregate_names_expr(operand, out),
        Expr::Call { args, .. } => {
            for a in args {
                collect_unsafe_aggregate_names_expr(a, out);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            collect_unsafe_aggregate_names_expr(func_expr, out);
            for a in args {
                collect_unsafe_aggregate_names_expr(a, out);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_unsafe_aggregate_names_expr(cond, out);
            collect_unsafe_aggregate_names_expr(then_expr, out);
            collect_unsafe_aggregate_names_expr(else_expr, out);
        }
        Expr::InitList(items) => {
            for e in items {
                collect_unsafe_aggregate_names_expr(e, out);
            }
        }
        Expr::DesignatedInit { value, .. } => collect_unsafe_aggregate_names_expr(value, out),
        Expr::ArrayDesignator { index, value } => {
            collect_unsafe_aggregate_names_expr(index, out);
            collect_unsafe_aggregate_names_expr(value, out);
        }
        _ => {}
    }
}

fn lvalue_root_ident_lib(expr: &ast::Expr) -> Option<&String> {
    match expr {
        ast::Expr::Ident(name) => Some(name),
        ast::Expr::Member(base, _)
        | ast::Expr::Arrow(base, _)
        | ast::Expr::Index(base, _)
        | ast::Expr::Deref(base) => lvalue_root_ident_lib(base),
        _ => None,
    }
}

/// True if `expr` is a fully compile-time-constant aggregate/scalar initializer
/// (nested InitLists of constant leaves), so it can be emitted as static data.
fn is_fully_const_initializer(expr: &ast::Expr) -> bool {
    match expr {
        ast::Expr::InitList(items) => items.iter().all(is_fully_const_initializer),
        ast::Expr::DesignatedInit { value, .. } => is_fully_const_initializer(value),
        ast::Expr::ArrayDesignator { index, value } => {
            eval_const_int_expr(index).is_some() && is_fully_const_initializer(value)
        }
        _ => eval_const_int_expr(expr).is_some() || matches!(expr, ast::Expr::FloatLit(_) | ast::Expr::DoubleLit(_)),
    }
}

fn mark_readonly_const_aggregates_static(
    stmts: &mut [ast::Stmt],
    unsafe_names: &std::collections::HashSet<String>,
    typedefs: &HashMap<String, types::Type>,
    in_loop: bool,
) {
    for stmt in stmts {
        match stmt {
            // Only promote aggregates declared inside a loop: those are
            // re-initialized on every iteration, so giving them static storage
            // turns an O(iterations) cost into a single load-time write. A
            // const aggregate at function scope is initialized only once per
            // call and is better left automatic (small ones still fold to
            // immediates), so it is not promoted.
            ast::Stmt::VarDecl {
                name,
                ty,
                init: Some(init),
                is_static,
                vla_dim: None,
            } if in_loop && !*is_static => {
                let resolved = resolve_optimizer_typedefs(ty, typedefs);
                let is_aggregate = matches!(
                    resolved,
                    types::Type::Array(..) | types::Type::Struct { .. } | types::Type::Union { .. }
                );
                if is_aggregate
                    && matches!(init, ast::Expr::InitList(_))
                    && is_fully_const_initializer(init)
                    && !unsafe_names.contains(name)
                {
                    *is_static = true;
                }
            }
            ast::Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                mark_readonly_const_aggregates_static(then_body, unsafe_names, typedefs, in_loop);
                if let Some(b) = else_body {
                    mark_readonly_const_aggregates_static(b, unsafe_names, typedefs, in_loop);
                }
            }
            ast::Stmt::While { body, .. } | ast::Stmt::DoWhile { body, .. } => {
                mark_readonly_const_aggregates_static(body, unsafe_names, typedefs, true);
            }
            ast::Stmt::Block(body)
            | ast::Stmt::DeclGroup(body)
            | ast::Stmt::Switch { body, .. } => {
                mark_readonly_const_aggregates_static(body, unsafe_names, typedefs, in_loop);
            }
            ast::Stmt::For { init, body, .. } => {
                if let Some(i) = init {
                    mark_readonly_const_aggregates_static(
                        std::slice::from_mut(i.as_mut()),
                        unsafe_names,
                        typedefs,
                        in_loop,
                    );
                }
                mark_readonly_const_aggregates_static(body, unsafe_names, typedefs, true);
            }
            ast::Stmt::Label(_, inner) => {
                mark_readonly_const_aggregates_static(
                    std::slice::from_mut(inner.as_mut()),
                    unsafe_names,
                    typedefs,
                    in_loop,
                );
            }
            _ => {}
        }
    }
}

/// True when any statement in `stmts` is a label or a `goto`.
///
/// Liveness here is a linear backward walk over the statement list, which a
/// backward `goto` invalidates: a statement earlier in the list can run again
/// after a later one, so a store that looks dead is still live.  Rather than
/// model the control flow, leave such functions alone.
fn stmts_contain_goto_or_label(stmts: &[ast::Stmt]) -> bool {
    stmts.iter().any(|stmt| match stmt {
        ast::Stmt::Goto(_) | ast::Stmt::Label(_, _) => true,
        ast::Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            stmts_contain_goto_or_label(then_body)
                || else_body
                    .as_ref()
                    .is_some_and(|b| stmts_contain_goto_or_label(b))
        }
        ast::Stmt::While { body, .. }
        | ast::Stmt::DoWhile { body, .. }
        | ast::Stmt::Block(body)
        | ast::Stmt::DeclGroup(body)
        | ast::Stmt::Switch { body, .. } => stmts_contain_goto_or_label(body),
        ast::Stmt::For { init, body, .. } => {
            init.as_ref()
                .is_some_and(|i| stmts_contain_goto_or_label(std::slice::from_ref(i)))
                || stmts_contain_goto_or_label(body)
        }
        _ => false,
    })
}

fn prune_dead_local_assignments(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    for f in &mut unit.functions {
        if stmts_contain_goto_or_label(&f.body) {
            continue;
        }
        let mut locals: std::collections::HashSet<String> =
            f.params.iter().map(|(name, _)| name.clone()).collect();
        let mut volatile_locals: std::collections::HashSet<String> = f
            .params
            .iter()
            .filter(|(_, ty)| type_is_volatile(ty, &typedefs))
            .map(|(name, _)| name.clone())
            .collect();
        collect_local_decl_names(&f.body, &typedefs, &mut locals, &mut volatile_locals);

        let mut address_taken = std::collections::HashSet::new();
        for stmt in &f.body {
            collect_stmt_address_taken_idents(stmt, &mut address_taken);
        }
        prune_dead_local_assignments_in_stmts(
            &mut f.body,
            &locals,
            &volatile_locals,
            &address_taken,
        );
    }
}

fn collect_local_decl_names(
    stmts: &[ast::Stmt],
    typedefs: &HashMap<String, types::Type>,
    locals: &mut std::collections::HashSet<String>,
    volatile_locals: &mut std::collections::HashSet<String>,
) {
    for stmt in stmts {
        match stmt {
            // A static is one object for the life of the program, which a
            // store to outlives the call it is made in: not a local.
            ast::Stmt::VarDecl {
                is_static: true, ..
            } => {}
            ast::Stmt::VarDecl { name, ty, .. } => {
                locals.insert(name.clone());
                if type_is_volatile(ty, typedefs) {
                    volatile_locals.insert(name.clone());
                }
            }
            ast::Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                collect_local_decl_names(then_body, typedefs, locals, volatile_locals);
                if let Some(body) = else_body {
                    collect_local_decl_names(body, typedefs, locals, volatile_locals);
                }
            }
            ast::Stmt::While { body, .. }
            | ast::Stmt::DoWhile { body, .. }
            | ast::Stmt::Block(body)
            | ast::Stmt::DeclGroup(body)
            | ast::Stmt::Switch { body, .. } => {
                collect_local_decl_names(body, typedefs, locals, volatile_locals);
            }
            ast::Stmt::For { init, body, .. } => {
                if let Some(init) = init {
                    collect_local_decl_names(
                        std::slice::from_ref(init.as_ref()),
                        typedefs,
                        locals,
                        volatile_locals,
                    );
                }
                collect_local_decl_names(body, typedefs, locals, volatile_locals);
            }
            ast::Stmt::Label(_, inner) => {
                collect_local_decl_names(
                    std::slice::from_ref(inner.as_ref()),
                    typedefs,
                    locals,
                    volatile_locals,
                );
            }
            ast::Stmt::Return(_)
            | ast::Stmt::Expr(_)
            | ast::Stmt::CaseLabel(_)
            | ast::Stmt::DefaultLabel
            | ast::Stmt::Break
            | ast::Stmt::Continue
            | ast::Stmt::Goto(_)
            | ast::Stmt::EnumDecl(_)
            | ast::Stmt::Typedef { .. } => {}
        }
    }
}

fn type_is_volatile(ty: &types::Type, typedefs: &HashMap<String, types::Type>) -> bool {
    match ty {
        types::Type::Volatile(_) => true,
        types::Type::Typedef(name) => typedefs
            .get(name)
            .is_some_and(|target| type_is_volatile(target, typedefs)),
        types::Type::Const(inner)
        | types::Type::Restrict(inner)
        | types::Type::Unsigned(inner)
        | types::Type::Pointer(inner)
        | types::Type::Array(inner, _)
        | types::Type::Bitfield(inner, _)
        | types::Type::Complex(inner)
        | types::Type::Imaginary(inner) => type_is_volatile(inner, typedefs),
        types::Type::FunctionPtr {
            return_type,
            params,
            ..
        } => {
            type_is_volatile(return_type, typedefs)
                || params.iter().any(|param| type_is_volatile(param, typedefs))
        }
        types::Type::Struct { fields, .. } | types::Type::Union { fields, .. } => fields
            .iter()
            .any(|(_, field_ty)| type_is_volatile(field_ty, typedefs)),
        _ => false,
    }
}

fn collect_stmt_address_taken_idents(
    stmt: &ast::Stmt,
    address_taken: &mut std::collections::HashSet<String>,
) {
    match stmt {
        ast::Stmt::Return(Some(expr)) | ast::Stmt::Expr(expr) | ast::Stmt::CaseLabel(expr) => {
            collect_address_taken_idents(expr, address_taken);
        }
        ast::Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                collect_address_taken_idents(expr, address_taken);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    collect_address_taken_idents(e, address_taken);
                }
            }
        }
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            collect_address_taken_idents(cond, address_taken);
            for stmt in then_body {
                collect_stmt_address_taken_idents(stmt, address_taken);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_stmt_address_taken_idents(stmt, address_taken);
                }
            }
        }
        ast::Stmt::While { cond, body } | ast::Stmt::DoWhile { cond, body } => {
            collect_address_taken_idents(cond, address_taken);
            for stmt in body {
                collect_stmt_address_taken_idents(stmt, address_taken);
            }
        }
        ast::Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(init) = init {
                collect_stmt_address_taken_idents(init, address_taken);
            }
            if let Some(expr) = cond {
                collect_address_taken_idents(expr, address_taken);
            }
            if let Some(expr) = step {
                collect_address_taken_idents(expr, address_taken);
            }
            for stmt in body {
                collect_stmt_address_taken_idents(stmt, address_taken);
            }
        }
        ast::Stmt::Block(body) | ast::Stmt::DeclGroup(body) => {
            for stmt in body {
                collect_stmt_address_taken_idents(stmt, address_taken);
            }
        }
        ast::Stmt::Switch { expr, body } => {
            collect_address_taken_idents(expr, address_taken);
            for stmt in body {
                collect_stmt_address_taken_idents(stmt, address_taken);
            }
        }
        ast::Stmt::Label(_, inner) => collect_stmt_address_taken_idents(inner, address_taken),
        ast::Stmt::Return(None)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

fn prune_dead_local_assignments_in_stmts(
    stmts: &mut Vec<ast::Stmt>,
    locals: &std::collections::HashSet<String>,
    volatile_locals: &std::collections::HashSet<String>,
    address_taken: &std::collections::HashSet<String>,
) {
    let mut live = std::collections::HashSet::new();
    for stmt in stmts.iter() {
        collect_stmt_live_seed(stmt, &mut live);
    }

    let mut out = Vec::with_capacity(stmts.len());
    for mut stmt in stmts.drain(..).rev() {
        if let ast::Stmt::Expr(ast::Expr::Assign { target, value }) = &stmt {
            if let Some(root) = local_assignment_root(target) {
                if locals.contains(&root)
                    && !volatile_locals.contains(&root)
                    && !address_taken.contains(&root)
                    && !live.contains(&root)
                {
                    if let Some(effect) = discarded_expr_effect_expr(value) {
                        stmt = ast::Stmt::Expr(effect);
                    } else {
                        continue;
                    }
                }
            }
        }

        let mut uses = HashMap::new();
        count_stmt_ident_uses(&stmt, &mut uses);
        let mut assigned = std::collections::HashSet::new();
        collect_stmt_assigned_name_set_for_dead(&stmt, &mut assigned);
        for name in assigned {
            live.remove(&name);
        }
        live.extend(uses.into_keys());
        out.push(stmt);
    }
    out.reverse();
    *stmts = out;
}

fn collect_stmt_live_seed(stmt: &ast::Stmt, live: &mut std::collections::HashSet<String>) {
    match stmt {
        ast::Stmt::Return(Some(expr)) | ast::Stmt::CaseLabel(expr) => {
            let mut uses = HashMap::new();
            count_expr_ident_uses(expr, &mut uses);
            live.extend(uses.into_keys());
        }
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            let mut uses = HashMap::new();
            count_expr_ident_uses(cond, &mut uses);
            live.extend(uses.into_keys());
            for stmt in then_body {
                collect_stmt_live_seed(stmt, live);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_stmt_live_seed(stmt, live);
                }
            }
        }
        ast::Stmt::While { cond, body } | ast::Stmt::DoWhile { cond, body } => {
            let mut uses = HashMap::new();
            count_expr_ident_uses(cond, &mut uses);
            live.extend(uses.into_keys());
            for stmt in body {
                collect_stmt_live_seed(stmt, live);
            }
        }
        ast::Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(init) = init {
                collect_stmt_live_seed(init, live);
            }
            if let Some(expr) = cond {
                let mut uses = HashMap::new();
                count_expr_ident_uses(expr, &mut uses);
                live.extend(uses.into_keys());
            }
            if let Some(expr) = step {
                let mut uses = HashMap::new();
                count_expr_ident_uses(expr, &mut uses);
                live.extend(uses.into_keys());
            }
            for stmt in body {
                collect_stmt_live_seed(stmt, live);
            }
        }
        ast::Stmt::Block(body) | ast::Stmt::DeclGroup(body) => {
            for stmt in body {
                collect_stmt_live_seed(stmt, live);
            }
        }
        ast::Stmt::Switch { expr, body } => {
            let mut uses = HashMap::new();
            count_expr_ident_uses(expr, &mut uses);
            live.extend(uses.into_keys());
            for stmt in body {
                collect_stmt_live_seed(stmt, live);
            }
        }
        ast::Stmt::Label(_, inner) => collect_stmt_live_seed(inner, live),
        ast::Stmt::Expr(_)
        | ast::Stmt::VarDecl { .. }
        | ast::Stmt::Return(None)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

fn count_stmt_ident_uses(stmt: &ast::Stmt, uses: &mut HashMap<String, u32>) {
    match stmt {
        ast::Stmt::Return(Some(expr)) | ast::Stmt::Expr(expr) | ast::Stmt::CaseLabel(expr) => {
            count_expr_ident_uses(expr, uses);
        }
        ast::Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                count_expr_ident_uses(expr, uses);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    count_expr_ident_uses(e, uses);
                }
            }
        }
        _ => collect_same_level_local_facts(
            stmt,
            uses,
            &mut std::collections::HashSet::new(),
            &mut std::collections::HashSet::new(),
        ),
    }
}

fn collect_stmt_assigned_name_set_for_dead(
    stmt: &ast::Stmt,
    assigned: &mut std::collections::HashSet<String>,
) {
    match stmt {
        ast::Stmt::Return(Some(expr)) | ast::Stmt::Expr(expr) | ast::Stmt::CaseLabel(expr) => {
            collect_expr_assigned_name_set(expr, assigned);
        }
        ast::Stmt::VarDecl { name, init, .. } => {
            assigned.insert(name.clone());
            if let Some(expr) = init {
                collect_expr_assigned_name_set(expr, assigned);
            }
        }
        _ => collect_same_level_local_facts(
            stmt,
            &mut HashMap::new(),
            assigned,
            &mut std::collections::HashSet::new(),
        ),
    }
}

fn local_assignment_root(expr: &ast::Expr) -> Option<String> {
    match expr {
        ast::Expr::Ident(name) => Some(name.clone()),
        ast::Expr::Member(base, _) => local_assignment_root(base),
        _ => None,
    }
}

fn single_use_pure_local_candidates(
    stmts: &[ast::Stmt],
    typedefs: &HashMap<String, types::Type>,
    alias: &FuncAliasInfo,
) -> HashMap<String, PureLocalCandidate> {
    let mut uses: HashMap<String, u32> = HashMap::new();
    let mut assigned = std::collections::HashSet::new();
    let mut address_taken = std::collections::HashSet::new();
    let mut decl_counts: HashMap<String, u32> = HashMap::new();
    let mut shadowing_decls = std::collections::HashSet::new();
    // Names mentioned in positions the header-only substitution cannot
    // reach (nested control-flow bodies, sibling blocks). Substitution
    // only rewrites same-level statement headers, so a local with any
    // use in such a position must not be a candidate: removing its init
    // after substituting only the reachable uses would orphan the
    // unreachable read, leaving it to load an uninitialised stack slot.
    let mut unreachable_mentions = std::collections::HashSet::new();
    for stmt in stmts {
        collect_same_level_local_facts(stmt, &mut uses, &mut assigned, &mut address_taken);
        collect_unreachable_mentions(stmt, &mut unreachable_mentions);
        collect_nested_local_decl_names(stmt, &mut shadowing_decls);
        if let ast::Stmt::VarDecl { name, .. } = stmt {
            *decl_counts.entry(name.clone()).or_insert(0) += 1;
        }
    }

    let mut candidates = HashMap::new();
    let local_names: std::collections::HashSet<String> = decl_counts.keys().cloned().collect();
    for (idx, stmt) in stmts.iter().enumerate() {
        let ast::Stmt::VarDecl {
            name,
            ty,
            init: Some(init),
            is_static,
            vla_dim,
        } = stmt
        else {
            continue;
        };
        let resolved_ty = resolve_optimizer_typedefs(ty, typedefs);
        let const_int_init = resolved_ty.is_integer() && eval_const_int_expr(init).is_some();
        let use_count = uses.get(name).copied().unwrap_or(0);
        // Substituting a volatile local's initializer into its use deletes the
        // read, which C99 6.7.3p6 requires to happen.
        //
        // A pointer *to* volatile is the same trap one level down: the
        // substitution replaces `*q` -- a volatile lvalue -- with the
        // initializer's own, which need not be volatile at all.
        // `volatile int *q = &plain; (void)*q;` became `(void)plain`
        // and the read went to dead-code elimination.
        if resolved_ty.has_volatile_object()
            || matches!(&resolved_ty, types::Type::Pointer(inner)
                        if resolve_optimizer_typedefs(inner, typedefs).has_volatile_object())
            || *is_static
            || vla_dim.is_some()
            || !resolved_ty.is_scalar()
            || decl_counts.get(name).copied().unwrap_or(0) != 1
            || (use_count != 1 && !(const_int_init && use_count >= 2))
            || assigned.contains(name)
            || address_taken.contains(name)
            || shadowing_decls.contains(name)
            || unreachable_mentions.contains(name)
            || !expr_side_effect_free(init)
            || expr_may_access_volatile(init, &alias.volatile_names, typedefs)
            || expr_mentions_name(init, name)
            || local_names
                .iter()
                .any(|other| other != name && expr_mentions_name(init, other))
        {
            continue;
        }
        // Code-motion legality: substituting the init into its use moves the
        // evaluation of the init's operands from the declaration point to the
        // use point. That is only sound if none of the variables the init
        // reads is modified on any statement strictly between the decl and the
        // use. (E.g. `int t = a + b; a = b; b = t;` -- the intervening `a = b`
        // reassigns `a`, so folding `t` into `b = t` yields `b = a + b` with
        // the WRONG value of `a`.) A const-int init reads no operands at all,
        // so it can never be invalidated this way; skip the scan for it.
        if !const_int_init {
            let mut init_reads: HashMap<String, u32> = HashMap::new();
            count_expr_ident_uses(init, &mut init_reads);
            // Direct (textual) modification of an operand between decl and use.
            if init_reads
                .keys()
                .any(|operand| operand_modified_between_decl_and_use(stmts, idx, name, operand))
            {
                continue;
            }
            // Indirect modification through a call or a store-through-pointer.
            // The init is already known side-effect-free (no call of its own),
            // so the only way an operand it reads can change between decl and
            // use is via aliasing on an intervening statement:
            //   * a NON-LOCAL operand (global / file-scope: not in `locals`)
            //     can be written by ANY called function;
            //   * an operand whose ADDRESS IS TAKEN anywhere in the function is
            //     aliasable, so a call OR a store through a pointer could write
            //     it;
            //   * the init reading memory through a deref / index (a load whose
            //     object is not a named operand we can track) is likewise
            //     clobberable by an intervening call or pointer store.
            // When in doubt, disqualify: correctness beats firing the rewrite.
            let init_reads_nonlocal = init_reads
                .keys()
                .any(|operand| !alias.locals.contains(operand.as_str()));
            let init_reads_aliasable = init_reads
                .keys()
                .any(|operand| alias.address_taken.contains(operand.as_str()));
            let init_reads_memory = expr_reads_memory(init);
            if (init_reads_nonlocal || init_reads_aliasable || init_reads_memory)
                && intervening_call_or_aliasing_store(stmts, idx, name)
            {
                continue;
            }
            // What a pointer reads may be any object a pointer can reach:
            // `int i = p->i; a.b = (struct Y){0};` with p into a.b
            // (pr44164).
            if init_reads_memory && intervening_store_to_reachable_object(stmts, idx, name, alias) {
                continue;
            }
        }
        candidates.insert(
            name.clone(),
            PureLocalCandidate {
                decl_idx: idx,
                // The use reads the local, a value of its declared type:
                // the initializer converts to it (C99 6.7.8p11) wherever
                // it lands.
                init: match init {
                    ast::Expr::Cast(t, _) if t.unqualified() == resolved_ty.unqualified() => init.clone(),
                    ast::Expr::FloatLit(_) if matches!(resolved_ty.unqualified(), types::Type::Float) => init.clone(),
                    ast::Expr::DoubleLit(_) if matches!(resolved_ty.unqualified(), types::Type::Double { .. }) => init.clone(),
                    // A constant converts here, as the run-time cast would.
                    ast::Expr::DoubleLit(v) if matches!(resolved_ty.unqualified(), types::Type::Float) => {
                        ast::Expr::FloatLit(f64::from(*v as f32))
                    }
                    ast::Expr::FloatLit(v) if matches!(resolved_ty.unqualified(), types::Type::Double { .. }) => {
                        ast::Expr::DoubleLit(*v)
                    }
                    _ => ast::Expr::Cast(resolved_ty.unqualified().clone(), Box::new(init.clone())),
                },
            },
        );
    }
    candidates
}

fn collect_nested_local_decl_names(stmt: &ast::Stmt, out: &mut std::collections::HashSet<String>) {
    fn collect_body(body: &[ast::Stmt], out: &mut std::collections::HashSet<String>) {
        for stmt in body {
            collect_shadowing_local_decl_names(stmt, out);
        }
    }

    match stmt {
        ast::Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            collect_body(then_body, out);
            if let Some(body) = else_body {
                collect_body(body, out);
            }
        }
        ast::Stmt::While { body, .. }
        | ast::Stmt::DoWhile { body, .. }
        | ast::Stmt::Switch { body, .. }
        | ast::Stmt::Block(body)
        | ast::Stmt::DeclGroup(body) => collect_body(body, out),
        ast::Stmt::For { init, body, .. } => {
            if let Some(init) = init {
                collect_shadowing_local_decl_names(init, out);
            }
            collect_body(body, out);
        }
        ast::Stmt::Label(_, inner) => collect_nested_local_decl_names(inner, out),
        ast::Stmt::Return(_)
        | ast::Stmt::Expr(_)
        | ast::Stmt::VarDecl { .. }
        | ast::Stmt::CaseLabel(_)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

fn collect_shadowing_local_decl_names(
    stmt: &ast::Stmt,
    out: &mut std::collections::HashSet<String>,
) {
    match stmt {
        ast::Stmt::VarDecl { name, .. } => {
            out.insert(name.clone());
        }
        ast::Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            for stmt in then_body {
                collect_shadowing_local_decl_names(stmt, out);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_shadowing_local_decl_names(stmt, out);
                }
            }
        }
        ast::Stmt::While { body, .. }
        | ast::Stmt::DoWhile { body, .. }
        | ast::Stmt::Switch { body, .. }
        | ast::Stmt::Block(body)
        | ast::Stmt::DeclGroup(body) => {
            for stmt in body {
                collect_shadowing_local_decl_names(stmt, out);
            }
        }
        ast::Stmt::For { init, body, .. } => {
            if let Some(init) = init {
                collect_shadowing_local_decl_names(init, out);
            }
            for stmt in body {
                collect_shadowing_local_decl_names(stmt, out);
            }
        }
        ast::Stmt::Label(_, inner) => collect_shadowing_local_decl_names(inner, out),
        ast::Stmt::Return(_)
        | ast::Stmt::Expr(_)
        | ast::Stmt::CaseLabel(_)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

/// Decide whether `operand` (a variable read by the candidate `name`'s
/// initializer, declared at `decl_idx`) is modified on any statement that
/// executes strictly between the candidate's declaration and its single
/// substitutable use. The single use lives in a same-level statement header
/// (uses inside nested control-flow bodies disqualify the candidate up front
/// via `unreachable_mentions`), so the use site is the first same-level
/// statement after the decl that mentions `name`. Any statement before that
/// use that assigns, compound-assigns, increments/decrements, or takes the
/// address of `operand` (possible aliasing) invalidates the code motion.
///
/// When the use cannot be located among the same-level headers (it must then
/// live somewhere the substitution would not reach), be conservative and treat
/// every intervening statement up to the end of the block as a barrier.
fn operand_modified_between_decl_and_use(
    stmts: &[ast::Stmt],
    decl_idx: usize,
    name: &str,
    operand: &str,
) -> bool {
    let use_idx = stmts
        .iter()
        .enumerate()
        .skip(decl_idx + 1)
        .find(|(_, stmt)| stmt_header_mentions_name(stmt, name))
        .map(|(i, _)| i)
        .unwrap_or(stmts.len());
    for stmt in stmts.iter().take(use_idx).skip(decl_idx + 1) {
        if stmt_modifies_name(stmt, operand) {
            return true;
        }
    }
    stmts
        .get(use_idx)
        .and_then(use_stmt_scope)
        .is_some_and(|s| stmt_modifies_name(&s, operand))
}

/// The part of the statement holding a substituted use that can run
/// before the use is evaluated, or before it is evaluated again: a loop
/// re-evaluates its condition after its body and step, so the whole
/// loop; an `if` or `switch` evaluates its expression first, so only the
/// expression; an assignment to a named variable stores after its value
/// is computed, so only the value; any other statement is one expression
/// whose parts are not all sequenced before the use, so all of it.
fn use_stmt_scope(stmt: &ast::Stmt) -> Option<ast::Stmt> {
    match stmt {
        ast::Stmt::If { cond, .. } => Some(ast::Stmt::Expr(cond.clone())),
        ast::Stmt::Switch { expr, .. } => Some(ast::Stmt::Expr(expr.clone())),
        ast::Stmt::Expr(ast::Expr::Assign { target, value } | ast::Expr::CompoundAssign { target, value, .. })
            if matches!(**target, ast::Expr::Ident(_)) =>
        {
            Some(ast::Stmt::Expr((**value).clone()))
        }
        ast::Stmt::Label(_, inner) => use_stmt_scope(inner),
        other => Some(other.clone()),
    }
}

/// Locate the candidate `name`'s single substitutable use within `stmts` and
/// decide whether any statement strictly between its declaration (`decl_idx`)
/// and that use contains a **function call** or a **store through a pointer**
/// (`*p = ...`, `p->m = ...`, `a[i] = ...` with an aliased base, or
/// compound-assign / inc / dec of such an lvalue). Either could write a global,
/// an address-taken (aliasable) object, or memory loaded by the init, so it is
/// an aliasing barrier for those classes of operands. As with
/// `operand_modified_between_decl_and_use`, if the use cannot be located among
/// the same-level headers we conservatively scan to the end of the block.
fn intervening_call_or_aliasing_store(stmts: &[ast::Stmt], decl_idx: usize, name: &str) -> bool {
    let use_idx = stmts
        .iter()
        .enumerate()
        .skip(decl_idx + 1)
        .find(|(_, stmt)| stmt_header_mentions_name(stmt, name))
        .map(|(i, _)| i)
        .unwrap_or(stmts.len());
    for stmt in stmts.iter().take(use_idx).skip(decl_idx + 1) {
        if stmt_contains_call_expr(stmt) || stmt_contains_pointer_store(stmt) {
            return true;
        }
    }
    stmts
        .get(use_idx)
        .and_then(use_stmt_scope)
        .is_some_and(|s| stmt_contains_call_expr(&s) || stmt_contains_pointer_store(&s))
}

/// Whether a statement between the declaration of `name` and its use
/// stores to an object a pointer could point into: one not local to the
/// function, or a local whose address is taken.
fn intervening_store_to_reachable_object(
    stmts: &[ast::Stmt],
    decl_idx: usize,
    name: &str,
    alias: &FuncAliasInfo,
) -> bool {
    let use_idx = stmts
        .iter()
        .enumerate()
        .skip(decl_idx + 1)
        .find(|(_, stmt)| stmt_header_mentions_name(stmt, name))
        .map(|(i, _)| i)
        .unwrap_or(stmts.len());
    let reachable = |s: &ast::Stmt| {
        stmt_assigned_names(s)
            .iter()
            .any(|n| !alias.locals.contains(n.as_str()) || alias.address_taken.contains(n.as_str()))
    };
    stmts.iter().take(use_idx).skip(decl_idx + 1).any(reachable)
        || stmts.get(use_idx).and_then(use_stmt_scope).is_some_and(|s| reachable(&s))
}

/// True if `expr` reads memory through a pointer (`*p`, `p->m`) or an index
/// (`a[i]`) anywhere inside it. Such a load names no single tracked operand, so
/// an intervening call or pointer store could clobber the object it reads.
fn expr_reads_memory(expr: &ast::Expr) -> bool {
    use ast::Expr;
    match expr {
        Expr::Deref(_) | Expr::Arrow(_, _) | Expr::Index(_, _) => true,
        Expr::Unary { operand, .. }
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::AddrOf(operand)
        | Expr::Member(operand, _) => expr_reads_memory(operand),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Comma(lhs, rhs) => expr_reads_memory(lhs) || expr_reads_memory(rhs),
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_reads_memory(cond) || expr_reads_memory(then_expr) || expr_reads_memory(else_expr)
        }
        Expr::Call { args, .. } => args.iter().any(expr_reads_memory),
        Expr::CallIndirect { func_expr, args } => {
            expr_reads_memory(func_expr) || args.iter().any(expr_reads_memory)
        }
        Expr::Sizeof(_) => false,
        Expr::InitList(items) => items.iter().any(expr_reads_memory),
        Expr::DesignatedInit { value, .. } => expr_reads_memory(value),
        Expr::ArrayDesignator { index, value } => {
            expr_reads_memory(index) || expr_reads_memory(value)
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => false,
    }
}

/// True if `stmt` contains a store whose lvalue target is reached through a
/// pointer/index (`*p`, `p->m`, `a[i]`), via assignment, compound assignment,
/// or pre/post increment/decrement, anywhere including nested bodies. Such a
/// store may alias a global, an address-taken object, or memory read by an
/// init, so it is a code-motion barrier for those operand classes.
fn stmt_contains_pointer_store(stmt: &ast::Stmt) -> bool {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
            expr_contains_pointer_store(expr)
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            init.as_ref().is_some_and(expr_contains_pointer_store)
                || vla_dim.as_ref().is_some_and(|vd| vd.exprs().any(expr_contains_pointer_store))
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            expr_contains_pointer_store(cond)
                || then_body.iter().any(stmt_contains_pointer_store)
                || else_body
                    .as_ref()
                    .is_some_and(|body| body.iter().any(stmt_contains_pointer_store))
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            expr_contains_pointer_store(cond) || body.iter().any(stmt_contains_pointer_store)
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref()
                .is_some_and(|stmt| stmt_contains_pointer_store(stmt))
                || cond.as_ref().is_some_and(expr_contains_pointer_store)
                || step.as_ref().is_some_and(expr_contains_pointer_store)
                || body.iter().any(stmt_contains_pointer_store)
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            body.iter().any(stmt_contains_pointer_store)
        }
        Stmt::Label(_, inner) => stmt_contains_pointer_store(inner),
        Stmt::Return(None)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => false,
    }
}

/// True if `expr` performs a store through a pointer/index lvalue anywhere.
fn expr_contains_pointer_store(expr: &ast::Expr) -> bool {
    use ast::Expr;
    // `p->x.y = v` stores through `p` as much as `p->x = v` does.
    let target_is_pointer_lvalue = |target: &ast::Expr| -> bool {
        let mut t = target;
        while let Expr::Member(base, _) = t {
            t = base;
        }
        matches!(t, Expr::Deref(_) | Expr::Arrow(_, _) | Expr::Index(_, _))
    };
    match expr {
        Expr::Assign { target, value } => {
            target_is_pointer_lvalue(target)
                || expr_contains_pointer_store(target)
                || expr_contains_pointer_store(value)
        }
        Expr::CompoundAssign { target, value, .. } => {
            target_is_pointer_lvalue(target)
                || expr_contains_pointer_store(target)
                || expr_contains_pointer_store(value)
        }
        Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand) => {
            target_is_pointer_lvalue(operand) || expr_contains_pointer_store(operand)
        }
        Expr::Unary { operand, .. }
        | Expr::Cast(_, operand)
        | Expr::AddrOf(operand)
        | Expr::Deref(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => expr_contains_pointer_store(operand),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            expr_contains_pointer_store(lhs) || expr_contains_pointer_store(rhs)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_contains_pointer_store(cond)
                || expr_contains_pointer_store(then_expr)
                || expr_contains_pointer_store(else_expr)
        }
        Expr::Call { args, .. } => args.iter().any(expr_contains_pointer_store),
        Expr::CallIndirect { func_expr, args } => {
            expr_contains_pointer_store(func_expr) || args.iter().any(expr_contains_pointer_store)
        }
        Expr::Sizeof(_) => false,
        Expr::InitList(items) => items.iter().any(expr_contains_pointer_store),
        Expr::DesignatedInit { value, .. } => expr_contains_pointer_store(value),
        Expr::ArrayDesignator { index, value } => {
            expr_contains_pointer_store(index) || expr_contains_pointer_store(value)
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => false,
    }
}

/// True if `name` appears anywhere in `stmt` (header expressions and any
/// nested bodies). Used to locate a candidate's single use site.
fn stmt_header_mentions_name(stmt: &ast::Stmt, name: &str) -> bool {
    let mut mentions = std::collections::HashSet::new();
    collect_stmt_all_ident_mentions(stmt, &mut mentions);
    mentions.contains(name)
}

/// True if executing `stmt` could write to (or alias, via address-of) the
/// variable `operand`. Covers assignment, compound assignment, pre/post
/// increment/decrement, and address-taken anywhere inside the statement,
/// including nested control-flow bodies.
fn stmt_modifies_name(stmt: &ast::Stmt, operand: &str) -> bool {
    let mut assigned = Vec::new();
    collect_stmt_assigned_names(stmt, &mut assigned);
    if assigned.iter().any(|n| n == operand) {
        return true;
    }
    let mut uses = HashMap::new();
    let mut assigned_set = std::collections::HashSet::new();
    let mut address_taken = std::collections::HashSet::new();
    collect_same_level_local_facts(stmt, &mut uses, &mut assigned_set, &mut address_taken);
    address_taken.contains(operand)
}

fn resolve_optimizer_typedefs(
    ty: &types::Type,
    typedefs: &HashMap<String, types::Type>,
) -> types::Type {
    use types::Type;
    match ty {
        Type::Typedef(name) => typedefs
            .get(name)
            .map(|target| resolve_optimizer_typedefs(target, typedefs))
            .unwrap_or_else(|| ty.clone()),
        Type::Unsigned(inner) => {
            Type::Unsigned(Box::new(resolve_optimizer_typedefs(inner, typedefs)))
        }
        Type::Pointer(inner) => {
            Type::Pointer(Box::new(resolve_optimizer_typedefs(inner, typedefs)))
        }
        Type::Array(inner, len) => {
            Type::Array(Box::new(resolve_optimizer_typedefs(inner, typedefs)), *len)
        }
        Type::Const(inner) => Type::Const(Box::new(resolve_optimizer_typedefs(inner, typedefs))),
        Type::Restrict(inner) => Type::Restrict(Box::new(resolve_optimizer_typedefs(inner, typedefs))),
        Type::Volatile(inner) => {
            Type::Volatile(Box::new(resolve_optimizer_typedefs(inner, typedefs)))
        }
        Type::Bitfield(inner, width) => Type::Bitfield(
            Box::new(resolve_optimizer_typedefs(inner, typedefs)),
            *width,
        ),
        Type::FunctionPtr {
            return_type,
            params,
            variadic,
            void_list,
        } => Type::FunctionPtr {
            return_type: Box::new(resolve_optimizer_typedefs(return_type, typedefs)),
            params: params
                .iter()
                .map(|param| resolve_optimizer_typedefs(param, typedefs))
                .collect(),
            variadic: *variadic,
            void_list: *void_list,
        },
        Type::Complex(inner) => {
            Type::Complex(Box::new(resolve_optimizer_typedefs(inner, typedefs)))
        }
        Type::Imaginary(inner) => {
            Type::Imaginary(Box::new(resolve_optimizer_typedefs(inner, typedefs)))
        }
        Type::Struct { .. }
        | Type::Union { .. }
        | Type::Void
        | Type::Char { .. }
        | Type::Short
        | Type::Int
        | Type::Long
        | Type::LongLong
        | Type::ULongLong
        | Type::Float
        | Type::Double { .. }
        | Type::Enum { .. }
        | Type::Bool => ty.clone(),
    }
}

fn collect_same_level_local_facts(
    stmt: &ast::Stmt,
    uses: &mut HashMap<String, u32>,
    assigned: &mut std::collections::HashSet<String>,
    address_taken: &mut std::collections::HashSet<String>,
) {
    match stmt {
        ast::Stmt::Return(Some(expr)) | ast::Stmt::Expr(expr) | ast::Stmt::CaseLabel(expr) => {
            count_expr_ident_uses(expr, uses);
            collect_expr_assigned_name_set(expr, assigned);
            collect_address_taken_idents(expr, address_taken);
        }
        ast::Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                count_expr_ident_uses(expr, uses);
                collect_expr_assigned_name_set(expr, assigned);
                collect_address_taken_idents(expr, address_taken);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    count_expr_ident_uses(e, uses);
                    collect_expr_assigned_name_set(e, assigned);
                    collect_address_taken_idents(e, address_taken);
                }
            }
        }
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            count_expr_ident_uses(cond, uses);
            collect_expr_assigned_name_set(cond, assigned);
            collect_address_taken_idents(cond, address_taken);
            for stmt in then_body {
                collect_same_level_local_facts(stmt, uses, assigned, address_taken);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_same_level_local_facts(stmt, uses, assigned, address_taken);
                }
            }
        }
        ast::Stmt::While { cond, body } | ast::Stmt::DoWhile { cond, body } => {
            count_expr_ident_uses(cond, uses);
            collect_expr_assigned_name_set(cond, assigned);
            collect_address_taken_idents(cond, address_taken);
            for stmt in body {
                collect_same_level_local_facts(stmt, uses, assigned, address_taken);
            }
        }
        ast::Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(init) = init {
                collect_same_level_local_facts(init, uses, assigned, address_taken);
            }
            if let Some(expr) = cond {
                count_expr_ident_uses(expr, uses);
                collect_expr_assigned_name_set(expr, assigned);
                collect_address_taken_idents(expr, address_taken);
            }
            if let Some(expr) = step {
                count_expr_ident_uses(expr, uses);
                collect_expr_assigned_name_set(expr, assigned);
                collect_address_taken_idents(expr, address_taken);
            }
            for stmt in body {
                collect_same_level_local_facts(stmt, uses, assigned, address_taken);
            }
        }
        ast::Stmt::Block(body) | ast::Stmt::DeclGroup(body) => {
            for stmt in body {
                collect_same_level_local_facts(stmt, uses, assigned, address_taken);
            }
        }
        ast::Stmt::Switch { expr, body } => {
            count_expr_ident_uses(expr, uses);
            collect_expr_assigned_name_set(expr, assigned);
            collect_address_taken_idents(expr, address_taken);
            for stmt in body {
                collect_same_level_local_facts(stmt, uses, assigned, address_taken);
            }
        }
        ast::Stmt::Label(_, inner) => {
            collect_same_level_local_facts(inner, uses, assigned, address_taken);
        }
        // A VLA typedef's length is evaluated where the typedef is, and
        // `typedef int T[n++];` writes n.
        ast::Stmt::Typedef { vla_dim: Some(vd), .. } => {
            for e in vd.exprs() {
                count_expr_ident_uses(e, uses);
                collect_expr_assigned_name_set(e, assigned);
                collect_address_taken_idents(e, address_taken);
            }
        }
        ast::Stmt::Return(None)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

/// Collect identifiers that appear in positions the header-only
/// single-use substitution does NOT rewrite for a top-level statement:
/// nested control-flow bodies (`if`/loop/`switch` bodies) and the
/// contents of sibling blocks. `substitute_single_use_pure_locals`
/// only rewrites same-level statement *headers* (and recurses through
/// `for`-init / labeled-statement headers), so a local read in any of
/// these positions cannot be substituted there. Removing its
/// initializer after substituting only the reachable uses would orphan
/// such a read, which would then load an uninitialised stack slot.
fn collect_unreachable_mentions(stmt: &ast::Stmt, out: &mut std::collections::HashSet<String>) {
    match stmt {
        // A VLA typedef's bound is evaluated where the typedef is, and the
        // substitution rewrites statement headers only, so it cannot reach
        // this use.  Without disqualifying the name, `int n = 5 + seed;
        // typedef int row_t[n];` had its initializer substituted into the
        // one visible use and the store to `n` dropped, leaving the typedef
        // to size itself from an uninitialised slot.
        ast::Stmt::Typedef {
            vla_dim: Some(dim), ..
        } => {
            let mut m: HashMap<String, u32> = HashMap::new();
            for e in dim.exprs() {
                count_expr_ident_uses(e, &mut m);
            }
            for name in m.into_keys() {
                out.insert(name);
            }
        }
        ast::Stmt::If {
            then_body,
            else_body,
            ..
        } => {
            for stmt in then_body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_stmt_all_ident_mentions(stmt, out);
                }
            }
        }
        ast::Stmt::While { body, .. }
        | ast::Stmt::DoWhile { body, .. }
        | ast::Stmt::Switch { body, .. } => {
            for stmt in body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
        }
        ast::Stmt::For { init, body, .. } => {
            // The for-init header is reachable by substitution, but any
            // unreachable mentions *within* it (e.g. a nested block) are
            // not; recurse so they are still disqualified.
            if let Some(init) = init {
                collect_unreachable_mentions(init, out);
            }
            for stmt in body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
        }
        ast::Stmt::Block(body) | ast::Stmt::DeclGroup(body) => {
            for stmt in body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
        }
        ast::Stmt::Label(_, inner) => collect_unreachable_mentions(inner, out),
        _ => {}
    }
}

/// Insert every identifier mentioned anywhere in `stmt` (reads, write
/// targets, address-of operands, nested statements) into `out`.
fn collect_stmt_all_ident_mentions(stmt: &ast::Stmt, out: &mut std::collections::HashSet<String>) {
    fn mention(expr: &ast::Expr, out: &mut std::collections::HashSet<String>) {
        let mut m: HashMap<String, u32> = HashMap::new();
        count_expr_ident_uses(expr, &mut m);
        for name in m.into_keys() {
            out.insert(name);
        }
    }
    match stmt {
        ast::Stmt::Return(Some(expr)) | ast::Stmt::Expr(expr) | ast::Stmt::CaseLabel(expr) => {
            mention(expr, out);
        }
        ast::Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                mention(expr, out);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    mention(e, out);
                }
            }
        }
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            mention(cond, out);
            for stmt in then_body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_stmt_all_ident_mentions(stmt, out);
                }
            }
        }
        ast::Stmt::While { cond, body } | ast::Stmt::DoWhile { cond, body } => {
            mention(cond, out);
            for stmt in body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
        }
        ast::Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(init) = init {
                collect_stmt_all_ident_mentions(init, out);
            }
            if let Some(expr) = cond {
                mention(expr, out);
            }
            if let Some(expr) = step {
                mention(expr, out);
            }
            for stmt in body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
        }
        ast::Stmt::Block(body) | ast::Stmt::DeclGroup(body) => {
            for stmt in body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
        }
        ast::Stmt::Switch { expr, body } => {
            mention(expr, out);
            for stmt in body {
                collect_stmt_all_ident_mentions(stmt, out);
            }
        }
        ast::Stmt::Label(_, inner) => {
            collect_stmt_all_ident_mentions(inner, out);
        }
        ast::Stmt::Return(None)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

fn substitute_single_use_pure_locals_in_stmt_header(
    stmt: &mut ast::Stmt,
    stmt_idx: usize,
    candidates: &HashMap<String, PureLocalCandidate>,
    substituted: &mut std::collections::HashSet<String>,
) {
    match stmt {
        ast::Stmt::Return(Some(expr)) | ast::Stmt::Expr(expr) | ast::Stmt::CaseLabel(expr) => {
            substitute_single_use_pure_locals_in_expr(expr, stmt_idx, candidates, substituted);
        }
        ast::Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                substitute_single_use_pure_locals_in_expr(expr, stmt_idx, candidates, substituted);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs_mut() {
                    substitute_single_use_pure_locals_in_expr(e, stmt_idx, candidates, substituted);
                }
            }
        }
        ast::Stmt::If { cond, .. } => {
            substitute_single_use_pure_locals_in_expr(cond, stmt_idx, candidates, substituted);
        }
        // A loop's test and step run every pass: a value read from memory
        // once before it stays the one read, not a load each pass, which
        // no later pass takes out of a loop that is not yet a hardware loop
        // (cctest_perf_oct_sections' count, `m = r->m`).
        ast::Stmt::While { cond, .. } | ast::Stmt::DoWhile { cond, .. } => {
            substitute_single_use_pure_locals_in_expr(cond, stmt_idx, &once_read(candidates), substituted);
        }
        ast::Stmt::For {
            init, cond, step, ..
        } => {
            if let Some(init) = init {
                substitute_single_use_pure_locals_in_stmt_header(
                    init,
                    stmt_idx,
                    candidates,
                    substituted,
                );
            }
            let each_pass = once_read(candidates);
            if let Some(expr) = cond {
                substitute_single_use_pure_locals_in_expr(expr, stmt_idx, &each_pass, substituted);
            }
            if let Some(expr) = step {
                substitute_single_use_pure_locals_in_expr(expr, stmt_idx, &each_pass, substituted);
            }
        }
        ast::Stmt::Switch { expr, .. } => {
            substitute_single_use_pure_locals_in_expr(expr, stmt_idx, candidates, substituted);
        }
        ast::Stmt::Label(_, inner) => {
            substitute_single_use_pure_locals_in_stmt_header(
                inner,
                stmt_idx,
                candidates,
                substituted,
            );
        }
        ast::Stmt::Return(None)
        | ast::Stmt::Block(_)
        | ast::Stmt::DeclGroup(_)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

/// The candidates whose initializers read no memory, the ones a loop's
/// test or step may take in place of the local.
fn once_read(candidates: &HashMap<String, PureLocalCandidate>) -> HashMap<String, PureLocalCandidate> {
    candidates.iter().filter(|(_, c)| !expr_reads_memory(&c.init)).map(|(n, c)| (n.clone(), c.clone())).collect()
}

fn substitute_single_use_pure_locals_in_expr(
    expr: &mut ast::Expr,
    stmt_idx: usize,
    candidates: &HashMap<String, PureLocalCandidate>,
    substituted: &mut std::collections::HashSet<String>,
) {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => {
            if let Some(candidate) = candidates.get(name) {
                if candidate.decl_idx < stmt_idx {
                    let name = name.clone();
                    *expr = candidate.init.clone();
                    substituted.insert(name);
                }
            }
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::Cast(_, operand) => {
            substitute_single_use_pure_locals_in_expr(operand, stmt_idx, candidates, substituted);
        }
        // The values inside an address or an lvalue are read: `&b[i][j]`
        // and `a[i]++` read i.  A candidate whose own address is taken, or
        // that is written, is never one.
        Expr::AddrOf(operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
            if !matches!(operand.as_ref(), Expr::Ident(_)) =>
        {
            substitute_single_use_pure_locals_in_expr(operand, stmt_idx, candidates, substituted);
        }
        Expr::AddrOf(_)
        | Expr::PreInc(_)
        | Expr::PreDec(_)
        | Expr::PostInc(_)
        | Expr::PostDec(_)
        | Expr::Sizeof(_) => {}
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            substitute_single_use_pure_locals_in_expr(lhs, stmt_idx, candidates, substituted);
            substitute_single_use_pure_locals_in_expr(rhs, stmt_idx, candidates, substituted);
        }
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            if !matches!(target.as_ref(), Expr::Ident(_)) {
                substitute_single_use_pure_locals_in_expr(target, stmt_idx, candidates, substituted);
            }
            substitute_single_use_pure_locals_in_expr(value, stmt_idx, candidates, substituted);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                substitute_single_use_pure_locals_in_expr(arg, stmt_idx, candidates, substituted);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            substitute_single_use_pure_locals_in_expr(func_expr, stmt_idx, candidates, substituted);
            for arg in args {
                substitute_single_use_pure_locals_in_expr(arg, stmt_idx, candidates, substituted);
            }
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => {
            substitute_single_use_pure_locals_in_expr(base, stmt_idx, candidates, substituted);
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            substitute_single_use_pure_locals_in_expr(cond, stmt_idx, candidates, substituted);
            substitute_single_use_pure_locals_in_expr(then_expr, stmt_idx, candidates, substituted);
            substitute_single_use_pure_locals_in_expr(else_expr, stmt_idx, candidates, substituted);
        }
        Expr::InitList(items) => {
            for item in items {
                substitute_single_use_pure_locals_in_expr(item, stmt_idx, candidates, substituted);
            }
        }
        Expr::DesignatedInit { value, .. } => {
            substitute_single_use_pure_locals_in_expr(value, stmt_idx, candidates, substituted);
        }
        Expr::ArrayDesignator { index, value } => {
            substitute_single_use_pure_locals_in_expr(index, stmt_idx, candidates, substituted);
            substitute_single_use_pure_locals_in_expr(value, stmt_idx, candidates, substituted);
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_) => {}
    }
}

fn count_expr_ident_uses(expr: &ast::Expr, out: &mut HashMap<String, u32>) {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => {
            *out.entry(name.clone()).or_insert(0) += 1;
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => count_expr_ident_uses(operand, out),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            count_expr_ident_uses(lhs, out);
            count_expr_ident_uses(rhs, out);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                count_expr_ident_uses(arg, out);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            count_expr_ident_uses(func_expr, out);
            for arg in args {
                count_expr_ident_uses(arg, out);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            count_expr_ident_uses(cond, out);
            count_expr_ident_uses(then_expr, out);
            count_expr_ident_uses(else_expr, out);
        }
        Expr::Sizeof(arg) => {
            if let ast::SizeofArg::Expr(inner) = arg.as_ref() {
                count_expr_ident_uses(inner, out);
            }
        }
        Expr::InitList(items) => {
            for item in items {
                count_expr_ident_uses(item, out);
            }
        }
        Expr::DesignatedInit { value, .. } => count_expr_ident_uses(value, out),
        Expr::ArrayDesignator { index, value } => {
            count_expr_ident_uses(index, out);
            count_expr_ident_uses(value, out);
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_) => {}
    }
}

fn collect_expr_assigned_name_set(expr: &ast::Expr, out: &mut std::collections::HashSet<String>) {
    for name in {
        let mut names = Vec::new();
        collect_expr_assigned_names(expr, &mut names);
        names
    } {
        out.insert(name);
    }
}

fn collect_address_taken_idents(expr: &ast::Expr, out: &mut std::collections::HashSet<String>) {
    use ast::Expr;
    match expr {
        Expr::AddrOf(inner) => {
            if let Some(name) = address_taken_base_ident(inner) {
                out.insert(name.clone());
            }
            collect_address_taken_idents(inner, out);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => collect_address_taken_idents(operand, out),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            collect_address_taken_idents(lhs, out);
            collect_address_taken_idents(rhs, out);
        }
        // A call by name through a local function pointer reads the
        // pointer: like a taken address, it keeps a pass from dropping or
        // rewriting the stores to it.
        Expr::Call { name, args } => {
            out.insert(name.clone());
            for arg in args {
                collect_address_taken_idents(arg, out);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            collect_address_taken_idents(func_expr, out);
            for arg in args {
                collect_address_taken_idents(arg, out);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_address_taken_idents(cond, out);
            collect_address_taken_idents(then_expr, out);
            collect_address_taken_idents(else_expr, out);
        }
        Expr::Sizeof(arg) => {
            if let ast::SizeofArg::Expr(inner) = arg.as_ref() {
                collect_address_taken_idents(inner, out);
            }
        }
        Expr::InitList(items) => {
            for item in items {
                collect_address_taken_idents(item, out);
            }
        }
        Expr::DesignatedInit { value, .. } => collect_address_taken_idents(value, out),
        Expr::ArrayDesignator { index, value } => {
            collect_address_taken_idents(index, out);
            collect_address_taken_idents(value, out);
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

fn address_taken_base_ident(expr: &ast::Expr) -> Option<&String> {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => Some(name),
        Expr::Member(base, _) | Expr::Index(base, _) => address_taken_base_ident(base),
        _ => None,
    }
}

fn simplify_signed_char_unsigned_range_compares_in_stmts(
    stmts: &mut [ast::Stmt],
    env: &mut UnsignedRangeEnv,
    address_taken: &HashSet<String>,
    function_assigned: &[String],
) {
    for stmt in stmts {
        let stmt_changed = stmt_assigned_names(stmt);
        match stmt {
            ast::Stmt::Return(Some(expr)) | ast::Stmt::Expr(expr) | ast::Stmt::CaseLabel(expr) => {
                simplify_signed_char_unsigned_range_compares_in_full_expr(expr, env);
                clear_changed_unsigned_range_env(env, expr_assigned_names(expr));
            }
            ast::Stmt::VarDecl { init, vla_dim, .. } => {
                if let Some(expr) = init {
                    simplify_signed_char_unsigned_range_compares_in_full_expr(expr, env);
                }
                if let Some(vd) = vla_dim {
                    for e in vd.exprs_mut() {
                        simplify_signed_char_unsigned_range_compares_in_full_expr(e, env);
                    }
                }
                track_var_decl_unsigned_range(stmt, env, address_taken);
            }
            ast::Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                simplify_signed_char_unsigned_range_compares_in_full_expr(cond, env);
                clear_changed_unsigned_range_env(env, expr_assigned_names(cond));
                let mut then_env = env.clone();
                simplify_signed_char_unsigned_range_compares_in_stmts(then_body, &mut then_env, address_taken, function_assigned);
                if let Some(body) = else_body {
                    let mut else_env = env.clone();
                    simplify_signed_char_unsigned_range_compares_in_stmts(body, &mut else_env, address_taken, function_assigned);
                }
                clear_changed_unsigned_range_env(env, stmt_changed);
            }
            ast::Stmt::While { cond, body } | ast::Stmt::DoWhile { cond, body } => {
                // The condition is tested again after every pass of the
                // body, so what the loop assigns is unknown there too, as
                // the `for` arm below already has it.
                clear_changed_unsigned_range_env(env, stmt_changed.clone());
                simplify_signed_char_unsigned_range_compares_in_full_expr(cond, env);
                clear_changed_unsigned_range_env(env, expr_assigned_names(cond));
                let mut body_env = env.clone();
                simplify_signed_char_unsigned_range_compares_in_stmts(body, &mut body_env, address_taken, function_assigned);
                clear_changed_unsigned_range_env(env, stmt_changed);
            }
            ast::Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                if let Some(init) = init {
                    simplify_signed_char_unsigned_range_compares_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        env,
                        address_taken,
                        function_assigned,
                    );
                }
                clear_changed_unsigned_range_env(env, stmt_changed.clone());
                if let Some(expr) = cond {
                    simplify_signed_char_unsigned_range_compares_in_full_expr(expr, env);
                    clear_changed_unsigned_range_env(env, expr_assigned_names(expr));
                }
                let mut body_env = env.clone();
                if let Some(expr) = step {
                    simplify_signed_char_unsigned_range_compares_in_full_expr(expr, &body_env);
                }
                simplify_signed_char_unsigned_range_compares_in_stmts(body, &mut body_env, address_taken, function_assigned);
                clear_changed_unsigned_range_env(env, stmt_changed);
            }
            // What the block assigns is not what was known before it.
            ast::Stmt::Block(body) | ast::Stmt::DeclGroup(body) => {
                let mut block_env = env.clone();
                simplify_signed_char_unsigned_range_compares_in_stmts(body, &mut block_env, address_taken, function_assigned);
                clear_changed_unsigned_range_env(env, stmt_changed);
            }
            ast::Stmt::Switch { expr, body } => {
                simplify_signed_char_unsigned_range_compares_in_full_expr(expr, env);
                clear_changed_unsigned_range_env(env, expr_assigned_names(expr));
                let mut body_env = env.clone();
                simplify_signed_char_unsigned_range_compares_in_stmts(body, &mut body_env, address_taken, function_assigned);
                clear_changed_unsigned_range_env(env, stmt_changed);
            }
            // A goto may reach the label from after any assignment.
            ast::Stmt::Label(_, inner) => {
                clear_changed_unsigned_range_env(env, function_assigned.to_vec());
                simplify_signed_char_unsigned_range_compares_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    env,
                    address_taken,
                    function_assigned,
                );
            }
            ast::Stmt::Return(None)
            | ast::Stmt::DefaultLabel
            | ast::Stmt::Break
            | ast::Stmt::Continue
            | ast::Stmt::Goto(_)
            | ast::Stmt::EnumDecl(_)
            | ast::Stmt::Typedef { .. } => {}
        }
    }
}

/// The pass over one full expression, knowing nothing of what it
/// assigns: `(c = 7, c == 7)` compares the 7, not what `c` was declared
/// with.
fn simplify_signed_char_unsigned_range_compares_in_full_expr(expr: &mut ast::Expr, env: &UnsignedRangeEnv) {
    let mut env = env.clone();
    clear_changed_unsigned_range_env(&mut env, expr_assigned_names(expr));
    simplify_signed_char_unsigned_range_compares_in_expr(expr, &env);
}

fn simplify_signed_char_unsigned_range_compares_in_expr(
    expr: &mut ast::Expr,
    env: &UnsignedRangeEnv,
) {
    use ast::Expr;
    match expr {
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => {
            simplify_signed_char_unsigned_range_compares_in_expr(operand, env);
        }
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            simplify_signed_char_unsigned_range_compares_in_expr(lhs, env);
            simplify_signed_char_unsigned_range_compares_in_expr(rhs, env);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                simplify_signed_char_unsigned_range_compares_in_expr(arg, env);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            simplify_signed_char_unsigned_range_compares_in_expr(func_expr, env);
            for arg in args {
                simplify_signed_char_unsigned_range_compares_in_expr(arg, env);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            simplify_signed_char_unsigned_range_compares_in_expr(cond, env);
            simplify_signed_char_unsigned_range_compares_in_expr(then_expr, env);
            simplify_signed_char_unsigned_range_compares_in_expr(else_expr, env);
        }
        Expr::InitList(items) => {
            for item in items {
                simplify_signed_char_unsigned_range_compares_in_expr(item, env);
            }
        }
        Expr::DesignatedInit { value, .. } => {
            simplify_signed_char_unsigned_range_compares_in_expr(value, env);
        }
        Expr::ArrayDesignator { index, value } => {
            simplify_signed_char_unsigned_range_compares_in_expr(index, env);
            simplify_signed_char_unsigned_range_compares_in_expr(value, env);
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }

    let Expr::Binary { op, lhs, rhs } = expr else {
        return;
    };
    if let Some(value) = eval_unsigned_range_compare(*op, lhs, rhs, env) {
        *expr = ast::Expr::IntLit(i64::from(value), crate::token::IntSuffix::None);
        return;
    }
    if *op != ast::BinaryOp::Gt {
        return;
    }
    let Some(char_operand) = signed_char_cast_operand(lhs) else {
        return;
    };
    if !expr_side_effect_free(char_operand) || !expr_side_effect_free(rhs) {
        return;
    }
    let Some((min, max)) = unsigned_integer_range(rhs) else {
        return;
    };
    if min < 0x7f || max > 0xff || !expr_has_unsigned_integer_suffix(rhs) {
        return;
    }
    let sign_source = signed_char_sign_source(char_operand).clone();

    *expr = ast::Expr::Binary {
        op: ast::BinaryOp::Ne,
        lhs: Box::new(ast::Expr::Binary {
            op: ast::BinaryOp::BitAnd,
            lhs: Box::new(sign_source),
            rhs: Box::new(ast::Expr::IntLit(0x80, crate::token::IntSuffix::U)),
        }),
        rhs: Box::new(ast::Expr::IntLit(0, crate::token::IntSuffix::U)),
    };
}

fn signed_char_sign_source(expr: &ast::Expr) -> &ast::Expr {
    let ast::Expr::Binary {
        op: ast::BinaryOp::BitAnd,
        lhs,
        rhs,
    } = expr
    else {
        return expr;
    };
    if exact_unsigned_value(rhs).is_some_and(|mask| (mask & 0x80) != 0) {
        lhs
    } else if exact_unsigned_value(lhs).is_some_and(|mask| (mask & 0x80) != 0) {
        rhs
    } else {
        expr
    }
}

fn signed_char_cast_operand(expr: &ast::Expr) -> Option<&ast::Expr> {
    let ast::Expr::Cast(ty, operand) = expr else {
        return None;
    };
    matches!(ty.unqualified(), crate::types::Type::Char { .. }).then_some(operand.as_ref())
}

fn track_var_decl_unsigned_range(
    stmt: &ast::Stmt,
    env: &mut UnsignedRangeEnv,
    address_taken: &HashSet<String>,
) {
    let ast::Stmt::VarDecl {
        name,
        init: Some(init),
        is_static,
        ..
    } = stmt
    else {
        return;
    };
    // A store through a pointer names the pointer, not its pointee, so
    // nothing here would clear this range once the address escapes.
    if *is_static || address_taken.contains(name) {
        env.remove(name);
        return;
    }
    if let Some(range) = unsigned_integer_range_with_env(init, env) {
        env.insert(name.clone(), range);
    } else {
        env.remove(name);
    }
}

fn clear_changed_unsigned_range_env(env: &mut UnsignedRangeEnv, changed: Vec<String>) {
    for name in changed {
        env.remove(&name);
    }
}

fn expr_assigned_names(expr: &ast::Expr) -> Vec<String> {
    let mut names = Vec::new();
    collect_expr_assigned_names(expr, &mut names);
    names
}

fn unsigned_integer_range(expr: &ast::Expr) -> Option<(u64, u64)> {
    unsigned_integer_range_with_env(expr, &UnsignedRangeEnv::new())
}

fn unsigned_integer_range_with_env(expr: &ast::Expr, env: &UnsignedRangeEnv) -> Option<(u64, u64)> {
    use ast::Expr;
    match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) if *v >= 0 => Some((*v as u64, *v as u64)),
        Expr::Ident(name) => env.get(name).copied(),
        // A cast to a signed type reinterprets the bits: `(signed char)0x80`
        // is -128, not 128, and carrying the operand's unsigned range past
        // the cast claims a non-negative value the expression does not have.
        // Only a cast that keeps every value of that range is transparent.
        Expr::Cast(ty, inner) => {
            let (min, max) = unsigned_integer_range_with_env(inner, env)?;
            cast_preserves_unsigned_range(ty, max).then_some((min, max))
        }
        Expr::Ternary {
            then_expr,
            else_expr,
            ..
        } => {
            let (t_min, t_max) = unsigned_integer_range_with_env(then_expr, env)?;
            let (e_min, e_max) = unsigned_integer_range_with_env(else_expr, env)?;
            Some((t_min.min(e_min), t_max.max(e_max)))
        }
        Expr::Binary {
            op: ast::BinaryOp::BitAnd,
            lhs,
            rhs,
        } => bitand_unsigned_range(lhs, rhs, env),
        _ => None,
    }
}

/// True when a cast to `ty` leaves every value in `0..=max` unchanged, so a
/// range established for the operand still describes the result.  Anything
/// this cannot size -- a typedef, an enum, a non-integer -- answers false.
fn cast_preserves_unsigned_range(ty: &types::Type, max: u64) -> bool {
    let bare = ty.unqualified();
    if !bare.is_integer() || matches!(bare, types::Type::Typedef(_) | types::Type::Enum { .. }) {
        return false;
    }
    let bits = u32::from(bare.size_bytes()) * 8;
    let value_bits = if bare.is_unsigned() { bits } else { bits.saturating_sub(1) };
    value_bits >= 64 || max < (1u64 << value_bits)
}

fn bitand_unsigned_range(
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    env: &UnsignedRangeEnv,
) -> Option<(u64, u64)> {
    if let Some(mask) = exact_unsigned_value_with_env(rhs, env) {
        if is_low_bits_mask(mask) && expr_has_unsigned_integer_suffix(rhs) {
            if let Some(lhs_range) = unsigned_integer_range_with_env(lhs, env) {
                if lhs_range.1 <= mask {
                    return Some(lhs_range);
                }
            }
            return Some((0, mask));
        }
    }
    if let Some(mask) = exact_unsigned_value_with_env(lhs, env) {
        if is_low_bits_mask(mask) && expr_has_unsigned_integer_suffix(lhs) {
            if let Some(rhs_range) = unsigned_integer_range_with_env(rhs, env) {
                if rhs_range.1 <= mask {
                    return Some(rhs_range);
                }
            }
            return Some((0, mask));
        }
    }

    let lhs_range = unsigned_integer_range_with_env(lhs, env)?;
    let rhs_range = unsigned_integer_range_with_env(rhs, env)?;
    if let Some(mask) = exact_unsigned_value_with_env(rhs, env) {
        if is_low_bits_mask(mask) && lhs_range.1 <= mask {
            return Some(lhs_range);
        }
    }
    if let Some(mask) = exact_unsigned_value_with_env(lhs, env) {
        if is_low_bits_mask(mask) && rhs_range.1 <= mask {
            return Some(rhs_range);
        }
    }
    Some((0, lhs_range.1.min(rhs_range.1)))
}

fn eval_unsigned_range_compare(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    env: &UnsignedRangeEnv,
) -> Option<bool> {
    use ast::BinaryOp;
    if !matches!(
        op,
        BinaryOp::Eq | BinaryOp::Ne | BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge
    ) || !expr_has_unsigned_integer_suffix(lhs) && !expr_has_unsigned_integer_suffix(rhs)
        || !expr_side_effect_free(lhs)
        || !expr_side_effect_free(rhs)
    {
        return None;
    }

    let (l_min, l_max) = unsigned_integer_range_with_env(lhs, env)?;
    let (r_min, r_max) = unsigned_integer_range_with_env(rhs, env)?;
    match op {
        BinaryOp::Eq if l_min == l_max && r_min == r_max && l_min == r_min => Some(true),
        BinaryOp::Eq if l_max < r_min || r_max < l_min => Some(false),
        BinaryOp::Ne if l_max < r_min || r_max < l_min => Some(true),
        BinaryOp::Ne if l_min == l_max && r_min == r_max && l_min == r_min => Some(false),
        BinaryOp::Lt if l_max < r_min => Some(true),
        BinaryOp::Lt if l_min >= r_max => Some(false),
        BinaryOp::Gt if l_min > r_max => Some(true),
        BinaryOp::Gt if l_max <= r_min => Some(false),
        BinaryOp::Le if l_max <= r_min => Some(true),
        BinaryOp::Le if l_min > r_max => Some(false),
        BinaryOp::Ge if l_min >= r_max => Some(true),
        BinaryOp::Ge if l_max < r_min => Some(false),
        _ => None,
    }
}

fn exact_unsigned_value(expr: &ast::Expr) -> Option<u64> {
    exact_unsigned_value_with_env(expr, &UnsignedRangeEnv::new())
}

fn exact_unsigned_value_with_env(expr: &ast::Expr, env: &UnsignedRangeEnv) -> Option<u64> {
    let (min, max) = unsigned_integer_range_with_env(expr, env)?;
    (min == max).then_some(min)
}

fn is_low_bits_mask(v: u64) -> bool {
    v != 0 && (v & (v + 1)) == 0
}

fn expr_has_unsigned_integer_suffix(expr: &ast::Expr) -> bool {
    use ast::Expr;
    match expr {
        Expr::IntLit(_, suffix) => matches!(
            suffix,
            crate::token::IntSuffix::U | crate::token::IntSuffix::UL | crate::token::IntSuffix::Ull
        ),
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => expr_has_unsigned_integer_suffix(operand),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            expr_has_unsigned_integer_suffix(lhs) || expr_has_unsigned_integer_suffix(rhs)
        }
        Expr::Call { args, .. } => args.iter().any(expr_has_unsigned_integer_suffix),
        Expr::CallIndirect { func_expr, args } => {
            expr_has_unsigned_integer_suffix(func_expr)
                || args.iter().any(expr_has_unsigned_integer_suffix)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_has_unsigned_integer_suffix(cond)
                || expr_has_unsigned_integer_suffix(then_expr)
                || expr_has_unsigned_integer_suffix(else_expr)
        }
        Expr::InitList(items) => items.iter().any(expr_has_unsigned_integer_suffix),
        Expr::DesignatedInit { value, .. } => expr_has_unsigned_integer_suffix(value),
        Expr::ArrayDesignator { index, value } => {
            expr_has_unsigned_integer_suffix(index) || expr_has_unsigned_integer_suffix(value)
        }
        Expr::Sizeof(_)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => false,
    }
}

fn simplify_absorbed_boolean(expr: &mut ast::Expr) {
    let ast::Expr::Binary {
        op: ast::BinaryOp::LogOr,
        lhs,
        rhs,
    } = expr
    else {
        return;
    };
    if let ast::Expr::Binary {
        op: ast::BinaryOp::LogAnd,
        lhs: and_lhs,
        ..
    } = rhs.as_ref()
    {
        if lhs.as_ref() == and_lhs.as_ref()
            && expr_is_boolean_value(lhs)
            && expr_side_effect_free(lhs)
        {
            *expr = (**lhs).clone();
        }
    }
}

fn expr_is_boolean_value(expr: &ast::Expr) -> bool {
    matches!(
        expr,
        ast::Expr::Binary {
            op: ast::BinaryOp::Eq
                | ast::BinaryOp::Ne
                | ast::BinaryOp::Lt
                | ast::BinaryOp::Gt
                | ast::BinaryOp::Le
                | ast::BinaryOp::Ge
                | ast::BinaryOp::LogAnd
                | ast::BinaryOp::LogOr,
            ..
        } | ast::Expr::Unary {
            op: ast::UnaryOp::LogNot,
            ..
        } | ast::Expr::IntLit(0 | 1, _)
            | ast::Expr::CharLit(0 | 1)
    )
}

fn expr_is_boolean_local_value(expr: &ast::Expr) -> bool {
    matches!(
        expr,
        ast::Expr::Binary {
            op: ast::BinaryOp::Eq
                | ast::BinaryOp::Ne
                | ast::BinaryOp::Lt
                | ast::BinaryOp::Gt
                | ast::BinaryOp::Le
                | ast::BinaryOp::Ge
                | ast::BinaryOp::LogAnd
                | ast::BinaryOp::LogOr,
            ..
        } | ast::Expr::Unary {
            op: ast::UnaryOp::LogNot,
            ..
        }
    )
}

fn expr_is_boolean_local_value_for_decl(expr: &ast::Expr, ty: &crate::types::Type) -> bool {
    expr_is_boolean_local_value(expr)
        || (matches!(ty, crate::types::Type::Bool)
            && matches!(
                expr,
                ast::Expr::IntLit(0 | 1, _) | ast::Expr::CharLit(0 | 1)
            ))
}

fn stmt_assigned_names(stmt: &ast::Stmt) -> Vec<String> {
    let mut out = Vec::new();
    collect_stmt_assigned_names(stmt, &mut out);
    out
}

fn stmt_address_taken_names(stmt: &ast::Stmt) -> Vec<String> {
    let mut out = std::collections::HashSet::new();
    collect_stmt_address_taken_names(stmt, &mut out);
    out.into_iter().collect()
}

fn collect_stmt_address_taken_names(stmt: &ast::Stmt, out: &mut std::collections::HashSet<String>) {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
            collect_address_taken_idents(expr, out);
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                collect_address_taken_idents(expr, out);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    collect_address_taken_idents(e, out);
                }
            }
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            collect_address_taken_idents(cond, out);
            for stmt in then_body {
                collect_stmt_address_taken_names(stmt, out);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_stmt_address_taken_names(stmt, out);
                }
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            collect_address_taken_idents(cond, out);
            for stmt in body {
                collect_stmt_address_taken_names(stmt, out);
            }
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(stmt) = init {
                collect_stmt_address_taken_names(stmt, out);
            }
            if let Some(expr) = cond {
                collect_address_taken_idents(expr, out);
            }
            if let Some(expr) = step {
                collect_address_taken_idents(expr, out);
            }
            for stmt in body {
                collect_stmt_address_taken_names(stmt, out);
            }
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            for stmt in body {
                collect_stmt_address_taken_names(stmt, out);
            }
        }
        Stmt::Label(_, inner) => collect_stmt_address_taken_names(inner, out),
        Stmt::Return(None)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => {}
    }
}

fn collect_stmt_assigned_names(stmt: &ast::Stmt, out: &mut Vec<String>) {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
            collect_expr_assigned_names(expr, out);
        }
        // An array length is evaluated where it is declared (C99
        // 6.7.5.2p4), and may write: `int a[n++ * m];`.
        Stmt::VarDecl { name, init, vla_dim, .. } => {
            out.push(name.clone());
            if let Some(expr) = init {
                collect_expr_assigned_names(expr, out);
            }
            for expr in vla_dim.iter().flat_map(|v| v.exprs()) {
                collect_expr_assigned_names(expr, out);
            }
        }
        Stmt::Typedef { vla_dim: Some(v), .. } => {
            for expr in v.exprs() {
                collect_expr_assigned_names(expr, out);
            }
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            collect_expr_assigned_names(cond, out);
            for stmt in then_body {
                collect_stmt_assigned_names(stmt, out);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_stmt_assigned_names(stmt, out);
                }
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            collect_expr_assigned_names(cond, out);
            for stmt in body {
                collect_stmt_assigned_names(stmt, out);
            }
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(stmt) = init {
                collect_stmt_assigned_names(stmt, out);
            }
            if let Some(expr) = cond {
                collect_expr_assigned_names(expr, out);
            }
            if let Some(expr) = step {
                collect_expr_assigned_names(expr, out);
            }
            for stmt in body {
                collect_stmt_assigned_names(stmt, out);
            }
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
            for stmt in body {
                collect_stmt_assigned_names(stmt, out);
            }
        }
        Stmt::Label(_, inner) => collect_stmt_assigned_names(inner, out),
        Stmt::Return(None)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => {}
    }
}

fn collect_expr_assigned_names(expr: &ast::Expr, out: &mut Vec<String>) {
    use ast::Expr;
    match expr {
        Expr::Assign { target, value } => {
            collect_lvalue_names(target, out);
            collect_expr_assigned_names(value, out);
        }
        Expr::CompoundAssign { target, value, .. } => {
            collect_lvalue_names(target, out);
            collect_expr_assigned_names(value, out);
        }
        Expr::PreInc(target)
        | Expr::PreDec(target)
        | Expr::PostInc(target)
        | Expr::PostDec(target) => {
            collect_lvalue_names(target, out);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => collect_expr_assigned_names(operand, out),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            collect_expr_assigned_names(lhs, out);
            collect_expr_assigned_names(rhs, out);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                collect_expr_assigned_names(arg, out);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            collect_expr_assigned_names(func_expr, out);
            for arg in args {
                collect_expr_assigned_names(arg, out);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_expr_assigned_names(cond, out);
            collect_expr_assigned_names(then_expr, out);
            collect_expr_assigned_names(else_expr, out);
        }
        Expr::InitList(items) => {
            for item in items {
                collect_expr_assigned_names(item, out);
            }
        }
        Expr::DesignatedInit { value, .. } => collect_expr_assigned_names(value, out),
        Expr::ArrayDesignator { index, value } => {
            collect_expr_assigned_names(index, out);
            collect_expr_assigned_names(value, out);
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
    }
}

fn collect_lvalue_names(expr: &ast::Expr, out: &mut Vec<String>) {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => out.push(name.clone()),
        Expr::Member(base, _) | Expr::Arrow(base, _) | Expr::Deref(base) => {
            collect_lvalue_names(base, out);
        }
        Expr::Index(base, index) => {
            collect_lvalue_names(base, out);
            collect_expr_assigned_names(index, out);
        }
        _ => collect_expr_assigned_names(expr, out),
    }
}

fn prune_unused_side_effect_free_local_inits(unit: &mut ast::TranslationUnit) {
    for f in &mut unit.functions {
        let mut used = HashMap::new();
        prune_unused_side_effect_free_local_inits_in_stmts(&mut f.body, &mut used);
    }
}

fn prune_unused_side_effect_free_local_inits_in_stmts(
    stmts: &mut [ast::Stmt],
    used_after: &mut HashMap<String, ()>,
) {
    for stmt in stmts.iter_mut().rev() {
        use ast::Stmt;
        match stmt {
            Stmt::VarDecl { name, init, ty, .. } => {
                if !used_after.contains_key(name)
                    && init
                        .as_ref()
                        .is_some_and(|expr| expr_is_prunable_unused_local_init(expr, ty))
                    && init.as_ref().is_some_and(expr_side_effect_free)
                {
                    *init = None;
                } else if let Some(expr) = init {
                    collect_expr_ident_uses(expr, used_after);
                }
                used_after.remove(name);
            }
            Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
                collect_expr_ident_uses(expr, used_after);
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                let mut then_used = used_after.clone();
                prune_unused_side_effect_free_local_inits_in_stmts(then_body, &mut then_used);
                let mut else_used = used_after.clone();
                if let Some(body) = else_body {
                    prune_unused_side_effect_free_local_inits_in_stmts(body, &mut else_used);
                }
                used_after.extend(then_used);
                used_after.extend(else_used);
                collect_expr_ident_uses(cond, used_after);
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
                let mut body_used = HashMap::new();
                prune_unused_side_effect_free_local_inits_in_stmts(body, &mut body_used);
                collect_expr_ident_uses(cond, used_after);
                for stmt in body {
                    collect_stmt_ident_uses(stmt, used_after);
                }
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                let mut body_used = HashMap::new();
                if let Some(step) = step.as_ref() {
                    collect_expr_ident_uses(step, &mut body_used);
                }
                prune_unused_side_effect_free_local_inits_in_stmts(body, &mut body_used);
                if let Some(cond) = cond {
                    collect_expr_ident_uses(cond, used_after);
                }
                if let Some(step) = step {
                    collect_expr_ident_uses(step, used_after);
                }
                for stmt in body {
                    collect_stmt_ident_uses(stmt, used_after);
                }
                if let Some(init) = init {
                    prune_unused_side_effect_free_local_inits_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        used_after,
                    );
                }
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) => {
                let mut block_used = used_after.clone();
                prune_unused_side_effect_free_local_inits_in_stmts(body, &mut block_used);
                used_after.extend(block_used);
            }
            Stmt::Switch { expr, body } => {
                prune_unused_side_effect_free_local_inits_in_stmts(body, used_after);
                collect_expr_ident_uses(expr, used_after);
            }
            Stmt::Label(_, inner) => {
                prune_unused_side_effect_free_local_inits_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    used_after,
                );
            }
            Stmt::Return(None)
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. } => {}
        }
    }
}

fn collect_expr_ident_uses(expr: &ast::Expr, out: &mut HashMap<String, ()>) {
    use ast::Expr;
    match expr {
        Expr::Ident(name) => {
            out.insert(name.clone(), ());
        }
        Expr::Assign { target, value } => {
            // Assigning *through* an lvalue reads whatever addresses it:
            // `d[i] = x` reads `d`.  Only a bare name is a pure definition,
            // so everything else counts as a use -- otherwise a pointer
            // whose only appearance is on the left looks dead, and dropping
            // its initializer takes the address-taken mark off the object
            // it aliases.
            if !matches!(target.as_ref(), Expr::Ident(_)) {
                collect_expr_ident_uses(target, out);
            }
            collect_expr_ident_uses(value, out);
        }
        Expr::CompoundAssign { target, value, .. } => {
            collect_expr_ident_uses(target, out);
            collect_expr_ident_uses(value, out);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::Cast(_, operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => collect_expr_ident_uses(operand, out),
        Expr::AddrOf(operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand) => collect_expr_ident_uses(operand, out),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => {
            collect_expr_ident_uses(lhs, out);
            collect_expr_ident_uses(rhs, out);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                collect_expr_ident_uses(arg, out);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            collect_expr_ident_uses(func_expr, out);
            for arg in args {
                collect_expr_ident_uses(arg, out);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_expr_ident_uses(cond, out);
            collect_expr_ident_uses(then_expr, out);
            collect_expr_ident_uses(else_expr, out);
        }
        Expr::InitList(items) => {
            for item in items {
                collect_expr_ident_uses(item, out);
            }
        }
        Expr::DesignatedInit { value, .. } => collect_expr_ident_uses(value, out),
        Expr::ArrayDesignator { index, value } => {
            collect_expr_ident_uses(index, out);
            collect_expr_ident_uses(value, out);
        }
        Expr::Sizeof(_)
        | Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_) => {}
    }
}

fn collect_stmt_ident_uses(stmt: &ast::Stmt, out: &mut HashMap<String, ()>) {
    use ast::Stmt;
    match stmt {
        Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
            collect_expr_ident_uses(expr, out);
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                collect_expr_ident_uses(expr, out);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    collect_expr_ident_uses(e, out);
                }
            }
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            collect_expr_ident_uses(cond, out);
            for stmt in then_body {
                collect_stmt_ident_uses(stmt, out);
            }
            if let Some(body) = else_body {
                for stmt in body {
                    collect_stmt_ident_uses(stmt, out);
                }
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            collect_expr_ident_uses(cond, out);
            for stmt in body {
                collect_stmt_ident_uses(stmt, out);
            }
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(stmt) = init {
                collect_stmt_ident_uses(stmt, out);
            }
            if let Some(expr) = cond {
                collect_expr_ident_uses(expr, out);
            }
            if let Some(expr) = step {
                collect_expr_ident_uses(expr, out);
            }
            for stmt in body {
                collect_stmt_ident_uses(stmt, out);
            }
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) => {
            for stmt in body {
                collect_stmt_ident_uses(stmt, out);
            }
        }
        Stmt::Switch { expr, body } => {
            collect_expr_ident_uses(expr, out);
            for stmt in body {
                collect_stmt_ident_uses(stmt, out);
            }
        }
        Stmt::Label(_, inner) => collect_stmt_ident_uses(inner, out),
        Stmt::Return(None)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => {}
    }
}

fn fold_const_stdlib_int_call(expr: &ast::Expr, tu_functions: &HashSet<String>) -> Option<i64> {
    if let ast::Expr::Call { name, .. } = expr {
        if tu_functions.contains(name) {
            return None;
        }
    }
    let ast::Expr::Call { name, args } = expr else {
        return None;
    };
    match name.as_str() {
        "atoi" | "atol" | "atoll" => {
            let [ast::Expr::StringLit(s)] = args.as_slice() else {
                return None;
            };
            Some(eval_atoi_literal(s))
        }
        "strtol" | "strtoll" | "strtoul" | "strtoull" => {
            let [ast::Expr::StringLit(s), endptr, base] = args.as_slice() else {
                return None;
            };
            if eval_const_int_expr(endptr)? != 0 {
                return None;
            }
            eval_strto_literal(s, eval_const_int_expr(base)?)
        }
        "abs" | "labs" | "llabs" => {
            let [arg] = args.as_slice() else {
                return None;
            };
            let value = eval_const_int_expr(arg)?;
            Some(if value == i64::MIN {
                value
            } else {
                value.abs()
            })
        }
        "memcmp" => {
            let [ast::Expr::StringLit(lhs), ast::Expr::StringLit(rhs), len] = args.as_slice()
            else {
                return None;
            };
            eval_memcmp_literal(lhs, rhs, eval_const_int_expr(len)?)
        }
        "strcmp" => {
            let [ast::Expr::StringLit(lhs), ast::Expr::StringLit(rhs)] = args.as_slice() else {
                return None;
            };
            Some(eval_strcmp_literal(lhs, rhs))
        }
        "strncmp" => {
            let [ast::Expr::StringLit(lhs), ast::Expr::StringLit(rhs), len] = args.as_slice()
            else {
                return None;
            };
            eval_strncmp_literal(lhs, rhs, eval_const_int_expr(len)?)
        }
        "strcspn" => {
            let [ast::Expr::StringLit(s), ast::Expr::StringLit(reject)] = args.as_slice() else {
                return None;
            };
            Some(eval_strcspn_literal(s, reject) as i64)
        }
        "strspn" => {
            let [ast::Expr::StringLit(s), ast::Expr::StringLit(accept)] = args.as_slice() else {
                return None;
            };
            Some(eval_strspn_literal(s, accept) as i64)
        }
        "strlen" => {
            let [ast::Expr::StringLit(s)] = args.as_slice() else {
                return None;
            };
            Some(literal_c_string(s).len() as i64)
        }
        _ => None,
    }
}

fn fold_const_memchr_literal_null_compare(expr: &ast::Expr) -> Option<i64> {
    let ast::Expr::Binary { op, lhs, rhs } = expr else {
        return None;
    };
    if !matches!(op, ast::BinaryOp::Eq | ast::BinaryOp::Ne) {
        return None;
    }
    let (found, null_side) = if let Some(found) = eval_memchr_literal_found(lhs) {
        (found, rhs.as_ref())
    } else if let Some(found) = eval_memchr_literal_found(rhs) {
        (found, lhs.as_ref())
    } else {
        return None;
    };
    if !expr_is_null_pointer_constant(null_side) {
        return None;
    }
    Some(i64::from(match op {
        ast::BinaryOp::Eq => !found,
        ast::BinaryOp::Ne => found,
        _ => unreachable!(),
    }))
}

fn expr_is_null_pointer_constant(expr: &ast::Expr) -> bool {
    if eval_const_int_expr(expr) == Some(0) {
        return true;
    }
    match expr {
        ast::Expr::Cast(ty, inner) if matches!(ty.unqualified(), types::Type::Pointer(_)) => {
            eval_const_int_expr(inner) == Some(0)
        }
        _ => false,
    }
}

fn fold_const_string_literal_index(expr: &ast::Expr) -> Option<i64> {
    let (base, index) = match expr {
        ast::Expr::Index(base, index) => (base.as_ref(), index.as_ref()),
        ast::Expr::Deref(inner) => {
            let ast::Expr::Binary {
                op: ast::BinaryOp::Add,
                lhs,
                rhs,
            } = inner.as_ref()
            else {
                return None;
            };
            if matches!(lhs.as_ref(), ast::Expr::StringLit(_)) {
                (lhs.as_ref(), rhs.as_ref())
            } else {
                (rhs.as_ref(), lhs.as_ref())
            }
        }
        _ => return None,
    };
    let ast::Expr::StringLit(s) = base else {
        return None;
    };
    let index = usize::try_from(eval_const_int_expr(index)?).ok()?;
    let bytes = crate::lex::literal_bytes(s);
    let byte = match bytes.get(index).copied() {
        Some(byte) => byte,
        None if index == bytes.len() => 0,
        None => return None,
    };
    Some(sign_extend(i64::from(byte), 8))
}

fn eval_memchr_literal_found(expr: &ast::Expr) -> Option<bool> {
    let ast::Expr::Call { name, args } = expr else {
        return None;
    };
    if name != "memchr" {
        return None;
    }
    let [ast::Expr::StringLit(s), needle, len] = args.as_slice() else {
        return None;
    };
    let needle = eval_const_int_expr(needle)? as u8;
    let len = usize::try_from(eval_const_int_expr(len)?).ok()?;
    let bytes: Vec<u8> = crate::lex::literal_bytes(s).into_iter().chain(std::iter::once(0)).collect();
    if len > bytes.len() {
        return None;
    }
    Some(bytes[..len].contains(&needle))
}

fn eval_atoi_literal(s: &str) -> i64 {
    eval_strto_literal(s, 10).unwrap_or(0)
}

fn eval_strto_literal(s: &str, mut base: i64) -> Option<i64> {
    let bytes = s.as_bytes();
    let mut idx = 0usize;
    while idx < bytes.len() && matches!(bytes[idx], b' ' | b'\t' | b'\n' | b'\r' | 0x0c | 0x0b) {
        idx += 1;
    }
    let mut sign = 1i64;
    if idx < bytes.len() {
        if bytes[idx] == b'-' {
            sign = -1;
            idx += 1;
        } else if bytes[idx] == b'+' {
            idx += 1;
        }
    }
    if base == 0 {
        if idx < bytes.len() && bytes[idx] == b'0' {
            idx += 1;
            if idx < bytes.len() && matches!(bytes[idx], b'x' | b'X') {
                idx += 1;
                base = 16;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if base == 16
        && idx + 1 < bytes.len()
        && bytes[idx] == b'0'
        && matches!(bytes[idx + 1], b'x' | b'X')
    {
        idx += 2;
    }
    if !(2..=36).contains(&base) {
        return None;
    }
    let mut value = 0i64;
    let mut any = false;
    while idx < bytes.len() {
        let digit = match bytes[idx] {
            b'0'..=b'9' => (bytes[idx] - b'0') as i64,
            b'a'..=b'z' => (bytes[idx] - b'a') as i64 + 10,
            b'A'..=b'Z' => (bytes[idx] - b'A') as i64 + 10,
            _ => break,
        };
        if digit >= base {
            break;
        }
        any = true;
        value = value.wrapping_mul(base).wrapping_add(digit);
        idx += 1;
    }
    any.then_some(sign.wrapping_mul(value))
}

fn eval_memcmp_literal(lhs: &str, rhs: &str, len: i64) -> Option<i64> {
    let len = usize::try_from(len).ok()?;
    // Each literal's object holds its terminator too.
    let object = |s: &str| {
        let mut b = crate::lex::literal_bytes(s);
        b.push(0);
        b
    };
    let (lhs, rhs) = (object(lhs), object(rhs));
    if lhs.len() < len || rhs.len() < len {
        return None;
    }
    for (&a, &b) in lhs.iter().zip(&rhs).take(len) {
        if a != b {
            return Some(a as i64 - b as i64);
        }
    }
    Some(0)
}

fn eval_strcmp_literal(lhs: &str, rhs: &str) -> i64 {
    let (lhs, rhs) = (crate::lex::literal_bytes(lhs), crate::lex::literal_bytes(rhs));
    let len = lhs.len().max(rhs.len()) + 1;
    for idx in 0..len {
        let a = lhs.get(idx).copied().unwrap_or(0);
        let b = rhs.get(idx).copied().unwrap_or(0);
        if a != b {
            return a as i64 - b as i64;
        }
        if a == 0 {
            return 0;
        }
    }
    0
}

fn eval_strncmp_literal(lhs: &str, rhs: &str, len: i64) -> Option<i64> {
    let len = usize::try_from(len).ok()?;
    let (lhs, rhs) = (crate::lex::literal_bytes(lhs), crate::lex::literal_bytes(rhs));
    for idx in 0..len {
        let a = lhs.get(idx).copied().unwrap_or(0);
        let b = rhs.get(idx).copied().unwrap_or(0);
        if a != b {
            return Some(a as i64 - b as i64);
        }
        if a == 0 {
            return Some(0);
        }
    }
    Some(0)
}

/// The string a literal holds as the string functions read it: its bytes
/// up to its first null character, `"a\0b"` being "a".
fn literal_c_string(s: &str) -> Vec<u8> {
    crate::lex::literal_bytes(s).into_iter().take_while(|&b| b != 0).collect()
}

fn eval_strcspn_literal(s: &str, reject: &str) -> usize {
    let (s, reject) = (literal_c_string(s), literal_c_string(reject));
    s.iter().position(|byte| reject.contains(byte)).unwrap_or(s.len())
}

fn eval_strspn_literal(s: &str, accept: &str) -> usize {
    let (s, accept) = (literal_c_string(s), literal_c_string(accept));
    s.iter().position(|byte| !accept.contains(byte)).unwrap_or(s.len())
}

fn preserves_suffixed_int_type_context(expr: &ast::Expr) -> bool {
    matches!(expr, ast::Expr::Unary { .. } | ast::Expr::Cast(..))
        && expr_contains_suffixed_int_lit(expr)
}

fn preserves_signed_long_long_negative_cast(expr: &ast::Expr) -> bool {
    let ast::Expr::Cast(ty, operand) = expr else {
        return false;
    };
    matches!(ty.unqualified(), types::Type::LongLong)
        && eval_const_int_expr(operand).is_some_and(|v| v < 0)
}

/// Store a folded constant in the representation its own type implies.
///
/// `eval_const_int_expr` works in `i64`, so a 32-bit unsigned result such as
/// `(int16_t)-27294 ^ (uint32_t)n` comes back negative.  Left that way the
/// value cannot be represented in `unsigned int`, `int_literal_type` promotes
/// the literal to `unsigned long long`, and widening it to a 64-bit
/// destination sign-extends -- putting 0xFFFFFFFF in the high word where C99
/// 6.3.1.8 requires zero.  The un-folded path already zero-extends, so only
/// the folded one disagreed.
fn normalized_folded_int(expr: &ast::Expr, v: i64) -> i64 {
    let Some(ty) = const_int_expr_type(expr) else {
        return v;
    };
    let promoted = ty.integer_promoted();
    if !promoted.is_unsigned() {
        return v;
    }
    match promoted.size_bytes() {
        4 => i64::from(v as u32),
        _ => v,
    }
}

fn folded_int_suffix_for_expr(expr: &ast::Expr) -> crate::token::IntSuffix {
    use crate::token::IntSuffix;
    let Some(ty) = const_int_expr_type(expr) else {
        return IntSuffix::None;
    };
    if matches!(
        expr,
        ast::Expr::Binary {
            op: ast::BinaryOp::Eq
                | ast::BinaryOp::Ne
                | ast::BinaryOp::Lt
                | ast::BinaryOp::Gt
                | ast::BinaryOp::Le
                | ast::BinaryOp::Ge
                | ast::BinaryOp::LogAnd
                | ast::BinaryOp::LogOr,
            ..
        } | ast::Expr::Unary {
            op: ast::UnaryOp::LogNot,
            ..
        }
    ) {
        return IntSuffix::None;
    }
    let promoted_ty = ty.integer_promoted();
    if promoted_ty.is_unsigned() {
        if promoted_ty.is_long_long() {
            IntSuffix::Ull
        } else {
            IntSuffix::U
        }
    } else if promoted_ty.is_long_long() {
        IntSuffix::LL
    } else {
        IntSuffix::None
    }
}

fn expr_contains_suffixed_int_lit(expr: &ast::Expr) -> bool {
    use ast::Expr;
    match expr {
        Expr::IntLit(_, suffix) => *suffix != crate::token::IntSuffix::None,
        Expr::Unary { operand, .. } | Expr::Cast(_, operand) => {
            expr_contains_suffixed_int_lit(operand)
        }
        Expr::Binary { lhs, rhs, .. }
        | Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => {
            expr_contains_suffixed_int_lit(lhs) || expr_contains_suffixed_int_lit(rhs)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_contains_suffixed_int_lit(cond)
                || expr_contains_suffixed_int_lit(then_expr)
                || expr_contains_suffixed_int_lit(else_expr)
        }
        Expr::Call { args, .. } => args.iter().any(expr_contains_suffixed_int_lit),
        Expr::CallIndirect { func_expr, args } => {
            expr_contains_suffixed_int_lit(func_expr)
                || args.iter().any(expr_contains_suffixed_int_lit)
        }
        Expr::Member(base, _)
        | Expr::Arrow(base, _)
        | Expr::Deref(base)
        | Expr::AddrOf(base)
        | Expr::PreInc(base)
        | Expr::PreDec(base)
        | Expr::PostInc(base)
        | Expr::PostDec(base) => expr_contains_suffixed_int_lit(base),
        Expr::Sizeof(inner) => match inner.as_ref() {
            ast::SizeofArg::Expr(inner) => expr_contains_suffixed_int_lit(inner),
            ast::SizeofArg::Type(_) => false,
        },
        Expr::InitList(items) => items.iter().any(expr_contains_suffixed_int_lit),
        Expr::DesignatedInit { value, .. } => expr_contains_suffixed_int_lit(value),
        Expr::ArrayDesignator { index, value } => {
            expr_contains_suffixed_int_lit(index) || expr_contains_suffixed_int_lit(value)
        }
        Expr::Ident(_)
        | Expr::CharLit(_)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_) => false,
    }
}

fn eval_const_int_expr(expr: &ast::Expr) -> Option<i64> {
    use ast::{BinaryOp, Expr, UnaryOp};
    match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        Expr::Unary { op, operand } => {
            let v = eval_const_int_expr(operand)?;
            if *op == UnaryOp::LogNot {
                return Some(i64::from(v == 0));
            }
            let raw = match op {
                UnaryOp::Plus => v,
                UnaryOp::Neg => v.wrapping_neg(),
                UnaryOp::BitNot => !v,
                UnaryOp::LogNot => unreachable!(),
            };
            // C99 6.5.3.3: `-` and `~` produce a value of the promoted
            // operand's type, so an unsigned operand wraps instead of going
            // negative.  Carrying the raw i64 made `-(1UL)` and `~(0U)` look
            // like -1, and everything that later widened them to `long long`
            // -- a division, a comparison -- read a negative value where the
            // constant is 4294967295.
            Some(match const_int_expr_type(operand) {
                Some(ty) => eval_integer_cast(&ty.integer_promoted(), raw),
                None => raw,
            })
        }
        Expr::Cast(ty, operand) if *ty == types::Type::Bool => {
            if let Some(v) = eval_const_int_expr(operand) {
                return Some(i64::from(v != 0));
            }
            match operand.as_ref() {
                Expr::FloatLit(v) => Some(i64::from((*v as f32) != 0.0)),
                Expr::DoubleLit(v) => Some(i64::from(*v != 0.0)),
                _ => None,
            }
        }
        Expr::Cast(ty, operand) if ty.is_integer() => {
            let v = eval_const_int_expr(operand)?;
            Some(eval_integer_cast(ty, v))
        }
        Expr::Binary { op, lhs, rhs } => {
            let a = eval_const_int_expr(lhs)?;
            let b = eval_const_int_expr(rhs)?;
            Some(match op {
                BinaryOp::Add => a.wrapping_add(b),
                BinaryOp::Sub => a.wrapping_sub(b),
                BinaryOp::Mul => a.wrapping_mul(b),
                BinaryOp::BitAnd => a & b,
                BinaryOp::BitOr => a | b,
                BinaryOp::BitXor => a ^ b,
                BinaryOp::Shl | BinaryOp::Shr => {
                    return eval_const_shift(*op, lhs, a, b);
                }
                BinaryOp::Eq
                | BinaryOp::Ne
                | BinaryOp::Lt
                | BinaryOp::Gt
                | BinaryOp::Le
                | BinaryOp::Ge => {
                    return eval_const_comparison(*op, lhs, rhs, a, b);
                }
                BinaryOp::LogAnd => i64::from(a != 0 && b != 0),
                BinaryOp::LogOr => i64::from(a != 0 || b != 0),
                BinaryOp::Div | BinaryOp::Mod => {
                    return eval_const_divmod(*op, lhs, rhs, a, b);
                }
            })
        }
        _ => None,
    }
}

fn eval_const_int_expr_with_env(
    expr: &ast::Expr,
    env: &std::collections::HashMap<&str, i64>,
) -> Option<i64> {
    use ast::{BinaryOp, Expr, UnaryOp};
    match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        Expr::Ident(name) => env.get(name.as_str()).copied(),
        Expr::Unary { op, operand } => {
            let v = eval_const_int_expr_with_env(operand, env)?;
            if *op == UnaryOp::LogNot {
                return Some(i64::from(v == 0));
            }
            let raw = match op {
                UnaryOp::Plus => v,
                UnaryOp::Neg => v.wrapping_neg(),
                UnaryOp::BitNot => !v,
                UnaryOp::LogNot => unreachable!(),
            };
            // C99 6.5.3.3: the result has the promoted operand's
            // type, so an unsigned operand wraps rather than going
            // negative.  See the note in eval_const_int_expr.
            Some(match const_int_expr_type(operand) {
                Some(ty) => eval_integer_cast(&ty.integer_promoted(), raw),
                None => raw,
            })
        }
        Expr::Cast(ty, operand) if *ty == types::Type::Bool => {
            if let Some(v) = eval_const_int_expr_with_env(operand, env) {
                return Some(i64::from(v != 0));
            }
            match operand.as_ref() {
                Expr::FloatLit(v) => Some(i64::from((*v as f32) != 0.0)),
                Expr::DoubleLit(v) => Some(i64::from(*v != 0.0)),
                _ => None,
            }
        }
        Expr::Cast(ty, operand) if ty.is_integer() => {
            let v = eval_const_int_expr_with_env(operand, env)?;
            Some(eval_integer_cast(ty, v))
        }
        Expr::Binary { op, lhs, rhs } => {
            let a = eval_const_int_expr_with_env(lhs, env)?;
            let b = eval_const_int_expr_with_env(rhs, env)?;
            Some(match op {
                BinaryOp::Add => a.wrapping_add(b),
                BinaryOp::Sub => a.wrapping_sub(b),
                BinaryOp::Mul => a.wrapping_mul(b),
                BinaryOp::BitAnd => a & b,
                BinaryOp::BitOr => a | b,
                BinaryOp::BitXor => a ^ b,
                BinaryOp::Shl | BinaryOp::Shr => {
                    return eval_const_shift(*op, lhs, a, b);
                }
                BinaryOp::Eq
                | BinaryOp::Ne
                | BinaryOp::Lt
                | BinaryOp::Gt
                | BinaryOp::Le
                | BinaryOp::Ge => {
                    return eval_const_comparison(*op, lhs, rhs, a, b);
                }
                BinaryOp::LogAnd => i64::from(a != 0 && b != 0),
                BinaryOp::LogOr => i64::from(a != 0 || b != 0),
                BinaryOp::Div | BinaryOp::Mod => {
                    return eval_const_divmod(*op, lhs, rhs, a, b);
                }
            })
        }
        _ => None,
    }
}

fn eval_integer_cast(ty: &types::Type, value: i64) -> i64 {
    use types::Type;
    match ty.unqualified() {
        Type::Bool => i64::from(value != 0),
        Type::Unsigned(inner) => truncate_unsigned(value, integer_cast_bits(inner.unqualified())),
        Type::ULongLong => value,
        Type::Char { .. } | Type::Short | Type::Int | Type::Long | Type::Enum { .. } => {
            sign_extend(value, integer_cast_bits(ty.unqualified()))
        }
        Type::LongLong => value,
        Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) | Type::Bitfield(inner, _) => {
            eval_integer_cast(inner, value)
        }
        _ => value,
    }
}

fn eval_bitfield_read_cast(ty: &types::Type, value: i64) -> Option<i64> {
    let types::Type::Bitfield(base, width) = ty.unqualified() else {
        return None;
    };
    let width = u32::from(*width);
    if width == 0 {
        return Some(0);
    }
    if width >= 64 {
        return Some(eval_integer_cast(base, value));
    }
    let mask = (1u64 << width) - 1;
    let raw = (value as u64) & mask;
    if base.is_unsigned() {
        return Some(raw as i64);
    }
    let sign_bit = 1u64 << (width - 1);
    if raw & sign_bit == 0 {
        Some(raw as i64)
    } else {
        Some((raw | !mask) as i64)
    }
}

fn integer_cast_bits(ty: &types::Type) -> u32 {
    use types::Type;
    match ty.unqualified() {
        Type::Char { .. } | Type::Bool => 8,
        Type::Short => 16,
        Type::LongLong | Type::ULongLong => 64,
        Type::Unsigned(inner) => integer_cast_bits(inner),
        Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) | Type::Bitfield(inner, _) => {
            integer_cast_bits(inner)
        }
        _ => 32,
    }
}

fn truncate_unsigned(value: i64, bits: u32) -> i64 {
    if bits >= 64 {
        value
    } else {
        let mask = (1_i64 << bits) - 1;
        value & mask
    }
}

fn sign_extend(value: i64, bits: u32) -> i64 {
    if bits >= 64 {
        value
    } else {
        let mask = (1_i64 << bits) - 1;
        let sign = 1_i64 << (bits - 1);
        let truncated = value & mask;
        if truncated & sign != 0 {
            truncated | !mask
        } else {
            truncated
        }
    }
}

fn eval_const_comparison(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    a: i64,
    b: i64,
) -> Option<i64> {
    let Some(lty) = const_int_expr_type(lhs) else {
        return Some(eval_signed_comparison(op, a, b));
    };
    let Some(rty) = const_int_expr_type(rhs) else {
        return Some(eval_signed_comparison(op, a, b));
    };
    let common = types::Type::usual_arithmetic_conversion(&lty, &rty);
    if common.is_unsigned() {
        if common.is_long_long() {
            return Some(eval_u64_comparison(op, a as u64, b as u64));
        }
        return Some(eval_u32_comparison(op, a as u32, b as u32));
    }
    Some(eval_signed_comparison(op, a, b))
}

/// Evaluate a constant `/` or `%` with the correct signedness and width
/// derived from the operand types (C usual arithmetic conversions). The
/// type-naive default of signed-32 silently mis-folds unsigned division
/// (e.g. inlined `safe_div_func_uint32_t_u_u` bodies).
fn eval_const_divmod(
    op: ast::BinaryOp,
    lhs: &ast::Expr,
    rhs: &ast::Expr,
    a: i64,
    b: i64,
) -> Option<i64> {
    use ast::BinaryOp;
    if b == 0 {
        return None;
    }
    let common = match (const_int_expr_type(lhs), const_int_expr_type(rhs)) {
        (Some(l), Some(r)) => Some(types::Type::usual_arithmetic_conversion(&l, &r)),
        _ => None,
    };
    let unsigned = common.as_ref().is_some_and(types::Type::is_unsigned);
    let long_long = common.as_ref().is_some_and(types::Type::is_long_long);
    Some(match (op, unsigned, long_long) {
        (BinaryOp::Div, false, false) => (a as i32).wrapping_div(b as i32) as i64,
        (BinaryOp::Mod, false, false) => (a as i32).wrapping_rem(b as i32) as i64,
        (BinaryOp::Div, true, false) => (a as u32).wrapping_div(b as u32) as i64,
        (BinaryOp::Mod, true, false) => (a as u32).wrapping_rem(b as u32) as i64,
        (BinaryOp::Div, false, true) => a.wrapping_div(b),
        (BinaryOp::Mod, false, true) => a.wrapping_rem(b),
        (BinaryOp::Div, true, true) => (a as u64).wrapping_div(b as u64) as i64,
        (BinaryOp::Mod, true, true) => (a as u64).wrapping_rem(b as u64) as i64,
        _ => return None,
    })
}

/// Evaluate a constant `<<` or `>>` with the correct signedness/width of the
/// (promoted) left operand. A right shift of an unsigned value is logical,
/// not arithmetic; a 64-bit shift must not be truncated to 32 bits.
fn eval_const_shift(op: ast::BinaryOp, lhs: &ast::Expr, a: i64, b: i64) -> Option<i64> {
    use ast::BinaryOp;
    let lty = const_int_expr_type(lhs).map(|t| t.integer_promoted());
    let unsigned = lty.as_ref().is_some_and(types::Type::is_unsigned);
    let long_long = lty.as_ref().is_some_and(types::Type::is_long_long);
    let s = b as u32;
    Some(match (op, unsigned, long_long) {
        (BinaryOp::Shl, _, false) => (a as u32).wrapping_shl(s) as i32 as i64,
        (BinaryOp::Shl, _, true) => (a as u64).wrapping_shl(s) as i64,
        (BinaryOp::Shr, false, false) => (a as i32).wrapping_shr(s) as i64,
        (BinaryOp::Shr, true, false) => (a as u32).wrapping_shr(s) as i64,
        (BinaryOp::Shr, false, true) => a.wrapping_shr(s),
        (BinaryOp::Shr, true, true) => (a as u64).wrapping_shr(s) as i64,
        _ => return None,
    })
}

fn eval_signed_comparison(op: ast::BinaryOp, a: i64, b: i64) -> i64 {
    use ast::BinaryOp;
    match op {
        BinaryOp::Eq => i64::from(a == b),
        BinaryOp::Ne => i64::from(a != b),
        BinaryOp::Lt => i64::from(a < b),
        BinaryOp::Gt => i64::from(a > b),
        BinaryOp::Le => i64::from(a <= b),
        BinaryOp::Ge => i64::from(a >= b),
        _ => unreachable!(),
    }
}

fn eval_u32_comparison(op: ast::BinaryOp, a: u32, b: u32) -> i64 {
    use ast::BinaryOp;
    match op {
        BinaryOp::Eq => i64::from(a == b),
        BinaryOp::Ne => i64::from(a != b),
        BinaryOp::Lt => i64::from(a < b),
        BinaryOp::Gt => i64::from(a > b),
        BinaryOp::Le => i64::from(a <= b),
        BinaryOp::Ge => i64::from(a >= b),
        _ => unreachable!(),
    }
}

fn eval_u64_comparison(op: ast::BinaryOp, a: u64, b: u64) -> i64 {
    use ast::BinaryOp;
    match op {
        BinaryOp::Eq => i64::from(a == b),
        BinaryOp::Ne => i64::from(a != b),
        BinaryOp::Lt => i64::from(a < b),
        BinaryOp::Gt => i64::from(a > b),
        BinaryOp::Le => i64::from(a <= b),
        BinaryOp::Ge => i64::from(a >= b),
        _ => unreachable!(),
    }
}

fn const_int_expr_type(expr: &ast::Expr) -> Option<types::Type> {
    use ast::{BinaryOp, Expr, UnaryOp};
    match expr {
        Expr::IntLit(v, suffix) => Some(int_literal_type_for_fold(*v, *suffix)),
        Expr::CharLit(_) => Some(types::Type::Int),
        // size_t (C99 6.5.3.4p4), `unsigned int` as stddef.h has it.
        Expr::Sizeof(_) => Some(types::Type::Unsigned(Box::new(types::Type::Int))),
        Expr::Unary { op, operand } => {
            if *op == UnaryOp::LogNot {
                Some(types::Type::Int)
            } else {
                const_int_expr_type(operand).map(|t| t.integer_promoted())
            }
        }
        Expr::Cast(ty, _) if ty.is_integer() => Some(ty.clone()),
        Expr::Binary { op, lhs, rhs } => {
            if matches!(
                op,
                BinaryOp::Eq
                    | BinaryOp::Ne
                    | BinaryOp::Lt
                    | BinaryOp::Gt
                    | BinaryOp::Le
                    | BinaryOp::Ge
                    | BinaryOp::LogAnd
                    | BinaryOp::LogOr
            ) {
                return Some(types::Type::Int);
            }
            // C99 6.5.7p3: a shift promotes each operand on its own and the
            // result has the type of the promoted *left* operand.  Running
            // the usual arithmetic conversions here instead let the count's
            // type reach the result, so `(-4 >> 0U) / -1` divided unsigned.
            if matches!(op, BinaryOp::Shl | BinaryOp::Shr) {
                return const_int_expr_type(lhs).map(|t| t.integer_promoted());
            }
            let l = const_int_expr_type(lhs)?;
            let r = const_int_expr_type(rhs)?;
            Some(types::Type::usual_arithmetic_conversion(&l, &r))
        }
        // C99 6.5.17: a comma expression has the type of its right operand,
        // with no conversion against the left.
        Expr::Comma(_, rhs) => const_int_expr_type(rhs),
        // C99 6.5.15p5: two arithmetic arms give the conditional the type
        // the usual arithmetic conversions give them, whichever arm is
        // evaluated. Returning None here instead let the ternary fold above
        // drop the conversion and keep the taken arm's own type, so
        // `0 ? 1ULL : ((0U), (174))` came out signed.
        Expr::Ternary {
            then_expr,
            else_expr,
            ..
        } => {
            let t = const_int_expr_type(then_expr)?;
            let e = const_int_expr_type(else_expr)?;
            if t.is_integer() && e.is_integer() {
                Some(types::Type::usual_arithmetic_conversion(
                    &t.integer_promoted(),
                    &e.integer_promoted(),
                ))
            } else {
                None
            }
        }
        _ => None,
    }
}

fn int_literal_type_for_fold(val: i64, suffix: crate::token::IntSuffix) -> types::Type {
    use crate::token::IntSuffix;
    use types::Type;
    match suffix {
        IntSuffix::None => {
            if val >= i32::MIN as i64 && val <= i32::MAX as i64 {
                Type::Int
            } else {
                Type::LongLong
            }
        }
        IntSuffix::U => {
            if val as u64 <= u32::MAX as u64 {
                Type::Unsigned(Box::new(Type::Int))
            } else {
                Type::ULongLong
            }
        }
        IntSuffix::L => {
            if val >= i32::MIN as i64 && val <= i32::MAX as i64 {
                Type::Int
            } else if val as u64 <= u32::MAX as u64 {
                Type::Unsigned(Box::new(Type::Int))
            } else {
                Type::LongLong
            }
        }
        IntSuffix::UL => {
            if val as u64 <= u32::MAX as u64 {
                Type::Unsigned(Box::new(Type::Int))
            } else {
                Type::ULongLong
            }
        }
        // See the note in lower.rs: the lexer has already resolved the
        // constant's type, so an `LL` suffix means `long long` even when the
        // folded value is negative.
        IntSuffix::LL => Type::LongLong,
        IntSuffix::Ull => Type::ULongLong,
    }
}

/// Constant-evaluate calls to tiny internal switch-return helpers.
///
/// This intentionally does not inline a dynamic switch. It only replaces
/// `static f(constant_args...)` when `f` is a single switch whose case/default
/// bodies immediately return integer constants.
fn fold_const_static_switch_calls(unit: &mut ast::TranslationUnit) {
    use std::collections::HashMap;

    let helpers: HashMap<String, ConstSwitchFn> = unit
        .functions
        .iter()
        .filter_map(|f| const_switch_fn(f).map(|helper| (f.name.clone(), helper)))
        .collect();
    if helpers.is_empty() {
        return;
    }

    for f in &mut unit.functions {
        for stmt in &mut f.body {
            fold_const_switch_calls_in_stmt(stmt, &helpers);
        }
    }
    for g in &mut unit.globals {
        if let Some(init) = &mut g.init {
            fold_const_switch_calls_in_expr(init, &helpers);
        }
    }
}

#[derive(Clone)]
struct ConstSwitchFn {
    params: Vec<String>,
    switch_expr: ast::Expr,
    cases: Vec<(i64, ast::Expr)>,
    default: Option<ast::Expr>,
}

fn const_switch_fn(f: &ast::Function) -> Option<ConstSwitchFn> {
    if !f.is_static || f.is_variadic || f.body.len() != 1 {
        return None;
    }
    let ast::Stmt::Switch { expr, body } = &f.body[0] else {
        return None;
    };
    let arms = parse_const_switch_return_arms(body)?;
    Some(ConstSwitchFn {
        params: f.params.iter().map(|(name, _)| name.clone()).collect(),
        switch_expr: expr.clone(),
        cases: arms.cases,
        default: arms.default,
    })
}

struct ConstSwitchArms {
    cases: Vec<(i64, ast::Expr)>,
    default: Option<ast::Expr>,
}

fn parse_const_switch_return_arms(body: &[ast::Stmt]) -> Option<ConstSwitchArms> {
    let mut cases = Vec::new();
    let mut default = None;
    let mut pending_labels: Vec<Option<i64>> = Vec::new();

    for stmt in body {
        match stmt {
            ast::Stmt::CaseLabel(expr) => {
                pending_labels.push(Some(eval_const_int_expr(expr)?));
            }
            ast::Stmt::DefaultLabel => {
                pending_labels.push(None);
            }
            ast::Stmt::Return(Some(expr)) => {
                let ret = eval_const_int_expr(expr)?;
                let ret_expr = ast::Expr::IntLit(ret, folded_int_suffix_for_expr(expr));
                if pending_labels.is_empty() {
                    return None;
                }
                for label in pending_labels.drain(..) {
                    match label {
                        Some(value) => cases.push((value, ret_expr.clone())),
                        None if default.is_none() => default = Some(ret_expr.clone()),
                        None => return None,
                    }
                }
            }
            _ => return None,
        }
    }

    if !pending_labels.is_empty() || cases.is_empty() {
        return None;
    }
    Some(ConstSwitchArms { cases, default })
}

fn fold_const_switch_calls_in_stmt(
    stmt: &mut ast::Stmt,
    helpers: &std::collections::HashMap<String, ConstSwitchFn>,
) {
    use ast::Stmt::*;
    match stmt {
        Return(Some(e)) | Expr(e) | CaseLabel(e) => fold_const_switch_calls_in_expr(e, helpers),
        Return(None)
        | DefaultLabel
        | Break
        | Continue
        | Goto(_)
        | EnumDecl(_)
        | Typedef { .. } => {}
        VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                fold_const_switch_calls_in_expr(e, helpers);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs_mut() {
                    fold_const_switch_calls_in_expr(e, helpers);
                }
            }
        }
        If {
            cond,
            then_body,
            else_body,
        } => {
            fold_const_switch_calls_in_expr(cond, helpers);
            for s in then_body {
                fold_const_switch_calls_in_stmt(s, helpers);
            }
            if let Some(body) = else_body {
                for s in body {
                    fold_const_switch_calls_in_stmt(s, helpers);
                }
            }
        }
        While { cond, body } | DoWhile { cond, body } => {
            fold_const_switch_calls_in_expr(cond, helpers);
            for s in body {
                fold_const_switch_calls_in_stmt(s, helpers);
            }
        }
        For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(s) = init {
                fold_const_switch_calls_in_stmt(s, helpers);
            }
            if let Some(e) = cond {
                fold_const_switch_calls_in_expr(e, helpers);
            }
            if let Some(e) = step {
                fold_const_switch_calls_in_expr(e, helpers);
            }
            for s in body {
                fold_const_switch_calls_in_stmt(s, helpers);
            }
        }
        Block(body) | DeclGroup(body) => {
            for s in body {
                fold_const_switch_calls_in_stmt(s, helpers);
            }
        }
        Switch { expr, body } => {
            fold_const_switch_calls_in_expr(expr, helpers);
            for s in body {
                fold_const_switch_calls_in_stmt(s, helpers);
            }
        }
        Label(_, inner) => fold_const_switch_calls_in_stmt(inner, helpers),
    }
}

fn fold_const_switch_calls_in_expr(
    expr: &mut ast::Expr,
    helpers: &std::collections::HashMap<String, ConstSwitchFn>,
) {
    use ast::Expr::*;
    match expr {
        Call { name, args } => {
            for arg in args.iter_mut() {
                fold_const_switch_calls_in_expr(arg, helpers);
            }
            if let Some(helper) = helpers.get(name) {
                if let Some(value) = eval_const_switch_call(helper, args) {
                    *expr = value;
                }
            }
        }
        CallIndirect { func_expr, args } => {
            fold_const_switch_calls_in_expr(func_expr, helpers);
            for arg in args {
                fold_const_switch_calls_in_expr(arg, helpers);
            }
        }
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand) => fold_const_switch_calls_in_expr(operand, helpers),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => {
            fold_const_switch_calls_in_expr(lhs, helpers);
            fold_const_switch_calls_in_expr(rhs, helpers);
        }
        CompoundAssign { target, value, .. } => {
            fold_const_switch_calls_in_expr(target, helpers);
            fold_const_switch_calls_in_expr(value, helpers);
        }
        Member(base, _) | Arrow(base, _) => fold_const_switch_calls_in_expr(base, helpers),
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            fold_const_switch_calls_in_expr(cond, helpers);
            fold_const_switch_calls_in_expr(then_expr, helpers);
            fold_const_switch_calls_in_expr(else_expr, helpers);
        }
        InitList(items) => {
            for item in items {
                fold_const_switch_calls_in_expr(item, helpers);
            }
        }
        DesignatedInit { value, .. } => fold_const_switch_calls_in_expr(value, helpers),
        ArrayDesignator { index, value } => {
            fold_const_switch_calls_in_expr(index, helpers);
            fold_const_switch_calls_in_expr(value, helpers);
        }
        Sizeof(_) => {}
        IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_) | CharLit(_)
        | Ident(_) => {}
    }
}

fn eval_const_switch_call(helper: &ConstSwitchFn, args: &[ast::Expr]) -> Option<ast::Expr> {
    if helper.params.len() != args.len() {
        return None;
    }

    let mut env = std::collections::HashMap::new();
    for (param, arg) in helper.params.iter().zip(args) {
        env.insert(param.as_str(), eval_const_int_expr(arg)?);
    }

    let switch_value = eval_const_int_expr_with_env(&helper.switch_expr, &env)?;
    helper
        .cases
        .iter()
        .find_map(|(case, value)| (*case == switch_value).then(|| value.clone()))
        .or_else(|| helper.default.clone())
}
fn collect_real_ident_uses_in_stmt(stmt: &ast::Stmt, uses: &mut std::collections::HashSet<String>) {
    if let ast::Stmt::Expr(ast::Expr::Cast(ty, inner)) = stmt {
        if matches!(ty.unqualified(), crate::types::Type::Void)
            && matches!(inner.as_ref(), ast::Expr::Ident(_))
        {
            return;
        }
    }
    collect_all_ident_uses_in_stmt(stmt, uses);
}

fn collect_all_ident_uses_in_stmt(stmt: &ast::Stmt, uses: &mut std::collections::HashSet<String>) {
    match stmt {
        ast::Stmt::Return(Some(e)) | ast::Stmt::Expr(e) | ast::Stmt::CaseLabel(e) => {
            collect_all_ident_uses_in_expr(e, uses)
        }
        ast::Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                collect_all_ident_uses_in_expr(e, uses);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    collect_all_ident_uses_in_expr(e, uses);
                }
            }
        }
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            collect_all_ident_uses_in_expr(cond, uses);
            for s in then_body {
                collect_real_ident_uses_in_stmt(s, uses);
            }
            if let Some(body) = else_body {
                for s in body {
                    collect_real_ident_uses_in_stmt(s, uses);
                }
            }
        }
        ast::Stmt::While { cond, body } | ast::Stmt::DoWhile { cond, body } => {
            collect_all_ident_uses_in_expr(cond, uses);
            for s in body {
                collect_real_ident_uses_in_stmt(s, uses);
            }
        }
        ast::Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(s) = init {
                collect_real_ident_uses_in_stmt(s, uses);
            }
            if let Some(e) = cond {
                collect_all_ident_uses_in_expr(e, uses);
            }
            if let Some(e) = step {
                collect_all_ident_uses_in_expr(e, uses);
            }
            for s in body {
                collect_real_ident_uses_in_stmt(s, uses);
            }
        }
        ast::Stmt::Block(body) | ast::Stmt::DeclGroup(body) | ast::Stmt::Switch { body, .. } => {
            if let ast::Stmt::Switch { expr, .. } = stmt {
                collect_all_ident_uses_in_expr(expr, uses);
            }
            for s in body {
                collect_real_ident_uses_in_stmt(s, uses);
            }
        }
        ast::Stmt::Label(_, inner) => collect_real_ident_uses_in_stmt(inner, uses),
        ast::Stmt::Return(None)
        | ast::Stmt::DefaultLabel
        | ast::Stmt::Break
        | ast::Stmt::Continue
        | ast::Stmt::Goto(_)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => {}
    }
}

fn collect_all_ident_uses_in_expr(expr: &ast::Expr, uses: &mut std::collections::HashSet<String>) {
    use ast::Expr::*;
    match expr {
        Ident(name) => {
            uses.insert(name.clone());
        }
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand)
        | Member(operand, _)
        | Arrow(operand, _) => collect_all_ident_uses_in_expr(operand, uses),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => {
            collect_all_ident_uses_in_expr(lhs, uses);
            collect_all_ident_uses_in_expr(rhs, uses);
        }
        Call { args, .. } => {
            for arg in args {
                collect_all_ident_uses_in_expr(arg, uses);
            }
        }
        CallIndirect { func_expr, args } => {
            collect_all_ident_uses_in_expr(func_expr, uses);
            for arg in args {
                collect_all_ident_uses_in_expr(arg, uses);
            }
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_all_ident_uses_in_expr(cond, uses);
            collect_all_ident_uses_in_expr(then_expr, uses);
            collect_all_ident_uses_in_expr(else_expr, uses);
        }
        InitList(items) => {
            for item in items {
                collect_all_ident_uses_in_expr(item, uses);
            }
        }
        DesignatedInit { value, .. } => collect_all_ident_uses_in_expr(value, uses),
        ArrayDesignator { index, value } => {
            collect_all_ident_uses_in_expr(index, uses);
            collect_all_ident_uses_in_expr(value, uses);
        }
        Sizeof(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) => {}
    }
}

/// A `static` helper whose whole body is one `return <expr>;`, pure over
/// its parameters.
struct GuardedHelper {
    params: Vec<(String, crate::types::Type)>,
    return_type: crate::types::Type,
    body: ast::Expr,
}

/// Per-function generator state for guarded-helper inlining: a counter for
/// fresh temp names and the temp declarations to prepend to the body.
struct GuardedGen {
    counter: usize,
    decls: Vec<(String, crate::types::Type)>,
}

/// Most call sites a static helper may have and still be inlined at all of
/// them.  A cost bound, not a correctness one: every site gets its own copy
/// of the body.
const INLINE_CALL_SITE_LIMIT: usize = 4;

/// Whether `f` may be inlined at all: not declared `noinline`, and, when
/// the debug knob `SELCC_INLINE_ONLY` is set, among the comma-separated
/// names it lists.  The knob exists to attribute a miscompile to one
/// callee, the way `SELCC_SKIP_PASSES` attributes one to a pass.
/// Whether a call of `f` may be rewritten into an expression of the
/// caller's.  A parameter that points at a variable-length array has its
/// bounds evaluated on entry, and `sizeof *a` and `a + 1` need them (C99
/// 6.9.1p10); the caller's expression keeps neither, and `static int f(int
/// n, int (*a)[n]) { return sizeof *a; }` folded to 4.  Inlining the
/// lowered body keeps the entry's evaluation, so that one is not barred.
fn expression_inline_allowed(f: &ast::Function) -> bool {
    inline_allowed(f) && f.param_vla_dims.iter().all(Option::is_none)
}

pub(crate) fn inline_allowed(f: &ast::Function) -> bool {
    if f.is_noinline {
        return false;
    }
    match std::env::var("SELCC_INLINE_ONLY") {
        Ok(list) => list.split(',').any(|n| n.trim() == f.name),
        Err(_) => true,
    }
}

/// Inline one-expression static helpers -- `static T h(T a, T b) { return
/// (b == 0) ? a : a / b; }` and the like -- at their call sites, binding
/// each argument to a fresh function-scope temp evaluated exactly once via
/// a comma-expression:
///
/// ```text
///   h(A, B)  ==>  (t0 = (T0)A, t1 = (T1)B, (T)((t1==0) ? t0 : t0/t1))
/// ```
///
/// Temp-binding rather than substituting the argument expressions directly
/// is what keeps this correct when an argument has side effects, and what
/// avoids duplicating a parameter the body uses more than once.
fn inline_guarded_ternary_calls(unit: &mut ast::TranslationUnit) {
    use std::collections::HashMap;

    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let call_counts = direct_call_counts(unit);
    let mut helpers: HashMap<String, GuardedHelper> = HashMap::new();
    for f in &unit.functions {
        if !expression_inline_allowed(f) {
            continue;
        }
        // Each inlined site carries a copy of the body and its temps, so
        // past a handful of callers the code growth costs more than the
        // call it saves.
        if call_counts.get(&f.name).copied().unwrap_or(0) > INLINE_CALL_SITE_LIMIT {
            continue;
        }
        if let Some(h) = guarded_ternary_helper(f, &typedefs) {
            helpers.insert(f.name.clone(), h);
        }
    }
    if helpers.is_empty() {
        return;
    }

    for f in &mut unit.functions {
        let mut gen = GuardedGen {
            counter: 0,
            decls: Vec::new(),
        };
        for stmt in &mut f.body {
            transform_guarded_stmt(stmt, &helpers, &mut gen);
        }
        if !gen.decls.is_empty() {
            let mut decls: Vec<ast::Stmt> = gen
                .decls
                .into_iter()
                .map(|(name, ty)| ast::Stmt::VarDecl {
                    name,
                    ty,
                    init: None,
                    is_static: false,
                    vla_dim: None,
                })
                .collect();
            decls.append(&mut f.body);
            f.body = decls;
        }
    }
}

fn guarded_ternary_helper(
    f: &ast::Function,
    typedefs: &std::collections::HashMap<String, types::Type>,
) -> Option<GuardedHelper> {
    if !f.is_static || f.is_variadic || f.params.is_empty() {
        return None;
    }
    let [ast::Stmt::Return(Some(body))] = f.body.as_slice() else {
        return None;
    };
    let params: std::collections::HashSet<&str> =
        f.params.iter().map(|(name, _)| name.as_str()).collect();
    if !guarded_pure_over_params(body, &params) || expr_mentions_name(body, &f.name) {
        return None;
    }
    Some(GuardedHelper {
        params: resolve_inline_params(&f.params, typedefs),
        return_type: resolve_optimizer_typedefs(&f.return_type, typedefs),
        body: body.clone(),
    })
}

/// True when `expr` only reads the given parameters and integer/char
/// constants through pure operators (no calls, assignments, or memory access).
fn guarded_pure_over_params(expr: &ast::Expr, params: &std::collections::HashSet<&str>) -> bool {
    use ast::Expr::*;
    match expr {
        Ident(name) => params.contains(name.as_str()),
        IntLit(..) | CharLit(_) => true,
        Cast(_, e) | Unary { operand: e, .. } => guarded_pure_over_params(e, params),
        Binary { lhs, rhs, .. } => {
            guarded_pure_over_params(lhs, params) && guarded_pure_over_params(rhs, params)
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            guarded_pure_over_params(cond, params)
                && guarded_pure_over_params(then_expr, params)
                && guarded_pure_over_params(else_expr, params)
        }
        _ => false,
    }
}

/// True for arguments that are free to duplicate into multiple parameter
/// uses: integer/char constants (also exposing them to later constant
/// folding). Identifiers are deliberately excluded so a possibly-`volatile`
/// read is not duplicated --- they are bound to a single temp instead.
fn is_trivially_duplicable(arg: &ast::Expr) -> bool {
    match arg {
        ast::Expr::IntLit(..) | ast::Expr::CharLit(_) => true,
        ast::Expr::Cast(_, inner) => is_trivially_duplicable(inner),
        _ => false,
    }
}

fn build_guarded_inline(h: &GuardedHelper, args: &[ast::Expr], gen: &mut GuardedGen) -> ast::Expr {
    use std::collections::HashMap;

    let mut uses_map: HashMap<&str, usize> = HashMap::new();
    count_ident_uses(&h.body, &mut uses_map);

    let mut subst: HashMap<&str, ast::Expr> = HashMap::new();
    // Side-effect prelude evaluated (left to right) before the body. Each entry
    // is either a temp assignment `t = (T)arg` or a bare side-effecting arg
    // whose value is discarded (parameter unused in the body).
    let mut prelude: Vec<ast::Expr> = Vec::new();
    for ((param, ty), arg) in h.params.iter().zip(args.iter()) {
        let uses = uses_map.get(param.as_str()).copied().unwrap_or(0);
        let pure = expr_side_effect_free(arg);
        if (uses >= 2 && !is_trivially_duplicable(arg)) || (!pure && uses >= 1) {
            let tname = format!("__sg_tmp{}", gen.counter);
            gen.counter += 1;
            // Assigned, not initialized: a `const` parameter's temp is
            // not const.
            let tty = match ty {
                crate::types::Type::Const(inner) => inner.as_ref().clone(),
                crate::types::Type::Volatile(inner) => match inner.as_ref() {
                    crate::types::Type::Const(t) => crate::types::Type::Volatile(t.clone()),
                    _ => ty.clone(),
                },
                _ => ty.clone(),
            };
            gen.decls.push((tname.clone(), tty));
            prelude.push(ast::Expr::Assign {
                target: Box::new(ast::Expr::Ident(tname.clone())),
                value: Box::new(inline_arg_expr(ty, arg)),
            });
            subst.insert(param.as_str(), ast::Expr::Ident(tname));
        } else if uses >= 1 {
            subst.insert(param.as_str(), inline_arg_expr(ty, arg));
        } else if !pure {
            // Unused parameter but the argument has side effects: keep it.
            prelude.push(arg.clone());
        }
    }

    let body_subst = substitute_inline_expr(&h.body, &subst);
    let mut result = inline_return_expr(&h.return_type, body_subst);
    for pre in prelude.into_iter().rev() {
        result = ast::Expr::Comma(Box::new(pre), Box::new(result));
    }
    result
}

fn transform_guarded_expr(
    expr: &mut ast::Expr,
    helpers: &std::collections::HashMap<String, GuardedHelper>,
    gen: &mut GuardedGen,
) {
    use ast::Expr::*;
    match expr {
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand)
        | Member(operand, _)
        | Arrow(operand, _) => transform_guarded_expr(operand, helpers, gen),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => {
            transform_guarded_expr(lhs, helpers, gen);
            transform_guarded_expr(rhs, helpers, gen);
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            transform_guarded_expr(cond, helpers, gen);
            transform_guarded_expr(then_expr, helpers, gen);
            transform_guarded_expr(else_expr, helpers, gen);
        }
        Call { args, .. } => {
            for a in args.iter_mut() {
                transform_guarded_expr(a, helpers, gen);
            }
        }
        CallIndirect { func_expr, args } => {
            transform_guarded_expr(func_expr, helpers, gen);
            for a in args.iter_mut() {
                transform_guarded_expr(a, helpers, gen);
            }
        }
        InitList(items) => {
            for it in items.iter_mut() {
                transform_guarded_expr(it, helpers, gen);
            }
        }
        DesignatedInit { value, .. } => transform_guarded_expr(value, helpers, gen),
        ArrayDesignator { index, value } => {
            transform_guarded_expr(index, helpers, gen);
            transform_guarded_expr(value, helpers, gen);
        }
        Sizeof(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) | Ident(_) => {}
    }

    if let Call { name, args } = expr {
        if let Some(h) = helpers.get(name) {
            if h.params.len() == args.len() {
                *expr = build_guarded_inline(h, args, gen);
            }
        }
    }
}

fn transform_guarded_stmt(
    stmt: &mut ast::Stmt,
    helpers: &std::collections::HashMap<String, GuardedHelper>,
    gen: &mut GuardedGen,
) {
    use ast::Stmt::*;
    match stmt {
        Return(Some(e)) | Expr(e) | CaseLabel(e) => transform_guarded_expr(e, helpers, gen),
        Return(None)
        | Break
        | Continue
        | Goto(_)
        | DefaultLabel
        | EnumDecl(_)
        | Typedef { .. } => {}
        VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                transform_guarded_expr(e, helpers, gen);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs_mut() {
                    transform_guarded_expr(e, helpers, gen);
                }
            }
        }
        If {
            cond,
            then_body,
            else_body,
        } => {
            transform_guarded_expr(cond, helpers, gen);
            for s in then_body.iter_mut() {
                transform_guarded_stmt(s, helpers, gen);
            }
            if let Some(eb) = else_body {
                for s in eb.iter_mut() {
                    transform_guarded_stmt(s, helpers, gen);
                }
            }
        }
        While { cond, body } => {
            transform_guarded_expr(cond, helpers, gen);
            for s in body.iter_mut() {
                transform_guarded_stmt(s, helpers, gen);
            }
        }
        DoWhile { body, cond } => {
            for s in body.iter_mut() {
                transform_guarded_stmt(s, helpers, gen);
            }
            transform_guarded_expr(cond, helpers, gen);
        }
        For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(i) = init {
                transform_guarded_stmt(i, helpers, gen);
            }
            if let Some(c) = cond {
                transform_guarded_expr(c, helpers, gen);
            }
            if let Some(st) = step {
                transform_guarded_expr(st, helpers, gen);
            }
            for s in body.iter_mut() {
                transform_guarded_stmt(s, helpers, gen);
            }
        }
        Block(body) | DeclGroup(body) => {
            for s in body.iter_mut() {
                transform_guarded_stmt(s, helpers, gen);
            }
        }
        Switch { expr, body } => {
            transform_guarded_expr(expr, helpers, gen);
            for s in body.iter_mut() {
                transform_guarded_stmt(s, helpers, gen);
            }
        }
        Label(_, inner) => transform_guarded_stmt(inner, helpers, gen),
    }
}

/// Inline tiny internal helpers before lowering.
///
/// This deliberately handles only low-risk cases:
/// * `static` functions whose body is exactly `return expr;`, where both
///   `expr` and the call arguments are side-effect-free. That keeps argument
///   duplication semantics intact while removing hot helper-call overhead.
/// * canonical `static void` byte-copy helpers used as expression statements,
///   when their call arguments are side-effect-free.
fn inline_simple_static_fns(unit: &mut ast::TranslationUnit) {
    use std::collections::HashMap;

    let call_counts = direct_call_counts(unit);
    let function_names: std::collections::HashSet<String> =
        unit.functions.iter().map(|f| f.name.clone()).collect();
    let global_names: std::collections::HashSet<String> =
        unit.globals.iter().map(|g| g.name.clone()).collect();
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let mut inline_fns: HashMap<String, InlineExprFn> = HashMap::new();
    let mut inline_indirect_fns: HashMap<String, InlineIndirectFn> = HashMap::new();
    let mut inline_void_fns: HashMap<String, InlineVoidFn> = HashMap::new();
    for f in &unit.functions {
        if !expression_inline_allowed(f) {
            continue;
        }
        if !f.is_static || f.is_variadic {
            continue;
        }
        let calls = call_counts.get(&f.name).copied().unwrap_or(0);
        if calls <= INLINE_CALL_SITE_LIMIT && f.body.len() == 1 {
            if let ast::Stmt::Return(Some(body)) = &f.body[0] {
                let params: std::collections::HashSet<&str> =
                    f.params.iter().map(|(name, _)| name.as_str()).collect();
                if expr_side_effect_free(body)
                    && !expr_mentions_name(body, &f.name)
                    && expr_idents_are_params_or_globals(body, &params, &global_names)
                    && inline_expr_params_are_value_safe(body, &f.params, &typedefs)
                {
                    inline_fns.insert(
                        f.name.clone(),
                        InlineExprFn {
                            params: resolve_inline_params(&f.params, &typedefs),
                            return_type: resolve_optimizer_typedefs(&f.return_type, &typedefs),
                            body: body.clone(),
                            // Inlining an argument that has side effects is
                            // only safe when the body uses it exactly once and
                            // in order.  That was gated on the callee being
                            // named `safe_*`, which is not a property of C;
                            // until it is restated as one, require pure args.
                            allow_effect_args: false,
                        },
                    );
                    continue;
                }
                if let Some(wrapper) = indirect_call_wrapper(f) {
                    inline_indirect_fns.insert(f.name.clone(), wrapper);
                    continue;
                }
            }
        }
        // A void helper of a statement or two is small enough to copy to
        // every site, as the expression helpers above are.
        // SELCC_NO=inline_calls: only a helper called once.
        let sites_ok = calls == 1 || (calls <= INLINE_CALL_SITE_LIMIT && !crate::switches::off("inline_calls"));
        if sites_ok && is_simple_void_expr_helper(f) {
            inline_void_fns.insert(
                f.name.clone(),
                InlineVoidFn {
                    params: resolve_inline_params(&f.params, &typedefs),
                    body: f.body.clone(),
                    bind_params: true,
                },
            );
            continue;
        }
        if calls == 1 && is_no_call_static_void_helper(f) {
            inline_void_fns.insert(
                f.name.clone(),
                InlineVoidFn {
                    params: resolve_inline_params(&f.params, &typedefs),
                    body: f.body.clone(),
                    bind_params: true,
                },
            );
            continue;
        }
    }

    if inline_fns.is_empty()
        && inline_indirect_fns.is_empty()
        && inline_void_fns.is_empty()
    {
        return;
    }

    // A copy of a body is right only where its file-scope names mean what
    // they do at the callee: declared above the caller, and no parameter
    // or local of the caller of the same name.  `return late;` copied
    // into a caller above `late` named nothing, and next to a caller's own
    // `late` it read that.
    let mut free_names: HashMap<String, HashSet<String>> = HashMap::new();
    for (name, f) in &inline_fns {
        free_names.insert(name.clone(), inline_free_names(&[ast::Stmt::Return(Some(f.body.clone()))], &f.params));
    }
    for (name, f) in &inline_void_fns {
        free_names.insert(name.clone(), inline_free_names(&f.body, &f.params));
    }
    let mut first_global: HashMap<&str, usize> = HashMap::new();
    for (i, g) in unit.globals.iter().enumerate() {
        first_global.entry(g.name.as_str()).or_insert(i);
    }
    let first_global: HashMap<String, usize> = first_global.into_iter().map(|(n, i)| (n.to_string(), i)).collect();
    for f in &mut unit.functions {
        let mut own: HashSet<String> = f.params.iter().map(|(n, _)| n.clone()).collect();
        declared_names_in_stmts(&f.body, &mut own);
        let foreign = |names: &HashSet<String>| {
            names.iter().any(|n| own.contains(n) || first_global.get(n).is_some_and(|&i| i >= f.globals_before))
        };
        let barred: HashSet<&String> = free_names.iter().filter(|(_, names)| foreign(names)).map(|(callee, _)| callee).collect();
        let (kept_expr, kept_void): (HashMap<String, InlineExprFn>, HashMap<String, InlineVoidFn>);
        let (expr_fns, void_fns) = if barred.is_empty() {
            (&inline_fns, &inline_void_fns)
        } else {
            kept_expr = inline_fns.iter().filter(|(n, _)| !barred.contains(n)).map(|(n, v)| (n.clone(), v.clone())).collect();
            kept_void = inline_void_fns.iter().filter(|(n, _)| !barred.contains(n)).map(|(n, v)| (n.clone(), v.clone())).collect();
            (&kept_expr, &kept_void)
        };
        for stmt in &mut f.body {
            inline_stmt(stmt, expr_fns, &inline_indirect_fns, void_fns, &function_names);
        }
    }
}

/// The names `body` reads, writes, calls or names a type by, `sizeof`'s
/// operand included, and its parameters' types name, other than the
/// parameters and its own declarations: the file-scope ones it refers to.
fn inline_free_names(body: &[ast::Stmt], params: &[(String, types::Type)]) -> HashSet<String> {
    let mut names = HashSet::new();
    names_in_stmts(body, &mut names);
    for (_, ty) in params {
        typedef_names_in_type(ty, &mut names);
    }
    let mut own: HashSet<String> = params.iter().map(|(n, _)| n.clone()).collect();
    declared_names_in_stmts(body, &mut own);
    names.retain(|n| !own.contains(n));
    names
}

/// Every ordinary identifier `stmts` mention: objects, functions and
/// the typedef names of the types they write.
fn names_in_stmts(stmts: &[ast::Stmt], out: &mut HashSet<String>) {
    use ast::Stmt;
    for stmt in stmts {
        match stmt {
            Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => names_in_expr(e, out),
            Stmt::VarDecl { ty, init, vla_dim, .. } => {
                typedef_names_in_type(ty, out);
                init.iter().chain(vla_dim.iter().flat_map(|v| v.exprs())).for_each(|e| names_in_expr(e, out));
            }
            Stmt::Typedef { ty, vla_dim, .. } => {
                typedef_names_in_type(ty, out);
                vla_dim.iter().flat_map(|v| v.exprs()).for_each(|e| names_in_expr(e, out));
            }
            Stmt::If { cond, then_body, else_body } => {
                names_in_expr(cond, out);
                names_in_stmts(then_body, out);
                if let Some(body) = else_body {
                    names_in_stmts(body, out);
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { cond, body } | Stmt::Switch { expr: cond, body } => {
                names_in_expr(cond, out);
                names_in_stmts(body, out);
            }
            Stmt::For { init, cond, step, body } => {
                if let Some(init) = init {
                    names_in_stmts(std::slice::from_ref(init.as_ref()), out);
                }
                cond.iter().chain(step.iter()).for_each(|e| names_in_expr(e, out));
                names_in_stmts(body, out);
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) => names_in_stmts(body, out),
            Stmt::Label(_, inner) => names_in_stmts(std::slice::from_ref(inner.as_ref()), out),
            Stmt::EnumDecl(_) | Stmt::Return(None) | Stmt::DefaultLabel | Stmt::Break | Stmt::Continue | Stmt::Goto(_) => {}
        }
    }
}

fn names_in_expr(e: &ast::Expr, out: &mut HashSet<String>) {
    use ast::Expr;
    match e {
        Expr::Ident(n) => {
            out.insert(n.clone());
        }
        Expr::Call { name, args } => {
            out.insert(name.clone());
            args.iter().for_each(|a| names_in_expr(a, out));
        }
        Expr::CallIndirect { func_expr, args } => {
            names_in_expr(func_expr, out);
            args.iter().for_each(|a| names_in_expr(a, out));
        }
        Expr::Sizeof(arg) => match arg.as_ref() {
            ast::SizeofArg::Type(ty) => typedef_names_in_type(ty, out),
            ast::SizeofArg::Expr(e) => names_in_expr(e, out),
        },
        Expr::Cast(ty, e) => {
            typedef_names_in_type(ty, out);
            names_in_expr(e, out);
        }
        Expr::Unary { operand: a, .. }
        | Expr::Deref(a)
        | Expr::AddrOf(a)
        | Expr::Member(a, _)
        | Expr::Arrow(a, _)
        | Expr::PreInc(a)
        | Expr::PreDec(a)
        | Expr::PostInc(a)
        | Expr::PostDec(a)
        | Expr::DesignatedInit { value: a, .. } => names_in_expr(a, out),
        Expr::Binary { lhs: a, rhs: b, .. }
        | Expr::Assign { target: a, value: b }
        | Expr::CompoundAssign { target: a, value: b, .. }
        | Expr::Index(a, b)
        | Expr::Comma(a, b)
        | Expr::ArrayDesignator { index: a, value: b } => {
            names_in_expr(a, out);
            names_in_expr(b, out);
        }
        Expr::Ternary { cond, then_expr, else_expr } => {
            names_in_expr(cond, out);
            names_in_expr(then_expr, out);
            names_in_expr(else_expr, out);
        }
        Expr::InitList(items) => items.iter().for_each(|i| names_in_expr(i, out)),
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_) => {}
    }
}

/// The typedef names `ty` is written with, members' types included.
fn typedef_names_in_type(ty: &types::Type, out: &mut HashSet<String>) {
    use types::Type;
    match ty {
        Type::Typedef(n) => {
            out.insert(n.clone());
        }
        Type::Pointer(t) | Type::Const(t) | Type::Volatile(t) | Type::Restrict(t) | Type::Unsigned(t) | Type::Array(t, _)
        | Type::Bitfield(t, _) | Type::Complex(t) => typedef_names_in_type(t, out),
        Type::FunctionPtr { return_type, params, .. } => {
            typedef_names_in_type(return_type, out);
            for p in params {
                typedef_names_in_type(p, out);
            }
        }
        Type::Struct { fields, .. } | Type::Union { fields, .. } => {
            for (_, t) in fields {
                typedef_names_in_type(t, out);
            }
        }
        _ => {}
    }
}

/// Every ordinary identifier `stmts` declare, in any of their blocks.
fn declared_names_in_stmts(stmts: &[ast::Stmt], out: &mut HashSet<String>) {
    use ast::Stmt;
    for stmt in stmts {
        match stmt {
            Stmt::VarDecl { name, .. } | Stmt::Typedef { name, .. } => {
                out.insert(name.clone());
            }
            Stmt::EnumDecl(items) => out.extend(items.iter().map(|(n, _)| n.clone())),
            Stmt::DeclGroup(body) | Stmt::Block(body) | Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => {
                declared_names_in_stmts(body, out)
            }
            Stmt::For { init, body, .. } => {
                if let Some(init) = init {
                    declared_names_in_stmts(std::slice::from_ref(init.as_ref()), out);
                }
                declared_names_in_stmts(body, out);
            }
            Stmt::If { then_body, else_body, .. } => {
                declared_names_in_stmts(then_body, out);
                if let Some(body) = else_body {
                    declared_names_in_stmts(body, out);
                }
            }
            Stmt::Label(_, inner) => declared_names_in_stmts(std::slice::from_ref(inner.as_ref()), out),
            _ => {}
        }
    }
}

fn resolve_inline_params(
    params: &[(String, types::Type)],
    typedefs: &std::collections::HashMap<String, types::Type>,
) -> Vec<(String, types::Type)> {
    params
        .iter()
        .map(|(name, ty)| (name.clone(), resolve_optimizer_typedefs(ty, typedefs)))
        .collect()
}

fn expr_idents_are_params_or_globals(
    expr: &ast::Expr,
    params: &std::collections::HashSet<&str>,
    globals: &std::collections::HashSet<String>,
) -> bool {
    use ast::Expr::*;
    match expr {
        Ident(name) => params.contains(name.as_str()) || globals.contains(name),
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand)
        | Member(operand, _)
        | Arrow(operand, _) => expr_idents_are_params_or_globals(operand, params, globals),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => {
            expr_idents_are_params_or_globals(lhs, params, globals)
                && expr_idents_are_params_or_globals(rhs, params, globals)
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_idents_are_params_or_globals(cond, params, globals)
                && expr_idents_are_params_or_globals(then_expr, params, globals)
                && expr_idents_are_params_or_globals(else_expr, params, globals)
        }
        Call { args, .. } => args
            .iter()
            .all(|arg| expr_idents_are_params_or_globals(arg, params, globals)),
        CallIndirect { func_expr, args } => {
            expr_idents_are_params_or_globals(func_expr, params, globals)
                && args
                    .iter()
                    .all(|arg| expr_idents_are_params_or_globals(arg, params, globals))
        }
        InitList(items) => items
            .iter()
            .all(|item| expr_idents_are_params_or_globals(item, params, globals)),
        DesignatedInit { value, .. } => expr_idents_are_params_or_globals(value, params, globals),
        ArrayDesignator { index, value } => {
            expr_idents_are_params_or_globals(index, params, globals)
                && expr_idents_are_params_or_globals(value, params, globals)
        }
        Sizeof(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) => true,
    }
}

fn count_ident_uses<'a>(expr: &'a ast::Expr, uses: &mut std::collections::HashMap<&'a str, usize>) {
    use ast::Expr::*;
    match expr {
        Ident(name) => {
            *uses.entry(name.as_str()).or_insert(0) += 1;
        }
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand)
        | Member(operand, _)
        | Arrow(operand, _) => count_ident_uses(operand, uses),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => {
            count_ident_uses(lhs, uses);
            count_ident_uses(rhs, uses);
        }
        Call { args, .. } => {
            for arg in args {
                count_ident_uses(arg, uses);
            }
        }
        CallIndirect { func_expr, args } => {
            count_ident_uses(func_expr, uses);
            for arg in args {
                count_ident_uses(arg, uses);
            }
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            count_ident_uses(cond, uses);
            count_ident_uses(then_expr, uses);
            count_ident_uses(else_expr, uses);
        }
        InitList(items) => {
            for item in items {
                count_ident_uses(item, uses);
            }
        }
        DesignatedInit { value, .. } => count_ident_uses(value, uses),
        ArrayDesignator { index, value } => {
            count_ident_uses(index, uses);
            count_ident_uses(value, uses);
        }
        Sizeof(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) => {}
    }
}

fn direct_call_counts(unit: &ast::TranslationUnit) -> std::collections::HashMap<String, usize> {
    let mut counts = std::collections::HashMap::new();
    let mut f = |name: &str, _: usize| *counts.entry(name.to_owned()).or_insert(0) += 1;
    for func in &unit.functions {
        for stmt in &func.body {
            count_stmt_calls(stmt, &mut f);
        }
    }
    for g in &unit.globals {
        if let Some(init) = &g.init {
            count_expr_calls(init, &mut f);
        }
    }
    counts
}

/// A direct call to a function with a prototype in scope passes as many
/// arguments as it has parameters, at least as many for a variadic one (C11
/// 6.5.2.2p2, a constraint: the call is refused).  An empty parameter list
/// may be an unprototyped `()`, which is not checked.
pub(crate) fn check_call_arity(unit: &ast::TranslationUnit) -> Result<()> {
    // A prototype declaration is taken to be in scope everywhere; a
    // definition's own parameters only from the definition on.  A call
    // ahead of `static int f(int x, int y) {...}`, with only `f()` declared
    // before it, has no prototype in scope, so its count is no constraint
    // (C99 6.5.2.2p2; a mismatch is undefined behaviour when it runs).
    let mut declared: std::collections::HashMap<&str, (usize, bool)> = std::collections::HashMap::new();
    for (name, params) in &unit.declared_param_types {
        if !params.is_empty() {
            declared.insert(name, (params.len(), unit.variadic_functions.contains(name)));
        }
    }
    let mut defined: std::collections::HashMap<&str, (usize, usize, bool)> = std::collections::HashMap::new();
    for (k, f) in unit.functions.iter().enumerate() {
        if !f.params.is_empty() {
            defined.insert(&f.name, (k, f.params.len(), f.is_variadic));
        }
    }
    let mut bad: Option<String> = None;
    for (at, func) in unit.functions.iter().enumerate() {
        let mut check = |name: &str, n: usize| {
            let want = declared.get(name).copied().or_else(|| {
                defined.get(name).filter(|&&(k, _, _)| k <= at).map(|&(_, w, v)| (w, v))
            });
            if let Some((want, variadic)) = want {
                let ok = if variadic { n >= want } else { n == want };
                if !ok && bad.is_none() {
                    bad = Some(format!(
                        "too {} arguments to function '{name}': {n} given, {}{want} expected",
                        if n < want { "few" } else { "many" },
                        if variadic { "at least " } else { "" }
                    ));
                }
            }
        };
        for stmt in &func.body {
            count_stmt_calls(stmt, &mut check);
        }
    }
    match bad {
        Some(msg) => Err(crate::error::Error::Compile { msg }),
        None => Ok(()),
    }
}

fn indirect_call_wrapper(f: &ast::Function) -> Option<InlineIndirectFn> {
    let (callee_param, args) = match f.body.as_slice() {
        [ast::Stmt::Return(Some(ast::Expr::Call { name, args }))] => (name, args),
        [ast::Stmt::Return(Some(ast::Expr::CallIndirect { func_expr, args }))] => {
            let ast::Expr::Ident(name) = func_expr.as_ref() else {
                return None;
            };
            (name, args)
        }
        _ => return None,
    };
    if !f.params.iter().any(|(name, _)| name == callee_param) {
        return None;
    }
    let mut forwarded_args = Vec::with_capacity(args.len());
    for arg in args {
        let ast::Expr::Ident(name) = arg else {
            return None;
        };
        if name == callee_param || !f.params.iter().any(|(param, _)| param == name) {
            return None;
        }
        forwarded_args.push(name.clone());
    }
    Some(InlineIndirectFn {
        params: f.params.iter().map(|(name, _)| name.clone()).collect(),
        callee_param: callee_param.clone(),
        forwarded_args,
    })
}

fn inline_indirect_call_expr(
    wrapper_name: &str,
    args: &[ast::Expr],
    wrapper: &InlineIndirectFn,
    function_names: &std::collections::HashSet<String>,
) -> Option<ast::Expr> {
    if wrapper.params.len() != args.len() || !args.iter().all(expr_side_effect_free) {
        return None;
    }
    let mut subst = std::collections::HashMap::new();
    for (param, arg) in wrapper.params.iter().zip(args.iter()) {
        subst.insert(param.as_str(), arg);
    }
    let ast::Expr::Ident(callee) = subst.get(wrapper.callee_param.as_str())? else {
        return None;
    };
    if callee == wrapper_name || !function_names.contains(callee) {
        return None;
    }
    let mut direct_args = Vec::with_capacity(wrapper.forwarded_args.len());
    for param in &wrapper.forwarded_args {
        direct_args.push((*subst.get(param.as_str())?).clone());
    }
    Some(ast::Expr::Call {
        name: callee.clone(),
        args: direct_args,
    })
}

fn count_stmt_calls(stmt: &ast::Stmt, counts: &mut dyn FnMut(&str, usize)) {
    use ast::Stmt::*;
    match stmt {
        Return(Some(e)) | Expr(e) | CaseLabel(e) => count_expr_calls(e, counts),
        Return(None)
        | DefaultLabel
        | Break
        | Continue
        | Goto(_)
        | EnumDecl(_)
        | Typedef { .. } => {}
        VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                count_expr_calls(e, counts);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    count_expr_calls(e, counts);
                }
            }
        }
        If {
            cond,
            then_body,
            else_body,
        } => {
            count_expr_calls(cond, counts);
            for s in then_body {
                count_stmt_calls(s, counts);
            }
            if let Some(body) = else_body {
                for s in body {
                    count_stmt_calls(s, counts);
                }
            }
        }
        While { cond, body } | DoWhile { cond, body } => {
            count_expr_calls(cond, counts);
            for s in body {
                count_stmt_calls(s, counts);
            }
        }
        For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(s) = init {
                count_stmt_calls(s, counts);
            }
            if let Some(e) = cond {
                count_expr_calls(e, counts);
            }
            if let Some(e) = step {
                count_expr_calls(e, counts);
            }
            for s in body {
                count_stmt_calls(s, counts);
            }
        }
        Block(body) | DeclGroup(body) => {
            for s in body {
                count_stmt_calls(s, counts);
            }
        }
        Switch { expr, body } => {
            count_expr_calls(expr, counts);
            for s in body {
                count_stmt_calls(s, counts);
            }
        }
        Label(_, inner) => count_stmt_calls(inner, counts),
    }
}

fn count_expr_calls(expr: &ast::Expr, counts: &mut dyn FnMut(&str, usize)) {
    use ast::Expr::*;
    match expr {
        Call { name, args } => {
            counts(name, args.len());
            for a in args {
                count_expr_calls(a, counts);
            }
        }
        CallIndirect { func_expr, args } => {
            count_expr_calls(func_expr, counts);
            for a in args {
                count_expr_calls(a, counts);
            }
        }
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand) => count_expr_calls(operand, counts),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => {
            count_expr_calls(lhs, counts);
            count_expr_calls(rhs, counts);
        }
        CompoundAssign { target, value, .. } => {
            count_expr_calls(target, counts);
            count_expr_calls(value, counts);
        }
        Member(base, _) | Arrow(base, _) => count_expr_calls(base, counts),
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            count_expr_calls(cond, counts);
            count_expr_calls(then_expr, counts);
            count_expr_calls(else_expr, counts);
        }
        InitList(items) => {
            for e in items {
                count_expr_calls(e, counts);
            }
        }
        DesignatedInit { value, .. } => count_expr_calls(value, counts),
        ArrayDesignator { index, value } => {
            count_expr_calls(index, counts);
            count_expr_calls(value, counts);
        }
        Sizeof(_) => {}
        IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_) | CharLit(_)
        | Ident(_) => {}
    }
}

fn inline_stmt(
    stmt: &mut ast::Stmt,
    inline_fns: &std::collections::HashMap<String, InlineExprFn>,
    inline_indirect_fns: &std::collections::HashMap<String, InlineIndirectFn>,
    inline_void_fns: &std::collections::HashMap<String, InlineVoidFn>,
    function_names: &std::collections::HashSet<String>,
) {
    use ast::Stmt::*;
    match stmt {
        Return(e) => {
            if let Some(e) = e {
                inline_expr(e, inline_fns, inline_indirect_fns, function_names);
            }
        }
        Expr(e) => {
            inline_expr(e, inline_fns, inline_indirect_fns, function_names);
            if let Some(mut block) = inline_void_call_stmt(e, inline_void_fns) {
                // The body's declarations are its own: a block, not the
                // caller's, holds them, or `int y = g = v;` declared y
                // over the caller's for the rest of its block.
                if block.len() == 1 && !matches!(block[0], VarDecl { .. } | DeclGroup(_)) {
                    *stmt = block.remove(0);
                } else {
                    *stmt = Block(block);
                }
            }
        }
        VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                inline_expr(e, inline_fns, inline_indirect_fns, function_names);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs_mut() {
                    inline_expr(e, inline_fns, inline_indirect_fns, function_names);
                }
            }
        }
        If {
            cond,
            then_body,
            else_body,
        } => {
            inline_expr(cond, inline_fns, inline_indirect_fns, function_names);
            for s in then_body {
                inline_stmt(
                    s,
                    inline_fns,
                    inline_indirect_fns,
                    inline_void_fns,
                    function_names,
                );
            }
            if let Some(body) = else_body {
                for s in body {
                    inline_stmt(
                        s,
                        inline_fns,
                        inline_indirect_fns,
                        inline_void_fns,
                        function_names,
                    );
                }
            }
        }
        While { cond, body } | DoWhile { cond, body } => {
            inline_expr(cond, inline_fns, inline_indirect_fns, function_names);
            for s in body {
                inline_stmt(
                    s,
                    inline_fns,
                    inline_indirect_fns,
                    inline_void_fns,
                    function_names,
                );
            }
        }
        For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(s) = init {
                inline_stmt(
                    s,
                    inline_fns,
                    inline_indirect_fns,
                    inline_void_fns,
                    function_names,
                );
            }
            if let Some(e) = cond {
                inline_expr(e, inline_fns, inline_indirect_fns, function_names);
            }
            if let Some(e) = step {
                inline_expr(e, inline_fns, inline_indirect_fns, function_names);
            }
            for s in body {
                inline_stmt(
                    s,
                    inline_fns,
                    inline_indirect_fns,
                    inline_void_fns,
                    function_names,
                );
            }
        }
        Block(body) | DeclGroup(body) => {
            for s in body {
                inline_stmt(
                    s,
                    inline_fns,
                    inline_indirect_fns,
                    inline_void_fns,
                    function_names,
                );
            }
        }
        Switch { expr, body } => {
            inline_expr(expr, inline_fns, inline_indirect_fns, function_names);
            for s in body {
                inline_stmt(
                    s,
                    inline_fns,
                    inline_indirect_fns,
                    inline_void_fns,
                    function_names,
                );
            }
        }
        CaseLabel(e) => inline_expr(e, inline_fns, inline_indirect_fns, function_names),
        Label(_, inner) => inline_stmt(
            inner,
            inline_fns,
            inline_indirect_fns,
            inline_void_fns,
            function_names,
        ),
        DefaultLabel | Break | Continue | Goto(_) | EnumDecl(_) | Typedef { .. } => {}
    }
}

#[derive(Clone)]
struct InlineExprFn {
    params: Vec<(String, crate::types::Type)>,
    return_type: crate::types::Type,
    body: ast::Expr,
    allow_effect_args: bool,
}

#[derive(Clone)]
struct InlineIndirectFn {
    params: Vec<String>,
    callee_param: String,
    forwarded_args: Vec<String>,
}

#[derive(Clone)]
struct InlineVoidFn {
    params: Vec<(String, crate::types::Type)>,
    body: Vec<ast::Stmt>,
    bind_params: bool,
}

fn inline_expr(
    expr: &mut ast::Expr,
    inline_fns: &std::collections::HashMap<String, InlineExprFn>,
    inline_indirect_fns: &std::collections::HashMap<String, InlineIndirectFn>,
    function_names: &std::collections::HashSet<String>,
) {
    use ast::Expr::*;

    match expr {
        Call { name, args } => {
            for a in args.iter_mut() {
                inline_expr(a, inline_fns, inline_indirect_fns, function_names);
            }
            if let Some(f) = inline_fns.get(name) {
                if f.params.len() == args.len()
                    && (f.allow_effect_args || args.iter().all(expr_side_effect_free))
                {
                    let mut subst = std::collections::HashMap::new();
                    for ((param, ty), arg) in f.params.iter().zip(args.iter()) {
                        subst.insert(param.as_str(), inline_arg_expr(ty, arg));
                    }
                    *expr =
                        inline_return_expr(&f.return_type, substitute_inline_expr(&f.body, &subst));
                }
            } else if let Some(f) = inline_indirect_fns.get(name) {
                if let Some(replacement) = inline_indirect_call_expr(name, args, f, function_names)
                {
                    *expr = replacement;
                    inline_expr(expr, inline_fns, inline_indirect_fns, function_names);
                }
            }
        }
        CallIndirect { func_expr, args } => {
            inline_expr(func_expr, inline_fns, inline_indirect_fns, function_names);
            for a in args {
                inline_expr(a, inline_fns, inline_indirect_fns, function_names);
            }
        }
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand) => {
            inline_expr(operand, inline_fns, inline_indirect_fns, function_names)
        }
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        } => {
            inline_expr(lhs, inline_fns, inline_indirect_fns, function_names);
            inline_expr(rhs, inline_fns, inline_indirect_fns, function_names);
        }
        CompoundAssign { target, value, .. } => {
            inline_expr(target, inline_fns, inline_indirect_fns, function_names);
            inline_expr(value, inline_fns, inline_indirect_fns, function_names);
        }
        Index(a, b) => {
            inline_expr(a, inline_fns, inline_indirect_fns, function_names);
            inline_expr(b, inline_fns, inline_indirect_fns, function_names);
        }
        Comma(a, b) => {
            inline_expr(a, inline_fns, inline_indirect_fns, function_names);
            inline_expr(b, inline_fns, inline_indirect_fns, function_names);
            if let Some(effect) = discarded_expr_effect_expr(a) {
                **a = effect;
            } else {
                *expr = b.as_ref().clone();
            }
        }
        Member(base, _) | Arrow(base, _) => {
            inline_expr(base, inline_fns, inline_indirect_fns, function_names);
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            inline_expr(cond, inline_fns, inline_indirect_fns, function_names);
            inline_expr(then_expr, inline_fns, inline_indirect_fns, function_names);
            inline_expr(else_expr, inline_fns, inline_indirect_fns, function_names);
        }
        InitList(items) => {
            for e in items {
                inline_expr(e, inline_fns, inline_indirect_fns, function_names);
            }
        }
        DesignatedInit { value, .. } => {
            inline_expr(value, inline_fns, inline_indirect_fns, function_names);
        }
        ArrayDesignator { index, value } => {
            inline_expr(index, inline_fns, inline_indirect_fns, function_names);
            inline_expr(value, inline_fns, inline_indirect_fns, function_names);
        }
        Sizeof(_) => {}
        IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_) | CharLit(_)
        | Ident(_) => {}
    }
}

fn inline_arg_expr(ty: &crate::types::Type, arg: &ast::Expr) -> ast::Expr {
    if ty.is_scalar() {
        ast::Expr::Cast(ty.clone(), Box::new(arg.clone()))
    } else {
        arg.clone()
    }
}

fn inline_expr_params_are_value_safe(
    body: &ast::Expr,
    params: &[(String, crate::types::Type)],
    typedefs: &std::collections::HashMap<String, crate::types::Type>,
) -> bool {
    let mut pointer_like = std::collections::HashSet::new();
    for (name, ty) in params {
        let ty = resolve_optimizer_typedefs(ty, typedefs);
        match ty.unqualified() {
            crate::types::Type::Pointer(_) | crate::types::Type::Array(_, _) => {
                pointer_like.insert(name.as_str());
            }
            crate::types::Type::FunctionPtr { .. } => return false,
            _ => {}
        }
    }
    if expr_takes_address_of_any(body, params) {
        return false;
    }
    pointer_like_params_used_as_values_only(body, &pointer_like)
}

/// True when the body takes the address of one of its parameters.
///
/// Inlining substitutes the argument for the parameter, so `&p` becomes
/// `&<argument expression>` -- not an lvalue when the argument is anything
/// but a variable, and the wrong object even when it is.  This only showed
/// up once inlining stopped being restricted to small translation units.
fn expr_takes_address_of_any(
    expr: &ast::Expr,
    params: &[(String, crate::types::Type)],
) -> bool {
    use ast::Expr::*;
    match expr {
        AddrOf(inner) => {
            matches!(inner.as_ref(), Ident(n) if params.iter().any(|(p, _)| p == n))
                || expr_takes_address_of_any(inner, params)
        }
        Unary { operand: e, .. }
        | Deref(e)
        | Cast(_, e)
        | PreInc(e)
        | PreDec(e)
        | PostInc(e)
        | PostDec(e)
        | Member(e, _)
        | Arrow(e, _)
        | DesignatedInit { value: e, .. } => expr_takes_address_of_any(e, params),
        Binary { lhs: a, rhs: b, .. }
        | Assign { target: a, value: b }
        | CompoundAssign { target: a, value: b, .. }
        | Index(a, b)
        | Comma(a, b)
        | ArrayDesignator { index: a, value: b } => {
            expr_takes_address_of_any(a, params) || expr_takes_address_of_any(b, params)
        }
        Ternary { cond, then_expr, else_expr } => {
            expr_takes_address_of_any(cond, params)
                || expr_takes_address_of_any(then_expr, params)
                || expr_takes_address_of_any(else_expr, params)
        }
        Call { args, .. } => args.iter().any(|a| expr_takes_address_of_any(a, params)),
        CallIndirect { func_expr, args } => {
            expr_takes_address_of_any(func_expr, params)
                || args.iter().any(|a| expr_takes_address_of_any(a, params))
        }
        InitList(items) => items.iter().any(|e| expr_takes_address_of_any(e, params)),
        Sizeof(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) | Ident(_) => false,
    }
}

fn pointer_like_params_used_as_values_only(
    expr: &ast::Expr,
    pointer_like: &std::collections::HashSet<&str>,
) -> bool {
    use ast::Expr::*;

    fn starts_with_pointer_like_param(
        expr: &ast::Expr,
        pointer_like: &std::collections::HashSet<&str>,
    ) -> bool {
        match expr {
            ast::Expr::Ident(name) => pointer_like.contains(name.as_str()),
            ast::Expr::Cast(_, inner) => starts_with_pointer_like_param(inner, pointer_like),
            ast::Expr::Index(base, _)
            | ast::Expr::Member(base, _)
            | ast::Expr::Arrow(base, _)
            | ast::Expr::Deref(base) => starts_with_pointer_like_param(base, pointer_like),
            _ => false,
        }
    }

    match expr {
        Ident(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) | Sizeof(_) => true,
        Deref(operand) | AddrOf(operand) | Arrow(operand, _) => {
            !starts_with_pointer_like_param(operand, pointer_like)
                && pointer_like_params_used_as_values_only(operand, pointer_like)
        }
        Index(base, index) => {
            !starts_with_pointer_like_param(base, pointer_like)
                && pointer_like_params_used_as_values_only(base, pointer_like)
                && pointer_like_params_used_as_values_only(index, pointer_like)
        }
        Member(base, _) => {
            !starts_with_pointer_like_param(base, pointer_like)
                && pointer_like_params_used_as_values_only(base, pointer_like)
        }
        Unary { operand, .. }
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand) => pointer_like_params_used_as_values_only(operand, pointer_like),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Comma(lhs, rhs) => {
            pointer_like_params_used_as_values_only(lhs, pointer_like)
                && pointer_like_params_used_as_values_only(rhs, pointer_like)
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            pointer_like_params_used_as_values_only(cond, pointer_like)
                && pointer_like_params_used_as_values_only(then_expr, pointer_like)
                && pointer_like_params_used_as_values_only(else_expr, pointer_like)
        }
        Call { args, .. } => args
            .iter()
            .all(|arg| pointer_like_params_used_as_values_only(arg, pointer_like)),
        CallIndirect { func_expr, args } => {
            !starts_with_pointer_like_param(func_expr, pointer_like)
                && pointer_like_params_used_as_values_only(func_expr, pointer_like)
                && args
                    .iter()
                    .all(|arg| pointer_like_params_used_as_values_only(arg, pointer_like))
        }
        InitList(items) => items
            .iter()
            .all(|item| pointer_like_params_used_as_values_only(item, pointer_like)),
        DesignatedInit { value, .. } => {
            pointer_like_params_used_as_values_only(value, pointer_like)
        }
        ArrayDesignator { index, value } => {
            pointer_like_params_used_as_values_only(index, pointer_like)
                && pointer_like_params_used_as_values_only(value, pointer_like)
        }
    }
}

fn inline_return_expr(ty: &crate::types::Type, body: ast::Expr) -> ast::Expr {
    if ty.is_scalar() {
        ast::Expr::Cast(ty.clone(), Box::new(body))
    } else {
        body
    }
}

fn inline_void_call_stmt(
    expr: &ast::Expr,
    inline_void_fns: &std::collections::HashMap<String, InlineVoidFn>,
) -> Option<Vec<ast::Stmt>> {
    let ast::Expr::Call { name, args } = expr else {
        return None;
    };
    let f = inline_void_fns.get(name)?;
    if f.params.len() != args.len() {
        return None;
    }
    if !args.iter().all(expr_side_effect_free) {
        return None;
    }
    if f.bind_params {
        let param_names: std::collections::HashSet<&str> =
            f.params.iter().map(|(name, _)| name.as_str()).collect();
        let body = inline_void_body_without_void_param_uses(&f.body, &param_names);
        let mut used_names = std::collections::HashSet::new();
        for stmt in &body {
            collect_all_ident_uses_in_stmt(stmt, &mut used_names);
        }
        for arg in args {
            collect_all_ident_uses_in_expr(arg, &mut used_names);
        }
        for (param, _) in &f.params {
            used_names.insert(param.clone());
        }
        let mut renamed_params = std::collections::HashMap::new();
        for (idx, (param, _)) in f.params.iter().enumerate() {
            let mut name = format!("__sel_inline_{}_{}", idx, param);
            while used_names.contains(&name) {
                name.push('_');
            }
            used_names.insert(name.clone());
            renamed_params.insert(param.as_str(), ast::Expr::Ident(name));
        }
        let mut block = Vec::with_capacity(f.params.len() + body.len());
        for ((param, ty), arg) in f.params.iter().zip(args.iter()) {
            if !stmts_mention_name(&body, param) {
                continue;
            }
            let ast::Expr::Ident(renamed) = renamed_params.get(param.as_str())? else {
                return None;
            };
            block.push(ast::Stmt::VarDecl {
                name: renamed.clone(),
                ty: ty.clone(),
                init: Some(inline_arg_expr(ty, arg)),
                is_static: false,
                vla_dim: None,
            });
        }
        for stmt in &body {
            block.push(substitute_inline_stmt(stmt, &renamed_params));
        }
        return Some(block);
    }

    let mut subst = std::collections::HashMap::new();
    let mut block = Vec::with_capacity(f.body.len());
    for ((param, _), arg) in f.params.iter().zip(args.iter()) {
        subst.insert(param.as_str(), arg.clone());
    }
    for stmt in &f.body {
        block.push(substitute_inline_stmt(stmt, &subst));
    }
    Some(block)
}

fn inline_void_body_without_void_param_uses(
    body: &[ast::Stmt],
    params: &std::collections::HashSet<&str>,
) -> Vec<ast::Stmt> {
    body.iter()
        .filter(|stmt| !is_void_param_use_stmt(stmt, params))
        .cloned()
        .collect()
}

fn is_void_param_use_stmt(stmt: &ast::Stmt, params: &std::collections::HashSet<&str>) -> bool {
    matches!(
        stmt,
        ast::Stmt::Expr(ast::Expr::Cast(ty, expr))
            if *ty == crate::types::Type::Void
                && matches!(expr.as_ref(), ast::Expr::Ident(name) if params.contains(name.as_str()))
    )
}

fn is_simple_void_expr_helper(f: &ast::Function) -> bool {
    if f.return_type != crate::types::Type::Void
        || f.body.is_empty()
        || f.body.len() > 2
        || stmts_mention_name(&f.body, &f.name)
    {
        return false;
    }
    let params: std::collections::HashSet<&str> =
        f.params.iter().map(|(name, _)| name.as_str()).collect();
    f.body
        .iter()
        .all(|stmt| inlineable_void_expr_stmt(stmt, &params))
}

fn is_no_call_static_void_helper(f: &ast::Function) -> bool {
    if f.return_type != crate::types::Type::Void || stmts_mention_name(&f.body, &f.name) {
        return false;
    }
    // A bare `return;` is harmless only as the last statement of the
    // body, where falling off the end means the same thing.  Anywhere
    // else -- inside an `if`, say -- splicing the body into the caller
    // turns it into a return from the CALLER.  `static void pz(int *n,
    // int p) { g = p - *n; if (g <= 0) return; ... }` inlined that way
    // left its caller returning from the middle of itself with no value,
    // and the caller's own result was whatever happened to be in R0.
    // An empty body inlines to nothing, which is always safe.
    let Some((last, rest)) = f.body.split_last() else {
        return true;
    };
    rest.iter().all(inlineable_no_call_void_stmt)
        && (matches!(last, ast::Stmt::Return(None)) || inlineable_no_call_void_stmt(last))
}

fn inlineable_no_call_void_stmt(stmt: &ast::Stmt) -> bool {
    match stmt {
        // Not even a bare one: see is_no_call_static_void_helper, which
        // allows the trailing statement to be `return;` and nothing else
        // to be a return at all.
        ast::Stmt::Return(None)
        | ast::Stmt::Return(Some(_))
        | ast::Stmt::Goto(_)
        | ast::Stmt::Label(_, _)
        | ast::Stmt::EnumDecl(_)
        | ast::Stmt::Typedef { .. } => false,
        ast::Stmt::Expr(expr) | ast::Stmt::CaseLabel(expr) => !expr_contains_call(expr),
        ast::Stmt::VarDecl {
            init,
            is_static,
            vla_dim,
            ..
        } => {
            !*is_static
                && init.as_ref().is_none_or(|expr| !expr_contains_call(expr))
                && vla_dim.as_ref().is_none_or(|vd| vd.exprs().all(|e| !expr_contains_call(e)))
        }
        ast::Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            !expr_contains_call(cond)
                && then_body.iter().all(inlineable_no_call_void_stmt)
                && else_body
                    .as_ref()
                    .is_none_or(|body| body.iter().all(inlineable_no_call_void_stmt))
        }
        ast::Stmt::While { cond, body } | ast::Stmt::DoWhile { body, cond } => {
            !expr_contains_call(cond) && body.iter().all(inlineable_no_call_void_stmt)
        }
        ast::Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref()
                .is_none_or(|stmt| inlineable_no_call_void_stmt(stmt))
                && cond.as_ref().is_none_or(|expr| !expr_contains_call(expr))
                && step.as_ref().is_none_or(|expr| !expr_contains_call(expr))
                && body.iter().all(inlineable_no_call_void_stmt)
        }
        ast::Stmt::Block(body) | ast::Stmt::DeclGroup(body) | ast::Stmt::Switch { body, .. } => {
            body.iter().all(inlineable_no_call_void_stmt)
        }
        ast::Stmt::DefaultLabel | ast::Stmt::Break | ast::Stmt::Continue => true,
    }
}

fn inlineable_void_expr_stmt(stmt: &ast::Stmt, params: &std::collections::HashSet<&str>) -> bool {
    let ast::Stmt::Expr(expr) = stmt else {
        return false;
    };
    match expr {
        ast::Expr::Assign { target, value } => {
            !expr_mentions_any_name(target, params) && expr_side_effect_free(value)
        }
        ast::Expr::CompoundAssign { target, value, .. } => {
            !expr_mentions_any_name(target, params) && expr_side_effect_free(value)
        }
        _ => false,
    }
}

fn expr_contains_call(expr: &ast::Expr) -> bool {
    use ast::Expr::*;
    match expr {
        Call { .. } | CallIndirect { .. } => true,
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand)
        | Member(operand, _)
        | Arrow(operand, _) => expr_contains_call(operand),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => expr_contains_call(lhs) || expr_contains_call(rhs),
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_contains_call(cond)
                || expr_contains_call(then_expr)
                || expr_contains_call(else_expr)
        }
        InitList(items) => items.iter().any(expr_contains_call),
        DesignatedInit { value, .. } => expr_contains_call(value),
        ArrayDesignator { index, value } => expr_contains_call(index) || expr_contains_call(value),
        Sizeof(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) | Ident(_) => false,
    }
}

fn expr_mentions_any_name(expr: &ast::Expr, names: &std::collections::HashSet<&str>) -> bool {
    use ast::Expr::*;
    match expr {
        Ident(name) => names.contains(name.as_str()),
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand)
        | Member(operand, _)
        | Arrow(operand, _) => expr_mentions_any_name(operand, names),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | CompoundAssign {
            target: lhs,
            value: rhs,
            ..
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => {
            expr_mentions_any_name(lhs, names) || expr_mentions_any_name(rhs, names)
        }
        Call { args, .. } => args.iter().any(|arg| expr_mentions_any_name(arg, names)),
        CallIndirect { func_expr, args } => {
            expr_mentions_any_name(func_expr, names)
                || args.iter().any(|arg| expr_mentions_any_name(arg, names))
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_mentions_any_name(cond, names)
                || expr_mentions_any_name(then_expr, names)
                || expr_mentions_any_name(else_expr, names)
        }
        InitList(items) => items.iter().any(|item| expr_mentions_any_name(item, names)),
        DesignatedInit { value, .. } => expr_mentions_any_name(value, names),
        ArrayDesignator { index, value } => {
            expr_mentions_any_name(index, names) || expr_mentions_any_name(value, names)
        }
        Sizeof(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) => false,
    }
}

fn direct_addr_lvalue(expr: &ast::Expr) -> Option<&ast::Expr> {
    match expr {
        ast::Expr::Cast(_, inner) => direct_addr_lvalue(inner),
        ast::Expr::AddrOf(inner) if matches!(inner.as_ref(), ast::Expr::Ident(_)) => Some(inner),
        _ => None,
    }
}

fn prune_unused_byte_pointer_alias_inits(unit: &mut ast::TranslationUnit) {
    for f in &mut unit.functions {
        let mut uses = HashMap::new();
        for stmt in &f.body {
            collect_stmt_ident_uses(stmt, &mut uses);
        }
        prune_unused_byte_pointer_alias_inits_in_stmts(&mut f.body, &uses);
    }
}

fn prune_unused_byte_pointer_alias_inits_in_stmts(
    stmts: &mut [ast::Stmt],
    uses: &HashMap<String, ()>,
) {
    for stmt in stmts {
        match stmt {
            ast::Stmt::VarDecl {
                name,
                ty,
                init,
                is_static,
                vla_dim,
            } => {
                if !uses.contains_key(name)
                    && is_byte_pointer_alias_init(ty, init.as_ref(), *is_static, &vla_dim.as_ref().map(|v| v.total.clone()))
                {
                    *init = None;
                }
            }
            ast::Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                prune_unused_byte_pointer_alias_inits_in_stmts(then_body, uses);
                if let Some(body) = else_body {
                    prune_unused_byte_pointer_alias_inits_in_stmts(body, uses);
                }
            }
            ast::Stmt::While { body, .. }
            | ast::Stmt::DoWhile { body, .. }
            | ast::Stmt::Block(body)
            | ast::Stmt::DeclGroup(body)
            | ast::Stmt::Switch { body, .. } => {
                prune_unused_byte_pointer_alias_inits_in_stmts(body, uses);
            }
            ast::Stmt::For { init, body, .. } => {
                if let Some(init) = init {
                    prune_unused_byte_pointer_alias_inits_in_stmts(
                        std::slice::from_mut(init.as_mut()),
                        uses,
                    );
                }
                prune_unused_byte_pointer_alias_inits_in_stmts(body, uses);
            }
            ast::Stmt::Label(_, inner) => {
                prune_unused_byte_pointer_alias_inits_in_stmts(
                    std::slice::from_mut(inner.as_mut()),
                    uses,
                );
            }
            ast::Stmt::Return(_)
            | ast::Stmt::Expr(_)
            | ast::Stmt::CaseLabel(_)
            | ast::Stmt::DefaultLabel
            | ast::Stmt::Break
            | ast::Stmt::Continue
            | ast::Stmt::Goto(_)
            | ast::Stmt::EnumDecl(_)
            | ast::Stmt::Typedef { .. } => {}
        }
    }
}

fn is_byte_pointer_alias_init(
    ty: &crate::types::Type,
    init: Option<&ast::Expr>,
    is_static: bool,
    vla_dim: &Option<ast::Expr>,
) -> bool {
    !is_static
        && vla_dim.is_none()
        && is_char_pointer_type(ty)
        && init
            .is_some_and(|expr| direct_addr_lvalue(expr).is_some() && expr_side_effect_free(expr))
}

fn is_char_pointer_type(ty: &crate::types::Type) -> bool {
    let crate::types::Type::Pointer(inner) = ty.unqualified() else {
        return false;
    };
    match inner.unqualified() {
        crate::types::Type::Char { .. } => true,
        crate::types::Type::Unsigned(inner) => {
            matches!(inner.unqualified(), crate::types::Type::Char { .. })
        }
        _ => false,
    }
}

fn is_unsigned_char_pointer_type(ty: &crate::types::Type) -> bool {
    let crate::types::Type::Pointer(inner) = ty.unqualified() else {
        return false;
    };
    matches!(inner.unqualified(), crate::types::Type::Unsigned(unsigned)
        if matches!(unsigned.unqualified(), crate::types::Type::Char { .. }))
}

fn substitute_inline_expr(
    expr: &ast::Expr,
    subst: &std::collections::HashMap<&str, ast::Expr>,
) -> ast::Expr {
    use ast::Expr::*;
    match expr {
        Ident(name) => subst
            .get(name.as_str())
            .cloned()
            .unwrap_or_else(|| expr.clone()),
        Unary { op, operand } => Unary {
            op: *op,
            operand: Box::new(substitute_inline_expr(operand, subst)),
        },
        Binary { op, lhs, rhs } => Binary {
            op: *op,
            lhs: Box::new(substitute_inline_expr(lhs, subst)),
            rhs: Box::new(substitute_inline_expr(rhs, subst)),
        },
        Assign { target, value } => Assign {
            target: Box::new(substitute_inline_expr(target, subst)),
            value: Box::new(substitute_inline_expr(value, subst)),
        },
        CompoundAssign { op, target, value } => CompoundAssign {
            op: *op,
            target: Box::new(substitute_inline_expr(target, subst)),
            value: Box::new(substitute_inline_expr(value, subst)),
        },
        PreInc(operand) => PreInc(Box::new(substitute_inline_expr(operand, subst))),
        PreDec(operand) => PreDec(Box::new(substitute_inline_expr(operand, subst))),
        PostInc(operand) => PostInc(Box::new(substitute_inline_expr(operand, subst))),
        PostDec(operand) => PostDec(Box::new(substitute_inline_expr(operand, subst))),
        Cast(ty, operand) => Cast(ty.clone(), Box::new(substitute_inline_expr(operand, subst))),
        Deref(operand) => {
            let operand = substitute_inline_expr(operand, subst);
            if let AddrOf(inner) = operand {
                *inner
            } else {
                Deref(Box::new(operand))
            }
        }
        AddrOf(operand) => AddrOf(Box::new(substitute_inline_expr(operand, subst))),
        Call { name, args } => Call {
            name: name.clone(),
            args: args
                .iter()
                .map(|arg| substitute_inline_expr(arg, subst))
                .collect(),
        },
        CallIndirect { func_expr, args } => CallIndirect {
            func_expr: Box::new(substitute_inline_expr(func_expr, subst)),
            args: args
                .iter()
                .map(|arg| substitute_inline_expr(arg, subst))
                .collect(),
        },
        Index(a, b) => Index(
            Box::new(substitute_inline_expr(a, subst)),
            Box::new(substitute_inline_expr(b, subst)),
        ),
        Comma(a, b) => Comma(
            Box::new(substitute_inline_expr(a, subst)),
            Box::new(substitute_inline_expr(b, subst)),
        ),
        Member(base, field) => Member(Box::new(substitute_inline_expr(base, subst)), field.clone()),
        Arrow(base, field) => Arrow(Box::new(substitute_inline_expr(base, subst)), field.clone()),
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => Ternary {
            cond: Box::new(substitute_inline_expr(cond, subst)),
            then_expr: Box::new(substitute_inline_expr(then_expr, subst)),
            else_expr: Box::new(substitute_inline_expr(else_expr, subst)),
        },
        // A compound literal's items name the parameters too.
        InitList(items) => InitList(items.iter().map(|e| substitute_inline_expr(e, subst)).collect()),
        DesignatedInit { field, value } => DesignatedInit {
            field: field.clone(),
            value: Box::new(substitute_inline_expr(value, subst)),
        },
        ArrayDesignator { index, value } => ArrayDesignator {
            index: Box::new(substitute_inline_expr(index, subst)),
            value: Box::new(substitute_inline_expr(value, subst)),
        },
        Sizeof(_) => expr.clone(),
        _ => expr.clone(),
    }
}

fn substitute_inline_stmt(
    stmt: &ast::Stmt,
    subst: &std::collections::HashMap<&str, ast::Expr>,
) -> ast::Stmt {
    use ast::Stmt::*;
    match stmt {
        Return(e) => Return(e.as_ref().map(|e| substitute_inline_expr(e, subst))),
        Expr(e) => Expr(substitute_inline_expr(e, subst)),
        VarDecl {
            name,
            ty,
            init,
            is_static,
            vla_dim,
        } => VarDecl {
            name: name.clone(),
            ty: ty.clone(),
            init: init.as_ref().map(|e| substitute_inline_expr(e, subst)),
            is_static: *is_static,
            vla_dim: vla_dim.as_ref().map(|v| ast::VlaDims {
                total: substitute_inline_expr(&v.total, subst),
                dims: v
                    .dims
                    .iter()
                    .map(|e| substitute_inline_expr(e, subst))
                    .collect(),
            }),
        },
        If {
            cond,
            then_body,
            else_body,
        } => If {
            cond: substitute_inline_expr(cond, subst),
            then_body: then_body
                .iter()
                .map(|s| substitute_inline_stmt(s, subst))
                .collect(),
            else_body: else_body.as_ref().map(|body| {
                body.iter()
                    .map(|s| substitute_inline_stmt(s, subst))
                    .collect()
            }),
        },
        While { cond, body } => While {
            cond: substitute_inline_expr(cond, subst),
            body: body
                .iter()
                .map(|s| substitute_inline_stmt(s, subst))
                .collect(),
        },
        For {
            init,
            cond,
            step,
            body,
        } => For {
            init: init
                .as_ref()
                .map(|s| Box::new(substitute_inline_stmt(s, subst))),
            cond: cond.as_ref().map(|e| substitute_inline_expr(e, subst)),
            step: step.as_ref().map(|e| substitute_inline_expr(e, subst)),
            body: body
                .iter()
                .map(|s| substitute_inline_stmt(s, subst))
                .collect(),
        },
        DoWhile { body, cond } => DoWhile {
            body: body
                .iter()
                .map(|s| substitute_inline_stmt(s, subst))
                .collect(),
            cond: substitute_inline_expr(cond, subst),
        },
        Block(body) => Block(
            body.iter()
                .map(|s| substitute_inline_stmt(s, subst))
                .collect(),
        ),
        DeclGroup(body) => DeclGroup(
            body.iter()
                .map(|s| substitute_inline_stmt(s, subst))
                .collect(),
        ),
        Switch { expr, body } => Switch {
            expr: substitute_inline_expr(expr, subst),
            body: body
                .iter()
                .map(|s| substitute_inline_stmt(s, subst))
                .collect(),
        },
        CaseLabel(e) => CaseLabel(substitute_inline_expr(e, subst)),
        Label(label, inner) => Label(
            label.clone(),
            Box::new(substitute_inline_stmt(inner, subst)),
        ),
        EnumDecl(items) => EnumDecl(items.clone()),
        Typedef { name, ty, vla_dim } => Typedef {
            name: name.clone(),
            ty: ty.clone(),
            vla_dim: vla_dim.as_ref().map(|v| ast::VlaDims {
                total: substitute_inline_expr(&v.total, subst),
                dims: v
                    .dims
                    .iter()
                    .map(|e| substitute_inline_expr(e, subst))
                    .collect(),
            }),
        },
        DefaultLabel => DefaultLabel,
        Break => Break,
        Continue => Continue,
        Goto(label) => Goto(label.clone()),
    }
}

fn expr_side_effect_free(expr: &ast::Expr) -> bool {
    use ast::Expr::*;
    match expr {
        IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_) | CharLit(_)
        | Ident(_) => true,
        Unary { operand, .. } | Cast(_, operand) => {
            expr_side_effect_free(operand)
        }
        Binary { lhs, rhs, .. } | Index(lhs, rhs) => {
            expr_side_effect_free(lhs) && expr_side_effect_free(rhs)
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_side_effect_free(cond)
                && expr_side_effect_free(then_expr)
                && expr_side_effect_free(else_expr)
        }
        Member(base, _) | Arrow(base, _) | AddrOf(base) | Deref(base) => {
            expr_side_effect_free(base)
        }
        Sizeof(_) => true,
        // A float ALU builtin computes from its operands and nothing else.
        Call { name, args } if name.starts_with("__builtin_") && lower::FALU_BUILTINS.iter().any(|(n, _)| n == name) => {
            args.iter().all(expr_side_effect_free)
        }
        Call { .. }
        | CallIndirect { .. }
        | Assign { .. }
        | PreInc(_)
        | PreDec(_)
        | PostInc(_)
        | PostDec(_)
        | CompoundAssign { .. }
        | InitList(_)
        | Comma(_, _)
        | DesignatedInit { .. }
        | ArrayDesignator { .. } => false,
    }
}

fn discarded_expr_side_effect_free(expr: &ast::Expr) -> bool {
    use ast::Expr::*;
    match expr {
        Call { .. } | CallIndirect { .. } => false,
        // Reading an lvalue is a side effect when the object is
        // volatile (C99 5.1.2.3p2), and nothing here can tell: this
        // runs on the AST, where the qualifier is in a type table the
        // pass does not carry.  Saying "no effect" threw the read away
        // -- `(void)(STAT, 0);` lost its left operand, and `unused =
        // *STAT;` lost the whole statement.  Keeping it costs nothing
        // downstream: lowering anchors only a volatile read, so the IR
        // dead-code pass still removes an ordinary one.
        Ident(_) | Deref(_) | Index(..) | Member(..) | Arrow(..) => false,
        Unary { operand, .. } | Cast(_, operand) => {
            discarded_expr_side_effect_free(operand)
        }
        Binary { lhs, rhs, .. } | Comma(lhs, rhs) => {
            discarded_expr_side_effect_free(lhs) && discarded_expr_side_effect_free(rhs)
        }
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            discarded_expr_side_effect_free(cond)
                && discarded_expr_side_effect_free(then_expr)
                && discarded_expr_side_effect_free(else_expr)
        }
        // Taking an address reads nothing; only what is computed inside
        // it can have an effect, and the ordinary predicate says so.
        AddrOf(base) => expr_side_effect_free(base),
        _ => expr_side_effect_free(expr),
    }
}

fn discarded_expr_effect_expr(expr: &ast::Expr) -> Option<ast::Expr> {
    if discarded_expr_side_effect_free(expr) {
        return None;
    }
    if let ast::Expr::Comma(lhs, rhs) = expr {
        return match (
            discarded_expr_effect_expr(lhs),
            discarded_expr_effect_expr(rhs),
        ) {
            (Some(lhs), Some(rhs)) => Some(ast::Expr::Comma(Box::new(lhs), Box::new(rhs))),
            (Some(lhs), None) => Some(lhs),
            (None, Some(rhs)) => Some(rhs),
            (None, None) => None,
        };
    }
    Some(expr.clone())
}

/// Whether evaluating `expr` may access a volatile object: it names
/// something in `volatile_names`, or casts to a type carrying `volatile`
/// (as `*(volatile unsigned *)0x31018064` does).  Such an access is a side
/// effect, so moving it moves an observable event.
fn expr_may_access_volatile(
    expr: &ast::Expr,
    volatile_names: &std::collections::HashSet<String>,
    typedefs: &HashMap<String, types::Type>,
) -> bool {
    use ast::Expr::*;
    let sub = |e: &ast::Expr| expr_may_access_volatile(e, volatile_names, typedefs);
    match expr {
        Ident(n) => volatile_names.contains(n),
        Cast(ty, operand) => type_is_volatile(ty, typedefs) || sub(operand),
        Call { args, .. } => args.iter().any(sub),
        CallIndirect { func_expr, args } => sub(func_expr) || args.iter().any(sub),
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand) => sub(operand),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => sub(lhs) || sub(rhs),
        CompoundAssign { target, value, .. } => sub(target) || sub(value),
        Member(base, _) | Arrow(base, _) => sub(base),
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => sub(cond) || sub(then_expr) || sub(else_expr),
        InitList(items) => items.iter().any(sub),
        DesignatedInit { value, .. } => sub(value),
        ArrayDesignator { index, value } => sub(index) || sub(value),
        Sizeof(_) => false,
        IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_) | CharLit(_) => {
            false
        }
    }
}

fn expr_mentions_name(expr: &ast::Expr, name: &str) -> bool {
    use ast::Expr::*;
    match expr {
        Ident(n) => n == name,
        Call { name: n, args } => n == name || args.iter().any(|a| expr_mentions_name(a, name)),
        CallIndirect { func_expr, args } => {
            expr_mentions_name(func_expr, name) || args.iter().any(|a| expr_mentions_name(a, name))
        }
        Unary { operand, .. }
        | Deref(operand)
        | AddrOf(operand)
        | Cast(_, operand)
        | PreInc(operand)
        | PreDec(operand)
        | PostInc(operand)
        | PostDec(operand) => expr_mentions_name(operand, name),
        Binary { lhs, rhs, .. }
        | Assign {
            target: lhs,
            value: rhs,
        }
        | Index(lhs, rhs)
        | Comma(lhs, rhs) => expr_mentions_name(lhs, name) || expr_mentions_name(rhs, name),
        CompoundAssign { target, value, .. } => {
            expr_mentions_name(target, name) || expr_mentions_name(value, name)
        }
        Member(base, _) | Arrow(base, _) => expr_mentions_name(base, name),
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_mentions_name(cond, name)
                || expr_mentions_name(then_expr, name)
                || expr_mentions_name(else_expr, name)
        }
        InitList(items) => items.iter().any(|e| expr_mentions_name(e, name)),
        DesignatedInit { value, .. } => expr_mentions_name(value, name),
        ArrayDesignator { index, value } => {
            expr_mentions_name(index, name) || expr_mentions_name(value, name)
        }
        Sizeof(_) => false,
        IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_) | CharLit(_) => {
            false
        }
    }
}

fn stmts_mention_name(stmts: &[ast::Stmt], name: &str) -> bool {
    stmts.iter().any(|stmt| stmt_mentions_name(stmt, name))
}

fn stmt_mentions_name(stmt: &ast::Stmt, name: &str) -> bool {
    use ast::Stmt::*;
    match stmt {
        Return(Some(e)) | Expr(e) | CaseLabel(e) => expr_mentions_name(e, name),
        Return(None)
        | DefaultLabel
        | Break
        | Continue
        | Goto(_)
        | EnumDecl(_)
        | Typedef { .. } => false,
        VarDecl { init, vla_dim, .. } => {
            init.as_ref().is_some_and(|e| expr_mentions_name(e, name))
                || vla_dim.as_ref().is_some_and(|vd| vd.exprs().any(|e| expr_mentions_name(e, name)))
        }
        If {
            cond,
            then_body,
            else_body,
        } => {
            expr_mentions_name(cond, name)
                || stmts_mention_name(then_body, name)
                || else_body
                    .as_ref()
                    .is_some_and(|body| stmts_mention_name(body, name))
        }
        While { cond, body } | DoWhile { cond, body } => {
            expr_mentions_name(cond, name) || stmts_mention_name(body, name)
        }
        For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref().is_some_and(|s| stmt_mentions_name(s, name))
                || cond.as_ref().is_some_and(|e| expr_mentions_name(e, name))
                || step.as_ref().is_some_and(|e| expr_mentions_name(e, name))
                || stmts_mention_name(body, name)
        }
        Block(body) | DeclGroup(body) => stmts_mention_name(body, name),
        Switch { expr, body } => expr_mentions_name(expr, name) || stmts_mention_name(body, name),
        Label(_, inner) => stmt_mentions_name(inner, name),
    }
}

/// Drop the stores to a `static` object nothing reads.  Internal linkage
/// (C99 6.2.2p3) puts every access in this translation unit, so an object
/// whose only uses are statements assigning it, or an element of it, is
/// never observed: those statements go, keeping any side effect of the
/// value, and the loops that only fed them are left for the dead-code
/// passes.  Volatile objects keep their stores (C99 6.7.3p6).  Anything
/// else that names the object -- a read, `&`, a compound assignment, a
/// use in a global's initializer, a local of the same name -- leaves it
/// as it was.
fn prune_write_only_statics(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let candidates: Vec<String> = unit
        .globals
        .iter()
        .filter(|g| g.is_static && !g.is_extern && !type_is_volatile(&g.ty, &typedefs))
        .map(|g| g.name.clone())
        .collect();
    for name in candidates {
        if unit
            .globals
            .iter()
            .any(|g| g.init.as_ref().is_some_and(|e| expr_mentions_name(e, &name)))
        {
            continue;
        }
        if unit.functions.iter().any(|f| {
            f.params.iter().any(|(p, _)| *p == name) || stmts_declare_name(&f.body, &name)
        }) {
            continue;
        }
        let mut bodies: Vec<Vec<ast::Stmt>> = unit.functions.iter().map(|f| f.body.clone()).collect();
        let mut removed = 0usize;
        for body in &mut bodies {
            removed += drop_writes_to(body, &name);
        }
        if removed == 0 || bodies.iter().any(|b| stmts_mention_name(b, &name)) {
            continue;
        }
        for (f, body) in unit.functions.iter_mut().zip(bodies) {
            f.body = body;
        }
    }
}

/// Delete a `for` loop that provably ends and changes nothing anyone reads.
/// C99 has no licence to assume a loop terminates (that is C11 6.8.5p6),
/// so only a counted loop qualifies: a local integer counter stepped by a
/// constant towards a constant bound it compares against, never assigned
/// in the body.  Its effects must all be assignments to non-volatile local
/// scalars whose address is never taken -- no call, no store to memory, no
/// volatile access, no jump out -- and none of those locals may be named
/// anywhere else in the function.  Inner loops go first, which can leave
/// the loop around them deletable too.
fn prune_dead_counted_loops(unit: &mut ast::TranslationUnit) {
    let typedefs: HashMap<String, types::Type> = unit.typedefs.iter().cloned().collect();
    let volatile_globals: std::collections::HashSet<String> = unit
        .globals
        .iter()
        .filter(|g| type_is_volatile(&g.ty, &typedefs))
        .map(|g| g.name.clone())
        .collect();
    for f in &mut unit.functions {
        if stmts_contain_goto_or_label(&f.body) {
            continue;
        }
        let mut locals: std::collections::HashSet<String> =
            f.params.iter().map(|(n, _)| n.clone()).collect();
        let mut volatile_names: std::collections::HashSet<String> = f
            .params
            .iter()
            .filter(|(_, ty)| type_is_volatile(ty, &typedefs))
            .map(|(n, _)| n.clone())
            .collect();
        collect_local_decl_names(&f.body, &typedefs, &mut locals, &mut volatile_names);
        volatile_names.extend(volatile_globals.iter().cloned());
        let mut address_taken = std::collections::HashSet::new();
        for stmt in &f.body {
            collect_stmt_address_taken_idents(stmt, &mut address_taken);
        }
        let ok_local = |n: &str| {
            locals.contains(n) && !volatile_names.contains(n) && !address_taken.contains(n)
        };
        // A counter narrower than 32 bits can wrap before its bound.
        let mut wide: std::collections::HashSet<String> = std::collections::HashSet::new();
        for (n, ty) in &f.params {
            if is_wide_int(ty, &typedefs) {
                wide.insert(n.clone());
            }
        }
        collect_wide_int_locals(&f.body, &typedefs, &mut wide);
        let ok_counter = |n: &str| ok_local(n) && wide.contains(n);
        'again: loop {
            let mut count = 0usize;
            count_fors(&f.body, &mut count);
            for k in 0..count {
                let mut body = f.body.clone();
                let mut written: Option<std::collections::HashSet<String>> = None;
                let mut left = k;
                visit_nth_for(&mut body, &mut left, &mut |stmt: &mut ast::Stmt| {
                    if let Some(w) = dead_counted_loop_writes(stmt, &ok_counter, &ok_local, &volatile_names, &typedefs) {
                        *stmt = ast::Stmt::Block(Vec::new());
                        written = Some(w);
                    }
                });
                let Some(w) = written else { continue };
                if w.iter().any(|n| stmts_read_name(&body, n)) {
                    continue;
                }
                f.body = body;
                continue 'again;
            }
            break;
        }
    }
}

/// Whether `stmts` read `name`: a plain assignment to it is not a read,
/// though its value may be.
fn stmts_read_name(stmts: &[ast::Stmt], name: &str) -> bool {
    fn strip(stmts: &mut [ast::Stmt], name: &str) {
        for stmt in stmts.iter_mut() {
            if let ast::Stmt::Expr(ast::Expr::Assign { target, value }) = stmt {
                if ident_name(target) == Some(name) {
                    *stmt = ast::Stmt::Expr((**value).clone());
                    continue;
                }
            }
            if let ast::Stmt::For { init: Some(init), .. } = stmt {
                strip(std::slice::from_mut(init.as_mut()), name);
            }
            for_each_child_list_mut(stmt, &mut |c| strip(c, name));
        }
    }
    let mut copy = stmts.to_vec();
    strip(&mut copy, name);
    stmts_mention_name(&copy, name)
}

fn count_fors(stmts: &[ast::Stmt], n: &mut usize) {
    for stmt in stmts {
        for_each_child_list(stmt, &mut |c| count_fors(c, n));
        if matches!(stmt, ast::Stmt::For { .. }) {
            *n += 1;
        }
    }
}

/// Calls `f` on the `k`-th `for` loop in post-order (inner loops first).
fn visit_nth_for(stmts: &mut [ast::Stmt], k: &mut usize, f: &mut dyn FnMut(&mut ast::Stmt)) {
    for stmt in stmts.iter_mut() {
        if *k == usize::MAX {
            return;
        }
        for_each_child_list_mut(stmt, &mut |c| visit_nth_for(c, k, f));
        if *k == usize::MAX {
            return;
        }
        if matches!(stmt, ast::Stmt::For { .. }) {
            if *k == 0 {
                f(stmt);
                *k = usize::MAX;
                return;
            }
            *k -= 1;
        }
    }
}

fn for_each_child_list(stmt: &ast::Stmt, f: &mut dyn FnMut(&[ast::Stmt])) {
    use ast::Stmt::*;
    match stmt {
        If {
            then_body,
            else_body,
            ..
        } => {
            f(then_body);
            if let Some(b) = else_body {
                f(b);
            }
        }
        While { body, .. } | DoWhile { body, .. } | Block(body) | DeclGroup(body) | Switch { body, .. } => f(body),
        For { body, .. } => f(body),
        Label(_, inner) => f(std::slice::from_ref(inner.as_ref())),
        _ => {}
    }
}

fn for_each_child_list_mut(stmt: &mut ast::Stmt, f: &mut dyn FnMut(&mut [ast::Stmt])) {
    use ast::Stmt::*;
    match stmt {
        If {
            then_body,
            else_body,
            ..
        } => {
            f(then_body);
            if let Some(b) = else_body {
                f(b);
            }
        }
        While { body, .. } | DoWhile { body, .. } | Block(body) | DeclGroup(body) | Switch { body, .. } => f(body),
        For { body, .. } => f(body),
        Label(_, inner) => f(std::slice::from_mut(inner.as_mut())),
        _ => {}
    }
}

/// For a counted `for` loop with no effect but on the locals `ok_local`
/// allows: the names it assigns, counter included.
fn dead_counted_loop_writes(
    stmt: &ast::Stmt,
    ok_counter: &dyn Fn(&str) -> bool,
    ok_local: &dyn Fn(&str) -> bool,
    volatile_names: &std::collections::HashSet<String>,
    typedefs: &HashMap<String, types::Type>,
) -> Option<std::collections::HashSet<String>> {
    use ast::{BinaryOp::*, Expr::*};
    let ast::Stmt::For {
        init,
        cond: Some(cond),
        step: Some(step),
        body,
    } = stmt
    else {
        return None;
    };
    // The counter, and whether it counts up.
    let (counter, up) = match step {
        PostInc(t) | PreInc(t) => (ident_name(t)?, true),
        PostDec(t) | PreDec(t) => (ident_name(t)?, false),
        CompoundAssign { op: Add, target, value } if matches!(**value, IntLit(v, _) if v > 0) => {
            (ident_name(target)?, true)
        }
        CompoundAssign { op: Sub, target, value } if matches!(**value, IntLit(v, _) if v > 0) => {
            (ident_name(target)?, false)
        }
        _ => return None,
    };
    if !ok_counter(counter) {
        return None;
    }
    // A bound well inside 32 bits is reached, stepping by a constant well
    // inside it too, before the counter could overflow.
    let small = |e: &ast::Expr| matches!(e, IntLit(v, _) if v.unsigned_abs() < 1 << 30);
    let step_small = match step {
        CompoundAssign { value, .. } => small(value),
        _ => true,
    };
    let bounded = step_small
        && match cond {
            Binary { op, lhs, rhs } if ident_name(lhs) == Some(counter) && small(rhs) => {
                if up { matches!(op, Lt | Le) } else { matches!(op, Gt | Ge) }
            }
            Binary { op, lhs, rhs } if ident_name(rhs) == Some(counter) && small(lhs) => {
                if up { matches!(op, Gt | Ge) } else { matches!(op, Lt | Le) }
            }
            _ => false,
        };
    if !bounded {
        return None;
    }
    let mut written = std::collections::HashSet::new();
    written.insert(counter.to_owned());
    if let Some(init) = init {
        if !dead_effects_only(std::slice::from_ref(init.as_ref()), ok_local, volatile_names, typedefs, &mut written) {
            return None;
        }
    }
    let mut in_body = std::collections::HashSet::new();
    if !dead_effects_only(body, ok_local, volatile_names, typedefs, &mut in_body) || in_body.contains(counter) {
        return None;
    }
    written.extend(in_body);
    Some(written)
}

/// An integer type of at least 32 bits.
fn is_wide_int(ty: &types::Type, typedefs: &HashMap<String, types::Type>) -> bool {
    use types::Type;
    match ty {
        Type::Int | Type::Long | Type::LongLong | Type::ULongLong => true,
        Type::Unsigned(inner) => is_wide_int(inner, typedefs),
        Type::Typedef(n) => typedefs.get(n).is_some_and(|t| is_wide_int(t, typedefs)),
        _ => false,
    }
}

/// Names declared in `stmts` with a wide integer type; a name declared
/// with any other type anywhere is left out.
fn collect_wide_int_locals(
    stmts: &[ast::Stmt],
    typedefs: &HashMap<String, types::Type>,
    wide: &mut std::collections::HashSet<String>,
) {
    let mut narrow = std::collections::HashSet::new();
    fn walk(
        stmts: &[ast::Stmt],
        typedefs: &HashMap<String, types::Type>,
        wide: &mut std::collections::HashSet<String>,
        narrow: &mut std::collections::HashSet<String>,
    ) {
        for stmt in stmts {
            if let ast::Stmt::VarDecl { name, ty, .. } = stmt {
                if is_wide_int(ty, typedefs) {
                    wide.insert(name.clone());
                } else {
                    narrow.insert(name.clone());
                }
            }
            if let ast::Stmt::For { init: Some(init), .. } = stmt {
                walk(std::slice::from_ref(init.as_ref()), typedefs, wide, narrow);
            }
            for_each_child_list(stmt, &mut |c| walk(c, typedefs, wide, narrow));
        }
    }
    walk(stmts, typedefs, wide, &mut narrow);
    for n in narrow {
        wide.remove(&n);
    }
}

fn ident_name(e: &ast::Expr) -> Option<&str> {
    match e {
        ast::Expr::Ident(n) => Some(n),
        _ => None,
    }
}

/// Whether `stmts` only assign `ok_local` scalars from pure, non-volatile
/// values; the names assigned go into `written`.
fn dead_effects_only(
    stmts: &[ast::Stmt],
    ok_local: &dyn Fn(&str) -> bool,
    volatile_names: &std::collections::HashSet<String>,
    typedefs: &HashMap<String, types::Type>,
    written: &mut std::collections::HashSet<String>,
) -> bool {
    use ast::{Expr, Stmt};
    let pure = |e: &Expr| expr_side_effect_free(e) && !expr_may_access_volatile(e, volatile_names, typedefs);
    stmts.iter().all(|stmt| match stmt {
        Stmt::Expr(e) => {
            let (target, value) = match e {
                Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
                    (target.as_ref(), Some(value.as_ref()))
                }
                Expr::PreInc(t) | Expr::PreDec(t) | Expr::PostInc(t) | Expr::PostDec(t) => (t.as_ref(), None),
                _ => return false,
            };
            let Some(n) = ident_name(target) else { return false };
            if !ok_local(n) || !value.is_none_or(|v| pure(v)) {
                return false;
            }
            written.insert(n.to_owned());
            true
        }
        Stmt::VarDecl {
            name,
            init,
            is_static: false,
            vla_dim: None,
            ..
        } => {
            if !ok_local(name) || !init.as_ref().is_none_or(|e| pure(e)) {
                return false;
            }
            written.insert(name.clone());
            true
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            pure(cond)
                && dead_effects_only(then_body, ok_local, volatile_names, typedefs, written)
                && else_body
                    .as_ref()
                    .is_none_or(|b| dead_effects_only(b, ok_local, volatile_names, typedefs, written))
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) => {
            dead_effects_only(body, ok_local, volatile_names, typedefs, written)
        }
        _ => false,
    })
}

/// Whether any statement in `stmts`, at any depth, declares `name`.
fn stmts_declare_name(stmts: &[ast::Stmt], name: &str) -> bool {
    use ast::Stmt::*;
    stmts.iter().any(|stmt| match stmt {
        VarDecl { name: n, .. } | Typedef { name: n, .. } => n == name,
        EnumDecl(items) => items.iter().any(|(n, _)| n == name),
        If {
            then_body,
            else_body,
            ..
        } => {
            stmts_declare_name(then_body, name)
                || else_body.as_ref().is_some_and(|b| stmts_declare_name(b, name))
        }
        While { body, .. } | DoWhile { body, .. } | Block(body) | DeclGroup(body) | Switch { body, .. } => {
            stmts_declare_name(body, name)
        }
        For { init, body, .. } => {
            init.as_ref().is_some_and(|s| stmts_declare_name(std::slice::from_ref(s.as_ref()), name))
                || stmts_declare_name(body, name)
        }
        Label(_, inner) => stmts_declare_name(std::slice::from_ref(inner.as_ref()), name),
        _ => false,
    })
}

/// `x = v` or `x[i]...[j] = v` with every index free of side effects and
/// not naming `x`: the value, if the statement stores to `x`.
fn write_to_name<'a>(expr: &'a ast::Expr, name: &str) -> Option<&'a ast::Expr> {
    let ast::Expr::Assign { target, value } = expr else {
        return None;
    };
    let mut t: &ast::Expr = target;
    loop {
        match t {
            ast::Expr::Ident(n) if n == name => break,
            ast::Expr::Index(base, idx)
                if expr_side_effect_free(idx) && !expr_mentions_name(idx, name) =>
            {
                t = base;
            }
            _ => return None,
        }
    }
    (!expr_mentions_name(value, name)).then_some(value)
}

/// Replaces each statement that only stores to `name` with its value's
/// side effects (nothing, when it has none); returns how many.
fn drop_writes_to(stmts: &mut Vec<ast::Stmt>, name: &str) -> usize {
    use ast::Stmt;
    let mut n = 0usize;
    for stmt in stmts.iter_mut() {
        match stmt {
            Stmt::Expr(e) => {
                if let Some(value) = write_to_name(e, name) {
                    *stmt = if expr_side_effect_free(value) {
                        Stmt::Block(Vec::new())
                    } else {
                        Stmt::Expr(value.clone())
                    };
                    n += 1;
                }
            }
            Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                n += drop_writes_to(then_body, name);
                if let Some(b) = else_body {
                    n += drop_writes_to(b, name);
                }
            }
            Stmt::While { body, .. }
            | Stmt::DoWhile { body, .. }
            | Stmt::Block(body)
            | Stmt::DeclGroup(body)
            | Stmt::Switch { body, .. }
            | Stmt::For { body, .. } => n += drop_writes_to(body, name),
            Stmt::Label(_, inner) => {
                let mut one = vec![(**inner).clone()];
                n += drop_writes_to(&mut one, name);
                **inner = one.pop().expect("one statement");
            }
            _ => {}
        }
    }
    n
}

/// Drop `static` functions (C11 6.2.2p3, internal linkage) that no
/// externally-linked or reachable code references.
///
/// Purely a compile-time dead-code pass over the AST: the lowerer
/// never sees bodies that would produce unresolved externs (e.g. the
/// unused `static` wrappers in a header, which call `fabs` / `fabsf`
/// but are unused in programs built with `--no-float`). Keeps the
/// linker from seeing symbols the user deliberately isn't linking
/// against.
fn prune_unused_static_fns(unit: &mut ast::TranslationUnit) {
    use std::collections::{HashMap, HashSet};
    let fn_names: HashSet<String> = unit.functions.iter().map(|f| f.name.clone()).collect();
    let by_name: HashMap<&str, &ast::Function> = unit
        .functions
        .iter()
        .map(|f| (f.name.as_str(), f))
        .collect();
    let mut reachable: HashSet<String> = unit
        .functions
        .iter()
        .filter(|f| !f.is_static)
        .map(|f| f.name.clone())
        .collect();
    // Address-taken / referenced from global initializers always counts
    // as a root: a function-pointer table in .data can call anything.
    for g in &unit.globals {
        if let Some(init) = &g.init {
            collect_expr_refs(init, &fn_names, &mut reachable);
        }
    }
    let mut worklist: Vec<String> = reachable.iter().cloned().collect();
    while let Some(name) = worklist.pop() {
        let Some(f) = by_name.get(name.as_str()) else {
            continue;
        };
        let before = reachable.len();
        for stmt in &f.body {
            collect_stmt_refs(stmt, &fn_names, &mut reachable);
        }
        if reachable.len() > before {
            for n in reachable.iter().cloned().collect::<Vec<_>>() {
                if !worklist.contains(&n) {
                    worklist.push(n);
                }
            }
        }
    }
    unit.functions
        .retain(|f| !f.is_static || reachable.contains(&f.name));
}

fn collect_stmt_refs(
    stmt: &ast::Stmt,
    fns: &std::collections::HashSet<String>,
    out: &mut std::collections::HashSet<String>,
) {
    use ast::Stmt::*;
    match stmt {
        Return(e) => {
            if let Some(e) = e {
                collect_expr_refs(e, fns, out);
            }
        }
        Expr(e) => collect_expr_refs(e, fns, out),
        VarDecl { init, vla_dim, .. } => {
            if let Some(e) = init {
                collect_expr_refs(e, fns, out);
            }
            if let Some(vd) = vla_dim {
                for e in vd.exprs() {
                    collect_expr_refs(e, fns, out);
                }
            }
        }
        If {
            cond,
            then_body,
            else_body,
        } => {
            collect_expr_refs(cond, fns, out);
            for s in then_body {
                collect_stmt_refs(s, fns, out);
            }
            if let Some(body) = else_body {
                for s in body {
                    collect_stmt_refs(s, fns, out);
                }
            }
        }
        While { cond, body } | DoWhile { cond, body } => {
            collect_expr_refs(cond, fns, out);
            for s in body {
                collect_stmt_refs(s, fns, out);
            }
        }
        For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(s) = init {
                collect_stmt_refs(s, fns, out);
            }
            if let Some(e) = cond {
                collect_expr_refs(e, fns, out);
            }
            if let Some(e) = step {
                collect_expr_refs(e, fns, out);
            }
            for s in body {
                collect_stmt_refs(s, fns, out);
            }
        }
        Block(body) | DeclGroup(body) => {
            for s in body {
                collect_stmt_refs(s, fns, out);
            }
        }
        Switch { expr, body } => {
            collect_expr_refs(expr, fns, out);
            for s in body {
                collect_stmt_refs(s, fns, out);
            }
        }
        CaseLabel(e) => collect_expr_refs(e, fns, out),
        Label(_, inner) => collect_stmt_refs(inner, fns, out),
        DefaultLabel | Break | Continue | Goto(_) | EnumDecl(_) | Typedef { .. } => {}
    }
}

fn collect_expr_refs(
    expr: &ast::Expr,
    fns: &std::collections::HashSet<String>,
    out: &mut std::collections::HashSet<String>,
) {
    use ast::Expr::*;
    match expr {
        Ident(name) => {
            if fns.contains(name) {
                out.insert(name.clone());
            }
        }
        Call { name, args } => {
            if fns.contains(name) {
                out.insert(name.clone());
            }
            for a in args {
                collect_expr_refs(a, fns, out);
            }
        }
        CallIndirect { func_expr, args } => {
            collect_expr_refs(func_expr, fns, out);
            for a in args {
                collect_expr_refs(a, fns, out);
            }
        }
        Unary { operand, .. } => collect_expr_refs(operand, fns, out),
        Binary { lhs, rhs, .. } => {
            collect_expr_refs(lhs, fns, out);
            collect_expr_refs(rhs, fns, out);
        }
        Assign { target, value } | CompoundAssign { target, value, .. } => {
            collect_expr_refs(target, fns, out);
            collect_expr_refs(value, fns, out);
        }
        Deref(e)
        | AddrOf(e)
        | Cast(_, e)
        | PreInc(e)
        | PreDec(e)
        | PostInc(e)
        | PostDec(e) => {
            collect_expr_refs(e, fns, out);
        }
        Index(a, b) => {
            collect_expr_refs(a, fns, out);
            collect_expr_refs(b, fns, out);
        }
        Member(e, _) | Arrow(e, _) => collect_expr_refs(e, fns, out),
        Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_expr_refs(cond, fns, out);
            collect_expr_refs(then_expr, fns, out);
            collect_expr_refs(else_expr, fns, out);
        }
        InitList(items) => {
            for e in items {
                collect_expr_refs(e, fns, out);
            }
        }
        Comma(a, b) => {
            collect_expr_refs(a, fns, out);
            collect_expr_refs(b, fns, out);
        }
        DesignatedInit { value, .. } => collect_expr_refs(value, fns, out),
        ArrayDesignator { index, value } => {
            collect_expr_refs(index, fns, out);
            collect_expr_refs(value, fns, out);
        }
        Sizeof(_) | IntLit(..) | FloatLit(_) | DoubleLit(_) | ImagLit(_) | StringLit(_) | WideStringLit(_)
        | CharLit(_) => {}
    }
}

#[cfg(test)]
mod tests {
    /// Whether the asm loads the constant `k` into some data register:
    /// the register a folded value lands in is the allocator's choice.
    fn loads_const(asm: &str, k: &str) -> bool {
        asm.lines().any(|l| {
            let l = l.trim();
            l.strip_prefix('R')
                .and_then(|r| r.split_once(" = "))
                .is_some_and(|(n, v)| n.parse::<u8>().is_ok() && v == format!("{k};"))
        })
    }

    /// Whether the function returns the constant `k`: the last write to
    /// R0 before a return loads `k`, directly or through a PASS from a
    /// register whose last write before it loads `k`.
    fn returns_const(asm: &str, k: &str) -> bool {
        let lines: Vec<&str> = asm.lines().map(str::trim).collect();
        let writes = |l: &str, r: &str| {
            l.split(" , ")
                .any(|part| part.starts_with(&format!("{r} =")) || part.starts_with(&format!("{r}=")))
        };
        let last_write = |upto: usize, r: &str| (0..upto).rev().find(|&j| writes(lines[j], r));
        lines.iter().enumerate().any(|(i, l)| {
            if !l.starts_with("JUMP (M14,I12)") {
                return false;
            }
            let Some(j) = last_write(i, "R0") else { return false };
            let want = format!("= {k};");
            if lines[j] == format!("R0 {want}") {
                return true;
            }
            let Some(src) = lines[j].strip_prefix("R0 = PASS ").map(|s| s.trim_end_matches(';')) else {
                return false;
            };
            last_write(j, src).is_some_and(|w| lines[w] == format!("{src} {want}"))
        })
    }

    /// `#pragma section` on a function puts its body there: in L2 behind a
    /// block0 thunk, which is how cold code is kept out of L1.  A data
    /// section cannot hold code, and main stays where startup jumps.
    #[test]
    fn pragma_section_places_a_function() {
        let src = "#pragma section(\"seg_l2_swco\")\nint cold(int a) { return a + 1; }\nint hot(int a) { return cold(a) * 2; }\n";
        let asm = crate::compile_to_asm(src, "place.c", &Default::default()).unwrap();
        let l2 = asm.find(".SECTION/SW seg_l2_swco;").expect("an L2 code section");
        let rest = &asm[l2 + 1..];
        let l2_text = &rest[..rest.find(".SECTION").unwrap_or(rest.len())];

        assert!(l2_text.contains(".L_sel_l2_cold:"), "{asm}");
        assert!(!l2_text.contains("hot.:"), "hot followed cold into L2: {asm}");

        let bad = "#pragma section(\"seg_l2_bss\")\nint f(void) { return 0; }\n";
        assert!(crate::compile_to_asm(bad, "bad.c", &Default::default()).is_err());

        let main_out = "#pragma section(\"seg_l2_swco\")\nint main(void) { return 0; }\n";
        assert!(crate::compile_to_asm(main_out, "main.c", &Default::default()).is_err());
    }

    /// Block 3 takes code a program places there, called directly: it is
    /// in L1, within CJUMP's reach.
    #[test]
    fn pragma_section_places_a_function_in_block3() {
        let src = "#pragma section(\"seg_l1_block3_swco\")\nint tail(int a) { return a + 1; }\nint hot(int a) { return tail(a) * 2; }\n";
        let asm = crate::compile_to_asm(src, "place.c", &Default::default()).unwrap();
        let b3 = asm.find(".SECTION/SW seg_l1_block3_swco;").expect("a block3 code section");
        let rest = &asm[b3 + 1..];
        let b3_text = &rest[..rest.find(".SECTION").unwrap_or(rest.len())];
        assert!(b3_text.contains("tail.:"), "{asm}");
        assert!(!b3_text.contains("hot.:"), "hot followed tail into block3: {asm}");
        assert!(asm.contains("CJUMP tail."), "{asm}");
    }

    /// C99 6.2.1: a file-scope identifier's scope begins at its declarator,
    /// so a function above the declaration cannot name it; one below can,
    /// and so can one below an `extern` declaration of it.
    #[test]
    fn a_global_is_in_scope_only_after_its_declaration() {
        let above = "int f(void) { return x; }\nstatic int x = 3;\n";
        assert!(crate::compile_to_asm(above, "above.c", &Default::default()).is_err());
        let address = "int *f(void) { return &x; }\nint x;\n";
        assert!(crate::compile_to_asm(address, "address.c", &Default::default()).is_err());
        let store = "void f(void) { x = 1; }\nint x;\n";
        assert!(crate::compile_to_asm(store, "store.c", &Default::default()).is_err());
        let below = "static int x = 3;\nint f(void) { return x; }\n";
        assert!(crate::compile_to_asm(below, "below.c", &Default::default()).is_ok());
        let ext = "extern int x;\nint f(void) { return x; }\nint x = 3;\n";
        assert!(crate::compile_to_asm(ext, "extern.c", &Default::default()).is_ok());
    }

    /// A load the guard protects stays behind it: `p ? p->d : -1`, `p &&
    /// p->d` and `!p || p->d` were made branchless, reading p->d with p
    /// null.  A guarded load from a named object may still be speculated.
    #[test]
    fn a_guarded_load_through_a_pointer_is_not_speculated() {
        let decls = "struct n { struct n *next; int d; };\nint sink, g[4];\n";
        for body in ["sink = p ? p->d : -1;", "sink = p && p->d;", "sink = !p || p->d;"] {
            let src = format!("{decls}void f(struct n *p) {{ {body} }}\n");
            let asm = crate::compile_to_asm(&src, "guard.c", &Default::default()).unwrap();
            let load = asm.find("DM (0x1,I4)").expect("load of p->d");
            let guard = asm.find("JUMP .L_branch").expect("guard branch");
            assert!(guard < load, "{body}\n{asm}");
        }
        let src = format!("{decls}void f(int c) {{ sink = c ? g[2] : g[3]; }}\n");
        let asm = crate::compile_to_asm(&src, "named.c", &Default::default()).unwrap();
        assert!(!asm.contains("JUMP .L_branch"), "{asm}");
    }

    /// A guarded load may still go early when its address is known good:
    /// the pointer only ever holds addresses of named objects, the same
    /// pointer was dereferenced on every path here and not written since,
    /// or the index is a `for` counter that stays in bounds.  Each pair
    /// is a function that may speculate and one that must not.
    #[test]
    fn a_load_through_a_known_good_pointer_is_speculated() {
        let decls = "struct n { struct n *next; int d; };\nint sink, g, h[4], *gp;\nvoid k(void);\n";
        let cases = [
            (
                "void f(int c) { int *q = &h[1]; if (c > 1) q = &g; sink = c ? *q : 2; }",
                "void f(int c) { int *q = &h[1]; if (c > 1) q = q + 3; sink = c ? *q : 2; }",
            ),
            (
                "void f(struct n *p, int c) { sink = p->d; sink += c ? p->d : 0; }",
                "void f(struct n *p, int c) { sink = p->d; p = p->next; sink += c ? p->d : 0; }",
            ),
            (
                "void f(int c) { sink = *gp; sink += c ? *gp : 0; }",
                "void f(int c) { sink = *gp; k(); sink += c ? *gp : 0; }",
            ),
            (
                "void f(int *p, int c) { if (*p) sink = 1; else sink = c ? *p : 3; }",
                "void f(int *p, int c) { if (c) sink = *p; else sink = c ? *p : 3; }",
            ),
            (
                "void f(int c) { int i; for (i = 0; i < 4; i++) sink += c ? h[i] : 0; }",
                "void f(int c) { int i; for (i = 0; i < 5; i++) sink += c ? h[i] : 0; }",
            ),
        ];
        let cmovs = |body: &str| {
            let src = format!("{decls}{body}\n");
            let asm = crate::compile_to_asm(&src, "known.c", &Default::default()).unwrap();
            let f = &asm[asm.find("\nf.:").expect("f")..];
            let f = &f[..f[1..].find(".SECTION").map_or(f.len(), |e| e + 1)];
            (f.lines().filter(|l| l.contains("IF NE R") && l.contains("= PASS")).count(), f.to_string())
        };
        // The pairs differ only in what vouches for the load, so the one
        // that speculates has the extra conditional move.
        for (good, bad) in cases {
            let ((g, good_asm), (b, bad_asm)) = (cmovs(good), cmovs(bad));
            assert!(g > b, "{good}\n{good_asm}\n{bad}\n{bad_asm}");
        }
    }

    /// C99 6.9.2p2, 6.2.7p3: `int a[]; int a[32];` declare one object of
    /// the composite type int[32].  Storage came from the first declaration
    /// (one word) and sizeof from the last, so each read a different type.
    #[test]
    fn file_scope_redeclaration_takes_the_composite_array_type() {
        let words = |asm: &str, name: &str| {
            let at = asm.find(&format!(".VAR {name}. =")).expect("storage");
            asm[at..].lines().take_while(|l| !l.starts_with(".ENDSEG")).count()
        };
        let later = "int a[];\nint a[32];\nint f(void) { return sizeof a; }\n";
        let asm = crate::compile_to_asm(later, "later.c", &Default::default()).unwrap();
        assert_eq!(words(&asm, "a"), 32, "{asm}");
        assert!(asm.contains("R0 = 0x80;"), "{asm}");
        let earlier = "int b[8];\nint b[];\nint f(void) { return sizeof b; }\n";
        let asm = crate::compile_to_asm(earlier, "earlier.c", &Default::default()).unwrap();
        assert_eq!(words(&asm, "b"), 8, "{asm}");
        assert!(asm.contains("R0 = 0x20;"), "{asm}");
    }

    // C99 6.3.1.8: `int16 ^ uint32` has type uint32, so widening the folded
    // result to uint64 must zero-extend.  `eval_const_int_expr` works in i64
    // and left the value negative, which promoted the folded literal to
    // unsigned long long and put 0xFFFFFFFF in the high word.  Only the folded
    // path was wrong -- the un-folded one already zero-extended -- so this has
    // to go through compile_to_asm, which is what runs fold_constant_exprs.
    /// A global whose address escapes through another global's
    /// initializer may be written behind the compiler's back, so its
    /// reads cannot be answered from its initializer.
    /// An array's name decays to its address, so `static T *p = tbl;`
    /// hands out a writable alias with no `&` anywhere: reads of `tbl`
    /// cannot be answered from its initializer afterwards.
    /// An integer array is modelled one element per slot, so a store
    /// must not be placed by dividing a byte offset by four: `arr[1] =
    /// 9` on a `char` array landed in element 0 and the read of
    /// `arr[1]` still gave the initializer.
    /// A `const` aggregate whose member holds an address cannot be
    /// answered from its initializer: the value is the linker's, and
    /// modelling it as an integer gave 0 and a null-pointer read.
    /// An all-integer one still folds.
    /// C99 6.8.1 lets a case label sit inside a loop -- Duff's device.
    /// The folder's scan reads only the switch body's own level, so when
    /// the matching label was deeper it concluded nothing matched and
    /// folded the function to the value the variable had before the
    /// switch: `switch (1) { case 0: do { i += 10; case 1: i += 1; }
    /// while (--cnt > 0); }` came out 0 where it is 12.  It declines now,
    /// and the emitted code gets it right.
    #[test]
    fn a_case_label_inside_a_loop_is_not_folded_away() {
        let src = "int test_main(void){
                       int i = 0, cnt = 2;
                       switch (1) {
                       case 0: do { i += 10;
                       case 1:      i += 1;
                               } while (--cnt > 0);
                       }
                       return i;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse a switch with a label in a loop");
        crate::fold_const_scalar_block_returns(&mut unit);
        let body = format!("{:?}", unit.functions[0].body);
        assert!(
            body.contains("Switch"),
            "the switch was folded away: {body}"
        );

        // A label the scan can see still folds.
        let src = "int test_main(void){
                       int i = 0;
                       switch (1) { case 1: i++; }
                       return i;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse a switch with a top-level label");
        crate::fold_const_scalar_block_returns(&mut unit);
        assert_eq!(
            format!("{:?}", unit.functions[0].body),
            format!(
                "{:?}",
                vec![crate::ast::Stmt::Return(Some(crate::ast::Expr::IntLit(
                    1,
                    crate::token::IntSuffix::None
                )))]
            ),
            "an ordinary constant switch should still fold"
        );
    }

    #[test]
    fn a_const_aggregate_holding_an_address_is_not_substituted() {
        let src = "struct H { int n; const char *s; };
                   static const struct H h = { 5, \"hello\" };
                   int main(void) { return h.n * 100 + (int)h.s[0]; }";
        let mut unit = crate::parse::parse(src).expect("parse const aggregate with an address");
        crate::substitute_const_global_aggregate_reads(&mut unit);
        let body = format!("{:?}", unit.functions[0].body);
        assert!(
            body.contains("Ident(\"h\")"),
            "the address member was answered from the initializer: {body}"
        );

        let src = "struct H { int a; int b; };
                   static const struct H h = { 5, 7 };
                   int main(void) { return h.a * 100 + h.b; }";
        let mut unit = crate::parse::parse(src).expect("parse all-integer const aggregate");
        crate::substitute_const_global_aggregate_reads(&mut unit);
        let body = format!("{:?}", unit.functions[0].body);
        assert!(
            !body.contains("Member"),
            "an all-integer const aggregate should still fold: {body}"
        );
    }

    #[test]
    fn a_narrow_array_element_store_is_not_lost() {
        for elem in ["unsigned char", "unsigned short", "unsigned long long"] {
            let src = format!(
                "int test_main(void) {{ {elem} arr[3] = {{ 1, 2, 3 }}; arr[1] = 9; return (int)arr[1]; }}"
            );
            let mut unit = crate::parse::parse(&src).expect("parse narrow array store");
            crate::fold_const_scalar_block_returns(&mut unit);
            let body = format!("{:?}", unit.functions[0].body);
            assert!(
                !body.contains("IntLit(2,"),
                "{elem}: the store was lost and the read folded to the initializer: {body}"
            );
        }
    }

    #[test]
    fn an_array_reached_by_decay_is_not_substituted() {
        let src = "static unsigned char arr[3] = { 1, 2, 3 };
                   static unsigned char *pe = arr;
                   int main(void) { pe[1] = 9; return (int)arr[1]; }";
        let mut unit = crate::parse::parse(src).expect("parse decaying array");
        crate::substitute_const_global_aggregate_reads(&mut unit);
        let body = format!("{:?}", unit.functions[0].body);
        assert!(
            body.contains("Ident(\"arr\")"),
            "the read of arr[1] was answered from the initializer: {body}"
        );
    }

    #[test]
    fn a_global_reached_through_another_initializer_is_not_substituted() {
        let src = "struct S { unsigned long long f0; short f1; unsigned short f2; };
                   static struct S a = { 1, 2, 65534 };
                   static unsigned short *pa = &a.f2;
                   int main(void) { *pa = 197; return (int)a.f2; }";
        let mut unit = crate::parse::parse(src).expect("parse escaping global");
        crate::substitute_const_global_aggregate_reads(&mut unit);
        let body = format!("{:?}", unit.functions[0].body);
        assert!(
            !body.contains("IntLit(65534"),
            "the read of a.f2 was answered from the initializer: {body}"
        );
    }

    #[test]
    fn folded_unsigned_binary_widens_to_64_by_zero_extension() {
        let src = "typedef unsigned int uint32_t;
                   typedef short int16_t;
                   typedef unsigned long long uint64_t;
                   uint64_t g;
                   void f(void) { uint32_t n = 928482938u; int16_t neg = -27294;
                                  g = (neg ^ n); }";
        let opts = crate::cli::Options::default();
        let asm = crate::compile_to_asm(src, "test.c", &opts).unwrap();
        assert!(
            !asm.contains("-0x1;"),
            "folded uint32 result must zero-extend into the high word:\n{asm}"
        );
    }

    /// Recursively search a statement slice for any read of identifier `name`
    /// (an `Expr::Ident(name)` appearing anywhere, including nested bodies).
    fn stmts_mention_ident(stmts: &[crate::ast::Stmt], name: &str) -> bool {
        let mut out = std::collections::HashSet::new();
        for stmt in stmts {
            crate::collect_stmt_all_ident_mentions(stmt, &mut out);
        }
        out.contains(name)
    }

    /// Find the declaration of local `name` in a statement slice (searching
    /// nested bodies) and report whether it still carries an initializer.
    /// `substitute_single_use_pure_locals` drops a candidate's init only once
    /// it has substituted the init into the use, so a retained init proves the
    /// substitution did NOT fire.
    fn decl_init_present(stmts: &[crate::ast::Stmt], name: &str) -> Option<bool> {
        use crate::ast::Stmt;
        for stmt in stmts {
            match stmt {
                Stmt::VarDecl { name: n, init, .. } if n == name => return Some(init.is_some()),
                Stmt::If {
                    then_body,
                    else_body,
                    ..
                } => {
                    if let Some(found) = decl_init_present(then_body, name) {
                        return Some(found);
                    }
                    if let Some(body) = else_body {
                        if let Some(found) = decl_init_present(body, name) {
                            return Some(found);
                        }
                    }
                }
                Stmt::While { body, .. }
                | Stmt::DoWhile { body, .. }
                | Stmt::Block(body)
                | Stmt::DeclGroup(body)
                | Stmt::Switch { body, .. }
                | Stmt::For { body, .. } => {
                    if let Some(found) = decl_init_present(body, name) {
                        return Some(found);
                    }
                }
                _ => {}
            }
        }
        None
    }

    /// Negative (load-bearing) test: the classic two-variable swap idiom
    /// `int t = a + b; a = b; b = t;` must NOT have `t`'s init folded into the
    /// `b = t` use. The intervening `a = b` reassigns `a`, which the init reads,
    /// so substituting would compute `b = a + b` with the post-swap `a` and
    /// miscompile fib's loop (returns 2^n instead of fib(n)). With the
    /// interference check reverted this assertion fails: `t` gets substituted,
    /// its init is dropped, and the use no longer mentions `t`.
    #[test]
    fn does_not_substitute_pure_local_across_interfering_assignment() {
        let src = "int test_main(void) {
                       int a = 0, b = 1;
                       for (int i = 0; i < 10; i++) {
                           int t = a + b;
                           a = b;
                           b = t;
                       }
                       return a;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse swap idiom");
        crate::substitute_single_use_pure_locals(&mut unit);
        let body = &unit.functions[0].body;
        assert_eq!(
            decl_init_present(body, "t"),
            Some(true),
            "swap temporary `t` must keep its initializer (substitution must NOT fire \
             because the intervening `a = b` clobbers an operand the init reads)"
        );
        assert!(
            stmts_mention_ident(body, "t"),
            "the `b = t` use must still reference `t`; folding `a + b` here miscompiles"
        );
    }

    /// Positive test: when no operand of the init is modified between the decl
    /// and its single use, the optimization must still fire (a retained init
    /// here would be a perf regression). `int t = a + b; return t;` has no
    /// interfering write, so `t` is folded away and its init dropped.
    #[test]
    fn substitutes_pure_local_without_interference() {
        let src = "int f(int a, int b) {
                       int t = a + b;
                       return t;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse safe single-use local");
        crate::substitute_single_use_pure_locals(&mut unit);
        let body = &unit.functions[0].body;
        assert_eq!(
            decl_init_present(body, "t"),
            Some(false),
            "safe single-use pure local `t` must still be substituted (init dropped)"
        );
        assert!(
            !stmts_mention_ident(body, "t"),
            "after substitution the use of `t` must be replaced by its init `a + b`"
        );
    }

    /// A store to a static outlives the call, so it is never a dead local
    /// assignment: `last = x` is what the next call returns.
    #[test]
    fn a_store_to_a_static_local_is_not_dead() {
        let src = "int keep(int x) {
                       static int last = 7;
                       int r = last;
                       last = x;
                       return r;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse static keep");
        crate::prune_dead_local_assignments(&mut unit);
        let f = unit
            .functions
            .iter()
            .find(|fun| fun.name == "keep")
            .expect("function keep");
        let stores = f
            .body
            .iter()
            .filter(|s| match s {
                crate::ast::Stmt::Expr(e) => crate::expr_mentions_name(e, "last"),
                _ => false,
            })
            .count();
        assert_eq!(stores, 1, "`last = x` was pruned as a dead local store");
    }

    /// A static bool's initializer is not its value on a later call: a
    /// toggle read its initial false every time.
    #[test]
    fn a_static_bool_local_is_not_substituted() {
        let src = "_Bool toggle(void) {
                       static _Bool b = 0;
                       b = !b;
                       return b;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse static toggle");
        crate::substitute_bool_locals(&mut unit);
        let f = unit
            .functions
            .iter()
            .find(|fun| fun.name == "toggle")
            .expect("function toggle");
        let read = f
            .body
            .iter()
            .find_map(|s| match s {
                crate::ast::Stmt::Expr(crate::ast::Expr::Assign { value, .. }) => Some(value),
                _ => None,
            })
            .expect("b = !b");
        assert!(
            crate::expr_mentions_name(read, "b"),
            "the right of `b = !b` must still read b, not its initializer"
        );
    }

    /// A static's initializer is not its value on a later call, so a
    /// condition on it cannot be folded to the initializer: a running
    /// minimum compared every sample against the initial 0xFFFFFFFF.
    #[test]
    fn a_static_local_initializer_is_not_a_known_value() {
        let src = "unsigned lowest(unsigned x) {
                       static unsigned low = 0xFFFFFFFFu;
                       if (x < low)
                          low = x;
                       return low;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse static running minimum");
        crate::simplify_const_local_conditions(&mut unit);
        let f = unit
            .functions
            .iter()
            .find(|fun| fun.name == "lowest")
            .expect("function lowest");
        let cond = f
            .body
            .iter()
            .find_map(|s| match s {
                crate::ast::Stmt::If { cond, .. } => Some(cond),
                _ => None,
            })
            .expect("the if");
        assert!(
            crate::expr_mentions_name(cond, "low"),
            "`x < low` must still read `low`: its initializer is not its value \
             on a later call, and folding it made a running minimum forget"
        );
    }

    /// Negative (load-bearing) test: an init that reads a GLOBAL must not be
    /// folded across an intervening call, because the callee may write the
    /// global. `int t = gg + 1; bump(); return t;` (with `bump` setting
    /// `gg = 99`) must keep `t`'s init so the program returns `11` (the value
    /// of `gg` at the decl), not `100`. The substitution treats the call as
    /// transparent without the call/alias gate, so disabling
    /// `intervening_call_or_aliasing_store` (or the `init_reads_nonlocal`
    /// branch) makes this assertion fail: `t` is substituted, its init dropped,
    /// and `return gg + 1` then reads the post-call `gg`.
    #[test]
    fn does_not_substitute_global_read_across_call() {
        let src = "int gg = 10;
                   void bump(void) { gg = 99; }
                   int f(void) {
                       int t = gg + 1;
                       bump();
                       return t;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse global-read-across-call");
        crate::substitute_single_use_pure_locals(&mut unit);
        let f = unit
            .functions
            .iter()
            .find(|fun| fun.name == "f")
            .expect("function f");
        assert_eq!(
            decl_init_present(&f.body, "t"),
            Some(true),
            "global-reading temporary `t` must keep its initializer (substitution must \
             NOT fire across the intervening `bump()` call which may write `gg`)"
        );
        assert!(
            stmts_mention_ident(&f.body, "t"),
            "the `return t` use must still reference `t`; folding `gg + 1` past `bump()` \
             miscompiles (returns 100 instead of 11)"
        );
    }

    /// Negative (load-bearing) test: an init that reads an ADDRESS-TAKEN
    /// PARAMETER must not be folded across an intervening call, since the
    /// callee may hold a pointer to it and write it. The escape (`stash(&a)`)
    /// happens BEFORE the candidate decl, so the intervening `clobber()` call
    /// does not itself mention `&a`, and `a` is a parameter (not a same-level
    /// local), so neither the pre-existing direct-modification check nor the
    /// "init reads another same-level local" exclusion catches it. Only the new
    /// `init_reads_aliasable` + call gate does, so with the gate disabled this
    /// assertion fails: `t` is substituted and `return a + 1` reads the
    /// clobbered `a`.
    #[test]
    fn does_not_substitute_address_taken_local_read_across_call() {
        let src = "int *g;
                   void stash(int *p) { g = p; }
                   void clobber(void) { *g = 99; }
                   int f(int a) {
                       stash(&a);
                       int t = a + 1;
                       clobber();
                       return t;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse addr-taken-read-across-call");
        crate::substitute_single_use_pure_locals(&mut unit);
        let f = unit
            .functions
            .iter()
            .find(|fun| fun.name == "f")
            .expect("function f");
        assert_eq!(
            decl_init_present(&f.body, "t"),
            Some(true),
            "temporary `t` reading the address-taken parameter `a` must keep its \
             initializer (the intervening `clobber()` may write `a` through the escaped \
             pointer stashed in `g`)"
        );
        assert!(
            stmts_mention_ident(&f.body, "t"),
            "the `return t` use must still reference `t`; folding `a + 1` past `clobber()` \
             miscompiles"
        );
    }

    /// A local read once from memory is not re-read by a loop condition
    /// whose loop stores through a pointer, nor after a store sequenced
    /// before its use in the same expression.
    #[test]
    fn a_memory_read_local_is_not_substituted_past_a_store() {
        for src in [
            "struct A { unsigned n; unsigned pad; };
             unsigned f(struct A *a, unsigned *d)
             { const unsigned n = a->n; unsigned t = 0;
               for (unsigned r = 0U; r < n; r++) { *d = 1; t++; } return t; }",
            "unsigned f(unsigned *p) { unsigned n = *p; unsigned t = 0; while (t < n) { *p = 0; t++; } return t; }",
            "unsigned f(unsigned *p) { unsigned n = *p; unsigned r; *p = 9, r = n; return r; }",
        ] {
            let mut unit = crate::parse::parse(src).expect("parse");
            crate::substitute_single_use_pure_locals(&mut unit);
            assert_eq!(
                decl_init_present(&unit.functions[0].body, "n"),
                Some(true),
                "n was substituted past a store:\n{src}"
            );
        }
    }

    /// A local set from a comparison stands for the comparison only until
    /// the local, or something the comparison reads, is written.
    #[test]
    fn a_boolean_local_is_not_substituted_past_a_write() {
        for src in [
            "int g; int f(void) { int r = (g == 0); r = r * 2 + 1; return r; }",
            "unsigned f(unsigned c, unsigned cut, unsigned ties)
             { const unsigned take = (c > cut) || ((c == cut) && (ties > 0U));
               if (take && (c == cut)) ties--; return take; }",
            "int g; void h(void); int f(void) { int w = (g == 0); h(); return w; }",
        ] {
            let mut unit = crate::parse::parse(src).expect("parse");
            crate::substitute_bool_locals(&mut unit);
            let body = &unit.functions.last().unwrap().body;
            let ret = body.last().unwrap();
            assert!(
                matches!(ret, crate::ast::Stmt::Return(Some(crate::ast::Expr::Ident(_)))),
                "the return was substituted:\n{src}\n{ret:?}"
            );
        }
    }

    /// Positive test: a safe local case with NO intervening call still
    /// substitutes (the optimization must keep firing). `int t = a + b; c = d;
    /// b = t;` reads only plain locals, none modified or aliased between decl
    /// and use, and the intervening `c = d` is neither a call nor a pointer
    /// store, so `t` is folded and its init dropped.
    #[test]
    fn substitutes_local_with_safe_intervening_assignment() {
        let src = "int f(int a, int b, int c, int d) {
                       int t = a + b;
                       c = d;
                       b = t;
                       return b + c;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse safe intervening assignment");
        crate::substitute_single_use_pure_locals(&mut unit);
        let body = &unit.functions[0].body;
        assert_eq!(
            decl_init_present(body, "t"),
            Some(false),
            "safe single-use pure local `t` must still be substituted (init dropped) when \
             the only intervening statement is a plain local assignment"
        );
        assert!(
            !stmts_mention_ident(body, "t"),
            "after substitution the use of `t` must be replaced by its init `a + b`"
        );
    }

    #[test]
    fn folds_constant_call_to_static_switch_return_helper() {
        let src = "static unsigned int pick(unsigned int x) {
                       switch (x & 7U) {
                       case 0: return 11U;
                       case 1: return 17U;
                       case 2: return 23U;
                       case 3: return 29U;
                       default: return 43U;
                       }
                   }
                   unsigned int f(void) { return pick(3U); }";
        let mut unit = crate::parse::parse(src).expect("parse const switch helper");
        crate::fold_constant_exprs(&mut unit);
        crate::fold_const_static_switch_calls(&mut unit);
        crate::fold_constant_exprs(&mut unit);

        let ret = match &unit.functions[1].body[0] {
            crate::ast::Stmt::Return(Some(expr)) => expr,
            other => panic!("unexpected folded statement: {other:?}"),
        };
        assert_eq!(
            ret,
            &crate::ast::Expr::IntLit(29, crate::token::IntSuffix::U),
            "constant helper call should fold to the matching return value"
        );
    }

    #[test]
    fn prunes_for_body_when_init_makes_condition_false() {
        let src = "int g;
                   void side(void) { g = 9; }
                   void f(void) {
                       for (g = -10; g >= 2; g += 5) side();
                   }";
        let mut unit = crate::parse::parse(src).expect("parse initially false loop");
        crate::prune_initially_false_counted_loops(&mut unit);
        let body = &unit.functions[1].body;
        assert_eq!(body.len(), 1, "dead loop body should be removed: {body:?}");
        assert!(
            matches!(
                &body[0],
                crate::ast::Stmt::Expr(crate::ast::Expr::Assign { .. })
            ),
            "only the required init assignment should remain: {body:?}"
        );
    }

    #[test]
    fn does_not_prune_unsigned_loop_after_wrapping_init() {
        let src = "unsigned short g;
                   void side(void) { g = 9; }
                   void f(void) {
                       for (g = -8; g > 54; ++g) side();
                   }";
        let mut unit = crate::parse::parse(src).expect("parse unsigned wrapping loop");
        crate::prune_initially_false_counted_loops(&mut unit);
        let body = &unit.functions[1].body;
        assert!(
            matches!(&body[0], crate::ast::Stmt::For { .. }),
            "assignment to unsigned short wraps before the condition, so the loop is not dead: {body:?}"
        );
    }

    #[test]
    fn demotes_unused_member_loop_counter_to_int_temp() {
        let src = "struct S { unsigned long long n; };
                   int g;
                   void f(struct S s) {
                       for (s.n = 0; s.n < 43; s.n++)
                           g = g + 1;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse unused member counter loop");
        crate::demote_unused_wide_member_loop_counters(&mut unit);
        let body = &unit.functions[0].body;
        assert!(
            matches!(&body[0], crate::ast::Stmt::VarDecl { name, .. } if name.starts_with("__selcc_loop_counter")),
            "expected synthesized int counter before loop: {body:?}"
        );
        assert!(
            matches!(&body[2], crate::ast::Stmt::For { cond: Some(crate::ast::Expr::Binary { rhs, .. }), .. }
                if matches!(rhs.as_ref(), crate::ast::Expr::IntLit(43, _))),
            "expected replacement loop to use the same trip count: {body:?}"
        );
    }

    #[test]
    fn does_not_demote_global_member_loop_counter_across_call() {
        let src = "struct S { unsigned long long n; };
                   struct S s;
                   int g;
                   void bump(void) { s.n = 100; }
                   int f(void) {
                       for (s.n = 0; s.n < 3; s.n++) {
                           bump();
                           g = g + 1;
                       }
                       return (int)(s.n + g * 1000);
                   }";
        let mut unit = crate::parse::parse(src).expect("parse global member call loop");
        crate::demote_unused_wide_member_loop_counters(&mut unit);
        let body = &unit.functions[1].body;
        assert!(
            matches!(&body[0], crate::ast::Stmt::For { .. }),
            "global member loop with a call must not be demoted: {body:?}"
        );
    }

    #[test]
    fn does_not_demote_volatile_global_member_loop_counter() {
        let src = "struct S { volatile unsigned long long n; };
                   struct S s;
                   int g;
                   void f(void) {
                       for (s.n = 0; s.n < 3; s.n++)
                           g = g + 1;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse volatile global member loop");
        crate::demote_unused_wide_member_loop_counters(&mut unit);
        let body = &unit.functions[0].body;
        assert!(
            matches!(&body[0], crate::ast::Stmt::For { .. }),
            "volatile member counter must keep per-iteration accesses: {body:?}"
        );
    }

    #[test]
    fn does_not_demote_volatile_local_struct_member_loop_counter() {
        let src = "struct S { volatile unsigned long long n; };
                   int g;
                   void f(void) {
                       struct S s;
                       for (s.n = 0; s.n < 3; s.n++)
                           g = g + 1;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse volatile local member loop");
        crate::demote_unused_wide_member_loop_counters(&mut unit);
        let body = &unit.functions[0].body;
        assert!(
            matches!(&body[1], crate::ast::Stmt::For { .. }),
            "volatile local member counter must keep per-iteration accesses: {body:?}"
        );
    }

    #[test]
    fn does_not_demote_member_loop_counter_when_root_contains_volatile() {
        let src = "struct S { unsigned long long n; volatile int flag; };
                   int g;
                   void f(struct S s) {
                       for (s.n = 0; s.n < 3; s.n++)
                           g = g + 1;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse volatile root aggregate loop");
        crate::demote_unused_wide_member_loop_counters(&mut unit);
        let body = &unit.functions[0].body;
        assert!(
            matches!(&body[0], crate::ast::Stmt::For { .. }),
            "aggregate root containing a volatile member must not be demoted: {body:?}"
        );
    }

    #[test]
    fn does_not_treat_out_of_scope_shadow_as_local_member_loop_counter() {
        let src = "struct S { unsigned long long n; };
                   struct S s;
                   int g;
                   void bump(void) { s.n = 100; }
                   int f(void) {
                       { int s = 0; g = g + s; }
                       for (s.n = 0; s.n < 3; s.n++) {
                           bump();
                           g = g + 1;
                       }
                       return (int)(s.n + g * 1000);
                   }";
        let mut unit = crate::parse::parse(src).expect("parse shadowed global member call loop");
        crate::demote_unused_wide_member_loop_counters(&mut unit);
        let body = &unit.functions[1].body;
        assert!(
            matches!(&body[1], crate::ast::Stmt::For { .. }),
            "out-of-scope local shadow must not make the global member local: {body:?}"
        );
    }

    #[test]
    fn does_not_fold_static_switch_helper_with_nonconstant_arg() {
        let src = "static unsigned int pick(unsigned int x) {
                       switch (x & 7U) {
                       case 0: return 11U;
                       default: return 43U;
                       }
                   }
                   unsigned int f(unsigned int x) { return pick(x); }";
        let mut unit = crate::parse::parse(src).expect("parse dynamic switch helper");
        crate::fold_constant_exprs(&mut unit);
        crate::fold_const_static_switch_calls(&mut unit);

        let ret = match &unit.functions[1].body[0] {
            crate::ast::Stmt::Return(Some(expr)) => expr,
            other => panic!("unexpected folded statement: {other:?}"),
        };
        assert!(
            matches!(ret, crate::ast::Expr::Call { name, .. } if name == "pick"),
            "dynamic helper call must remain a call, got {ret:?}"
        );
    }

    #[test]
    fn inline_simple_static_return_helper() {
        let src = "static unsigned int mix(unsigned int x, unsigned int k) {
                       return ((x + k) * 3U) ^ (x >> 2);
                   }
                   unsigned int f(unsigned int n, unsigned int acc) {
                       while (n != 0U) {
                           acc += mix(n, acc & 15U) & 31U;
                           --n;
                       }
                       return acc;
                   }";
        let asm = crate::compile_to_asm(src, "inline-simple-static.c", &Default::default())
            .expect("compile inline-simple-static");
        assert!(
            !asm.contains("CJUMP mix."),
            "static helper should be inlined at the call site:\n{}",
            asm
        );
        assert!(
            !asm.contains("mix.:"),
            "unused inlined static helper should be pruned:\n{}",
            asm
        );
    }

    #[test]
    fn goto_into_the_untaken_arm_of_a_constant_if_keeps_its_label() {
        // `l` is a constant so `if (l)` is always true, but C99 6.8.6.1
        // still lets a `goto` elsewhere in the function jump into the else
        // arm.  Folding that arm away deleted `lbl:` along with it; the
        // surviving branch then resolved to label id 0 -- emitted at the
        // function entry -- so the function restarted itself forever.
        let src = "int f(void) {
                       unsigned int l = 0x19E95D1CU;
                       int n = 0;
                       if (l) {
                           n = 1;
                       } else {
                           n = 2;
                       lbl:
                           n += 10;
                           goto out;
                       }
                       if (n == 1) {
                           n = 3;
                           goto lbl;
                       }
                   out:
                       return n;
                   }";
        let asm = crate::compile_to_asm(src, "goto-into-const-if-arm.c", &Default::default())
            .expect("compile goto-into-const-if-arm");
        // n = 1, then 3, then `lbl:` adds 10: the arm is dead as a branch
        // but live as a goto target, and 13 is what comes back.
        assert!(asm.contains("R0 = 0xD;"), "f must return 13:\n{asm}");
    }

    #[test]
    fn a_case_label_in_the_untaken_arm_of_a_constant_if_is_kept() {
        // C99 6.8.4.2p4: the case label is a jump target of the switch
        // wherever it sits in the body, so the `if (0)` arm runs.
        let src = "int f(void) {
                       int z = 0;
                       switch (7) {
                           if (0)
                               case 7: z += 3;
                       }
                       return z;
                   }";
        let asm = crate::compile_to_asm(src, "case-in-const-if-arm.c", &Default::default())
            .expect("compile case-in-const-if-arm");
        assert!(asm.contains("R0 = 0x3;"), "f must return 3:\n{asm}");
    }

    #[test]
    fn a_block_tag_declared_before_its_definition_is_one_type() {
        // C99 6.7.2.3p7, p8: `struct tag1;` or a first mention in a member
        // declares the tag in the block, and the definition that follows
        // there completes that same type (p4).
        for src in [
            "int f(void) {
                 struct tag1;
                 struct tag2 { struct tag1 *p; };
                 struct tag1 { int x; };
                 struct tag1 v1 = { 3 };
                 struct tag2 v2 = { &v1 };
                 return v2.p->x;
             }",
            "int f(void) {
                 struct tag2 { struct tag1 *p; };
                 struct tag1 { int x; };
                 struct tag1 v1 = { 3 };
                 struct tag2 v2 = { &v1 };
                 return v2.p->x;
             }",
            "struct tag1 { int y, x; };
             int f(void) {
                 struct tag1;
                 struct tag2 { struct tag1 *p; };
                 struct tag1 { int x; };
                 struct tag1 v1 = { 3 };
                 struct tag2 v2 = { &v1 };
                 return v2.p->x;
             }",
        ] {
            let asm = crate::compile_to_asm(src, "block-tag.c", &Default::default()).expect(src);
            assert!(asm.contains("R0 = 0x3;"), "f must return 3:\n{asm}");
        }
        assert!(crate::compile_to_asm(
            "int f(void) { struct s; struct s { int a; }; struct s { int a; }; return 0; }",
            "block-tag-twice.c",
            &Default::default()
        )
        .is_err());
    }

    /// A function of 600 blocks, each setting a local and calling a small
    /// static: constant propagation carried every location ever set into
    /// every block, and dead-code removal ran its dataflow over every
    /// definition, so it took minutes and gigabytes (cctest_conv_from_float
    /// never finished).  Seconds now; the bound is generous, the old cost
    /// grew as the square.  The bound is on this thread's CPU time, which
    /// other tests and other load on the machine do not add to.
    #[test]
    fn a_long_function_compiles_in_bounded_time() {
        let mut src = String::from("volatile int sink;\nstatic int g(int x) { return x * 3 + 1; }\nint f(int a) {\n  int r = 0;\n");
        for i in 0..600 {
            src.push_str(&format!("  {{ int t{i} = g(a + {i}); if (t{i} == {}) r += t{i}; else sink = t{i}; }}\n", i * 7));
        }
        src.push_str("  return r; }\n");
        // The first field of schedstat: nanoseconds this thread has run.
        let cpu_ns = || -> u64 {
            let s = std::fs::read_to_string("/proc/thread-self/schedstat").expect("schedstat");
            s.split_whitespace().next().and_then(|n| n.parse().ok()).expect("run time")
        };
        let t0 = cpu_ns();
        crate::compile_to_asm(&src, "t.c", &Default::default()).expect("compiles");
        let used = std::time::Duration::from_nanos(cpu_ns() - t0);
        assert!(used < std::time::Duration::from_secs(30), "{used:?}");
    }

    /// A function without parameters gave its first value vreg 0, the
    /// frame base Load and Store name frame slots by.  Here that value is
    /// the discarded call; once inlined it had a definition, and copy
    /// forwarding sent the callee's frame stores through a register nothing
    /// had set (cctest_csmith_4c2f40aa read address 0 in selsim).
    #[test]
    fn a_value_never_takes_the_frame_base() {
        let src = "static int u = 7;\nstatic char g;\n\
                   static int h(void) { char *p = &g; int i; for (i = 0; i < 6; i++) { char **t[3] = {0, &p, &p}; short s[5]; s[i % 5] = -5; } return 106; }\n\
                   int f(void) { h(); return u; }\n";
        let asm = crate::compile_to_asm(src, "t.c", &Default::default()).expect("compiles");
        let body = &asm[asm.find("f.:").expect("f")..];
        let mut set = std::collections::HashSet::new();
        for line in body.lines().map(str::trim) {
            if let Some(r) = line.strip_prefix("I4=").and_then(|r| r.strip_suffix(';')) {
                if r.starts_with('R') {
                    assert!(set.contains(r), "I4 from {r}, which nothing set:\n{body}");
                }
            }
            if let Some((dst, _)) = line.split_once('=') {
                let dst = dst.trim();
                if dst.starts_with('R') && dst[1..].chars().all(|c| c.is_ascii_digit()) {
                    set.insert(dst.to_string());
                }
            }
        }
    }

    /// A function whose arguments all come on the stack loaded the first
    /// into vreg 0, the frame base, as it set up its parameters.
    #[test]
    fn a_stack_argument_never_takes_the_frame_base() {
        let src = "float cabs2(float _Complex z) { volatile float t[2]; t[0] = ((float *)&z)[0]; t[1] = ((float *)&z)[1]; return t[0] + t[1]; }\n";
        crate::compile_to_asm(src, "t.c", &Default::default()).expect("compiles");
    }

    #[test]
    fn an_error_after_an_include_names_its_own_line() {
        let src = "#include <stdint.h>\nint a;\nint f(void) { return ( ; }\n";
        let e = crate::compile_to_asm(src, "t.c", &Default::default()).expect_err("bad source");
        assert!(format!("{e}").starts_with("t.c:3:"), "{e}");
    }

    #[test]
    fn initially_false_loop_holding_a_goto_target_is_not_pruned() {
        // `for (i = 5; i < 3; i++)` never runs, but its body defines a label
        // a later `goto` jumps to.  Replacing the loop with its init deleted
        // that label; the branch then had nothing to resolve to.
        let src = "int f(void) {
                       int n = 0;
                       int i;
                       for (i = 5; i < 3; i++) {
                       lbl:
                           n += 10;
                           goto out;
                       }
                       n = 3;
                       goto lbl;
                   out:
                       return n;
                   }";
        let asm = crate::compile_to_asm(src, "goto-into-dead-loop.c", &Default::default())
            .expect("compile goto-into-dead-loop");
        // n = 3, then `lbl:` in the dead loop adds 10.
        assert!(asm.contains("R0 = 0xD;"), "f must return 13:\n{asm}");
    }

    #[test]
    fn const_switch_holding_a_goto_target_is_not_folded_to_one_return() {
        // `switch (1)` always takes `case 1`, but `lbl:` under `case 2` is
        // still a legal `goto` target.  Folding the switch down to the
        // matching case's return deleted the label with the rest of the body.
        let src = "int f(void) {
                       int n = 0;
                       if (n == 0)
                           goto lbl;
                       switch (1) {
                       case 1:
                           return 5;
                       case 2:
                       lbl:
                           n += 10;
                           return n;
                       }
                       return -1;
                   }";
        let asm = crate::compile_to_asm(src, "goto-into-const-switch.c", &Default::default())
            .expect("compile goto-into-const-switch");
        assert!(
            asm.contains("0xA;"),
            "case holding `lbl:` was dropped:\n{asm}"
        );
    }

    #[test]
    fn a_negative_folded_long_long_constant_stays_signed() {
        // `0LL - 1LL` folds to -1 with an `LL` suffix.  Reading the sign to
        // decide signedness -- a rule meant for a hexadecimal literal too
        // large for `long long` -- made every negative folded constant
        // unsigned, so `0 < (0LL - 1LL)` came out true.
        let src = "int f(void) { return 0 < (0LL - 1LL); }";
        let asm = crate::compile_to_asm(src, "negative-ll-fold.c", &Default::default())
            .expect("compile negative-ll-fold");
        assert!(
            loads_const(&asm, "0x0"),
            "0 < (0LL - 1LL) must fold to 0:\n{asm}"
        );
    }

    #[test]
    fn a_shifts_result_takes_the_left_operands_type() {
        // C99 6.5.7p3: each operand is promoted on its own and the result
        // has the type of the promoted left operand.  Running the usual
        // arithmetic conversions instead let the count's unsignedness reach
        // the result, so `(-4 >> 0U) / -1` divided unsigned and gave 0.
        let src = "int f(void) { return (-4 >> 0U) / -1; }";
        let asm = crate::compile_to_asm(src, "shift-result-type.c", &Default::default())
            .expect("compile shift-result-type");
        assert!(
            loads_const(&asm, "0x4"),
            "(-4 >> 0U) / -1 must fold to 4:\n{asm}"
        );

        // The count's width must not reach the result either.
        let src = "int f(void) { return (int)sizeof(1 >> 0LL); }";
        let asm = crate::compile_to_asm(src, "shift-result-width.c", &Default::default())
            .expect("compile shift-result-width");
        assert!(
            loads_const(&asm, "0x4"),
            "sizeof(1 >> 0LL) must be 4:\n{asm}"
        );
    }

    #[test]
    fn a_folded_conditional_keeps_the_type_both_arms_give_it() {
        // C99 6.5.15p5: the result type comes from the usual arithmetic
        // conversions of both arms, whichever arm is evaluated.  Replacing
        // `1 ? 1U : 1LL` with a bare `1U` lost the conversion to `long long`,
        // so everything downstream read the value as unsigned -- the probe
        // below is negative exactly when the type is signed.
        let src = "int f(void) { return ((1 ? 1U : 1LL) - 2) < 0; }";
        let asm = crate::compile_to_asm(src, "ternary-result-type.c", &Default::default())
            .expect("compile ternary-result-type");
        assert!(
            loads_const(&asm, "0x1"),
            "((1 ? 1U : 1LL) - 2) < 0 is true for the signed type C99 gives \
             the conditional; it comes out false if the `1U` arm's type \
             survives the fold:\n{asm}"
        );
    }

    #[test]
    fn an_aggregate_member_takes_as_many_initializers_as_it_needs() {
        // C99 6.7.9p17. selcc gave the member one initializer and moved
        // on, so this was rejected as "too many positional initializers"
        // and a shorter list lost its tail. The rewrite has to happen on
        // the AST: the folders that answer `g.c` from its initializer
        // index the list positionally, so a fix in the data emitter alone
        // left them reading one slot off.
        let src = "struct pair { unsigned a; unsigned b[2]; unsigned c; };\n\
                   struct pair g = {1, 2, 3, 4};\n\
                   unsigned grid[2][2] = {5, 6, 7, 8};\n";
        let m = crate::compile_to_asm(src, "elided-braces.c", &Default::default())
            .expect("compile elided-braces");
        for want in [
            ".VAR g. = 0x00000001;",
            ".VAR = 0x00000002;",
            ".VAR = 0x00000003;",
            ".VAR = 0x00000004;",
            ".VAR grid. = 0x00000005;",
        ] {
            assert!(m.contains(want), "expected `{want}`:\n{m}");
        }
        // The braced spelling has to compile to exactly the same thing.
        let braced = "struct pair { unsigned a; unsigned b[2]; unsigned c; };\n\
                      struct pair g = {1, {2, 3}, 4};\n\
                      unsigned grid[2][2] = {{5, 6}, {7, 8}};\n";
        let b = crate::compile_to_asm(braced, "elided-braces.c", &Default::default())
            .expect("compile braced");
        assert_eq!(m, b, "the elided and braced spellings must agree");
    }

    #[test]
    fn a_conditional_arm_the_folder_cannot_type_does_not_drop_the_conversion() {
        // The conditional's common type is only reached when *both* arms
        // can be typed. A comma arm and a nested conditional arm could not
        // be, so the fold kept the taken arm's own type and
        // `0 ? 1ULL : ((0U), (174))` came out signed. Both probes below are
        // true only for the unsigned type C99 6.5.15p5 gives them.
        for (src, what) in [
            (
                "int f(void) { return ((0 ? 1ULL : ((0U), (174))) - 175) > 0; }",
                "comma arm",
            ),
            (
                "int f(void) { return ((1 ? 1LL : (0 ? 1ULL : 2)) - 2) > 0; }",
                "conditional arm",
            ),
        ] {
            let asm = crate::compile_to_asm(src, "ternary-arm-type.c", &Default::default())
                .expect("compile ternary-arm-type");
            assert!(
                loads_const(&asm, "0x1"),
                "the conditional with a {what} must keep the unsigned type \
                 both arms give it:\n{asm}"
            );
        }
    }

    #[test]
    fn unary_minus_and_complement_wrap_in_the_operands_type() {
        // C99 6.5.3.3: `-` and `~` produce a value of the promoted operand's
        // type.  Carrying the raw i64 made `-(1UL)` and `~(0U)` look like -1,
        // so widening either to `long long` for a division or a comparison
        // read a negative value instead of 4294967295.
        for (src, want) in [
            ("int f(void) { return (-(1UL)) % (3LL); }", "0x0"),
            ("int f(void) { return (-(1UL)) < (0LL); }", "0x0"),
            ("int f(void) { return (~(0U)) < (0LL); }", "0x0"),
            // A signed operand must still go negative.
            ("int f(void) { return -(1); }", "-0x1"),
            ("int f(void) { return ~0; }", "-0x1"),
        ] {
            let asm = crate::compile_to_asm(src, "unary-wrap.c", &Default::default())
                .expect("compile unary-wrap");
            assert!(returns_const(&asm, want), "{src} should fold to {want}:\n{asm}");
        }
    }

    #[test]
    fn a_static_aggregate_with_a_volatile_member_is_not_substituted() {
        // `substitute_const_global_aggregate_reads` replaces a read of a
        // never-written static aggregate with its initializer.  A volatile
        // member has to be read from memory every time, so an aggregate
        // holding one is off limits -- both reads below vanished and the
        // function folded to the constant 14.
        let src = "struct S { int f0; volatile int f1; };
                   static struct S g[1] = {{3, 7}};
                   int f(void) {
                       int a = g[0].f1;
                       int b = g[0].f1;
                       return a + b;
                   }";
        let asm = crate::compile_to_asm(src, "volatile-member-aggregate.c", &Default::default())
            .expect("compile volatile-member-aggregate");
        let body: Vec<&str> = asm
            .lines()
            .map(str::trim)
            .skip_while(|l| !l.starts_with("f.:"))
            .take_while(|l| !l.contains("RFRAME"))
            .collect();
        let loads = body.iter().filter(|l| l.contains("=DM")).count();
        assert!(
            loads >= 2,
            "both volatile reads must reach memory, found {loads}:\n{asm}"
        );
    }

    #[test]
    fn a_comma_expression_has_its_right_operands_type() {
        // C99 6.5.17.  With no type reported for the comma, the comparison
        // had no common type to convert through and ran signed, so an
        // unsigned 913718486 came out greater than -2147483647 instead of
        // less than the 2147483649 it converts to.
        let src = "int f(void) { return (913718486U) > (((1), (-(2147483647L)))); }";
        let asm = crate::compile_to_asm(src, "comma-type.c", &Default::default())
            .expect("compile comma-type");
        assert!(
            loads_const(&asm, "0x0"),
            "the comparison converts both sides to unsigned:\n{asm}"
        );
    }

    #[test]
    fn a_whole_function_fold_wraps_a_complement_in_its_own_type() {
        // The same C99 6.5.3.3 rule as
        // `unary_minus_and_complement_wrap_in_the_operands_type`, but reached
        // through `fold_const_scalar_block_returns`, which evaluates a whole
        // function body with its own copy of the unary evaluator.  `~` of the
        // `unsigned int` 0xFFFFFFFF is 0, so `!` of it is 1; carrying the raw
        // i64 made it -4294967296 and the `!` folded to 0.
        let src = "int f(void) { return !(~(0xFFFFFFFF)); }";
        let asm = crate::compile_to_asm(src, "fold-complement-wrap.c", &Default::default())
            .expect("compile fold-complement-wrap");
        assert!(
            loads_const(&asm, "0x1"),
            "!(~0xFFFFFFFF) must fold to 1:\n{asm}"
        );
    }

    #[test]
    fn a_global_whose_initializer_fails_fails_the_compile() {
        // The initializer error was printed and the global was zero-filled so
        // the rest of the module could still be emitted, but the run exited 0
        // and wrote an object -- a build that checks the exit code linked a
        // program with a silently zeroed global.
        let src = "struct S { int a; };
                   static struct S g = {1, 2, 3};
                   int f(void) { return g.a; }";
        let err = crate::compile_to_asm(src, "bad-global-init.c", &Default::default())
            .expect_err("a rejected initializer must fail the compile");
        let text = format!("{err}");
        assert!(
            text.contains('g'),
            "the error should name the global it could not build: {text}"
        );
    }

    #[test]
    fn a_unions_size_is_rounded_up_to_its_alignment() {
        // The widest member decides the size, and the object is then rounded
        // up to its own alignment so an array of them stays aligned -- the
        // same rule a struct already followed.  A packed nine-byte struct
        // beside an `unsigned short` makes a union of alignment 2, so its
        // size is 10, not the 9 selcc reported.
        let src = "#pragma pack(push)
                   #pragma pack(1)
                   struct S0 { signed char m0; long long m1[1]; };
                   #pragma pack(pop)
                   union U { struct S0 m0; unsigned short m1; };
                   int f(void) { return (int)sizeof(union U); }";
        let asm = crate::compile_to_asm(src, "union-size-rounding.c", &Default::default())
            .expect("compile union-size-rounding");
        assert!(
            loads_const(&asm, "0xA"),
            "sizeof(union U) is 10:\n{asm}"
        );
    }

    #[test]
    fn an_assignment_in_a_short_circuited_operand_is_not_believed_after() {
        // `a || (b = -22)` lowers both operands in sequence with a branch
        // skipping the second.  The store was correctly branched around, but
        // the constant it recorded in the const-local map was not, so the
        // read after the join folded to it: with `a` true and the assignment
        // never run, `out = b` still stored -22 instead of 147.
        let src = "static int out;
                   static int f(int a, int b) { if (a || (b = -22)) out = b; return 0; }
                   int g(void) { return f(1, 147); }";
        let asm = crate::compile_to_asm(src, "short-circuit-const.c", &Default::default())
            .expect("compile short-circuit-const");
        let body: String = asm
            .lines()
            .skip_while(|l| !l.trim_start().starts_with("f.:"))
            .take_while(|l| !l.contains("RFRAME"))
            .collect::<Vec<_>>()
            .join("\n");
        assert!(
            !body.contains("R1 = -0x16;\n    DM (out.)")
                && body.matches("-0x16").count() <= 1,
            "the value stored into `out` has to be read back, not the folded \
             -22 from the operand that may never run:\n{body}"
        );
    }

    #[test]
    fn inline_simple_static_void_loop_helper() {
        let src = "static void byte_copy(char *dst, const char *src, int n) {
                       for (int i = 0; i < n; i++)
                           dst[i] = src[i];
                   }
                   int f(void) {
                       int src = 0x12345678;
                       int dst = 0;
                       byte_copy((char *)&dst, (const char *)&src, (int)sizeof(int));
                       return dst == src;
                   }";
        let asm = crate::compile_to_asm(src, "inline-static-void-loop.c", &Default::default())
            .expect("compile inline-static-void-loop");
        assert!(
            !asm.contains("CJUMP byte_copy."),
            "static void helper should be inlined at the call site:\n{}",
            asm
        );
        assert!(
            !asm.contains("0xAA"),
            "the inlined byte_copy must keep the success path:\n{}",
            asm
        );
        assert!(
            !asm.contains("byte_copy.:"),
            "unused inlined static void helper should be pruned:\n{}",
            asm
        );
    }

    #[test]
    fn inline_void_out_pointer_args_preserve_lvalues() {
        let src = "static void divmod(int a, int b, int *q, int *r) {
                       *q = a / b;
                       *r = a % b;
                   }
                   int f(void) {
                       int q, r;
                       divmod(17, 5, &q, &r);
                       return (q == 3 && r == 2) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "inline-void-out-ptr.c", &Default::default())
            .expect("compile inline void out pointer args");
        // Named slots, not fixed ones: the modulo goes to a runtime helper,
        // and counting that helper as a basic-block boundary moved which
        // values are spilled around it, so `r` is now written through the
        // pointer rather than straight into its frame slot.  Both are the
        // caller's own object; what this test is about is that the inlined
        // body writes it at all, rather than a copy it then drops.
        let after_helper = asm
            .split(".L_ret_f____mod32_0:")
            .nth(1)
            .unwrap_or("");
        // The helper's modulo by a constant may be strength-reduced
        // instead of calling the runtime; either way the inlined body has
        // to write the caller's objects, which tests/exec.rs checks by
        // running it.
        assert!(
            !asm.contains("CJUMP divmod.")
                && (after_helper.is_empty()
                    || after_helper.contains("DM (I4,M5)=")
                    || after_helper.contains(",I6)=R")),
            "inlined out-pointer helper should write the caller lvalues:\n{}",
            asm
        );
    }

    #[test]
    fn inline_single_use_static_void_global_update_in_large_unit() {
        let src = "static int g;
                   static void step(int x) { g = ((g << 1) ^ x); }
                   static int d0(void) { return 0; }
                   static int d1(void) { return 1; }
                   static int d2(void) { return 2; }
                   static int d3(void) { return 3; }
                   static int d4(void) { return 4; }
                   static int d5(void) { return 5; }
                   static int d6(void) { return 6; }
                   static int d7(void) { return 7; }
                   static int d8(void) { return 8; }
                   static int d9(void) { return 9; }
                   static int d10(void) { return 10; }
                   static int d11(void) { return 11; }
                   static int d12(void) { return 12; }
                   static int d13(void) { return 13; }
                   static int d14(void) { return 14; }
                   static int d15(void) { return 15; }
                   int f(int x) {
                       for (int i = 0; i < 8; i++)
                           step(x + i);
                       return g;
                   }";
        let asm = crate::compile_to_asm(src, "inline-large-void-global.c", &Default::default())
            .expect("compile inline-large-void-global");
        assert!(
            !asm.contains("CJUMP step.") && !asm.contains("step.:"),
            "single-use static void global updater should inline even in large units:\n{}",
            asm
        );
    }

    #[test]
    fn inline_static_void_helper_preserves_parameter_conversion() {
        let src = "static unsigned int g;
                   static void store(unsigned char x) { g = x; }
                   int f(void) { store(0x1234); return (int)g; }";
        let asm = crate::compile_to_asm(src, "inline-void-param-conv.c", &Default::default())
            .expect("compile inline-void-param-conv");
        assert!(
            !asm.contains("CJUMP store.") && !asm.contains("store.:"),
            "single-use static void helper should inline:\n{}",
            asm
        );
        assert!(
            asm.contains("0x34"),
            "inlined helper must preserve unsigned-char parameter truncation:\n{}",
            asm
        );
    }

    #[test]
    fn prunes_const_calloc_zero_check_loop() {
        let src = "void *calloc(unsigned int nm, unsigned int size);
                   int f(void) {
                       char *p = calloc(8, 1);
                       if (!p)
                           return 0xAA;
                       for (int i = 0; i < 8; i++)
                           if (p[i] != 0)
                               return 0xAA;
                       return 0x55;
                   }";
        let asm = crate::compile_to_asm(src, "calloc-zero-check.c", &Default::default())
            .expect("compile calloc zero check");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("L_branch_f_2"),
            "calloc zero verification loop should be pruned after successful allocation:\n{}",
            asm
        );
    }

    #[test]
    fn does_not_fold_direct_byte_copy_after_pointer_reassignment() {
        let src = "int f(int *p) {
                       int src = 0x12345678;
                       int dst = 0;
                       char *s = (char *)&src;
                       char *d = (char *)&dst;
                       d = (char *)p;
                       for (int i = 0; i < (int)sizeof(int); i++)
                           d[i] = s[i];
                       return dst == src;
                   }";
        let asm = crate::compile_to_asm(src, "direct-byte-copy-reassigned.c", &Default::default())
            .expect("compile direct-byte-copy-reassigned");
        assert!(
            asm.contains("L_doloop") || asm.contains("LCNTR"),
            "reassigned byte pointer must keep the byte-copy loop:\n{}",
            asm
        );
    }

    #[test]
    fn folds_static_indirect_call_wrapper_with_known_function_arg() {
        let src = "static int helper_add(int x, int y) { return x + y; }
                   static int apply(int (*fn)(int, int), int a, int b) {
                       return fn(a, b);
                   }
                   int f(void) { return apply(helper_add, 0x11, 0x22); }";
        let asm = crate::compile_to_asm(src, "static-indirect-wrapper.c", &Default::default())
            .expect("compile static-indirect-wrapper");
        assert!(
            loads_const(&asm, "0x33"),
            "known function-pointer wrapper should fold through the helper:\n{}",
            asm
        );
        assert!(
            !asm.contains("CJUMP apply.") && !asm.contains("JUMP (M13"),
            "known function-pointer wrapper should not emit direct+indirect call path:\n{}",
            asm
        );
    }

    /// A float local set from an integer constant stands in for its uses
    /// as that constant converted to float, not as the int.
    #[test]
    fn a_const_float_local_keeps_its_type() {
        use crate::{ast::Expr, types::Type};
        let none = std::collections::HashMap::new();
        let init = Expr::IntLit(97, crate::token::IntSuffix::None);
        let got = crate::const_local_replacement_expr(&Type::Float, &init, &none);
        assert_eq!(got, Some(Expr::Cast(Type::Float, Box::new(init.clone()))));
        let double = Type::Double { long: false };
        let got = crate::const_local_replacement_expr(&double, &init, &none);
        assert_eq!(got, Some(Expr::Cast(double, Box::new(init))));
    }

    #[test]
    fn does_not_substitute_address_taken_const_local_after_call() {
        let src = "static int add_to(int *p, int v) { *p += v; return *p; }
                   int f(void) {
                       int total = 0;
                       add_to(&total, 10);
                       add_to(&total, 20);
                       return total;
                   }";
        let asm = crate::compile_to_asm(src, "addr-taken-const-local.c", &Default::default())
            .expect("compile addr-taken-const-local");
        assert!(
            !returns_const(&asm, "0x0"),
            "address-taken local must not be substituted as its initializer after calls:\n{}",
            asm
        );
    }

    #[test]
    fn does_not_restore_address_taken_const_local_after_loop() {
        let src = "static void inc(int *p) { *p += 1; }
                   int f(void) {
                       int pos = 0;
                       while (pos < 3) {
                           inc(&pos);
                       }
                       return pos;
                   }";
        let asm = crate::compile_to_asm(src, "addr-taken-loop-local.c", &Default::default())
            .expect("compile addr-taken-loop-local");
        assert!(
            !returns_const(&asm, "0x0"),
            "address-taken loop local must not be restored to its initializer after the loop:\n{}",
            asm
        );
        // Kept in a register or reloaded from its slot, the value
        // returned is the mutated one; tests/exec.rs runs it.
    }

    #[test]
    fn stack_passed_leaf_char_param_is_not_clobbered_by_later_load() {
        let src = "void put(char *buf, int size, int *pos, char c) {
                       if (*pos < size) buf[*pos] = c;
                       (*pos)++;
                   }
                   int f(void) {
                       char b[4];
                       int pos = 0;
                       put(b, 4, &pos, 'x');
                       return b[0];
                   }";
        let asm = crate::compile_to_asm(src, "stack-leaf-char-param.c", &Default::default())
            .expect("compile stack-leaf-char-param");
        let put_start = asm.find("put.:").expect("put function emitted");
        let put_end = asm[put_start..]
            .find("\nf.:")
            .map(|off| put_start + off)
            .unwrap_or(asm.len());
        let put_asm = &asm[put_start..put_end];
        // The stack-passed char and `*pos` (through R12) are loaded, before
        // the compare, into two different registers -- one after the
        // other or as one dual move.
        let head = &put_asm[..put_asm.find("COMP").expect("the size test")];
        let loaded: Vec<&str> = head
            .split(|c| c == ';' || c == ',')
            .map(str::trim)
            .filter(|t| t.contains("DM (") || t.contains("DM(") || t.contains("PM (") || t.contains("PM("))
            .filter_map(|t| t.split('=').next().map(str::trim))
            .filter(|r| r.starts_with('R'))
            .collect();
        assert!(head.contains("R12"), "*pos is read through R12:\n{put_asm}");
        assert_eq!(loaded.len(), 2, "the char and *pos:\n{put_asm}");
        assert_ne!(
            loaded[0], loaded[1],
            "leaf function must keep the fourth stack-passed char separate from *pos:\n{}",
            put_asm
        );
    }

    #[test]
    fn folds_ato_calls_with_literal_args() {
        let src = "int atoi(const char *s);
                   long atol(const char *s);
                   long long atoll(const char *s);
                   long strtol(const char *s, char **endptr, int base);
                   unsigned long strtoul(const char *s, char **endptr, int base);
                   long long strtoll(const char *s, char **endptr, int base);
                   unsigned long long strtoull(const char *s, char **endptr, int base);
                   int test_main(void) {
                       return (atoi(\"123\") == 123
                            && atoi(\"-42\") == -42
                            && atoi(\"  +7\") == 7
                            && atol(\"123\") == 123L
                            && atol(\"-42\") == -42L
                            && atoll(\"123\") == 123LL
                            && atoll(\"-42\") == -42LL
                            && strtol(\"ff\", 0, 16) == 255L
                            && strtol(\"010\", 0, 0) == 8L
                            && strtoul(\"ff\", 0, 16) == 255UL
                            && strtoll(\"-42\", 0, 10) == -42LL
                            && strtoull(\"ff\", 0, 16) == 255ULL) ? 0x55 : 0xAA;
                   }
                   int use_defs(void) { return atoi(\"0\") + (int)atol(\"0\") + (int)atoll(\"0\"); }";
        let asm = crate::compile_to_asm(src, "ato-literal-args.c", &Default::default())
            .expect("compile ato literal args");
        assert!(
            loads_const(&asm, "0x55")
                && !asm.contains("CJUMP atoi.")
                && !asm.contains("CJUMP atol.")
                && !asm.contains("CJUMP atoll.")
                && !asm.contains("CJUMP strtol.")
                && !asm.contains("CJUMP strtoul.")
                && !asm.contains("CJUMP strtoll.")
                && !asm.contains("CJUMP strtoull."),
            "ato call with literal args should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_abs_family_const_self_test_calls() {
        let src = "int abs(int n) { return n < 0 ? -n : n; }
                   long labs(long n) { return n < 0 ? -n : n; }
                   long long llabs(long long n) { return n < 0 ? -n : n; }
                   int test_main(void) {
                       return (abs(-5) == 5
                            && labs(-5L) == 5L
                            && llabs(-5LL) == 5LL) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "abs-family-const.c", &Default::default())
            .expect("compile abs family const");
        assert!(
            loads_const(&asm, "0x55")
                && !asm.contains("CJUMP abs.")
                && !asm.contains("CJUMP labs.")
                && !asm.contains("CJUMP llabs."),
            "constant abs-family calls should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_memcmp_calls_with_literal_args() {
        let src = "int memcmp(const void *a, const void *b, unsigned long n);
                   int test_main(void) {
                       return (memcmp(\"abc\", \"abc\", 3) == 0
                            && memcmp(\"abc\", \"abd\", 3) < 0
                            && memcmp(\"abd\", \"abc\", 3) > 0
                            && memcmp(\"abx\", \"aby\", 2) == 0) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "memcmp-literal-args.c", &Default::default())
            .expect("compile memcmp literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP memcmp."),
            "constant memcmp literal calls should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_strcmp_calls_with_literal_args() {
        let src = "int strcmp(const char *a, const char *b);
                   int test_main(void) {
                       return (strcmp(\"abc\", \"abc\") == 0
                            && strcmp(\"abc\", \"abd\") < 0
                            && strcmp(\"abd\", \"abc\") > 0) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "strcmp-literal-args.c", &Default::default())
            .expect("compile strcmp literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP strcmp."),
            "constant strcmp literal calls should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_strncat_literal_self_test() {
        let src = "char *strncat(char *dest, const char *src, unsigned long n) { return 0; }
                   int test_main(void) {
                       char b[16] = \"hi\";
                       return (strncat(b, \"abcd\", 2) == b
                            && b[2] == 'a'
                            && b[3] == 'b'
                            && b[4] == 0) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "strncat-literal-args.c", &Default::default())
            .expect("compile strncat literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP strncat."),
            "constant strncat call with literal args should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_strcpy_literal_self_test() {
        let src = "char *strcpy(char *dest, const char *src) { return 0; }
                   int test_main(void) {
                       char b[8] = {0};
                       return (strcpy(b, \"hi\") == b
                            && b[0] == 'h'
                            && b[1] == 'i'
                            && b[2] == 0) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "strcpy-literal-args.c", &Default::default())
            .expect("compile strcpy literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP strcpy."),
            "constant strcpy call with literal args should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_strncpy_literal_self_test() {
        let src = "char *strncpy(char *dest, const char *src, unsigned long n) { return 0; }
                   int test_main(void) {
                       char b[8] = {0};
                       return (strncpy(b, \"hi\", 4) == b
                            && b[0] == 'h'
                            && b[1] == 'i'
                            && b[2] == 0
                            && b[3] == 0) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "strncpy-literal-args.c", &Default::default())
            .expect("compile strncpy literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP strncpy."),
            "constant strncpy call with literal args should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_strcspn_calls_with_literal_args() {
        let src = "unsigned long strcspn(const char *s, const char *r);
                   int test_main(void) {
                       return (strcspn(\"hello\", \"l\") == 2
                            && strcspn(\"abc\", \"xyz\") == 3) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "strcspn-literal-args.c", &Default::default())
            .expect("compile strcspn literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP strcspn."),
            "constant strcspn call with literal args should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_strncmp_calls_with_literal_args() {
        let src = "int strncmp(const char *s1, const char *s2, unsigned long n);
                   int test_main(void) {
                       return (strncmp(\"abc\", \"abd\", 2) == 0
                            && strncmp(\"abc\", \"abd\", 3) < 0) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "strncmp-literal-args.c", &Default::default())
            .expect("compile strncmp literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP strncmp."),
            "constant strncmp call with literal args should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_strspn_calls_with_literal_args() {
        let src = "unsigned long strspn(const char *s, const char *a);
                   int test_main(void) {
                       return (strspn(\"aaab\", \"a\") == 3
                            && strspn(\"xyz\", \"a\") == 0) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "strspn-literal-args.c", &Default::default())
            .expect("compile strspn literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP strspn."),
            "constant strspn call with literal args should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_strlen_calls_with_literal_args() {
        let src = "unsigned long strlen(const char *s);
                   int test_main(void) {
                       return (strlen(\"\") == 0
                            && strlen(\"hi\") == 2
                            && strlen(\"hello\") == 5) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "strlen-literal-args.c", &Default::default())
            .expect("compile strlen literal args");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP strlen."),
            "constant strlen call with literal args should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_div_family_struct_inits() {
        let src = "typedef struct { int quot; int rem; } div_t;
                   typedef struct { long quot; long rem; } ldiv_t;
                   typedef struct { long long quot; long long rem; } lldiv_t;
                   div_t div(int n, int d) { div_t r; r.quot = n / d; r.rem = n % d; return r; }
                   ldiv_t ldiv(long n, long d) { ldiv_t r; r.quot = n / d; r.rem = n % d; return r; }
                   lldiv_t lldiv(long long n, long long d) { lldiv_t r; r.quot = n / d; r.rem = n % d; return r; }
                   int test_main(void) {
                       div_t a = div(17, 5);
                       ldiv_t b = ldiv(17L, 5L);
                       lldiv_t c = lldiv(17LL, 5LL);
                       return (a.quot == 3 && a.rem == 2
                            && b.quot == 3L && b.rem == 2L
                            && c.quot == 3LL && c.rem == 2LL) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "div-family-const-init.c", &Default::default())
            .expect("compile div family const init");
        assert!(
            loads_const(&asm, "0x55")
                && !asm.contains("CJUMP div.")
                && !asm.contains("CJUMP ldiv.")
                && !asm.contains("CJUMP lldiv."),
            "constant div-family struct initializers should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_lldiv_init_inside_do_while_block() {
        let src = "typedef struct { long long quot; long long rem; } sel_lldiv_t;
                   sel_lldiv_t lldiv(long long n, long long d) {
                       sel_lldiv_t r;
                       r.quot = n / d;
                       r.rem = n % d;
                       return r;
                   }
                   int test_main(void) {
                       do {
                           sel_lldiv_t r = lldiv(17LL, 5LL);
                           if (r.quot != 3 || r.rem != 2)
                               return 0xAA;
                       } while (0);
                       return 0x55;
                   }";
        let asm = crate::compile_to_asm(src, "lldiv-do-while-init.c", &Default::default())
            .expect("compile lldiv do-while init");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("CJUMP lldiv."),
            "constant lldiv init inside do-while should fold to success:\n{}",
            asm
        );
    }

    #[test]
    fn does_not_substitute_const_local_after_cast_away_const_store() {
        let src = "int f(void) {
                       int x = 0x33;
                       const int *cp = &x;
                       int *p = (int *)cp;
                       *p = 0x44;
                       return x;
                   }";
        let asm = crate::compile_to_asm(src, "cast-away-const-store.c", &Default::default())
            .expect("compile cast-away-const-store");
        assert!(
            loads_const(&asm, "0x44"),
            "address-taken local must reflect the pointer store, not its initializer:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_local_switch_to_selected_return() {
        let src = "enum vals { BASE = 10 };
                   int f(void) {
                       int x = 12;
                       switch (x) {
                       case BASE: return 1;
                       case BASE + 1: return 2;
                       case BASE + 2: return 3;
                       default: return 0;
                       }
                   }";
        let asm = crate::compile_to_asm(src, "const-switch-return.c", &Default::default())
            .expect("compile const-switch-return");
        assert!(
            loads_const(&asm, "0x3") && !asm.contains("COMP"),
            "constant switch should fold to the selected return:\n{}",
            asm
        );
    }

    #[test]
    fn folds_block_local_enum_switch_to_selected_return() {
        let src = "int f(void) {
                       enum rgb { R, G, B };
                       enum rgb c = G;
                       switch (c) {
                       case R: return 1;
                       case G: return 3;
                       case B: return 5;
                       }
                       return 0;
                   }";
        let asm = crate::compile_to_asm(src, "block-local-enum-switch.c", &Default::default())
            .expect("compile block-local-enum-switch");
        assert!(
            loads_const(&asm, "0x3") && !asm.contains("COMP"),
            "block-local enum switch should fold to the selected return:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_switch_without_match_or_default_to_following_return() {
        let src = "int f(void) {
                       int r = 0x42;
                       switch (99) {
                       case 1: r = 1; break;
                       case 2: r = 2; break;
                       }
                       return r;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-switch-no-match-no-default.c",
            &Default::default(),
        )
        .expect("compile const-switch-no-match-no-default");
        assert!(
            loads_const(&asm, "0x42") && !asm.contains("COMP"),
            "constant switch with no match and no default should skip body:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_local_struct_pointer_tail_accumulator() {
        let src = "struct acc_node {
                       int val;
                       struct acc_node *next;
                   };
                   static int acc_sum(const struct acc_node *p, int acc) {
                       if (!p) return acc;
                       return acc_sum(p->next, acc + p->val);
                   }
                   int f(void) {
                       struct acc_node c = {3, 0};
                       struct acc_node b = {5, &c};
                       struct acc_node a = {13, &b};
                       return acc_sum(&a, 0);
                   }";
        let asm = crate::compile_to_asm(src, "const-struct-tail-acc.c", &Default::default())
            .expect("compile const struct tail accumulator");
        assert!(
            loads_const(&asm, "0x15") && !asm.contains("CJUMP acc_sum."),
            "constant linked struct tail accumulator should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_ternary_pointer_lvalue_store() {
        let src = "int f(void) {
                       int a = 1, b = 2;
                       int sel = 0;
                       *(sel ? &a : &b) = 99;
                       return a + b;
                   }";
        let asm = crate::compile_to_asm(src, "const-ternary-lvalue-store.c", &Default::default())
            .expect("compile const ternary lvalue store");
        assert!(
            loads_const(&asm, "0x64") && !asm.contains("DM (I4"),
            "constant ternary pointer lvalue store should fold:\n{}",
            asm
        );
    }

    #[test]
    fn keeps_the_initializer_of_a_pointer_only_written_through() {
        // `d` never appears on the right of anything -- its only use is as
        // the base of an assignment target.  Dropping its initializer takes
        // the address-taken mark off `dst`, after which `dst` const-folds to
        // its initial value and the copy loop writes nowhere observable.
        let src = "int f(void) {
                       int dst = 0;
                       int src = 0x12345678;
                       char *d = (char *)&dst;
                       char *s = (char *)&src;
                       for (int i = 0; i < 4; i++)
                           d[i] = s[i];
                       return (dst == src) ? 0x55 : 0xAA;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse byte-copy alias");
        crate::prune_unused_byte_pointer_alias_inits(&mut unit);
        let kept = unit.functions[0].body.iter().any(|stmt| {
            matches!(stmt, crate::ast::Stmt::VarDecl { name, init, .. } if name == "d" && init.is_some())
        });
        assert!(kept, "a pointer written through is used:\n{:?}", unit.functions[0].body);
    }

    #[test]
    fn inlining_evaluates_a_side_effecting_argument_once() {
        // The body uses its parameter twice.  Inlined by substitution the
        // `++x` would run twice and the answer would be 2 + 3 = 5; bound to
        // a temp first it runs once and the answer is 2 + 2 = 4.
        let src = "static int twice(int x) { return x + x; }
                   int f(void) { int x = 1; return twice(++x); }";
        let asm = crate::compile_to_asm(src, "inline-side-effect.c", &Default::default())
            .expect("compile inline-side-effect");
        assert!(
            loads_const(&asm, "0x4"),
            "a side-effecting argument must be evaluated exactly once:\n{}",
            asm
        );
        assert!(
            !asm.contains("0x5;"),
            "a side-effecting argument must not be duplicated:\n{}",
            asm
        );
    }

    #[test]
    fn a_helper_over_the_threshold_stays_a_call() {
        let src = "static int mix(int x) {
                       int s = 0;
                       for (int i = 0; i < x; i++) {
                           s = s * 31 + (i ^ x) * 7 - (s >> 3) + (i & 5) * (x | 9) + (s ^ (i << 2));
                           s = s * 17 + (i ^ (x >> 1)) * 5 - (s >> 5) + (i | 3) * (x & 12) + (s ^ (i << 3));
                       }
                       return s;
                   }
                   int f(int x) {
                       return mix(x) + mix(x + 1) + mix(x + 2) + mix(x + 3) + mix(x + 4);
                   }";
        let asm = crate::compile_to_asm(src, "inline-many-calls.c", &Default::default())
            .expect("compile inline-many-calls");
        assert!(
            asm.contains("CJUMP mix."),
            "a helper costing more than the threshold should stay a call:\n{}",
            asm
        );
    }

    #[test]
    fn constant_arguments_fold_through_an_inlined_body() {
        let src = "static int pick(int k, int x) {
                       int r = 0;
                       for (int i = 0; i < 3; i++) {
                           if (k > 2) r += x * 3; else r -= x;
                       }
                       return r;
                   }
                   int f(int x) { return pick(5, x) + pick(0, x); }";
        let asm = crate::compile_to_asm(src, "inline-fold.c", &Default::default()).expect("compile inline-fold");
        assert!(!asm.contains("CJUMP pick."), "pick should be inlined:\n{asm}");
        assert!(!asm.contains("COMP"), "the tests on the constant argument should fold away:\n{asm}");
    }

    #[test]
    fn noinline_keeps_a_call() {
        let src = "static __attribute__((noinline)) int inc(int x) { return x + 1; }
                   int f(int x) { return inc(x); }";
        let asm = crate::compile_to_asm(src, "noinline.c", &Default::default()).expect("compile noinline");
        assert!(asm.contains("CJUMP inc."), "a noinline helper should stay a call:\n{asm}");
    }

    #[test]
    fn a_small_helper_goes_into_every_caller() {
        let src = "static int inc(int x) { return x + 1; }
                   int f(int x) {
                       return inc(x) + inc(x + 1) + inc(x + 2) + inc(x + 3) + inc(x + 4);
                   }";
        let asm = crate::compile_to_asm(src, "inline-small-calls.c", &Default::default())
            .expect("compile inline-small-calls");
        assert!(!asm.contains("CJUMP inc."), "a helper under the threshold should be inlined:\n{}", asm);
        assert!(!asm.contains("inc.:"), "a static helper inlined everywhere should not be emitted:\n{}", asm);
    }

    #[test]
    fn substitutes_small_multi_use_integer_constant_locals() {
        let src = "int f(int x) {
                       unsigned int c = 3U;
                       return (x + (int)c) ^ (int)(c << 1);
                   }";
        let asm = crate::compile_to_asm(src, "multi-use-const-local.c", &Default::default())
            .expect("compile multi-use-const-local");
        assert!(
            !asm.contains("DM (-0x") && asm.contains("0x3"),
            "multi-use integer constant local should substitute into uses:\n{}",
            asm
        );
    }

    #[test]
    fn inlines_int8_mul_with_parameter_sign_extension() {
        let src = "static signed char safe_mul_func_int8_t_s_s(signed char a, signed char b) {
                       return a * b;
                   }
                   int f(signed char x) {
                       return safe_mul_func_int8_t_s_s(0x9F, x);
                   }";
        let asm = crate::compile_to_asm(src, "keep-int8-mul.c", &Default::default())
            .expect("compile int8 mul");
        assert!(
            !asm.contains("CJUMP safe_mul_func_int8_t_s_s.")
                && asm.contains("ASHIFT")
                && asm.contains("BY R"),
            "inlined int8 multiply must still sign-extend operands/result:\n{}",
            asm
        );
    }

    #[test]
    fn folds_unsigned_lshift_with_constant_count() {
        let src = "static unsigned char safe_lshift_func_uint8_t_u_u(unsigned char left, unsigned int right) {
                       return (((unsigned int)right) >= 32) ? left : (left << ((unsigned int)right));
                   }
                   int f(unsigned int x) {
                       return (int)safe_lshift_func_uint8_t_u_u((unsigned char)x, 0U);
                   }";
        let asm = crate::compile_to_asm(src, "fold-const-lshift.c", &Default::default())
            .expect("compile fold-const-lshift");
        assert!(
            !asm.contains("CJUMP safe_lshift_func_uint8_t_u_u.")
                && !asm.contains("safe_lshift_func_uint8_t_u_u.:"),
            "constant-count unsigned shift should fold to a plain shift:\n{}",
            asm
        );
    }

    #[test]
    fn keeps_shift_count_comma_side_effect() {
        let src = "static int g;
                   static unsigned char safe_lshift_func_uint8_t_u_u(unsigned char left, unsigned int right) {
                       return (((unsigned int)right) >= 32) ? left : (left << ((unsigned int)right));
                   }
                   int f(unsigned int x) {
                       return (int)safe_lshift_func_uint8_t_u_u((unsigned char)x, (g = 1, 0U)) + g;
                   }";
        let asm =
            crate::compile_to_asm(src, "keep-shift-count-effect.c", &Default::default())
                .expect("compile keep-shift-count-effect");
        // The comma-operator side effect `g = 1` must survive: the store of
        // the constant 1 into `g` has to be emitted. Match on the store to
        // `g.` of whichever register holds the constant rather than a fixed
        // register name, since intra-block constant-load CSE may place the
        // `1` in a different register than a bare load would.
        let lines: Vec<&str> = asm.lines().map(str::trim).collect();
        let stores_one_to_g = lines.iter().enumerate().any(|(i, line)| {
            if let Some(reg) = line
                .strip_prefix("DM (g.)=")
                .and_then(|s| s.strip_suffix(';'))
            {
                // Find a `<reg> = 0x1;` definition before the store.
                let def = format!("{reg} = 0x1;");
                lines[..i].iter().rev().any(|l| *l == def)
            } else {
                false
            }
        });
        assert!(
            stores_one_to_g,
            "shift-count comma side effect (g = 1) must be preserved:\n{}",
            asm
        );
    }

    #[test]
    fn keeps_signed_rshift_with_constant_count_guarded() {
        let src = "static signed char safe_rshift_func_int8_t_s_u(signed char left, unsigned int right) {
                       return ((left < 0) || (((unsigned int)right) >= 32)) ? left : (left >> ((unsigned int)right));
                   }
                   int f(signed char x) {
                       return (int)safe_rshift_func_int8_t_s_u(x, 7U);
                   }";
        let asm = crate::compile_to_asm(src, "fold-const-rshift.c", &Default::default())
            .expect("compile fold-const-rshift");
        assert!(
            asm.contains("CJUMP safe_rshift_func_int8_t_s_u.")
                || (asm.contains("COMP") && asm.contains("IF ")),
            "signed right shift must keep its negative-left guard:\n{}",
            asm
        );
    }

    #[test]
    fn keeps_lshift_overflow_guard_with_nonzero_count() {
        let src = "static unsigned char safe_lshift_func_uint8_t_u_u(unsigned char left, unsigned int right) {
                       return ((((unsigned int)right) >= 32) || (left > ((255) >> ((unsigned int)right)))) ? left : (left << ((unsigned int)right));
                   }
                   int f(unsigned char x) {
                       return (int)safe_lshift_func_uint8_t_u_u(x, 7U);
                   }";
        let asm = crate::compile_to_asm(src, "keep-lshift-guard.c", &Default::default())
            .expect("compile keep-lshift-guard");
        assert!(
            asm.contains("COMP") && asm.contains("IF "),
            "nonzero left shift must keep its overflow guard:\n{}",
            asm
        );
    }

    #[test]
    fn inlines_small_guarded_uint8_shift_with_pure_args() {
        let src = "static unsigned char safe_lshift_func_uint8_t_u_u(unsigned char left, unsigned int right) {
                       return (((unsigned int)right) >= 32) ? left : (left << ((unsigned int)right));
                   }
                   int f(unsigned int x, unsigned int n) {
                       return (int)safe_lshift_func_uint8_t_u_u((unsigned char)x, n);
                   }";
        let asm = crate::compile_to_asm(
            src,
            "inline-small-guarded-shift.c",
            &Default::default(),
        )
        .expect("compile inline-small-guarded-shift");
        assert!(
            !asm.contains("CJUMP safe_lshift_func_uint8_t_u_u.")
                && !asm.contains("safe_lshift_func_uint8_t_u_u.:"),
            "small guarded uint8 shift should inline for pure arguments:\n{}",
            asm
        );
    }

    #[test]
    fn folds_div_mod_with_constant_nonzero_divisor() {
        let src = "static signed char safe_div_func_int8_t_s_s(signed char a, signed char b) {
                       return ((b == 0) || ((a == (-128)) && (b == (-1)))) ? a : (a / b);
                   }
                   static unsigned int safe_mod_func_uint32_t_u_u(unsigned int a, unsigned int b) {
                       return (b == 0) ? a : (a % b);
                   }
                   int f(unsigned int x) {
                       return safe_div_func_int8_t_s_s((signed char)x, 0x93)
                           + (int)safe_mod_func_uint32_t_u_u(x, 0xEA5956BBU);
                   }";
        let asm = crate::compile_to_asm(src, "fold-const-divmod.c", &Default::default())
            .expect("compile fold-const-divmod");
        assert!(
            !asm.contains("CJUMP safe_div_func_int8_t_s_s.")
                && !asm.contains("CJUMP safe_mod_func_uint32_t_u_u."),
            "constant nonzero div/mod wrappers should fold to direct operators:\n{}",
            asm
        );
    }

    #[test]
    fn folds_signed_add_for_identifier_and_literal() {
        let src = "static int safe_add_func_int32_t_s_s(int a, int b) {
                       return (((a > 0) && (b > 0) && (a > (2147483647 - b)))
                           || ((a < 0) && (b < 0) && (a < ((-2147483647 - 1) - b))))
                           ? a : (a + b);
                   }
                   int f(int x) {
                       return safe_add_func_int32_t_s_s(x, 6);
                   }";
        let asm =
            crate::compile_to_asm(src, "fold-ident-literal-add.c", &Default::default())
                .expect("compile fold-ident-literal-add");
        assert!(
            !asm.contains("CJUMP safe_add_func_int32_t_s_s.") && asm.contains("0x7FFFFFF9"),
            "identifier/literal signed add should fold to a guard:\n{}",
            asm
        );
    }

    #[test]
    fn inline_expr_helper_preserves_parameter_conversion() {
        let src = "static int safe_add_func_uint8_t_u_u(unsigned char a, unsigned char b) {
                       return a + b;
                   }
                   int f(void) {
                       return safe_add_func_uint8_t_u_u(0x123U, 0x102U);
                   }";
        let asm = crate::compile_to_asm(src, "inline-expr-param-conv.c", &Default::default())
            .expect("compile inline-expr-param-conv");
        assert!(
            loads_const(&asm, "0x25") && !asm.contains("CJUMP safe_add_func_uint8_t_u_u."),
            "inlined expression helper must preserve unsigned-char truncation:\n{}",
            asm
        );
    }

    #[test]
    fn inline_expr_helper_preserves_typedef_parameter_conversion() {
        let src = "typedef signed char int8_t;
                   typedef unsigned char uint8_t;
                   static int8_t safe_add_func_int8_t_s_s(int8_t a, int8_t b) {
                       return a + b;
                   }
                   static uint8_t safe_add_func_uint8_t_u_u(uint8_t a, uint8_t b) {
                       return a + b;
                   }
                   int f(int x, unsigned int g) {
                       return safe_add_func_uint8_t_u_u(
                           g, safe_add_func_int8_t_s_s(0x6deeef7fdbebffcdLL, x));
                   }";
        let asm =
            crate::compile_to_asm(src, "inline-expr-typedef-param-conv.c", &Default::default())
                .expect("compile inline-expr-typedef-param-conv");
        assert!(
            !asm.contains("CJUMP safe_add_func_")
                && asm.contains("0xFF")
                && asm.contains("0x18")
                && asm.contains("-0x18"),
            "inlined typedef helper must preserve char parameter/return truncation:\n{}",
            asm
        );
    }

    #[test]
    fn uint8_const_local_substitution_keeps_integer_promotion_for_compare() {
        let src = "typedef signed char int8_t;
                   typedef unsigned char uint8_t;
                   typedef unsigned int uint32_t;
                   typedef long long int64_t;
                   static uint32_t g_104 = 0;
                   static uint8_t g_17 = 0xa5;
                   static uint8_t safe_mul_func_uint8_t_u_u(uint8_t a, uint8_t b) {
                       return ((unsigned int)a) * ((unsigned int)b);
                   }
                   int f(int8_t p_11, int64_t p_14) {
                       uint8_t l_124 = 255;
                       return (((safe_mul_func_uint8_t_u_u(
                           p_14, (~((g_104, l_124) || g_17)))) & l_124) >= p_11);
                   }";
        let asm = crate::compile_to_asm(src, "uint8-promoted-compare.c", &Default::default())
            .expect("compile uint8 promoted compare");
        assert!(
            asm.contains("COMP (") && !asm.contains("COMPU"),
            "uint8_t local constant must promote to signed int in compare:\n{}",
            asm
        );
    }

    #[test]
    fn uint16_const_global_array_read_keeps_integer_promotion_for_compare() {
        let src = "typedef unsigned short uint16_t;
                   typedef short int16_t;
                   static uint16_t g[1] = { 0x804e };
                   extern unsigned char h(void);
                   int f(int16_t s) {
                       unsigned char x = 5;
                       return ((x = h()) >= x, g[0]) > s ? 1 : 2;
                   }";
        let asm =
            crate::compile_to_asm(src, "uint16-global-promoted-compare.c", &Default::default())
                .expect("compile uint16 global promoted compare");
        // Named registers, not a fixed pair: normalising a narrow stack
        // local on load moved the operands along, and what this test is
        // about is the signedness of the compare.  The sibling
        // uint8_const_local_substitution test already states it that way.
        assert!(
            asm.contains("COMP (") && !asm.contains("COMPU"),
            "uint16_t global array constant must promote to signed int in compare:\n{}",
            asm
        );
    }

    /// A read through a pointer is not moved past a store to a global the
    /// pointer may point into (pr44164).
    #[test]
    fn a_pointer_read_stays_before_a_store_to_a_global() {
        let src = "struct Z { int i; }; struct Y { struct Z c; }; struct X { struct Y b; } a;
                   int foo(struct Z *p) { int i = p->i; a.b.c.i = 0; return p->i + i; }";
        let mut unit = crate::parse::parse(src).unwrap();
        crate::substitute_single_use_pure_locals(&mut unit);
        assert!(
            matches!(&unit.functions[0].body[0], crate::ast::Stmt::VarDecl { init: Some(_), .. }),
            "{:?}",
            unit.functions[0].body
        );
    }

    /// `p->x.y = v` is a store through a pointer: a read through another
    /// is not moved past it.
    #[test]
    fn a_member_of_an_arrow_is_a_pointer_store() {
        let src = "struct T { int y; }; struct S { struct T x; };
                   int f(struct S *p, int *q) { int i = *q; p->x.y = 5; return i + *q; }";
        let mut unit = crate::parse::parse(src).unwrap();
        crate::substitute_single_use_pure_locals(&mut unit);
        assert!(
            matches!(&unit.functions[0].body[0], crate::ast::Stmt::VarDecl { init: Some(_), .. }),
            "{:?}",
            unit.functions[0].body
        );
    }

    /// A struct value for a struct member initializes it whole: no brace
    /// is elided around it (20020920-1).
    #[test]
    fn struct_value_initializes_a_member_whole() {
        let src = "struct B { int x, y; }; struct A { int z; struct B b; };
                   int f(void) { struct B b = { 0, 1 }; struct A a = { 2, b }; return a.b.y; }";
        let mut unit = crate::parse::parse(src).unwrap();
        crate::normalize_elided_initializers(&mut unit).unwrap();
        let crate::ast::Stmt::VarDecl { init: Some(crate::ast::Expr::InitList(items)), .. } = &unit.functions[0].body[1] else {
            panic!("{:?}", unit.functions[0].body);
        };
        assert!(matches!(items.as_slice(), [_, crate::ast::Expr::Ident(n)] if n == "b"), "{items:?}");
        let src = "struct B { int x, y; }; struct A { int z; struct B b; };
                   int g(struct B *p) { struct A a = { 2, *p }; return a.b.y; }";
        let asm = crate::compile_to_asm(src, "t.c", &Default::default()).expect("compiles");
        assert!(asm.contains("=DM ("), "a.b.y is p->y, read at run time:\n{asm}");
    }

    /// An inlined helper's parameter, read inside a compound literal, is
    /// the argument, not a caller's local of the same name.
    #[test]
    fn inlined_compound_literal_reads_the_parameter() {
        let src = "struct S { int a; int b; };
                   static void swap(struct S *s) { *s = (struct S) { s->b, s->a }; }
                   int f(void) { struct S s = { 6, 12 }; swap(&s); return s.b; }";
        crate::compile_to_asm(src, "t.c", &Default::default()).expect("compiles");
    }

    /// `(*pa)->n` with the pointer behind a typedef is an lvalue (pr39100).
    #[test]
    fn arrow_through_a_pointer_typedef_is_an_lvalue() {
        let src = "typedef struct E { int p; struct E *n; } *EP;
                   int f(EP x) { EP *pa = &x; (*pa)->p = 3; return x->p; }";
        crate::compile_to_asm(src, "t.c", &Default::default()).expect("compiles");
    }

    #[test]
    fn inline_expr_helper_does_not_cast_struct_argument() {
        let src = "struct S { int a; int b; long long d; };
                   static int pick(struct S s) { return (0 <= s.d) ? s.a : s.b; }
                   int f(void) {
                       struct S s = { 1, 2, -9 };
                       return pick(s);
                   }";
        let asm = crate::compile_to_asm(src, "inline-struct-param.c", &Default::default())
            .expect("compile inline-struct-param");
        assert!(
            !asm.contains("CJUMP pick."),
            "struct-argument expression helper should still inline:\n{}",
            asm
        );
    }

    #[test]
    fn folds_constant_dead_branches_before_lowering() {
        let src = "int f(unsigned int i) {
                       unsigned int acc = 0;
                       if ((3U * 7U) == 22U) {
                           acc += 100000U;
                       } else {
                           acc += (i * 5U + 1U) & 31U;
                       }
                       if ((i & 1U) != 0U || 1U) {
                           acc += 2U;
                       }
                       return acc;
                   }";
        let asm = crate::compile_to_asm(src, "fold-dead-branches.c", &Default::default())
            .expect("compile fold-dead-branches");
        assert!(
            !asm.contains("0x186A0"),
            "constant-false branch body should be removed:\n{}",
            asm
        );
        assert!(
            !asm.contains("IF NE JUMP"),
            "side-effect-free `|| 1` should not leave a branch:\n{}",
            asm
        );
    }

    #[test]
    fn folds_logical_constant_rhs_after_side_effect_to_comma() {
        let src = "static int g;
                   int f(void) {
                       return ((g = 3) || 1) + ((g = 4) && 0);
                   }";
        let asm = crate::compile_to_asm(src, "fold-logical-rhs-side-effect.c", &Default::default())
            .expect("compile fold-logical-rhs-side-effect");
        assert!(
            loads_const(&asm, "0x3")
                && loads_const(&asm, "0x4")
                && asm.matches("DM (g.)=R").count() == 2
                && !asm.contains("IF NE JUMP")
                && !asm.contains("IF EQ JUMP"),
            "logical rhs constants should preserve lhs effects without emitting branches:\n{}",
            asm
        );
    }

    #[test]
    fn folds_typedef_signed_int32_const_local_compare_after_cast() {
        let src = "typedef int int32_t;
                   int f(void) {
                       int32_t x = 0x9C0905AAL;
                       return x <= 0x6B0D;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse typedef signed compare");
        crate::simplify_const_local_conditions(&mut unit);
        crate::fold_constant_exprs(&mut unit);

        let ret = match &unit.functions[0].body[1] {
            crate::ast::Stmt::Return(Some(expr)) => expr,
            other => panic!("unexpected folded statement: {other:?}"),
        };
        assert_eq!(
            ret,
            &crate::ast::Expr::IntLit(1, crate::token::IntSuffix::None),
            "typedef'd signed int local must be sign-normalized before comparison"
        );
    }

    fn after(src: &str, passes: &[fn(&mut crate::ast::TranslationUnit)]) -> crate::ast::TranslationUnit {
        let mut unit = crate::parse::parse(src).expect("parse");
        for p in passes {
            p(&mut unit);
        }
        unit
    }

    fn mentions(unit: &crate::ast::TranslationUnit, name: &str) -> bool {
        unit.functions.iter().any(|f| crate::stmts_mention_name(&f.body, name))
    }

    fn has_for(stmts: &[crate::ast::Stmt]) -> bool {
        let mut n = 0;
        crate::count_fors(stmts, &mut n);
        n > 0
    }

    /// A static nothing reads loses its stores; a call in a stored value
    /// stays.
    #[test]
    fn write_only_static_stores_go() {
        let u = after(
            "static unsigned tab[256]; int g(void);
             void fill(void) { int i; for (i = 0; i < 256; i++) tab[i] = i * 3u; tab[0] = g(); }
             int f(void) { fill(); return 1; }",
            &[crate::prune_write_only_statics],
        );
        assert!(!mentions(&u, "tab"), "{u:?}");
        assert!(u.functions.iter().any(|f| crate::stmts_mention_name(&f.body, "g")), "the call went too");
    }

    /// Read anywhere, volatile, or shadowed by a local: the stores stay.
    #[test]
    fn statics_that_may_be_seen_keep_their_stores() {
        for src in [
            "static int t[4]; void w(void) { t[1] = 5; } int r(void) { return t[1]; }",
            "static volatile int t[4]; void w(void) { t[1] = 5; }",
            "static int t[4]; int *p = &t[0]; void w(void) { t[1] = 5; }",
            "static int t[4]; int r(void) { int t[4]; t[1] = 5; return t[1]; } void w(void) { t[2] = 1; }",
            "static int t[4]; void w(void) { t[1] += 5; }",
        ] {
            let u = after(src, &[crate::prune_write_only_statics]);
            let stores = u.functions.iter().filter(|f| f.name == "w").any(|f| crate::stmts_mention_name(&f.body, "t"));
            assert!(stores, "{src}");
        }
    }

    /// A counted loop that only feeds locals nothing reads is gone, inner
    /// loop and all.
    #[test]
    fn dead_counted_loops_go() {
        let u = after(
            "int f(void) {
                 int i, j; unsigned c;
                 for (i = 0; i < 256; i++) {
                     c = (unsigned)i;
                     for (j = 0; j < 8; j++) c = (c & 1u) ? ((c >> 1) ^ 0xEDB88320u) : (c >> 1);
                 }
                 return 7;
             }",
            &[crate::prune_dead_counted_loops],
        );
        assert!(!has_for(&u.functions[0].body), "{:?}", u.functions[0].body);
    }

    /// A loop whose result is read, that may not end, that stores to memory
    /// or calls, stays.
    #[test]
    fn loops_with_an_effect_stay() {
        for src in [
            "int f(void) { int i, s = 0; for (i = 0; i < 100; i++) s = s + i; return s; }",
            "int f(void) { unsigned char c; int x = 0; for (c = 0; c < 300; c++) x = x + 1; return 7; }",
            "int g; int f(void) { int i; for (i = 0; i < 10; i++) g = i; return 7; }",
            "int h(int); int f(void) { int i, x = 0; for (i = 0; i < 10; i++) x = h(i); return 7; }",
            "int f(int n) { int i, x = 0; for (i = 0; i < n; i++) x = x + i; return 7; }",
            "int f(void) { int i, x = 0; for (i = 0; i < 10; i++) { x = x + 1; i = i - 1; } return 7; }",
        ] {
            let u = after(src, &[crate::prune_dead_counted_loops]);
            assert!(has_for(&u.functions.last().unwrap().body), "{src}");
        }
    }

    #[test]
    fn prunes_dead_local_member_assignment_but_keeps_rhs_effect() {
        let src = "struct S { int a; };
                   static int g;
                   int f(void) {
                       struct S s;
                       s.a = (g = 3);
                       return g;
                   }";
        let asm = crate::compile_to_asm(src, "dead-local-member-assign.c", &Default::default())
            .expect("compile dead-local-member-assign");
        assert!(
            asm.contains("DM (g.)=R") && !asm.contains("DM (-0x"),
            "dead local member store should be removed while preserving RHS effect:\n{}",
            asm
        );
    }

    #[test]
    fn keeps_local_member_assignment_when_member_address_taken() {
        let src = "struct S { int a; int b; };
                   int f(int x) {
                       struct S s;
                       int *p = &s.a;
                       s.a = x;
                       return *p;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse member address-taken case");
        crate::prune_dead_local_assignments(&mut unit);

        let kept_member_store = unit.functions[0].body.iter().any(|stmt| {
            matches!(
                stmt,
                crate::ast::Stmt::Expr(crate::ast::Expr::Assign { target, .. })
                    if matches!(
                        target.as_ref(),
                        crate::ast::Expr::Member(base, field)
                            if field == "a"
                                && matches!(
                                    base.as_ref(),
                                    crate::ast::Expr::Ident(name) if name == "s"
                                )
                    )
            )
        });
        assert!(
            kept_member_store,
            "dead local assignment pruning must not remove stores to an escaped local member: {:?}",
            unit.functions[0].body
        );
    }

    #[test]
    fn records_address_taken_base_for_member_and_index() {
        let mut address_taken = std::collections::HashSet::new();
        let member_expr = crate::ast::Expr::AddrOf(Box::new(crate::ast::Expr::Member(
            Box::new(crate::ast::Expr::Ident("s".to_string())),
            "a".to_string(),
        )));
        let index_expr = crate::ast::Expr::AddrOf(Box::new(crate::ast::Expr::Index(
            Box::new(crate::ast::Expr::Ident("arr".to_string())),
            Box::new(crate::ast::Expr::IntLit(0, crate::token::IntSuffix::None)),
        )));

        crate::collect_address_taken_idents(&member_expr, &mut address_taken);
        crate::collect_address_taken_idents(&index_expr, &mut address_taken);

        assert!(
            address_taken.contains("s") && address_taken.contains("arr"),
            "address-taken analysis should record aggregate bases, got {address_taken:?}"
        );
    }

    #[test]
    fn substitutes_boolean_locals_before_lowering() {
        let src = "int f(unsigned int x) {
                       int p = ((x & 7U) == 3U);
                       int q = ((x & 7U) != 3U);
                       int r = (p && 1) || (q && 0) || (p && q);
                       return r + (int)(x & 31U);
                   }";
        let asm = crate::compile_to_asm(src, "bool-locals.c", &Default::default())
            .expect("compile bool-locals");
        let branch_count = asm.matches("IF ").count();
        assert!(
            branch_count <= 4,
            "boolean local identities should not lower as nested branches:\n{}",
            asm
        );
    }

    #[test]
    fn folds_literal_bool_locals_before_lowering() {
        let src = "int f(void) { _Bool a = 1, b = 0; _Bool c = a && !b; return (int)c; }";
        let asm = crate::compile_to_asm(src, "literal-bool-locals.c", &Default::default())
            .expect("compile literal bool locals");
        assert!(
            !asm.contains("COMP") && !asm.contains("IF "),
            "literal _Bool locals should fold before lowering:\n{}",
            asm
        );
        assert!(
            loads_const(&asm, "0x1"),
            "folded bool expression should return 1:\n{}",
            asm
        );
    }

    #[test]
    fn substitutes_const_bool_local_as_normalized_index() {
        let src = "int f(void) { int arr[2] = {0x10, 0x20}; _Bool b = 42; return arr[b]; }";
        let asm = crate::compile_to_asm(src, "bool-as-index.c", &Default::default())
            .expect("compile bool-as-index");
        assert!(
            loads_const(&asm, "0x20"),
            "nonzero _Bool local used as an index should fold to index 1:\n{}",
            asm
        );
        assert!(
            !asm.contains("-0x53"),
            "bool index must not remain the raw initializer value 42:\n{}",
            asm
        );
    }

    #[test]
    fn folds_signed_char_constant_cast_with_sign_extension() {
        let src = "int f(void) {
                       signed char c = (signed char)0x80;
                       int i = (int)c;
                       return i + 0x80 + 0xAB;
                   }";
        let asm = crate::compile_to_asm(src, "const-signed-char-cast.c", &Default::default())
            .expect("compile const-signed-char-cast");
        assert!(
            loads_const(&asm, "0xAB"),
            "signed char constant cast should truncate and sign-extend:\n{}",
            asm
        );
    }

    #[test]
    fn folds_scoped_unsigned_to_signed_char_cast_without_float_rounding() {
        let src = "int f(void) {
                       unsigned int u = 0xFFFFFF9C;
                       signed char sc = (signed char)u;
                       return (int)sc + 200;
                   }";
        let asm =
            crate::compile_to_asm(src, "const-scoped-signed-char-cast.c", &Default::default())
                .expect("compile const scoped signed char cast");
        assert!(
            loads_const(&asm, "0x64"),
            "scoped integer cast must not route through f32 rounding:\n{}",
            asm
        );
    }

    #[test]
    fn does_not_fold_shadowed_address_taken_local_by_name() {
        let src = "int f(void) {
                       int x = 10;
                       int *outer = &x;
                       int r = 0;
                       {
                           int x = 20;
                           int *inner = &x;
                           r = *outer + *inner;
                       }
                       return r;
                   }";
        let asm = crate::compile_to_asm(src, "shadowed-address-taken-local.c", &Default::default())
            .expect("compile shadowed address-taken local");
        assert!(
            !loads_const(&asm, "0x28"),
            "address-taken outer local must not be rebound to shadowing inner local:\n{}",
            asm
        );
    }

    #[test]
    fn folds_signed_short_constant_cast_with_sign_extension() {
        let src = "int f(void) {
                       short s = (short)0x8000;
                       int i = (int)s;
                       return i + 0x8000 + 0xCD;
                   }";
        let asm = crate::compile_to_asm(src, "const-signed-short-cast.c", &Default::default())
            .expect("compile const-signed-short-cast");
        assert!(
            loads_const(&asm, "0xCD"),
            "signed short constant cast should truncate and sign-extend:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_string_array_constant_indices() {
        let src = "int f(void) {
                       char s[] = \"abcd\";
                       return s[0] + s[3] + (int)sizeof(s);
                   }";
        let asm = crate::compile_to_asm(src, "const-string-array-indices.c", &Default::default())
            .expect("compile const-string-array-indices");
        assert!(
            loads_const(&asm, "0xCA") && !asm.contains("MODIFY (I7"),
            "constant-index reads from a local string array should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_func_name_pointer_index() {
        let src = "int f(void) {
                       const char *name = __func__;
                       return name[0];
                   }";
        let asm = crate::compile_to_asm(src, "const-func-name-index.c", &Default::default())
            .expect("compile const func name index");
        assert!(
            loads_const(&asm, "0x66") && !asm.contains(".str0."),
            "constant __func__ pointer index should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_char_pointer_alias_byte_load_and_compare() {
        let src = "int f(void) {
                       int x = 0x11223344;
                       char *p = (char *)&x;
                       char first = p[0];
                       char *q = p + 1;
                       return (int)(unsigned char)first + (int)(q > p);
                   }";
        let asm = crate::compile_to_asm(src, "const-char-ptr-alias.c", &Default::default())
            .expect("compile const-char-ptr-alias");
        assert!(
            loads_const(&asm, "0x45") && !asm.contains("COMP"),
            "constant char pointer alias load and comparison should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_leading_zero_count_loop() {
        let src = "int f(void) {
                       unsigned int x = 0x00800000u;
                       int lz = 0;
                       if (x == 0)
                           return 32;
                       while (!(x & 0x80000000u)) {
                           lz++;
                           x <<= 1;
                       }
                       return lz;
                   }";
        let asm = crate::compile_to_asm(src, "const-clz-loop.c", &Default::default())
            .expect("compile const-clz-loop");
        assert!(
            loads_const(&asm, "0x8") && !asm.contains("L_branch"),
            "constant leading-zero loop should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_trailing_zero_count_loop() {
        let src = "int f(void) {
                       unsigned int x = 0x30u;
                       int ctz = 0;
                       while ((x & 1) == 0 && ctz < 32) {
                           ctz++;
                           x >>= 1;
                       }
                       return ctz;
                   }";
        let asm = crate::compile_to_asm(src, "const-ctz-loop.c", &Default::default())
            .expect("compile const-ctz-loop");
        assert!(
            loads_const(&asm, "0x4") && !asm.contains("L_branch"),
            "constant trailing-zero loop should fold:\n{}",
            asm
        );
    }

    #[test]
    fn preserves_shadowed_const_locals_in_nested_blocks() {
        let src = "int f(void) {
                       int x = 1;
                       int r = 0;
                       {
                           int x = 2;
                           r += x;
                           {
                               int x = 3;
                               r += x;
                               {
                                   int x = 4;
                                   r += x;
                               }
                               r += x;
                           }
                           r += x;
                       }
                       r += x;
                       return r;
                   }";
        let asm = crate::compile_to_asm(src, "shadowed-const-locals.c", &Default::default())
            .expect("compile shadowed const locals");
        assert!(
            loads_const(&asm, "0xF"),
            "nested shadowed locals must preserve lexical scope:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_for_loop_with_dense_switch() {
        let src = "int f(void) {
                       int sum = 0;
                       for (int i = 0; i < 10; i++) {
                           switch (i) {
                           case 0: sum += 1; break;
                           case 1: sum += 2; break;
                           case 2: sum += 3; break;
                           case 3: sum += 4; break;
                           case 4: sum += 5; break;
                           case 5: sum += 6; break;
                           case 6: sum += 7; break;
                           case 7: sum += 8; break;
                           case 8: sum += 9; break;
                           case 9: sum += 10; break;
                           }
                       }
                       return sum;
                   }";
        let asm = crate::compile_to_asm(src, "const-dense-switch-loop.c", &Default::default())
            .expect("compile dense switch loop");
        assert!(
            loads_const(&asm, "0x37") && !asm.contains("L_branch"),
            "constant dense switch loop should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_local_array_block_sum() {
        let src = "int f(void) {
                       int arr[3];
                       arr[0] = 10;
                       arr[1] = 20;
                       arr[2] = 30;
                       int sum = 0;
                       {
                           sum = arr[0] + arr[1] + arr[2];
                       }
                       return sum;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse const local array block");
        crate::fold_const_scalar_block_returns(&mut unit);
        assert!(
            matches!(
                &unit.functions[0].body[..],
                [crate::ast::Stmt::Return(Some(crate::ast::Expr::IntLit(
                    60,
                    _
                )))]
            ),
            "scalar block fold should resolve local array stores and reads: {:?}",
            unit.functions[0].body
        );
        let asm = crate::compile_to_asm(src, "const-local-array-block.c", &Default::default())
            .expect("compile const local array block");
        assert!(
            loads_const(&asm, "0x3C") && !asm.contains("L_branch"),
            "constant local array block sum should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_stack_index_pattern() {
        let src = "int test_main(void) {
                       int stack[8];
                       int sp = 0;
                       stack[sp++] = 10;
                       stack[sp++] = 20;
                       stack[sp++] = 30;
                       int c = stack[--sp];
                       int b = stack[--sp];
                       int a = stack[--sp];
                       return a + b + c;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse const stack pattern");
        crate::fold_const_scalar_block_returns(&mut unit);
        assert!(
            matches!(
                &unit.functions[0].body[..],
                [crate::ast::Stmt::Return(Some(crate::ast::Expr::IntLit(
                    60,
                    _
                )))]
            ),
            "scalar block fold should resolve stack-index push/pop: {:?}",
            unit.functions[0].body
        );
        let asm = crate::compile_to_asm(src, "const-stack-index-pattern.c", &Default::default())
            .expect("compile const stack index pattern");
        assert!(
            loads_const(&asm, "0x3C") && !asm.contains("MODIFY (I7"),
            "constant stack-index pattern should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_typedef_integer_array_sum_loop() {
        let src = "typedef int arr5_t[5];
                   int f(void) {
                       arr5_t a = {1, 2, 3, 4, 5};
                       int sum = 0;
                       for (int i = 0; i < 5; i++)
                           sum += a[i];
                       return sum;
                   }";
        let asm = crate::compile_to_asm(src, "typedef-array-sum.c", &Default::default())
            .expect("compile typedef array sum");
        assert!(
            loads_const(&asm, "0xF") && !asm.contains("L_branch"),
            "typedef integer array sum loop should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_unsigned_bitfield_shared_storage_word() {
        let src = "int f(void) {
                       struct { unsigned int x : 4; unsigned int y : 4; } bf;
                       bf.x = 0xF;
                       bf.y = 0xA;
                       return bf.x + bf.y;
                   }";
        let asm = crate::compile_to_asm(src, "const-unsigned-bitfield.c", &Default::default())
            .expect("compile unsigned bitfield");
        assert!(
            loads_const(&asm, "0x19") && !loads_const(&asm, "0x14"),
            "constant unsigned bitfield stores should preserve neighbouring fields:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_flexible_array_through_local_buffer() {
        let src = "struct flex {
                       int len;
                       int data[];
                   };
                   int f(void) {
                       int buf[4];
                       struct flex *p = (struct flex *)buf;
                       p->len = 2;
                       p->data[0] = 0x10;
                       p->data[1] = 0x20;
                       return p->len + p->data[0] + p->data[1];
                   }";
        let asm = crate::compile_to_asm(src, "const-flex-array.c", &Default::default())
            .expect("compile const flex array");
        assert!(
            loads_const(&asm, "0x32") && !asm.contains("MODIFY (I7,-"),
            "constant flexible-array buffer view should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_float_local_comparisons() {
        let src = "int f(void) {
                       int r = 0;
                       float x = (float)5;
                       if (x > 2.5f)
                           r = r + 1;
                       float y = (float)1;
                       if (y < 3.0f)
                           r = r + 2;
                       return r;
                   }";
        let asm = crate::compile_to_asm(src, "const-float-cmp.c", &Default::default())
            .expect("compile const float comparisons");
        assert!(
            loads_const(&asm, "0x3") && !asm.contains("COMP"),
            "constant float comparisons should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_function_pointer_dispatch_loop() {
        let src = "static int fn_ten(void) { return 10; }
                   static int fn_twenty(void) { return 20; }
                   static int fn_thirty(void) { return 30; }
                   int f(void) {
                       int (*fns[3])(void) = {fn_ten, fn_twenty, fn_thirty};
                       int sum = 0;
                       for (int i = 0; i < 3; i++)
                           sum += fns[i]();
                       return sum;
                   }";
        let asm = crate::compile_to_asm(src, "const-fnptr-dispatch-loop.c", &Default::default())
            .expect("compile const fnptr dispatch loop");
        assert!(
            loads_const(&asm, "0x3C") && !asm.contains("JUMP (M13"),
            "constant function-pointer dispatch loop should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_function_pointer_null_check() {
        let src = "static int helper_add(int x, int y) { return x + y; }
                   int f(void) {
                       int (*fp)(int, int) = helper_add;
                       int (*null_fp)(int, int) = 0;
                       int r = 0;
                       if (fp)
                           r += fp(0x10, 0x20);
                       if (null_fp)
                           r += 0xFF;
                       return r;
                   }";
        let asm = crate::compile_to_asm(src, "const-fnptr-null-check.c", &Default::default())
            .expect("compile const fnptr null check");
        assert!(
            loads_const(&asm, "0x30") && !asm.contains("JUMP (M13"),
            "constant function-pointer null check should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_function_pointer_equality_by_target() {
        let src = "static int helper_add(int x, int y) { return x + y; }
                   static int helper_mul(int x, int y) { return x * y; }
                   int f(void) {
                       int (*f)(int, int) = helper_add;
                       int (*g)(int, int) = helper_add;
                       int (*h)(int, int) = helper_mul;
                       return (f == g && f != h) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "const-fnptr-eq.c", &Default::default())
            .expect("compile const function pointer equality");
        assert!(
            loads_const(&asm, "0x55") && !loads_const(&asm, "0xAA"),
            "constant function-pointer equality should compare targets:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_for_loop_with_uninitialized_induction_var() {
        let src = "int f(void) {
                       int p = 1, i;
                       for (i = 1; i <= 5; i = i + 1)
                           p = p * i;
                       return p;
                   }";
        let asm = crate::compile_to_asm(src, "const-for-uninit-induction.c", &Default::default())
            .expect("compile const for with uninitialized induction variable");
        assert!(
            loads_const(&asm, "0x78") && !asm.contains("L_branch"),
            "constant for loop with assigned induction variable should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_for_loop_with_comma_init_cond_step() {
        let src = "int f(void) {
                       int a, b, sum = 0;
                       for (a = 0, b = 10; a < 3, b > 7; a++, b--)
                           sum += a + b;
                       return sum;
                   }";
        let asm = crate::compile_to_asm(src, "const-for-comma-all.c", &Default::default())
            .expect("compile const for with comma expressions");
        assert!(
            loads_const(&asm, "0x1E") && !asm.contains("L_branch"),
            "constant for loop with comma expressions should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_dispatch_table_calls() {
        let src = "static int add(int x, int y) { return x + y; }
                   static int sub(int x, int y) { return x - y; }
                   struct entry { int (*fn)(int, int); };
                   static const struct entry table[] = { { add }, { sub } };
                   int f(void) {
                       int r = 0;
                       r += table[0].fn(3, 4);
                       r += table[1].fn(10, 3);
                       return r;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse dispatch table");
        crate::substitute_const_global_aggregate_reads(&mut unit);
        assert!(
            format!("{:?}", unit.functions[2].body).contains("Call { name: \"add\""),
            "dispatch table function pointer should become direct call: globals={:?} body={:?}",
            unit.globals,
            unit.functions[2].body
        );
        let asm = crate::compile_to_asm(src, "const-dispatch-table.c", &Default::default())
            .expect("compile const dispatch table");
        assert!(
            loads_const(&asm, "0xE") && !asm.contains("JUMP (M13"),
            "constant dispatch table calls should become direct foldable calls:\n{}",
            asm
        );
    }

    #[test]
    fn folds_static_global_function_pointer_array_calls() {
        let src = "static int a(void) { return 1; }
                   static int b(void) { return 2; }
                   static int c(void) { return 3; }
                   static int (*const table[])(void) = { a, b, c };
                   int f(void) {
                       return table[0]() + table[1]() + table[2]();
                   }";
        let asm = crate::compile_to_asm(src, "global-fnptr-array.c", &Default::default())
            .expect("compile global function pointer array");
        assert!(
            loads_const(&asm, "0x6") && !asm.contains("JUMP (M13"),
            "global function pointer array calls should fold to 6:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_label_goto_loop() {
        let src = "int f(void) {
                       int s = 0;
                       int i = 1;
                   loop:
                       s = s + i;
                       i = i + 1;
                       if (i <= 4)
                           goto loop;
                       return s;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse const goto loop");
        crate::fold_const_scalar_block_returns(&mut unit);
        assert!(
            matches!(
                &unit.functions[0].body[..],
                [crate::ast::Stmt::Return(Some(crate::ast::Expr::IntLit(
                    10,
                    _
                )))]
            ),
            "scalar goto fold should produce return 10: {:?}",
            unit.functions[0].body
        );
        let asm = crate::compile_to_asm(src, "const-goto-loop.c", &Default::default())
            .expect("compile const goto loop");
        assert!(
            loads_const(&asm, "0xA") && !asm.contains("JUMP .L_branch"),
            "constant goto loop should fold to 10 without a self-branch:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_nested_for_goto_exit() {
        let src = "int f(void) {
                       int r = 0;
                       int i, j;
                       for (i = 0; i < 10; i++) {
                           for (j = 0; j < 10; j++) {
                               if (i == 2 && j == 3)
                                   goto done;
                               r++;
                           }
                       }
                   done:
                       return r;
                   }";
        let mut unit = crate::parse::parse(src).expect("parse const nested goto exit");
        crate::fold_const_scalar_block_returns(&mut unit);
        assert!(
            matches!(
                &unit.functions[0].body[..],
                [crate::ast::Stmt::Return(Some(crate::ast::Expr::IntLit(
                    23,
                    _
                )))]
            ),
            "scalar nested goto fold should produce return 23: {:?}",
            unit.functions[0].body
        );
        let asm = crate::compile_to_asm(src, "const-nested-goto-exit.c", &Default::default())
            .expect("compile const nested goto exit");
        assert!(
            loads_const(&asm, "0x17") && !asm.contains("JUMP .L_branch"),
            "constant nested goto exit should fold to 23 without loop branches:\n{}",
            asm
        );
    }

    #[test]
    fn folds_unsigned_char_int_alias_byte_zero_extended() {
        let src = "int f(void) {
                       int x = 0x55AA;
                       unsigned char *p = (unsigned char *)&x;
                       return p[0];
                   }";
        let asm = crate::compile_to_asm(src, "unsigned-char-int-alias.c", &Default::default())
            .expect("compile unsigned char int alias");
        assert!(
            loads_const(&asm, "0xAA") && !loads_const(&asm, "-0x56"),
            "unsigned char alias byte should zero-extend to 0xaa:\n{}",
            asm
        );
    }

    #[test]
    fn folds_local_struct_array_field_loop() {
        let src = "int f(void) {
                       struct { int data[32]; } big;
                       for (int i = 0; i < 32; i++)
                           big.data[i] = i;
                       return big.data[0] + big.data[15] + big.data[31];
                   }";
        let asm =
            crate::compile_to_asm(src, "local-struct-array-field-loop.c", &Default::default())
                .expect("compile local struct array field loop");
        assert!(
            loads_const(&asm, "0x2E") && !asm.contains("JUMP .L_branch"),
            "local struct array field loop should fold to 46:\n{}",
            asm
        );
    }

    #[test]
    fn folds_local_struct_array_computed_member_index_loop() {
        let src = "int f(void) {
                       struct { int a; int b; } arr[4];
                       for (int i = 0; i < 4; i++) {
                           arr[i].a = i * 10;
                           arr[i].b = i * 10 + 5;
                       }
                       int idx = 2;
                       return arr[idx].a + arr[idx].b;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "local-struct-array-computed-member-index-loop.c",
            &Default::default(),
        )
        .expect("compile local struct array computed member index loop");
        assert!(
            loads_const(&asm, "0x2D") && !asm.contains("JUMP .L_branch"),
            "local struct array computed member index loop should fold to 45:\n{}",
            asm
        );
    }

    #[test]
    fn folds_local_struct_i64_member_sign_test() {
        let src = "typedef int int32_t;
                   typedef long long int64_t;
                   struct S { int32_t a; int32_t b; int32_t c; int64_t d; };
                   int f(void) {
                       struct S s = {1, 2, 3, -9};
                       return (0 <= s.d) ? 0x11111111 : 0x22222222;
                   }";
        let asm = crate::compile_to_asm(src, "local-struct-i64-member-sign.c", &Default::default())
            .expect("compile local struct i64 member sign");
        assert!(
            loads_const(&asm, "0x22222222") && !asm.contains("JUMP .L_branch"),
            "local struct i64 member sign test should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_local_struct_loop_copy_into_array() {
        let src = "struct s2 { int a; int b; };
                   int f(void) {
                       struct s2 arr[5];
                       for (int i = 0; i < 5; i++) {
                           struct s2 tmp;
                           tmp.a = i;
                           tmp.b = i * 2;
                           arr[i] = tmp;
                       }
                       return arr[2].a + arr[4].b;
                   }";
        let asm = crate::compile_to_asm(src, "local-struct-loop-copy.c", &Default::default())
            .expect("compile local struct loop copy");
        assert!(
            loads_const(&asm, "0xA") && !asm.contains("JUMP .L_branch"),
            "local struct loop copy should fold to 10:\n{}",
            asm
        );
    }

    #[test]
    fn a_switch_arm_assignment_survives_the_switch() {
        let src = "int test_main(void) {
                       int s = 0, k = 2;
                       switch (k) { case 2: s += 40; break; default: s = 1; }
                       return s;
                   }";
        let asm = crate::compile_to_asm(src, "switch-arm-assign.c", &Default::default())
            .expect("compile switch arm assignment");
        assert!(
            !returns_const(&asm, "0x0"),
            "the value assigned in the arm must not be rolled back:\n{}",
            asm
        );
    }

    #[test]
    fn sizeof_a_type_name_is_constant_in_a_designated_initializer() {
        let src = "static int a[3] = { [2] = (int)sizeof(int) };
                   int test_main(void) { return a[2]; }";
        let asm = crate::compile_to_asm(src, "designated-sizeof-type.c", &Default::default())
            .expect("compile designated sizeof(type) initializer");
        assert!(
            asm.contains("0x00000004"),
            "sizeof(int) is a constant expression in a designated leaf:\n{}",
            asm
        );
    }

    #[test]
    fn designated_string_initializes_a_character_array() {
        let src = r#"struct T { int tag; char name[4]; };
                     static struct T t = { .tag = 7, .name = "hi" };
                     int test_main(void) { return t.name[0]; }"#;
        let asm = crate::compile_to_asm(src, "designated-string-init.c", &Default::default())
            .expect("compile designated string initializer");
        assert!(
            asm.contains("0x00006968"),
            "a designator must place the characters, not an address:\n{}",
            asm
        );
    }

    #[test]
    fn the_item_after_a_designator_goes_to_the_next_subobject() {
        // C99 6.7.8p17: after `.x[0].b = 5`, `6` initializes x[1].a, not
        // the member after x.
        let src = "struct { struct { int a, b; } x[3]; int q; } y = { .x[0].b = 5, 6, 7, 8 };";
        let asm = crate::compile_to_asm(src, "desig-next.c", &Default::default())
            .expect("compile desig-next");
        assert!(
            asm.contains(".VAR y. = 0x00000000;\n.VAR = 0x00000005;\n.VAR = 0x00000006;\n.VAR = 0x00000007;\n.VAR = 0x00000008;\n.VAR = 0x00000000;\n.VAR = 0x00000000;\n"),
            "x[1] and x[2].a take 6, 7, 8:\n{asm}"
        );
        // Past the end of the object it is a constraint violation (p2).
        for src in [
            "struct { struct { int a, b; } x[1]; } y = { .x[0].b = 5, 6 };",
            "int y[2][2] = { [1][1] = 5, 6 };",
        ] {
            assert!(crate::compile_to_asm(src, "desig-excess.c", &Default::default()).is_err(), "{src}");
        }
    }

    #[test]
    fn braced_string_initializes_through_an_array_designator() {
        let src = r#"static char grid[2][4] = { [1] = { "hi" } };
                     int test_main(void) { return grid[1][1]; }"#;
        let asm = crate::compile_to_asm(src, "array-designator-string-init.c", &Default::default())
            .expect("compile array designator string initializer");
        assert!(
            asm.contains("0x00006968"),
            "an array designator takes a string literal, braced or not:\n{}",
            asm
        );
    }

    #[test]
    fn pointer_difference_is_an_integer_not_a_pointer() {
        let src = "struct P { int x, y; };
                   static struct P pts[2] = {{1,2},{3,4}};
                   int test_main(void) {
                       struct P *a = &pts[1], *b = &pts[0];
                       return (int)((a - b) + a->x);
                   }";
        let asm = crate::compile_to_asm(src, "pointer-difference-type.c", &Default::default())
            .expect("compile pointer difference");
        assert!(
            !asm.contains("LSHIFT"),
            "a pointer difference is an integer, so the addition after it \
             must not scale by the element size:\n{}",
            asm
        );
    }

    #[test]
    fn declines_narrow_pointer_view_of_wider_array() {
        let src = "static unsigned short h[2] = {0xAABB, 0xCCDD};
                   int test_main(void) {
                       unsigned char *p = (unsigned char *)h;
                       return (int)*p;
                   }";
        let asm = crate::compile_to_asm(src, "narrow-view-deref.c", &Default::default())
            .expect("compile narrow view deref");
        assert!(
            !loads_const(&asm, "0xAABB") && asm.contains("h."),
            "a character view reads one byte, not the whole element:\n{}",
            asm
        );
    }

    #[test]
    fn declines_wide_pointer_view_of_narrower_array() {
        let src = "static unsigned short h[2] = {0xAABB, 0xCCDD};
                   int test_main(void) {
                       unsigned int *w = (unsigned int *)h;
                       return (int)((*w >> 16) & 0xFFFFu);
                   }";
        let asm = crate::compile_to_asm(src, "wide-view-deref.c", &Default::default())
            .expect("compile wide view deref");
        assert!(
            !loads_const(&asm, "0x0") && asm.contains("h."),
            "a wider view spans elements and must not fold to one of them:\n{}",
            asm
        );
    }

    #[test]
    fn folds_local_struct_mixed_array_pointer_members() {
        let src = "int test_main(void) {
                       struct { int arr[3]; int *ptr; int val; } s;
                       s.arr[0] = 5;
                       s.arr[1] = 10;
                       s.arr[2] = 15;
                       s.ptr = &s.arr[1];
                       s.val = 20;
                       return s.arr[0] + *s.ptr + s.arr[2] + s.val;
                   }";
        let asm = crate::compile_to_asm(src, "local-struct-mixed-members.c", &Default::default())
            .expect("compile local struct mixed members");
        assert!(
            loads_const(&asm, "0x32") && !asm.contains("JUMP .L_branch"),
            "local struct mixed members should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_local_struct_byte_pointer_pun_write() {
        let src = "int test_main(void) {
                       struct { unsigned int flags; } s;
                       s.flags = 0;
                       unsigned char *p = (unsigned char *)&s;
                       p[0] = 0x0A;
                       return (int)(s.flags & 0xFF);
                   }";
        let asm = crate::compile_to_asm(src, "local-struct-byte-pun.c", &Default::default())
            .expect("compile local struct byte pun");
        assert!(
            loads_const(&asm, "0xA") && !asm.contains("JUMP .L_branch"),
            "local struct byte pointer pun should fold:\n{}",
            asm
        );
    }

    #[test]
    fn substitutes_float_to_bool_local_after_decl_conversion() {
        let src = "int f(void) {
                       _Bool a = 42;
                       _Bool b = 0;
                       _Bool c = -1;
                       _Bool d = 3.14f;
                       int r = 0;
                       if (a == 1) r += 1;
                       if (b == 0) r += 2;
                       if (c == 1) r += 4;
                       if (d == 1) r += 8;
                       return r;
                   }";
        let asm = crate::compile_to_asm(src, "bool-conv.c", &Default::default())
            .expect("compile bool-conv");
        assert!(
            loads_const(&asm, "0xF"),
            "float-to-_Bool local substitution should preserve declaration conversion:\n{}",
            asm
        );
        assert!(
            !asm.contains("COMP"),
            "constant bool conversions should fold before lowering:\n{}",
            asm
        );
    }

    #[test]
    fn folds_loop_body_condition_known_true_from_for_header() {
        let src = "int f(void) {
                       unsigned int acc = 0;
                       for (unsigned int i = 0; i < 8192U; ++i) {
                           acc += (i < 8192U) ? 2U : 99U;
                       }
                       return (int)acc;
                   }";
        let asm = crate::compile_to_asm(src, "loop-known-condition.c", &Default::default())
            .expect("compile loop-known-condition");
        assert!(
            !asm.contains("0x63"),
            "loop body copy of the for condition should fold to the true arm:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_local_if_condition_in_loop() {
        let src = "int f(void) {
                       unsigned int acc = 0;
                       unsigned int flag = 1U;
                       for (unsigned int i = 0; i < 16U; ++i) {
                           if (flag) {
                               acc += i;
                           } else {
                               acc += 99U;
                           }
                       }
                       return (int)acc;
                   }";
        let asm = crate::compile_to_asm(src, "const-local-condition.c", &Default::default())
            .expect("compile const-local-condition");
        assert!(
            !asm.contains("0x63"),
            "constant local condition should fold away the else arm:\n{}",
            asm
        );
    }

    #[test]
    fn does_not_substitute_const_local_across_for_init_in_body() {
        let src = "unsigned long long f(void) {
                       int idx = 0x31cd1ac8;
                       unsigned long long arr[1];
                       arr[0] = ~0ULL;
                       for (idx = 0; idx <= 0; idx += 1) {
                           return arr[idx];
                       }
                       return 0ULL;
                   }";
        let asm = crate::compile_to_asm(src, "for-init-const-local.c", &Default::default())
            .expect("compile for-init const local");
        assert!(
            !asm.contains("-0x719729C0") && !asm.contains("0x8E68D640"),
            "for-body array index must not reuse the pre-init idx value:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_long_long_array_shift_with_element_width() {
        let src = "int f(void) {
                       long long arr[3];
                       arr[0] = 1LL << 33;
                       arr[1] = 1LL << 34;
                       arr[2] = arr[0] + arr[1];
                       return (int)(arr[2] >> 33);
                   }";
        let asm = crate::compile_to_asm(src, "const-ll-array-shift.c", &Default::default())
            .expect("compile const long long array shift");
        assert!(
            loads_const(&asm, "0x3") && !loads_const(&asm, "0x0"),
            "constant long long array element shifts must use 64-bit width:\n{}",
            asm
        );
    }

    #[test]
    fn folds_unsigned_mask_range_if_condition_in_loop() {
        let src = "int f(void) {
                       unsigned int acc = 0;
                       for (unsigned int i = 0; i < 4096U; ++i) {
                           unsigned int x = i & 31U;
                           if (x < 64U) {
                               acc += x + 1U;
                           } else {
                               acc += 999U;
                           }
                       }
                       return (int)(acc & 0xffffU);
                   }";
        let asm = crate::compile_to_asm(src, "value-range-mask-if.c", &Default::default())
            .expect("compile value-range mask if");
        assert!(
            !asm.contains("0x3E7"),
            "unsigned mask range should fold away the else arm:\n{}",
            asm
        );
        assert!(
            asm.contains("LCNTR") || loads_const(&asm, "0x800"),
            "folded loop should remain eligible for hardware DO lowering or fold completely:\n{}",
            asm
        );
    }

    #[test]
    fn constant_folding_preserves_high_hex_ll_suffix() {
        let src = "typedef unsigned int uint32_t;
                   static uint32_t g_62 = 0xE87A7CF8U;
                   int f(int x) {
                       return 0xEFA42B4837182ABBLL <= (((x, 1) > -1), g_62);
                   }";
        let asm = crate::compile_to_asm(src, "high-hex-ll-compare.c", &Default::default())
            .expect("compile high-hex-ll-compare");
        assert!(
            asm.contains("COMPU"),
            "high-bit hexadecimal LL literal should compare as unsigned long long:\n{}",
            asm
        );
    }

    #[test]
    fn constant_folding_uses_unsigned_common_type_for_suffixed_compare() {
        let src = "int f(void) { return 252UL <= (-1L); }";
        let mut unit = crate::parse::parse(src).expect("parse unsigned compare");
        crate::fold_constant_exprs(&mut unit);
        let ret = match &unit.functions[0].body[0] {
            crate::ast::Stmt::Return(Some(expr)) => expr,
            other => panic!("unexpected folded statement: {other:?}"),
        };
        assert_eq!(
            ret,
            &crate::ast::Expr::IntLit(1, crate::token::IntSuffix::None),
            "unsigned long comparison must fold using usual arithmetic conversions"
        );
    }

    #[test]
    fn single_use_unsigned_local_substitution_preserves_compare_type() {
        let src = "int f(void) {
                       int s = -1;
                       unsigned int u = 1;
                       return (s > u) ? 0xAA : 0xBB;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "single-use-unsigned-local-compare.c",
            &Default::default(),
        )
        .expect("compile single-use unsigned local compare");
        assert!(
            asm.contains("0xAA") && !asm.contains("0xBB"),
            "substituting unsigned local must preserve unsigned comparison semantics:\n{}",
            asm
        );
    }

    #[test]
    fn scoped_const_unsigned_local_compare_uses_common_type() {
        let src = "int f(void) {
                       unsigned int u = 1;
                       int s = -1;
                       return (u < s) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "scoped-const-unsigned-local-compare.c",
            &Default::default(),
        )
        .expect("compile scoped const unsigned local compare");
        assert!(
            loads_const(&asm, "0x55") && !loads_const(&asm, "0xAA"),
            "scoped const comparison must use unsigned usual arithmetic conversions:\n{}",
            asm
        );
    }

    #[test]
    fn scoped_const_unsigned_overflow_expr_keeps_common_type() {
        let src = "int f(void) {
                       unsigned int a = 0xFFFFFFFFu;
                       unsigned int b = a + 2u;
                       unsigned int c = 0u - 1u;
                       int r = 0;
                       if (b == 1u)
                           r += 1;
                       if (c == 0xFFFFFFFFu)
                           r += 2;
                       if (a + 1u == 0u)
                           r += 4;
                       return (r == 7) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "scoped-const-uint-overflow.c", &Default::default())
            .expect("compile scoped const unsigned overflow");
        assert!(
            loads_const(&asm, "0x55") && !loads_const(&asm, "0xAA"),
            "scoped const unsigned overflow expressions should fold with unsigned common type:\n{}",
            asm
        );
    }

    #[test]
    fn scoped_const_u64_modulo_uses_local_common_type() {
        let src = "typedef unsigned long long uint64_t;
                   int f(void) {
                       uint64_t max = (uint64_t)-1LL;
                       uint64_t top = 1ULL << 63;
                       if ((1ULL % max) != 1ULL)
                           return 1;
                       if (((max - 1ULL) % max) != (max - 1ULL))
                           return 2;
                       if ((max % max) != 0ULL)
                           return 3;
                       if ((max % top) != (top - 1ULL))
                           return 4;
                       return 0x1234;
                   }";
        let asm = crate::compile_to_asm(src, "scoped-const-u64-mod.c", &Default::default())
            .expect("compile scoped const u64 modulo");
        assert!(
            loads_const(&asm, "0x1234") && !loads_const(&asm, "0x1"),
            "scoped const u64 modulo should use unsigned 64-bit local types:\n{}",
            asm
        );
    }

    /// A float division outside a loop calls libsel's one copy of the
    /// sequence; every copy in place had grown the firmware DSP image
    /// past L2.  One in a loop keeps it in place.
    #[test]
    fn a_float_division_outside_a_loop_is_a_call() {
        let src = "float f(float a, float b, float c) { return a / b + b / c; }
                   float g(float *p, float b, int n) {
                       float s = 0;
                       for (int i = 0; i < n; i++) s += p[i] / b;
                       return s;
                   }";
        let asm = crate::compile_to_asm(src, "fdiv-call.c", &Default::default()).expect("compile divisions");
        let body = |name: &str| {
            asm.split_once(&format!("{name}.:"))
                .and_then(|(_, t)| t.split_once("RFRAME"))
                .map(|(b, _)| b.to_string())
                .expect("function emitted")
        };
        let (f, g) = (body("f"), body("g"));
        assert_eq!(f.matches("CJUMP ___fdiv.").count(), 2, "{f}");
        assert!(!f.contains("RECIPS"), "{f}");
        assert!(g.contains("RECIPS") && !g.contains("___fdiv"), "{g}");
    }

    #[test]
    fn struct_return_copies_the_objects_size_not_whole_words() {
        // Returning a 17-byte packed struct through the hidden pointer used to
        // copy ceil(17/4) = 5 whole words, writing 3 bytes past the caller's
        // object and corrupting whatever followed it.  The tail byte must go
        // through I4 as a byte store after the four word stores.
        let src = "#pragma pack(push)
                   #pragma pack(1)
                   struct S0 { unsigned int a, b, c, d; unsigned char e; };
                   #pragma pack(pop)
                   struct S0 mk(void) { struct S0 r = {1,2,3,4,5}; return r; }
                   int test_main(void) { return (int)sizeof(struct S0); }";
        let asm = crate::compile_to_asm(src, "struct-return-width.c", &Default::default())
            .expect("compile packed struct return");
        let mk = asm
            .split_once("mk.:")
            .and_then(|(_, t)| t.split_once("RFRAME"))
            .map(|(b, _)| b.to_string())
            .expect("mk is emitted");
        let to_i4 = |l: &&str| l.contains("I4") && l.contains(")=R");
        let words = mk.lines().filter(to_i4).filter(|l| !l.contains("(BW)")).count();
        let bytes = mk.lines().filter(to_i4).filter(|l| l.contains("(BW)")).count();
        assert!(
            words == 4 && bytes == 1,
            "the 17th byte must be stored alone so the copy does not \
             write past the object:\n{mk}"
        );
    }

    /// `_Pragma("pack(1)")` packs as `#pragma pack(1)` does (C99 6.10.9);
    /// it used to be dropped.
    #[test]
    fn pragma_operator_packs_a_struct() {
        let src = "_Pragma(\"pack(1)\") struct a { char c; int i; }; _Pragma(\"pack()\")
                   int test_main(void) { return (int)sizeof(struct a); }";
        let asm = crate::compile_to_asm(src, "pragma-op.c", &Default::default())
            .expect("compile _Pragma pack");
        assert!(loads_const(&asm, "0x5"), "expected sizeof 5:\n{asm}");
    }

    #[test]
    fn pragma_pack_does_not_relayout_an_unpacked_nested_struct() {
        // `#pragma pack` at the point a struct is *used* caps the alignment of
        // that member inside the enclosing struct.  It does not change the
        // layout the member's own type was defined with.  The parser stamped
        // current_pack onto tag-only references, so `struct S0` had one layout
        // standalone and another inside a packed struct: a copy out of the
        // packed container read 8 bytes from a 6-byte source and picked up the
        // following fields.
        let src = "struct S0 { unsigned char f0; unsigned char f1; unsigned int f2; };
                   #pragma pack(push)
                   #pragma pack(1)
                   struct S1 { int f0; signed char f1; struct S0 f2;
                               unsigned char f3; unsigned int f4; unsigned int f5; };
                   #pragma pack(pop)
                   int test_main(void) {
                      return (int)((sizeof(struct S0) << 8) | sizeof(struct S1));
                   }";
        let asm = crate::compile_to_asm(src, "nested-pack.c", &Default::default())
            .expect("compile nested pack");
        // sizeof(S0) stays 8; S1 packs to 4+1+8+1+4+4 = 22 (0x16), not 20.
        assert!(
            loads_const(&asm, "0x816"),
            "expected sizeof(S0)=8 and sizeof(S1)=22:\n{asm}"
        );
    }

    #[test]
    fn backward_goto_invalidates_known_local_values() {
        // A label is a join point.  Both the constant environment and the
        // dead-store liveness walk are linear over the statement list, so a
        // backward `goto` -- which makes an earlier statement run again after
        // a later one -- invalidates them.  This used to propagate the
        // initializer past the label and delete the assignment, so the second
        // pass read the initial value and the loop never terminated.
        let src = "static int sink = 0;
                   int test_main(void) {
                      int x = 0x1234;
                      int n = 0;
                   lbl:
                      sink = x;
                      x = 7;
                      if (++n < 2) goto lbl;
                      return sink;
                   }";
        let asm = crate::compile_to_asm(src, "backward-goto.c", &Default::default())
            .expect("compile backward goto");
        assert!(
            loads_const(&asm, "0x7"),
            "the assignment before the backward goto must survive:\n{asm}"
        );
        assert!(
            !asm.contains("R1 = 0x1234;\n    DM (sink.)=R1;"),
            "the local's initializer must not be propagated past the label:\n{asm}"
        );
    }


    #[test]
    fn file_scope_declaration_may_declare_several_names() {
        // A global initializer was parsed with parse_expr, which builds comma
        // expressions, so `static int a = 1, b = 2;` swallowed `, b = 2` into
        // a's initializer and never declared b.  C99 6.7.8: an initializer is
        // an assignment-expression.  The same declaration inside a function
        // already worked, so this was file scope only.
        let asm = crate::compile_to_asm(
            "static int a = 1, b = 2;\nint test_main(void){ return a + b; }",
            "multi-declarator.c",
            &Default::default(),
        )
        .expect("compile file-scope multi-declarator");
        assert!(
            asm.contains(".VAR a. = 0x00000001;") && asm.contains(".VAR b. = 0x00000002;"),
            "both names must be declared and initialized:\n{asm}"
        );
    }

    #[test]
    fn volatile_local_is_not_store_forwarded() {
        // IrOp::Load/Store carry no volatile flag, so ir_opt's stack-slot
        // forwarding used to propagate a volatile local's initializer into its
        // uses and fold the arithmetic away.  Escaping the slot is what stops
        // it: those passes already leave an escaped slot alone.
        let asm = crate::compile_to_asm(
            "int f(void){ volatile unsigned x = 5; return (int)(x * 3); }",
            "volatile-local-forward.c",
            &Default::default(),
        )
        .expect("compile volatile local");
        assert!(
            !loads_const(&asm, "0xF"),
            "a volatile local must be read from its slot, not folded to 15:\n{asm}"
        );
    }

    #[test]
    fn a_volatile_load_is_not_reused() {
        // Load reuse leaves the loads of volatile objects be, though the
        // function's other loads are reused: both reads of *p happen.
        let asm = crate::compile_to_asm(
            "int f(volatile int *p, int c){ int a = *p; if (c > 2) a += 3; return a + *p; }",
            "volatile-reuse.c",
            &Default::default(),
        )
        .expect("compile volatile reads");
        assert_eq!(asm.matches("DM (I4,M5)").count(), 2, "*p must be read twice:\n{asm}");
    }

    #[test]
    fn a_plain_load_beside_a_volatile_store_is_reused() {
        // Only the volatile access of `*d = c[0] + a` is left be: c[0] is
        // read once.
        let asm = crate::compile_to_asm(
            "void f(volatile int *d, int *c, int k){ int a = c[0]; if (k > 2) a += 3; *d = c[0] + a; }",
            "volatile-beside.c",
            &Default::default(),
        )
        .expect("compile volatile store");
        assert_eq!(asm.matches("=DM (I4,M5)").count(), 1, "c[0] must be read once:\n{asm}");
    }

    #[test]
    fn volatile_reads_are_performed_and_never_folded() {
        // Read-to-clear peripheral registers depend on a discarded volatile
        // read actually happening (C99 5.1.2.3).
        for src in [
            "void f(void){ (void)(*(volatile unsigned *)0x310C0008u); }",
            "void f(void){ *(volatile unsigned *)0x310C0008u; }",
            "static volatile unsigned g; void f(void){ (void)g; }",
        ] {
            let asm = crate::compile_to_asm(src, "volatile-dead-read.c", &Default::default())
                .expect("compile discarded volatile read");
            // `I12=DM (M7,I6)` is the return-address reload every function has,
            // so look for a load of the operand itself.
            assert!(
                asm.contains("DM (I4,M5)") || asm.contains("DM (g.)"),
                "discarded volatile read must still load:\n{src}\n{asm}"
            );
        }

        // ... but a discarded non-volatile read is still dead.
        let asm = crate::compile_to_asm(
            "static unsigned g; void f(void){ (void)g; }",
            "plain-dead-read.c",
            &Default::default(),
        )
        .expect("compile discarded plain read");
        assert!(
            !asm.contains("DM (g.)"),
            "discarded non-volatile read should be eliminated:\n{asm}"
        );

        // Not covered here: a `volatile` local on the stack is still
        // store-forwarded, because IrOp::Load/Store carry no volatile flag for
        // ir_opt to see. Nothing addresses hardware through a stack slot, so
        // the MMIO cases above are the ones that matter.

        // `volatile T a[]` puts the qualifier on the element type.
        let asm = crate::compile_to_asm(
            "static volatile unsigned a[4] = {1,2,3,4};
             int f(void){ unsigned s = 0; int i; for (i = 0; i < 4; i++) s += a[i]; return (int)s; }",
            "volatile-array.c",
            &Default::default(),
        )
        .expect("compile volatile array");
        // Through I4, or walked in a DAG register by a hardware loop.
        assert!(
            asm.contains("=DM (I"),
            "volatile array reads must not be folded:\n{asm}"
        );
    }

    #[test]
    fn increment_of_narrow_local_wraps_at_its_own_width() {
        // `++`/`--` used to step the const-eval slot as a bare i64, so a
        // 16-bit counter wrapped at 2**64: `unsigned short x = 65535; x++`
        // folded to 65536 and never compared equal to 0.  leans on
        // exactly that idiom to bound its loops.
        for (src, want) in [
            ("int f(void){ unsigned short x = 65535; x++; return x == 0; }", "0x1"),
            ("int f(void){ unsigned char x = 255; x++; return x == 0; }", "0x1"),
            ("int f(void){ unsigned short x = 65535; x++; return (int)x; }", "0x0"),
            ("int f(void){ short x = 32767; x++; return (int)x; }", "-0x8000"),
            ("int f(void){ unsigned short x = 0; x--; return (int)x; }", "0xFFFF"),
        ] {
            let asm = crate::compile_to_asm(src, "narrow-inc-wrap.c", &Default::default())
                .expect("compile narrow increment");
            assert!(
                returns_const(&asm, want),
                "expected {want} from {src}:\n{asm}"
            );
        }
    }

    #[test]
    fn folds_local_union_integer_byte_array_reinterpret() {
        let src = "int f(void) {
                       union { unsigned int u; unsigned char b[4]; } u;
                       u.u = 0x44332211;
                       return u.b[0] + u.b[3];
                   }";
        let asm = crate::compile_to_asm(src, "const-union-reinterpret.c", &Default::default())
            .expect("compile const union reinterpret");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("MODIFY (I7,-"),
            "local union byte-array reinterpret should fold through shared storage:\n{}",
            asm
        );
    }


    #[test]
    fn folds_const_mixed_varargs_postinc_reads() {
        let src = "typedef int *__va_list;
                   static int va_mixed(int count, ...) {
                       __va_list ap;
                       ((void)(sizeof(count)), ((ap) = (int *)__builtin_va_start_sel()));
                       int iarg = (*(int *)((ap)++));
                       int uarg = (int)(*(unsigned *)((ap)++));
                       int iarg2 = (*(int *)((ap)++));
                       ((void)0);
                       return iarg + uarg + iarg2;
                   }
                   int test_main(void) {
                       return va_mixed(3, 10, 20u, 30);
                   }";
        let asm = crate::compile_to_asm(src, "const-mixed-varargs.c", &Default::default())
            .expect("compile const mixed varargs");
        assert!(
            loads_const(&asm, "0x3C") && !asm.contains("CJUMP va_mixed."),
            "constant mixed varargs should fold through va_arg postinc reads:\n{}",
            asm
        );
    }

    #[test]
    fn substitutes_single_use_const_typedef_long_long_local() {
        let src = "typedef long long int64_t;
                   int f(void) {
                       int lhs = 0;
                       int64_t rhs = -9;
                       return (lhs <= rhs) ? 0x11111111 : 0x22222222;
                   }";
        let asm = crate::compile_to_asm(src, "const-typedef-ll-compare.c", &Default::default())
            .expect("compile const typedef long long compare");
        assert!(
            loads_const(&asm, "0x22222222") && !asm.contains("COMP"),
            "single-use typedef long long local should fold through the signed compare:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_long_long_bitwise_ternary_return() {
        let src = "int f(void) {
                       long long a = 0x00FF00FF00FF00FFLL;
                       long long b = 0xFF00FF00FF00FF00LL;
                       long long c = a | b;
                       return (c == -1LL) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "const-ll-bitwise.c", &Default::default())
            .expect("compile const long long bitwise ternary");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("0xAA") && !asm.contains("COMP"),
            "long long bitwise locals should fold to the selected return arm:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_long_long_shift_identifier_width() {
        let src = "int f(void) {
                       long long x = 1LL << 40;
                       long long y = x >> 40;
                       return (y == 1) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(src, "const-ll-shift-ident.c", &Default::default())
            .expect("compile const long long shift identifier");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("0xAA"),
            "long long local shifts should use the local's 64-bit type:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_typedef_long_long_compound_shift() {
        let src = "typedef long long int64_t;
                   typedef unsigned long long uint64_t;
                   int f(void) {
                       int64_t a = 1;
                       a <<= 40;
                       uint64_t b = (uint64_t)a;
                       return (int)(b >> 40);
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-typedef-ll-compound-shift.c",
            &Default::default(),
        )
        .expect("compile const typedef long long compound shift");
        assert!(
            loads_const(&asm, "0x1") && !asm.contains("LSHIFT") && !asm.contains("ASHIFT"),
            "typedef long long compound shifts should fold at 64-bit width:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_unsigned_shift_count_loop() {
        let src = "int f(void) {
                       unsigned int x = 1024;
                       int log2 = 0;
                       while (x > 1) {
                           x >>= 1;
                           log2++;
                       }
                       return log2;
                   }";
        let asm = crate::compile_to_asm(src, "const-log2-shift-loop.c", &Default::default())
            .expect("compile const log2 shift loop");
        assert!(
            loads_const(&asm, "0xA") && !asm.contains("LSHIFT") && !asm.contains("JUMP .L_"),
            "constant unsigned shift loop should fold to log2 count:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_digit_sum_nested_loop() {
        let src = "int f(void) {
                       unsigned int acc = 0;
                       for (unsigned int i = 1U; i < 3000U; ++i) {
                           unsigned int n = i * 2654435761U;
                           unsigned int s = 0;
                           while (n) {
                               s += n % 10U;
                               n /= 10U;
                           }
                           acc += s;
                       }
                       return (int)(acc & 0xffffU);
                   }";
        let asm = crate::compile_to_asm(src, "const-digit-sum-loop.c", &Default::default())
            .expect("compile const digit-sum loop");
        assert!(
            loads_const(&asm, "0xEB19") && !asm.contains("JUMP .L_"),
            "constant digit-sum nested loop should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_unmodified_static_integer_array_reads() {
        let src = "static unsigned g[4] = {11u, 22u, 33u, 44u};
                   int f(void) {
                       unsigned acc = 0;
                       for (unsigned i = 0; i < 6000u; ++i) {
                           if (i & 1u)
                               acc += g[0] + g[1];
                           else
                               acc += g[2] + g[3];
                           acc ^= g[0] ^ g[1] ^ g[2] ^ g[3];
                       }
                       return (int)(acc & 0xffffu);
                   }";
        let asm = crate::compile_to_asm(src, "const-static-int-array.c", &Default::default())
            .expect("compile const static integer array");
        assert!(
            loads_const(&asm, "0x930") && !asm.contains("DM (I4,M5)"),
            "unmodified static integer array reads should fold:\n{}",
            asm
        );
    }

    /// An `__attribute__` list the file ends inside is refused; reading on
    /// past the end never finished.
    #[test]
    fn an_unclosed_attribute_list_is_refused() {
        let e = crate::compile_to_asm("__attribute__((foo)  int f (){}\n", "attr.c", &Default::default())
            .expect_err("an unclosed attribute list");
        assert!(e.to_string().contains("not closed"), "{e}");
    }

    /// A name is in scope from its declaration on (C99 6.2.1p7): a global
    /// named above it, or a function called above its declaration, is
    /// refused even in a static function that a pass inlines into one
    /// below the declaration; a prototype or a block-scope extern above
    /// the use declares it.
    #[test]
    fn names_are_in_scope_from_their_declaration_on() {
        let refused = |src: &str, why: &str| {
            let e = crate::compile_to_asm(src, "scope.c", &Default::default()).expect_err(why);
            assert!(e.to_string().contains(why), "{e}");
        };
        refused("static int g(void){return later;}\nstatic int later = 3;\nint main(void){return g();}", "'later' undeclared");
        refused("int f(void){return h(2);}\nint h(int x){return x;}", "implicit declaration of function 'h'");
        let ok = |src: &str| crate::compile_to_asm(src, "scope.c", &Default::default()).expect(src);
        ok("int h(int x);\nint f(void){return h(2);}\nint h(int x){return x;}");
        ok("int f(void){extern int later; return later;}\nint later = 3;");
        ok("static int later = 3;\nstatic int g(void){return later;}\nint main(void){return g();}");
    }

    #[test]
    fn folds_memchr_literal_null_comparisons() {
        let src = "void *memchr(const void *s, int c, unsigned n);
                   int f(void) {
                       if (memchr(\"abc\", 'z', 3) == (void *)0)
                           return 0x55;
                       return 0;
                   }
                   int g(void) {
                       return memchr(\"abc\", 'b', 3) != 0 ? 0x66 : 0;
                   }";
        let asm = crate::compile_to_asm(src, "const-memchr-null.c", &Default::default())
            .expect("compile const memchr null comparisons");
        assert!(
            loads_const(&asm, "0x55")
                && loads_const(&asm, "0x66")
                && !asm.contains("CJUMP memchr."),
            "literal memchr null comparisons should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_memcmp_const_local_byte_arrays() {
        let src = "#include <string.h>
                   typedef unsigned char uint8_t;
                   int f(void) {
                       uint8_t a[4] = {1, 2, 3, 4};
                       uint8_t b[4] = {1, 2, 3, 4};
                       uint8_t c[4] = {1, 2, 9, 4};
                       int r = 0;
                       if (memcmp(a, b, 4) == 0) r |= 0x01;
                       if (memcmp(a, c, 4) < 0)  r |= 0x20;
                       return r;
                   }";
        let asm = crate::compile_to_asm(src, "const-memcmp-byte-arrays.c", &Default::default())
            .expect("compile const memcmp byte arrays");
        assert!(
            loads_const(&asm, "0x21") && !asm.contains("CJUMP memcmp."),
            "constant local byte-array memcmp calls should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_memcpy_const_local_byte_arrays() {
        let src = "#include <string.h>
                   typedef unsigned char uint8_t;
                   int f(void) {
                       uint8_t src[4] = {0x55, 0xAA, 0x12, 0x34};
                       uint8_t dst[4] = {0};
                       memcpy(dst, src, 2);
                       return ((unsigned)dst[0] << 8) | dst[1];
                   }";
        let asm = crate::compile_to_asm(src, "const-memcpy-byte-arrays.c", &Default::default())
            .expect("compile const memcpy byte arrays");
        assert!(
            loads_const(&asm, "0x55AA") && !asm.contains("CJUMP memcpy."),
            "constant local byte-array memcpy should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_memmove_const_local_byte_arrays_with_pointer_offset() {
        let src = "#include <string.h>
                   typedef unsigned char uint8_t;
                   int f(void) {
                       uint8_t buf[6] = {1, 2, 3, 4, 5, 6};
                       memmove(buf + 1, buf, 3);
                       return ((unsigned)buf[1] << 16) | ((unsigned)buf[2] << 8) | buf[3];
                   }";
        let asm = crate::compile_to_asm(src, "const-memmove-byte-arrays.c", &Default::default())
            .expect("compile const memmove byte arrays");
        assert!(
            loads_const(&asm, "0x10203") && !asm.contains("CJUMP memmove."),
            "constant local byte-array memmove with pointer offset should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_memmove_const_local_char_array_string_init() {
        let src = "#include <string.h>
                   int f(void) {
                       char buf[8] = \"ABCDEF\";
                       memmove(buf + 1, buf, 6);
                       if (buf[0] != 'A') return 0;
                       if (buf[1] != 'A') return 0;
                       if (buf[2] != 'B') return 0;
                       if (buf[3] != 'C') return 0;
                       if (buf[4] != 'D') return 0;
                       if (buf[5] != 'E') return 0;
                       if (buf[6] != 'F') return 0;
                       if (buf[7] != '\\0') return 0;
                       return ((unsigned)(unsigned char)buf[1] << 16)
                            | ((unsigned)(unsigned char)buf[2] << 8)
                            | (unsigned)(unsigned char)buf[3];
                   }";
        let asm = crate::compile_to_asm(src, "const-memmove-char-array.c", &Default::default())
            .expect("compile const memmove char array");
        assert!(
            loads_const(&asm, "0x414243") && !asm.contains("CJUMP memmove."),
            "constant local char-array memmove with string init should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_memset_const_local_byte_array_loop_check() {
        let src = "#include <string.h>
                   typedef unsigned char uint8_t;
                   int f(void) {
                       uint8_t buf[8];
                       memset(buf, 0xAB, sizeof(buf));
                       for (int i = 0; i < 8; i++)
                           if (buf[i] != 0xAB) return 0;
                       return buf[3];
                   }";
        let asm = crate::compile_to_asm(src, "const-memset-byte-array.c", &Default::default())
            .expect("compile const memset byte array");
        assert!(
            loads_const(&asm, "0xAB") && !asm.contains("CJUMP memset."),
            "constant local byte-array memset and loop check should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_switch_case_with_user_label() {
        let src = "int f(void) {
                       int x = 2, r = 0;
                       switch (x) {
                       case 1: r = 0x10; break;
                       case 2:
                       target:
                           r = 0x20;
                           break;
                       case 3: goto target;
                       }
                       return r;
                   }";
        let asm = crate::compile_to_asm(src, "const-switch-user-label.c", &Default::default())
            .expect("compile const switch user label");
        assert!(
            loads_const(&asm, "0x20"),
            "constant switch with user label should fold to selected case value:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_static_struct_return_calls() {
        let src = "struct mr_result { int code; int val; };
                   static struct mr_result mr_classify(int x) {
                       struct mr_result r;
                       if (x < 0) {
                           r.code = -1;
                           r.val = -x;
                           return r;
                       }
                       if (x == 0) {
                           r.code = 0;
                           r.val = 0;
                           return r;
                       }
                       r.code = 1;
                       r.val = x;
                       return r;
                   }
                   int f(void) {
                       struct mr_result a = mr_classify(-5);
                       struct mr_result b = mr_classify(0);
                       struct mr_result c = mr_classify(20);
                       return a.val + b.val + c.val;
                   }";
        let asm = crate::compile_to_asm(src, "const-static-struct-return.c", &Default::default())
            .expect("compile const static struct return calls");
        assert!(
            loads_const(&asm, "0x19") && !asm.contains("CJUMP mr_classify."),
            "constant static struct-return calls should fold:\n{}",
            asm
        );
    }

    #[test]
    fn scalar_block_fold_skips_struct_return_functions() {
        let src = "struct S { unsigned int a; long long b; };
                   struct S f(void) {
                       struct S arr[4] = {{0u, 1LL}, {0u, 1LL}, {0u, 1LL}, {0u, 1LL}};
                       return arr[0];
                   }";
        let mut unit = crate::parse::parse(src).expect("parse struct-return scalar-fold guard");
        crate::fold_const_scalar_block_returns(&mut unit);
        assert!(
            !matches!(
                unit.functions[0].body.as_slice(),
                [crate::ast::Stmt::Return(Some(crate::ast::Expr::IntLit(
                    _,
                    _
                )))]
            ),
            "scalar block fold must not replace a struct return with an integer return: {:?}",
            unit.functions[0].body
        );
    }

    #[test]
    fn folds_const_struct_compound_literal_return_call() {
        let src = "struct ret_lit { int x; int y; };
                   static struct ret_lit make_lit(int a, int b) {
                       return (struct ret_lit){a, b};
                   }
                   int test_main(void) {
                       struct ret_lit r = make_lit(0x10, 0x20);
                       return r.x + r.y;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-struct-compound-literal-return.c",
            &Default::default(),
        )
        .expect("compile const struct compound literal return");
        assert!(
            loads_const(&asm, "0x30") && !asm.contains("CJUMP make_lit."),
            "constant struct compound-literal return should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_nested_const_struct_return_call_arguments() {
        let src = "struct nr_pair { int x; int y; };
                   static struct nr_pair nr_make(int a, int b) {
                       struct nr_pair p;
                       p.x = a;
                       p.y = b;
                       return p;
                   }
                   static int nr_sum(struct nr_pair a, struct nr_pair b) {
                       return a.x + a.y + b.x + b.y;
                   }
                   int f(void) {
                       return nr_sum(nr_make(1, 2), nr_make(12, 15));
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-nested-struct-return-args.c",
            &Default::default(),
        )
        .expect("compile const nested struct-return call args");
        assert!(
            loads_const(&asm, "0x1E") && !asm.contains("CJUMP nr_make."),
            "nested constant struct-return arguments should fold to the scalar result:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_pointer_compound_assignment() {
        let src = "int test_main(void) {
                       int arr[5] = {10, 20, 30, 40, 50};
                       int *p = arr;
                       p += 2;
                       int a = *p;
                       p -= 1;
                       int b = *p;
                       return a + b;
                   }";
        let asm =
            crate::compile_to_asm(src, "const-pointer-compound-assign.c", &Default::default())
                .expect("compile const pointer compound assignment");
        assert!(
            loads_const(&asm, "0x32") && !asm.contains("DM (I4,M5)"),
            "constant pointer compound assignment should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_pointer_identifier_difference() {
        let src = "int test_main(void) {
                       int arr[5];
                       int *p = &arr[4];
                       int *q = &arr[1];
                       int diff = (int)(p - q);
                       int rdiff = (int)(q - p);
                       return diff * 0x10 + (-rdiff);
                   }";
        let asm = crate::compile_to_asm(src, "const-pointer-ident-diff.c", &Default::default())
            .expect("compile const pointer identifier difference");
        assert!(
            loads_const(&asm, "0x33") && !asm.contains("ASHIFT"),
            "constant pointer identifier difference should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_pointer_identifier_relations() {
        let src = "int test_main(void) {
                       int arr[5];
                       int *lo = &arr[1];
                       int *hi = &arr[3];
                       int r = 0;
                       if (lo < hi) r += 1;
                       if (hi > lo) r += 2;
                       if (lo <= hi) r += 4;
                       if (lo != hi) r += 8;
                       return r;
                   }";
        let asm = crate::compile_to_asm(src, "const-pointer-ident-rel.c", &Default::default())
            .expect("compile const pointer identifier relations");
        assert!(
            loads_const(&asm, "0xF") && !asm.contains("COMP"),
            "constant pointer identifier relations should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_scalar_pointer_identifier_equality() {
        let src = "int test_main(void) {
                       int x = 42;
                       int *p = &x;
                       int *q = &x;
                       return (p == q) ? 0x55 : 0xAA;
                   }";
        let asm =
            crate::compile_to_asm(src, "const-scalar-pointer-ident-eq.c", &Default::default())
                .expect("compile const scalar pointer identifier equality");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("COMP"),
            "constant scalar pointer identifier equality should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_pointer_ternary_initializer() {
        let src = "int test_main(void) {
                       int arr[5] = {10, 20, 30, 40, 50};
                       int idx = 3;
                       int *p = (idx < 5) ? &arr[idx] : &arr[0];
                       return *p;
                   }";
        let asm = crate::compile_to_asm(src, "const-pointer-ternary-init.c", &Default::default())
            .expect("compile const pointer ternary initializer");
        assert!(
            loads_const(&asm, "0x28") && !asm.contains("DM (I4,M5)"),
            "constant pointer ternary initializer should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_cast_pointer_byte_stride_difference() {
        let src = "int test_main(void) {
                       int arr[2];
                       char *a = (char *)&arr[0];
                       char *b = (char *)&arr[1];
                       return (int)(b - a);
                   }";
        let asm =
            crate::compile_to_asm(src, "const-cast-pointer-byte-stride.c", &Default::default())
                .expect("compile const cast pointer byte stride");
        assert!(
            loads_const(&asm, "0x4"),
            "constant cast pointer byte stride should fold to sizeof int:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_pointer_induction_loop() {
        let src = "int f(void) {
                       unsigned int buf[32];
                       unsigned int acc = 0;
                       for (unsigned int i = 0; i < 32U; ++i)
                           buf[i] = (i * 7U) + 3U;
                       for (unsigned int iter = 0; iter < 128U; ++iter) {
                           unsigned int *p = buf;
                           unsigned int *end = buf + 32;
                           while (p != end)
                               acc += *p++;
                       }
                       return (int)(acc & 0xffffU);
                   }";
        let asm = crate::compile_to_asm(src, "const-pointer-induction.c", &Default::default())
            .expect("compile const pointer induction");
        assert!(
            loads_const(&asm, "0xF800") && !asm.contains("L_branch"),
            "constant pointer induction loop should fold:\n{}",
            asm
        );
    }

    #[test]
    fn folds_array_preinc_subscript_once() {
        let src = "int f(void) {
                       int arr[4] = {0x10, 0x20, 0x42, 0x80};
                       int i = 1;
                       return arr[++i];
                   }";
        let asm = crate::compile_to_asm(src, "const-array-preinc-subscript.c", &Default::default())
            .expect("compile const array preinc subscript");
        assert!(
            loads_const(&asm, "0x42") && !loads_const(&asm, "0x80"),
            "constant array preincrement subscript should evaluate the index once:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_multi_decl_local_comparisons() {
        let src = "int f(void) {
                       int a = 5, b = 3;
                       return (a > b) + (a == 5) + (b != 5);
                   }";
        let asm = crate::compile_to_asm(src, "const-multi-decl-cmp.c", &Default::default())
            .expect("compile const multi-decl comparisons");
        assert!(
            loads_const(&asm, "0x3") && !asm.contains("COMP"),
            "multi-declarator constant locals should fold through comparisons:\n{}",
            asm
        );
    }

    #[test]
    fn does_not_fold_while_comma_condition_assignments_to_constants() {
        let src = "int f(int n) {
                       int i = 0, sum = 0;
                       while ((sum += i, ++i, i <= n))
                           ;
                       return sum;
                   }";
        let asm = crate::compile_to_asm(src, "while-comma-cond.c", &Default::default())
            .expect("compile while comma condition");
        assert!(
            !asm.contains("R1 = 0x1;\n    R3 = 0x5;\n")
                && !returns_const(&asm, "0x0"),
            "while condition assignments must not be treated as loop-invariant constants:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_empty_while_comma_sum_loop() {
        let src = "int f(void) {
                       int i = 0, sum = 0;
                       while ((sum += i, ++i, i <= 5))
                           ;
                       return sum;
                   }";
        let asm = crate::compile_to_asm(src, "const-while-comma-sum.c", &Default::default())
            .expect("compile const while comma sum");
        assert!(
            loads_const(&asm, "0xF") && !asm.contains("L_branch"),
            "constant empty comma-condition sum loop should fold to 15:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_empty_for_comma_counter_loop() {
        let src = "int f(void) {
                       int i, j;
                       for (i = 0, j = 10; i < 5; i++, j--) {
                       }
                       return i + j;
                   }";
        let asm = crate::compile_to_asm(src, "const-for-comma-counter.c", &Default::default())
            .expect("compile const for comma counter");
        assert!(
            loads_const(&asm, "0xA") && !asm.contains("L_branch"),
            "constant empty comma-step for loop should fold to 10:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_empty_body_if_while_for_block_return() {
        let src = "int f(void) {
                       int x = 0;
                       if (1) {
                       }
                       while (0) {
                       }
                       for (int i = 0; i < 5; i++) {
                       }
                       {
                           x = 0x42;
                       }
                       return x;
                   }";
        let asm = crate::compile_to_asm(src, "const-empty-body.c", &Default::default())
            .expect("compile const empty body");
        assert!(
            loads_const(&asm, "0x42") && !asm.contains("L_branch"),
            "constant empty if/while/for plus block assignment should fold to 0x42:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_enum_array_dimension_loop_return() {
        let src = "enum arr_sz { SZ_A = 3, SZ_TOTAL = 3 };
                   int f(void) {
                       int arr[SZ_TOTAL];
                       for (int i = 0; i < SZ_TOTAL; i++)
                           arr[i] = (i + 1) * 10;
                       return arr[0] + arr[1] + arr[2];
                   }";
        let asm = crate::compile_to_asm(src, "const-enum-array-dim.c", &Default::default())
            .expect("compile const enum array dim");
        assert!(
            loads_const(&asm, "0x3C") && !asm.contains("L_branch"),
            "constant enum array dimension loop should fold to 0x3c:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_small_for_conditional_compound_assign_loop() {
        let src = "int f(void) {
                       int a = 0, b = 0;
                       for (int i = 0; i < 6; i++)
                           (i & 1) ? (a += i) : (b += i);
                       return a + b;
                   }";
        let asm = crate::compile_to_asm(src, "const-for-cond-assign.c", &Default::default())
            .expect("compile const for conditional assign");
        assert!(
            loads_const(&asm, "0xF") && !asm.contains("L_branch"),
            "constant small for loop with conditional compound assignments should fold to 15:\n{}",
            asm
        );
    }

    #[test]
    fn folds_simple_counted_inc_dec_loop_effects() {
        let src = "unsigned char g8 = 0;
                   unsigned long long g64 = 2;
                   int f(void) {
                       int i;
                       for (i = 0; i <= 3; i += 1) {
                           g8--;
                           --g64;
                       }
                       return (int)g8 + (int)g64;
                   }";
        let asm = crate::compile_to_asm(src, "counted-inc-dec-loop.c", &Default::default())
            .expect("compile counted inc/dec loop");
        assert!(
            !asm.contains("L_branch") && !asm.contains("LCNTR"),
            "simple counted inc/dec loop effects should fold to straight-line updates:\n{}",
            asm
        );
    }

    #[test]
    fn does_not_fold_counted_loop_when_body_changes_induction() {
        let src = "int g = 0;
                   int f(void) {
                       int i;
                       for (i = 0; i < 4; i++) {
                           i++;
                           g++;
                       }
                       return g + i;
                   }";
        let asm =
            crate::compile_to_asm(src, "counted-loop-mutates-induction.c", &Default::default())
                .expect("compile counted loop mutates induction");
        assert!(
            asm.contains("L_branch") || asm.contains("LCNTR"),
            "loop whose body mutates the induction variable must stay dynamic:\n{}",
            asm
        );
    }

    #[test]
    fn folds_static_const_struct_array_member_reads() {
        let src = "static const struct { int key; int val; } g_lut[] = {
                       {1, 100}, {2, 200}, {3, 300}
                   };
                   int f(void) {
                       return g_lut[0].val + g_lut[1].val + g_lut[2].val;
                   }";
        let asm = crate::compile_to_asm(src, "const-global-struct-array.c", &Default::default())
            .expect("compile const global struct array");
        assert!(
            loads_const(&asm, "0x258") && !asm.contains("DM (I4"),
            "static const struct-array member reads should fold to 600:\n{}",
            asm
        );
    }

    #[test]
    fn folds_unmodified_static_struct_array_zero_filled_member_reads() {
        let src = "static struct { int key; int val; } g_kvtable[4] = {
                       {1, 10}, {2, 20}
                   };
                   int f(void) {
                       return g_kvtable[0].val + g_kvtable[1].val
                            + g_kvtable[2].val + g_kvtable[3].key;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "static-global-struct-array-zero-fill.c",
            &Default::default(),
        )
        .expect("compile zero-filled static global struct array");
        assert!(
            loads_const(&asm, "0x1E") && !asm.contains("DM (I4"),
            "unmodified static struct-array member reads should fold zero-filled fields:\n{}",
            asm
        );
    }

    #[test]
    fn folds_static_const_struct_member_reads() {
        let src = "static const struct { int x; int y; int z; } g_const_pt = {3, 4, 5};
                   int f(void) {
                       return g_const_pt.x + g_const_pt.y + g_const_pt.z;
                   }";
        let asm = crate::compile_to_asm(src, "const-global-struct.c", &Default::default())
            .expect("compile const global struct");
        assert!(
            loads_const(&asm, "0xC") && !asm.contains("DM (I4"),
            "static const struct member reads should fold to 12:\n{}",
            asm
        );
    }

    #[test]
    fn folds_static_const_struct_array_designated_member_reads() {
        let src = "static const struct { int x; int y; } const_pts[] = {
                       {.x = 1, .y = 2},
                       {.x = 3, .y = 4},
                       {.x = 5, .y = 6},
                   };
                   int f(void) {
                       return const_pts[0].x + const_pts[1].y
                            + const_pts[2].x + const_pts[2].y;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-global-struct-array-designated.c",
            &Default::default(),
        )
        .expect("compile designated const global struct array");
        assert!(
            loads_const(&asm, "0x10") && !asm.contains("DM (I4"),
            "designated static const struct-array member reads should fold to 16:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_int_pointer_alias_return() {
        let src = "int f(void) {
                       int a = 10, b = 20;
                       const int *pc = &a;
                       int *const cp = &b;
                       *cp = 30;
                       return *pc + *cp;
                   }";
        let asm = crate::compile_to_asm(src, "const-int-pointer-alias.c", &Default::default())
            .expect("compile const int pointer alias");
        assert!(
            loads_const(&asm, "0x28") && !asm.contains("DM (I4"),
            "straight-line const int pointer aliases should fold to 40:\n{}",
            asm
        );
    }

    #[test]
    fn folds_reassigned_const_int_pointer_alias_return() {
        let src = "int f(void) {
                       int x = 10, y = 20;
                       const int *p = &x;
                       int *const q = &x;
                       p = &y;
                       *q = 30;
                       return (x == 30 && *p == 20) ? 0x55 : 0xAA;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-int-pointer-alias-reassign.c",
            &Default::default(),
        )
        .expect("compile reassigned const int pointer alias");
        assert!(
            loads_const(&asm, "0x55") && !asm.contains("0xAA") && !asm.contains("DM (I4"),
            "straight-line reassigned const int pointer alias should fold to 0x55:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_string_pointer_array_count_loop() {
        let src = "int f(void) {
                       const char *const names[] = {\"ab\", \"cd\", \"ef\", \"gh\"};
                       int count = 0;
                       for (int i = 0; i < 4; i++)
                           if (names[i][0] != 0)
                               count++;
                       return count;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-string-pointer-array-loop.c",
            &Default::default(),
        )
        .expect("compile const string pointer array loop");
        assert!(
            loads_const(&asm, "0x4") && !asm.contains("L_branch"),
            "constant string-pointer-array count loop should fold to 4:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_string_literal_subscript() {
        let src = "int f(void) { return \"ABCDE\"[2]; }";
        let asm =
            crate::compile_to_asm(src, "const-string-literal-subscript.c", &Default::default())
                .expect("compile const string literal subscript");
        assert!(
            loads_const(&asm, "0x43") && !asm.contains(".str"),
            "constant string literal subscript should fold to the selected byte:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_string_pointer_array_direct_indices() {
        let src = "int f(void) {
                       const char *names[] = {\"alpha\", \"beta\", \"gamma\"};
                       return names[0][0] + names[1][0] + names[2][0];
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-string-pointer-array-direct.c",
            &Default::default(),
        )
        .expect("compile const string pointer array direct indices");
        assert!(
            loads_const(&asm, "0x12A") && !asm.contains("DM (I4"),
            "constant string-pointer-array direct indices should fold to 0x12a:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_strcat_into_local_char_array() {
        let src = "char *strcat(char *dest, const char *src);
                   int f(void) {
                       char dst[16] = \"ab\";
                       strcat(dst, \"cde\");
                       if (dst[5] != 0) return 0;
                       if (dst[0] != 'a' || dst[4] != 'e') return 0;
                       int n = 0;
                       while (dst[n]) n++;
                       return n;
                   }";
        let asm = crate::compile_to_asm(src, "const-strcat-local-array.c", &Default::default())
            .expect("compile const strcat local array");
        assert!(
            loads_const(&asm, "0x5") && !asm.contains("CJUMP strcat."),
            "constant strcat into a local char array should fold to length 5:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_strncat_into_local_char_array() {
        let src = "char *strncat(char *dest, const char *src, unsigned long n);
                   int f(void) {
                       char dst[16] = \"xy\";
                       strncat(dst, \"abcde\", 2);
                       if (dst[4] != 0) return 0;
                       if (dst[2] != 'a' || dst[3] != 'b') return 0;
                       int n = 0;
                       while (dst[n]) n++;
                       return n;
                   }";
        let asm = crate::compile_to_asm(src, "const-strncat-local-array.c", &Default::default())
            .expect("compile const strncat local array");
        assert!(
            loads_const(&asm, "0x4") && !asm.contains("CJUMP strncat."),
            "constant strncat into a local char array should fold to length 4:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_strchr_pointer_difference() {
        let src = "char *strchr(const char *s, int c);
                   int f(void) {
                       const char *s = \"hello\";
                       const char *p = strchr(s, 'l');
                       if (!p) return 0xFF;
                       return (int)(p - s);
                   }";
        let asm = crate::compile_to_asm(src, "const-strchr-pointer-diff.c", &Default::default())
            .expect("compile const strchr pointer diff");
        assert!(
            loads_const(&asm, "0x2") && !asm.contains("CJUMP strchr."),
            "constant strchr pointer difference should fold to 2:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_strpbrk_pointer_difference() {
        let src = "char *strpbrk(const char *s, const char *accept);
                   int f(void) {
                       const char *s = \"abcdef\";
                       const char *p = strpbrk(s, \"zfd\");
                       if (!p) return 0xFF;
                       return (int)(p - s);
                   }";
        let asm = crate::compile_to_asm(src, "const-strpbrk-pointer-diff.c", &Default::default())
            .expect("compile const strpbrk pointer diff");
        assert!(
            loads_const(&asm, "0x3") && !asm.contains("CJUMP strpbrk."),
            "constant strpbrk pointer difference should fold to 3:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_strstr_pointer_difference() {
        let src = "char *strstr(const char *haystack, const char *needle);
                   int f(void) {
                       const char *hay = \"the quick brown fox\";
                       const char *p = strstr(hay, \"ick\");
                       if (!p) return 0xFF;
                       return (int)(p - hay);
                   }";
        let asm = crate::compile_to_asm(src, "const-strstr-pointer-diff.c", &Default::default())
            .expect("compile const strstr pointer diff");
        assert!(
            loads_const(&asm, "0x6") && !asm.contains("CJUMP strstr."),
            "constant strstr pointer difference should fold to 6:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_strcpy_return_and_local_char_array() {
        let src = "char *strcpy(char *dest, const char *src);
                   int f(void) {
                       char dst[8] = {0};
                       char *r = strcpy(dst, \"hello\");
                       if (r != dst) return 0;
                       return (int)(unsigned char)dst[0];
                   }";
        let asm = crate::compile_to_asm(src, "const-strcpy-local-array.c", &Default::default())
            .expect("compile const strcpy local array");
        assert!(
            loads_const(&asm, "0x68") && !asm.contains("CJUMP strcpy."),
            "constant strcpy into a local char array should fold to first byte 0x68:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_strncpy_into_local_char_array() {
        let src = "char *strncpy(char *dest, const char *src, unsigned long n);
                   int f(void) {
                       char dst[8];
                       for (int i = 0; i < 8; i++) dst[i] = 0x55;
                       strncpy(dst, \"ab\", 4);
                       if (dst[2] != 0) return 0;
                       if (dst[3] != 0) return 0;
                       return ((unsigned char)dst[0] << 8) | (unsigned char)dst[1];
                   }";
        let asm = crate::compile_to_asm(src, "const-strncpy-local-array.c", &Default::default())
            .expect("compile const strncpy local array");
        assert!(
            loads_const(&asm, "0x6162") && !asm.contains("CJUMP strncpy."),
            "constant strncpy into a local char array should fold to 0x6162:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_local_struct_list_count_loop() {
        let src = "int f(void) {
                       struct nd { int v; struct nd *n; };
                       struct nd e = {5, 0};
                       struct nd d = {4, &e};
                       struct nd c = {3, &d};
                       struct nd b = {2, &c};
                       struct nd a = {1, &b};
                       int count = 0;
                       for (struct nd *p = &a; p; p = p->n)
                           count++;
                       return count;
                   }";
        let asm =
            crate::compile_to_asm(src, "const-local-struct-list-count.c", &Default::default())
                .expect("compile const local struct list count");
        assert!(
            loads_const(&asm, "0x5") && !asm.contains("L_branch"),
            "constant local struct list count loop should fold to 5:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_local_struct_list_reverse_loop() {
        let src = "int f(void) {
                       struct node { int val; struct node *next; };
                       struct node c = {3, 0};
                       struct node b = {2, &c};
                       struct node a = {1, &b};
                       struct node *prev = 0, *curr = &a, *next;
                       while (curr) {
                           next = curr->next;
                           curr->next = prev;
                           prev = curr;
                           curr = next;
                       }
                       return prev->val;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-local-struct-list-reverse.c",
            &Default::default(),
        )
        .expect("compile const local struct list reverse");
        assert!(
            loads_const(&asm, "0x3") && !asm.contains("L_branch"),
            "constant local struct list reverse loop should fold to 3:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_local_struct_list_sum_loop() {
        let src = "int f(void) {
                       struct nd { int v; struct nd *n; };
                       struct nd c = {3, 0};
                       struct nd b = {5, &c};
                       struct nd a = {7, &b};
                       int sum = 0;
                       for (struct nd *p = &a; p; p = p->n)
                           sum += p->v;
                       return sum;
                   }";
        let asm = crate::compile_to_asm(src, "const-local-struct-list-sum.c", &Default::default())
            .expect("compile const local struct list sum");
        assert!(
            loads_const(&asm, "0xF") && !asm.contains("L_branch"),
            "constant local struct list sum loop should fold to 15:\n{}",
            asm
        );
    }

    #[test]
    fn folds_inlined_static_restrict_copy() {
        let src = "static void restricted_copy(int *restrict dst, const int *restrict src, int n) {
                       for (int i = 0; i < n; i++)
                           dst[i] = src[i];
                   }
                   int test_main(void) {
                       int a[3];
                       a[0] = 1;
                       a[1] = 2;
                       a[2] = 3;
                       int b[3];
                       restricted_copy(b, a, 3);
                       return b[0] + b[1] + b[2];
                   }";
        let asm = crate::compile_to_asm(src, "const-static-restrict-copy.c", &Default::default())
            .expect("compile const static restrict copy");
        assert!(
            loads_const(&asm, "0x6") && !asm.contains("L_branch"),
            "inlined static restrict copy should fold to 6:\n{}",
            asm
        );
    }

    #[test]
    fn constant_folding_preserves_unsigned_suffix_through_bitand() {
        let src = "int f(signed char x, unsigned int y) {
                       return x > (((-8L) || y) & 1UL);
                   }";
        let asm = crate::compile_to_asm(src, "fold-unsigned-bitand-compare.c", &Default::default())
            .expect("compile fold-unsigned-bitand-compare");
        assert!(
            asm.contains("COMPU"),
            "folded `& 1UL` must keep unsigned comparison semantics:\n{}",
            asm
        );
    }

    #[test]
    fn simplifies_signed_char_unsigned_range_compare_to_sign_bit() {
        let src = "int f(unsigned int i) {
                       signed char c = (signed char)(i & 255U);
                       unsigned long mask = (i & 1U) ? 255UL : 127UL;
                       return c > (mask & 255UL);
                   }";
        let asm = crate::compile_to_asm(src, "signed-char-range-compare.c", &Default::default())
            .expect("compile signed-char range compare");
        assert!(
            asm.contains("0x80"),
            "comparison should become a sign-bit test:\n{}",
            asm
        );
        assert!(
            !asm.contains("0x7F") && !asm.contains("0x18"),
            "range compare should not materialize mask branches or sign-extension shifts:\n{}",
            asm
        );
    }

    /// A `while` condition is tested after every pass of its body, so what
    /// the body assigns cannot be taken at its value before the loop: the
    /// test of `fed` survives even though `fed` starts at zero.
    #[test]
    fn keeps_while_condition_on_a_variable_the_body_assigns() {
        for src in [
            "unsigned room(void); unsigned f(void) { unsigned fed = 0U; unsigned laps = 0U;
                 while (fed < 3000U) { if (++laps > 20000U) return 1U; fed += room(); }
                 return fed; }",
            "unsigned room(void); unsigned f(void) { unsigned fed = 0U;
                 do { if (room() == 7U) return 1U; fed += room(); } while (fed < 3000U);
                 return fed; }",
        ] {
            let asm = crate::compile_to_asm(src, "while-cond.c", &Default::default()).expect("compile");
            assert!(asm.contains("0xBB8"), "the loop test against 3000 was folded away:\n{asm}");
        }
    }

    #[test]
    fn does_not_simplify_signed_char_unsigned_compare_with_small_rhs() {
        let src = "int f(unsigned int i) {
                       signed char c = (signed char)(i & 255U);
                       unsigned long mask = i & 1UL;
                       return c > mask;
                   }";
        let asm = crate::compile_to_asm(src, "signed-char-small-rhs.c", &Default::default())
            .expect("compile signed-char small rhs compare");
        assert!(
            asm.contains("COMPU") && !asm.contains("0x80"),
            "small unsigned RHS can be beaten by positive signed-char values, so keep compare:\n{}",
            asm
        );
    }

    #[test]
    fn int_to_pointer_cast_does_not_use_frame_sentinel_vreg() {
        let src = "typedef unsigned int uint32_t;
                   uint32_t f(void) {
                       return *(volatile uint32_t *)0x31018064U;
                   }";
        let asm = crate::compile_to_asm(src, "int-to-pointer-mmio.c", &Default::default())
            .expect("compile int-to-pointer-mmio");
        assert!(
            asm.contains("DM (I4,M5)") || asm.contains("DM (I4, M5)"),
            "MMIO load should use an indirect pointer register:\n{}",
            asm
        );
        assert!(
            !asm.contains("DM (-0x3,I6)"),
            "MMIO pointer cast must not become a frame-relative load:\n{}",
            asm
        );
    }

    #[test]
    fn folds_local_struct_member_pointer_difference_offset() {
        let src = "struct off_s { int a; int b; int c; };
                   int f(void) {
                       struct off_s s;
                       int off = (int)((char *)&s.c - (char *)&s);
                       return off / (int)sizeof(int);
                   }";
        let asm = crate::compile_to_asm(src, "const-local-offsetof-diff.c", &Default::default())
            .expect("compile const local offsetof diff");
        assert!(
            loads_const(&asm, "0x2") && !asm.contains("CJUMP ___div32."),
            "local struct member pointer difference should fold before division:\n{}",
            asm
        );
    }

    #[test]
    fn a_compound_literal_elides_braces() {
        let src = "struct s { int x[3]; int y; };
                   int f(void) { return (struct s){5, 6, 7, 8}.x[1] + (struct s){5, 6, 7, 8}.y; }";
        let asm = crate::compile_to_asm(src, "complit-elision.c", &Default::default())
            .expect("compile complit elision");
        assert!(returns_const(&asm, "0xE"), "x[1] 6 and y 8:\n{asm}");
    }

    #[test]
    fn a_later_list_for_a_member_overrides_the_earlier() {
        let src = "struct S { int a; int d[3]; };
                   int f(void) { struct S s = {.d = {[0] = 3, [2] = 5}, .d = {[0] = 4}}; return s.d[2]; }";
        let asm = crate::compile_to_asm(src, "desig-override.c", &Default::default())
            .expect("compile desig override");
        assert!(returns_const(&asm, "0x0"), "d[2] is 0 (C99 6.7.8p19):\n{asm}");
    }

    #[test]
    fn a_long_long_member_store_writes_both_words() {
        let src = "struct w { int a; long long b; };
                   int f(void) {
                       struct w s = { 1, 0xA516D2098C61458CLL };
                       s.b = 0;
                       return s.b > -26;
                   }";
        let asm = crate::compile_to_asm(src, "const-wide-member-store.c", &Default::default())
            .expect("compile const wide member store");
        assert!(returns_const(&asm, "0x1"), "s.b is 0 after the store:\n{asm}");
    }

    #[test]
    fn does_not_fold_inside_sizeof_expression() {
        let src = "#include <stddef.h>
                   struct S { int a; int b; };
                   int f(void) { return (int)offsetof(struct S, a); }";
        let asm = crate::compile_to_asm(src, "sizeof-unevaluated.c", &Default::default())
            .expect("compile sizeof-unevaluated");
        assert!(
            returns_const(&asm, "0x0"),
            "offsetof first field should compile as constant zero:\n{}",
            asm
        );
    }

    #[test]
    fn folds_sizeof_incomplete_array_compound_literal() {
        let src = "int f(void) {
                       return (int)(sizeof((int[]){1, 2, 3}) / sizeof(int));
                   }";
        let asm = crate::compile_to_asm(
            src,
            "sizeof-incomplete-array-complit.c",
            &Default::default(),
        )
        .expect("compile sizeof incomplete array compound literal");
        assert!(
            loads_const(&asm, "0x3") && !loads_const(&asm, "0x0"),
            "sizeof incomplete-array compound literal should use initializer length:\n{}",
            asm
        );
    }

    #[test]
    fn folds_sizeof_local_struct_with_array_field() {
        let src = "int f(void) {
                       struct sa { int a; int b[5]; };
                       return (int)sizeof(struct sa);
                   }";
        let asm = crate::compile_to_asm(
            src,
            "sizeof-local-struct-array-field.c",
            &Default::default(),
        )
        .expect("compile sizeof local struct array field");
        assert!(
            loads_const(&asm, "0x18") && !loads_const(&asm, "0x0"),
            "sizeof local struct with array field should resolve local tag:\n{}",
            asm
        );
    }

    #[test]
    fn folds_const_while_switch_state_machine() {
        let src = "int f(void) {
                       int state = 0, sum = 0, count = 0;
                       while (state != 3) {
                           switch (state) {
                               case 0:
                                   sum += 10;
                                   state = 1;
                                   break;
                               case 1:
                                   sum += 20;
                                   state = (++count < 2) ? 0 : 2;
                                   break;
                               case 2:
                                   state = 3;
                                   break;
                           }
                       }
                       return sum;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "const-while-switch-state-machine.c",
            &Default::default(),
        )
        .expect("compile const while switch state machine");
        assert!(
            loads_const(&asm, "0x3C") && !loads_const(&asm, "0x1E"),
            "constant while/switch state machine should preserve switch break semantics:\n{}",
            asm
        );
    }

    fn asm_of(src: &str) -> String {
        crate::compile_to_asm(src, "double.c", &Default::default()).unwrap()
    }

    /// A float comparison's value is a conditional move, not a branch.
    #[test]
    fn a_float_comparison_value_takes_no_branch() {
        let asm = asm_of("int f(float a, float b) { return a > b; }");
        assert!(!asm.contains("JUMP .L") && asm.contains("IF LT R0 = PASS"), "{asm}");
    }

    /// An index that adds two values the loop does not change to its
    /// counter's multiple, `2 h g + j + h`, walks: no shift in the loop.
    #[test]
    fn an_index_adding_two_invariants_walks() {
        let asm = asm_of(
            "void f(float *re, unsigned h, unsigned j, unsigned n) {\n\
             for (unsigned g = 0; g < n; g++) re[2 * h * g + j + h] += 1.0f; }",
        );
        let top = asm.find("UNTIL LCE").unwrap();
        let body = &asm[top..top + asm[top..].find(":\n").unwrap()];
        assert!(!body.contains("LSHIFT"), "{asm}");
    }

    /// A select on a float comparison moves on the comparison's flags,
    /// not on its value tested against zero.
    #[test]
    fn a_float_select_moves_on_the_comparison() {
        let asm = asm_of("void m(float *p, float a, float b) { *p = a > b ? a : b; }");
        assert!(!asm.contains("JUMP .L") && asm.matches("PASS").count() == 1, "{asm}");
    }

    /// A local read once from memory before a loop is not read again in
    /// the loop's test: there it is a load each pass, which kept the loop
    /// from being a hardware loop (cctest_perf_oct_sections' `m = r->m`).
    #[test]
    fn a_count_read_before_its_loop_is_not_read_again_in_the_test() {
        let asm = crate::compile_to_asm(
            "struct s { const unsigned *a; unsigned m; };\n\
             unsigned f(const struct s *r) { const unsigned *a = r->a; const unsigned m = r->m; unsigned t = 0;\n\
             for (unsigned i = 0; i < m; i++) t += a[i] * a[i]; return t; }",
            "count.c",
            &Default::default(),
        )
        .unwrap();
        assert!(asm.contains("LCNTR"), "{asm}");
    }

    /// The operand constraints of C99 6.5 lowering can see, and the uses of
    /// function names, extern objects, functions returning function
    /// pointers and calls of unknown type that meet them.
    #[test]
    fn a_void_function_initializes_a_pointer_to_it() {
        let compile_to_asm = |src: &str| crate::compile_to_asm(src, "c.c", &Default::default());
        for src in [
            "extern void h(const char *, int); void g(void) { void (*fn)(const char *, int) = h; (void)fn; }",
            "void g(void) { extern void h(int); void (*fn)(int) = h; (void)fn; }",
            "void g(void) { void h(int); void (*fn)(int) = h; (void)fn; }",
        ] {
            assert!(compile_to_asm(src).is_ok(), "refused: {src}: {:?}", compile_to_asm(src).err());
        }
        let refused = compile_to_asm("void h(void); void g(void) { int x = h(); (void)x; }");
        assert!(format!("{refused:?}").contains("void value"), "{refused:?}");
    }

    #[test]
    fn initializer_list_members_meet_the_assignment_constraints() {
        let compile = |src: &str| crate::compile_to_asm(src, "c.c", &Default::default());
        for src in [
            "struct f { int *a; }; char b[10]; struct f g = {b};",
            "void h(void) { char b[10]; struct f { int *a; } x = { b }; (void)x; }",
            "unsigned u; int *p[2] = { 0, &u };",
            "int x; struct s { int *p; long l; } v = { .l = 1, .p = (char *)&x };",
            "struct s { struct { int *p; } in; } w = { { (unsigned *)0 + 1 } };",
        ] {
            let msg = format!("{:?}", compile(src));
            assert!(msg.contains("6.5.16.1p1"), "{src}: {msg}");
        }
        for src in [
            "int x; struct s { int *p; long l; } v = { .l = 1, .p = &x }; int *q[] = { &x, 0 }; char s2[2][3] = { \"ab\", \"cd\" };",
            "void f(void); struct o { void (*fn)(void); char *n; } t[] = { { f, \"f\" } };",
            "struct p { int x, y; } a[] = { 1, 2, 3, 4 }; int b[2][2] = { 1, 2, 3 };",
            "int i = { 3 }; char q[4] = { \"ab\" }; union U1 { int i; char c[4]; } u = { .c = { \"ab\" } };",
        ] {
            assert!(compile(src).is_ok(), "refused: {src}: {:?}", compile(src).err());
        }
    }

    #[test]
    fn a_static_function_used_is_defined() {
        let compile = |src: &str| crate::compile_to_asm(src, "c.c", &Default::default());
        for src in [
            "static void f0(void); void g0(void) { f0(); }",
            "static void f1(void); void g1(void) { if (0) { f1(); } }",
            "static int f2(void); void g2(void) { (void)(0 ? f2() : 0); }",
            "static void f(void); void (*p)(void) = f;",
        ] {
            let msg = format!("{:?}", compile(src));
            assert!(msg.contains("used but never defined"), "{src}: {msg}");
        }
        for src in [
            "static int f3(void); int g3(void) { return (int)sizeof(f3()); }",
            "static void f(void); void g(void) { f(); } static void f(void) {}",
            "static void h(void);",
        ] {
            assert!(compile(src).is_ok(), "refused: {src}: {:?}", compile(src).err());
        }
    }

    #[test]
    fn operands_of_the_wrong_kind_are_refused() {
        let compile = |src: &str| crate::compile_to_asm(src, "c.c", &Default::default());
        for (src, why) in [
            ("typedef struct { unsigned short s; } t; int f(t *p) { return (int)(*p & 42); }", "6.5.10"),
            ("float f(float x, const int *s) { return x / s; }", "6.5.5p2"),
            ("double f(double d) { return d << 1; }", "6.5.7p2"),
            ("struct foo { int x; }; int f(struct foo s) { return *s.x; }", "6.5.3.2p2"),
            ("struct s { char c[1]; }; struct s foo(void); void f(void) { (void)&(foo().c); }", "6.5.3.2p1"),
            ("int x, y; void f(void) { (x, y) = 1; }", "6.5.16p2"),
            ("void f(void) { int i; +i = 1; }", "6.5.16p2"),
            ("int x; void f(int d) { (d ? x : x)++; }", "6.5.2.4p1"),
            ("struct foo { const int z; }; struct foo s, t; void f(void) { t = s; }", "6.5.16p2"),
            ("void f(int x) { if (x ? (void)0 : (void)1) ; }", "6.8.4.1p1"),
            ("struct S { int a; } s; void f(void) { while (s) ; }", "6.8.5p2"),
            ("struct S { int a; } s; int f(void) { return s ? 1 : 2; }", "6.5.15p2"),
            ("extern void z(void); int f(void) { return z >= 0; }", "6.5.8p2"),
            ("int *p; int f(void) { return p > 1; }", "6.5.8p2"),
            ("const void f_cv(void); void g(void) { f_cv(); }", "6.5.2.2p1"),
            ("struct s f_s(void); void g(void) { f_s(); }", "6.5.2.2p1"),
            ("void f_v(void); void g(void) { ((struct s (*)(void)) f_v)(); }", "6.5.2.2p1"),
            ("int *p; int f(void) { return (int)+p; }", "6.5.3.3p1"),
            ("struct { int a : 1; } x; int r = sizeof(x.a);", "6.5.3.4p1"),
        ] {
            let msg = format!("{:?}", compile(src));
            assert!(msg.contains(why), "{src}: {msg}");
        }
        for src in [
            "struct s { char c[1]; } a; char *f(void) { return &a.c[0] + 0 + 0 * sizeof(&(a.c)); }",
            "int x[3]; int *f(void) { return &*x; }",
            "void g(void); void (*f(void))(void) { return &g; }",
            "struct foo { const int z; int w; }; void f(struct foo *p) { p->w = 1; }",
            "int f(int *p, unsigned u, long l) { return (p != 0 ? 1 : 0) == 0 ? (int)(u & l) : (int)(l % 3); }",
            "void f(int *p) { if (p) {} while (p) p = 0; }",
            "struct s { int v; } g(void); int h(void) { return g().v; }",
            "int f(char c) { return +c * -c; }",
            "enum e { A } v; int f(void) { return v & 1 | A << 2; }",
            "_Bool b; int f(void) { return b ^ 1; }",
        ] {
            assert!(compile(src).is_ok(), "refused: {src}: {:?}", compile(src).err());
        }
    }

    #[test]
    fn pointers_of_incompatible_types_are_refused() {
        let compile = |src: &str| crate::compile_to_asm(src, "c.c", &Default::default());
        for (src, why) in [
            ("unsigned u; int *pa; int t(void) { return &u == pa; }", "6.5.9p2"),
            ("int ***a; int * volatile **b; int t(void) { return a != b; }", "6.5.9p2"),
            ("int *a; long *b; int t(void) { return a < b; }", "6.5.8p2"),
            ("int *a; unsigned *b; int t(void) { return a - b; }", "6.5.6p3"),
            ("int *a; long *b; void *t(int f) { return f ? a : b; }", "6.5.15p3"),
            ("const char *t(int f) { return f ? \"\" : 1; }", "6.5.15p3"),
            ("struct A; struct B; void f(struct A *); void g(struct B *b) { f(b); }", "6.5.16.1p1"),
            ("int func(int); void recv(int (*)(double)); void g(void) { recv(func); }", "6.5.16.1p1"),
            ("struct T { int a; } t; void x(unsigned char *); void g(void) { x(t); }", "6.5.16.1p1"),
            ("void (*fp)(int, int); void g(void) { fp(1); }", "6.5.2.2p2"),
            ("void (*fp[2])(int, int); void g(void) { fp[1](1); }", "6.5.2.2p2"),
            ("void f(void); char *c = f;", "6.5.16.1p1"),
            ("unsigned u; int *p = &u;", "6.5.16.1p1"),
            ("int x; void (*fp)(void) = (void *)&x;", "6.5.16.1p1"),
        ] {
            let msg = format!("{:?}", compile(src));
            assert!(msg.contains(why), "{src}: {msg}");
        }
        for src in [
            "int x; int *p = &x; void *v = &x; const int *c = &x; int *z = 0; void (*fp)(void) = 0;",
            "void f(void); void (*fp)(void) = f; void (*fq)(void) = &f; char *t = \"y\"; int a[3]; int *q = a + 1;",
            "typedef int F(int); int h(int); F *pf = h; int g(void) { return pf(1) + (*pf)(2); }",
            "int **p; int * volatile *q; int t(void) { return p == q; }",
            "int *a; const int *b; void *v; int t(void) { return (a == b) + (a == v) + (b <= a) + (a - b) + (a == 0); }",
            "void *t(int f, int *a, void *b) { return f ? a : b; }",
            "const char *t(int f) { return f ? \"\" : 0; }",
            "void b(); void c(int *p) { b(p); } void b(char *q) { (void)q; }",
            "static void foo(); void bar(void) { foo(1); } static void foo(int x, int y) { (void)x; (void)y; }",
            "int k(a) int a; { return a; } int g(void) { return k(1); }",
            "int printf(const char *, ...); int g(void) { return printf(\"%d %s\", 1, \"x\"); }",
            "void f(const int *); void g(int *p) { f(p); }",
        ] {
            assert!(compile(src).is_ok(), "refused: {src}: {:?}", compile(src).err());
        }
    }

    #[test]
    fn operand_constraints_are_checked_in_lowering() {
        let compile = |src: &str| crate::compile_to_asm(src, "c.c", &Default::default());
        for bad in [
            "struct S { int f : 3; }; int f(void) { struct S s; s.f = 1; return sizeof s.f; }",
            "int f(void) { int x = 1; return x(); }",
            "int bob; int f(void) { return bob(5); }",
            "void f(double a, double b) { (a / b)(); }",
            "void f(char **p, char **q) { (p - q)(); }",
            "int f(float g) { return ~g; }",
            "float f(float g) { return g % 2; }",
            "int *f(int *p) { return -p; }",
            "void g(void); int f(void) { int x = g(); return x; }",
            "void f(void) { return 1; }",
            "void f(void) { int i(); i += 0; }",
            "int g(void); void f(void) { g = 0; }",
            // Code the AST passes would delete is checked all the same.
            "int f(void) { int x; int *p = &x; p = p + p; return 0; }",
            "int f(void) { const int c = 1; c = 2; return 0; }",
            "int f(const int *p) { *p = 2; return 0; }",
            "int f(void) { const int a[2] = {1, 2}; a[0] = 3; return 0; }",
            "int g(void); int f(void) { return sizeof g; }",
            "int f(void) { char b[4]; void *p = b; p = p + 1; return 0; }",
            "int f(void) { char b[4]; void *p = b; p++; return 0; }",
            "struct A { int a; }; struct B { int a; }; int f(void) { struct A a = {1}; struct B b; b = a; return 0; }",
            "struct S { int a; }; int f(void) { struct S s = {1}; return (int)s; }",
            // C99 6.5.16.1p1, for assignment, initialization and return.
            "int f(void) { char *p; int i = 0; p = i; return p != 0; }",
            "int f(void) { int *p = 5; return p != 0; }",
            "int f(void) { int x = \"abc\"; return x; }",
            "int f(void) { static int x; return &x; }",
            "int f(void) { int i; int *p = &i; char *q = p; return q != 0; }",
            "int f(void) { const int c = 1; const int *cp = &c; int *p = cp; return *p; }",
            "int f(void) { int a[3]; int (*p)[4] = &a; return p != 0; }",
            "int g(int); int f(void) { float (*p)(int) = g; return p != 0; }",
            "int f(void) { long long a; unsigned long long **p; long long **q = &p[0]; (void)a; return q != 0; }",
            "int f(int c) { int i = 0; float g; return *(int *)(c ? &i : &g); }",
            "void f(int a[restrict]) { int **b = &a; (void)b; }",
            "int f(void) { unsigned u = 1; int *p = &u; return *p; }",
            "int f(void) { unsigned long long w = 2; long long *q = &w; return (int)*q; }",
            "int f(int c) { int i = 0; unsigned u = 1; return *(c ? &i : &u); }",
            "void f(int *restrict p) { int **b = &p; (void)b; }",
        ] {
            assert!(compile(bad).is_err(), "accepted: {bad}");
        }
        for good in [
            "void (*sig(int, void (*)(int)))(int); void h(int s) { (void)s; } int f(void) { void (*o)(int) = sig(1, h); return o == h || sig(2, h) == (void (*)(int))0; }",
            "static int g(void) { return 1; } int f(int (*p)(void)) { return p == g; }",
            "void e(int); void (*t)(int); void f(void) { t = e; }",
            "extern int n; extern char a[4]; char *f(void) { return a + n; }",
            "void abort(void); void f(int x) { x ? (void)0 : (x, abort()); }",
            "struct S { int a, b; } x; void f(void) { x = (struct S){.b = 1, .a = x.b ? 2 : 3}; }",
            "int f(void) { int i = 0; const int *cp = &i; void *v = &i; int *p = v; return *cp + *p; }",
            "int f(int c) { int i = 0; const int j = 1; return *(c ? &i : &j) + *(c ? (void *)0 : &i); }",
            "typedef int T; struct S { T *p; } s; int f(void) { int x; s.p = &x; return s.p != 0; }",
            "int *f(void) { int *p = 0; return p ? p : 0; }",
            "int f(int n) { int a[n]; int (*p)[n] = &a; return p != 0; }",
            "void f(int a[restrict]) { int *restrict *c = &a; int *q = a; (void)c; (void)q; }",
            "void f(int *restrict p) { int *q = p; int *restrict r = q; (void)r; }",
            "void *malloc(unsigned); struct b { int x; }; int f(void) { struct b *b = malloc(sizeof *b + sizeof(b)); return b != 0; }",
            "static unsigned sw(const unsigned v) { return (v >> 8) | (v << 8); } unsigned f(int c, unsigned w) { return c ? sw(w + 1) : w; }",
            "void f1(void); void g1(void); void h(int c) { (c ? f1 : g1)(); }",
            "int k(int); int (*pk)(int) = k; int (**ppk)(int) = &pk; int h(void) { return (*ppk)(1) + (**ppk)(2) + (*k)(3); }",
        ] {
            assert!(compile(good).is_ok(), "refused: {good}: {:?}", compile(good).err());
        }
    }

    /// `sizeof` of an expression in a file-scope initializer is its type's
    /// size, operators included; an undeclared name in one is refused.
    #[test]
    fn file_scope_sizeof_of_expressions() {
        let asm = asm_of("double d[4]; char c; int *p;\nint x[] = { sizeof(d[0] * 2), sizeof(c + c), sizeof(p - p), sizeof(1 ? c : 2.0f), sizeof(c, d), sizeof(1LL << 2), sizeof(c = 1) };\n");
        let words: Vec<&str> = asm.lines().skip_while(|l| !l.starts_with(".VAR x.")).take(7).collect();
        assert_eq!(
            words.iter().map(|l| l.rsplit(' ').next().unwrap()).collect::<Vec<_>>(),
            ["0x00000008;", "0x00000004;", "0x00000004;", "0x00000004;", "0x00000004;", "0x00000008;", "0x00000001;"],
            "{asm}"
        );
        let compile = |src: &str| crate::compile_to_asm(src, "c.c", &Default::default());
        assert!(compile("int x = sizeof tni;\n").is_err());
        assert!(compile("int f(void) { return sizeof(tni + 1); }\n").is_err());
    }

    /// A source byte that is not UTF-8 keeps its value in a literal.
    #[test]
    fn a_raw_byte_in_a_literal_is_that_byte() {
        let text = crate::source_text(b"const unsigned char g[] = \"\\0\xff\"; /* \xe9 */\n");
        assert_eq!(text, "const unsigned char g[] = \"\\0\\377\"; /* \\351 */\n");
        let asm = asm_of(&text);
        assert!(asm.contains("0x0000FF00"), "{asm}");
        // UTF-8 text in a literal is its bytes, once each.
        let asm = asm_of("const char v[] = \"\u{e9}\";\n");
        assert!(asm.contains("v. = 0x0000A9C3"), "{asm}");
    }

    /// `NAN` is the quiet NaN, in a float and converted to a double.
    #[test]
    fn nan_is_the_quiet_nan() {
        let asm = asm_of("float g = __builtin_nanf(\"\");\ndouble d = __builtin_nanf(\"\");\n");
        assert!(asm.contains("g. = 0x7FC00000") && asm.contains("0x7FF80000"), "{asm}");
    }

    /// GCC's builtins are refused but for those libsel's headers expand
    /// to and the SHARC's own.
    #[test]
    fn gcc_builtins_are_refused() {
        for src in [
            "void f(void) { __builtin_abort(); }",
            "int f(int x) { return __builtin_expect(x, 1); }",
            "int f(unsigned x) { return __builtin_clz(x); }",
            "void *f(unsigned n) { return __builtin_alloca(n); }",
            "double d = __builtin_inf();",
            "int f(int a, int b, int *r) { return __builtin_add_overflow(a, b, r); }",
            "int f(void) { return __builtin_printf(\"x\"); }",
        ] {
            assert!(crate::compile_to_asm(src, "c.c", &Default::default()).is_err(), "{src}");
        }
    }

    /// A constant division by zero is IEEE's infinity or default NaN
    /// (C99 F.8.4).
    #[test]
    fn constant_division_by_zero_is_ieee() {
        let asm = asm_of("double n = 0.0 / 0.0;\ndouble i = -1.0 / 0.0;\nfloat f = 1.0f / 0.0f;\n");
        assert!(asm.contains("0x7FF80000") && asm.contains("0xFFF00000") && asm.contains("0x7F800000"), "{asm}");
    }

    /// A classification builtin of a float is tested in line, and of a
    /// `long double` calls the double one; the code-free ones call
    /// nothing.
    #[test]
    fn gnu_builtins_pick_their_variant() {
        let asm = asm_of("int f(float x, long double y) { return __builtin_isnan(x) + __builtin_isinf(y); }\n");
        assert!(asm.contains("__builtin_isinf."), "{asm}");
        // A float's is tested in line, as the math.h macro did.
        assert!(!asm.contains("__builtin_isnan") && asm.contains("0x7F800000"), "{asm}");
        // A double argument to a float builtin computed inline converts.
        let asm = asm_of("float copysignf(float, float); float fminf(float, float);\nfloat f(float x) { return copysignf(1.0, x) + fminf(x, 2.0); }\n");
        assert!(!asm.contains("COPYSIGN") && !asm.contains("MIN(") && !asm.contains("CALL"), "{asm}");
        // One the translation unit defines is called.
        let asm = asm_of("__attribute__((noinline)) static float fmaxf(float a, float b) { return a - b; }\nfloat f(float x) { return fmaxf(x, 2.0F); }\n");
        assert!(asm.contains("JUMP fmaxf."), "{asm}");
    }

    /// A guarded helper's `const` parameter becomes a temp that is
    /// assigned, so the temp is not const.
    #[test]
    fn guarded_inline_temp_of_a_const_parameter_is_assignable() {
        let asm = asm_of("static unsigned sw(const unsigned v) { return (v >> 8) | (v << 8); }\nunsigned f(int c, unsigned w) { return c ? sw(w + 1) : w; }\n");
        assert!(asm.contains("f.:"), "{asm}");
    }

    /// COPYSIGN, all ones for a NaN sign source, is copysignf where the
    /// other operand is a NaN then too; elsewhere the bit operations are.
    #[test]
    fn copysign_meets_its_nan_in_the_other_operand() {
        for (src, instr) in [
            ("float f(float v) { return __builtin_clipf(v, 9.0F) + copysignf(0.5F, v); }", true),
            ("float f(float a, float b) { return (a * b - 1.0F) * copysignf(2.0F, a * b); }", true),
            ("float f(float v, float w) { return w + copysignf(0.5F, v); }", false),
            ("volatile float v; float f(void) { return v + copysignf(0.5F, v); }", false),
            ("float f(float v) { return (float)(int)v + copysignf(0.5F, v); }", false),
        ] {
            let asm = asm_of(&format!("float copysignf(float, float);\n{src}\n"));
            assert_eq!(asm.contains("COPYSIGN"), instr, "{src}\n{asm}");
        }
    }

    /// A read of a const object at an index constant propagation finds is
    /// the initializer's word; a const volatile one is still read.
    #[test]
    fn readonly_object_reads_use_the_initializer() {
        let asm = asm_of("const int c[3] = {4, 0x1234, 6};\nint f(void) { int k = 2; k--; return c[k]; }\n");
        assert!(asm.contains("R0 = 0x1234") && !asm.contains("DM (c.") && !asm.contains("R4 = c."), "{asm}");
        let asm = asm_of("const volatile int v[2] = {1, 2};\nint g(void) { int k = 2; k--; return v[k]; }\n");
        assert!(!asm.contains("R0 = 0x2;"), "{asm}");
    }

    /// A store to a local function pointer that is then called by name
    /// is live: `p = c; return p(n);` reads c.
    #[test]
    fn a_store_to_a_called_function_pointer_is_kept() {
        let asm = asm_of("int (*c)(int);\nint f(int n) { int (*p)(int); p = c; return p(n); }\n");
        assert!(asm.contains("DM (c.)"), "{asm}");
    }

    /// A `double` operation runs on the register pairs F5:4 and F7:6.
    #[test]
    fn double_operations_run_on_register_pairs() {
        let asm = asm_of("double f(double a, double b) { return a + b; }\nint g(double a, double b) { return a < b; }\n");
        assert!(asm.contains("F5:4 = F5:4 + F7:6"), "{asm}");
        assert!(asm.contains("COMP (F5:4,F7:6)") || asm.contains("COMP(F5:4,F7:6)"), "{asm}");
        let asm = asm_of("double f(float x) { return x; }\nfloat g(double d) { return d; }\nint h(double d) { return d; }\n");
        assert!(asm.contains("F5:4 = CVT F4"), "{asm}");
        assert!(asm.contains("= CVT F5:4"), "{asm}");
        assert!(asm.contains("TRUNC F5:4"), "{asm}");
    }

    /// A copy of a register to itself that coalescing leaves before a
    /// `double` operation goes: the operation reads no flags.
    #[test]
    fn no_self_copy_stays_ahead_of_a_double_operation() {
        let asm = asm_of("double f(double a, double b) { return a * b; }\n");
        for line in asm.lines() {
            let t = line.trim().trim_end_matches(';');
            if let Some((d, s)) = t.split_once(" = PASS ") {
                assert_ne!(d.trim(), s.trim(), "{asm}");
            }
        }
    }

    #[test]
    fn double_division_and_wide_conversions_call_the_runtime() {
        let asm = asm_of("double f(double a, double b) { return a / b; }\n");
        assert!(asm.contains("___ddiv."), "{asm}");
        let asm = asm_of(
            "double f(long long x) { return x; }\ndouble g(unsigned long long x) { return x; }\n\
             long long h(double d) { return d; }\nunsigned long long k(double d) { return d; }\n",
        );
        for name in ["___lltod.", "___ulltod.", "___dtoll.", "___dtoull."] {
            assert!(asm.contains(name), "{name}: {asm}");
        }
    }

    /// A static double holds its binary64 bits, low word first; the
    /// initializer is evaluated exactly in binary64.
    #[test]
    fn a_static_double_is_its_binary64_bits() {
        let asm = asm_of("double g = 1.0 / 3.0;\ndouble h[2] = { 0.1, -2.0 };\n");
        for line in [".VAR g. = 0x55555555;", ".VAR = 0x3FD55555;", ".VAR h. = 0x9999999A;", ".VAR = 0x3FB99999;", ".VAR = 0xC0000000;"] {
            assert!(asm.contains(line), "{line}: {asm}");
        }
    }

    /// A floating constant converts to an unsigned integer by its value,
    /// wrapping into the type, not saturated at the signed range.
    #[test]
    fn a_floating_initializer_of_an_unsigned_object_is_not_saturated() {
        let asm = asm_of("unsigned u = 3.5e9f;\nunsigned long long w = 1.8e19;\nunsigned v = (unsigned)3.5e9;\n");
        assert!(asm.contains(".VAR u. = 0xD09DC300;"), "{asm}");
        assert!(asm.contains(".VAR w. = 0xC5080000;") && asm.contains(".VAR = 0xF9CCD8A1;"), "{asm}");
        assert!(asm.contains(".VAR v. = 0xD09DC300;"), "{asm}");
    }

    /// Each `float` operation of a constant initializer rounds to float,
    /// as it does at run time: 2^24 + 1 is 2^24 again.
    #[test]
    fn a_constant_float_expression_rounds_each_operation() {
        let asm = asm_of("float z = 16777216.0f + 1.0f - 16777216.0f;\n");
        assert!(asm.contains(".VAR z. = 0x00000000;"), "{asm}");
    }

    /// A local substituted away by its single use still converts its
    /// initializer to its own type: the narrowing, the int-to-float, the
    /// signedness of a compare and the rounding of a double to float.
    #[test]
    fn a_substituted_local_keeps_its_conversion() {
        let asm = asm_of("int f(int a) { short s = a; return s; }\n");
        assert!(asm.contains("ASHIFT"), "{asm}");
        let asm = asm_of("int f(int a) { float x = a; return x / 2 * 2; }\n");
        assert!(asm.contains("= FLOAT R"), "{asm}");
        let asm = asm_of("int f(int a) { unsigned u = a; return u > 5; }\n");
        assert!(asm.contains("COMPU"), "{asm}");
        let asm = asm_of("int f(unsigned a) { int i = a; return i < 0; }\n");
        assert!(!asm.contains("COMPU"), "{asm}");
        let asm = asm_of("int f(double d) { float x = d; return x == d; }\n");
        assert_eq!(asm.matches("= CVT F").count(), 2, "{asm}");
    }

    /// A floating constant substituted for a local is converted to the
    /// local's type on the spot, so the expression it lands in still
    /// folds: no divide is left to run.
    #[test]
    fn a_substituted_floating_constant_still_folds() {
        let asm = asm_of("int f(void) { float a = 7.0f; float b = 2.0f; return (int)(a / b); }\n");
        assert!(!asm.contains("RECIPS"), "{asm}");
        let asm = asm_of("int f(void) { float a = 7.0; float b = 2.0; return (int)(a / b); }\n");
        assert!(!asm.contains("RECIPS"), "{asm}");
    }

    /// An `int` local holding a comparison stands in as the comparison
    /// itself: a branch on it tests the condition, with no 0 or 1 made.
    #[test]
    fn an_int_boolean_local_branches_on_its_comparison() {
        let lines = |src: &str| asm_of(src).lines().filter(|l| l.starts_with("    ")).count();
        let with_local = lines("int f(int a, int b) { int lt = a < b; return lt ? a : b; }\n");
        let without = lines("int f(int a, int b) { return a < b ? a : b; }\n");
        assert_eq!(with_local, without);
    }

    /// A local holding a comparison stands in for its reads as a value of
    /// its own type, not as the int 0 or 1.
    #[test]
    fn a_boolean_local_keeps_its_type() {
        let asm = asm_of("int f(int a, int b) { float x = a < b; return x / 2 * 2; }\n");
        assert!(asm.contains("= FLOAT R"), "{asm}");
    }

    /// A value already of a narrow type, or of a narrower one of the same
    /// signedness, converts to it unchanged: no shifts or masks for the
    /// cast, the initializer, the argument or the return.  An `int` still
    /// narrows, and so does an `unsigned char` to `short`.  The pair left
    /// in `use(s)` is the reload of `s` saved across the call.
    #[test]
    fn an_identity_narrowing_emits_nothing() {
        let ops = |src: &str| {
            let asm = asm_of(src);
            asm.matches("SHIFT").count() + asm.matches(" AND ").count()
        };
        assert_eq!(ops("typedef short s16;\nshort f(short s) { return (s16)s; }\n"), 0);
        assert_eq!(ops("short f(signed char c) { return c; }\n"), 0);
        assert_eq!(ops("unsigned short f(unsigned char c) { unsigned short t = c; return t; }\n"), 0);
        assert_eq!(ops("extern void use(short);\nvoid f(short s) { use(s); }\n"), 2);
        assert_eq!(ops("extern void use(short);\nvoid f(int x) { use(x); }\n"), 2);
        assert_eq!(ops("short f(unsigned char c) { return c; }\n"), 2);
    }

    /// A call converts its arguments the same way whichever path names
    /// the callee: directly, through a plain function pointer or through
    /// a typedef'd one; a `short` passed on to a `short` is not narrowed
    /// again.
    #[test]
    fn every_call_path_converts_arguments_alike() {
        let ops = |call: &str| {
            let src = format!(
                "typedef int (*fn)(int, short, signed char);\nextern int g(int, short, signed char);\n\
                 extern fn gp;\nextern int (*rp)(int, short, signed char);\n\
                 int f(short s, signed char c) {{ return {call}(1, s, c); }}\n"
            );
            let asm = asm_of(&src);
            asm.matches("SHIFT").count() + asm.matches(" AND ").count()
        };
        assert_eq!(ops("g"), ops("gp"));
        assert_eq!(ops("g"), ops("rp"));
        assert_eq!(ops("gp"), 4, "only the reloads of `s` and `c`, saved across the call");
    }

    /// A K&R definition is no prototype (C99 6.9.1p10): a `short`
    /// parameter arrives as an `int` and narrows on entry, and a `float`
    /// one arrives as a `double` in R4 and R8 and is rounded to float.
    #[test]
    fn a_kr_parameter_arrives_promoted_and_converts_on_entry() {
        let asm = asm_of("int kr(s) short s; { return s; }\n");
        assert!(asm.contains("ASHIFT"), "{asm}");
        let asm = asm_of("int kf(x) float x; { return x > 1.5f; }\n");
        assert!(asm.contains("= CVT F"), "{asm}");
        assert!(asm.contains("R8"), "{asm}");
    }

    /// A call to a variadic function puts the words of the named
    /// arguments ahead of the last one in registers: a `double` first
    /// takes R4 and R8, and only `n` and the variadic `3` are pushed.
    #[test]
    fn a_wide_named_argument_of_a_variadic_call_takes_two_registers() {
        let asm = asm_of("int v(double x, int n, ...);\nint f(void) { return v(2.0, 1, 3); }\n");
        let body = &asm[asm.find("f.:").unwrap()..asm.find("CJUMP v.").unwrap()];
        assert!(body.contains("R4 = 0x0;") && body.contains("R8 = 0x40000000;"), "{asm}");
        assert_eq!(body.matches("DM (I7,M7)=").count(), 2, "{asm}");
    }

    /// A floating argument through `...` names libsel's floating printf,
    /// so that it is linked; without one nothing does.
    #[test]
    fn a_floating_vararg_names_the_floating_printf() {
        let decl = "int printf(const char *, ...);\n";
        let asm = asm_of(&format!("{decl}int f(float x) {{ return printf(\"%f\", x); }}\n"));
        assert!(asm.contains(".EXTERN __sel_printf_fp.;"), "{asm}");
        let asm = asm_of(&format!("{decl}int f(double x) {{ return printf(\"%d\", (int)x); }}\n"));
        assert!(!asm.contains("__sel_printf_fp"), "{asm}");
    }
}
