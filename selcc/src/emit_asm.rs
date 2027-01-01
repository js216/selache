// SPDX-License-Identifier: GPL-3.0
// emit_asm.rs --- Lower each function to SHARC+ asm text for the selas assembler
// Copyright (c) 2026 Jakob Kastelic

//! Asm-text backend for selcc.
//!
//! Replaces the previous byte-level object emitter: rather than encoding
//! each machine instruction into the final ELF, the backend produces
//! SHARC+ assembly source that `selas` re-parses. Each function goes
//! through the same IR -> instruction-selection -> register-allocation
//! -> prologue/epilogue -> branch-resolution pipeline as before; the
//! final step uses `selinstr::instruction_to_text` and patches relocated
//! branches and address loads to reference symbolic names.

use crate::det_hash::{HashMap, HashSet};
use std::fmt::Write;
use std::sync::Arc;

use crate::ast::{BinaryOp, Expr, Function, SubExpr, TranslationUnit, UnaryOp};
use crate::error::{Error, Result};
use crate::ir::Label;
use crate::ir_opt;
use crate::isel;
use crate::lower;
use crate::mach::{MachInstr, Reloc, RelocKind};
use crate::regalloc;
use crate::target;

use selinstr::encode::{self, AluOp, BranchTarget, ComputeOp, Instruction, MemAccess, MemWidth, ShiftOp, SubAddr};

/// A fully-emitted asm module: the text ready to be handed to selas.
pub struct AsmModule {
    pub text: String,
}

/// Ctx view of a translation unit used to resolve struct tags and
/// typedefs during size queries on global/static-local types.
struct UnitTypeCtx<'a> {
    struct_defs: &'a [(String, Vec<(String, crate::types::Type)>)],
    struct_packs: &'a [(String, u8)],
    typedefs: &'a [(String, crate::types::Type)],
}

impl<'a> crate::types::TypeCtx for UnitTypeCtx<'a> {
    fn resolve_tag(&self, name: &str) -> Option<&[(String, crate::types::Type)]> {
        for (def_name, def_fields) in self.struct_defs {
            if def_name == name && !def_fields.is_empty() {
                return Some(def_fields.as_slice());
            }
        }
        None
    }
    fn resolve_typedef(&self, name: &str) -> Option<&crate::types::Type> {
        for (td_name, td_ty) in self.typedefs {
            if td_name == name {
                return Some(td_ty);
            }
        }
        None
    }

    fn resolve_tag_pack(&self, name: &str) -> u8 {
        self.struct_packs
            .iter()
            .rev()
            .find_map(|(tag, pack)| (tag == name).then_some(*pack))
            .unwrap_or(0)
    }
}

/// Every function's body lowered as written, before a pass inlines or
/// folds it into another, for its names alone: a global named in a
/// function above its declaration, or a function called above its
/// declaration or definition, is an error (C99 6.2.1p7, 6.5.1p2,
/// 6.5.2.2p1), where a body moved into a function further down would read
/// its names in that function's scope.  Any other error is left to the
/// lowering proper.
/// The globals and functions in scope at a point of a translation unit,
/// grown as the point moves down.
#[derive(Default)]
struct Scope {
    types: HashMap<String, crate::types::Type>,
    known: HashSet<String>,
    globals_taken: usize,
}

impl Scope {
    /// The globals before `upto` taken in: each name its type at its first
    /// declaration's place, an extern one known.
    fn take_globals(
        &mut self,
        unit: &TranslationUnit,
        global_types: &HashMap<String, crate::types::Type>,
        first_decl: &HashMap<&str, usize>,
        upto: usize,
    ) {
        while self.globals_taken < upto {
            let g = &unit.globals[self.globals_taken];
            if first_decl.get(g.name.as_str()) == Some(&self.globals_taken) {
                self.types.insert(g.name.clone(), global_types[&g.name].clone());
            }
            if g.is_extern {
                self.known.insert(g.name.clone());
            }
            self.globals_taken += 1;
        }
    }
}

/// The first of `errors` in the file: the one at the lowest line, those
/// with no line after every placed one, in the order found.
pub fn earliest(errors: Vec<Error>) -> Result<()> {
    match errors.into_iter().enumerate().min_by_key(|(k, e)| (error_line(e), *k)) {
        Some((_, e)) => Err(e),
        None => Ok(()),
    }
}

/// The line `e` is at, or none for an error with no line.
pub fn error_line(e: &Error) -> u32 {
    match e {
        Error::Preprocess { line, .. } | Error::Parse { line, .. } | Error::Lex { line, .. } if *line > 0 => *line,
        Error::InFile { inner, .. } => error_line(inner),
        _ => u32::MAX,
    }
}

/// Whether `e`, from lowering a body as written, is a broken
/// constraint, not something the lowering proper may yet take.
fn constraint_error(e: &Error) -> bool {
    let msg = match e {
        Error::Compile { msg } | Error::Preprocess { msg, .. } => msg.clone(),
        other => other.to_string(),
    };
    msg.contains("undeclared") || msg.contains("implicit declaration of function") || msg.contains("(C99 ")
}

/// `e` as the unit's error: at its place where it has one, else named
/// after the function or object `name` it is in.
fn placed(e: Error, name: &str) -> Error {
    match e {
        Error::Preprocess { .. } => e,
        Error::Compile { msg } => Error::Compile { msg: format!("{name}: {msg}") },
        other => Error::Compile { msg: format!("{name}: {other}") },
    }
}

pub fn check_scopes(unit: &TranslationUnit) -> Result<()> {
    // Every function's and object's first error, the earliest in the
    // file reported: functions are checked before the objects between
    // them.
    let mut found: Vec<Error> = Vec::new();
    let global_types: HashMap<String, crate::types::Type> = unit.globals.iter().map(|g| (g.name.clone(), g.ty.clone())).collect();
    let mut first_decl: HashMap<&str, usize> = HashMap::default();
    for (i, g) in unit.globals.iter().enumerate() {
        first_decl.entry(g.name.as_str()).or_insert(i);
    }
    let function_return_types: HashMap<String, crate::types::Type> =
        unit.functions.iter().map(|f| (f.name.clone(), f.return_type.clone())).collect();
    let mut function_param_types: HashMap<String, Vec<crate::types::Type>> = unit.declared_param_types.clone();
    function_param_types.extend(unit.functions.iter().map(|f| (f.name.clone(), f.params.iter().map(|(_, t)| t.clone()).collect())));
    let returns = lower::returns_of(&unit.functions);
    // What is in scope grows from one function to the next, kept as it
    // goes rather than made again for each: the globals declared above
    // it, the functions defined above it and itself, and those declared
    // above it; its body's own declarations on a copy.
    let mut scope = Scope::default();
    for func in &unit.functions {
        let seen = func.globals_before.min(unit.globals.len());
        scope.take_globals(unit, &global_types, &first_decl, seen);
        scope.known.insert(func.name.clone());
        let (mut in_scope, mut known) = (std::borrow::Cow::Borrowed(&scope.types), std::borrow::Cow::Borrowed(&scope.known));
        for n in &func.block_externs {
            if let Some(t) = global_types.get(n) {
                in_scope.to_mut().insert(n.clone(), t.clone());
            }
            known.to_mut().insert(n.clone());
        }
        let lower_unit = lower::LowerUnitCtx {
            known_functions: &known,
            declared_functions: &unit.declared_functions,
            noreturn_functions: &unit.noreturn_functions,
            function_return_types: &function_return_types,
            function_param_types: &function_param_types,
            returns: &returns,
            prototyped: &unit.prototyped,
            variadic_functions: &unit.variadic_functions,
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &unit.asm_specs,
        };
        if let Err(e) = lower::lower_function_with_known(func, &in_scope, &unit.struct_defs, &unit.enum_constants, &unit.typedefs, &lower_unit) {
            // A constraint broken in code the AST passes then delete is
            // still broken (C99 5.1.1.3).
            if constraint_error(&e) {
                found.push(placed(e, &func.name));
            }
        }
    }
    // A file-scope object's initializer meets the constraints of an
    // assignment to it (C99 6.7.8p11): checked as a local's would be.
    let mut scope = Scope::default();
    let mut by_place: Vec<&crate::ast::Function> = unit.functions.iter().collect();
    by_place.sort_by_key(|f| f.globals_before);
    let mut next_fn = 0;
    for (i, g) in unit.globals.iter().enumerate() {
        // The globals declared up to it, itself included, the functions
        // defined above it and the globals declared extern above it.
        scope.take_globals(unit, &global_types, &first_decl, i);
        while let Some(f) = by_place.get(next_fn).filter(|f| f.globals_before <= i) {
            scope.known.insert(f.name.clone());
            next_fn += 1;
        }
        if first_decl.get(g.name.as_str()) == Some(&i) {
            scope.types.insert(g.name.clone(), global_types[&g.name].clone());
        }
        let Some(init) = &g.init else { continue };
        let (in_scope, known) = (&scope.types, &scope.known);
        let probe = crate::ast::Function {
            name: g.name.clone(),
            return_type: crate::types::Type::Void,
            params: Vec::new(),
            param_vla_dims: Vec::new(),
            is_variadic: false,
            body: g
                .loc
                .iter()
                .map(|l| crate::ast::Stmt::Line(l.clone()))
                .chain([crate::ast::Stmt::VarDecl { name: "\u{1}init".to_string(), ty: g.ty.clone(), init: Some(init.clone()), is_static: true, vla_dim: None }])
                .collect(),
            is_static: true,
            is_noinline: false,
            is_cold: false,
            globals_before: i,
            block_externs: Vec::new(),
            restrict_params: Vec::new(),
            seq: 0,
        };
        let lower_unit = lower::LowerUnitCtx {
            known_functions: &known,
            declared_functions: &unit.declared_functions,
            noreturn_functions: &unit.noreturn_functions,
            function_return_types: &function_return_types,
            function_param_types: &function_param_types,
            returns: &returns,
            prototyped: &unit.prototyped,
            variadic_functions: &unit.variadic_functions,
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &unit.asm_specs,
        };
        if let Err(e) = lower::lower_function_with_known(&probe, &in_scope, &unit.struct_defs, &unit.enum_constants, &unit.typedefs, &lower_unit) {
            if constraint_error(&e) {
                found.push(placed(e, &g.name));
            }
        }
    }
    // The operands of the sizeofs in a file-scope constant expression
    // the parser folded: checked in the scope of their declaration.
    let mut scope = Scope::default();
    let mut next_fn = 0;
    for (i, at, e) in &unit.folded_operands {
        scope.take_globals(unit, &global_types, &first_decl, (*i).min(unit.globals.len()));
        while let Some(f) = by_place.get(next_fn).filter(|f| f.globals_before < *i) {
            scope.known.insert(f.name.clone());
            next_fn += 1;
        }
        let (in_scope, known) = (&scope.types, &scope.known);
        let probe = crate::ast::Function {
            name: "\u{1}sizeof".to_string(),
            return_type: crate::types::Type::Void,
            params: Vec::new(),
            param_vla_dims: Vec::new(),
            is_variadic: false,
            body: at
                .iter()
                .map(|l| crate::ast::Stmt::Line(l.clone()))
                .chain([crate::ast::Stmt::Expr(crate::ast::Expr::Sizeof(Box::new(crate::ast::SizeofArg::Type(
                    crate::types::Type::Int,
                    crate::ast::Kept(Some(e.clone())),
                ))))])
                .collect(),
            is_static: true,
            is_noinline: false,
            is_cold: false,
            globals_before: *i,
            block_externs: Vec::new(),
            restrict_params: Vec::new(),
            seq: 0,
        };
        let lower_unit = lower::LowerUnitCtx {
            known_functions: known,
            declared_functions: &unit.declared_functions,
            noreturn_functions: &unit.noreturn_functions,
            function_return_types: &function_return_types,
            function_param_types: &function_param_types,
            returns: &returns,
            prototyped: &unit.prototyped,
            variadic_functions: &unit.variadic_functions,
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &unit.asm_specs,
        };
        if let Err(e) = lower::lower_function_with_known(&probe, in_scope, &unit.struct_defs, &unit.enum_constants, &unit.typedefs, &lower_unit) {
            if constraint_error(&e) {
                found.push(e);
            }
        }
    }
    earliest(found)
}

pub fn emit_module(unit: &TranslationUnit) -> Result<AsmModule> {
    emit_module_sections(&mut unit.clone(), &crate::det_hash::HashMap::default())
}

/// libsel's symbol for printf's floating conversions.
const PRINTF_FP_SYMBOL: &str = "__sel_printf_fp";

struct CompiledFunction {
    name: String,
    instrs: Vec<MachInstr>,
    // One position may carry multiple labels — e.g. when the
    // end-of-if label and the start-of-next-loop label land on
    // the same instruction. Using a single `String` here silently
    // dropped all but one, leaving branches to the dropped label
    // referencing an undefined symbol.
    label_insertions: HashMap<usize, Vec<String>>,
    is_static: bool,
    /// Each jump table's symbol and the labels it holds.
    jump_tables: Vec<(String, Vec<Label>)>,
}

/// The same, with the sections `#pragma section` asked for.  A name given
/// there wins over the size-based choice below, which is the point: a buffer
/// a DMA engine has to reach cannot be left to land wherever it fits.
/// The functions' statements are dropped from `unit` once all are
/// lowered.
pub fn emit_module_sections(
    unit: &mut TranslationUnit,
    pragma_sections: &crate::det_hash::HashMap<String, String>,
) -> Result<AsmModule> {
    crate::swp::set_sections(pragma_sections);
    // An object in a code section: in one unit a section holds code or
    // data, so the assembler would refuse the second kind; say so here,
    // naming the object, as a function in a data section is refused below.
    for g in &unit.globals {
        let Some(want) = pragma_sections.get(&g.name) else { continue };
        if CODE_SECTIONS.contains(&want.as_str()) && !unit.functions.iter().any(|f| f.name == g.name) {
            return Err(Error::Compile {
                msg: format!("#pragma section(\"{want}\") on object `{}`: {want} holds code, not data", g.name),
            });
        }
    }
    let mut out = String::new();
    // SELCC_NO=auto_place: this unit's own budgets place what the source
    // did not.
    let auto_place = !crate::switches::off("auto_place");
    let unit_tctx = UnitTypeCtx {
        struct_defs: &unit.struct_defs,
        struct_packs: &unit.struct_packs,
        typedefs: &unit.typedefs,
    };

    // Build map of global variable names -> types for lowering.
    let global_types: HashMap<String, crate::types::Type> = unit
        .globals
        .iter()
        .map(|g| (g.name.clone(), g.ty.clone()))
        .collect();

    // Known function names drive implicit-declaration checking.
    let known_functions: HashSet<String> = unit
        .functions
        .iter()
        .map(|f| f.name.clone())
        .chain(
            unit.globals
                .iter()
                .filter(|g| g.is_extern)
                .map(|g| g.name.clone()),
        )
        .collect();

    // Names that denote a function rather than an object.  A file-scope
    // initializer may name one -- it decays to its address -- while
    // naming an object is not a constant expression.  `known_functions`
    // cannot serve here: it also carries every extern global.
    let init_functions: HashSet<String> = unit
        .functions
        .iter()
        .map(|f| f.name.clone())
        .chain(unit.declared_functions.iter().cloned())
        .collect();

    // Map each callee's return type so per-call lowering can route
    // struct-by-value returns through the R0:R1 / hidden-pointer ABI
    // instead of truncating them to the single R0 scalar path.
    let function_return_types: HashMap<String, crate::types::Type> = unit
        .functions
        .iter()
        .map(|f| (f.name.clone(), f.return_type.clone()))
        .collect();

    // Map each callee's parameter type list so per-call lowering can
    // honour C99 6.5.2.2p7 ("converted as if by assignment to the
    // types of the corresponding parameters"). Without this, a 32-bit
    // `uint32_t` argument passed to a `unsigned long long` parameter
    // would be emitted as a single ABI slot, leaving the high word
    // of the 64-bit pair stale in the callee's incoming registers.
    // Start from the functions this unit only declares, then let the
    // definitions win: a definition and a declaration that disagree is
    // already undefined, and the definition is the one being compiled.
    let mut function_param_types: HashMap<String, Vec<crate::types::Type>> =
        unit.declared_param_types.clone();
    function_param_types.extend(unit.functions.iter().map(|f| {
        (
            f.name.clone(),
            f.params.iter().map(|(_, t)| t.clone()).collect(),
        )
    }));
    let returns = lower::returns_of(&unit.functions);

    // How many argument slots a complex-arg callee still takes in
    // `ARG_REGS`: the slots ahead of its first `_Complex` parameter.
    // The calling convention keeps register passing up to that point
    // and pushes everything from there on, so `g(unsigned, float
    // _Complex, unsigned)` reads its first argument out of R4 and the
    // rest off the stack.  A callee whose parameter list this TU never
    // saw (an extern declared elsewhere) falls back to 0, which is the
    // stack-only layout every complex-first signature uses -- and every
    // complex routine libsel declares takes the complex first.
    let complex_arg_reg_slots: HashMap<String, usize> = unit
        .complex_arg_callees
        .iter()
        .map(|name| {
            let slots = function_param_types
                .get(name)
                .map(|params| {
                    let mut n = 0usize;
                    for t in params {
                        if t.is_complex() {
                            break;
                        }
                        n += crate::types::size_words_ctx(t, &unit_tctx) as usize;
                    }
                    n.min(target::ARG_REGS.len())
                })
                .unwrap_or(0);
            (name.clone(), slots)
        })
        .collect();

    // How many argument slots each variadic callee takes in `ARG_REGS`
    // (`target::variadic_reg_slots`), by the words of its named
    // parameters; one each when this TU never saw their types.
    let variadic_reg_slots: HashMap<String, usize> = unit
        .variadic_named_counts
        .iter()
        .map(|(name, &named)| {
            let (words, complex): (Vec<usize>, Option<usize>) = match function_param_types.get(name) {
                Some(params) if params.len() == named => (
                    params.iter().map(|t| crate::types::size_words_ctx(t, &unit_tctx) as usize).collect(),
                    params.iter().position(|t| t.is_complex()),
                ),
                _ => (vec![1; named], None),
            };
            (name.clone(), target::variadic_reg_slots_cut(&words, complex))
        })
        .collect();

    // Compile each function, threading static locals produced by earlier
    // functions back in as visible globals for later ones.
    let mut all_static_locals: Vec<lower::StaticLocal> = Vec::new();
    let mut all_strings: Vec<String> = Vec::new();
    let mut all_wide_strings: Vec<Vec<u32>> = Vec::new();
    // Where each is in those lists: a search of the list for each literal
    // took the square of their number.
    let mut string_index: HashMap<String, usize> = HashMap::default();
    let mut wide_string_index: HashMap<Vec<u32>, usize> = HashMap::default();

    let mut compiled: Vec<CompiledFunction> = Vec::new();
    let mut skipped_functions: Vec<String> = Vec::new();
    // A global whose initializer cannot be built falls back to zero below so
    // the symbol is still defined and the rest of the module can be emitted
    // and reported on; the names are collected so the run still fails.
    // Exiting 0 here would let a build that checks the exit code link a
    // program with a silently zeroed global.
    let mut failed_globals: Vec<String> = Vec::new();

    // Every function lowered first, so that calls between them can be
    // inlined before any is compiled.
    let lower_unit = lower::LowerUnitCtx {
        known_functions: &known_functions,
        declared_functions: &unit.declared_functions,
        noreturn_functions: &unit.noreturn_functions,
        function_return_types: &function_return_types,
        function_param_types: &function_param_types,
        returns: &returns,
        prototyped: &unit.prototyped,
            variadic_functions: &unit.variadic_functions,
        check_constraints: false,
        struct_packs: &unit.struct_packs,
        packs_to_bytes: unit.packs_to_bytes,
        asm_specs: &unit.asm_specs,
    };
    let mut lowered: Vec<crate::inline::Fn> = Vec::new();
    let mut lowered_types = global_types.clone();
    // Where each global is first declared: a function sees only those
    // declared above it.
    let mut first_decl: HashMap<&str, usize> = HashMap::default();
    for (i, g) in unit.globals.iter().enumerate() {
        first_decl.entry(g.name.as_str()).or_insert(i);
    }
    // What each function sees, grown as they go rather than made again
    // for each: the globals declared above it and every static local
    // lowered so far; its body's extern declarations on a copy.
    let mut scope = Scope::default();
    for func in &unit.functions {
        scope.take_globals(unit, &global_types, &first_decl, func.globals_before.min(unit.globals.len()));
        let mut in_scope = std::borrow::Cow::Borrowed(&scope.types);
        for n in &func.block_externs {
            if let Some(t) = lowered_types.get(n) {
                in_scope.to_mut().insert(n.clone(), t.clone());
            }
        }
        match lower::lower_function_with_known(
            func,
            &in_scope,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &lower_unit,
        ) {
            Ok(ir) => {
                for sl in &ir.static_locals {
                    lowered_types.insert(sl.symbol.clone(), sl.ty.clone());
                    scope.types.insert(sl.symbol.clone(), sl.ty.clone());
                }
                let complex = func.params.iter().any(|(_, t)| t.is_complex());
                lowered.push(crate::inline::Fn {
                    name: func.name.clone(),
                    is_static: func.is_static,
                    // A VLA parameter's bounds are evaluated in the lowered
                    // entry, which inlining carries along.
                    may_inline: !func.is_variadic && !complex && crate::inline_allowed(func),
                    may_take: !func.is_variadic,
                    section: pragma_sections.get(&func.name).cloned(),
                    ir,
                });
            }
            Err(e) => {
                eprintln!("selcc: {}: {e}", func.name);
                skipped_functions.push(func.name.clone());
            }
        }
    }
    // SELCC_NO=inline_calls: no call is inlined here.
    if !crate::switches::off("inline_calls") {
        let fn_names: HashSet<String> = lowered.iter().map(|f| f.name.clone()).collect();
        let mut taken: HashSet<String> = HashSet::default();
        for f in &lowered {
            for op in &f.ir.ops {
                if let crate::ir::IrOp::LoadGlobal(_, n) = op {
                    if fn_names.contains(n) {
                        taken.insert(n.clone());
                    }
                }
            }
        }
        let mut refs_work = Vec::new();
        for global in &unit.globals {
            if let Some(init) = &global.init {
                collect_init_symbol_refs(init, &fn_names, &mut taken, &mut refs_work);
            }
        }
        crate::inline::inline_calls(&mut lowered, &taken, &|n| plain_global(&global_types, n));
    }
    // A static function nothing names any more is not compiled; its
    // static locals are still defined.
    let named: HashSet<String> = {
        let fn_names: HashSet<String> = lowered.iter().map(|f| f.name.clone()).collect();
        let mut named: HashSet<String> = lowered.iter().filter(|f| !f.is_static).map(|f| f.name.clone()).collect();
        let mut work: Vec<String> = named.iter().cloned().collect();
        // Every block-scope static is defined, its function compiled or
        // not, so what its initializer names is named too.
        let static_inits = lowered.iter().flat_map(|f| &f.ir.static_locals).filter_map(|sl| sl.init.as_ref());
        for init in unit.globals.iter().filter_map(|g| g.init.as_ref()).chain(static_inits) {
            collect_init_symbol_refs(init, &fn_names, &mut named, &mut work);
        }
        let by_name: HashMap<&str, &crate::inline::Fn> = lowered.iter().map(|f| (f.name.as_str(), f)).collect();
        while let Some(n) = work.pop() {
            let Some(f) = by_name.get(n.as_str()) else { continue };
            for op in &f.ir.ops {
                let r = match op {
                    crate::ir::IrOp::Call(_, m, _) | crate::ir::IrOp::LoadGlobal(_, m) => Some(m),
                    crate::ir::IrOp::CallStruct { name, .. } => Some(name),
                    _ => None,
                };
                if let Some(m) = r {
                    if fn_names.contains(m) && named.insert(m.clone()) {
                        work.push(m.clone());
                    }
                }
            }
        }
        named
    };
    let lowered: HashMap<String, lower::LowerResult> = lowered.into_iter().map(|f| (f.name, f.ir)).collect();
    // What the statements read and call, for placement; then the
    // statements go, which are as large as the IR and would stay for the
    // rest of the unit.
    // SELCC_NO=hot_data: every object equally warm, so declaration order.
    let hot_tallies = (!crate::switches::off("hot_data")).then(|| crate::hotness::tally(unit, &HashMap::default()));
    let place_tallies = auto_place.then(|| {
        let mut shapes: HashMap<String, crate::hotness::Shape> = HashMap::default();
        let objects = unit
            .globals
            .iter()
            .map(|g| (g.name.clone(), &g.ty))
            .chain(lowered.values().flat_map(|r| &r.static_locals).map(|sl| (sl.symbol.clone(), &sl.ty)));
        for (name, ty) in objects {
            let mut dims = Vec::new();
            let mut t = ty;
            while let crate::types::Type::Array(elem, n) = t {
                dims.push(n.unwrap_or(1));
                t = elem;
            }
            let words = f64::from(crate::types::size_bytes_ctx(ty, &unit_tctx)) / 4.0;
            shapes.insert(name, crate::hotness::Shape { words, dims });
        }
        crate::hotness::tally(unit, &shapes)
    });
    for func in &mut unit.functions {
        func.body = Vec::new();
    }
    let readonly_words = readonly_words(
        unit.globals
            .iter()
            .filter(|g| !g.is_extern)
            .map(|g| (&g.name, &g.ty, &g.init))
            .chain(lowered.values().flat_map(|r| &r.static_locals).map(|sl| (&sl.symbol, &sl.ty, &sl.init))),
        unit,
        &global_types,
        &unit_tctx,
        &init_functions,
    );
    let tv_unit = if crate::tv::on() { tv_unit_facts(unit, &lowered, &unit_tctx) } else { crate::tv::UnitFacts::default() };
    let unit_ctx = UnitCtx {
        variadic_callees: &unit.variadic_functions,
        variadic_reg_slots: &variadic_reg_slots,
        complex_arg_callees: &complex_arg_reg_slots,
        readonly_words: &readonly_words,
        packs_below_word: unit.packs_below_word,
        tv: &tv_unit,
    };
    // libsel links printf's floating conversions only into a program
    // that names this symbol; a floating argument to `...` is the sign
    // that it prints one.
    let floating_vararg = lowered.values().any(|r| r.floating_vararg);
    // The globals and every static local so far, grown as the functions
    // go rather than copied for each.
    let mut func_global_types = global_types.clone();
    let mut typed = 0;
    for func in &unit.functions {
        let Some(lowered_fn) = lowered.get(&func.name) else { continue };
        if func.is_static && !named.contains(&func.name) {
            all_static_locals.extend(lowered_fn.static_locals.iter().cloned());
            continue;
        }
        for sl in &all_static_locals[typed..] {
            func_global_types.insert(sl.symbol.clone(), sl.ty.clone());
        }
        typed = all_static_locals.len();
        let fr = match emit_function_instrs(func, lowered_fn, &func_global_types, &unit_ctx) {
            Ok(fr) => fr,
            Err(e) => {
                eprintln!("selcc: {}: {e}", func.name);
                skipped_functions.push(func.name.clone());
                continue;
            }
        };
        // Each function numbers its string literals from 0 via
        // `ctx.strings`, but the emitted data section uses a single
        // module-scope `.strN` table deduplicated across functions.
        // Build a local-index → global-index remap and rewrite the
        // reloc symbol on every `.strN` / `.wstrN` LoadImm so later
        // functions do not silently alias an earlier function's
        // `.str0.` (and walk the wrong string payload).
        let mut str_remap: Vec<usize> = Vec::with_capacity(fr.strings.len());
        for s in fr.strings {
            let next = all_strings.len();
            let idx = *string_index.entry(s.clone()).or_insert(next);
            if idx == next {
                all_strings.push(s);
            }
            str_remap.push(idx);
        }
        let mut wstr_remap: Vec<usize> = Vec::with_capacity(fr.wide_strings.len());
        for ws in fr.wide_strings {
            let next = all_wide_strings.len();
            let idx = *wide_string_index.entry(ws.clone()).or_insert(next);
            if idx == next {
                all_wide_strings.push(ws);
            }
            wstr_remap.push(idx);
        }
        let mut instrs = fr.instrs;
        for mi in instrs.iter_mut() {
            let Some(r) = mi.reloc.as_mut() else {
                continue;
            };
            if let Some(rest) = r.symbol.strip_prefix(".str") {
                if let Ok(local) = rest.parse::<usize>() {
                    if let Some(&g) = str_remap.get(local) {
                        r.symbol = format!(".str{g}");
                    }
                }
            } else if let Some(rest) = r.symbol.strip_prefix(".wstr") {
                if let Ok(local) = rest.parse::<usize>() {
                    if let Some(&g) = wstr_remap.get(local) {
                        r.symbol = format!(".wstr{g}");
                    }
                }
            }
        }
        for sl in fr.static_locals {
            all_static_locals.push(sl);
        }
        compiled.push(CompiledFunction {
            name: func.name.clone(),
            instrs,
            label_insertions: fr.label_insertions,
            is_static: func.is_static,
            jump_tables: fr.jump_tables,
        });
    }

    // Dead-code elimination for unused static functions.
    //
    // C11 6.2.2p3: a `static` function has internal linkage and is
    // invisible outside its translation unit, so if nothing in this TU
    // references it the function is unreachable and need not be emitted.
    // Emitting it anyway drags the externs it names -- a header full of
    // unused `static` wrappers around `fabs`/`fabsf`, say -- into every
    // object that includes the header.
    //
    // Reachability starts from every non-static (externally linked)
    // function and closes over call / address-taken relocs. Any
    // `static` function not reached is dropped from the emitted
    // module; its referenced externs are not emitted either.
    let fn_names: HashSet<String> = compiled.iter().map(|c| c.name.clone()).collect();
    let mut reachable: HashSet<String> = compiled
        .iter()
        .filter(|c| !c.is_static)
        .map(|c| c.name.clone())
        .collect();
    let by_name: HashMap<&str, &CompiledFunction> =
        compiled.iter().map(|c| (c.name.as_str(), c)).collect();
    let mut worklist: Vec<String> = reachable.iter().cloned().collect();
    // Seed the worklist with every function whose address is taken in a
    // file-scope initialiser (e.g. `int (*tbl[])(void) = { f, g, h };`).
    // Those references live in data-section relocations rather than in
    // any code path, so the code-only walk below would otherwise drop
    // the static functions and the linker would fail to resolve their
    // R_SHARC_ADDR32 fixups against the data words.
    let mut seed_init_refs = |init: &Expr| {
        collect_init_symbol_refs(init, &fn_names, &mut reachable, &mut worklist);
    };
    for global in &unit.globals {
        if let Some(init) = &global.init {
            seed_init_refs(init);
        }
    }
    for sl in &all_static_locals {
        if let Some(init) = &sl.init {
            seed_init_refs(init);
        }
    }
    while let Some(name) = worklist.pop() {
        let Some(cf) = by_name.get(name.as_str()) else {
            continue;
        };
        for mi in &cf.instrs {
            if let Some(r) = &mi.reloc {
                if r.symbol.starts_with(".L") {
                    continue;
                }
                if fn_names.contains(&r.symbol) && reachable.insert(r.symbol.clone()) {
                    worklist.push(r.symbol.clone());
                }
            }
        }
    }
    compiled.retain(|c| !c.is_static || reachable.contains(&c.name));

    // Collect all external symbols referenced by any function: CALL
    // targets, LoadImm of a global, StoreGlobal-generated loads. Anything
    // in `known_functions` plus the names of externally-declared globals
    // or functions goes through `.EXTERN`.
    let defined_syms: HashSet<String> = compiled
        .iter()
        .map(|c| c.name.clone())
        .chain(
            unit.globals
                .iter()
                .filter(|g| !g.is_extern)
                .map(|g| g.name.clone()),
        )
        .chain(all_static_locals.iter().map(|sl| sl.symbol.clone()))
        .collect();

    let mut externs: Vec<String> = Vec::new();
    let mut extern_seen: HashSet<String> = HashSet::default();
    for cf in &compiled {
        for mi in &cf.instrs {
            if let Some(r) = &mi.reloc {
                // Local labels generated inside a function (e.g. the
                // end-of-loop labels synthesised for hardware DO loops)
                // are never real external symbols and must not appear
                // in a `.EXTERN` declaration.
                if r.symbol.starts_with(".L") {
                    continue;
                }
                // String-literal slots (".strN", ".wstrN") are emitted
                // later in this same translation unit; do not declare
                // them `.EXTERN`.
                if r.symbol.starts_with(".str") || r.symbol.starts_with(".wstr") {
                    continue;
                }
                let sym = with_abi_suffix(&r.symbol);
                if !defined_syms.contains(&r.symbol) && extern_seen.insert(sym.clone()) {
                    externs.push(sym);
                }
            }
        }
    }

    if floating_vararg && !defined_syms.contains(PRINTF_FP_SYMBOL) {
        externs.push(with_abi_suffix(PRINTF_FP_SYMBOL));
    }

    // Header: file-level extern declarations.
    for ext in &externs {
        let _ = writeln!(out, ".EXTERN {ext};");
    }
    if !externs.is_empty() {
        out.push('\n');
    }

    // Code sections: every body prefers block0, and the byte budgets below
    // move out whatever does not fit -- to block1, then block2, then L2.
    //
    // Encoded bytes of everything routed to `seg_l1_block1_swco`.
    // `mem_l1_block1` holds block1's code and its data, so what the code
    // takes decides what is left for `seg_dmda`; the data pass below reads
    // this after the routing loop has filled it in.
    let mut block1_bytes_used: usize = 0;
    if !compiled.is_empty() {
        // Externally linked bodies cannot be spilled as freely as the rest:
        // `main` has to stay within reach of startup's `JUMP main.`, and the
        // others keep public symbols.  So decide up front whether they fit in
        // block0 together; if they do not, route them out and let the static
        // bodies have block0 to themselves.
        let external_bytes: usize = compiled
            .iter()
            .filter(|cf| !cf.is_static)
            .map(|cf| estimated_sw_bytes(&cf.instrs, &cf.label_insertions))
            .sum();
        let externals_too_large_for_block0 = external_bytes > BLOCK0_BYTE_BUDGET;
        let mut block0_bytes_used: usize = if externals_too_large_for_block0 {
            0
        } else {
            external_bytes
        };
        let mut block2_bytes_used: usize = 0;
        let mut current_code_section: Option<&'static str> = None;
        for cf in &compiled {
            let sw_bytes = estimated_sw_bytes(&cf.instrs, &cf.label_insertions);
            // A body the source placed nowhere goes in a section of its
            // own, and the link, which alone sees every unit's code and how
            // often each part runs, gives it a block (seld's auto
            // placement).  SELCC_NO=auto_place: this unit's budgets decide.
            if auto_place
                && !pragma_sections.contains_key(&cf.name)
                && is_spillable(&cf.name)
                && split_runtime_code_section(&cf.name).is_none()
            {
                let sym = with_abi_suffix(&cf.name);
                let _ = writeln!(out, ".SECTION/SW {AUTO_CODE}{sym};");
                current_code_section = None;
                if !cf.is_static {
                    let _ = writeln!(out, ".GLOBAL {sym};");
                }
                let _ = writeln!(out, "{sym}:");
                emit_body(&mut out, cf)?;
                continue;
            }
            // A section the source asked for wins over the budgets.
            if let Some(want) = pragma_sections.get(&cf.name) {
                let Some(section) = CODE_SECTIONS.iter().find(|s| **s == want.as_str()) else {
                    return Err(Error::NotImplemented(format!(
                        "#pragma section(\"{want}\") on function `{}`: code goes in one of {}",
                        cf.name,
                        CODE_SECTIONS.join(", ")
                    )));
                };
                if !is_spillable(&cf.name) && *section != "seg_l1_block0_swco" {
                    return Err(Error::NotImplemented(format!(
                        "#pragma section(\"{want}\") on `{}`: startup jumps to it directly, so it stays in block0",
                        cf.name
                    )));
                }
            }
            let initial_section = if externals_too_large_for_block0 && !cf.is_static {
                split_runtime_code_section(&cf.name).unwrap_or("seg_swco")
            } else {
                "seg_l1_block0_swco"
            };
            let code_section = apply_block0_budget_cap(
                initial_section,
                &cf.name,
                sw_bytes,
                block0_bytes_used,
                BLOCK0_BYTE_BUDGET,
            );
            let code_section = apply_block1_budget_cap(
                code_section,
                &cf.name,
                sw_bytes,
                block1_bytes_used,
                BLOCK1_CODE_BYTE_BUDGET,
            );
            let code_section = apply_block2_budget_cap(
                code_section,
                &cf.name,
                sw_bytes,
                block2_bytes_used,
                BLOCK2_BYTE_BUDGET,
            );
            let code_section = pragma_sections
                .get(&cf.name)
                .and_then(|want| CODE_SECTIONS.iter().copied().find(|s| *s == want.as_str()))
                .unwrap_or(code_section);
            if code_section == "seg_l1_block0_swco" {
                block0_bytes_used = block0_bytes_used.saturating_add(sw_bytes);
            }
            if code_section == "seg_l1_block1_swco" {
                block1_bytes_used = block1_bytes_used.saturating_add(sw_bytes);
            }
            if code_section == "seg_swco" {
                block2_bytes_used = block2_bytes_used.saturating_add(sw_bytes);
            }
            let sym = with_abi_suffix(&cf.name);
            let body_sym = if code_section == "seg_l2_swco" {
                let body_sym = l2_body_symbol(&cf.name);
                emit_l2_entry_thunk(&mut out, &mut current_code_section, &sym, &body_sym);
                body_sym
            } else {
                sym.clone()
            };
            if current_code_section != Some(code_section) {
                let _ = writeln!(out, ".SECTION/SW {code_section};");
                current_code_section = Some(code_section);
            }
            if !cf.is_static {
                // C99 6.2.2p3: `static` at file scope gives internal
                // linkage. Such symbols are TU-private and must not be
                // exposed via `.GLOBAL`, otherwise two object files
                // each defining e.g. a `static float pi_over_2`
                // collide at link time.
                let _ = writeln!(out, ".GLOBAL {sym};");
            }
            let _ = writeln!(out, "{body_sym}:");
            emit_body(&mut out, cf)?;
        }
        out.push_str(".ENDSEG;\n\n");
    }

    // Data section: initialized globals and initialized static locals.
    //
    // C99 6.5.2.5p6: a compound literal that occurs outside the body of
    // a function has static storage duration. When such a literal's
    // address is taken in a file-scope initializer (e.g.
    // `static int *p = &(int){0x99};`), selcc must allocate static
    // storage for the unnamed object, emit its bytes into the data
    // section, and let the parent initializer reference the synthesised
    // symbol so the linker patches in its runtime address. We collect
    // those synthesised entries via `extra_data` and a monotonically
    // increasing counter so each compound literal gets a unique name.
    let mut data_entries: Vec<DataEntry> = Vec::new();
    let mut extra_data: Vec<DataEntry> = Vec::new();
    let mut complit_counter: u32 = 0;
    let mut interior_reqs: Vec<InteriorReq> = Vec::new();
    for global in &unit.globals {
        if global.is_extern {
            continue;
        }
        if let Some(init) = &global.init {
            let init = subst_init_consts(init, &unit.enum_constants, &global_types, &unit_tctx);
            let mut ictx = InitCtx {
                extra_data: &mut extra_data,
                subword_syms: Vec::new(),
                complit_counter: &mut complit_counter,
                global_types: &global_types,
                interior_reqs: &mut interior_reqs,
                functions: &init_functions,
                plain_array_elem: false,
            };
            match build_init_words(
                &init,
                crate::types::size_bytes_ctx(&global.ty, &unit_tctx),
                &unit_tctx,
                Some(&global.ty),
                &mut ictx,
            ) {
                Ok(values) => data_entries.push(DataEntry {
                    name: global.name.clone(),
                    values,
                    interior: Vec::new(),
                    subword_syms: std::mem::take(&mut ictx.subword_syms),
                    is_static: global.is_static,
                }),
                Err(e) => {
                    match &global.loc {
                        Some(l) => eprintln!("selcc: {}:{}: {e}", l.file, l.line),
                        None => eprintln!("selcc: {}: {e}", global.name),
                    }
                    failed_globals.push(global.name.clone());
                    // Fall back to zero-init so the symbol is still defined.
                    let words = crate::types::size_bytes_ctx(&global.ty, &unit_tctx)
                        .div_ceil(4)
                        .max(1);
                    data_entries.push(DataEntry {
                        name: global.name.clone(),
                        values: vec![InitWord::Num(0); words as usize],
                        interior: Vec::new(),
                        subword_syms: Vec::new(),
                        is_static: global.is_static,
                    });
                }
            }
        }
    }
    // A static local's initializer may name another: `&gx[2]` needs gx's
    // type to scale the index.
    let mut static_local_types = global_types.clone();
    for sl in &all_static_locals {
        static_local_types.insert(sl.symbol.clone(), sl.ty.clone());
    }
    for sl in &all_static_locals {
        if let Some(init) = &sl.init {
            let init = subst_init_consts(init, &unit.enum_constants, &static_local_types, &unit_tctx);
            let mut ictx = InitCtx {
                extra_data: &mut extra_data,
                subword_syms: Vec::new(),
                complit_counter: &mut complit_counter,
                global_types: &static_local_types,
                interior_reqs: &mut interior_reqs,
                functions: &init_functions,
                plain_array_elem: false,
            };
            match build_init_words(
                &init,
                crate::types::size_bytes_ctx(&sl.ty, &unit_tctx),
                &unit_tctx,
                Some(&sl.ty),
                &mut ictx,
            ) {
                // Block-scope `static` locals are always TU-private.
                Ok(values) => data_entries.push(DataEntry {
                    name: sl.symbol.clone(),
                    values,
                    interior: Vec::new(),
                    subword_syms: std::mem::take(&mut ictx.subword_syms),
                    is_static: true,
                }),
                Err(e) => {
                    eprintln!("selcc: {}: {e}", sl.symbol);
                    // A block-scope static's initializer fails the compile
                    // as a file-scope one's does.
                    failed_globals.push(sl.symbol.clone());
                    let words = crate::types::size_bytes_ctx(&sl.ty, &unit_tctx)
                        .div_ceil(4)
                        .max(1);
                    data_entries.push(DataEntry {
                        name: sl.symbol.clone(),
                        values: vec![InitWord::Num(0); words as usize],
                        interior: Vec::new(),
                        subword_syms: Vec::new(),
                        is_static: true,
                    });
                }
            }
        }
    }
    // Append any synthesised compound-literal storage to the data
    // section so the references emitted above resolve.
    data_entries.extend(extra_data);
    // Deduplicate data entries (later entry wins — handles tentative then init).
    {
        let mut seen = HashSet::default();
        let mut deduped = Vec::new();
        for e in data_entries.into_iter().rev() {
            if seen.insert(e.name.clone()) {
                deduped.push(e);
            }
        }
        deduped.reverse();
        data_entries = deduped;
    }
    // Plant any synthetic interior labels requested by file-scope
    // `&array[N]` / `&obj.field` initialisers. Each request adds an
    // alias symbol at the named offset of the target entry; the
    // emitter resolves multiple symbols on the same word via `.SET`.
    // Word-aligned interior labels (`byte_in_word == 0`) own a slot via
    // `.VAR`; sub-word interior labels are aliased to the containing
    // word's slot owner via `.SET label = owner + byte_in_word;`.
    // By name, the first entry of each, as a search from the start found;
    // and the labels each entry has, so a label goes on it once.
    let mut entry_at: HashMap<String, usize> = HashMap::default();
    for (i, e) in data_entries.iter().enumerate() {
        entry_at.entry(e.name.clone()).or_insert(i);
    }
    let mut planted: HashSet<(usize, usize, u32, String)> = HashSet::default();
    for req in &interior_reqs {
        if let Some(&at) = entry_at.get(&req.target_global) {
            let entry = &mut data_entries[at];
            // Pad the entry's word vector if the requested offset is
            // past the materialised initialisers (e.g. trailing zero
            // tail of a sized array). The bytes were going to be zero
            // anyway; we just need a slot to hang the label on.
            if req.word_offset >= entry.values.len() {
                entry.values.resize(req.word_offset + 1, InitWord::Num(0));
            }
            if planted.insert((at, req.word_offset, req.byte_in_word, req.label.clone())) {
                entry
                    .interior
                    .push((req.word_offset, req.byte_in_word, req.label.clone()));
            }
        }
    }
    // Initialised data and the zero-filled bss below share `mem_l1_block1`
    // with block1's code, so they are placed against one running budget:
    // whatever no longer fits goes to L2 rather than overflowing the link.
    // BSS: uninitialized globals and static locals.
    // Skip names already emitted in the data section (tentative + init).
    let data_names: HashSet<String> = data_entries.iter().map(|e| e.name.clone()).collect();
    let mut bss_entries: Vec<(String, u32, bool)> = Vec::new();
    let mut bss_seen: HashSet<String> = HashSet::default();
    for global in &unit.globals {
        if global.is_extern {
            continue;
        }
        if global.init.is_none()
            && !data_names.contains(&global.name)
            && bss_seen.insert(global.name.clone())
        {
            bss_entries.push((
                global.name.clone(),
                crate::types::size_bytes_ctx(&global.ty, &unit_tctx),
                global.is_static,
            ));
        }
    }
    for sl in &all_static_locals {
        if sl.init.is_none() {
            bss_entries.push((
                sl.symbol.clone(),
                crate::types::size_bytes_ctx(&sl.ty, &unit_tctx),
                true,
            ));
        }
    }

    let mut literals: Vec<(String, Vec<InitWord>)> = Vec::new();
    for (i, s) in all_strings.iter().enumerate() {
        let mut bytes: Vec<u8> = crate::lex::literal_bytes(s);
        bytes.push(0);
        literals.push((
            with_abi_suffix(&format!(".str{i}")),
            pack_bytes_le(&bytes).into_iter().map(InitWord::Num).collect(),
        ));
    }
    for (i, ws) in all_wide_strings.iter().enumerate() {
        let mut words: Vec<u32> = ws.clone();
        words.push(0);
        literals.push((
            with_abi_suffix(&format!(".wstr{i}")),
            words.into_iter().map(InitWord::Num).collect(),
        ));
    }

    // Initialised data, the zero-filled bss and the string literals share
    // `mem_l1_block1` with block1's code, so they are placed against one
    // budget: what does not fit goes to L2 rather than overflowing the
    // link, and the room goes to the objects estimated to be read most
    // often per byte.
    // A jump table is a constant array of code addresses, the labels a
    // branch to each would name.
    let tables: Vec<(String, Vec<InitWord>)> = compiled
        .iter()
        .flat_map(|cf| {
            cf.jump_tables.iter().map(|(symbol, labels)| {
                (symbol.clone(), labels.iter().map(|l| InitWord::Sym(format!(".L_branch_{}_{l}", cf.name))).collect())
            })
        })
        .collect();
    let table_names: Vec<String> = tables.iter().map(|(n, _)| n.clone()).collect();
    literals.extend(tables);
    let lit_names: Vec<String> = all_strings
        .iter()
        .enumerate()
        .map(|(i, _)| format!(".str{i}"))
        .chain(all_wide_strings.iter().enumerate().map(|(i, _)| format!(".wstr{i}")))
        .chain(table_names)
        .collect();
    let placed: Vec<(&str, usize)> = data_entries
        .iter()
        .map(|e| (e.name.as_str(), e.values.len()))
        .chain(bss_entries.iter().map(|(name, sz, _)| (name.as_str(), data_words(*sz))))
        .chain(lit_names.iter().map(String::as_str).zip(literals.iter().map(|(_, w)| w.len())))
        .collect();
    let machine_refs: Vec<(String, Vec<String>)> = compiled
        .iter()
        .map(|c| {
            let syms = c
                .instrs
                .iter()
                .filter_map(|mi| mi.reloc.as_ref().map(|r| r.symbol.clone()))
                .collect();
            (c.name.clone(), syms)
        })
        .collect();
    // Each function's frame accesses per run, for seld to keep it out of
    // the stack's block (`place::pinned`): an I6-relative load or store
    // weighs one, times each hardware loop's count around it, ten where
    // the count is in a register (hotness' GUESSED_TRIPS), and ten for
    // each jump loop around it with no hardware loop inside, a jump back
    // to a label before it (the
    // data uses it is weighed against count those loops: a YARPGen test()
    // of jump loops, 1978 frame accesses against 5.5M uses, went to the
    // stack's block and ran 13 % slower there; SELCC_NO=frame_jump_loops).
    let frame_reads: Vec<(String, f64)> = compiled
        .iter()
        .map(|c| {
            let n = c.instrs.len();
            let mut weight = vec![1f64; n];
            for (d, mi) in c.instrs.iter().enumerate() {
                let Instruction::DoLoop { counter, .. } = mi.instr else { continue };
                let Some(name) = mi.reloc.as_ref().map(|r| r.symbol.clone()) else { continue };
                let Some(end) = c.label_insertions.iter().find(|(_, v)| v.contains(&name)).map(|(&p, _)| p) else { continue };
                let trips = match counter {
                    encode::LoopCounter::Immediate(k) => f64::from(k.max(1)),
                    _ => 10.0,
                };
                for w in weight.iter_mut().take((end + 1).min(n)).skip(d + 1) {
                    *w = (*w * trips).min(1e15);
                }
            }
            if !crate::switches::off("frame_jump_loops") {
                let at: HashMap<&str, usize> =
                    c.label_insertions.iter().flat_map(|(&p, v)| v.iter().map(move |l| (l.as_str(), p))).collect();
                let backs: Vec<(usize, usize)> = c
                    .instrs
                    .iter()
                    .enumerate()
                    .filter(|(_, mi)| !matches!(mi.instr, Instruction::DoLoop { .. }))
                    .filter_map(|(d, mi)| {
                        let top = *mi.reloc.as_ref().and_then(|r| at.get(r.symbol.as_str()))?;
                        (top <= d).then_some((top, d))
                    })
                    .collect();
                // Not one around a hardware loop: there the counted loop
                // is the hot one, weighed by its own count, and the outer
                // loop's few passes, ten apiece, overstate the frame
                // accesses between (cctest_perf_zero_modify: 6188 against
                // 308 run).
                for &(top, d) in &backs {
                    let around_do = c.instrs[top..d].iter().any(|mi| matches!(mi.instr, Instruction::DoLoop { .. }));
                    if !around_do {
                        for w in weight.iter_mut().take(d + 1).skip(top) {
                            *w = (*w * 10.0).min(1e15);
                        }
                    }
                }
            }
            let frame = |instr: &Instruction| match *instr {
                Instruction::ComputeLoadStore { access, .. } => !access.pm && access.i_reg == target::FRAME_PTR,
                Instruction::UregMemAccess { pm, i_reg, .. } => !pm && i_reg == target::FRAME_PTR,
                _ => false,
            };
            let total = c.instrs.iter().zip(&weight).filter(|(mi, _)| frame(&mi.instr)).map(|(_, w)| w).sum();
            (c.name.clone(), total)
        })
        .collect();
    let heat = match &hot_tallies {
        Some(t) => crate::hotness::data_hotness(unit, t, &machine_refs),
        None => HashMap::default(),
    };
    let pinned_l1_bytes: usize = placed
        .iter()
        .filter(|(name, _)| pragma_sections.get(*name).is_some_and(|s| s == "seg_dmda"))
        .map(|(_, words)| words.saturating_mul(4))
        .sum();
    let free: Vec<usize> = (0..placed.len())
        .filter(|&i| !pragma_sections.contains_key(placed[i].0))
        .collect();
    let free_words: Vec<usize> = free.iter().map(|&i| placed[i].1).collect();
    let free_heat: Vec<f64> = free
        .iter()
        .map(|&i| heat.get(placed[i].0).copied().unwrap_or(0.0))
        .collect();
    let mut sections: Vec<String> = placed
        .iter()
        .map(|(name, _)| pragma_sections.get(*name).cloned().unwrap_or_default())
        .collect();
    let budget = block1_data_budget(block1_bytes_used).saturating_sub(pinned_l1_bytes);
    for (&i, section) in free
        .iter()
        .zip(assign_data_sections(&free_words, &free_heat, budget))
    {
        section.clone_into(&mut sections[i]);
    }
    // Under auto placement each object the source placed nowhere gets a
    // section of its own for the link to place: initialised data and
    // literals as loaded data, the zero-filled as a region startup clears.
    if auto_place {
        for &i in &free {
            let prefix = if (data_entries.len()..data_entries.len() + bss_entries.len()).contains(&i) {
                AUTO_ZERO
            } else {
                AUTO_DATA
            };
            sections[i] = format!("{prefix}{}", with_abi_suffix(placed[i].0));
        }
    }
    let mut bss_sections: Vec<String> = sections.split_off(data_entries.len());
    let literal_sections: Vec<String> = bss_sections.split_off(bss_entries.len());
    let data_sections: Vec<String> = sections;

    for (section, at) in by_section(&data_sections) {
        let _ = writeln!(out, ".SECTION/DOUBLE32 {section};");
        for e in at.into_iter().map(|i| &data_entries[i]) {
            let sym = with_abi_suffix(&e.name);
            if !e.is_static {
                let _ = writeln!(out, ".GLOBAL {sym};");
            }
            emit_align(&mut out, unit.aligned.get(&e.name));
            emit_var_bytes(&mut out, &sym, &e.values, &e.interior, &e.subword_syms);
        }
        out.push_str(".ENDSEG;\n\n");
    }

    // Every interior label must belong to something the emitter will
    // declare.  Dropping a request whose target is neither initialised data
    // nor zero-filled only surfaces as `unresolved symbol` at link time.
    {
        let bss_names: crate::det_hash::HashSet<&str> =
            bss_entries.iter().map(|(name, _, _)| name.as_str()).collect();
        let extern_names: crate::det_hash::HashSet<&str> = unit
            .globals
            .iter()
            .filter(|g| g.is_extern)
            .map(|g| g.name.as_str())
            .collect();
        let mut extern_decls: HashSet<String> = externs.iter().cloned().collect();
        let mut emitted_aliases: HashSet<String> = HashSet::default();
        for req in &interior_reqs {
            if entry_at.contains_key(&req.target_global)
                || bss_names.contains(req.target_global.as_str())
            {
                continue;
            }
            // An interior label is `.SET label = object + n;`.  When the
            // object belongs to this unit the assembler resolves the
            // alias itself; against an extern it has no address to add
            // to, so it points the relocation at the base and carries
            // the offset in the relocation's addend.  Declaring the base
            // and the alias here is all that takes.
            if extern_names.contains(req.target_global.as_str()) {
                let base = with_abi_suffix(&req.target_global);
                if extern_decls.insert(base.clone()) {
                    let _ = writeln!(out, ".EXTERN {base};");
                }
                let alias = with_abi_suffix(&req.label);
                if emitted_aliases.insert(alias.clone()) {
                    let byte_off = req.word_offset as u32 * 4 + req.byte_in_word;
                    let _ = writeln!(out, ".SET {alias} = {base} + {byte_off};");
                }
                continue;
            }
            return Err(Error::Compile {
                msg: format!("interior label {} has no object to attach to", req.label),
            });
        }
    }

    // An uninitialised global that spills out of L1 belongs in the region
    // the runtime clears, not the one the boot image carries: every byte of
    // it is zero, and sending those over the boot link is time spent on
    // nothing.  One kept in L1 carries its zeros, as nothing clears L1, but
    // in a section of its own: the link, which alone sees every unit's
    // share of the block, sends what does not fit to the cleared region
    // rather than to L2 as loaded data.
    for ((name, _, _), section) in bss_entries.iter().zip(&mut bss_sections) {
        if section == "seg_l2" {
            "seg_l2_bss".clone_into(section);
        } else if section == "seg_dmda" && !pragma_sections.contains_key(name) {
            "seg_dmda_bss".clone_into(section);
        }
    }


    // The interior labels on each zero-filled object, in request order.
    let mut interior_of: HashMap<&str, Vec<(usize, u32, String)>> = HashMap::default();
    for req in &interior_reqs {
        interior_of.entry(req.target_global.as_str()).or_default().push((req.word_offset, req.byte_in_word, req.label.clone()));
    }
    for (section, at) in by_section(&bss_sections) {
        let _ = writeln!(out, ".SECTION/DOUBLE32 {section};");
        for (name, sz, is_static) in at.into_iter().map(|i| &bss_entries[i]) {
            let sym = with_abi_suffix(name);
            if !is_static {
                let _ = writeln!(out, ".GLOBAL {sym};");
            }
            emit_align(&mut out, unit.aligned.get(name));
            let words = data_words(*sz);
            let mut zero = vec![InitWord::Num(0); words];
            // A pointer into a zero-filled global needs its interior
            // label defined here: the label-planting loop above only
            // reaches entries that carry initialisers, so `&small[2]`
            // on an uninitialised array emitted a reference nothing
            // declared and the link failed on it.
            let interior: Vec<(usize, u32, String)> = interior_of.get(name.as_str()).cloned().unwrap_or_default();
            for (word_offset, _, _) in &interior {
                if *word_offset >= zero.len() {
                    zero.resize(word_offset + 1, InitWord::Num(0));
                }
            }
            emit_var_bytes(&mut out, &sym, &zero, &interior, &[]);
        }
        out.push_str(".ENDSEG;\n\n");
    }

    // Rodata: string literals.
    //
    // Narrow strings are byte-packed: four bytes per 32-bit word, in
    // little-endian order, matching the byte-addressed memory model
    // the SHARC+ DM sees in `-char-size-8` mode.  A `const char *p`
    // read emits a whole-word load at `p & ~3` followed by a
    // `(p & 3) * 8` shift and `& 0xFF` mask to extract the target
    // byte (see `narrow_deref_*` in lower.rs).  Stride-1 indexing
    // therefore walks byte-by-byte through the packed layout as C99
    // requires, so `(char *)&int` aliases and `char s[] = "abcd"`
    // both work with the same access pattern.  Wide strings (`L"..."`)
    // are already 32-bit per character and remain unpacked.
    //
    if !literals.is_empty() {
        for (section, at) in by_section(&literal_sections) {
            let _ = writeln!(out, ".SECTION/DOUBLE32 {section};");
            // C99 6.4.5: string literals have static storage duration, but no
            // external linkage — they are anonymous and private to the
            // translation unit. Emitting `.GLOBAL .strN.` would expose them
            // and produce "multiply defined symbol" errors at link time when
            // two object files each contain a `.str0.`. Internal references
            // within the same .s file resolve fine without `.GLOBAL`.
            for (name, words) in at.into_iter().map(|i| &literals[i]) {
                emit_var_bytes(&mut out, name, words, &[], &[]);
            }
            out.push_str(".ENDSEG;\n");
        }
    }

    if let Some(t) = place_tallies {
        emit_place_facts(&mut out, unit, t, &machine_refs, &frame_reads);
    }

    // Refuse to emit a module that is missing a function: a stub in its
    // place links and then returns a wrong answer or hangs, with nothing
    // but a line on stderr to say so.
    if !skipped_functions.is_empty() {
        return Err(Error::Compile {
            msg: format!("could not compile: {}", skipped_functions.join(", ")),
        });
    }
    if !failed_globals.is_empty() {
        return Err(Error::Compile {
            msg: format!("could not build the initializer of: {}", failed_globals.join(", ")),
        });
    }

    Ok(AsmModule { text: out })
}

/// The objects of each section, by the section's name in order, each
/// section's in their own order: one pass, where picking each section's
/// out of the whole list took sections times objects (a section of its
/// own for each object).
fn by_section(sections: &[String]) -> std::collections::BTreeMap<&str, Vec<usize>> {
    let mut by: std::collections::BTreeMap<&str, Vec<usize>> = std::collections::BTreeMap::new();
    for (i, s) in sections.iter().enumerate() {
        by.entry(s.as_str()).or_default().push(i);
    }
    by
}

/// Byte span of `mem_l1_block0` in `libsel/link.ldf`
/// (0x002403f0..=0x0026ffff).
const MEM_L1_BLOCK0_BYTES: usize = 0x0027_0000 - 0x0024_03f0;

/// The `stack_reserve` RESERVE at the top of `mem_l1_block0`
/// (`ldf_stack_length` in `libsel/link.ldf`).  Code gets what is left.
const BLOCK0_STACK_RESERVE_BYTES: usize = 98304;

/// Held back from the `block0_sw_code` budget for what this module cannot
/// measure: the harness and archive objects that land in the same output
/// section, and the fill seld inserts at every `INPUT_SECTION_ALIGN(2)`
/// boundary.  Those came to about 4 KB on the link that overflowed; the
/// rest is headroom, and code that does not fit lands in block1, which is
/// L1 as well.
const BLOCK0_CODE_MARGIN: usize = 16 * 1024;

/// Cap on cumulative estimated encoded bytes routed to
/// `seg_l1_block0_swco` during a single `emit_module` run. seld budgets
/// `block0_sw_code` in bytes, so budget in bytes here too: counting IR
/// instructions and assuming an average encoded width understates dense
/// packed-field code badly enough to turn a slower program into a fatal
/// link error.
const BLOCK0_BYTE_BUDGET: usize =
    MEM_L1_BLOCK0_BYTES - BLOCK0_STACK_RESERVE_BYTES - BLOCK0_CODE_MARGIN;

/// Byte span of `mem_l1_block1` in `libsel/link.ldf`
/// (0x002c0000..=0x002ebfff). `block1_sw_code` and `block1_data` share it,
/// so the room left for data depends on how much code was routed there.
const MEM_L1_BLOCK1_BYTES: usize = 0x2_c000;

/// What libsel itself puts in `mem_l1_block1`: the printf engine
/// (libsel/src/stdio format.c, printf.c and vsnprintf.c, pinned to
/// `seg_l1_block1_swco`), 35432 bytes of code as built on 2026-09-28, with
/// room for its alignment.  A module cannot see it, and without it a
/// program whose own code or data fills block 1 overflowed at link.
const LIBSEL_BLOCK1_BYTES: usize = 36 * 1024;

/// Code's share of `mem_l1_block1`, leaving libsel's share,
/// `BLOCK1_DATA_MARGIN` and room for the data that segment also carries.
const BLOCK1_CODE_BYTE_BUDGET: usize =
    MEM_L1_BLOCK1_BYTES - LIBSEL_BLOCK1_BYTES - 2 * BLOCK1_DATA_MARGIN;

/// Held back from the `seg_dmda` budget for what this module cannot
/// measure: archive and runtime objects that also land in `block1_sw_code`,
/// the zero-filled bss this module appends to `seg_dmda`, and the
/// section alignment seld inserts. Without the margin a program with many
/// globals overflows `block1_data`, which is a fatal link error.
const BLOCK1_DATA_MARGIN: usize = 8 * 1024;

/// Cap on cumulative estimated encoded bytes routed to the default
/// `seg_swco` block2 code section. Archive/runtime inputs also land in
/// `block2_sw_code`, so this needs a byte budget below the raw 128 KiB
/// L1 span. Counting IR instructions here is too coarse:
/// relocated branches/loads and hardware-loop bodies force 48-bit ISA
/// encodings and can expand one generated function to well over 110 KiB.
const BLOCK2_BYTE_BUDGET: usize = 96 * 1024;

/// The sections a function body may be put in by `#pragma section`.
/// Block 3 holds code only where a program asks for it, after all its data.
const CODE_SECTIONS: [&str; 5] =
    ["seg_l1_block0_swco", "seg_l1_block1_swco", "seg_swco", "seg_l1_block3_swco", "seg_l2_swco"];

/// A body the placer may move to a further-out section when a block's
/// budget is spent.  A symbol that lands in L2 keeps a thunk in block0, so
/// callers still reach it; `main` is the exception, because startup's
/// `JUMP main.` has to find it directly.
fn is_spillable(name: &str) -> bool {
    name != "main"
}

fn apply_block0_budget_cap(
    initial_section: &'static str,
    name: &str,
    sw_bytes: usize,
    block0_bytes_used: usize,
    budget: usize,
) -> &'static str {
    if initial_section != "seg_l1_block0_swco" || !is_spillable(name) {
        return initial_section;
    }
    if block0_bytes_used.saturating_add(sw_bytes) > budget {
        split_runtime_code_section(name).unwrap_or("seg_l1_block1_swco")
    } else {
        initial_section
    }
}

fn apply_block1_budget_cap(
    initial_section: &'static str,
    name: &str,
    sw_bytes: usize,
    block1_bytes_used: usize,
    budget: usize,
) -> &'static str {
    if initial_section != "seg_l1_block1_swco" || !is_spillable(name) {
        return initial_section;
    }
    if sw_bytes > budget {
        "seg_l2_swco"
    } else if block1_bytes_used.saturating_add(sw_bytes) > budget {
        split_runtime_code_section(name).unwrap_or("seg_swco")
    } else {
        initial_section
    }
}

fn apply_block2_budget_cap(
    initial_section: &'static str,
    name: &str,
    sw_bytes: usize,
    block2_bytes_used: usize,
    budget: usize,
) -> &'static str {
    if initial_section != "seg_swco" || !is_spillable(name) {
        return initial_section;
    }
    if block2_bytes_used.saturating_add(sw_bytes) > budget {
        "seg_l2_swco"
    } else {
        initial_section
    }
}

fn split_runtime_code_section(name: &str) -> Option<&'static str> {
    match name {
        "uabs32" => Some("seg_swco_uabs32"),
        "udivmod32" => Some("seg_swco_udivmod32"),
        "__sel_div32_c" => Some("seg_swco___sel_div32_c"),
        "__sel_mod32_c" => Some("seg_swco___sel_mod32_c"),
        "__sel_udiv32_c" => Some("seg_swco___sel_udiv32_c"),
        "__sel_umod32_c" => Some("seg_swco___sel_umod32_c"),
        "divmod_u64" => Some("seg_swco_divmod_u64"),
        _ => None,
    }
}

/// The instructions of one compiled function, with its labels.
fn emit_body(out: &mut String, cf: &CompiledFunction) -> Result<()> {
    for (body_idx, mi) in cf.instrs.iter().enumerate() {
        if let Some(lbls) = cf.label_insertions.get(&body_idx) {
            for lbl in lbls {
                let _ = writeln!(out, "{lbl}:");
            }
        }
        let line = emit_instr_line(mi).map_err(|e| Error::NotImplemented(format!("encode: {e}")))?;
        let _ = writeln!(out, "    {line};");
    }
    // Emit any trailing labels whose position sits at
    // `instrs.len()`. Arises when a basic-block label is
    // the last IR op in a function — e.g. `break_label`
    // from `lower_for` on `for(;;){}`. Follow with a NOP
    // so the label resolves to a real address; the branch
    // that targets it is dead in these cases, but leaving
    // the symbol unresolved sent the core to address 0.
    let tail_idx = cf.instrs.len();
    if let Some(lbls) = cf.label_insertions.get(&tail_idx) {
        for lbl in lbls {
            let _ = writeln!(out, "{lbl}:");
        }
        let _ = writeln!(out, "    NOP;");
    }
    Ok(())
}

/// What this unit knows of how often its code runs, for seld to place the
/// auto sections by: a text record per line in a section the link reads
/// and does not load.  `fn SYM WORK STATIC ADDR` gives a function's
/// statements per run and whether its address is taken; `call CALLER
/// CALLEE N` and `use FN SYM N`, the calls and data reads per run;
/// `pass CALLER CALLEE SYM N`, an object whose address a call hands the
/// callee, as often; `frame FN N`, its frame accesses per run.
fn emit_place_facts(
    out: &mut String,
    unit: &TranslationUnit,
    tallies: crate::hotness::Tallies,
    machine_refs: &[(String, Vec<String>)],
    frame_reads: &[(String, f64)],
) {
    let facts = crate::hotness::facts(unit, tallies, machine_refs);
    // SELCC_NO=hot_data: no reads, so every object is equally warm to the
    // link as well.
    let reads = !crate::switches::off("hot_data");
    let mut text = String::new();
    for f in &facts.funcs {
        let sym = with_abi_suffix(&f.name);
        let _ = writeln!(
            text,
            "fn {sym} {} {} {}",
            f.work,
            u8::from(f.is_static),
            u8::from(facts.addr_taken.contains(&f.name))
        );
        for (callee, n) in &f.calls {
            let _ = writeln!(text, "call {sym} {} {n}", with_abi_suffix(callee));
        }
        for (data, n) in f.uses.iter().filter(|_| reads) {
            let _ = writeln!(text, "use {sym} {} {n}", with_abi_suffix(data));
        }
        for (callee, data, n) in f.passes.iter().filter(|_| reads) {
            let _ = writeln!(text, "pass {sym} {} {} {n}", with_abi_suffix(callee), with_abi_suffix(data));
        }
        if let Some((_, n)) = frame_reads.iter().find(|(name, _)| *name == f.name).filter(|(_, n)| *n > 0.0) {
            let _ = writeln!(text, "frame {sym} {n}");
        }
    }
    let mut bytes = text.into_bytes();
    bytes.push(0);
    let words: Vec<InitWord> = pack_bytes_le(&bytes).into_iter().map(InitWord::Num).collect();
    let _ = writeln!(out, ".SECTION/DOUBLE32 {PLACE_FACTS};");
    emit_var_bytes(out, ".sel_place_text.", &words, &[], &[]);
    out.push_str(".ENDSEG;\n");
}

/// The section `emit_place_facts` writes; seld's name for it too.
const PLACE_FACTS: &str = ".sel_place";

/// Section-name prefixes of what seld places: each object or function in a
/// section of its own, named for its symbol.
const AUTO_CODE: &str = "seg_auto_swco.";
const AUTO_DATA: &str = "seg_auto_data.";
const AUTO_ZERO: &str = "seg_auto_zero.";

fn l2_body_symbol(name: &str) -> String {
    format!(".L_sel_l2_{name}")
}

fn emit_l2_entry_thunk(
    out: &mut String,
    current_code_section: &mut Option<&'static str>,
    public_sym: &str,
    body_sym: &str,
) {
    if *current_code_section != Some("seg_l1_block0_swco") {
        let _ = writeln!(out, ".SECTION/SW seg_l1_block0_swco;");
        *current_code_section = Some("seg_l1_block0_swco");
    }
    let _ = writeln!(out, "{public_sym}:");
    let _ = writeln!(out, "    I12 = {body_sym};");
    // SHARC+ DAG2 needs separation between writing I12 and using it as
    // the address-generator source of an indirect branch. Without this,
    // the thunk can jump through the stale I12 left by an earlier return.
    let _ = writeln!(out, "    NOP;");
    let _ = writeln!(out, "    NOP;");
    let _ = writeln!(out, "    JUMP (M13,I12);");
}

fn estimated_sw_bytes(
    instrs: &[MachInstr],
    label_insertions: &HashMap<usize, Vec<String>>,
) -> usize {
    let mut bytes = 0usize;
    let mut no_compress_label: Option<String> = None;
    let mut end_label_seen = false;

    for (idx, mi) in instrs.iter().enumerate() {
        if let Some(labels) = label_insertions.get(&idx) {
            if let Some(target) = no_compress_label.as_deref() {
                if labels.iter().any(|label| label == target) {
                    end_label_seen = true;
                }
            }
        }

        let force_isa = no_compress_label.is_some() || mi.reloc.is_some();
        // RFRAME has its 16-bit parcel only (selinstr's `Rframe`).
        let len = if matches!(mi.instr, Instruction::Rframe) {
            2
        } else if force_isa {
            6
        } else {
            let isa_bytes = selinstr::encode::encode(&mi.instr).expect("instruction encoding failed");
            selinstr::visa_encode::visa_encode(&mi.instr, &isa_bytes).len()
        };
        bytes = bytes.saturating_add(len);

        if end_label_seen {
            no_compress_label = None;
            end_label_seen = false;
        }

        if let Instruction::DoLoop { .. } | Instruction::DoUntil { .. } = mi.instr {
            let end = match mi.asm_target() {
                Some(t) => Some(t.to_string()),
                None => mi.reloc.as_ref().map(|r| r.symbol.clone()),
            };
            if let Some(end) = end {
                no_compress_label = Some(end);
                end_label_seen = false;
            }
        }
    }

    bytes
}

/// Pack a byte sequence into 32-bit words in little-endian order.
/// Trailing bytes that do not fill a word are zero-padded in the high
/// bytes of the final word.  Used for rodata string literals and for
/// char-array initialisers so that byte-granularity reads via
/// `(char *)&word + (addr & 3) * 8` pick up the correct byte.
pub fn pack_bytes_le(bytes: &[u8]) -> Vec<u32> {
    let mut words = Vec::with_capacity(bytes.len().div_ceil(4));
    for chunk in bytes.chunks(4) {
        let mut w: u32 = 0;
        for (i, b) in chunk.iter().enumerate() {
            w |= (*b as u32) << (i * 8);
        }
        words.push(w);
    }
    if words.is_empty() {
        words.push(0);
    }
    words
}

/// Append the C-ABI trailing-dot suffix unless the caller already
/// provided it. The cross-link ABI uses `<name>.` for every
/// function and data symbol; obj.rs used to add it; we preserve that
/// here so the asm text round-trips to the same binary shape.
fn with_abi_suffix(name: &str) -> String {
    if name.ends_with('.') {
        name.to_string()
    } else {
        format!("{name}.")
    }
}

/// One word of a global initialiser: either a literal value laid down
/// in place, or a reference to another symbol that the linker patches
/// with the symbol's runtime address (R_SHARC_ADDR32). The latter is
/// what makes file-scope arrays of function pointers and pointer-typed
/// globals initialised by an address work.
#[derive(Clone, Debug)]
enum InitWord {
    Num(u32),
    Sym(String),
    /// The address so many bytes before a symbol's, as `arr - 1` is: an
    /// interior label cannot say a place outside its object, and
    /// `.VAR p = arr - 4;` is taken by both assemblers.
    SymMinus(String, u32),
}

/// Strip Array layers off `ty` until reaching the leaf scalar type, or
/// return None for non-arrays, unsized arrays, or arrays of aggregates.
/// Used to detect multi-dimensional narrow-element arrays that need
/// byte-packed flattening (`int16_t m[2][3]` -> leaf `int16_t`).
fn array_leaf_type<'a>(
    ty: &'a crate::types::Type,
    tctx: &'a dyn crate::types::TypeCtx,
) -> Option<&'a crate::types::Type> {
    use crate::types::Type;

    let mut current = strip_type(ty, tctx);
    let mut saw_array = false;
    loop {
        match current {
            Type::Array(elem, Some(_)) => {
                saw_array = true;
                current = strip_type(elem, tctx);
            }
            Type::Array(_, None) | Type::Struct { .. } | Type::Union { .. } => return None,
            _ => return saw_array.then_some(current),
        }
    }
}

/// Flatten an arbitrarily nested array initializer into a sequence of
/// leaf-element half values (16 bits each for short arrays, 8 bits
/// each for char arrays).  `byte_offset` is the starting byte offset
/// within the outermost array, and `bytes_per_leaf` is the leaf scalar
/// size.  Each leaf init expression contributes one entry; gaps caused
/// by short positional lists or array designators are reflected by
/// jumping the byte cursor.  Designated initializers (`[i] = v`) reset
/// the cursor to `i * bytes_per_leaf`.
///
/// The output is a list of `(byte_offset, value)` pairs that callers
/// can pack into 32-bit words via shift-and-merge.  Returning byte
/// offsets — instead of word indices — is what makes a multi-dim
/// short array (`int16_t m[2][3]`) span row boundaries within a single
/// word: row 0's third short and row 1's first short share word 1.
fn flatten_narrow_array_init(
    init: &Expr,
    ty: &crate::types::Type,
    bytes_per_leaf: u32,
    byte_offset: u32,
    out: &mut Vec<(u32, u32)>,
    tctx: &dyn crate::types::TypeCtx,
) -> Result<()> {
    let stripped = strip_type(ty, tctx);
    match stripped {
        crate::types::Type::Array(elem, Some(_)) => {
            let elem_bytes = crate::types::size_bytes_ctx(elem, tctx);
            // A string literal at an array position initializes that
            // array's characters, by the same rule applied in
            // `flatten_const_aggregate_bytes`.  Without it a designated
            // `char grid[2][4] = { [1] = "hi" }` reached the leaf below,
            // which asks for a numeric constant.
            if elem_bytes == 1 {
                if let Some(text) = braced_string_literal_text(init) {
                    let declared = crate::types::size_bytes_ctx(stripped, tctx) as usize;
                    let mut bytes: Vec<u8> = crate::lex::literal_bytes(text);
                    bytes.push(0);
                    bytes.truncate(declared);
                    bytes.resize(declared, 0);
                    for (i, byte) in bytes.iter().enumerate() {
                        out.push((byte_offset + i as u32, u32::from(*byte)));
                    }
                    return Ok(());
                }
            }
            // Walk the init list.  Positional items advance the cursor
            // by one element; designators jump it.
            let single;
            let items: &[Expr] = match init {
                Expr::InitList(items) => items.as_slice(),
                // A designator of an element, `[0] = 253` from `[2][0] =
                // 253`, names its element as one in braces does.
                Expr::ArrayDesignator { .. } => {
                    single = [init.clone()];
                    single.as_slice()
                }
                // A non-init-list initializer at an array position is
                // either a string literal (handled elsewhere) or a
                // single-value implicit initializer; treat as a single
                // positional value placed at the start.
                _ => {
                    return flatten_narrow_array_init(
                        init,
                        elem,
                        bytes_per_leaf,
                        byte_offset,
                        out,
                        tctx,
                    );
                }
            };
            let mut cursor: u32 = 0;
            for item in items {
                let (idx, inner) = match item {
                    Expr::ArrayDesignator { index, value } => {
                        let i = eval_const_expr(index, tctx)? as u32;
                        (i, value.as_ref())
                    }
                    other => (cursor, other),
                };
                let inner_off = byte_offset + idx * elem_bytes;
                flatten_narrow_array_init(inner, elem, bytes_per_leaf, inner_off, out, tctx)?;
                cursor = idx + 1;
            }
            Ok(())
        }
        _ => {
            // Leaf scalar.  Emit a single (byte_offset, value) entry.
            // Use the 64-bit constant evaluator so a wide literal like
            // `(int16_t)0x12345678` retains its bits before the mask
            // truncates to the leaf width.  Symbol-typed initializers
            // (`&array`, function names) are not legal here because a
            // narrow array element cannot hold a relocatable address.
            // C99 6.7.8 permits brace-elided scalar initializers wrapped
            // in extra braces (e.g. `signed char arr[3] = { 0, {1}, 2 };`),
            // which the parser delivers here as a single-element
            // `InitList`.  Peel that one wrapper before const-evaluating;
            // multi-element or empty `InitList` at a scalar slot remains
            // a hard error.
            let scalar = match init {
                Expr::InitList(items) if items.len() == 1 => &items[0],
                Expr::InitList(_) => {
                    return Err(Error::Compile {
                        msg: format!(
                            "narrow array element requires a numeric constant initializer; \
                             got {init:?}"
                        ),
                    });
                }
                other => other,
            };
            let n = float_init_as_integer(scalar, ty, tctx).or_else(|| eval_i64(scalar, Some(tctx))).ok_or_else(|| Error::Compile {
                msg: format!(
                    "narrow array element requires a numeric constant initializer; \
                     got {init:?}"
                ),
            })? as u32;
            let mask = if bytes_per_leaf == 1 {
                0xFFu32
            } else {
                0xFFFFu32
            };
            out.push((byte_offset, n & mask));
            Ok(())
        }
    }
}

/// Pack a list of `(byte_offset, value)` entries into 32-bit
/// little-endian words sized to cover `total_bytes` (rounded up).
/// Multiple values landing in the same word are merged by left-shift
/// and OR; `bytes_per_leaf` controls the per-entry width (1 for char,
/// 2 for short).  Used by `build_init_words` to emit byte-packed
/// global storage for multi-dimensional narrow-element arrays so the
/// storage is one contiguous run of bytes.
fn pack_narrow_entries(
    entries: &[(u32, u32)],
    bytes_per_leaf: u32,
    total_bytes: u32,
) -> Vec<InitWord> {
    let words = total_bytes.div_ceil(4).max(1) as usize;
    let mut buf = vec![0u32; words];
    for &(byte_off, val) in entries {
        let wi = (byte_off / 4) as usize;
        if wi >= buf.len() {
            continue;
        }
        let lane_bits = (byte_off % 4) * 8;
        let mask = if bytes_per_leaf == 1 {
            0xFFu32
        } else {
            0xFFFFu32
        };
        buf[wi] = (buf[wi] & !(mask << lane_bits)) | ((val & mask) << lane_bits);
    }
    buf.into_iter().map(InitWord::Num).collect()
}

/// `.ALIGN` to the words of `aligned` bytes (`__attribute__((aligned(N)))`),
/// past the word every object starts on.
fn emit_align(out: &mut String, aligned: Option<&u32>) {
    if let Some(&bytes) = aligned.filter(|&&b| b > 4) {
        let _ = writeln!(out, ".ALIGN {};", bytes.div_ceil(4));
    }
}

/// Emit a `.VAR name = v0, v1, ...;` initializer line. Using `.VAR`
/// keeps each logical word at 4 bytes regardless of char-size, which
/// matches what the previous byte-level emitter produced.
///
/// `interior` lists synthetic labels to drop on words at given indices,
/// produced for `&array[N]` / `&obj.field` file-scope initialisers so
/// the linker can resolve those addresses by symbol rather than by an
/// (unsupported) `sym + offset` relocation.
fn emit_var_bytes(
    out: &mut String,
    sym: &str,
    values: &[InitWord],
    interior: &[(usize, u32, String)],
    subword_syms: &[(u32, String)],
) {
    if values.is_empty() {
        let _ = writeln!(out, ".VAR {sym};");
        return;
    }
    // Each word slot can carry at most one `.VAR` name (every `.VAR`
    // directive advances the data cursor by 4 bytes). When more than
    // one symbol must point at the same byte offset — the primary name
    // and one or more synthetic interior labels — use `.SET` to make
    // the extras alias the slot symbol that actually lays the bytes.
    // Sub-word interior labels (`byte_in_word > 0`) cannot own a slot
    // either; they alias the containing word's slot owner via
    // `.SET label = owner + byte_in_word;` so the symbol-table value
    // lands on the requested byte boundary instead of the word
    // boundary.
    // A label is named once however many initialisers take its address
    // (`p = f.unbuf` and `.buf = f.unbuf` each asked for one, and the
    // second became `.SET l = l`, a name defined twice).
    let mut seen: HashSet<&str> = HashSet::default();
    // Each word's labels, in their order: picking them out of the whole
    // list for each word took words times labels.
    let mut at_word: HashMap<usize, Vec<(u32, &String)>> = HashMap::default();
    for (i, b, l) in interior.iter().filter(|(_, _, l)| seen.insert(l.as_str())) {
        at_word.entry(*i).or_default().push((*b, l));
    }
    let render_word = |out: &mut String, idx: usize, val: &InitWord| {
        // Word-aligned interior labels (byte_in_word == 0) own or alias
        // the slot for word `idx`; sub-word interior labels in this
        // word are aliased to whichever symbol ends up owning the slot.
        let here = at_word.get(&idx).map(Vec::as_slice).unwrap_or(&[]);
        let word_aligned: Vec<&String> = here.iter().filter(|(b, _)| *b == 0).map(|(_, l)| *l).collect();
        let sub_word: Vec<(u32, &String)> = here.iter().filter(|(b, _)| *b != 0).copied().collect();
        let v = match val {
            InitWord::Num(n) => format!("0x{n:08X}"),
            // A local label, a jump table's word, has no C name to dress.
            InitWord::Sym(name) if name.starts_with(".L") => name.clone(),
            InitWord::Sym(name) => with_abi_suffix(name),
            InitWord::SymMinus(name, bytes) => format!("{} - {bytes}", with_abi_suffix(name)),
        };
        // Determine the slot owner so we can alias the sub-word labels
        // against it. For word 0 the owner is the entry's primary
        // symbol; for later words it's the first word-aligned interior
        // label if any (the slot has no other primary name), or a bare
        // `.VAR = ...;` slot with no owning symbol.
        let owner: Option<String>;
        if idx == 0 {
            owner = Some(sym.to_string());
            // Alias every word-aligned interior label to the primary.
            for label in &word_aligned {
                let _ = writeln!(out, ".SET {} = {};", with_abi_suffix(label), sym);
            }
            let _ = writeln!(out, ".VAR {sym} = {v};");
        } else if let Some(first) = word_aligned.first() {
            // Slot owner is the first word-aligned interior label; the
            // rest alias it.
            let owner_sym = with_abi_suffix(first);
            let _ = writeln!(out, ".VAR {owner_sym} = {v};");
            for label in &word_aligned[1..] {
                let _ = writeln!(out, ".SET {} = {};", with_abi_suffix(label), owner_sym);
            }
            owner = Some(owner_sym);
        } else if !sub_word.is_empty() {
            // No word-aligned interior label, but at least one sub-word
            // label needs an owner to alias against. Synthesize an
            // anonymous slot owner so the linker has a symbol-table
            // entry whose value is the byte address of this word.
            // The name has to carry the entry it belongs to: `idx` is
            // the word's index *within this entry*, so two globals that
            // both need an owner for the same word number claimed the
            // same symbol.  The second definition then took the name,
            // every `.addrof_..._b<n>` alias of the first resolved into
            // the second's storage, and a store through such a pointer
            // silently landed in the wrong object.
            let synthetic = format!(".__subword_owner_{}_{idx}", sym.trim_end_matches('.'));
            let owner_sym = with_abi_suffix(&synthetic);
            let _ = writeln!(out, ".VAR {owner_sym} = {v};");
            owner = Some(owner_sym);
        } else {
            let _ = writeln!(out, ".VAR = {v};");
            owner = None;
        }
        // Emit `.SET` aliases for every sub-word interior label in this
        // word. Each one resolves to `owner + byte_in_word`; selas's
        // `parse_sym_plus_offset` accepts the addend form and adds the
        // numeric offset to the owner's symbol-table value at link
        // time.
        if let Some(owner_sym) = owner.as_deref() {
            for (b, label) in &sub_word {
                let _ = writeln!(
                    out,
                    ".SET {} = {} + {};",
                    with_abi_suffix(label),
                    owner_sym,
                    b
                );
            }
        }
    };
    for (i, v) in values.iter().enumerate() {
        render_word(out, i, v);
    }
    // An address that belongs at a byte no word starts on: the words
    // above left it zero, and the linker writes it through a relocation
    // at that byte.
    for (byte_off, target) in subword_syms {
        let _ = writeln!(
            out,
            ".ADDR32 {sym} + {byte_off}, {};",
            with_abi_suffix(target)
        );
    }
}

/// Addresses that belong at a byte no data word starts on, as (byte
/// offset within the entry, target symbol).
type SubwordSyms = Vec<(u32, String)>;

/// A synthesized entry's words together with its own sub-word address
/// placements, which belong to it and not to the entry around it.
type NestedEntry = (Vec<InitWord>, SubwordSyms);

struct DataEntry {
    name: String,
    values: Vec<InitWord>,
    /// Synthetic labels that must point at interior offsets of this
    /// entry. Produced by `&array[N]` / `&obj.field` initialisers in
    /// other globals: each request adds an extra symbol at the named
    /// `(word_index, byte_in_word)` pair so the link-time
    /// `R_SHARC_ADDR32` against that symbol resolves to the right byte
    /// offset. selas does not support `sym + offset` relocations on
    /// `.VAR` initialisers, so word-aligned interior labels become
    /// `.VAR` slot owners and sub-word interior labels become
    /// `.SET label = <slot_owner> + <byte_in_word>;` aliases.
    interior: Vec<(usize, u32, String)>,
    /// Addresses that belong at a byte this entry's words do not start
    /// on, as (byte offset within the entry, target symbol).  A
    /// `#pragma pack(1)` struct puts a pointer that follows a `char` at
    /// byte 1, straddling two words, so no `.VAR` can carry the
    /// relocation; each pair becomes a `.ADDR32 <entry> + <n>, <target>;`
    /// and the four bytes stay zero in the words themselves.
    subword_syms: SubwordSyms,
    /// True for `static`-storage-class file-scope objects (C99
    /// 6.2.2p3 internal linkage). Such symbols are emitted without
    /// `.GLOBAL` so they stay private to the translation unit.
    is_static: bool,
}

fn data_words(size_bytes: u32) -> usize {
    size_bytes.div_ceil(4).max(1) as usize
}

/// Room left in `mem_l1_block1` for `seg_dmda` once `block1_sw_code` has
/// taken its share.
fn block1_data_budget(block1_code_bytes: usize) -> usize {
    MEM_L1_BLOCK1_BYTES
        .saturating_sub(LIBSEL_BLOCK1_BYTES)
        .saturating_sub(block1_code_bytes)
        .saturating_sub(BLOCK1_DATA_MARGIN)
}

/// Assign each object `seg_dmda` or `seg_l2`: L1 goes first to the
/// objects with the most estimated reads per byte (`heat[i]` for the
/// `words[i]` words of object `i`), ties in the order given, and what does
/// not fit in `budget` bytes goes to L2.
fn assign_data_sections(words: &[usize], heat: &[f64], budget: usize) -> Vec<&'static str> {
    let density = |i: usize| heat[i] / words[i].max(1) as f64;
    let mut order: Vec<usize> = (0..words.len()).collect();
    order.sort_by(|&a, &b| density(b).total_cmp(&density(a)));
    let mut sections = vec!["seg_l2"; words.len()];
    let mut used = 0usize;
    for i in order {
        let bytes = words[i].saturating_mul(4);
        if used.saturating_add(bytes) <= budget {
            used = used.saturating_add(bytes);
            sections[i] = "seg_dmda";
        }
    }
    sections
}

/// Walk a global initializer expression, recording every function-name
/// reference (bare identifier or `&fn` address-of) that names a
/// known TU-defined function. Used to seed DCE so a `static` function
/// reached only via a file-scope address-taken initialiser is not
/// dropped before the data-section relocation against it is emitted.
fn collect_init_symbol_refs(
    expr: &Expr,
    fn_names: &HashSet<String>,
    reachable: &mut HashSet<String>,
    worklist: &mut Vec<String>,
) {
    match expr {
        Expr::Ident(name) if fn_names.contains(name) && reachable.insert(name.clone()) => {
            worklist.push(name.clone());
        }
        // `*f` and `&*f` designate `f` as much as `f` does.
        Expr::AddrOf(inner) | Expr::Deref(inner) => {
            collect_init_symbol_refs(inner, fn_names, reachable, worklist);
        }
        Expr::Cast(_, inner) => {
            collect_init_symbol_refs(inner, fn_names, reachable, worklist);
        }
        Expr::InitList(items) => {
            for item in items {
                collect_init_symbol_refs(item, fn_names, reachable, worklist);
            }
        }
        Expr::ArrayDesignator { value, .. } | Expr::DesignatedInit { value, .. } => {
            collect_init_symbol_refs(value, fn_names, reachable, worklist);
        }
        _ => {}
    }
}

/// Resolve a struct/union type through the tag table to its field list.
/// Strips Const/Volatile/Typedef wrappers. Returns None if the type is
/// not an aggregate or its tag is undeclared.
fn resolve_struct_fields<'a>(
    ty: &'a crate::types::Type,
    tctx: &'a dyn crate::types::TypeCtx,
) -> Option<&'a [(String, crate::types::Type)]> {
    use crate::types::Type;
    match ty {
        Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => resolve_struct_fields(inner, tctx),
        Type::Typedef(name) => tctx
            .resolve_typedef(name)
            .and_then(|t| resolve_struct_fields(t, tctx)),
        Type::Struct { name, fields, .. } | Type::Union { name, fields, .. } => {
            if !fields.is_empty() {
                Some(fields.as_slice())
            } else if let Some(n) = name {
                tctx.resolve_tag(n)
            } else {
                None
            }
        }
        _ => None,
    }
}

/// The flexible array member `init` gives a value, when the members
/// before it are scalars, so that items count members one to one.
fn initialized_flexible_member(init: &Expr, ty: &crate::types::Type, tctx: &dyn crate::types::TypeCtx) -> Option<String> {
    use crate::types::Type;
    let Expr::InitList(items) = init else { return None };
    if !matches!(strip_type(ty, tctx), Type::Struct { .. }) {
        return None;
    }
    let fields = resolve_struct_fields(ty, tctx)?;
    let (last, rest) = fields.split_last()?;
    if !matches!(strip_type(&last.1, tctx), Type::Array(_, None)) {
        return None;
    }
    if rest.iter().any(|(_, t)| {
        matches!(strip_type(t, tctx), Type::Struct { .. } | Type::Union { .. } | Type::Array(..) | Type::Complex(_))
    }) {
        return None;
    }
    let mut cursor = 0;
    for item in items {
        let at = match item {
            Expr::DesignatedInit { field, .. } => fields.iter().position(|(n, _)| n == field)?,
            Expr::ArrayDesignator { .. } => return None,
            _ => cursor,
        };
        if at == rest.len() {
            return Some(last.0.clone());
        }
        cursor = at + 1;
    }
    None
}

/// Strip type wrappers (typedef/const/volatile) to a canonical form.
/// The 32-bit words of each const, non-volatile object of whole-word
/// arithmetic elements whose initializer is constant data, which no
/// program may write (C99 6.7.3p5).
fn readonly_words<'a>(
    objects: impl Iterator<Item = (&'a String, &'a crate::types::Type, &'a Option<Expr>)>,
    unit: &TranslationUnit,
    global_types: &HashMap<String, crate::types::Type>,
    tctx: &dyn crate::types::TypeCtx,
    functions: &HashSet<String>,
) -> HashMap<String, Vec<u32>> {
    use crate::types::Type;
    fn whole_word_const(ty: &Type, tctx: &dyn crate::types::TypeCtx) -> bool {
        let mut t = ty;
        let mut is_const = false;
        loop {
            t = match t {
                Type::Const(inner) => {
                    is_const = true;
                    inner
                }
                Type::Volatile(_) => return false,
                Type::Array(elem, Some(_)) => elem,
                Type::Typedef(name) => match tctx.resolve_typedef(name) {
                    Some(r) => r,
                    None => return false,
                },
                _ => break,
            };
        }
        is_const && matches!(t, Type::Int | Type::Long | Type::Float | Type::Enum { .. })
            || is_const && matches!(t, Type::Unsigned(inner) if matches!(**inner, Type::Int | Type::Long))
    }
    let mut out = HashMap::default();
    for (name, ty, init) in objects {
        let Some(init) = init else { continue };
        if !whole_word_const(ty, tctx) {
            continue;
        }
        let size = crate::types::size_bytes_ctx(ty, tctx);
        let init = subst_init_consts(init, &unit.enum_constants, global_types, tctx);
        let (mut extra_data, mut interior_reqs, mut counter) = (Vec::new(), Vec::new(), 0);
        let mut ictx = InitCtx {
            extra_data: &mut extra_data,
            subword_syms: Vec::new(),
            complit_counter: &mut counter,
            global_types,
            interior_reqs: &mut interior_reqs,
            functions,
            plain_array_elem: false,
        };
        let Ok(values) = build_init_words(&init, size, tctx, Some(ty), &mut ictx) else { continue };
        let words: Option<Vec<u32>> =
            values.iter().map(|w| if let InitWord::Num(n) = w { Some(*n) } else { None }).collect();
        if let Some(words) = words.filter(|w| w.len() * 4 == size as usize) {
            out.insert(name.clone(), words);
        }
    }
    out
}

fn strip_type<'a>(
    ty: &'a crate::types::Type,
    tctx: &'a dyn crate::types::TypeCtx,
) -> &'a crate::types::Type {
    use crate::types::Type;
    match ty {
        Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => strip_type(inner, tctx),
        Type::Typedef(name) => match tctx.resolve_typedef(name) {
            Some(t) => strip_type(t, tctx),
            None => ty,
        },
        _ => ty,
    }
}

fn aggregate_pack(ty: &crate::types::Type, tctx: &dyn crate::types::TypeCtx) -> u8 {
    use crate::types::Type;
    match ty.unqualified() {
        Type::Struct { name, packed, .. } | Type::Union { name, packed, .. } => {
            if *packed != 0 {
                *packed
            } else {
                name.as_deref()
                    .map(|n| tctx.resolve_tag_pack(n))
                    .unwrap_or(0)
            }
        }
        Type::Typedef(name) => tctx
            .resolve_typedef(name)
            .map(|target| aggregate_pack(target, tctx))
            .unwrap_or(0),
        Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => aggregate_pack(inner, tctx),
        _ => 0,
    }
}

/// Evaluate a struct sub-word field's initializer as a constant integer
/// that fits in `fsize` bytes.  Used by `build_init_words` to fold packed
/// sub-word fields into one `InitWord::Num` per containing word.
///
/// String literals, `&sym` / `&sym[i]` / `&sym.f` lvalue addresses, and
/// nested aggregate initializers (`Expr::InitList`) for fields wider
/// than a word, fields with non-int leaves, or fields whose leaves
/// include addresses or strings cannot be folded into a sub-word slot —
/// they would need a relocation or a multi-word value that doesn't fit.
/// The error paths here keep the packed-field fix narrowly scoped.
///
/// Nested aggregate sub-word fields whose total size is `<= 4` bytes and
/// whose leaves are 1- or 2-byte constant ints (no nested-nested
/// aggregates, no bitfields, no string literals, no `&sym`) are folded
/// by walking the aggregate layout and OR-ing each leaf into the
/// returned word at its containing-word-relative byte offset.
fn eval_subword_const_int(
    field: &str,
    value: &Expr,
    fsize: u32,
    fty: Option<&crate::types::Type>,
    tctx: &dyn crate::types::TypeCtx,
) -> Result<u32> {
    match value {
        Expr::InitList(_) => {
            if fsize > 4 {
                return Err(Error::Compile {
                    msg: format!(
                        "field {field}: nested aggregate initializer at sub-word offset \
                         exceeds 4 bytes; sub-word struct fields in global initializers \
                         must fit in one word"
                    ),
                });
            }
            let ty = fty.ok_or_else(|| Error::Compile {
                msg: format!(
                    "field {field}: nested aggregate initializer at sub-word offset \
                     without field type info"
                ),
            })?;
            let mut acc: u32 = 0;
            flatten_subword_aggregate_const_int(field, value, ty, 0, &mut acc, tctx)?;
            Ok(acc)
        }
        Expr::StringLit(_) => Err(Error::Compile {
            msg: format!(
                "field {field}: string literal at sub-word offset; \
                 sub-word struct fields in global initializers must be constant integers"
            ),
        }),
        Expr::Ident(_) | Expr::AddrOf(_) => Err(Error::Compile {
            msg: format!(
                "field {field}: address-of-symbol at sub-word offset; \
                 sub-word struct fields in global initializers must be constant integers"
            ),
        }),
        _ => match fty.and_then(|t| float_init_as_integer(value, t, tctx)) {
            Some(n) => Ok(n as i32),
            None => eval_const_expr(value, tctx),
        }
        .map(|n| n as u32)
        .map_err(|_| Error::Compile {
                msg: format!(
                    "field {field}: non-constant-int initializer at sub-word offset; \
                 sub-word struct fields in global initializers must be constant integers"
                ),
            }),
    }
}

/// Walk a nested aggregate initializer (struct / union / array of small
/// constant-int leaves) at sub-word offset `byte_off` within the
/// containing 32-bit word and OR each leaf's value into `acc` at the
/// leaf's byte position.  Auditable scope:
/// - Inner aggregate must fit in <= 4 bytes total (the caller checks the
///   top-level size; recursive calls walk inside that budget).
/// - Leaves must be 1- or 2-byte constant ints (`int8_t`, `uint8_t`,
///   `int16_t`, `uint16_t`).  Bitfields, nested-nested aggregates,
///   string literals, and `&sym` keep a hard error so the fix stays
///   narrow and the precedent constant-int sub-word fix's audit shape
///   is preserved.
fn flatten_subword_aggregate_const_int(
    field: &str,
    init: &Expr,
    ty: &crate::types::Type,
    byte_off: u32,
    acc: &mut u32,
    tctx: &dyn crate::types::TypeCtx,
) -> Result<()> {
    use crate::types::Type;
    let stripped = strip_type(ty, tctx);
    match stripped {
        Type::Struct { .. } | Type::Union { .. } => {
            let fields = resolve_struct_fields(stripped, tctx).ok_or_else(|| Error::Compile {
                msg: format!(
                    "field {field}: nested aggregate initializer at sub-word offset \
                     references unresolved tag"
                ),
            })?;
            let is_union = matches!(stripped, Type::Union { .. });
            let items: &[Expr] = match init {
                Expr::InitList(items) => items.as_slice(),
                _ => {
                    return Err(Error::Compile {
                        msg: format!(
                            "field {field}: expected aggregate initializer for \
                             nested struct/union at sub-word offset"
                        ),
                    });
                }
            };
            let mut cursor: usize = 0;
            for item in items {
                let (fidx, inner) = match item {
                    Expr::DesignatedInit {
                        field: dfname,
                        value,
                    } => {
                        let i = fields
                            .iter()
                            .position(|(n, _)| n == dfname)
                            .ok_or_else(|| Error::Compile {
                                msg: format!(
                                    "field {field}: designated initializer .{dfname} \
                                     does not match any field of the nested aggregate"
                                ),
                            })?;
                        (i, value.as_ref())
                    }
                    other => (cursor, other),
                };
                if fidx >= fields.len() {
                    return Err(Error::Compile {
                        msg: format!(
                            "field {field}: too many positional initializers for \
                             nested aggregate at sub-word offset (C99 6.7.8p2)"
                        ),
                    });
                }
                let (sub_name, sub_ty) = &fields[fidx];
                if matches!(sub_ty, Type::Bitfield(_, _)) {
                    return Err(Error::Compile {
                        msg: format!(
                            "field {field}: nested aggregate at sub-word offset contains \
                             a bitfield ({sub_name}); not supported in this configuration"
                        ),
                    });
                }
                let sub_off = if is_union {
                    byte_off
                } else {
                    let pack = aggregate_pack(stripped, tctx);
                    let (off, _, _) =
                        crate::types::struct_field_layout_ctx(fields, sub_name, pack, tctx)
                            .ok_or_else(|| Error::Compile {
                                msg: format!(
                                    "field {field}: internal: sub-field {sub_name} \
                                     not found in nested aggregate"
                                ),
                            })?;
                    byte_off + off
                };
                flatten_subword_aggregate_const_int(field, inner, sub_ty, sub_off, acc, tctx)?;
                cursor = fidx + 1;
                if is_union {
                    break;
                }
            }
            Ok(())
        }
        Type::Array(elem, Some(n)) => {
            let elem_bytes = crate::types::size_bytes_ctx(elem, tctx);
            let items: &[Expr] = match init {
                Expr::InitList(items) => items.as_slice(),
                _ => {
                    return Err(Error::Compile {
                        msg: format!(
                            "field {field}: expected array initializer for nested \
                             array at sub-word offset"
                        ),
                    });
                }
            };
            let mut cursor: u32 = 0;
            for item in items {
                let (idx, inner) = match item {
                    Expr::ArrayDesignator { index, value } => {
                        let i = eval_const_expr(index, tctx)? as u32;
                        (i, value.as_ref())
                    }
                    other => (cursor, other),
                };
                if (idx as usize) >= *n {
                    return Err(Error::Compile {
                        msg: format!(
                            "field {field}: array index {idx} out of bounds in nested \
                             array at sub-word offset"
                        ),
                    });
                }
                let inner_off = byte_off + idx * elem_bytes;
                flatten_subword_aggregate_const_int(field, inner, elem, inner_off, acc, tctx)?;
                cursor = idx + 1;
            }
            Ok(())
        }
        _ => {
            // Leaf scalar.  Must be a 1- or 2-byte constant int.
            let lsize = crate::types::size_bytes_ctx(stripped, tctx);
            if lsize == 0 || lsize > 2 {
                return Err(Error::Compile {
                    msg: format!(
                        "field {field}: nested aggregate at sub-word offset has a leaf \
                         of size {lsize}; only 1- or 2-byte constant-int leaves are \
                         supported in this configuration"
                    ),
                });
            }
            // Peel one extra brace pair around a scalar (C99 6.7.8).
            let scalar = match init {
                Expr::InitList(items) if items.len() == 1 => &items[0],
                Expr::InitList(_) => {
                    return Err(Error::Compile {
                        msg: format!(
                            "field {field}: nested aggregate leaf at sub-word offset \
                             expects a single constant-int initializer"
                        ),
                    });
                }
                other => other,
            };
            match scalar {
                Expr::StringLit(_) => Err(Error::Compile {
                    msg: format!(
                        "field {field}: string literal inside nested aggregate at \
                         sub-word offset; not supported"
                    ),
                }),
                Expr::Ident(_) | Expr::AddrOf(_) => Err(Error::Compile {
                    msg: format!(
                        "field {field}: address-of-symbol inside nested aggregate at \
                         sub-word offset; not supported"
                    ),
                }),
                Expr::InitList(_) => Err(Error::Compile {
                    msg: format!(
                        "field {field}: nested-nested aggregate inside sub-word \
                         aggregate; not supported in this configuration"
                    ),
                }),
                _ => {
                    let n = float_init_as_integer(scalar, ty, tctx).or_else(|| eval_i64(scalar, Some(tctx))).ok_or_else(|| Error::Compile {
                        msg: format!(
                            "field {field}: nested aggregate leaf at sub-word offset is \
                             not a compile-time constant integer"
                        ),
                    })? as u32;
                    let mask: u32 = if lsize == 1 { 0xFF } else { 0xFFFF };
                    if byte_off >= 4 {
                        return Err(Error::Compile {
                            msg: format!(
                                "field {field}: nested aggregate leaf at byte offset \
                                 {byte_off} would overflow the containing word"
                            ),
                        });
                    }
                    *acc |= (n & mask) << (byte_off * 8);
                    Ok(())
                }
            }
        }
    }
}

/// An initializer word index no object of this target can reach.  The
/// parser bounds every array dimension and designator that it can fold,
/// but this is where an offset that escaped those checks would be turned
/// into an allocation: `[-1]` cast to `u32` asked for 2^30 words, 24 GB,
/// and the OOM killer took the session that asked.  Refusing here means a
/// future gap is a diagnostic rather than a dead machine.
const MAX_INIT_WORDS: usize = 1 << 24;

fn merge_init_byte(v: &mut Vec<InitWord>, field: &str, byte_off: u32, byte: u32) -> Result<()> {
    let word_idx = (byte_off / 4) as usize;
    let shift = (byte_off % 4) * 8;
    let mask = 0xFFu32 << shift;
    if word_idx >= MAX_INIT_WORDS {
        return Err(Error::Compile {
            msg: format!("field {field} initializer reaches byte {byte_off}, beyond any object"),
        });
    }
    if word_idx >= v.len() {
        v.resize(word_idx + 1, InitWord::Num(0));
    }
    v[word_idx] = match &v[word_idx] {
        InitWord::Num(prev) => InitWord::Num((prev & !mask) | ((byte & 0xFF) << shift)),
        InitWord::Sym(_) | InitWord::SymMinus(..) => {
            return Err(Error::Compile {
                msg: format!("field {field} initializer collides with a symbolic word initializer"),
            });
        }
    };
    Ok(())
}

fn place_const_int_bytes(
    v: &mut Vec<InitWord>,
    field: &str,
    byte_off: u32,
    nbytes: u32,
    value: u64,
) -> Result<()> {
    for b in 0..nbytes {
        let byte = ((value >> (b * 8)) & 0xFF) as u32;
        merge_init_byte(v, field, byte_off + b, byte)?;
    }
    Ok(())
}

/// Put `value` in the `width` bits from bit `bit` of the object, the
/// rest of the words kept.  Under `#pragma pack(1)` a bit-field may
/// cross a word boundary: its bits past bit 31 of the first word go to
/// the bottom of the next.
fn place_const_bits(v: &mut Vec<InitWord>, field: &str, bit: u32, width: u32, value: u64) -> Result<()> {
    let (word_idx, pos) = ((bit / 32) as usize, bit % 32);
    if word_idx + 2 >= MAX_INIT_WORDS {
        return Err(Error::Compile {
            msg: format!("field {field} initializer reaches bit {bit}, beyond any object"),
        });
    }
    let mask = if width >= 64 { u64::MAX } else { (1u64 << width) - 1 };
    let (field_mask, bits) = (u128::from(mask) << pos, (u128::from(value & mask)) << pos);
    for k in 0..3usize {
        let (m, b) = ((field_mask >> (32 * k)) as u32, (bits >> (32 * k)) as u32);
        if m == 0 {
            continue;
        }
        let idx = word_idx + k;
        if idx >= v.len() {
            v.resize(idx + 1, InitWord::Num(0));
        }
        v[idx] = match &v[idx] {
            InitWord::Num(prev) => InitWord::Num((prev & !m) | (b & m)),
            InitWord::Sym(_) | InitWord::SymMinus(..) => {
                return Err(Error::Compile {
                    msg: format!("field {field} initializer collides with a symbolic word initializer"),
                });
            }
        };
    }
    Ok(())
}

/// Reserve a sub-word field's four bytes and record the address that
/// belongs in them.  `#pragma pack(1)` puts a pointer that follows a
/// `char` at byte 1, so its bytes straddle two words and no `.VAR` can
/// carry the relocation; the words keep zeros there and the linker
/// writes the address at the byte, through `.ADDR32`.
/// Rebase the sub-word address placements a nested `build_init_words`
/// recorded: it numbered them from the start of its own buffer, and its
/// words have just been spliced into the outer one at word `woff`.
fn rebase_subword_syms(ictx: &mut InitCtx<'_>, mark: usize, woff: usize) {
    let base = (woff as u32) * 4;
    for (off, _) in &mut ictx.subword_syms[mark..] {
        *off += base;
    }
}

fn place_subword_sym(
    v: &mut Vec<InitWord>,
    field: &str,
    byte_off: u32,
    value: &Expr,
    fty: &crate::types::Type,
    tctx: &dyn crate::types::TypeCtx,
    ictx: &mut InitCtx<'_>,
) -> Result<()> {
    let fsize = crate::types::size_bytes_ctx(fty, tctx);
    if fsize != 4 {
        // A constant of a wider scalar, a double or a float _Complex,
        // goes down byte by byte, its words as a word boundary has them.
        let words = build_init_words(value, fsize, tctx, Some(fty), ictx)?;
        if !words.iter().all(|w| matches!(w, InitWord::Num(_))) {
            return Err(Error::Compile {
                msg: format!("field {field}: a {fsize}-byte field at a sub-word offset cannot hold an address"),
            });
        }
        for (k, w) in words.iter().enumerate() {
            let InitWord::Num(n) = w else { unreachable!("all checked to be numbers") };
            let at = 4 * k as u32;
            if at < fsize {
                place_const_int_bytes(v, field, byte_off + at, (fsize - at).min(4), u64::from(*n))?;
            }
        }
        return Ok(());
    }
    // Build it as the word it would be on a word boundary -- that arm
    // knows every form a pointer initializer takes, string literals and
    // compound literals included -- and then place that word's meaning
    // at the byte instead of at the slot.
    let word = build_init_words(value, 4, tctx, Some(fty), ictx)?;
    let [only] = word.as_slice() else {
        return Err(Error::Compile {
            msg: format!("field {field}: initializer at a sub-word offset is not a single word"),
        });
    };
    match only {
        InitWord::Sym(name) => {
            let name = name.clone();
            place_const_int_bytes(v, field, byte_off, 4, 0)?;
            ictx.subword_syms.push((byte_off, name));
            Ok(())
        }
        InitWord::SymMinus(..) => Err(Error::NotImplemented(format!(
            "field {field}: an address before its object at a sub-word offset"
        ))),
        InitWord::Num(n) => place_const_int_bytes(v, field, byte_off, 4, u64::from(*n)),
    }
}

fn init_contains_designator(init: &Expr) -> bool {
    match init {
        Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. } => true,
        Expr::InitList(items) => items.iter().any(init_contains_designator),
        Expr::Cast(_, inner) => init_contains_designator(inner),
        _ => false,
    }
}

fn promoted_field_type<'a>(
    fields: &'a [(String, crate::types::Type)],
    field: &str,
    tctx: &'a dyn crate::types::TypeCtx,
) -> Option<&'a crate::types::Type> {
    for (name, ty) in fields {
        if name == field {
            return Some(ty);
        }
        if name.starts_with("__anon") {
            if let Some(inner) = resolve_struct_fields(ty, tctx) {
                if let Some(found) = promoted_field_type(inner, field, tctx) {
                    return Some(found);
                }
            }
        }
    }
    None
}

/// The characters of a wide string literal leaf, through any casts.
fn wide_literal_chars(expr: &Expr) -> Option<&Vec<u32>> {
    match expr {
        Expr::WideStringLit(chars) => Some(chars),
        Expr::Cast(_, inner) => wide_literal_chars(inner),
        _ => None,
    }
}

/// The text of a string literal leaf, through any casts.
fn string_literal_text(expr: &Expr) -> Option<&str> {
    match expr {
        Expr::StringLit(text) => Some(text),
        Expr::Cast(_, inner) => string_literal_text(inner),
        _ => None,
    }
}

/// The text of a string-literal initializer, with one optional layer of
/// braces peeled: C99 6.7.8p14 accepts `char s[4] = { "hi" }` alongside
/// `char s[4] = "hi"`.
fn braced_string_literal_text(expr: &Expr) -> Option<&str> {
    string_literal_text(expr).or_else(|| match expr {
        Expr::InitList(items) if items.len() == 1 => string_literal_text(&items[0]),
        _ => None,
    })
}

/// Whether a leaf initializer denotes an address: the forms
/// `eval_init_word` turns into an `InitWord::Sym`.  Kept in step with
/// it so the designated and positional paths agree on what a constant
/// address is.
fn is_address_constant(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
    ictx: &InitCtx<'_>,
) -> bool {
    match expr {
        Expr::AddrOf(_) | Expr::StringLit(_) | Expr::WideStringLit(_) => true,
        // `arr + 2` and friends are addresses too, and the designated
        // path reaches a leaf only through this predicate: without it
        // `.p = arr + 2` went to the byte packer, which cannot hold a
        // relocation, and the initializer was refused.
        Expr::Binary { .. } => {
            const_address_plus_offset(expr, tctx, ictx.global_types).is_some()
                || const_literal_plus_offset(expr, tctx).is_some()
        }
        Expr::Cast(_, inner) => is_address_constant(inner, tctx, ictx),
        e if decays_to_static_address(e, tctx, ictx.global_types) => true,
        Expr::Ident(name) => {
            ictx.functions.contains(name)
                || matches!(
                    ictx.global_types.get(name).map(|t| strip_type(t, tctx)),
                    Some(crate::types::Type::Array(_, _))
                )
        }
        _ => false,
    }
}

/// Whether `expr` is a member or an element of a static object that is an
/// array, `f.buf` or `(&a[2])->buf`: it converts to the address of its
/// first element (C99 6.3.2.1p3), an address constant (6.6p9).
fn decays_to_static_address(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
    globals: &HashMap<String, crate::types::Type>,
) -> bool {
    matches!(expr, Expr::Member(..) | Expr::Arrow(..) | Expr::Index(..))
        && static_expr_type(expr, tctx, globals).is_some_and(|t| matches!(strip_type(&t, tctx), crate::types::Type::Array(..)))
        && resolve_static_lvalue(expr, tctx, globals).is_some()
}

fn flatten_const_aggregate_bytes(
    v: &mut Vec<InitWord>,
    field: &str,
    init: &Expr,
    ty: &crate::types::Type,
    byte_off: u32,
    tctx: &dyn crate::types::TypeCtx,
    ictx: &mut InitCtx<'_>,
) -> Result<()> {
    use crate::types::Type;
    let stripped = strip_type(ty, tctx);
    match stripped {
        Type::Struct { .. } | Type::Union { .. } => {
            let fields = resolve_struct_fields(stripped, tctx).ok_or_else(|| Error::Compile {
                msg: format!("field {field}: nested aggregate references unresolved tag"),
            })?;
            let is_union = matches!(stripped, Type::Union { .. });
            let single;
            let items = match init {
                Expr::InitList(items) => items.as_slice(),
                Expr::DesignatedInit { .. } => {
                    single = [init.clone()];
                    single.as_slice()
                }
                Expr::Cast(_, boxed) => match boxed.as_ref() {
                    Expr::InitList(items) => items.as_slice(),
                    Expr::DesignatedInit { .. } => {
                        single = [boxed.as_ref().clone()];
                        single.as_slice()
                    }
                    _ => {
                        return Err(Error::Compile {
                            msg: format!("field {field}: nested aggregate requires braces"),
                        });
                    }
                },
                _ => {
                    return Err(Error::Compile {
                        msg: format!("field {field}: nested aggregate requires braces"),
                    });
                }
            };
            let mut cursor = 0usize;
            for item in items {
                let (fidx, inner) = match item {
                    Expr::DesignatedInit {
                        field: dfname,
                        value,
                    } => {
                        let i = fields
                            .iter()
                            .position(|(n, fty)| {
                                n == dfname
                                    || (n.starts_with("__anon")
                                        && promoted_field_type(
                                            resolve_struct_fields(fty, tctx).unwrap_or(&[]),
                                            dfname,
                                            tctx,
                                        )
                                        .is_some())
                            })
                            .ok_or_else(|| Error::Compile {
                                msg: format!(
                                    "field {field}: designated initializer .{dfname} \
                                 does not match nested aggregate"
                                ),
                            })?;
                        (i, value.as_ref())
                    }
                    other => (cursor, other),
                };
                if fidx >= fields.len() {
                    break;
                }
                let (fname, raw_fty) = &fields[fidx];
                // Only an unnamed member's members are reached through it
                // by name; a named member's are not, though one of them
                // may be called as it is: `.m0 = {.m0 = 3}`.
                let promoted = fname.starts_with("__anon");
                let fty = if promoted && matches!(item, Expr::DesignatedInit { .. }) {
                    if let Expr::DesignatedInit { field: dfname, .. } = item {
                        promoted_field_type(
                            resolve_struct_fields(raw_fty, tctx).unwrap_or(&[]),
                            dfname,
                            tctx,
                        )
                        .unwrap_or(raw_fty)
                    } else {
                        raw_fty
                    }
                } else {
                    raw_fty
                };
                let (field_off, bit_off) = if is_union {
                    (0, Some(0))
                } else {
                    let pack = aggregate_pack(stripped, tctx);
                    let layout_name = match item {
                        Expr::DesignatedInit { field: dfname, .. }
                            if promoted && promoted_field_type(
                                resolve_struct_fields(raw_fty, tctx).unwrap_or(&[]),
                                dfname,
                                tctx,
                            )
                            .is_some() =>
                        {
                            dfname
                        }
                        _ => fname,
                    };
                    // A field of these, which the walk is over (an unnamed
                    // member is a bit-field, C99 6.7.2.1p1, holding none).
                    crate::types::struct_field_layout_ctx(fields, layout_name, pack, tctx)
                        .map(|(off, bit, _)| (off, bit))
                        .expect("a field is found in its own struct")
                };
                // A bit-field takes its own bits of the word, not the
                // bytes from the start of its storage unit.
                if let (Type::Bitfield(_, width), Some(bit)) = (strip_type(fty, tctx), bit_off) {
                    let scalar = match inner {
                        Expr::InitList(items) if items.len() == 1 => &items[0],
                        other => other,
                    };
                    let n = float_init_as_integer(scalar, fty, tctx).or_else(|| eval_i64(scalar, Some(tctx))).ok_or_else(|| Error::Compile {
                        msg: format!("field {field}: a bit-field initializer that is no constant expression (C99 6.7.8p4, 6.6p7)"),
                    })?;
                    place_const_bits(v, field, (byte_off + field_off) * 8 + bit as u32, *width as u32, n as u64)?;
                } else {
                    flatten_const_aggregate_bytes(v, field, inner, fty, byte_off + field_off, tctx, ictx)?;
                }
                cursor = fidx + 1;
                if is_union {
                    break;
                }
            }
            Ok(())
        }
        Type::Array(elem, Some(_)) => {
            let elem_bytes = crate::types::size_bytes_ctx(elem, tctx).max(1);
            // C99 6.7.8p14: a string literal initializes a character
            // array with its characters -- through a designator just as
            // positionally.  Falling through to the element type below
            // took the literal for an address instead, and a one-byte
            // slot cannot hold one, so `.name = "hi"` was refused.
            if elem_bytes == 1 {
                if let Some(text) = braced_string_literal_text(init) {
                    let declared = crate::types::size_bytes_ctx(stripped, tctx) as usize;
                    let mut bytes: Vec<u8> = crate::lex::literal_bytes(text);
                    // The terminator is dropped when the characters fill
                    // the array exactly (6.7.8p14), so truncate rather
                    // than refuse `char n[4] = "abcd"`.
                    bytes.push(0);
                    bytes.truncate(declared);
                    bytes.resize(declared, 0);
                    for (i, byte) in bytes.iter().enumerate() {
                        merge_init_byte(v, field, byte_off + i as u32, u32::from(*byte))?;
                    }
                    return Ok(());
                }
            }
            let single;
            let items = match init {
                Expr::InitList(items) => items.as_slice(),
                Expr::ArrayDesignator { .. } => {
                    single = [init.clone()];
                    single.as_slice()
                }
                _ => return flatten_const_aggregate_bytes(v, field, init, elem, byte_off, tctx, ictx),
            };
            let mut cursor = 0u32;
            for item in items {
                let (idx, inner) = match item {
                    Expr::ArrayDesignator { index, value } => {
                        let i = eval_const_expr(index, tctx)? as u32;
                        (i, value.as_ref())
                    }
                    other => (cursor, other),
                };
                flatten_const_aggregate_bytes(
                    v,
                    field,
                    inner,
                    elem,
                    byte_off + idx * elem_bytes,
                    tctx,
                    ictx,
                )?;
                cursor = idx + 1;
            }
            Ok(())
        }
        _ => {
            let scalar = match init {
                Expr::InitList(items) if items.len() == 1 => &items[0],
                other => other,
            };
            let nbytes = crate::types::size_bytes_ctx(stripped, tctx);
            // An address is only known at link time, so it cannot be
            // packed into bytes the way an integer can: it has to
            // occupy a whole word the linker can relocate.  The
            // positional path already does this through
            // `eval_init_word`; the designated path came here instead
            // and refused `static struct H h = { .p = &a.f2 };`, which
            // gcc accepts.
            // A pointer difference is an integer, not an address, so the
            // address predicate rightly says no -- but the byte packer
            // cannot compute it either.  It is the integer constant it
            // comes to, a ptrdiff_t (C99 6.5.6p9), converted to the
            // member's type as any other: `.f = &a[3] - &a[0]` is 3.0f,
            // not the bits of 3, and a short takes it too.
            if let Expr::Binary {
                op: BinaryOp::Sub,
                lhs,
                rhs,
            } = strip_casts(scalar)
            {
                if let Some(diff) = const_pointer_difference(lhs, rhs, tctx, ictx.global_types) {
                    // The casts around it stay: `(char)(&a[300] - &a[0])`.
                    fn folded(e: &Expr, diff: i64) -> Expr {
                        match e {
                            Expr::Cast(t, inner) => Expr::Cast(t.clone(), crate::ast::SubExpr::new(folded(inner, diff))),
                            _ => Expr::Cast(
                                crate::types::Type::Int,
                                crate::ast::SubExpr::new(Expr::IntLit(diff, crate::token::IntSuffix::None)),
                            ),
                        }
                    }
                    return flatten_const_aggregate_bytes(v, field, &folded(scalar, diff), ty, byte_off, tctx, ictx);
                }
            }
            if is_address_constant(scalar, tctx, ictx) {
                if nbytes != 4 {
                    return Err(Error::Compile {
                        msg: format!(
                            "field {field}: an address is four bytes, not {nbytes}, at offset {byte_off}"
                        ),
                    });
                }
                // A literal in a pointer slot means the string's
                // address, so it needs its own TU-private object.
                // `eval_init_word` materialises one only for the forms
                // that reach it from `build_init_words`, which is why a
                // designated `.s = "hi"` came back unresolvable.
                let word = if let Some(chars) = wide_literal_chars(scalar) {
                    // A wide literal is one word per character on this
                    // target, and a pointer to it needs that object to
                    // exist, exactly as the positional path builds one.
                    let name = format!(".wstrinit{}", *ictx.complit_counter);
                    *ictx.complit_counter += 1;
                    let mut values: Vec<InitWord> =
                        chars.iter().map(|c| InitWord::Num(*c)).collect();
                    values.push(InitWord::Num(0));
                    ictx.extra_data.push(DataEntry {
                        name: name.clone(),
                        values,
                        interior: Vec::new(),
                        subword_syms: Vec::new(),
                        is_static: true,
                    });
                    InitWord::Sym(name)
                } else if let Some(text) = string_literal_text(scalar) {
                    let name = format!(".strinit{}", *ictx.complit_counter);
                    *ictx.complit_counter += 1;
                    let mut bytes: Vec<u8> = crate::lex::literal_bytes(text);
                    bytes.push(0);
                    ictx.extra_data.push(DataEntry {
                        name: name.clone(),
                        values: pack_bytes_le(&bytes).into_iter().map(InitWord::Num).collect(),
                        interior: Vec::new(),
                        subword_syms: Vec::new(),
                        is_static: true,
                    });
                    InitWord::Sym(name)
                } else {
                    eval_init_word(scalar, tctx, ictx)?
                };
                // Off a word boundary -- a packed struct's pointer, or
                // one in an array of them -- the four bytes belong to
                // the linker, not to a `.VAR` slot.
                if byte_off % 4 != 0 {
                    return match word {
                        InitWord::Sym(name) => {
                            place_const_int_bytes(v, field, byte_off, 4, 0)?;
                            ictx.subword_syms.push((byte_off, name));
                            Ok(())
                        }
                        InitWord::SymMinus(..) => Err(Error::NotImplemented(format!(
                            "field {field}: an address before its object at a sub-word offset"
                        ))),
                        InitWord::Num(n) => {
                            place_const_int_bytes(v, field, byte_off, 4, u64::from(n))
                        }
                    };
                }
                let idx = (byte_off / 4) as usize;
                if idx >= v.len() {
                    v.resize(idx + 1, InitWord::Num(0));
                }
                if !matches!(v[idx], InitWord::Num(0)) {
                    return Err(Error::Compile {
                        msg: format!(
                            "field {field}: address initializer collides with another word initializer"
                        ),
                    });
                }
                v[idx] = word;
                return Ok(());
            }
            // A complex leaf is two floats, and neither
            // `eval_const_float` nor `eval_const_expr_i64` has anywhere
            // to put the imaginary half.  The word-at-a-time positional
            // path handles one through `build_init_words`; a designated
            // `.c = 1.0f + 2.0f*I`, or a designated element of a complex
            // array, comes here instead and was refused as "not
            // constant".
            if matches!(strip_type(stripped, tctx), Type::Complex(_)) {
                if let Some((re, im)) = eval_const_complex(scalar) {
                    if nbytes != 8 {
                        return Err(Error::Compile {
                            msg: format!(
                                "field {field}: a complex is eight bytes, not {nbytes}, at offset {byte_off}"
                            ),
                        });
                    }
                    place_const_int_bytes(
                        v,
                        field,
                        byte_off,
                        4,
                        u64::from((re as f32).to_bits()),
                    )?;
                    return place_const_int_bytes(
                        v,
                        field,
                        byte_off + 4,
                        4,
                        u64::from((im as f32).to_bits()),
                    );
                }
            }
            // A float leaf is a bit pattern, and `eval_const_expr_i64`
            // only knows integers -- it refuses `1.5f`.  A float member
            // that lands on a word boundary never gets here: the
            // word-at-a-time path converts it through `eval_init_word`.
            // `#pragma pack` inside an array of such structs puts the
            // member off a boundary, which is what routes it to the byte
            // packer.
            if matches!(stripped, Type::Double { .. }) {
                if let Some(f) = eval_const_float(scalar) {
                    return place_const_int_bytes(v, field, byte_off, 8, f.to_bits());
                }
            }
            if stripped.is_float() {
                if let Some(f) = eval_const_float(scalar) {
                    if nbytes != 4 {
                        return Err(Error::Compile {
                            msg: format!(
                                "field {field}: a float is four bytes, not {nbytes}, at offset {byte_off}"
                            ),
                        });
                    }
                    return place_const_int_bytes(
                        v,
                        field,
                        byte_off,
                        4,
                        u64::from((f as f32).to_bits()),
                    );
                }
            }
            let n = float_init_as_integer(scalar, ty, tctx).or_else(|| eval_i64(scalar, Some(tctx))).ok_or_else(|| Error::Compile {
                msg: format!("field {field}: an initializer element that is no constant expression (C99 6.7.8p4, 6.6p7)"),
            })? as u64;
            // A _Bool holds whether the value compares unequal to 0
            // (C99 6.3.1.2).
            let n = if matches!(stripped, Type::Bool) { u64::from(n != 0) } else { n };
            place_const_int_bytes(v, field, byte_off, nbytes, n)
        }
    }
}

/// The bit-field value `n`, `width` bits, at bit `pos` of word `woff` of
/// `v`, its bits past bit 31 at the bottom of the next word.
fn place_bitfield_bits(v: &mut [InitWord], woff: usize, pos: u32, width: u32, n: u32, field: &str) -> Result<()> {
    let mask = if width >= 32 { u64::from(u32::MAX) } else { (1u64 << width) - 1 };
    let (field_mask, bits) = (mask << pos, (u64::from(n) & mask) << pos);
    for (k, shift) in [(woff, 0), (woff + 1, 32)] {
        let (m, b) = ((field_mask >> shift) as u32, (bits >> shift) as u32);
        if m == 0 {
            continue;
        }
        v[k] = match &v[k] {
            InitWord::Num(prev) => InitWord::Num((prev & !m) | b),
            InitWord::Sym(_) | InitWord::SymMinus(..) => {
                return Err(Error::Compile {
                    msg: format!(
                        "field {field} bitfield initializer collides with a symbolic word \
                         initializer at the same word offset; bitfields in struct global \
                         initializers are not supported in this configuration"
                    ),
                });
            }
        };
    }
    Ok(())
}

/// Per-field entry in the struct dispatch map used by `build_init_words`.
/// Tuple fields: `(name, word_index, byte_in_word, type,
/// bitfield_info)` where `bitfield_info == Some((bit_pos_in_word,
/// bit_width))` for `Type::Bitfield` fields and `None` for regular
/// fields; a field past bit 31 runs on into the next word.
type StructFieldEntry<'a> = (
    String,
    usize,
    u32,
    &'a crate::types::Type,
    Option<(u32, u32)>,
);

fn is_anonymous_bitfield_entry(entry: &StructFieldEntry<'_>) -> bool {
    entry.0.starts_with("__anon") && entry.4.is_some()
}

/// A static object's compound literal, whose list's elements must be
/// constant expressions as the object's own (C99 6.5.2.5p3, 6.7.8p4).
fn outside_function_literal(e: Error) -> Error {
    e.map_msg(|m| m.replacen("(C99 6.7.8p4", "(C99 6.5.2.5p3, 6.7.8p4", 1))
}

/// Evaluate a const-initializer expression to a flat list of 32-bit words.
///
/// `ty`, when supplied, drives designated-initializer resolution: struct
/// `.field = v` writes at the field's word offset, array `[i] = v` writes
/// at element `i` scaled by the element size, and positional items after
/// a designator continue from the next slot.
/// Build the words of a synthesized entry without letting its own
/// sub-word address placements leak into the entry being built around
/// it: they are numbered from this entry's start, not the outer one's.
fn build_nested_entry_words(
    init: &Expr,
    size: u32,
    tctx: &dyn crate::types::TypeCtx,
    ty: Option<&crate::types::Type>,
    ictx: &mut InitCtx<'_>,
) -> Result<NestedEntry> {
    let outer = std::mem::take(&mut ictx.subword_syms);
    let values = build_init_words(init, size, tctx, ty, ictx);
    let mine = std::mem::replace(&mut ictx.subword_syms, outer);
    Ok((values?, mine))
}

fn build_init_words(
    init: &Expr,
    size_bytes: u32,
    tctx: &dyn crate::types::TypeCtx,
    ty: Option<&crate::types::Type>,
    ictx: &mut InitCtx<'_>,
) -> Result<Vec<InitWord>> {
    use crate::types::Type;
    let plain_array_elem = std::mem::take(&mut ictx.plain_array_elem);
    if let Some(fam) = ty.and_then(|t| initialized_flexible_member(init, t, tctx)) {
        return Err(Error::Compile {
            msg: format!("field {fam}: a flexible array member takes no initializer (C99 6.7.2.1p16)"),
        });
    }
    // A complex object is two floats: the real part first, then the
    // imaginary, matching the layout the lowering's loads and stores use.
    if ty.is_some_and(|t| matches!(strip_type(t, tctx), Type::Complex(_))) {
        if let Some((re, im)) = eval_const_complex(init) {
            return Ok(vec![
                InitWord::Num((re as f32).to_bits()),
                InitWord::Num((im as f32).to_bits()),
            ]);
        }
    }
    match init {
        // A scalar's initializer may sit in braces (C99 6.7.8p11):
        // `char *p = {"foo"};` points at the literal as without them.
        Expr::InitList(items)
            if items.len() == 1
                && ty.is_some_and(|t| matches!(strip_type(t, tctx), Type::Pointer(_))) =>
        {
            build_init_words(&items[0], size_bytes, tctx, ty, ictx)
        }
        // `(struct U *) ""`: a pointer cast of a literal is still its
        // address, the cast's type standing in for the declared one.
        Expr::Cast(cty, inner)
            if matches!(strip_type(cty, tctx), Type::Pointer(_))
                && matches!(inner.as_ref(), Expr::StringLit(_) | Expr::WideStringLit(_)) =>
        {
            build_init_words(inner, size_bytes, tctx, Some(cty), ictx)
        }
        // A wide literal is a sequence of wide characters, one word each
        // on this target. Without an arm here it fell through to the
        // scalar path and a file-scope `const int s[] = L"abz";` came out
        // a single zero word; a local already gets this right through the
        // wide rodata table in `lower`.
        Expr::WideStringLit(chars) => {
            if ty.is_some_and(|t| matches!(strip_type(t, tctx), Type::Pointer(_))) {
                let name = format!(".wstrinit{}", *ictx.complit_counter);
                *ictx.complit_counter += 1;
                let mut values: Vec<InitWord> =
                    chars.iter().map(|c| InitWord::Num(*c)).collect();
                values.push(InitWord::Num(0));
                ictx.extra_data.push(DataEntry {
                    name: name.clone(),
                    values,
                    interior: Vec::new(),
                    subword_syms: Vec::new(),
                    is_static: true,
                });
                return Ok(vec![InitWord::Sym(name)]);
            }
            let mut words: Vec<InitWord> = chars.iter().map(|c| InitWord::Num(*c)).collect();
            words.push(InitWord::Num(0));
            let declared = (size_bytes / 4).max(words.len() as u32) as usize;
            words.resize(declared, InitWord::Num(0));
            Ok(words)
        }
        Expr::StringLit(s) => {
            // A pointer initialized with a literal holds the string's
            // *address*, not its bytes.  Packing them into the pointer
            // slot put 0x00006968 in `const char *p = "hi";` at file
            // scope, and every `p[i]` then read from that address.  A
            // local gets this right already, through the rodata table in
            // `lower`; give a file-scope one its own TU-private object
            // the same way a compound literal gets one.
            if ty.is_some_and(|t| matches!(strip_type(t, tctx), Type::Pointer(_))) {
                let name = format!(".strinit{}", *ictx.complit_counter);
                *ictx.complit_counter += 1;
                let mut bytes: Vec<u8> = crate::lex::literal_bytes(s);
                bytes.push(0);
                ictx.extra_data.push(DataEntry {
                    name: name.clone(),
                    values: pack_bytes_le(&bytes).into_iter().map(InitWord::Num).collect(),
                    interior: Vec::new(),
                    subword_syms: Vec::new(),
                    is_static: true,
                });
                return Ok(vec![InitWord::Sym(name)]);
            }
            // Pack four bytes per word, little-endian, to match the
            // byte-addressed access pattern used for all `char *`
            // dereferences (see `emit_module` rodata comment).
            let mut bytes: Vec<u8> = crate::lex::literal_bytes(s);
            bytes.push(0);
            // Pad to the declared array size so that sizeof() and
            // zero-fill tail elements match the declaration.
            let declared = size_bytes.max(bytes.len() as u32) as usize;
            bytes.resize(declared, 0);
            Ok(pack_bytes_le(&bytes)
                .into_iter()
                .map(InitWord::Num)
                .collect())
        }
        // C99 6.5.2.5p5-6: a compound literal at file scope denotes an
        // object with static storage duration, and an array one decays to
        // a pointer to its first element (6.3.2.1p3).  A pointer-typed
        // object initialized with it must therefore hold that object's
        // address, exactly as for a string literal.  Without an arm here
        // the literal's words were packed into the pointer slot itself,
        // so `static int *p = (int[]){1,2,3};` left p holding 1 and every
        // p[i] read from address 1.
        Expr::Cast(cty, inner)
            if matches!(inner.as_ref(), Expr::InitList(_))
                && matches!(strip_type(cty, tctx), Type::Array(_, _))
                && ty.is_some_and(|t| matches!(strip_type(t, tctx), Type::Pointer(_))) =>
        {
            let name = format!(".complit{}", *ictx.complit_counter);
            *ictx.complit_counter += 1;
            // `(char[]){...}` names an array of unknown size, whose length
            // comes from the initializer (6.7.8p22).  Left unknown its size
            // is zero, and a narrow-element object then missed the
            // byte-packing path and came out one word per character, so
            // every element but the first read as padding.
            let lit_ty = match strip_type(cty, tctx) {
                Type::Array(elem, None) => {
                    let mut len = 0usize;
                    if let Expr::InitList(items) = inner.as_ref() {
                        let mut cursor = 0usize;
                        for item in items {
                            cursor = match item {
                                Expr::ArrayDesignator { index, .. } => {
                                    usize::try_from(eval_const_expr(index, tctx)?).unwrap_or(cursor)
                                }
                                _ => cursor,
                            } + 1;
                            len = len.max(cursor);
                        }
                    }
                    Type::Array(elem.clone(), Some(len))
                }
                other => other.clone(),
            };
            let size = crate::types::size_bytes_ctx(&lit_ty, tctx);
            let (values, subword_syms) =
                build_nested_entry_words(inner, size, tctx, Some(&lit_ty), ictx).map_err(outside_function_literal)?;
            ictx.extra_data.push(DataEntry {
                name: name.clone(),
                values,
                interior: Vec::new(),
                subword_syms,
                is_static: true,
            });
            Ok(vec![InitWord::Sym(name)])
        }
        Expr::InitList(items) => {
            // Narrow-element-array fast path: any (possibly multi-
            // dimensional) array whose leaf scalar is `char` or
            // `short` byte-packs across all dimensions.  Without this
            // detection a 2D `int16_t m[2][3]` would round each row
            // up to two words and place row 1 at byte offset 8 while
            // index scaling (2 bytes per element times 3 elements)
            // expects row 1 at byte offset 6 — the runtime then loads
            // garbage when reading `m[1][i]`.  Flattening the entire
            // init tree into a flat byte buffer before packing into
            // 32-bit words is the only layout that keeps the data
            // emission, `sizeof`, and pointer arithmetic consistent.
            if let Some(t) = ty.filter(|t| !(plain_array_elem && matches!(strip_type(t, tctx), Type::Array(..)))) {
                if let Some(leaf) = array_leaf_type(t, tctx) {
                    let leaf_bytes = crate::types::size_bytes_ctx(leaf, tctx);
                    if leaf_bytes == 1 || leaf_bytes == 2 {
                        let mut entries: Vec<(u32, u32)> = Vec::new();
                        flatten_narrow_array_init(init, t, leaf_bytes, 0, &mut entries, tctx)?;
                        return Ok(pack_narrow_entries(&entries, leaf_bytes, size_bytes));
                    }
                }
                if crate::types::array_needs_byte_stride_flatten(t, tctx) {
                    let declared_words = (size_bytes.div_ceil(4)).max(1) as usize;
                    let mut v: Vec<InitWord> = vec![InitWord::Num(0); declared_words];
                    flatten_const_aggregate_bytes(&mut v, "array", init, t, 0, tctx, ictx)?;
                    return Ok(v);
                }
                if init_contains_designator(init)
                    && matches!(strip_type(t, tctx), Type::Struct { .. } | Type::Array(..))
                {
                    let declared_words = (size_bytes.div_ceil(4)).max(1) as usize;
                    let mut v: Vec<InitWord> = vec![InitWord::Num(0); declared_words];
                    flatten_const_aggregate_bytes(&mut v, "aggregate", init, t, 0, tctx, ictx)?;
                    return Ok(v);
                }
            }

            // Honour designated initializers (`[n] = v`, `.field = v`).
            // Holes between designators are zero-filled to match C99.
            // Positional items after a designator continue from the
            // designator's index + 1.  Sized at `size_bytes / 4` words
            // when the caller knows the type; otherwise grows to fit.
            let declared_words = (size_bytes.div_ceil(4)).max(1) as usize;
            let mut v: Vec<InitWord> = vec![InitWord::Num(0); declared_words];
            let ensure = |v: &mut Vec<InitWord>, idx: usize| {
                if idx >= v.len() {
                    v.resize(idx + 1, InitWord::Num(0));
                }
            };

            // Determine the layout policy from the destination type.
            // For structs, each positional/designated step maps to a
            // field's word offset. For arrays, each step maps to an
            // element of the element type. For anything else, fall
            // back to flat word slots.
            let stripped = ty.map(|t| strip_type(t, tctx));
            let is_union = matches!(stripped, Some(Type::Union { .. }));
            let struct_fields = stripped.and_then(|t| match t {
                Type::Struct { .. } | Type::Union { .. } => resolve_struct_fields(t, tctx),
                _ => None,
            });
            let struct_pack = stripped.map(|t| aggregate_pack(t, tctx)).unwrap_or(0);
            let array_elem: Option<&Type> = stripped.and_then(|t| match t {
                Type::Array(elem, _) => Some(elem.as_ref()),
                _ => None,
            });

            // Field-name -> (word_offset, byte_in_word, element_type,
            // bitfield_info) for struct dispatch.  `byte_in_word == 0`
            // with `bitfield_info == None` is the historical word-aligned
            // path; a non-zero `byte_in_word`, a word-aligned regular
            // field that shares a word with a later sub-word sibling, or
            // any bitfield drives the packed path that ORs sub-word /
            // bit-field constant-int field values into a single
            // `InitWord::Num`.  `bitfield_info` is `Some((bit_pos_in_word,
            // bit_width))` for bitfield fields and `None` otherwise; the
            // bit position is computed from the layout's
            // `(byte_off, Some(bit_offset_in_byte), Some(bit_width))`
            // result as `(byte_off % 4) * 8 + bit_offset_in_byte` so a
            // bitfield placed inside the containing 32-bit word lands at
            // the correct bit position regardless of which byte of the
            // word its storage unit started in.  Cross-word bitfields
            // (`bit_pos_in_word + bit_width > 32`) keep a hard error so
            // the fix stays auditable.
            let mut field_map: Vec<StructFieldEntry<'_>> = Vec::new();
            if let Some(fields) = struct_fields {
                for (fname, fty) in fields {
                    let (byte_off, bit_off_opt, bit_width_opt) = if is_union {
                        (0u32, None, None)
                    } else {
                        // The walk is over these same fields, so it finds
                        // each of them.
                        let (byte_off, bo, bw) =
                            crate::types::struct_field_layout_ctx(fields, fname, struct_pack, tctx)
                                .expect("a field is found in its own struct");
                        (byte_off, bo, bw)
                    };
                    let bf_info = match (bit_off_opt, bit_width_opt) {
                        (Some(bit_off_in_byte), Some(bit_width)) => {
                            let bit_pos_in_word = (byte_off % 4) * 8 + bit_off_in_byte;
                            Some((bit_pos_in_word, bit_width as u32))
                        }
                        _ => None,
                    };
                    field_map.push((
                        fname.clone(),
                        (byte_off / 4) as usize,
                        byte_off % 4,
                        fty,
                        bf_info,
                    ));
                    if fname.starts_with("__anon") {
                        let Some(inner_fields) = resolve_struct_fields(fty, tctx) else {
                            continue;
                        };
                        for (inner_name, inner_ty) in inner_fields {
                            if inner_name.starts_with("__anon") {
                                continue;
                            }
                            let (inner_byte_off, inner_bit_off, inner_bit_width) = if is_union {
                                (0u32, None, None)
                            } else {
                                crate::types::struct_field_layout_ctx(
                                    fields,
                                    inner_name,
                                    struct_pack,
                                    tctx,
                                )
                                .ok_or_else(|| Error::Compile {
                                    msg: format!(
                                        "internal: promoted field {inner_name} not found in struct"
                                    ),
                                })?
                            };
                            let inner_bf = match (inner_bit_off, inner_bit_width) {
                                (Some(bit_off_in_byte), Some(bit_width)) => {
                                    let bit_pos_in_word =
                                        (inner_byte_off % 4) * 8 + bit_off_in_byte;
                                    Some((bit_pos_in_word, bit_width as u32))
                                }
                                _ => None,
                            };
                            field_map.push((
                                inner_name.clone(),
                                (inner_byte_off / 4) as usize,
                                inner_byte_off % 4,
                                inner_ty,
                                inner_bf,
                            ));
                        }
                    }
                }
            }

            // Place a single field's initializer value into the output
            // word vector.  Word-aligned fields whose size is a multiple
            // of 4 (or fields that don't share their word with a later
            // sub-word sibling) take the historical recursive path.  Any
            // field whose value lands inside a partial word — either
            // because `byte_in_word != 0`, because the field is a
            // bitfield, or because a later sub-word / bitfield sibling
            // shares the same word — must be a constant-int expression
            // that fits in its bit/byte width.  The value is masked to
            // its width, shifted left by its bit-position in the word
            // (little-endian byte order, matching
            // `flatten_narrow_array_init`), and OR'd into the existing
            // `InitWord::Num` slot.  Sub-word non-constant-int values
            // (string literals, `&sym`, nested aggregates) and any
            // collision with a previously-emitted `InitWord::Sym` keep
            // the existing rejection error so the fix stays auditable.
            let shares_word_with_later_subfield =
                |widx: usize, my_idx: usize, fmap: &[StructFieldEntry<'_>]| -> bool {
                    fmap.iter().enumerate().any(|(j, (_, w, bin, _, bf))| {
                        j != my_idx
                            && *w == widx
                            && !is_anonymous_bitfield_entry(&fmap[j])
                            && (*bin != 0 || bf.is_some())
                    })
                };

            // Cursor in struct-field index (when struct), array element
            // index (when array), or word index (flat fallback).
            let mut field_cursor: usize = 0;

            for item in items {
                match item {
                    Expr::DesignatedInit { field, value } => {
                        // Struct field designator. Locate the field by name.
                        let (fidx, woff, bin, fty, bf_info) = field_map
                            .iter()
                            .enumerate()
                            .find(|(_, (n, _, _, _, _))| n == field)
                            .map(|(i, (_, w, b, t, bf))| (i, *w, *b, *t, *bf))
                            .ok_or_else(|| Error::Compile {
                                msg: if struct_fields.is_some() {
                                    format!("designator .{field}, a member the structure or union does not have (C99 6.7.8p7)")
                                } else {
                                    format!("designator .{field} for an object of no structure or union type (C99 6.7.8p7)")
                                },
                            })?;
                        // Recursively build the value's words and place
                        // them at the field's word offset. Union fields
                        // all overlay at word zero. Sub-word fields and
                        // bitfields take the packed path (mask + shift +
                        // OR into the containing word).
                        if let Some((bit_pos_in_word, bit_width)) = bf_info {
                            let n = eval_subword_const_int(field, value, 4, Some(fty), tctx)?;
                            ensure(&mut v, woff + usize::from(bit_pos_in_word + bit_width > 32));
                            place_bitfield_bits(&mut v, woff, bit_pos_in_word, bit_width, n, field)?;
                        } else {
                            let fsize = crate::types::size_bytes_ctx(fty, tctx);
                            let packed = bin != 0
                                || (!is_union
                                    && shares_word_with_later_subfield(woff, fidx, &field_map));
                            if packed {
                                let byte_off = (woff as u32) * 4 + bin;
                                if matches!(
                                    strip_type(fty, tctx),
                                    Type::Struct { .. } | Type::Union { .. } | Type::Array(..)
                                ) && matches!(value.as_ref(), Expr::InitList(_))
                                {
                                    flatten_const_aggregate_bytes(
                                        &mut v, field, value, fty, byte_off, tctx, ictx,
                                    )?;
                                } else {
                                    let n = float_init_as_integer(value, fty, tctx).or_else(|| eval_i64(value, Some(tctx))).ok_or_else(|| {
                                        Error::Compile {
                                            msg: format!(
                                                "field {field}: non-constant initializer at \
                                                 sub-word offset"
                                            ),
                                        }
                                    })? as u64;
                                    place_const_int_bytes(&mut v, field, byte_off, fsize, n)?;
                                }
                            } else {
                                let nested_value;
                                let value_for_build = if matches!(
                                    value.as_ref(),
                                    Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. }
                                ) && matches!(
                                    strip_type(fty, tctx),
                                    Type::Struct { .. } | Type::Union { .. } | Type::Array(..)
                                ) {
                                    nested_value = Expr::InitList(vec![value.as_ref().clone()].into());
                                    &nested_value
                                } else {
                                    value.as_ref()
                                };
                                let mark = ictx.subword_syms.len();
                                let sub = build_init_words(
                                    value_for_build,
                                    fsize,
                                    tctx,
                                    Some(fty),
                                    ictx,
                                )?;
                                rebase_subword_syms(ictx, mark, woff);
                                for (k, w) in sub.into_iter().enumerate() {
                                    ensure(&mut v, woff + k);
                                    v[woff + k] = w;
                                }
                            }
                        }
                        field_cursor = fidx + 1;
                    }
                    Expr::ArrayDesignator { index, value } => {
                        let i = eval_const_expr(index, tctx)? as usize;
                        let elem_size = array_elem
                            .map(|t| crate::types::size_bytes_ctx(t, tctx))
                            .unwrap_or(4);
                        let elem_words = (elem_size.div_ceil(4)).max(1) as usize;
                        let woff = i * elem_words;
                        let nested_value;
                        let value_for_build = if matches!(
                            value.as_ref(),
                            Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. }
                        ) && array_elem.is_some_and(|elem| {
                            matches!(
                                strip_type(elem, tctx),
                                Type::Struct { .. } | Type::Union { .. } | Type::Array(..)
                            )
                        }) {
                            nested_value = Expr::InitList(vec![value.as_ref().clone()].into());
                            &nested_value
                        } else {
                            value.as_ref()
                        };
                        let mark = ictx.subword_syms.len();
                        let sub =
                            build_init_words(value_for_build, elem_size, tctx, array_elem, ictx)?;
                        rebase_subword_syms(ictx, mark, woff);
                        for (k, w) in sub.into_iter().enumerate() {
                            ensure(&mut v, woff + k);
                            v[woff + k] = w;
                        }
                        field_cursor = i + 1;
                    }
                    other => {
                        // Positional. Place at field/element cursor.
                        if !field_map.is_empty() {
                            while field_cursor < field_map.len()
                                && is_anonymous_bitfield_entry(&field_map[field_cursor])
                            {
                                field_cursor += 1;
                            }
                            if field_cursor >= field_map.len() {
                                return Err(Error::Compile {
                                    msg: "too many positional initializers for struct (C99 6.7.8p2)".to_string(),
                                });
                            }
                            let (fname, woff, bin, fty, bf_info) = &field_map[field_cursor];
                            let fname = fname.clone();
                            let woff = *woff;
                            let bin = *bin;
                            let fty = *fty;
                            let bf_info = *bf_info;
                            if let Some((bit_pos_in_word, bit_width)) = bf_info {
                                let n = eval_subword_const_int(&fname, other, 4, Some(fty), tctx)?;
                                ensure(&mut v, woff + usize::from(bit_pos_in_word + bit_width > 32));
                                place_bitfield_bits(&mut v, woff, bit_pos_in_word, bit_width, n, &fname)?;
                            } else {
                                let fsize = crate::types::size_bytes_ctx(fty, tctx);
                                let packed = bin != 0
                                    || (!is_union
                                        && shares_word_with_later_subfield(
                                            woff,
                                            field_cursor,
                                            &field_map,
                                        ));
                                if packed {
                                    let byte_off = (woff as u32) * 4 + bin;
                                    // A string literal fills a character
                                    // array with its characters, not its
                                    // address (C99 6.7.8p14).
                                    let chars_of_string = matches!(strip_type(fty, tctx), Type::Array(..))
                                        && string_literal_text(other).is_some();
                                    if (matches!(
                                        strip_type(fty, tctx),
                                        Type::Struct { .. } | Type::Union { .. } | Type::Array(..)
                                    ) && matches!(other, Expr::InitList(_)))
                                        || chars_of_string
                                    {
                                        flatten_const_aggregate_bytes(
                                            &mut v, &fname, other, fty, byte_off, tctx, ictx,
                                        )?;
                                    } else if let Some(n) = float_init_as_integer(other, fty, tctx)
                                        .or_else(|| eval_i64(other, Some(tctx)))
                                        // A floating member converts the
                                        // integer (C99 6.7.8p11): `2` is
                                        // 2.0f there, not the bits of 2.
                                        .filter(|_| !strip_type(fty, tctx).is_float() && !strip_type(fty, tctx).is_complex())
                                    {
                                        place_const_int_bytes(
                                            &mut v, &fname, byte_off, fsize, n as u64,
                                        )?;
                                    } else {
                                        place_subword_sym(
                                            &mut v, &fname, byte_off, other, fty, tctx, ictx,
                                        )?;
                                    }
                                } else {
                                    let nested_value;
                                    let value_for_build = if matches!(
                                        other,
                                        Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. }
                                    ) && matches!(
                                        strip_type(fty, tctx),
                                        Type::Struct { .. } | Type::Union { .. } | Type::Array(..)
                                    ) {
                                        nested_value = Expr::InitList(vec![other.clone()].into());
                                        &nested_value
                                    } else {
                                        other
                                    };
                                    let mark = ictx.subword_syms.len();
                                    let sub = build_init_words(
                                        value_for_build,
                                        fsize,
                                        tctx,
                                        Some(fty),
                                        ictx,
                                    )?;
                                    rebase_subword_syms(ictx, mark, woff);
                                    for (k, w) in sub.into_iter().enumerate() {
                                        ensure(&mut v, woff + k);
                                        v[woff + k] = w;
                                    }
                                }
                            }
                            field_cursor += 1;
                            if is_union {
                                field_cursor = field_map.len();
                            }
                        } else if let Some(elem) = array_elem {
                            let elem_size = crate::types::size_bytes_ctx(elem, tctx);
                            let elem_words = (elem_size.div_ceil(4)).max(1) as usize;
                            let woff = field_cursor * elem_words;
                            let mark = ictx.subword_syms.len();
                            ictx.plain_array_elem = true;
                            let sub = build_init_words(other, elem_size, tctx, Some(elem), ictx)?;
                            rebase_subword_syms(ictx, mark, woff);
                            for (k, w) in sub.into_iter().enumerate() {
                                ensure(&mut v, woff + k);
                                v[woff + k] = w;
                            }
                            field_cursor += 1;
                        } else {
                            ensure(&mut v, field_cursor);
                            v[field_cursor] = eval_init_word(other, tctx, ictx)?;
                            field_cursor += 1;
                        }
                        // (scalar member without a declared type: no
                        // conversion is possible, the word stands as read)
                    }
                }
            }
            Ok(v)
        }
        other => {
            let words = size_bytes.div_ceil(4).max(1);
            let mut v: Vec<InitWord> = vec![InitWord::Num(0); words as usize];
            // An integer constant initializing a floating object converts
            // by its own value, in its own type (C99 6.3.1.4p2, 6.7.8p11):
            // `float a = 3000000000u;` is 3e9, not the bits of -1294967296
            // read as an int, and `float b = 1LL << 40;` keeps its high word.
            if let Some(t) = ty.map(|t| strip_type(t, tctx)).filter(|t| t.is_float()) {
                if !is_floating_const_expr(other) {
                    if let Some(x) = integer_constant_value(other, tctx) {
                        if t.is_double() && words >= 2 {
                            let bits = (x as f64).to_bits();
                            v[0] = InitWord::Num(bits as u32);
                            v[1] = InitWord::Num((bits >> 32) as u32);
                        } else {
                            v[0] = InitWord::Num((x as f32).to_bits());
                        }
                        return Ok(v);
                    }
                }
            }
            if ty.is_some_and(|t| matches!(strip_type(t, tctx), Type::Double { .. })) {
                let f = eval_const_float(other).ok_or_else(|| Error::Compile {
                    msg: "an initializer of a double that is no arithmetic constant (C99 6.6p8, 6.7.8p4)".to_string(),
                })?;
                let bits = f.to_bits();
                v[0] = InitWord::Num(bits as u32);
                v[1] = InitWord::Num((bits >> 32) as u32);
                return Ok(v);
            }
            // For 64-bit (or wider) integer literals — `static uint64_t
            // g = 0x1021F5EB7F464F61LL;` — `eval_init_word` truncates
            // to 32 bits and only fills the low word, leaving the high
            // word zeroed.  Detect a multi-word integer constant and
            // split the i64 value into little-endian word pairs so the
            // matching `Load64` (low at offset 0, high at offset 1)
            // sees the full literal.
            if words >= 2 {
                if let Some((lo, hi)) = const_i64_words(other, tctx) {
                    v[0] = InitWord::Num(lo);
                    v[1] = InitWord::Num(hi);
                    return Ok(v);
                }
                // A floating constant initializing a 64-bit integer
                // converts to the whole object, not just its low word:
                // `long long a = (long long)(-2.25f);` left the high word
                // zero, so -2 read back as 4294967294.
                let floating = if !ty.is_some_and(|t| t.is_integer()) {
                    None
                } else if is_floating_const_expr(other) {
                    eval_const_float(other)
                } else {
                    // The cast spelling reaches here with its own target
                    // type, which `is_floating_const_expr` reports as
                    // integer -- correctly, but the value still has to be
                    // converted from floating point.
                    match other {
                        Expr::Cast(cty, inner)
                            if cty.is_integer() && is_floating_const_expr(inner) =>
                        {
                            eval_const_float(inner)
                        }
                        _ => None,
                    }
                };
                if let Some(f) = floating {
                    // From 2^63 up only an unsigned type holds the value.
                    let n = if f >= 9223372036854775808.0 { f as u64 as i64 } else { f.trunc() as i64 };
                    v[0] = InitWord::Num(n as u32);
                    v[1] = InitWord::Num((n >> 32) as u32);
                    return Ok(v);
                }
            }
            let word = eval_init_word(other, tctx, ictx)?;
            if ty.is_some_and(|t| strip_type(t, tctx).is_float()) && !matches!(word, InitWord::Num(_)) {
                return Err(Error::Compile { msg: ADDRESS_AS_FLOATING.to_string() });
            }
            v[0] = convert_init_word_to(word, other, ty, tctx);
            Ok(v)
        }
    }
}

/// C99 6.7.8p11: a scalar initializer is converted to the object's type.
/// `eval_init_word` answers with the constant's own representation, which
/// for a mismatch is the wrong bits entirely -- `float f = 1;` stored the
/// integer 1 and `int n = (int)1.5f;` stored the bit pattern of 1.5f.
fn convert_init_word_to(
    word: InitWord,
    expr: &Expr,
    ty: Option<&crate::types::Type>,
    tctx: &dyn crate::types::TypeCtx,
) -> InitWord {
    let (InitWord::Num(raw), Some(ty)) = (&word, ty) else {
        return word;
    };
    let mut raw = *raw;
    let ty = strip_type(ty, tctx);
    if ty.is_float() && !is_floating_const_expr(expr) {
        raw = (raw as i32 as f32).to_bits();
    } else if ty.is_integer() && is_floating_const_expr(expr) {
        match eval_const_float(expr) {
            Some(v) => raw = float_to_integer(v, ty) as u32,
            None => return word,
        }
    } else if matches!(ty, crate::types::Type::Bool) {
        // Whether it compares unequal to 0 (C99 6.3.1.2): a pointer
        // difference of 3 is 1, not 3.
        raw = u32::from(raw != 0);
    }
    // C99 6.3.1.3: the conversion keeps only the value the object can
    // hold.  Without the truncation the whole constant went into the
    // word, which for a union overwrites the members that share it:
    // `union { unsigned short f0; unsigned long long f1; } u = {0x12345678}`
    // left 0x12345678 where the first member holds 0x5678 and the rest of
    // the union has to read as zero.
    match crate::types::size_bytes_ctx(ty, tctx) {
        1 => raw &= 0xFF,
        2 => raw &= 0xFFFF,
        _ => {}
    }
    InitWord::Num(raw)
}

/// A request to plant a synthetic label on an interior offset of a
/// named data entry. Used to rewrite `&array[N]` / `&obj.field`
/// file-scope initialisers as a bare symbol reference: selas does not
/// support `sym + offset` relocations on `.VAR` initialisers, so the
/// offset is materialised into the symbol set instead, and the linker
/// resolves the synthetic label to the correct interior byte offset.
///
/// `byte_in_word` is `0` for word-aligned interior addresses (the slot
/// is owned by the synthetic label via a `.VAR` directive) and `1..=3`
/// for sub-word interior addresses (the synthetic label is emitted as a
/// `.SET label = <slot_owner> + <byte_in_word>;` alias against the
/// owner of the containing word).  The sub-word path is what unblocks
/// pointer initialisers like `static char *p = (char *)&g_root + 1;`,
/// where the resulting address is not on a 32-bit word boundary and
/// therefore cannot be planted as a fresh `.VAR` slot.
struct InteriorReq {
    target_global: String,
    word_offset: usize,
    byte_in_word: u32,
    label: String,
}

/// Mutable + read-only state threaded through `build_init_words` and
/// `eval_init_word`. Bundling the references here keeps each function
/// at a sane argument count and makes the data flow explicit:
/// `extra_data` and `interior_reqs` accumulate side effects produced
/// by walking the initializer tree, `complit_counter` mints fresh
/// names for synthesised compound-literal storage, and `global_types`
/// is the read-only map used to resolve `&ident[N]` lvalue chains.
struct InitCtx<'a> {
    extra_data: &'a mut Vec<DataEntry>,
    /// Sub-word address placements found while walking the current
    /// entry's initializer, numbered from the start of the buffer the
    /// walk is filling.  Whoever turns that buffer into a `DataEntry`
    /// takes them; a nested walk's are rebased when its words are
    /// spliced in.
    subword_syms: SubwordSyms,
    complit_counter: &'a mut u32,
    global_types: &'a HashMap<String, crate::types::Type>,
    interior_reqs: &'a mut Vec<InteriorReq>,
    /// Names that denote a function, not an object.  The parser files a
    /// function declaration in `globals` under its return type, so the
    /// type table alone cannot tell `int f(int);` from an `int`.
    functions: &'a HashSet<String>,
    /// The walk about to start is of an element of an array the walk
    /// above found free of designators, of narrow leaves and of elements
    /// laid out byte by byte; an element that is an array then is so
    /// too, and is not asked again.  Asked at each level of a nest of
    /// braces, the whole nest below it was walked each time.  Each walk
    /// takes it as it starts, so it holds for that one walk only.
    plain_array_elem: bool,
}

/// Walk a constant-address lvalue chain rooted at a named global and
/// return `(global_name, byte_offset, leaf_type)` if every step is a
/// constant-index array subscript or a struct/union member access.
/// Returns `None` if the chain bottoms out in something selcc cannot
/// fold at compile time (a non-constant index, a typedef'd aggregate
/// without a tag, a deref, etc.); the caller falls back to its
/// numeric `eval_const_expr` path.
fn resolve_static_lvalue(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
    global_types: &HashMap<String, crate::types::Type>,
) -> Option<(String, u32, crate::types::Type)> {
    use crate::types::Type;
    match expr {
        Expr::Ident(name) => {
            let ty = global_types.get(name)?.clone();
            Some((name.clone(), 0, ty))
        }
        Expr::Index(base, idx) => {
            let i = eval_const_expr(idx, tctx).ok()? as i64;
            if i < 0 {
                return None;
            }
            // `((struct T *)&x)[1]` steps by the T the cast points at.
            if let (None, Some((root, off, elem_ty))) =
                (resolve_static_lvalue(base, tctx, global_types), static_pointer_target(base, tctx, global_types))
            {
                let elem_size = crate::types::size_bytes_ctx(&elem_ty, tctx);
                return Some((root, off + (i as u32) * elem_size, elem_ty));
            }
            let (root, off, base_ty) = resolve_static_lvalue(base, tctx, global_types)?;
            let elem_ty = match strip_type(&base_ty, tctx) {
                Type::Array(elem, _) => (**elem).clone(),
                Type::Pointer(elem) => (**elem).clone(),
                _ => return None,
            };
            let elem_size = crate::types::size_bytes_ctx(&elem_ty, tctx);
            Some((root, off + (i as u32) * elem_size, elem_ty))
        }
        Expr::Member(base, field) => {
            let (root, off, base_ty) = resolve_static_lvalue(base, tctx, global_types)?;
            let stripped = strip_type(&base_ty, tctx);
            let fields = resolve_struct_fields(stripped, tctx)?;
            let (foff, fty) = if matches!(stripped, Type::Union { .. }) {
                let fty = fields.iter().find(|(n, _)| n == field)?.1.clone();
                (0, fty)
            } else {
                let (foff, _, _) = crate::types::struct_field_layout_ctx(
                    fields,
                    field,
                    aggregate_pack(stripped, tctx),
                    tctx,
                )?;
                let fty = fields.iter().find(|(n, _)| n == field)?.1.clone();
                (foff, fty)
            };
            Some((root, off + foff, fty))
        }
        // `(&x)->m` is `x.m`, and `*&x` is `x` (C99 6.5.3.2p3); through a
        // pointer cast, `((struct T *)&x)->m` is the m of a T at x.
        Expr::Arrow(base, field) => {
            let (root, off, ty) = static_pointer_target(base, tctx, global_types)?;
            let (foff, fty) = const_field_offset(strip_type(&ty, tctx), field, tctx)?;
            Some((root, off + foff, fty))
        }
        Expr::Deref(base) => static_pointer_target(base, tctx, global_types),
        _ => None,
    }
}

/// The object a constant pointer `&x`, or `&x` under pointer casts,
/// points at: where it is and, after a cast, the type the cast says.
fn static_pointer_target(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
    global_types: &HashMap<String, crate::types::Type>,
) -> Option<(String, u32, crate::types::Type)> {
    match expr {
        Expr::AddrOf(inner) => resolve_static_lvalue(inner, tctx, global_types),
        Expr::Cast(ty, inner) => match strip_type(ty, tctx) {
            crate::types::Type::Pointer(pointee) => {
                let (root, off, _) = static_pointer_target(inner, tctx, global_types)?;
                Some((root, off, (**pointee).clone()))
            }
            _ => None,
        },
        _ => None,
    }
}


/// Byte offset and type of `field` within the struct or union `stripped`.
fn const_field_offset(
    stripped: &crate::types::Type,
    field: &str,
    tctx: &dyn crate::types::TypeCtx,
) -> Option<(u32, crate::types::Type)> {
    use crate::types::Type;
    let fields = resolve_struct_fields(stripped, tctx)?;
    let fty = fields.iter().find(|(n, _)| n == field)?.1.clone();
    if matches!(stripped, Type::Union { .. }) {
        return Some((0, fty));
    }
    let (foff, _, _) = crate::types::struct_field_layout_ctx(
        fields,
        field,
        aggregate_pack(stripped, tctx),
        tctx,
    )?;
    Some((foff, fty))
}

/// A pointer *value* that is a constant address, as `(struct S *)0` is.
fn const_pointer_value(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
) -> Option<(i64, crate::types::Type)> {
    use crate::types::Type;
    match expr {
        Expr::Cast(ty, inner) => match strip_type(ty, tctx) {
            Type::Pointer(pointee) => {
                let addr = eval_i64(inner, Some(tctx))?;
                Some((addr, (**pointee).clone()))
            }
            _ => None,
        },
        _ => None,
    }
}

/// Resolve an lvalue chain rooted at a constant address into
/// `(base address, byte offset, type)`.  This is the shape `offsetof`
/// expands to -- `&((struct S *)0)->member` -- which
/// `resolve_static_lvalue` cannot walk because its root is not a named
/// global.  Without it the address fell through to the `Ok(0)` arm and
/// every `offsetof` in a static initializer came out zero, while the
/// same expression in a return statement folded correctly.
fn resolve_const_lvalue(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
) -> Option<(i64, u32, crate::types::Type)> {
    use crate::types::Type;
    match expr {
        Expr::Arrow(base, field) => {
            let (addr, pointee) = const_pointer_value(base, tctx)?;
            let stripped = strip_type(&pointee, tctx).clone();
            let (foff, fty) = const_field_offset(&stripped, field, tctx)?;
            Some((addr, foff, fty))
        }
        Expr::Deref(inner) => {
            let (addr, pointee) = const_pointer_value(inner, tctx)?;
            Some((addr, 0, pointee))
        }
        Expr::Member(base, field) => {
            let (addr, off, base_ty) = resolve_const_lvalue(base, tctx)?;
            let stripped = strip_type(&base_ty, tctx).clone();
            let (foff, fty) = const_field_offset(&stripped, field, tctx)?;
            Some((addr, off + foff, fty))
        }
        Expr::Index(base, idx) => {
            let i = eval_i64(idx, Some(tctx))?;
            // `p[i]` on a constant pointer is a chain root of its own,
            // stepping by what the pointer points at, either way:
            // `((char *)50)[2]` is 52 and `((char *)50)[-2]` 48.
            let (addr, off, base_ty) = match resolve_const_lvalue(base, tctx) {
                Some(found) => found,
                None => {
                    let (addr, pointee) = const_pointer_value(base, tctx)?;
                    let elem_size = crate::types::size_bytes_ctx(&pointee, tctx);
                    return Some((addr.wrapping_add(i.wrapping_mul(i64::from(elem_size))), 0, pointee));
                }
            };
            if i < 0 {
                return None;
            }
            let elem_ty = match strip_type(&base_ty, tctx) {
                Type::Array(elem, _) => (**elem).clone(),
                Type::Pointer(elem) => (**elem).clone(),
                _ => return None,
            };
            let elem_size = crate::types::size_bytes_ctx(&elem_ty, tctx);
            Some((addr, off + (i as u32) * elem_size, elem_ty))
        }
        _ => None,
    }
}

/// Evaluate a single initializer slot. If the expression is the
/// address of (or bare reference to) a named function or global, emit
/// a symbolic init word so the linker patches in the symbol's runtime
/// address; otherwise fall back to numeric const-evaluation. The bare-
/// identifier case covers the C99 6.3.2.1p4 function-designator-to-
/// pointer decay used in initialisers like
///     int (*tbl[])(void) = { f, g, h };
/// The type of `field` in `fields`, descending into anonymous members:
/// C11 6.7.2.1p13 makes their members members of the enclosing struct,
/// and the parser names them `__anon<n>`.  Without the descent,
/// `sizeof(a.c)` for a `c` inside an anonymous union found no field and
/// fell through to the flat 4.
fn field_type_in(
    fields: &[(String, crate::types::Type)],
    field: &str,
    tctx: &dyn crate::types::TypeCtx,
) -> Option<crate::types::Type> {
    if let Some((_, ty)) = fields.iter().find(|(n, _)| n == field) {
        return Some(ty.clone());
    }
    for (name, ty) in fields {
        if !name.starts_with("__anon") {
            continue;
        }
        if let Some(inner) = resolve_struct_fields(strip_type(ty, tctx), tctx) {
            if let Some(found) = field_type_in(inner, field, tctx) {
                return Some(found);
            }
        }
    }
    None
}

/// The type of an expression a file-scope initializer can mention: an
/// lvalue chain rooted at a named global, a cast, or a string literal.
fn static_expr_type(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
    globals: &HashMap<String, crate::types::Type>,
) -> Option<crate::types::Type> {
    use crate::types::Type;
    match expr {
        Expr::Cast(ty, _) => Some(ty.clone()),
        // `sizeof(*p)` and `sizeof(p->f)`: the pointer is a global, so
        // its pointee type is known here even though the object it
        // points at is not.
        Expr::Deref(inner) => match strip_type(&static_expr_type(inner, tctx, globals)?, tctx) {
            crate::types::Type::Pointer(elem) | crate::types::Type::Array(elem, _) => {
                Some((**elem).clone())
            }
            _ => None,
        },
        // A member of something this function can type, which
        // `resolve_static_lvalue` cannot do on its own: its `Member`
        // arm recurses into itself and has no `Deref` case, so
        // `sizeof((*p).f)` fell through to the flat 4.
        Expr::Member(base, field) => {
            let base_ty = static_expr_type(base, tctx, globals)?;
            let fields = resolve_struct_fields(strip_type(&base_ty, tctx), tctx)?;
            field_type_in(fields, field, tctx)
        }
        Expr::Arrow(base, field) => {
            let base_ty = static_expr_type(base, tctx, globals)?;
            let pointee = match strip_type(&base_ty, tctx) {
                crate::types::Type::Pointer(elem) | crate::types::Type::Array(elem, _) => {
                    (**elem).clone()
                }
                _ => return None,
            };
            let fields = resolve_struct_fields(strip_type(&pointee, tctx), tctx)?;
            field_type_in(fields, field, tctx)
        }
        Expr::StringLit(text) => {
            let len = crate::lex::literal_bytes(text).len() + 1;
            Some(crate::types::Type::Array(
                Arc::new(crate::types::Type::Char { signed: false }),
                Some(len),
            ))
        }
        // The operators' result types (C99 6.5), for a `sizeof` that
        // is not of a plain object.
        Expr::IntLit(v, suffix) => Some(crate::lower::int_literal_type(*v, *suffix)),
        Expr::CharLit(_) => Some(Type::Int),
        Expr::FloatLit(_) => Some(Type::Float),
        Expr::DoubleLit(_) => Some(Type::Double { long: false }),
        Expr::Unary { op: UnaryOp::LogNot, .. } => Some(Type::Int),
        Expr::Unary { operand, .. } => {
            let t = strip_type(&static_expr_type(operand, tctx, globals)?, tctx).clone();
            arithmetic(&t).then(|| t.integer_promoted())
        }
        Expr::AddrOf(inner) => Some(Type::Pointer(Arc::new(static_expr_type(inner, tctx, globals)?))),
        Expr::Assign { target, .. } | Expr::CompoundAssign { target, .. } => {
            Some(strip_type(&static_expr_type(target, tctx, globals)?, tctx).clone())
        }
        Expr::PreInc(inner) | Expr::PreDec(inner) | Expr::PostInc(inner) | Expr::PostDec(inner) => {
            Some(strip_type(&static_expr_type(inner, tctx, globals)?, tctx).clone())
        }
        Expr::Comma(_, rhs) => Some(decayed(strip_type(&static_expr_type(rhs, tctx, globals)?, tctx))),
        Expr::Binary { op, lhs, rhs } => {
            use BinaryOp::*;
            let l = decayed(strip_type(&static_expr_type(lhs, tctx, globals)?, tctx));
            let r = decayed(strip_type(&static_expr_type(rhs, tctx, globals)?, tctx));
            match op {
                Eq | Ne | Lt | Gt | Le | Ge | LogAnd | LogOr => Some(Type::Int),
                Shl | Shr => arithmetic(&l).then(|| l.integer_promoted()),
                Sub if l.is_pointer() && r.is_pointer() => Some(Type::Int),
                Add | Sub if l.is_pointer() => Some(l),
                Add if r.is_pointer() => Some(r),
                _ => (arithmetic(&l) && arithmetic(&r)).then(|| Type::usual_arithmetic_conversion(&l, &r)),
            }
        }
        Expr::Ternary { then_expr, else_expr, .. } => {
            let a = decayed(strip_type(&static_expr_type(then_expr, tctx, globals)?, tctx));
            let b = decayed(strip_type(&static_expr_type(else_expr, tctx, globals)?, tctx));
            if arithmetic(&a) && arithmetic(&b) {
                Some(Type::usual_arithmetic_conversion(&a, &b))
            } else {
                Some(a)
            }
        }
        _ => resolve_static_lvalue(expr, tctx, globals).map(|(_, _, ty)| ty),
    }
}

/// An integer or floating type, of which C99 6.3.1.8 converts operands.
fn arithmetic(t: &crate::types::Type) -> bool {
    t.is_integer() || t.is_float()
}

/// An array's value is a pointer to its first element (C99 6.3.2.1p3).
fn decayed(t: &crate::types::Type) -> crate::types::Type {
    match t.unqualified() {
        crate::types::Type::Array(elem, _) => crate::types::Type::Pointer(elem.clone()),
        other => other.clone(),
    }
}

/// Fold what a file-scope initializer's constants depend on: an
/// identifier that names an enum constant, and `sizeof` of an
/// expression.
///
/// The AST keeps an enumerator as a bare `Ident`, and each consumer
/// resolves it against the translation unit's table.  The initializer
/// path never did, so `enum { X = 5 }; int x = X;` emitted `.VAR x. =
/// X.` — a reference to a symbol nothing defines — and the link failed
/// with `unresolved symbol: X.`.  A name that is also a global keeps
/// its symbol reference; C puts enumerators and objects in one
/// namespace, so the two cannot collide in valid code.
///
/// `sizeof` of an expression was answered with a flat 4 by the
/// evaluators below, so the ordinary `sizeof(a) / sizeof(a[0])` came
/// out 1 at file scope where gcc gives the element count.  The operand
/// is an lvalue chain rooted at a global, a cast or a string literal,
/// all of which have a knowable type here; anything else is left alone
/// for the evaluators to answer as before.
fn subst_init_consts(
    expr: &Expr,
    enums: &[(String, i64)],
    globals: &HashMap<String, crate::types::Type>,
    tctx: &dyn crate::types::TypeCtx,
) -> Expr {
    let go = |e: &Expr| SubExpr::new(subst_init_consts(e, enums, globals, tctx));
    match expr {
        Expr::Ident(name) if !globals.contains_key(name) => {
            match enums.iter().rev().find(|(n, _)| n == name) {
                Some((_, v)) => Expr::IntLit(*v, crate::token::IntSuffix::None),
                None => expr.clone(),
            }
        }
        Expr::Unary { op, operand } => Expr::Unary {
            op: *op,
            operand: go(operand),
        },
        Expr::Binary { op, lhs, rhs } => Expr::Binary {
            op: *op,
            lhs: go(lhs),
            rhs: go(rhs),
        },
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => Expr::Ternary {
            cond: go(cond),
            then_expr: go(then_expr),
            else_expr: go(else_expr),
        },
        Expr::Cast(ty, inner) => Expr::Cast(ty.clone(), go(inner)),
        Expr::Deref(inner) => Expr::Deref(go(inner)),
        Expr::AddrOf(inner) => Expr::AddrOf(go(inner)),
        Expr::Index(base, idx) => Expr::Index(go(base), go(idx)),
        Expr::Member(base, field) => Expr::Member(go(base), field.clone()),
        Expr::Arrow(base, field) => Expr::Arrow(go(base), field.clone()),
        Expr::Comma(lhs, rhs) => Expr::Comma(go(lhs), go(rhs)),
        Expr::InitList(items) => Expr::InitList(
            items
                .iter()
                .map(|e| subst_init_consts(e, enums, globals, tctx))
                .collect(),
        ),
        Expr::Sizeof(arg) => match arg.as_ref() {
            crate::ast::SizeofArg::Expr(inner) => {
                match static_expr_type(inner, tctx, globals) {
                    Some(ty) => Expr::IntLit(
                        i64::from(crate::types::size_bytes_ctx(&ty, tctx)),
                        crate::token::IntSuffix::None,
                    ),
                    None => expr.clone(),
                }
            }
            // `sizeof(int)` is as constant as `sizeof(expr)`, and the
            // designated-initializer leaf below evaluates without a type
            // context, so an unfolded one reached it as a Sizeof node and
            // the object was refused as not constant.  The positional
            // path never saw this because it evaluates with the context.
            crate::ast::SizeofArg::Type(ty, _) => Expr::IntLit(
                i64::from(crate::types::size_bytes_ctx(ty, tctx)),
                crate::token::IntSuffix::None,
            ),
        },
        Expr::DesignatedInit { field, value } => Expr::DesignatedInit {
            field: field.clone(),
            value: go(value),
        },
        Expr::ArrayDesignator { index, value } => Expr::ArrayDesignator {
            index: go(index),
            value: go(value),
        },
        _ => expr.clone(),
    }
}

/// A constant address with a constant displacement: `arr + 2`,
/// `&arr[3] - 1`, `&s.a + 1`, `(char *)buf + 5`.  C99 6.6p9 makes these
/// address constants, and gcc accepts them; selcc refused
/// the lot, because the initializer path resolves an address only when
/// the whole expression is an lvalue chain.
///
/// Returns the root object and the byte offset the address lands on, so
/// the caller can plant the same interior label `&arr[3]` already uses.
/// A string or wide literal with a constant displacement: `"hello" + 2`.
/// C99 6.6p9 makes it an address constant, and gcc folds it.
/// The literal has no name until it is materialised, so
/// `resolve_static_lvalue` cannot see it and `const_address_plus_offset`
/// returns None; `&"hello"[2]` works only because it has its own arm.
///
/// Returns the literal expression and the displacement in *elements*;
/// the caller materialises the object and scales by the element size.
fn const_literal_plus_offset<'a>(expr: &'a Expr, tctx: &dyn crate::types::TypeCtx) -> Option<(&'a Expr, i64)> {
    let (op, lhs, rhs) = match expr {
        Expr::Binary { op, lhs, rhs } if matches!(op, BinaryOp::Add | BinaryOp::Sub) => {
            (*op, lhs.as_ref(), rhs.as_ref())
        }
        _ => return None,
    };
    let is_literal = |e: &Expr| {
        matches!(strip_casts(e), Expr::StringLit(_) | Expr::WideStringLit(_))
    };
    if is_literal(lhs) {
        let disp = eval_i64(rhs, Some(tctx))?;
        return Some((strip_casts(lhs), if op == BinaryOp::Sub { -disp } else { disp }));
    }
    if op == BinaryOp::Add && is_literal(rhs) {
        let disp = eval_i64(lhs, Some(tctx))?;
        return Some((strip_casts(rhs), disp));
    }
    let _ = tctx;
    None
}

/// Peel casts, leaving the expression they wrap.
fn strip_casts(expr: &Expr) -> &Expr {
    match expr {
        Expr::Cast(_, inner) => strip_casts(inner),
        other => other,
    }
}

fn const_address_plus_offset(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
    globals: &HashMap<String, crate::types::Type>,
) -> Option<(String, i64)> {
    let (op, lhs, rhs) = match expr {
        Expr::Binary { op, lhs, rhs } if matches!(op, BinaryOp::Add | BinaryOp::Sub) => {
            (*op, lhs.as_ref(), rhs.as_ref())
        }
        _ => return None,
    };
    // An address constant plus or minus an integer constant is one too,
    // and so on (C99 6.6p7, p9): `a + 2 - 1`, `1 + (a + 2)`.  It steps by
    // what the inner one points at.
    let inner = |addr: &Expr, n: &Expr, neg: bool| -> Option<(String, i64)> {
        let (root, off) = const_address_plus_offset(addr, tctx, globals)?;
        let disp = eval_const_expr_i64(n)?;
        let Some(crate::types::Type::Pointer(pointee)) = static_expr_type(addr, tctx, globals).map(|t| strip_type(&t, tctx).clone()) else {
            return None;
        };
        let stride = i64::from(crate::types::size_bytes_ctx(&pointee, tctx).max(1));
        let disp = if neg { disp.checked_neg()? } else { disp };
        let off = off.checked_add(disp.checked_mul(stride)?)?;
        (off > -(1 << 31) && off < (1 << 32)).then_some((root, off))
    };
    if let Some(r) = inner(lhs, rhs, op == BinaryOp::Sub) {
        return Some(r);
    }
    if op == BinaryOp::Add {
        if let Some(r) = inner(rhs, lhs, false) {
            return Some(r);
        }
    }
    // `n + &a[i]` is an address too; `n - &a[i]` is not.
    let (base_expr, disp) = match (
        resolve_static_lvalue(strip_addr_of(lhs), tctx, globals),
        eval_i64(rhs, Some(tctx)),
    ) {
        (Some(_), Some(disp)) => (lhs, disp),
        _ => {
            if op == BinaryOp::Sub {
                return None;
            }
            match (
                eval_i64(lhs, Some(tctx)),
                resolve_static_lvalue(strip_addr_of(rhs), tctx, globals),
            ) {
                (Some(disp), Some(_)) => (rhs, disp),
                _ => return None,
            }
        }
    };
    // The base is an address: `&x`, or an array, which converts to one,
    // under any casts.  An object's value read, `p + 1` of a pointer `p`
    // or `(int)a[0] + 1`, is none (C99 6.6p9), and was taken as the
    // object's own address.
    let mut under = base_expr;
    while let Expr::Cast(_, inner) = under {
        under = inner;
    }
    let address = matches!(under, Expr::AddrOf(_))
        || static_expr_type(under, tctx, globals).is_some_and(|t| matches!(strip_type(&t, tctx), crate::types::Type::Array(..)));
    if !address {
        return None;
    }
    let (root, byte_off, leaf_ty) = resolve_static_lvalue(strip_addr_of(base_expr), tctx, globals)?;
    // The displacement counts elements of what the base *points at*,
    // which is not the lvalue the chain reached: an array name decays to
    // its element, and a cast says so outright.  Taking the chain's leaf
    // scaled `arr + 2` by the whole array and `(char *)arr + 8` by an
    // int.  An address cast to an integer counts in address units, the
    // size of a char: `(int)&a[0] + 1` is one byte on, not one int.
    let pointee = match base_expr {
        Expr::AddrOf(_) => leaf_ty,
        other => match static_expr_type(other, tctx, globals)
            .as_ref()
            .map(|t| strip_type(t, tctx))
        {
            Some(crate::types::Type::Pointer(inner)) => (**inner).clone(),
            Some(crate::types::Type::Array(elem, _)) => (**elem).clone(),
            Some(t) if t.is_integer() => crate::types::Type::Char { signed: false },
            _ => leaf_ty,
        },
    };
    let stride = i64::from(crate::types::size_bytes_ctx(&pointee, tctx).max(1));
    let signed = if op == BinaryOp::Sub { disp.checked_neg()? } else { disp };
    let off = i64::from(byte_off).checked_add(signed.checked_mul(stride)?)?;
    // Before the object (C99 6.5.6p8 leaves it undefined, but gcc
    // folds it) or within it, each as a 32-bit displacement.
    (off > -(1 << 31) && off < (1 << 32)).then_some((root, off))
}

/// A pointer difference between two addresses in the same object.
///
/// Neither address is known until link time, but the base cancels, so
/// `&arr[5] - &arr[1]` is a constant expression -- C99 6.5.6p9, and
/// gcc folds it.  `eval_const_expr` subtracts the two
/// sides as integers and neither side resolves, so the initializer was
/// refused.  Roots that differ stay refused: that difference is not
/// constant, and gcc rejects it too.
fn const_pointer_difference(
    lhs: &Expr,
    rhs: &Expr,
    tctx: &dyn crate::types::TypeCtx,
    globals: &HashMap<String, crate::types::Type>,
) -> Option<i64> {
    let (lroot, loff, lty) = resolve_static_lvalue(strip_addr_of(lhs), tctx, globals)?;
    let (rroot, roff, _) = resolve_static_lvalue(strip_addr_of(rhs), tctx, globals)?;
    if lroot != rroot {
        return None;
    }
    let elem = crate::types::size_bytes_ctx(&lty, tctx).max(1);
    Some((i64::from(loff) - i64::from(roff)) / i64::from(elem))
}

/// The compound literal an lvalue chain (`[i]`, `.m`, `->m` through `&`,
/// `*&`) starts from, if it starts from one: its type and initializer.
fn complit_chain_root(expr: &Expr) -> Option<(&crate::types::Type, &Expr)> {
    match expr {
        Expr::Cast(ty, init) if matches!(init.as_ref(), Expr::InitList(_)) => Some((ty, init)),
        Expr::Index(base, _) | Expr::Member(base, _) => complit_chain_root(base),
        Expr::Arrow(base, _) | Expr::Deref(base) => match base.as_ref() {
            Expr::AddrOf(inner) => complit_chain_root(inner),
            _ => None,
        },
        _ => None,
    }
}

/// `expr` with the compound literal at the root of its chain replaced
/// by the global `name`.
fn rename_chain_root(expr: &Expr, name: &str) -> Expr {
    match expr {
        Expr::Cast(_, init) if matches!(init.as_ref(), Expr::InitList(_)) => Expr::Ident(name.to_string()),
        Expr::Index(base, i) => Expr::Index(SubExpr::new(rename_chain_root(base, name)), i.clone()),
        Expr::Member(base, m) => Expr::Member(SubExpr::new(rename_chain_root(base, name)), m.clone()),
        Expr::Arrow(base, m) => Expr::Arrow(SubExpr::new(rename_chain_root(base, name)), m.clone()),
        Expr::Deref(base) => Expr::Deref(SubExpr::new(rename_chain_root(base, name))),
        Expr::AddrOf(inner) => Expr::AddrOf(SubExpr::new(rename_chain_root(inner, name))),
        other => other.clone(),
    }
}

/// Peel `&x` and any casts, leaving the lvalue an address refers to.
/// A bare array name is already that address.
fn strip_addr_of(expr: &Expr) -> &Expr {
    match expr {
        Expr::AddrOf(inner) => strip_addr_of(inner),
        Expr::Cast(_, inner) => strip_addr_of(inner),
        other => other,
    }
}

/// The function an initializer's `*f`, `&*f`, `**f` designates: each is
/// the function itself, and converts to its address like a bare `f` (C99
/// 6.3.2.1p4, 6.5.3.2p4).  `= *puts` was refused as arithmetic on an
/// object's value.
fn function_designator<'a>(expr: &'a Expr, ictx: &InitCtx<'_>) -> Option<&'a str> {
    match expr {
        Expr::Ident(name) if ictx.functions.contains(name) => Some(name),
        Expr::Deref(inner) | Expr::AddrOf(inner) => function_designator(inner, ictx),
        _ => None,
    }
}

/// An address chain with each `&` that a subscript or `*` takes straight
/// back out of folded away: `(&a[2])[1]` is `a[3]` and `*&x` is `x` (C99
/// 6.5.2.1p2, 6.5.3.2p3), so the chain reaches its root again.  `&(&((int
/// []){1, 2, 3, 4, 5}[2]))[1]` was refused because the root walk stopped
/// at the inner `&`.
fn fold_addr_chain(expr: &Expr) -> Expr {
    match expr {
        Expr::Index(base, idx) => {
            let base = fold_addr_chain(base);
            if let Expr::AddrOf(inner) = &base {
                match inner.as_ref() {
                    Expr::Index(root, i) => {
                        if let (Some(i), Some(k)) = (eval_const_expr_i64(i), eval_const_expr_i64(idx)) {
                            return Expr::Index(root.clone(), SubExpr::new(Expr::IntLit(i + k, crate::token::IntSuffix::None)));
                        }
                    }
                    other if eval_const_expr_i64(idx) == Some(0) => return other.clone(),
                    _ => {}
                }
            }
            Expr::Index(SubExpr::new(base), idx.clone())
        }
        Expr::Deref(inner) => match fold_addr_chain(inner) {
            Expr::AddrOf(x) => x.into_inner(),
            other => Expr::Deref(SubExpr::new(other)),
        },
        Expr::Member(base, field) => Expr::Member(SubExpr::new(fold_addr_chain(base)), field.clone()),
        Expr::Arrow(base, field) => Expr::Arrow(SubExpr::new(fold_addr_chain(base)), field.clone()),
        Expr::AddrOf(inner) => Expr::AddrOf(SubExpr::new(fold_addr_chain(inner))),
        other => other.clone(),
    }
}

fn eval_init_word(
    expr: &Expr,
    tctx: &dyn crate::types::TypeCtx,
    ictx: &mut InitCtx<'_>,
) -> Result<InitWord> {
    if let Some(name) = function_designator(expr, ictx) {
        return Ok(InitWord::Sym(name.to_string()));
    }
    if let Expr::AddrOf(inner) = expr {
        if matches!(inner.as_ref(), Expr::Index(..) | Expr::Deref(_)) {
            let folded = fold_addr_chain(inner);
            if folded != **inner {
                return eval_init_word(&Expr::AddrOf(SubExpr::new(folded)), tctx, ictx);
            }
        }
    }
    match expr {
        // C99 6.7.8p4: a file-scope initializer must be a constant
        // expression, and a bare object name is not one -- gcc says
        // "initializer element is not constant".  Treating it as a
        // symbol reference
        // instead compiles `int xy = 5; int probe = xy;` quietly and
        // plants xy's *address* in probe.  An array name is
        // different: it decays to its address, which is a constant, and
        // a name this translation unit cannot type (a function, an
        // extern declared elsewhere) is left alone rather than guessed
        // at.
        Expr::Ident(name) if !ictx.functions.contains(name) => {
            match ictx.global_types.get(name).map(|t| strip_type(t, tctx)) {
                Some(crate::types::Type::Array(_, _)) | None => Ok(InitWord::Sym(name.clone())),
                Some(_) => Err(Error::Compile {
                    msg: format!("initializer element is not constant: `{name}`, an object's value (C99 6.7.8p4, 6.6p7)"),
                }),
            }
        }
        Expr::Ident(name) => Ok(InitWord::Sym(name.clone())),
        e if decays_to_static_address(e, tctx, ictx.global_types) => {
            eval_init_word(&Expr::AddrOf(SubExpr::new(e.clone())), tctx, ictx)
        }
        Expr::AddrOf(inner) => match inner.as_ref() {
            Expr::Ident(name) => Ok(InitWord::Sym(name.clone())),
            // `&"Hello"`: the string literal is an array object of static
            // storage (C99 6.4.5p5), and its address is an address
            // constant like any other array's.
            Expr::StringLit(text) => {
                let mut bytes: Vec<u8> = crate::lex::literal_bytes(text);
                bytes.push(0);
                let root = format!(".strinit{}", *ictx.complit_counter);
                *ictx.complit_counter += 1;
                ictx.extra_data.push(DataEntry {
                    name: root.clone(),
                    values: pack_bytes_le(&bytes).into_iter().map(InitWord::Num).collect(),
                    interior: Vec::new(),
                    subword_syms: Vec::new(),
                    is_static: true,
                });
                Ok(InitWord::Sym(root))
            }
            // C99 6.5.2.5p6: a compound literal at file scope has
            // static storage duration. `&(T){...}` therefore means the
            // address of an unnamed object that we must materialise in
            // the data section. Synthesize a fresh symbol, build its
            // initializer words, queue it as an extra data entry, and
            // return a symbolic reference so the linker patches in the
            // runtime address.
            Expr::Cast(ty, init_inner) if matches!(init_inner.as_ref(), Expr::InitList(_)) => {
                let name = format!(".complit{}", *ictx.complit_counter);
                *ictx.complit_counter += 1;
                let size = crate::types::size_bytes_ctx(ty, tctx);
                let (values, subword_syms) =
                    build_nested_entry_words(init_inner, size, tctx, Some(ty), ictx).map_err(outside_function_literal)?;
                ictx.extra_data.push(DataEntry {
                    name: name.clone(),
                    values,
                    interior: Vec::new(),
                    subword_syms,
                    // Synthesized compound-literal storage is always
                    // TU-private (it backs an anonymous object the
                    // current TU's initialiser took the address of).
                    is_static: true,
                });
                Ok(InitWord::Sym(name))
            }
            // Bare compound literal without an explicit cast (rare,
            // only seen via implicit type inference). Treat the same
            // way but with no known element type — fall back to flat
            // word slots.
            Expr::InitList(_) => {
                let name = format!(".complit{}", *ictx.complit_counter);
                *ictx.complit_counter += 1;
                let (values, subword_syms) =
                    build_nested_entry_words(inner, 4, tctx, None, ictx).map_err(outside_function_literal)?;
                ictx.extra_data.push(DataEntry {
                    name: name.clone(),
                    values,
                    interior: Vec::new(),
                    subword_syms,
                    // Synthesized compound-literal storage is always
                    // TU-private (it backs an anonymous object the
                    // current TU's initialiser took the address of).
                    is_static: true,
                });
                Ok(InitWord::Sym(name))
            }
            // `&array[N]`, `&obj.field`, `&array[N].field`, `&obj.field[N]`,
            // ... — any constant-index lvalue chain rooted at a named
            // global. Compile-time fold the chain into a (root, byte
            // offset) pair, then plant a synthetic interior label on
            // the root entry so the link-time R_SHARC_ADDR32 against
            // that label resolves to the correct interior byte offset.
            //
            // Word-aligned offsets get a `.VAR` slot whose owner is the
            // synthetic label.  Sub-word offsets cannot be a fresh
            // `.VAR` slot (every `.VAR` advances the data cursor by
            // four bytes) and so are emitted as a `.SET label =
            // <slot_owner> + <byte_in_word>;` alias instead, leaning on
            // selas's `parse_sym_plus_offset` to fold the constant
            // addend into the alias's symbol-table value.  Either way
            // the linker sees a single `R_SHARC_ADDR32` against the
            // synthetic label and patches the byte address into the
            // pointer slot.
            // `&"hello"[2]` is an address constant (C99 6.6p9): a string
            // literal has static storage duration.  `resolve_static_lvalue`
            // walks to a *named* global and a literal is not one, so this
            // fell through to the numeric path and emitted a null pointer.
            // Materialise the string, then take the interior label the
            // named-global case already uses.
            Expr::Index(base, idx)
                if matches!(base.as_ref(), Expr::StringLit(_))
                    && eval_const_expr(idx, tctx).is_ok() =>
            {
                let Expr::StringLit(text) = base.as_ref() else {
                    unreachable!("guarded by the match arm above");
                };
                let mut bytes: Vec<u8> = crate::lex::literal_bytes(text);
                bytes.push(0);
                let byte_off = eval_const_expr(idx, tctx)?;
                // One past the last element is an address too (C99
                // 6.5.6p8): `&"abc"[4]`.
                if byte_off < 0 || byte_off as usize > bytes.len() {
                    return Err(Error::Compile {
                        msg: format!(
                            "&\"...\"[{byte_off}] is outside the string literal"
                        ),
                    });
                }
                let byte_off = byte_off as u32;
                let root = format!(".strinit{}", *ictx.complit_counter);
                *ictx.complit_counter += 1;
                ictx.extra_data.push(DataEntry {
                    name: root.clone(),
                    values: pack_bytes_le(&bytes).into_iter().map(InitWord::Num).collect(),
                    interior: Vec::new(),
                    subword_syms: Vec::new(),
                    is_static: true,
                });
                let word_offset = (byte_off / 4) as usize;
                let byte_in_word = byte_off % 4;
                let label = if byte_in_word == 0 {
                    format!(".addrof_{root}_{word_offset}")
                } else {
                    format!(".addrof_{root}_b{byte_off}")
                };
                ictx.interior_reqs.push(InteriorReq {
                    target_global: root,
                    word_offset,
                    byte_in_word,
                    label: label.clone(),
                });
                Ok(InitWord::Sym(label))
            }
            Expr::Index(_, _) | Expr::Member(_, _) | Expr::Arrow(_, _) | Expr::Deref(_) => {
                // `&((struct S){ .s = 42 }).s`: the chain's root is a file-
                // scope compound literal, an object of static storage
                // (C99 6.5.2.5p6).  Materialise it, then walk the chain
                // from its name as from any global's.
                let named;
                let mut types;
                let (inner, global_types) = match complit_chain_root(inner) {
                    Some((lit_ty, lit_init)) => {
                        let name = format!(".complit{}", *ictx.complit_counter);
                        *ictx.complit_counter += 1;
                        let size = crate::types::size_bytes_ctx(lit_ty, tctx);
                        let (values, subword_syms) =
                            build_nested_entry_words(lit_init, size, tctx, Some(lit_ty), ictx)?;
                        ictx.extra_data.push(DataEntry {
                            name: name.clone(),
                            values,
                            interior: Vec::new(),
                            subword_syms,
                            is_static: true,
                        });
                        types = ictx.global_types.clone();
                        types.insert(name.clone(), lit_ty.clone());
                        named = rename_chain_root(inner, &name);
                        (&named, &types)
                    }
                    None => (inner.as_ref(), ictx.global_types),
                };
                if let Some((root, byte_off, _leaf_ty)) =
                    resolve_static_lvalue(inner, tctx, global_types)
                {
                    let word_offset = (byte_off / 4) as usize;
                    let byte_in_word = byte_off % 4;
                    let label = if byte_in_word == 0 {
                        format!(".addrof_{}_{}", root, word_offset)
                    } else {
                        format!(".addrof_{}_b{}", root, byte_off)
                    };
                    ictx.interior_reqs.push(InteriorReq {
                        target_global: root,
                        word_offset,
                        byte_in_word,
                        label: label.clone(),
                    });
                    return Ok(InitWord::Sym(label));
                }
                Ok(InitWord::Num(eval_const_expr(expr, tctx)? as u32))
            }
            _ => Ok(InitWord::Num(eval_const_expr(expr, tctx)? as u32)),
        },
        // A cast converts the value, so the constant has to be
        // re-represented rather than passed through: dropping the target
        // type stored `(int)(-2.75f)` as the bit pattern of -2.75f and
        // `(float)3` as the integer 3.
        Expr::Cast(ty, inner) if ty.is_integer() && is_floating_const_expr(inner) => {
            match eval_const_float(inner) {
                Some(v) => Ok(InitWord::Num(float_to_integer(v, ty) as u32)),
                None => eval_init_word(inner, tctx, ictx),
            }
        }
        Expr::Cast(ty, inner) if ty.is_float() => match integer_constant_value(inner, tctx) {
            Some(x) => Ok(InitWord::Num((x as f32).to_bits())),
            None => match eval_const_float(inner) {
                Some(v) => Ok(InitWord::Num((v as f32).to_bits())),
                None => match eval_init_word(inner, tctx, ictx)? {
                    InitWord::Num(n) => Ok(InitWord::Num(n)),
                    _ => Err(Error::Compile { msg: ADDRESS_AS_FLOATING.to_string() }),
                },
            },
        },
        // An address cast to an integer is a constant selcc takes only as
        // the whole address (C99 6.6p10): a narrower or a wider integer
        // has no address constant to be.
        Expr::Cast(ty, inner)
            if strip_type(ty, tctx).is_integer()
                && crate::types::size_bytes_ctx(strip_type(ty, tctx), tctx) != 4
                && is_address_constant(inner, tctx, ictx) =>
        {
            Err(Error::Compile { msg: "an address converted to an integer narrower or wider than a pointer, in a constant initializer (C99 6.6p7, 6.3.2.3p6)".to_string() })
        }
        // An integer constant converted to an integer type: the
        // conversion is the value (C99 6.3.1.2, 6.3.1.3), and
        // `(_Bool)0x100000000LL` is 1, not the low word's 0.
        Expr::Cast(ty, _) if strip_type(ty, tctx).is_integer() && eval_typed(expr, Some(tctx)).is_some() => {
            Ok(InitWord::Num(eval_typed(expr, Some(tctx)).map_or(0, |(v, _)| v as u32)))
        }
        Expr::Cast(_, inner) => eval_init_word(inner, tctx, ictx),
        Expr::Binary { .. }
            if const_address_plus_offset(expr, tctx, ictx.global_types).is_none()
                && const_literal_plus_offset(expr, tctx).is_some() =>
        {
            let (literal, disp) = const_literal_plus_offset(expr, tctx)
                .expect("guarded by the match arm above");
            let (root, elem_bytes) = match literal {
                Expr::StringLit(text) => {
                    let name = format!(".strinit{}", *ictx.complit_counter);
                    *ictx.complit_counter += 1;
                    let mut bytes: Vec<u8> = crate::lex::literal_bytes(text);
                    bytes.push(0);
                    ictx.extra_data.push(DataEntry {
                        name: name.clone(),
                        values: pack_bytes_le(&bytes).into_iter().map(InitWord::Num).collect(),
                        interior: Vec::new(),
                        subword_syms: Vec::new(),
                        is_static: true,
                    });
                    (name, 1i64)
                }
                Expr::WideStringLit(chars) => {
                    let name = format!(".wstrinit{}", *ictx.complit_counter);
                    *ictx.complit_counter += 1;
                    let mut values: Vec<InitWord> =
                        chars.iter().map(|c| InitWord::Num(*c)).collect();
                    values.push(InitWord::Num(0));
                    ictx.extra_data.push(DataEntry {
                        name: name.clone(),
                        values,
                        interior: Vec::new(),
                        subword_syms: Vec::new(),
                        is_static: true,
                    });
                    (name, 4i64)
                }
                _ => unreachable!("guarded by const_literal_plus_offset"),
            };
            let byte_off = disp.checked_mul(elem_bytes).ok_or_else(|| {
                Error::NotImplemented(
                    "a literal address past what an interior label can say".to_string(),
                )
            })?;
            if byte_off < 0 {
                return Err(Error::NotImplemented(
                    "a literal address before the start of the string".to_string(),
                ));
            }
            let byte_off = u32::try_from(byte_off).map_err(|_| Error::NotImplemented(
                "a literal address past what an interior label can say".to_string(),
            ))?;
            let word_offset = (byte_off / 4) as usize;
            let byte_in_word = byte_off % 4;
            let label = if byte_in_word == 0 {
                format!(".addrof_{root}_{word_offset}")
            } else {
                format!(".addrof_{root}_b{byte_off}")
            };
            ictx.interior_reqs.push(InteriorReq {
                target_global: root,
                word_offset,
                byte_in_word,
                label: label.clone(),
            });
            Ok(InitWord::Sym(label))
        }
        Expr::Binary { .. }
            if const_address_plus_offset(expr, tctx, ictx.global_types).is_some() =>
        {
            let (root, byte_off) = const_address_plus_offset(expr, tctx, ictx.global_types)
                .expect("guarded by the match arm above");
            if byte_off < 0 {
                return Ok(InitWord::SymMinus(root, byte_off.unsigned_abs() as u32));
            }
            let byte_off = byte_off as u32;
            let word_offset = (byte_off / 4) as usize;
            let byte_in_word = byte_off % 4;
            let label = if byte_in_word == 0 {
                format!(".addrof_{root}_{word_offset}")
            } else {
                format!(".addrof_{root}_b{byte_off}")
            };
            ictx.interior_reqs.push(InteriorReq {
                target_global: root,
                word_offset,
                byte_in_word,
                label: label.clone(),
            });
            Ok(InitWord::Sym(label))
        }
        Expr::Binary {
            op: BinaryOp::Sub,
            lhs,
            rhs,
        } if const_pointer_difference(lhs, rhs, tctx, ictx.global_types).is_some() => {
            let diff = const_pointer_difference(lhs, rhs, tctx, ictx.global_types)
                .expect("guarded by the match arm above");
            Ok(InitWord::Num(diff as i32 as u32))
        }
        _ => Ok(InitWord::Num(eval_const_expr(expr, tctx)? as u32)),
    }
}

/// Constant-fold a 64-bit integer initializer expression into a
/// (low_word, high_word) pair, or None if the expression is not a
/// recognisable 64-bit integer constant.  Used by `build_init_words` to
/// split `0x1021F5EB7F464F61LL` style literals across the two words of
/// a `uint64_t` global; without this the high word would stay zero
/// because `eval_const_expr` truncates to i32.
fn const_i64_words(expr: &Expr, tctx: &dyn crate::types::TypeCtx) -> Option<(u32, u32)> {
    let v = eval_i64(expr, Some(tctx))?;
    let u = v as u64;
    Some((u as u32, (u >> 32) as u32))
}

/// Evaluate a constant-expression in 64-bit precision.  Mirrors the
/// 32-bit `eval_const_expr` but keeps the full long-long range so a
/// single literal `0x1021F5EB7F464F61LL` survives word splitting.
/// Only the operations that appear in file-scope
/// initialisers are implemented; extending the set is mechanical.
fn eval_const_expr_i64(expr: &Expr) -> Option<i64> {
    eval_i64(expr, None)
}

const ADDRESS_AS_FLOATING: &str = "an address converted to a floating type, in a constant initializer (C99 6.6p8, 6.6p9)";

/// The value of an integer constant expression, exact: an `unsigned long
/// long` above `LLONG_MAX` is no negative number here.
fn integer_constant_value(expr: &Expr, tctx: &dyn crate::types::TypeCtx) -> Option<i128> {
    if is_floating_const_expr(expr) {
        return None;
    }
    let (v, kind) = eval_typed(expr, Some(tctx))?;
    Some(if kind.wide && kind.unsigned { i128::from(v as u64) } else { i128::from(v) })
}

fn eval_i64(expr: &Expr, tctx: Option<&dyn crate::types::TypeCtx>) -> Option<i64> {
    eval_typed(expr, tctx).map(|(v, _)| v)
}

/// The type of an integer constant's value as `eval_i64` keeps it: 64 bits
/// or 32, unsigned or not, after the integer promotions.
#[derive(Clone, Copy)]
struct IntKind {
    wide: bool,
    unsigned: bool,
}

impl IntKind {
    const INT: IntKind = IntKind { wide: false, unsigned: false };

    fn of(ty: &crate::types::Type) -> Option<IntKind> {
        use crate::types::Type;
        let t = ty.unqualified();
        match t {
            Type::Pointer(_) | Type::FunctionPtr { .. } => Some(IntKind { wide: false, unsigned: true }),
            _ if t.is_integer() && t.size_bytes() < 4 => Some(IntKind::INT),
            _ if t.is_integer() => Some(IntKind { wide: t.size_bytes() == 8, unsigned: t.is_unsigned() }),
            _ => None,
        }
    }

    /// The bits of a value of this type.
    fn mask(self) -> u64 {
        if self.wide { u64::MAX } else { u64::from(u32::MAX) }
    }

    /// `v` held in this type.
    fn hold(self, v: i64) -> i64 {
        match (self.wide, self.unsigned) {
            (true, _) => v,
            (false, true) => i64::from(v as u32),
            (false, false) => i64::from(v as i32),
        }
    }

    /// The usual arithmetic conversions of two promoted operands (C99
    /// 6.3.1.8): a long long holds every unsigned int.
    fn common(self, other: IntKind) -> IntKind {
        let wide = self.wide || other.wide;
        let unsigned = if self.wide == other.wide {
            self.unsigned || other.unsigned
        } else if self.wide {
            self.unsigned
        } else {
            other.unsigned
        };
        IntKind { wide, unsigned }
    }
}

/// `v` converted to `ty` (C99 6.3.1.3), a pointer being 32 bits unsigned;
/// `None` for a type not known without `tctx`, or one no integer is.
fn narrow_i64(ty: &crate::types::Type, v: i64, tctx: Option<&dyn crate::types::TypeCtx>) -> Option<(i64, IntKind)> {
    use crate::types::Type;
    let resolved = match tctx {
        Some(tctx) => strip_type(ty, tctx).clone(),
        None => ty.unqualified().clone(),
    };
    match resolved.unqualified() {
        Type::Bool => Some((i64::from(v != 0), IntKind::INT)),
        t => {
            let kind = IntKind::of(t)?;
            let bits = match tctx {
                Some(tctx) => crate::types::size_bytes_ctx(t, tctx),
                None => t.size_bytes(),
            } * 8;
            if bits >= 64 || t.is_pointer() || matches!(t, Type::FunctionPtr { .. }) {
                return Some((kind.hold(v), kind));
            }
            let low = (v as u64) & ((1u64 << bits) - 1);
            let n = if t.is_unsigned() || low >> (bits - 1) == 0 { low as i64 } else { (low | !((1u64 << bits) - 1)) as i64 };
            Some((n, kind))
        }
    }
}

/// Evaluate an integer constant expression in the types C gives it, its
/// value and its type: `(unsigned)16 - 32` is 0xFFFFFFF0, not -16, and
/// `(int)0x80000000u` is negative.  An address constant is an unsigned
/// 32-bit value where `tctx` resolves it.
fn eval_typed(expr: &Expr, tctx: Option<&dyn crate::types::TypeCtx>) -> Option<(i64, IntKind)> {
    let ev = |e: &Expr| eval_typed(e, tctx);
    let bin = |op: fn(i64, i64) -> i64, lhs: &Expr, rhs: &Expr| -> Option<(i64, IntKind)> {
        let ((a, ka), (b, kb)) = (ev(lhs)?, ev(rhs)?);
        let k = ka.common(kb);
        Some((k.hold(op(a, b)), k))
    };
    match expr {
        Expr::IntLit(n, suffix) => {
            let k = IntKind::of(&crate::lower::int_literal_type(*n, *suffix)).unwrap_or(IntKind::INT);
            Some((k.hold(*n), k))
        }
        Expr::CharLit(n) => Some((*n, IntKind::INT)),
        // Without the unit's types a typedef's value goes through as is.
        Expr::Cast(ty, inner) if tctx.is_none() && matches!(ty.unqualified(), crate::types::Type::Typedef(_)) => ev(inner),
        Expr::Cast(ty, inner) => narrow_i64(ty, ev(inner)?.0, tctx),
        Expr::AddrOf(inner) => {
            let (addr, off, _) = resolve_const_lvalue(inner, tctx?)?;
            Some((i64::from((addr + i64::from(off)) as u32), IntKind { wide: false, unsigned: true }))
        }
        Expr::Unary { op: UnaryOp::Neg, operand } => {
            let (v, k) = ev(operand)?;
            Some((k.hold(v.wrapping_neg()), k))
        }
        Expr::Unary { op: UnaryOp::BitNot, operand } => {
            let (v, k) = ev(operand)?;
            Some((k.hold(!v), k))
        }
        Expr::Binary { op: BinaryOp::Add, lhs, rhs } => bin(i64::wrapping_add, lhs, rhs),
        Expr::Binary { op: BinaryOp::Sub, lhs, rhs } => bin(i64::wrapping_sub, lhs, rhs),
        Expr::Binary { op: BinaryOp::Mul, lhs, rhs } => bin(i64::wrapping_mul, lhs, rhs),
        Expr::Binary { op: BinaryOp::BitOr, lhs, rhs } => bin(|a, b| a | b, lhs, rhs),
        Expr::Binary { op: BinaryOp::BitAnd, lhs, rhs } => bin(|a, b| a & b, lhs, rhs),
        Expr::Binary { op: BinaryOp::BitXor, lhs, rhs } => bin(|a, b| a ^ b, lhs, rhs),
        // A shift has the type of its promoted left operand (C99 6.5.7p3).
        Expr::Binary { op: BinaryOp::Shl, lhs, rhs } => {
            let ((a, k), (n, _)) = (ev(lhs)?, ev(rhs)?);
            Some((k.hold(a.wrapping_shl((n & 63) as u32)), k))
        }
        Expr::Binary { op: BinaryOp::Shr, lhs, rhs } => {
            let ((a, k), (n, _)) = (ev(lhs)?, ev(rhs)?);
            let n = (n & 63) as u32;
            let v = if k.unsigned && k.wide { ((a as u64) >> n) as i64 } else { a >> n };
            Some((k.hold(v), k))
        }
        Expr::Binary { op: op @ (BinaryOp::Div | BinaryOp::Mod), lhs, rhs } => {
            let ((a, ka), (b, kb)) = (ev(lhs)?, ev(rhs)?);
            let k = ka.common(kb);
            let (a, b) = (k.hold(a), k.hold(b));
            if b == 0 {
                return None;
            }
            let div = *op == BinaryOp::Div;
            let v = match (k.wide, k.unsigned) {
                (true, true) => {
                    let (a, b) = (a as u64, b as u64);
                    (if div { a / b } else { a % b }) as i64
                }
                (false, true) => {
                    let (a, b) = (a as u32, b as u32);
                    i64::from(if div { a / b } else { a % b })
                }
                _ => {
                    if div {
                        a.wrapping_div(b)
                    } else {
                        a.wrapping_rem(b)
                    }
                }
            };
            Some((k.hold(v), k))
        }
        // The comparisons convert both operands to their common type
        // (C99 6.5.8p3, 6.5.9p4) and give an int.
        Expr::Binary { op: op @ (BinaryOp::Eq | BinaryOp::Ne | BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge), lhs, rhs } => {
            let ((a, ka), (b, kb)) = (ev(lhs)?, ev(rhs)?);
            let k = ka.common(kb);
            let ord = if k.unsigned {
                (k.hold(a) as u64 & k.mask()).cmp(&(k.hold(b) as u64 & k.mask()))
            } else {
                k.hold(a).cmp(&k.hold(b))
            };
            let t = match op {
                BinaryOp::Eq => ord.is_eq(),
                BinaryOp::Ne => ord.is_ne(),
                BinaryOp::Lt => ord.is_lt(),
                BinaryOp::Gt => ord.is_gt(),
                BinaryOp::Le => ord.is_le(),
                _ => ord.is_ge(),
            };
            Some((i64::from(t), IntKind::INT))
        }
        // The truth of a value is all of it, every bit of a long long
        // (C99 6.5.3.3p5, 6.5.13p3, 6.5.14p3): `!0x100000000LL` is 0.  An
        // operand && and || do not evaluate need not be constant.
        Expr::Unary { op: UnaryOp::LogNot, operand } => Some((i64::from(ev(operand)?.0 == 0), IntKind::INT)),
        Expr::Unary { op: UnaryOp::Plus, operand } => ev(operand),
        Expr::Binary { op: BinaryOp::LogAnd, lhs, rhs } => {
            Some((i64::from(ev(lhs)?.0 != 0 && ev(rhs)?.0 != 0), IntKind::INT))
        }
        Expr::Binary { op: BinaryOp::LogOr, lhs, rhs } => {
            Some((i64::from(ev(lhs)?.0 != 0 || ev(rhs)?.0 != 0), IntKind::INT))
        }
        // Both arms convert to their common type (C99 6.5.15p5).
        Expr::Ternary { cond, then_expr, else_expr } => {
            let c = ev(cond)?.0 != 0;
            let ((a, ka), (b, kb)) = (ev(then_expr)?, ev(else_expr)?);
            let k = ka.common(kb);
            Some((k.hold(if c { a } else { b }), k))
        }
        Expr::Sizeof(arg) => match arg.as_ref() {
            crate::ast::SizeofArg::Type(ty, _) => {
                Some((i64::from(crate::types::size_bytes_ctx(ty, tctx?) as u32), IntKind { wide: false, unsigned: true }))
            }
            crate::ast::SizeofArg::Expr(_) => None,
        },
        Expr::Comma(_l, r) => ev(r),
        _ => None,
    }
}

/// True when the value of `expr` is floating: a float literal reaches the
/// result without an intervening cast to an integer type.
fn is_floating_const_expr(expr: &Expr) -> bool {
    match expr {
        Expr::FloatLit(_) | Expr::DoubleLit(_) => true,
        Expr::Unary {
            op: UnaryOp::Neg,
            operand,
        } => is_floating_const_expr(operand),
        Expr::Binary {
            op: BinaryOp::Add | BinaryOp::Sub | BinaryOp::Mul | BinaryOp::Div,
            lhs,
            rhs,
        } => is_floating_const_expr(lhs) || is_floating_const_expr(rhs),
        Expr::Cast(ty, inner) => {
            if ty.is_float() {
                true
            } else if ty.is_integer() {
                false
            } else {
                is_floating_const_expr(inner)
            }
        }
        Expr::Comma(_, rhs) => is_floating_const_expr(rhs),
        Expr::DesignatedInit { value, .. } | Expr::ArrayDesignator { value, .. } => {
            is_floating_const_expr(value)
        }
        // Floating if either arm is (C99 6.5.15p5), whichever is taken:
        // `float f = 1 ? 2.5f : 3;` stored 2.5f's bits converted as an
        // integer.
        Expr::Ternary { then_expr, else_expr, .. } => {
            is_floating_const_expr(then_expr) || is_floating_const_expr(else_expr)
        }
        _ => false,
    }
}

/// Evaluate a constant expression whose value is floating.  The arithmetic
/// has to happen in floating point: `eval_const_expr` carries a float as
/// the `i32` of its bit pattern, and negating or adding those bits is not
/// the same operation: two's-complementing the bits of `0.5f` stores
/// -8.0f, not -0.5f.
/// Evaluate a constant expression of complex type to its (real,
/// imaginary) parts.  `eval_const_float` cannot carry the imaginary half
/// -- it has nowhere to put it -- so `static float _Complex z = 3.0f +
/// 4.0f * I;` reached the scalar path and was refused outright as
/// "non-constant initializer: ImagLit".
fn eval_const_complex(expr: &Expr) -> Option<(f64, f64)> {
    match expr {
        Expr::ImagLit(f) => Some((0.0, *f)),
        Expr::Unary {
            op: UnaryOp::Neg,
            operand,
        } => {
            let (re, im) = eval_const_complex(operand)?;
            Some((-re, -im))
        }
        Expr::Cast(_, inner) => eval_const_complex(inner),
        Expr::Comma(_, rhs) => eval_const_complex(rhs),
        Expr::InitList(items) if items.len() == 2 => Some((
            eval_const_float(&items[0])?,
            eval_const_float(&items[1])?,
        )),
        Expr::InitList(items) if items.len() == 1 => Some((eval_const_float(&items[0])?, 0.0)),
        Expr::Binary { op, lhs, rhs } => {
            let (a, b) = eval_const_complex(lhs)?;
            let (c, d) = eval_const_complex(rhs)?;
            match op {
                BinaryOp::Add => Some((a + c, b + d)),
                BinaryOp::Sub => Some((a - c, b - d)),
                BinaryOp::Mul => Some((a * c - b * d, a * d + b * c)),
                BinaryOp::Div => {
                    let den = c * c + d * d;
                    if den == 0.0 {
                        return None;
                    }
                    Some(((a * c + b * d) / den, (b * c - a * d) / den))
                }
                _ => None,
            }
        }
        // Anything else that is a real constant is a complex one with a
        // zero imaginary part.
        _ => Some((eval_const_float(expr)?, 0.0)),
    }
}

/// The type a real constant is evaluated in (C99 6.3.1.8).
#[derive(Clone, Copy, PartialEq, PartialOrd)]
enum RealKind {
    Int,
    Float,
    Double,
}

/// A constant expression's value, carried exactly in an `f64`, and the
/// type it has: every `float` operation is rounded to `float` as it is
/// done, a `double` one is done in binary64, and an integer one in the
/// integers.
fn eval_const_real(expr: &Expr) -> Option<(f64, RealKind)> {
    match expr {
        Expr::FloatLit(f) => Some((f64::from(*f as f32), RealKind::Float)),
        Expr::DoubleLit(f) => Some((*f, RealKind::Double)),
        // An `unsigned long long` above LLONG_MAX is held as a negative
        // i64; its value is the unsigned one (C99 6.3.1.4p2).
        Expr::IntLit(n, suffix) if crate::lower::int_literal_type(*n, *suffix).is_unsigned() => {
            Some((*n as u64 as f64, RealKind::Int))
        }
        Expr::IntLit(n, _) => Some((*n as f64, RealKind::Int)),
        Expr::CharLit(n) => Some((*n as f64, RealKind::Int)),
        Expr::Unary {
            op: UnaryOp::Neg,
            operand,
        } => {
            let (v, k) = eval_const_real(operand)?;
            if k == RealKind::Int {
                return Some((eval_const_expr_i64(expr)? as f64, k));
            }
            Some((-v, k))
        }
        Expr::Binary { op, lhs, rhs } => {
            let (l, lk) = eval_const_real(lhs)?;
            let (r, rk) = eval_const_real(rhs)?;
            let kind = if lk > rk { lk } else { rk };
            if kind == RealKind::Int {
                // Signed and unsigned division agree on operands that
                // are not negative; others are left to the caller.
                if let BinaryOp::Div | BinaryOp::Mod = op {
                    let (a, b) = (eval_const_expr_i64(lhs)?, eval_const_expr_i64(rhs)?);
                    if a < 0 || b <= 0 {
                        return None;
                    }
                    let q = if *op == BinaryOp::Div { a / b } else { a % b };
                    return Some((q as f64, kind));
                }
                return Some((eval_const_expr_i64(expr)? as f64, kind));
            }
            let v = match op {
                BinaryOp::Add => l + r,
                BinaryOp::Sub => l - r,
                BinaryOp::Mul => l * r,
                // A zero divisor gives the infinity or NaN IEEE has for it
                // (C99 F.8.4); a NaN is the default quiet one, not
                // whichever the build machine's divide makes.
                BinaryOp::Div => match l / r {
                    q if q.is_nan() => f64::NAN,
                    q => q,
                },
                _ => return None,
            };
            // A binary64 result rounded to `float` is the `float`
            // operation's correctly rounded result for + - * /.
            Some(match kind {
                RealKind::Float => (f64::from(v as f32), kind),
                _ => (v, kind),
            })
        }
        Expr::Cast(ty, inner) => {
            let (v, _) = eval_const_real(inner)?;
            match ty.unqualified() {
                t if t.is_integer() => Some((v.trunc(), RealKind::Int)),
                crate::types::Type::Float => Some((f64::from(v as f32), RealKind::Float)),
                crate::types::Type::Double { .. } => Some((v, RealKind::Double)),
                _ => Some((v, RealKind::Double)),
            }
        }
        Expr::Comma(_, rhs) => eval_const_real(rhs),
        Expr::DesignatedInit { value, .. } | Expr::ArrayDesignator { value, .. } => {
            eval_const_real(value)
        }
        // An arithmetic constant expression may hold a conditional (C99
        // 6.6p8): the arm the condition takes, in the type both arms
        // convert to (6.5.15p5).  `double g = 0.0 ? 55 : 11.0;` was
        // refused as not constant.
        Expr::Ternary { cond, then_expr, else_expr } => {
            let (c, ck) = eval_const_real(cond)?;
            // A float denormal tests as zero, as the part reads it.
            let c = if ck == RealKind::Float { f64::from(crate::flush_denormal(c as f32)) } else { c };
            let (t, tk) = eval_const_real(then_expr)?;
            let (e, ek) = eval_const_real(else_expr)?;
            let kind = if tk > ek { tk } else { ek };
            let v = if c != 0.0 { t } else { e };
            Some(match kind {
                RealKind::Float => (f64::from(v as f32), kind),
                _ => (v, kind),
            })
        }
        _ => None,
    }
}

fn eval_const_float(expr: &Expr) -> Option<f64> {
    eval_const_real(expr).map(|(v, _)| v)
}

const NOT_ARITHMETIC_CONSTANT: &str = "an address or an object's value in the arithmetic of a constant initializer (C99 6.6p7, p8)";

/// Evaluate a constant expression at compile time (for initializers).
/// A floating constant converted to the integer type `ty`: its value cut
/// toward zero, or to _Bool whether it compares unequal to 0 (C99
/// 6.3.1.2, 6.3.1.4p1): `(_Bool)0.5` is 1.
/// A floating constant initializing an integer object, converted to its
/// type: a bit-field's is its declared one (C99 6.7.2.1p9).
fn float_init_as_integer(value: &Expr, ty: &crate::types::Type, tctx: &dyn crate::types::TypeCtx) -> Option<i64> {
    let base = match strip_type(ty, tctx) {
        crate::types::Type::Bitfield(base, _) => strip_type(base, tctx),
        other => other,
    };
    if !base.is_integer() || !is_floating_const_expr(value) {
        return None;
    }
    let (v, k) = eval_const_real(value)?;
    // A float denormal converts to a _Bool of 0, as the part reads it.
    let v = if k == RealKind::Float { f64::from(crate::flush_denormal(v as f32)) } else { v };
    Some(float_to_integer(v, base))
}

fn float_to_integer(v: f64, ty: &crate::types::Type) -> i64 {
    if matches!(ty.unqualified(), crate::types::Type::Bool) {
        i64::from(v != 0.0)
    } else {
        v.trunc() as i64
    }
}

/// The 32-bit word a static initializer stores.  Its operands are
/// already that word's bits (a literal too wide for it, such as the
/// `2147483648` of `-2147483648L`, which is a `long long`, is cut to
/// its low 32), and the value ends up converted to the 32-bit object,
/// which keeps it modulo 2^32 (C99 6.3.1.3).  So the arithmetic wraps:
/// `-` of the cut literal is the right word, 0x80000000, and an
/// overflow the C types forbid has been refused by the front end
/// (C99 6.6p4) before this is reached.
fn eval_const_expr(expr: &Expr, tctx: &dyn crate::types::TypeCtx) -> Result<i32> {
    if is_floating_const_expr(expr) {
        if let Some(v) = eval_const_float(expr) {
            return Ok((v as f32).to_bits() as i32);
        }
    } else if let Some((v, _)) = eval_typed(expr, Some(tctx)) {
        // An integer constant in the types C gives it: what follows
        // works in 32 bits and signed, so `!0x100000000LL` was 1 and
        // `0x80000000u > 1` 0.
        return Ok(v as i32);
    }
    match expr {
        Expr::IntLit(n, _) => Ok(*n as i32),
        Expr::FloatLit(f) => Ok((*f as f32).to_bits() as i32),
        Expr::CharLit(n) => Ok(*n as i32),
        Expr::Unary {
            op: UnaryOp::Neg,
            operand,
        } => Ok(eval_const_expr(operand, tctx)?.wrapping_neg()),
        Expr::Binary {
            op: BinaryOp::Add,
            lhs,
            rhs,
        } => Ok(eval_const_expr(lhs, tctx)?.wrapping_add(eval_const_expr(rhs, tctx)?)),
        Expr::Binary {
            op: BinaryOp::Sub,
            lhs,
            rhs,
        } => Ok(eval_const_expr(lhs, tctx)?.wrapping_sub(eval_const_expr(rhs, tctx)?)),
        Expr::Binary {
            op: BinaryOp::Mul,
            lhs,
            rhs,
        } => Ok(eval_const_expr(lhs, tctx)?.wrapping_mul(eval_const_expr(rhs, tctx)?)),
        Expr::Binary {
            op: BinaryOp::Div,
            lhs,
            rhs,
        } => {
            let r = eval_const_expr(rhs, tctx)?;
            if r == 0 {
                Ok(0)
            } else {
                Ok(eval_const_expr(lhs, tctx)?.wrapping_div(r))
            }
        }
        Expr::Binary {
            op: BinaryOp::Mod,
            lhs,
            rhs,
        } => {
            let r = eval_const_expr(rhs, tctx)?;
            if r == 0 {
                Ok(0)
            } else {
                Ok(eval_const_expr(lhs, tctx)?.wrapping_rem(r))
            }
        }
        Expr::Binary {
            op: BinaryOp::BitOr,
            lhs,
            rhs,
        } => Ok(eval_const_expr(lhs, tctx)? | eval_const_expr(rhs, tctx)?),
        Expr::Binary {
            op: BinaryOp::BitAnd,
            lhs,
            rhs,
        } => Ok(eval_const_expr(lhs, tctx)? & eval_const_expr(rhs, tctx)?),
        Expr::Binary {
            op: BinaryOp::Shl,
            lhs,
            rhs,
        } => Ok(eval_const_expr(lhs, tctx)?.wrapping_shl(eval_const_expr(rhs, tctx)? as u32)),
        Expr::Binary {
            op: BinaryOp::Shr,
            lhs,
            rhs,
        } => Ok(eval_const_expr(lhs, tctx)?.wrapping_shr(eval_const_expr(rhs, tctx)? as u32)),
        Expr::Comma(_l, r) => eval_const_expr(r, tctx),
        Expr::DesignatedInit { value, .. } => eval_const_expr(value, tctx),
        Expr::ArrayDesignator { value, .. } => eval_const_expr(value, tctx),
        // A cast to an integer type converts the *value*, so a floating
        // operand has to be truncated rather than reinterpreted: ignoring
        // the target type made `(int)1.5f` the bit pattern of 1.5f.
        Expr::Cast(ty, inner) if ty.is_integer() && is_floating_const_expr(inner) => {
            match eval_const_float(inner) {
                Some(v) => Ok(float_to_integer(v, ty) as i32),
                None => eval_const_expr(inner, tctx),
            }
        }
        Expr::Cast(_, inner) => eval_const_expr(inner, tctx),
        Expr::Sizeof(arg) => match arg.as_ref() {
            crate::ast::SizeofArg::Type(ty, _) => Ok(crate::types::size_bytes_ctx(ty, tctx) as i32),
            // `subst_init_consts` folds every operand whose type it knows;
            // what is left is undeclared or not typed here, and a guessed
            // size would be a wrong constant.
            crate::ast::SizeofArg::Expr(inner) => Err(Error::Compile {
                msg: match inner {
                    Expr::Ident(name) => format!("'{name}' undeclared (C99 6.5.1p2)"),
                    _ => format!("sizeof: the type of {inner:?} is not known in an initializer"),
                },
            }),
        },
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            let c = eval_const_expr(cond, tctx)?;
            if c != 0 {
                eval_const_expr(then_expr, tctx)
            } else {
                eval_const_expr(else_expr, tctx)
            }
        }
        Expr::Binary {
            op: BinaryOp::Eq,
            lhs,
            rhs,
        } => Ok(
            if eval_const_expr(lhs, tctx)? == eval_const_expr(rhs, tctx)? {
                1
            } else {
                0
            },
        ),
        Expr::Binary {
            op: BinaryOp::Ne,
            lhs,
            rhs,
        } => Ok(
            if eval_const_expr(lhs, tctx)? != eval_const_expr(rhs, tctx)? {
                1
            } else {
                0
            },
        ),
        Expr::Binary {
            op: BinaryOp::Lt,
            lhs,
            rhs,
        } => Ok(
            if eval_const_expr(lhs, tctx)? < eval_const_expr(rhs, tctx)? {
                1
            } else {
                0
            },
        ),
        Expr::Binary {
            op: BinaryOp::Gt,
            lhs,
            rhs,
        } => Ok(
            if eval_const_expr(lhs, tctx)? > eval_const_expr(rhs, tctx)? {
                1
            } else {
                0
            },
        ),
        Expr::Binary {
            op: BinaryOp::Le,
            lhs,
            rhs,
        } => Ok(
            if eval_const_expr(lhs, tctx)? <= eval_const_expr(rhs, tctx)? {
                1
            } else {
                0
            },
        ),
        Expr::Binary {
            op: BinaryOp::Ge,
            lhs,
            rhs,
        } => Ok(
            if eval_const_expr(lhs, tctx)? >= eval_const_expr(rhs, tctx)? {
                1
            } else {
                0
            },
        ),
        Expr::Binary {
            op: BinaryOp::BitXor,
            lhs,
            rhs,
        } => Ok(eval_const_expr(lhs, tctx)? ^ eval_const_expr(rhs, tctx)?),
        Expr::Binary {
            op: BinaryOp::LogAnd,
            lhs,
            rhs,
        } => Ok(
            if eval_const_expr(lhs, tctx)? != 0 && eval_const_expr(rhs, tctx)? != 0 {
                1
            } else {
                0
            },
        ),
        Expr::Binary {
            op: BinaryOp::LogOr,
            lhs,
            rhs,
        } => Ok(
            if eval_const_expr(lhs, tctx)? != 0 || eval_const_expr(rhs, tctx)? != 0 {
                1
            } else {
                0
            },
        ),
        Expr::Unary {
            op: UnaryOp::BitNot,
            operand,
        } => Ok(!eval_const_expr(operand, tctx)?),
        Expr::Unary {
            op: UnaryOp::LogNot,
            operand,
        } => Ok(if eval_const_expr(operand, tctx)? == 0 {
            1
        } else {
            0
        }),
        // `&((struct S *)0)->member`, which is what `offsetof` expands
        // to: an address chain rooted at a constant rather than at a
        // named global.
        // Arithmetic in a constant initializer takes constants alone; an
        // address is one only as an address constant, plus or minus an
        // integer (C99 6.6p7-9).
        Expr::AddrOf(inner) => match resolve_const_lvalue(inner, tctx) {
            Some((addr, off, _)) => Ok((addr + i64::from(off)) as i32),
            None => Err(Error::Compile { msg: NOT_ARITHMETIC_CONSTANT.to_string() }),
        },
        Expr::Ident(_) | Expr::StringLit(_) | Expr::WideStringLit(_) | Expr::Deref(_) => {
            Err(Error::Compile { msg: NOT_ARITHMETIC_CONSTANT.to_string() })
        }
        Expr::InitList(items) => {
            if let Some(first) = items.first() {
                eval_const_expr(first, tctx)
            } else {
                Ok(0)
            }
        }
        // Past the forms above, no arithmetic constant expression.
        Expr::Call { .. } | Expr::CallIndirect { .. } | Expr::Assign { .. } | Expr::CompoundAssign { .. } | Expr::PreInc(_)
        | Expr::PreDec(_) | Expr::PostInc(_) | Expr::PostDec(_) => Err(Error::Compile {
            msg: "a call, assignment, increment or decrement in a constant initializer (C99 6.6p3, 6.7.8p4)".to_string(),
        }),
        _ => Err(Error::Compile { msg: "an initializer that is no constant expression (C99 6.6, 6.7.8p4)".to_string() }),
    }
}

/// Convert a `MachInstr` to a single asm line.
///
/// For instructions that carry a relocation (CALL to an external
/// symbol, load of a global address), the disassembled text contains a
/// numeric placeholder which we rewrite to reference the symbol name.
fn emit_instr_line(mi: &MachInstr) -> std::result::Result<String, encode::EncodeError> {
    // An `asm` jump or loop names a label of its statement's own.
    if let Some(target) = mi.asm_target() {
        let instr = match mi.instr {
            // The address goes; an F1-active loop's bit 23, `(F)`, stays.
            Instruction::DoLoop { counter, end_pc } => Instruction::DoLoop { counter, end_pc: end_pc & (1 << 23) },
            Instruction::DoUntil { term, .. } => Instruction::DoUntil { addr: 0, term },
            other => other,
        };
        return Ok(substitute_reloc_target(&selinstr::instruction_to_text(&instr)?, target));
    }
    let base = selinstr::instruction_to_text(&mi.instr)?;
    let Some(reloc) = mi.reloc.as_ref().filter(|r| !mi.is_asm() && r.kind != RelocKind::JumpTable) else {
        return Ok(base);
    };
    // Local labels (synthesised internal references like the
    // `.L_doloop_end_N` tags this backend uses for hardware DO loops)
    // must NOT get the SHARC C-ABI trailing-dot suffix applied; the
    // suffix only decorates real C symbol names.
    let sym = if reloc.symbol.starts_with(".L_ret_") {
        // CJUMP return labels push (label - 1) because the
        // callee's `JUMP (M14, I12)` adds M14 (= +1) to I12.
        format!("{}-1", reloc.symbol)
    } else if reloc.symbol.starts_with(".L") {
        reloc.symbol.clone()
    } else {
        with_abi_suffix(&reloc.symbol)
    };
    Ok(substitute_reloc_target(&base, &sym))
}

/// Patch the disassembled text to reference a symbolic target. Used when
/// the machine instruction carries a relocation so the emitted asm line
/// references the symbol name rather than the `0x000000` placeholder.
fn substitute_reloc_target(text: &str, sym: &str) -> String {
    // Case 1: `LCNTR = <count> , DO (PC,0x...)UNTIL LCE` — hardware DO
    // loop. Replace only the *inner* hex literal (the RELADDR
    // placeholder) with the symbol; the counter value before the comma
    // stays untouched. Must be checked before the `" = 0x"` rule,
    // because an LCNTR-initialised DO loop matches both shapes.
    if text.contains("DO (PC,0x") || text.contains("DO (PC, 0x") {
        if let Some(do_pos) = text.find("DO (PC") {
            let tail = &text[do_pos..];
            if let Some(open) = tail.find("0x") {
                let hex_start = do_pos + open;
                let after_hex = &text[hex_start..];
                let hex_end = after_hex
                    .char_indices()
                    .skip(2)
                    .find(|(_, c)| !c.is_ascii_hexdigit())
                    .map(|(i, _)| hex_start + i)
                    .unwrap_or(text.len());
                let before = &text[..hex_start];
                let after = &text[hex_end..];
                return format!("{before}{sym}{after}");
            }
        }
    }
    // Case 2: `<ureg> = 0x...` — LoadImm of a global address.
    if let Some(eq) = text.find(" = 0x") {
        let lhs = &text[..eq];
        return format!("{lhs} = {sym}");
    }
    // Case 3: `JUMP 0x...` / `CALL 0x...` / `IF cond JUMP 0x...`.
    // Strip the trailing hex literal and replace it with the symbol.
    if let Some(pos) = text.rfind("0x") {
        // Walk forward until the hex literal ends.
        let tail = &text[pos..];
        let hex_end = tail
            .char_indices()
            .skip(2)
            .find(|(_, c)| !c.is_ascii_hexdigit())
            .map(|(i, _)| i)
            .unwrap_or(tail.len());
        let before = &text[..pos];
        let after = &tail[hex_end..];
        return format!("{before}{sym}{after}");
    }
    // Fallback: unchanged. This should not occur for the relocations
    // selcc currently emits, but avoids silently breaking text if a new
    // relocation shape appears.
    text.to_string()
}

struct FnEmitResult {
    instrs: Vec<MachInstr>,
    strings: Vec<String>,
    wide_strings: Vec<Vec<u32>>,
    static_locals: Vec<lower::StaticLocal>,
    /// Function-absolute indices of machine instructions that must be
    /// preceded by a local label in the asm output. Currently used by
    /// hardware DO loops: the end-of-loop label is inserted before the
    /// last body instruction so that selas resolves the DO target
    /// symbolically at assembly time. Multiple labels may share a
    /// position (adjacent basic-block boundaries).
    label_insertions: HashMap<usize, Vec<String>>,
    /// `estimate_cost` of the body, and two instructions for each register
    /// the prologue saves and the epilogue restores.
    cost: f64,
    /// Whether allocation steered any operand into a multifunction group.
    steered: bool,
    /// `loop_cost` of the body.
    loop_cost: f64,
    /// Whether any load was left for the allocator to choose between
    /// loading and copying (`avail::Held::Mark`).
    marked: bool,
    /// Each jump table's symbol and the labels it holds.
    jump_tables: Vec<(String, Vec<Label>)>,
}

/// TU-wide context reused across every function lowering: struct /
/// typedef definitions, enum constants, global types, known-function
/// set, and per-callee return-type map. Bundled into a single struct
/// so that `emit_function_instrs` has a manageable argument count and
/// per-function threading does not accumulate a new parameter each
/// time the compiler learns a new TU-level fact.
struct UnitCtx<'a> {
    variadic_callees: &'a HashSet<String>,
    variadic_reg_slots: &'a HashMap<String, usize>,
    complex_arg_callees: &'a HashMap<String, usize>,
    /// The words of each read-only object; see `readonly_words`.
    readonly_words: &'a HashMap<String, Vec<u32>>,
    /// See `TranslationUnit::packs_below_word`.
    packs_below_word: bool,
    /// What `SELCC_TV` needs of the unit; empty without it.
    tv: &'a crate::tv::UnitFacts,
}

/// Run the per-function pipeline and return the final machine-instruction
/// stream (prologue + body + epilogue, with branches resolved). The
/// caller is responsible for converting each instruction to text.
/// Every pass `ir_pass!` can withhold, so a name that is not one of
/// them can be reported rather than silently skipping nothing.
const IR_PASS_NAMES: [&str; 33] = [
    "branch_arith",
    "canonicalize_frame_indirect_accesses",
    "conditional_arith",
    "constant_fold",
    "counted_loops",
    "cse_constant_loads",
    "cse_pure_computations",
    "dag_walks",
    "dead_code_eliminate",
    "detect_hardware_loops",
    "drop_unread_compares",
    "elide_noop_hardware_loops",
    "fold_readonly_global_loads",
    "flag_tests",
    "fold_bitfields",
    "fold_constant_add_chains",
    "forward_copies",
    "forward_stack_loads",
    "hoist_invariants",
    "index_walks",
    "narrow_wide_divisions",
    "number_values",
    "pair_lanes",
    "pipeline",
    "promote_frame_slots",
    "propagate_constants",
    "propagate_copies",
    "remove_dead",
    "remove_unreachable",
    "remove_unreferenced_labels",
    "schedule_loops",
    "strength_reduce_constant_udivmod",
    "strength_reduce_nonnegative_divisions",
];

/// Whether `name` is allocated by the graph-colouring allocator, with the
/// loop passes that need it: every function unless SELCC_REGALLOC=linear.
/// SELCC_GRAPH_ONLY_FNS narrows it to a list of functions, so a
/// miscompile can be pinned on one of them by halving the list.
fn graph_allocator_for(name: &str) -> bool {
    // SELCC_NO=graph: the linear allocator.
    if std::env::var("SELCC_REGALLOC").as_deref() == Ok("linear") || crate::switches::off("graph") {
        return false;
    }
    match std::env::var("SELCC_GRAPH_ONLY_FNS") {
        Ok(list) if !list.trim().is_empty() => list.split(',').any(|f| f.trim() == name),
        _ => true,
    }
}

fn emit_function_instrs(
    func: &Function,
    lowered: &lower::LowerResult,
    global_types: &HashMap<String, crate::types::Type>,
    unit: &UnitCtx<'_>,
) -> Result<FnEmitResult> {
    // The compilations below share the passes up to the first that a
    // choice among them changes: those run twice at most (`PREFIX`).
    PREFIX.with_borrow_mut(|p| *p = None);
    crate::tv::clear();
    let out = emit_function_choices(func, lowered, global_types, unit);
    PREFIX.with_borrow_mut(|p| *p = None);
    crate::tv::clear();
    out
}

thread_local! {
    /// The IR of the function being compiled as the passes before load
    /// reuse leave it, and whether it reserves R1: where every compilation
    /// `emit_function_instrs` compares starts, none of its choices
    /// reaching back that far.  Kept from the second compilation on
    /// (`Some(None)` after the first): most functions are compiled once,
    /// and a copy held beside that one's passes took more memory
    /// (tests/switch_memory.rs).
    static PREFIX: std::cell::RefCell<Option<Option<(Vec<crate::ir::IrOp>, bool)>>> = const { std::cell::RefCell::new(None) };
}

fn emit_function_choices(
    func: &Function,
    lowered: &lower::LowerResult,
    global_types: &HashMap<String, crate::types::Type>,
    unit: &UnitCtx<'_>,
) -> Result<FnEmitResult> {
    let once = |steer: bool| {
        // A spill in a SIMD region: again with its loops' passes not
        // overlapped, then with them in their order, then with no regions.
        crate::gra::with_steering(steer, || match emit_function_with(func, lowered, global_types, unit, true) {
            Err(Error::SimdRetry) => match crate::swp::one_stage_in_regions(|| emit_function_with(func, lowered, global_types, unit, true)) {
                Err(Error::SimdRetry) => match crate::swp::in_regions(false, || emit_function_with(func, lowered, global_types, unit, true)) {
                    Err(Error::SimdRetry) => emit_function_with(func, lowered, global_types, unit, false),
                    other => other,
                },
                other => other,
            },
            other => other,
        })
    };
    // A value spilled for a multifunction group (`gra`'s group_spill)
    // pays only where the group then makes the instruction and the loop it
    // is in runs often: where one was, compiled again without, and the
    // spilled one kept where loop_cost finds it clearly cheaper.
    let once = |steer: bool| -> Result<FnEmitResult> {
        crate::gra::took_group_spill();
        let spilled = crate::gra::with_group_spill(true, || once(steer))?;
        if !crate::gra::took_group_spill() {
            return Ok(spilled);
        }
        let kept = crate::gra::with_group_spill(false, || once(steer))?;
        // Cheaper by more than half a percent: loop_cost charges a count
        // it cannot read back ten passes, and where the spill's reloads sit
        // in such a loop it misses them (cctest_perf_adec_mix17 and pairs17
        // estimated 0.2 % cheaper spilled, 1.7 % and 1.4 % slower; dif_g
        // 0.8 % cheaper and 0.3 % faster).
        Ok(if spilled.loop_cost < kept.loop_cost * 0.995 { spilled } else { kept })
    };
    // A load left for the allocator to choose (SELCC_NO=load_remat) can
    // still cost more than the copy it stood for, by how the allocator
    // places the rest: compare with the function compiled with each such
    // load a copy, and keep that unless the other is cheaper.
    let once = |steer: bool| -> Result<FnEmitResult> {
        LOAD_REMAT.with(|r| r.set(!crate::switches::off("load_remat")));
        let marked = once(steer)?;
        if !marked.marked {
            return Ok(marked);
        }
        LOAD_REMAT.with(|r| r.set(false));
        let copied = once(steer);
        LOAD_REMAT.with(|r| r.set(true));
        let copied = copied?;
        Ok(if marked.cost < copied.cost { marked } else { copied })
    };
    // A subtract placed beside its add makes the two one dual add/subtract,
    // but its result then lives longer: where registers are short that
    // costs spills (cctest_perf_afft_dif_g, 1 % slower).  Compiled again
    // without, and the paired one kept where `loop_cost` finds it cheaper.
    let once = |steer: bool| -> Result<FnEmitResult> {
        use crate::loops::{DUAL_PAIRED, DUAL_PAIRING};
        DUAL_PAIRING.with(|d| d.set(true));
        DUAL_PAIRED.with(|d| d.set(false));
        let paired = once(steer)?;
        if !DUAL_PAIRED.with(|d| d.get()) {
            return Ok(paired);
        }
        DUAL_PAIRING.with(|d| d.set(false));
        let apart = once(steer);
        DUAL_PAIRING.with(|d| d.set(true));
        let apart = apart?;
        Ok(if paired.loop_cost < apart.loop_cost { paired } else { apart })
    };
    // Inner loops unrolled early pay where the loop around them then pairs
    // or packs; a loop that later becomes a tight walk is better kept:
    // compiled again without, and the unrolled one kept only where
    // `loop_cost` finds it clearly cheaper.  Loops of up to
    // EARLY_UNROLLED_MOST operations unrolled, where any is beyond
    // EARLY_UNROLLED_OPS, compiled once more with only those within: the
    // larger ones are a loss as often as a gain, and the trial would
    // otherwise give up the smaller ones' gain with them
    // (cctest_unroll_inner 3.4 % slower).
    // SELCC_NO=early_unroll: never.
    let once = |steer: bool| -> Result<FnEmitResult> {
        let with = |most: usize| -> Result<FnEmitResult> {
            EARLY_UNROLL.with(|e| e.set(most));
            let r = once(steer);
            EARLY_UNROLL.with(|e| e.set(crate::loops::EARLY_UNROLLED_MOST));
            r
        };
        EARLY_UNROLLED.with(|e| e.set(0));
        let early = with(crate::loops::EARLY_UNROLLED_MOST)?;
        let unrolled = EARLY_UNROLLED.with(|e| e.get());
        if unrolled == 0 {
            return Ok(early);
        }
        let mut best = early;
        if unrolled > crate::loops::EARLY_UNROLLED_OPS {
            EARLY_UNROLLED.with(|e| e.set(0));
            let small = with(crate::loops::EARLY_UNROLLED_OPS)?;
            if EARLY_UNROLLED.with(|e| e.get()) > 0 && small.loop_cost < best.loop_cost {
                best = small;
            }
        }
        let late = with(0)?;
        // The cheaper by loop_cost.  A 3 % margin stood here while counts
        // in registers were all charged ten passes, which made the estimate
        // wrong by more than that (cctest_csmith_811ee517's func_1 slower
        // unrolled, estimated 2.6 % cheaper); with them read back to their
        // constants (`known_counts`) it held back real gains instead
        // (cctest_csmith_a51b45ca 5.4 % faster unrolled, estimated 2.9 %):
        // over the 271 corpus cases this changes in selsim, no margin is
        // the best, and the cases it was set for are no slower.
        Ok(if best.loop_cost < late.loop_cost { best } else { late })
    };
    crate::gra::took_steering();
    let steered = once(true)?;
    // Steering operands into the multifunction groups can cost more than
    // it saves: the ALU's groups are callee-saved registers, saved and
    // restored on every call.  Where it placed any operand, compare with
    // the function compiled without it and keep the cheaper.
    // SELCC_NO=group_cost: the steered compilation is kept.
    if !steered.steered || crate::switches::off("group_cost") {
        return Ok(steered);
    }
    let plain = once(false)?;
    Ok(if plain.cost < steered.cost { plain } else { steered })
}

/// About the cycles a call of the function takes, to choose between two
/// compilations of it: each instruction ten times for every hardware loop
/// around it.
fn estimate_cost(instrs: &[MachInstr], label_map: &HashMap<Label, usize>) -> f64 {
    let mut depth = vec![0i32; instrs.len() + 1];
    for (d, mi) in instrs.iter().enumerate() {
        if let Instruction::DoLoop { end_pc, .. } = mi.instr {
            if let Some(&e) = label_map.get(&end_pc) {
                for x in depth.iter_mut().take(e.min(instrs.len())).skip(d + 1) {
                    *x += 1;
                }
            }
        }
    }
    instrs.iter().enumerate().map(|(i, _)| 10f64.powi(depth[i].min(6))).sum()
}

/// The registers the loads of `ir` load into.
fn load_dests(ir: &[crate::ir::IrOp]) -> impl Iterator<Item = crate::ir::VReg> + '_ {
    ir.iter().filter_map(|op| match op {
        crate::ir::IrOp::Load(d, ..) | crate::ir::IrOp::LoadSub(d, ..) | crate::ir::IrOp::Load64(d, ..) => Some(*d),
        crate::ir::IrOp::Dag(crate::ir::DagOp::Load { dst, .. }) => Some(*dst),
        _ => None,
    })
}

/// Whether each register `volatile` names is still what a load loads
/// into: a pass that renamed one would leave a volatile load that load
/// reuse cannot tell, so then the function reuses none.
fn volatile_loads_known(ir: &[crate::ir::IrOp], volatile: &HashSet<crate::ir::VReg>) -> bool {
    let loaded: HashSet<crate::ir::VReg> = load_dests(ir).collect();
    volatile.iter().all(|v| loaded.contains(v))
}

thread_local! {
    /// Whether this compilation of a function leaves loads to the
    /// allocator (`avail::Held`); `emit_function_instrs` compares.
    static LOAD_REMAT: std::cell::Cell<bool> = const { std::cell::Cell::new(true) };
    /// The most operations an inner loop this compilation unrolls early
    /// may become (none at 0), and the most one it unrolled became;
    /// `emit_function_instrs` compares.
    static EARLY_UNROLL: std::cell::Cell<usize> = const { std::cell::Cell::new(crate::loops::EARLY_UNROLLED_MOST) };
    static EARLY_UNROLLED: std::cell::Cell<usize> = const { std::cell::Cell::new(0) };
}

/// What leaving a counter loop costs beyond its instructions: the flush
/// of the pass fetched behind the last (`loop_cost`).
const LOOP_EXIT_FLUSH: f64 = 11.0;

/// About the cycles a call of the function takes, by the pass counts of
/// its hardware loops where they are known (ten where not) and the waits
/// pack.rs counts: a product or float result read by the next compute,
/// and an access through `I4` or `I12` right after it is set.  To choose
/// between a function with inner loops unrolled early and without: a
/// loop unrolled into its outer loop's body trades its count for copies,
/// and estimate_cost's ten a loop level cannot weigh that
/// (cctest_embench_matmult_int's 20-pass product 44 % slower unrolled,
/// cctest_st_0850496a's 40-pass sum 33 % faster).  A loop of jumps runs
/// once unless `trips` holds the passes of the label its back jump goes
/// to, as lowering found them in the source.
fn loop_cost(instrs: &[MachInstr], label_map: &HashMap<Label, usize>, short: &HashMap<Label, i64>, trips: &HashMap<Label, f64>) -> f64 {
    let mut weight = vec![1f64; instrs.len() + 1];
    // Where code can come in, not every label: a label left behind where
    // no jump or loop names it (the late compilation's, from the copies
    // its passes dropped) stopped known_counts and the DAG wait clock
    // as a jump target would, and the early-unroll trial took the
    // function whose four 8-pass loops it counted, over the same loops
    // charged ten (cctest_csmith_47e47a78, 0.3 % slower).  SELCC_NO=
    // live_labels: every label.
    let entries: HashSet<usize> = if crate::switches::off("live_labels") {
        label_map.values().copied().collect()
    } else {
        // (Where a jump by register may come in anywhere, the labels.)
        let labelled: HashSet<usize> = label_map.values().copied().collect();
        entry_points(instrs, label_map).intersection(&labelled).copied().collect()
    };
    // A count in a register that the straight code before the DO loads with
    // a constant, with no label, call or jump between: that constant.
    // Charged ten, a loop of 128 passes counted in R3 weighed less than
    // the same loop with its count 127 as an immediate, and the
    // early-unroll trial took the slower function (cctest_perf_rows, the
    // unrolled one 57016 cycles, the other 133816).  SELCC_NO=known_counts.
    // Each DO loop's end, where only its end labels stand and nothing
    // jumps to: the index of its DO.
    let other_labels: HashSet<usize> = if crate::switches::off("live_labels") {
        let jumped: HashSet<Label> = instrs
            .iter()
            .filter_map(|mi| match mi.instr {
                Instruction::Branch { target: BranchTarget::PcRelative(l), .. } => Some(l as Label),
                _ => None,
            })
            .collect();
        let do_ends: HashSet<Label> = instrs
            .iter()
            .filter_map(|mi| match mi.instr {
                Instruction::DoLoop { end_pc, .. } => Some(end_pc),
                _ => None,
            })
            .collect();
        label_map.iter().filter(|&(l, _)| jumped.contains(l) || !do_ends.contains(l)).map(|(_, &at)| at).collect()
    } else {
        let labelled: HashSet<usize> = label_map.values().copied().collect();
        jump_entries(instrs, label_map).intersection(&labelled).copied().collect()
    };
    let mut sibling: HashMap<usize, usize> = HashMap::default();
    for (k, mi) in instrs.iter().enumerate() {
        if let Instruction::DoLoop { end_pc, .. } = mi.instr {
            if let Some(&e) = label_map.get(&end_pc) {
                if e > k && !other_labels.contains(&e) {
                    sibling.insert(e, k);
                }
            }
        }
    }
    let known = |d: usize, u: u32| -> Option<f64> {
        if crate::switches::off("known_counts") {
            return None;
        }
        let mut j = d;
        while j > 0 {
            j -= 1;
            if entries.contains(&(j + 1)) {
                // The end of a loop before this one, whose body neither
                // writes the register nor calls: the code before that
                // loop's DO.  Stopped there, the second of two 8-pass
                // loops in a row, its count loaded before the first, was
                // charged ten passes while the late compilation's, loaded
                // in between, was charged eight, and the early-unroll
                // trial took the slower function (cctest_csmith_4b9737e5,
                // 0.5 %).  SELCC_NO=sibling_counts.
                match sibling.get(&(j + 1)) {
                    Some(&k)
                        if !crate::switches::off("sibling_counts")
                            && instrs[k + 1..=j].iter().all(|mi| {
                                !is_any_call(mi) && !mi.is_asm() && !crate::regalloc::instr_defs(&mi.instr).contains(&u)
                            }) =>
                    {
                        j = k;
                        continue;
                    }
                    _ => return None,
                }
            }
            match instrs[j].instr {
                // The DO of a loop around this one, whose body neither
                // writes the register nor calls: the count is the same
                // every pass, what the code before that DO loads.  Charged
                // ten, csmith's crc32_gentab, eight passes in a loop of
                // 256, weighed more than the late compilation's copy, which
                // loads the 8 inside the outer loop, and the early-unroll
                // trial took the slower function each time copy_runs made
                // the late one a little cheaper (cctest_csmith_e839c66d
                // 5.4 %, e3577e25 3.0 % slower).  SELCC_NO=outer_counts.
                Instruction::DoLoop { end_pc, .. }
                    if !crate::switches::off("outer_counts")
                        && label_map.get(&end_pc).is_some_and(|&e| {
                            e > d
                                && instrs[j + 1..e.min(instrs.len())].iter().all(|mi| {
                                    !is_any_call(mi) && !mi.is_asm() && !crate::regalloc::instr_defs(&mi.instr).contains(&u)
                                })
                        }) => {}
                Instruction::Branch { .. }
                | Instruction::CJump { .. }
                | Instruction::IndirectBranch { .. }
                | Instruction::Return { .. }
                | Instruction::DoLoop { .. } => return None,
                Instruction::LoadImm { ureg, value } if ureg == u => return Some(f64::from(value.max(1))),
                ref other if crate::regalloc::instr_defs(other).contains(&u) => return None,
                _ => {}
            }
        }
        None
    };
    for (d, mi) in instrs.iter().enumerate() {
        if let Instruction::DoLoop { counter, end_pc } = mi.instr {
            // A pipelined loop's plain copy runs only for a count below
            // its threshold, about half of it when it does; charged ten
            // passes as well as the kernel, it made the pipelined function
            // look the dearer (cctest_perf_adec_pairs7).  SELCC_NO=short_loops.
            let n = match (counter, short.get(&end_pc)) {
                (selinstr::encode::LoopCounter::Ureg(_), Some(&t)) if !crate::switches::off("short_loops") => (t as f64 / 2.0).max(1.0),
                (selinstr::encode::LoopCounter::Immediate(n), _) => f64::from(n.max(1)),
                (selinstr::encode::LoopCounter::Ureg(u), _) => known(d, u).unwrap_or(10.0),
            };
            if let Some(&e) = label_map.get(&end_pc) {
                for x in weight.iter_mut().take(e.min(instrs.len())).skip(d + 1) {
                    *x *= n;
                }
            }
        }
    }
    // A loop of jumps whose passes lowering knew: from the label to the
    // last jump back to it.  Charged one pass, its body weighed as
    // straight code beside the DO loops counted above, and an instruction
    // more in each pass of cctest_csmith_07ce365a's 49-pass loop as one.
    // SELCC_NO=jump_trips (lower.rs) leaves `trips` empty.
    let mut back: HashMap<Label, usize> = HashMap::default();
    for (j, mi) in instrs.iter().enumerate() {
        if let Instruction::Branch { target: BranchTarget::PcRelative(l), call: false, .. } = mi.instr {
            let l = l as Label;
            if mi.reloc.is_none() && trips.contains_key(&l) && label_map.get(&l).is_some_and(|&h| h <= j) {
                back.insert(l, j);
            }
        }
    }
    for (l, j) in back {
        let n = trips[&l].max(1.0);
        for x in weight.iter_mut().take(j + 1).skip(label_map[&l]) {
            *x *= n;
        }
    }
    let mut total = 0.0;
    // A counter loop leaves through its last instruction's execution,
    // which flushes the next pass already fetched: eleven cycles each time
    // the DO runs, whatever its passes (selsim's E2-active exit; selcc
    // writes no F1-active loop).  Charged nothing, a three-pass loop of one
    // store weighed less than the three stores unrolled, and the
    // early-unroll trial took the loop, 17 cycles a run where the stores
    // take 7 (cctest_csmith_47ae4a88, 7 % slower).  SELCC_NO=loop_exits.
    if !crate::switches::off("loop_exits") {
        for (d, mi) in instrs.iter().enumerate() {
            if let Instruction::DoLoop { .. } = mi.instr {
                total += LOOP_EXIT_FLUSH * weight[d];
            }
        }
    }
    // An address formed from an I register a move, an immediate or a
    // load set waits for it until five cycles after the set (Programming
    // Reference table 4-40; selsim's DAG_WRITE_STALL), any I register, not
    // the scratch one alone, and counted in cycles: the stalls of the
    // instructions between give it its time, and a compute's stall in the
    // same instruction overlaps it.  Counted as instructions, the scratch
    // register's alone and only its latest set, the early-unroll trial took
    // three stores through a walk register set just before them over three
    // at offsets of I4 (cctest_csmith_3434b062, once known_counts told it
    // the loop's 3); counted in full beside the stalls between, it gave up
    // an unrolled copy whose I4 and I12 sets alternate
    // (cctest_gcc_dgt_pr45764).  The clock starts again at each label.
    // SELCC_NO=dag_set_waits: the scratch register's latest set alone.
    // A wait is charged as often as its set runs: the set before a loop
    // of an I register its body reads first, charged every pass, made the
    // plain loop of cctest_tsvc_s1119 (36 passes, three instructions) look
    // dearer than 36 copies of four, 2.6 % slower.
    let timed = !crate::switches::off("dag_set_waits");
    let mut t = 0.0f64;
    let mut ready = [(f64::NEG_INFINITY, 0usize); 16];
    for (i, mi) in instrs.iter().enumerate() {
        let stall = if i > 0 { f64::from(crate::pack::stall(&instrs[i - 1].instr, &mi.instr)) } else { 0.0 };
        let mut c = 1.0;
        if timed {
            if entries.contains(&i) {
                ready = [(f64::NEG_INFINITY, 0); 16];
            }
            let (wait, set) = (0..16u8)
                .filter(|&n| dag_access(&mi.instr, n >= 8, n % 8))
                .map(|n| (ready[n as usize].0 - t, ready[n as usize].1))
                .fold((0.0f64, i), |a, b| if b.0 > a.0 { b } else { a });
            c += stall;
            let waited = (wait - stall).max(0.0);
            total += waited * weight[set].min(weight[i]);
            for n in 0..16u8 {
                if sets_ureg(&mi.instr, target::ureg_i(n)) {
                    ready[n as usize] = (t + c + waited - 1.0 + 5.0, i);
                }
            }
            t += c + waited;
        } else {
            c += stall;
            for back in 1..=4usize {
                let Some(w) = i.checked_sub(back) else { break };
                if let Some((pm, _)) = scratch_write(&instrs[w]) {
                    if scratch_access(&mi.instr, pm) {
                        c += (5 - back) as f64;
                    }
                    break;
                }
            }
        }
        total += c * weight[i];
    }
    total
}

/// A global that is not volatile and one word wide: what a read of it
/// gives is what was last read or written, while nothing else writes
/// memory.
fn plain_global(global_types: &HashMap<String, crate::types::Type>, name: &str) -> bool {
    fn volatile(t: &crate::types::Type) -> bool {
        match t {
            crate::types::Type::Volatile(_) => true,
            crate::types::Type::Const(inner) | crate::types::Type::Restrict(inner) => volatile(inner),
            _ => false,
        }
    }
    global_types.get(name).is_some_and(|t| !volatile(t) && t.size_words() == 1)
}

/// The sizes of the unit's objects and what its functions' argument
/// slots hold, for `SELCC_TV`.
fn tv_unit_facts(unit: &TranslationUnit, lowered: &HashMap<String, lower::LowerResult>, ctx: &UnitTypeCtx<'_>) -> crate::tv::UnitFacts {
    use crate::tv::Hint;
    use crate::types::Type;
    let mut sizes = HashMap::default();
    let objects = unit
        .globals
        .iter()
        .map(|g| (g.name.clone(), &g.ty))
        .chain(lowered.values().flat_map(|r| &r.static_locals).map(|sl| (sl.symbol.clone(), &sl.ty)));
    for (name, ty) in objects {
        sizes.insert(name, crate::types::size_bytes_ctx(ty, ctx));
    }
    fn resolve<'t>(mut t: &'t Type, ctx: &'t UnitTypeCtx<'_>) -> &'t Type {
        loop {
            t = match t {
                Type::Typedef(n) => match crate::types::TypeCtx::resolve_typedef(ctx, n) {
                    Some(u) => u,
                    None => return t,
                },
                Type::Const(i) | Type::Volatile(i) | Type::Restrict(i) => i,
                _ => return t,
            };
        }
    }
    let mut hints = HashMap::default();
    for f in &unit.functions {
        let mut h = Vec::new();
        for (_, ty) in &f.params {
            match resolve(ty, ctx) {
                Type::Pointer(_) | Type::Array(..) | Type::FunctionPtr { .. } => h.push(Hint::Ptr),
                Type::Float => h.push(Hint::Float),
                Type::Double { .. } => h.extend([Hint::DoubleLo, Hint::DoubleHi]),
                Type::LongLong | Type::ULongLong => h.extend([Hint::Int, Hint::Int]),
                Type::Unsigned(i) if matches!(**i, Type::LongLong) => h.extend([Hint::Int, Hint::Int]),
                t @ (Type::Struct { .. } | Type::Union { .. } | Type::Complex(_)) => {
                    h.extend(std::iter::repeat_n(Hint::Any, crate::types::size_words_ctx(t, ctx) as usize))
                }
                Type::Typedef(_) => h.push(Hint::Any),
                _ => h.push(Hint::Int),
            }
        }
        hints.insert(f.name.clone(), h);
    }
    crate::tv::UnitFacts { sizes, hints }
}

/// What `SELCC_TV` runs `func` on.
fn tv_facts(
    func: &Function,
    lowered: &lower::LowerResult,
    num_params: u32,
    global_types: &HashMap<String, crate::types::Type>,
    unit: &UnitCtx<'_>,
) -> crate::tv::Facts {
    fn volatile(t: &crate::types::Type) -> bool {
        match t {
            crate::types::Type::Volatile(_) => true,
            crate::types::Type::Const(i) | crate::types::Type::Restrict(i) | crate::types::Type::Array(i, _) => volatile(i),
            _ => false,
        }
    }
    // The function's own static locals join the globals after it.
    let mut types: HashMap<&String, &crate::types::Type> = global_types.iter().collect();
    for sl in &lowered.static_locals {
        types.entry(&sl.symbol).or_insert(&sl.ty);
    }
    // So do the read-only tables of the others' (`_f.t`), which a pass
    // may read from.
    let mut names: Vec<&String> = types.keys().copied().chain(unit.readonly_words.keys().filter(|n| !types.contains_key(n))).collect();
    names.sort();
    let globals = names
        .into_iter()
        .map(|n| {
            let words = unit.readonly_words.get(n).cloned();
            let (bytes, volatile) = match types.get(n) {
                Some(ty) => (unit.tv.sizes.get(n).copied().unwrap_or_else(|| 4 * ty.size_words()), volatile(ty)),
                None => (4 * words.as_ref().map_or(0, |w| w.len() as u32), false),
            };
            crate::tv::Global { name: n.clone(), bytes: if bytes == 0 { 256 } else { bytes }, words, volatile }
        })
        .collect();
    let mut hints = unit.tv.hints.get(&func.name).cloned().unwrap_or_default();
    hints.resize(lowered.arg_slots as usize, crate::tv::Hint::Any);
    crate::tv::Facts {
        name: func.name.clone(),
        reg_args: num_params,
        arg_slots: lowered.arg_slots,
        hints,
        frame_size: lowered.frame_size,
        objects: lowered.frame_objects.clone(),
        strings: lowered.strings.iter().map(|s| s.as_bytes().to_vec()).collect(),
        wide_strings: lowered.wide_strings.clone(),
        globals,
        restrict: lowered.restrict.clone(),
        volatile_loads: lowered.volatile_loads.clone(),
        variadic: func.is_variadic,
    }
}

/// `emit_function_instrs`, with SIMD regions allowed or not.
fn emit_function_with(
    func: &Function,
    lowered: &lower::LowerResult,
    global_types: &HashMap<String, crate::types::Type>,
    unit: &UnitCtx<'_>,
    simd: bool,
) -> Result<FnEmitResult> {
    // SIMD regions assume that every word they load or store sits on its
    // word boundary: in SIMD a word's access by a byte address past one
    // takes the whole word it falls in, PEy the next (the board,
    // 2026-12-23), where out of SIMD it takes the four bytes from the
    // address.  C puts every word on its boundary but under a packing
    // below a word, where a member, or a pointer to one, may sit off it:
    // there pair_lanes and pair_passes make no regions.
    let regions_ok = simd && !unit.packs_below_word;
    // The passes start from `lowered.ops` and make their own copies; a
    // second one held here for the whole function was the largest thing
    // alive in a function of many thousand operations.
    crate::avail::take_left();
    crate::ir::set_loop_trips(&lowered.loop_trips);
    let lower_result = lower::LowerResult { ops: Vec::new(), ..lowered.clone() };
    let strings = lower_result.strings;
    let wide_strings = lower_result.wide_strings;
    let static_locals = lower_result.static_locals;
    let lower_result_asm_blocks = lower_result.asm_blocks;

    // SELCC_SKIP_IR_PASSES withholds named IR passes, the way
    // SELCC_SKIP_PASSES does for the AST optimizer.  A miscompile that
    // survives skipping every AST pass is below that layer, and without
    // this the only way to attribute it further is to reduce the source
    // by hand.
    let skip_ir = std::env::var("SELCC_SKIP_IR_PASSES").unwrap_or_default();
    let skip_ir: Vec<&str> = skip_ir
        .split(',')
        .map(str::trim)
        .filter(|s| !s.is_empty())
        .collect();
    // A name that is not a pass skips nothing.  Say so: this variable
    // exists to find the pass behind a miscompile, and a stale or mistyped
    // name would leave the guilty pass running and clear it of suspicion.
    let ir_pass_names: &[&str] = &IR_PASS_NAMES;
    let skip_all_ir = skip_ir.contains(&"all");
    for name in &skip_ir {
        if *name != "all" && !ir_pass_names.contains(name) {
            eprintln!("selcc: SELCC_SKIP_IR_PASSES: no pass named {name}");
        }
    }
    // SELCC_SKIP_IR_ONLY_FNS narrows the skip list to named functions, so a
    // miscompile in a program of hundreds can be attributed to one of them by
    // halving the set instead of reducing the source.  Empty means every
    // function, which is what the plain skip list does.
    let only_fns = std::env::var("SELCC_SKIP_IR_ONLY_FNS").unwrap_or_default();
    let only_fns: Vec<&str> = only_fns
        .split(',')
        .map(str::trim)
        .filter(|s| !s.is_empty())
        .collect();
    let skip_here = only_fns.is_empty() || only_fns.contains(&func.name.as_str());
    let run = |name: &str| !skip_here || (!skip_all_ir && !skip_ir.contains(&name));
    macro_rules! ir_pass {
        ($ir:expr, $name:literal, $f:path) => {
            if run($name) { $f(&$ir) } else { $ir }
        };
    }

    let plain = |name: &str| plain_global(global_types, name);
    crate::ir::check_frame_base(&lowered.ops, "after lowering and inlining")?;
    let _objects = ir_opt::FrameObjects::set(&lower_result.frame_objects);
    let no_hw = crate::switches::off("hwloops");
    let num_params = (lower_result.arg_slots as usize).min(target::ARG_REGS.len()) as u32;
    let graph = graph_allocator_for(&func.name);
    let volatile: HashSet<crate::ir::VReg> = lower_result.volatile_loads.iter().copied().collect();
    // The loads lowering made of objects that are not volatile.  Any
    // other load is taken for volatile: a pass that copies a volatile
    // load (an unrolled loop's copies) gives the copy a register of its
    // own, which `volatile` does not name, and load reuse merged two
    // volatile reads of one copy (item 226).
    let plain_loads: HashSet<crate::ir::VReg> = if volatile.is_empty() {
        HashSet::default()
    } else {
        load_dests(&lowered.ops).filter(|d| !volatile.contains(d)).collect()
    };
    let volatile_in = |ir: &[crate::ir::IrOp]| -> HashSet<crate::ir::VReg> {
        if volatile.is_empty() {
            HashSet::default()
        } else {
            load_dests(ir).filter(|d| !plain_loads.contains(d)).collect()
        }
    };
    use crate::switches::off;
    let hoist = run("hoist_invariants") && graph && !off("hoist");
    let dead = |ir: Vec<crate::ir::IrOp>| {
        if run("remove_dead") && graph && !off("remove_dead") { crate::loops::remove_dead(&ir) } else { ir }
    };
    let fwd = |ir: Vec<crate::ir::IrOp>| {
        if run("forward_copies") && graph && !off("forward_copies") { crate::loops::forward_copies(&crate::loops::merge_arm_heads(&ir)) } else { ir }
    };
    // SELCC_TV: each pass checked against the code before it.
    let mut tv = crate::tv::take(&func.name, &lowered.ops, || tv_facts(func, lowered, num_params, global_types, unit));
    macro_rules! tv {
        ($ir:expr, $name:expr) => {
            if let Some(t) = tv.as_mut() {
                t.check($name, &$ir);
            }
        };
    }
    let reserves_r1: bool;
    let cached = PREFIX.with_borrow(|p| p.clone());
    let keep = cached.is_some();
    let mut ir = match cached.flatten() {
        Some((ir, r1)) => {
            reserves_r1 = r1;
            if let Some(t) = tv.as_mut() {
                t.begin(&ir);
            }
            ir
        }
        None => {
            let mut ir = if run("canonicalize_frame_indirect_accesses") {
                ir_opt::canonicalize_frame_indirect_accesses(&lowered.ops)
            } else {
                lowered.ops.clone()
            };
            tv!(ir, "canonicalize_frame_indirect_accesses");
            ir = ir_pass!(ir, "strength_reduce_nonnegative_divisions", ir_opt::strength_reduce_nonnegative_divisions);
            tv!(ir, "strength_reduce_nonnegative_divisions");
            ir = ir_pass!(ir, "constant_fold", ir_opt::constant_fold);
            tv!(ir, "constant_fold");
            if !func.is_variadic {
                ir = ir_pass!(ir, "forward_stack_loads", ir_opt::forward_stack_loads);
                tv!(ir, "forward_stack_loads");
                ir = ir_pass!(ir, "propagate_copies", ir_opt::propagate_copies);
                tv!(ir, "propagate_copies");
                ir = ir_opt::read_args_in_place(&ir);
                tv!(ir, "read_args_in_place");
                ir = ir_pass!(ir, "canonicalize_frame_indirect_accesses", ir_opt::canonicalize_frame_indirect_accesses);
                tv!(ir, "canonicalize_frame_indirect_accesses");
                ir = ir_pass!(ir, "strength_reduce_nonnegative_divisions", ir_opt::strength_reduce_nonnegative_divisions);
                tv!(ir, "strength_reduce_nonnegative_divisions");
                ir = ir_pass!(ir, "constant_fold", ir_opt::constant_fold);
                tv!(ir, "constant_fold");
                if run("propagate_constants") {
                    ir = crate::ccp::propagate_constants(&ir, &lower_result.frame_objects, &plain);
                    tv!(ir, "propagate_constants");
                    if run("fold_readonly_global_loads") {
                        ir = ir_opt::fold_readonly_global_loads(&ir, unit.readonly_words);
                        tv!(ir, "fold_readonly_global_loads");
                    }
                }
                ir = ir_pass!(ir, "remove_unreachable", ir_opt::remove_unreachable);
                tv!(ir, "remove_unreachable");
                ir = ir_pass!(ir, "constant_fold", ir_opt::constant_fold);
                tv!(ir, "constant_fold");
            }
            ir = ir_pass!(ir, "fold_constant_add_chains", ir_opt::fold_constant_add_chains);
            tv!(ir, "fold_constant_add_chains");
            ir = ir_opt::read_args_in_place(&ir);
            tv!(ir, "read_args_in_place");
            ir = ir_pass!(ir, "dead_code_eliminate", ir_opt::dead_code_eliminate);
            tv!(ir, "dead_code_eliminate");
            ir = ir_opt::select_on_compares(&ir);
            tv!(ir, "select_on_compares");
            // SELCC_NO=hwloops: no hardware loops, here or in counted_loops.
            ir = crate::loops::hoist_bound_regions(&ir);
            tv!(ir, "hoist_bound_regions");
            ir = if no_hw { ir } else { ir_pass!(ir, "detect_hardware_loops", ir_opt::detect_hardware_loops) };
            tv!(ir, "detect_hardware_loops");
            ir = ir_pass!(ir, "elide_noop_hardware_loops", ir_opt::elide_noop_hardware_loops);
            tv!(ir, "elide_noop_hardware_loops");
            ir = ir_pass!(ir, "dead_code_eliminate", ir_opt::dead_code_eliminate);
            tv!(ir, "dead_code_eliminate");
            if !func.is_variadic {
                if run("propagate_constants") {
                    ir = crate::ccp::propagate_constants(&ir, &lower_result.frame_objects, &plain);
                    tv!(ir, "propagate_constants");
                    if run("fold_readonly_global_loads") {
                        ir = ir_opt::fold_readonly_global_loads(&ir, unit.readonly_words);
                        tv!(ir, "fold_readonly_global_loads");
                    }
                }
                ir = ir_pass!(ir, "remove_unreachable", ir_opt::remove_unreachable);
                tv!(ir, "remove_unreachable");
                ir = ir_pass!(ir, "remove_unreferenced_labels", ir_opt::remove_unreferenced_labels);
                tv!(ir, "remove_unreferenced_labels");
                ir = ir_pass!(ir, "forward_stack_loads", ir_opt::forward_stack_loads);
                tv!(ir, "forward_stack_loads");
                ir = ir_pass!(ir, "propagate_copies", ir_opt::propagate_copies);
                tv!(ir, "propagate_copies");
                ir = ir_pass!(ir, "canonicalize_frame_indirect_accesses", ir_opt::canonicalize_frame_indirect_accesses);
                tv!(ir, "canonicalize_frame_indirect_accesses");
                ir = ir_pass!(ir, "strength_reduce_nonnegative_divisions", ir_opt::strength_reduce_nonnegative_divisions);
                tv!(ir, "strength_reduce_nonnegative_divisions");
                ir = ir_pass!(ir, "constant_fold", ir_opt::constant_fold);
                tv!(ir, "constant_fold");
                // Each CSE leaves `Copy`s behind, and the next one keys on register
                // numbers, so the copies have to be folded away before the following
                // pass can see two computations as the same.  A byte gather nests
                // several layers deep -- address, mask, load, extract -- and each
                // round exposes the next, so repeat until nothing more collapses.
                for _ in 0..8 {
                    let before = ir.len();
                    ir = ir_pass!(ir, "cse_constant_loads", ir_opt::cse_constant_loads);
                    tv!(ir, "cse_constant_loads");
                    ir = ir_pass!(ir, "propagate_copies", ir_opt::propagate_copies);
                    tv!(ir, "propagate_copies");
                    ir = ir_pass!(ir, "cse_pure_computations", ir_opt::cse_pure_computations);
                    tv!(ir, "cse_pure_computations");
                    ir = ir_pass!(ir, "propagate_copies", ir_opt::propagate_copies);
                    tv!(ir, "propagate_copies");
                    ir = ir_pass!(ir, "dead_code_eliminate", ir_opt::dead_code_eliminate);
                    tv!(ir, "dead_code_eliminate");
                    if ir.len() == before {
                        break;
                    }
                }
            }

            // Pin one vreg per ABI argument *slot*, not per parameter. Struct-
            // by-value parameters consume multiple ABI slots (one 32-bit word
            // each), so `params.len()` understates the count and leaves
            // trailing struct words unpinned — regalloc then assigns those
            // vregs to arbitrary registers and reads uninitialised data for
            // every field past the first ABI slot of a multi-word struct.

            // Scalar locals whose address is never taken live in vregs from here
            // on.  The graph-colouring allocator is what keeps them in registers;
            // the block-local one would flush them to memory at every label.
            ir = if run("promote_frame_slots") && graph {
                // SELCC_NO=wide_locals: long long locals stay in the frame.
                let longs: &[u32] = if crate::switches::off("wide_locals") { &[] } else { &lower_result.long_objects };
                ir_opt::promote_frame_slots(&ir, &lower_result.frame_objects, &lower_result.double_objects, longs)
            } else {
                ir
            };
            tv!(ir, "promote_frame_slots");
            ir = ir_opt::merge_entry_copies(&ir);
            tv!(ir, "merge_entry_copies");
            ir = ir_pass!(ir, "narrow_wide_divisions", ir_opt::narrow_wide_divisions);
            tv!(ir, "narrow_wide_divisions");

            // Decide up-front whether this function participates in an ABI
            // shape that routes data through R1: struct-by-value returns use
            // R0:R1 (or R1 as the hidden destination pointer), and 64-bit
            // div/mod helpers return their result pair in R0:R1. Permanently
            // reserving R1 everywhere costs a usable scratch register and
            // raises register pressure enough that nested ternary chains spill
            // a join value down a path that the merging block cannot reload --
            // a regalloc latent bug that the extra pressure would expose for
            // every function in the TU instead of just the few that touch R1
            // through one of these ABI paths.
            reserves_r1 = ir.iter().any(|op| {
                matches!(
                    op,
                    crate::ir::IrOp::RetStruct { .. }
                        | crate::ir::IrOp::LoadStructRetPtr(_)
                        | crate::ir::IrOp::CallStruct { .. }
                        | crate::ir::IrOp::CallIndirectStruct { .. }
                        | crate::ir::IrOp::Div64(..)
                        | crate::ir::IrOp::UDiv64(..)
                        | crate::ir::IrOp::Mod64(..)
                        | crate::ir::IrOp::UMod64(..)
                        | crate::ir::IrOp::DDiv(..)
                        | crate::ir::IrOp::LongLongToDouble(..)
                        | crate::ir::IrOp::DoubleToLongLong(..)
                )
            });

            // Loop work on the promoted IR: invariants out, counted loops onto
            // the loop hardware, and the counters those leave behind removed.
            // SELCC_NO=narrow_compares: widened words compare as 64 bits.
            ir = if graph && !off("narrow_compares") { crate::loops::narrow_compares(&ir) } else { ir };
            tv!(ir, "narrow_compares");
            // SELCC_NO=hoist: invariants stay in their loops.
            ir = if hoist { crate::loops::hoist_invariants(&ir) } else { ir };
            tv!(ir, "hoist_invariants");
            ir = if run("counted_loops") && graph && !no_hw { crate::loops::counted_loops(&ir) } else { ir };
            tv!(ir, "counted_loops");
            // SELCC_NO=remove_dead: dead counters and values stay.
            // SELCC_NO=forward_copies: copies are not forwarded.
            ir = fwd(dead(ir));
            tv!(ir, "remove_dead+forward_copies");
            // SELCC_NO=number_values: no value numbering.
            if run("number_values") && graph && !off("number_values") {
                // A value numbered makes its users equal in turn.
                loop {
                    let next = fwd(crate::loops::number_values(&ir));
                    if next == ir {
                        break;
                    }
                    ir = next;
                    tv!(ir, "number_values");
                }
            }
            // SELCC_NO=fold_bitfields: no FDEP.
            ir = if run("fold_bitfields") && graph && !off("fold_bitfields") { crate::loops::fold_bitfields(&ir) } else { ir };
            tv!(ir, "fold_bitfields");
            // SELCC_NO=known_bits: masks of bits known zero stay.
            ir = if graph && !off("known_bits") { crate::loops::drop_known_masks(&ir) } else { ir };
            tv!(ir, "drop_known_masks");
            ir = dead(ir);
            tv!(ir, "remove_dead");
            // The loop passes' zero-trip guards on counts now known.
            ir = if run("propagate_constants") && !func.is_variadic {
                ir_opt::remove_unreachable(&crate::ccp::propagate_constants(&ir, &lower_result.frame_objects, &plain))
            } else {
                ir
            };
            tv!(ir, "propagate_constants");
            ir = if graph { crate::loops::drop_empty_loops(&ir) } else { ir };
            tv!(ir, "drop_empty_loops");
            ir = if hoist { crate::loops::hoist_from_hardware_loops(&ir) } else { ir };
            tv!(ir, "hoist_from_hardware_loops");
            // SELCC_NO=branch_arith: a branch around one add, subtract or copy.
            ir = if run("branch_arith") && graph && !off("branch_arith") { crate::loops::branch_arith(&ir) } else { ir };
            tv!(ir, "branch_arith");
            PREFIX.with_borrow_mut(|p| *p = Some(keep.then(|| (ir.clone(), reserves_r1))));
            ir
        }
    };
    // Loads every path already made, reused before the loop passes see
    // them; values wait until after them (below), where a copy does not
    // stand in a pattern a loop pass looks for.  SELCC_NO=avail_loads;
    // SELCC_NO=restrict_loads: any store ends every load.
    ir = if graph {
        let r = crate::avail::Reuse {
            values: false,
            loads: !off("avail_loads") && !lower_result.saw_volatile && volatile_loads_known(&ir, &volatile),
            plain: &|n: &str| !off("avail_loads") && plain(n),
            restrict: if off("restrict_loads") { &[] } else { &lower_result.restrict },
            volatile: &volatile_in(&ir),
            // A load whose register is dead waits for the reuse below,
            // which leaves the allocator to choose.
            held: if LOAD_REMAT.with(|r| r.get()) { crate::avail::Held::Leave } else { crate::avail::Held::Copy },
        };
        crate::avail::reuse(&ir, &r)
    } else {
        ir
    };
    tv!(ir, "avail_loads");
    // SELCC_NO=promote_globals: a loop reads and writes globals in memory.
    ir = if graph && !off("promote_globals") { crate::loops::promote_globals(&ir, &plain) } else { ir };
    tv!(ir, "promote_globals");
    // A loop with no loop inside unswitched, its copies straight: the
    // labels of the tests it took out go.  Nothing taken out, nothing to
    // clear.
    ir = match graph && !off("unswitch") {
        true => match crate::loops::unswitch(&ir, true) {
            u if u != ir => dead(ir_opt::remove_unreferenced_labels(&u)),
            _ => ir,
        },
        false => ir,
    };
    tv!(ir, "unswitch");
    // Constant steps chained over the whole function, where each link is
    // read by the next step alone: cctest_const_loop's acc += 17, += 8,
    // += 2 one add (-66 %).  A link read elsewhere would stay live beside
    // the root, which is why the chains of every step slowed csmith code
    // (cctest_csmith_808d599f +14 %).  Copies forwarded and dead code
    // cleared after, only where a chain changed the function: the chains
    // alone give a third of the gain (cctest_csmith_23bb40b2 -6.0 % with
    // the forwarding, +0.3 % without).  SELCC_NO=dying_chains: chains only
    // in the unrolled copies below, of any links.
    let dying = graph && !off("dying_chains");
    if dying {
        let c = crate::loops::chain_offsets(&ir);
        if c != ir {
            ir = dead(fwd(c));
            tv!(ir, "chain_offsets");
        }
    }
    // Inner loops of a few passes unrolled before index_walks, their
    // accesses folded to a base and a constant offset each, so that
    // pair_lanes can take the loop around them (cctest_perf_adec_mix7's
    // seven taps: 238800 -> 228808 selsim ticks).  Kept only where
    // pair_lanes then pairs as much as it does without: in
    // cctest_perf_adec_pairs7 the unrolled taps lose both SIMD regions and
    // double the spills, 73 % slower.  Counted after jam_passes and
    // pair_passes too: unrolled, the 32 passes of cctest_perf_jam_passes'
    // inner loop left no loop to jam, 40 % slower.  SELCC_NO=early_unroll.
    if run("pair_lanes") && graph && simd && !off("pair_lanes") && !off("early_unroll") && EARLY_UNROLL.with(|e| e.get()) > 0 {
        let (u, unrolled) = crate::loops::unroll_inner_within_passes(&ir, EARLY_UNROLL.with(|e| e.get()), &|_, _| true);
        if u != ir {
            // The folds keep their places but for chain_offsets, which only
            // touches the unrolled copies: over the whole function its
            // chains of every link make csmith code slower
            // (cctest_csmith_3229b68e +14 %, -3.9 % on the copies alone);
            // with dying_chains only those whose links die, as above.
            let mut v = crate::loops::fold_known_constants(&crate::loops::split_block_defs(&u));
            v = crate::loops::chain_offsets_in(&v, &unrolled, dying, false);
            v = dead(fwd(ir_opt::remove_unreferenced_labels(&v)));
            v = dead(crate::loops::fold_address_offsets(&v));
            let regions = |ir: &[crate::ir::IrOp]| {
                let w = if run("index_walks") && !off("index_walks") { dead(crate::loops::index_walks(ir)) } else { ir.to_vec() };
                let p = crate::simd::pair_lanes(&w);
                let j = if off("jam_passes") { p } else { crate::simd::jam_passes(&p) };
                crate::simd::pair_passes(&j).iter().filter(|op| matches!(op, crate::ir::IrOp::Simd(true))).count()
            };
            if regions(&v) >= regions(&ir) {
                // Counted as the unrolling counts them.
                let most = unrolled
                    .iter()
                    .map(|&(a, b)| u[a..b].iter().filter(|op| !matches!(op, crate::ir::IrOp::Copy(..) | crate::ir::IrOp::KeepAlive(_) | crate::ir::IrOp::Nop)).count())
                    .max()
                    .unwrap_or(1);
                ir = v;
                tv!(ir, "early_unroll");
                EARLY_UNROLLED.with(|e| e.set(most.max(1)));
            }
        }
    }
    // SELCC_NO=index_walks: indexed accesses stay indexed.
    ir = if run("index_walks") && graph && !off("index_walks") {
        dead(crate::loops::index_walks(&ir))
    } else {
        ir
    };
    tv!(ir, "index_walks+remove_dead");
    // SELCC_NO=pair_lanes: no SIMD regions.  Nor in a function that
    // reaches a volatile object through a pointer (touches_volatile): a
    // SIMD access makes two elements' at once, and the IR does not say
    // which accesses are volatile.
    let regions_ok = regions_ok && lower_result.touches_volatile == 0 && !lower_result.saw_volatile;
    ir = if run("pair_lanes") && graph && regions_ok && !off("pair_lanes") { crate::simd::pair_lanes(&ir) } else { ir };
    tv!(ir, "pair_lanes");
    // SELCC_NO=jam_passes: an outer loop's passes one at a time.
    ir = match run("pair_lanes") && graph && simd && !off("pair_lanes") && !off("jam_passes") {
        true => match crate::simd::jam_passes(&ir) {
            j if j != ir => dead(j),
            _ => ir,
        },
        false => ir,
    };
    tv!(ir, "jam_passes+remove_dead");
    ir = if run("pair_lanes") && graph && regions_ok && !off("pair_lanes") { dead(crate::simd::pair_passes(&ir)) } else { ir };
    tv!(ir, "pair_passes+remove_dead");
    // SELCC_NO=dag_walks: no DAG walks; circptr, circ_offsets and dag2
    // are gated inside.
    ir = if run("dag_walks") && graph && !off("dag_walks") { dead(crate::loops::dag_walks(&ir)) } else { ir };
    tv!(ir, "dag_walks+remove_dead");
    ir = crate::simd::settle_broadcasts(&ir);
    tv!(ir, "settle_broadcasts");
    ir = if graph { crate::loops::address_regs(&ir) } else { ir };
    tv!(ir, "address_regs");
    // SELCC_NO=schedule_loops: bodies keep their order.
    ir = if run("schedule_loops") && graph && !off("schedule_loops") { crate::loops::schedule_loops(&ir) } else { ir };
    tv!(ir, "schedule_loops");
    // SELCC_NO=pipeline: no modulo scheduling.
    crate::swp::take_short_loops();
    crate::swp::take_apart_kernels();
    crate::swp::take_pairs();
    ir = if run("pipeline") && graph && !off("pipeline") { crate::swp::pipeline(&ir, &lower_result.restrict) } else { ir };
    tv!(ir, "pipeline");
    let short_loops = crate::swp::take_short_loops();
    let apart_kernels = crate::swp::take_apart_kernels();
    let pairs = crate::swp::take_pairs();
    ir = crate::loops::straighten_one_pass_loops(&ir);
    tv!(ir, "straighten_one_pass_loops");
    // No pass after the pipeliner tells a block's restrict pointers apart:
    // each is the value it was set to, for load reuse and the allocator.
    ir = ir
        .into_iter()
        .filter_map(|op| match op {
            crate::ir::IrOp::Restrict(d, s) => Some(crate::ir::IrOp::Copy(d, s)),
            crate::ir::IrOp::RestrictEnd(_) => None,
            op => Some(op),
        })
        .collect();
    tv!(ir, "restrict_copies");
    // What the walks and schedules set up inside an outer loop, set up
    // before it.  SELCC_NO=dag_setup: DAG set-up stays in the loop.
    ir = if hoist { crate::loops::hoist_from_hardware_loops(&ir) } else { ir };
    tv!(ir, "hoist_from_hardware_loops");
    ir = if run("dag_walks") && graph && !off("dag_setup") { crate::loops::hoist_dag_setup(&ir) } else { ir };
    tv!(ir, "hoist_dag_setup");
    // SELCC_NO=unswitch: invariant tests stay in the loops around loops.
    ir = if graph && !off("unswitch") { dead(crate::loops::unswitch(&ir, false)) } else { ir };
    tv!(ir, "unswitch+remove_dead");
    ir = if graph && !off("number_constants") { dead(crate::loops::number_constants(&ir)) } else { ir };
    tv!(ir, "number_constants+remove_dead");
    // SELCC_NO=simd_edges: sums of lanes after a SIMD region stay after it.
    ir = if graph && !off("simd_edges") { dead(crate::simd::reduce_in_regions(&ir)) } else { ir };
    tv!(ir, "reduce_in_regions+remove_dead");
    // Inner loops of a few passes unrolled; where the copies access bytes,
    // each access the base plus a constant, as the early unrolling folds
    // them: left as an add and an I-register set an access,
    // csmith_07ce365a's five byte stores made the late compilation look
    // the dearer.  Word copies are left to walk the base by a modify
    // register, a store then packed with an add (folded to offsets,
    // cctest_shared_temps_lifetimes 13 % slower).
    // SELCC_NO=late_folds: the copies as they are.
    ir = if graph && !off("unroll_inner") {
        let (u, unrolled) = crate::loops::unroll_inner_within_passes(&ir, crate::loops::UNROLLED_OPS, &|_, _| true);
        let bytes: Vec<(usize, usize)> = unrolled
            .into_iter()
            .filter(|&(a, b)| u[a..b].iter().any(|op| matches!(op, crate::ir::IrOp::LoadSub(..) | crate::ir::IrOp::StoreSub(..))))
            .collect();
        if bytes.is_empty() || off("late_folds") {
            u
        } else {
            dead(fwd(crate::loops::chain_offsets_in(&u, &bytes, dying, false)))
        }
    } else {
        ir
    };
    tv!(ir, "unroll_inner");

    // Replace unsigned division/modulo by a constant divisor with a
    // magic-number multiply sequence (avoids the slow software divide).
    ir = ir_pass!(ir, "strength_reduce_constant_udivmod", ir_opt::strength_reduce_constant_udivmod);
    tv!(ir, "strength_reduce_constant_udivmod");
    ir = ir_pass!(ir, "dead_code_eliminate", ir_opt::dead_code_eliminate);
    tv!(ir, "dead_code_eliminate");
    ir = ir_pass!(ir, "drop_unread_compares", ir_opt::drop_unread_compares);
    tv!(ir, "drop_unread_compares");
    ir = ir_pass!(ir, "narrow_wide_divisions", ir_opt::step_wide_divisions);
    tv!(ir, "narrow_wide_divisions");
    // Removing what nothing reads can have emptied a loop body.
    ir = if graph { crate::loops::seal_loop_ends(&crate::loops::drop_empty_loops(&ir)) } else { ir };
    tv!(ir, "seal_loop_ends");
    // Not an optimisation: no instruction computes it.
    ir = ir_opt::expand_circptr(&ir);
    tv!(ir, "expand_circptr");
    // SELCC_NO=conditional_arith: branches around adds.
    ir = if run("conditional_arith") && graph && !off("conditional_arith") {
        dead(crate::loops::conditional_arith(&ir))
    } else {
        ir
    };
    tv!(ir, "conditional_arith+remove_dead");
    // SELCC_NO=flag_tests: zero tests compare.
    ir = if run("flag_tests") && graph && !off("flag_tests") {
        dead(crate::loops::flag_tests(&ir))
    } else {
        ir
    };
    tv!(ir, "flag_tests+remove_dead");

    // What every path already computed, reused: values, and loads in a
    // function with nothing volatile.  SELCC_NO=avail_values,
    // SELCC_NO=avail_loads: each kept as it is.
    ir = if graph {
        let r = crate::avail::Reuse {
            values: !crate::switches::off("avail_values"),
            loads: !crate::switches::off("avail_loads") && !lower_result.saw_volatile && volatile_loads_known(&ir, &volatile),
            plain: &plain,
            restrict: if off("restrict_loads") { &[] } else { &lower_result.restrict },
            volatile: &volatile_in(&ir),
            // SELCC_NO=load_remat: a load whose register is dead is a copy
            // of it all the same, the register held to it whatever that
            // costs the allocator.
            held: if LOAD_REMAT.with(|r| r.get()) { crate::avail::Held::Mark } else { crate::avail::Held::Copy },
        };
        crate::avail::reuse(&ir, &r)
    } else {
        ir
    };
    tv!(ir, "avail_values");
    ir = if graph { dead(ir) } else { ir };
    tv!(ir, "remove_dead");
    // After the reuse, which makes the second of two equal operations a
    // copy of the first.  SELCC_NO=select_computes: the operation, then a
    // conditional move.
    ir = if graph && !off("select_computes") { crate::loops::select_computes(&ir) } else { ir };
    tv!(ir, "select_computes");
    // SELCC_NO=constant_tests: a path that set the value a join tests
    // goes through the test.
    ir = if graph && !off("constant_tests") { dead(crate::loops::thread_constant_tests(&ir)) } else { ir };
    tv!(ir, "thread_constant_tests+remove_dead");
    // SELCC_NO=field_offsets: a pointer plus a constant stays an add.
    ir = if graph && !off("field_offsets") { dead(crate::loops::fold_address_offsets(&ir)) } else { ir };
    tv!(ir, "fold_address_offsets+remove_dead");

    // Compress the live vreg set below bit 7 before instruction selection
    // truncates `VReg` (u32) to `u8`.  The ureg fields in `MachInstr`
    // overload bit 7 (0x80) as `UREG_FIXED_TAG` plus a low-nibble group code
    // (0x10 = I-reg, 0x20 = M-reg), so a raw vreg id past 128 truncates into
    // the tagged form: `regalloc::allocate` then reads the vreg as an
    // I-register and `LoadImm { ureg }` prints `I0 = imm` instead of
    // allocating a data register.
    // SELCC_NO=frame_layout: frame objects stay in declaration order.
    // SELCC_NO=frame_reuse: every frame object keeps slots of its own.
    let mut frame_objects = lower_result.frame_objects.clone();
    // SELCC_NO=frame_live: objects share slots only by their blocks.
    let hot = graph && !off("frame_layout");
    let mut laid_out = false;
    if !off("frame_reuse") {
        let live = if off("frame_live") {
            None
        } else {
            crate::frame_layout::scope_layout(
                &ir,
                &frame_objects,
                &lower_result.object_scopes,
                &lower_result.scope_parents,
                &lower_result.separate_scopes,
                hot,
            )
            .and_then(|old| crate::frame_layout::share_live_slots(&ir, &frame_objects, &old))
        };
        laid_out = live.is_some();
        if let Some((shared, objects)) = live.or_else(|| {
            crate::frame_layout::share_scope_slots(
                &ir,
                &frame_objects,
                &lower_result.object_scopes,
                &lower_result.scope_parents,
                &lower_result.separate_scopes,
            )
        }) {
            ir = shared;
            frame_objects = objects;
            if let Some(t) = tv.as_mut() {
                t.set_objects(&frame_objects);
            }
            tv!(ir, "frame_layout");
        }
    }
    ir = if hot && !laid_out {
        crate::frame_layout::hot_slots_first(&ir, &frame_objects)
    } else {
        ir
    };
    tv!(ir, "hot_slots_first");
    ir = crate::simd::hoist_broadcast_mode(&ir);
    tv!(ir, "hoist_broadcast_mode");
    ir = crate::loops::sink_inits(&ir);
    tv!(ir, "sink_inits");
    ir = if graph { crate::loops::sink_to_copies(&ir) } else { ir };
    tv!(ir, "sink_to_copies");
    ir = if graph { crate::loops::dag_gathers(&ir) } else { ir };
    tv!(ir, "dag_gathers");
    crate::ir::check_frame_base(&ir, "after the IR passes")?;
    ir = crate::ir_opt::drop_needless_keepalives(&ir);
    tv!(ir, "drop_needless_keepalives");
    let volatile_before = volatile_in(&ir);
    let numbered = crate::ir::renumber_vregs(&ir, num_params as u32)?;
    // The kernels' cycles of a multiply and ALU operations under their
    // results' new numbers: renumbering maps each operation to the one in
    // its place.
    let renamed: HashMap<u32, u32> = ir
        .iter()
        .zip(&numbered)
        .flat_map(|(old, new)| crate::ir_opt::dest_vregs(old).into_iter().zip(crate::ir_opt::dest_vregs(new)))
        .collect();
    crate::gra::set_pairs(
        pairs
            .iter()
            .filter_map(|(m, alu)| Some((*renamed.get(m)?, alu.iter().map(|a| renamed.get(a).copied()).collect::<Option<Vec<u32>>>()?)))
            .collect(),
    );
    ir = numbered;
    tv!(ir, "renumber_vregs");
    crate::tv::put(tv);

    // SELCC_DUMP_IR names a function whose optimized IR is printed on
    // stderr.  Reading the IR is the only way to tell whether a sequence in
    // the assembly came from the frontend or from instruction selection --
    // guessing from the assembly sent an earlier CSE attempt after a pattern
    // the IR never contained.
    if std::env::var("SELCC_DUMP_IR").as_deref() == Ok(func.name.as_str()) {
        eprintln!("--- IR for {} ---", func.name);
        for (i, op) in ir.iter().enumerate() {
            eprintln!("{i:5}  {op:?}");
        }
    }

    // The volatile loads under their new numbers; with one not found
    // among the loads, none is moved.
    let volatile_now: HashSet<crate::ir::VReg> = volatile.iter().filter_map(|v| renamed.get(v).copied()).collect();
    let volatile_known = volatile_now.len() == volatile.len() && volatile_loads_known(&ir, &volatile_now);
    isel::SINK_ARGS.with(|s| s.set(!lower_result.saw_volatile && volatile_known));
    let all = crate::lower::VOLATILE_READ | crate::lower::VOLATILE_WRITE;
    crate::pack::ONE_MOVE.with(|s| s.set(if lower_result.saw_volatile { all } else { lower_result.touches_volatile }));
    // Every load taken for volatile stays where it is, not only those
    // lowering named.
    let volatile_now: HashSet<crate::ir::VReg> = volatile_now.into_iter().chain(volatile_before.iter().filter_map(|v| renamed.get(v).copied())).collect();
    isel::SINK_VOLATILE.with(|v| *v.borrow_mut() = volatile_now.into_iter().collect());
    let mut isel_result = isel::select_with_name(
        &ir,
        &func.name,
        unit.variadic_callees,
        unit.variadic_reg_slots,
        unit.complex_arg_callees,
        &lower_result_asm_blocks,
    );
    let jump_tables = isel::jump_tables();
    if std::env::var("SELCC_DEBUG_FN").ok().as_deref() == Some(func.name.as_str()) {
        eprintln!("=== {} num_params={} ===", func.name, num_params);
        eprintln!("=== {} IR/isel ===", func.name);
        for (i, mi) in isel_result.instrs.iter().enumerate() {
            eprintln!("  [{i}] {:?}", mi.instr);
        }
    }
    drop(ir);
    // The global graph-colouring allocator; SELCC_REGALLOC=linear keeps
    // the linear one.
    let allocator: fn(&[MachInstr], u32, bool, &[(u32, usize)]) -> (Vec<MachInstr>, u32, Vec<usize>) =
        if graph_allocator_for(&func.name) {
            crate::gra::allocate
        } else {
            regalloc::allocate
        };
    // Kept or marked by either reuse, the loads make this compilation one
    // to compare (`emit_function_instrs`).
    let marked = crate::avail::take_left() > 0;
    // SELCC_MCHECK: the code as selected, for the allocation's check.
    let selected = crate::mcheck::enabled().then(|| (isel_result.instrs.clone(), isel_result.reloads.clone()));
    let (allocated, _spill_count, alloc_map) = if graph_allocator_for(&func.name) {
        crate::gra::try_allocate(std::mem::take(&mut isel_result.instrs), num_params, reserves_r1, &isel_result.label_positions, &isel_result.reloads)
            .ok_or(Error::SimdRetry)?
    } else {
        allocator(&isel_result.instrs, num_params, reserves_r1, &isel_result.label_positions)
    };
    if let Some((selected, reloads)) = &selected {
        if let Err(e) =
            crate::mcheck::check_alloc(&func.name, selected, &isel_result.label_positions, &allocated, &alloc_map, num_params, reloads)
        {
            if std::env::var("SELCC_MCHECK").as_deref() == Ok("verbose") {
                eprintln!("=== selected ===");
                for (i, mi) in selected.iter().enumerate() {
                    let at: Vec<u32> = isel_result.label_positions.iter().filter(|p| p.1 == i).map(|p| p.0).collect();
                    eprintln!("{i:5} -> {:5} {at:?} {:?}", alloc_map.get(i).copied().unwrap_or(usize::MAX), mi.instr);
                }
                eprintln!("=== allocated ===");
                for (i, mi) in allocated.iter().enumerate() {
                    eprintln!("{i:5} {:?}", mi.instr);
                }
            }
            panic!("mcheck: {e}");
        }
        if std::env::var("SELCC_MCHECK").as_deref() == Ok("stats") {
            let (unset, checked) = crate::mcheck::alloc_stats();
            eprintln!("mcheck alloc: {} uses checked, {} unset", checked, unset);
        }
    }
    if std::env::var("SELCC_DEBUG_FN").ok().as_deref() == Some(func.name.as_str()) {
        eprintln!("=== {} after regalloc ===", func.name);
        for (i, mi) in allocated.iter().enumerate() {
            eprintln!("  [{i}] {:?}", mi.instr);
        }
    }

    let allocated = {
        let labels: HashMap<Label, usize> = isel_result
            .label_positions
            .iter()
            .map(|&(label, old_idx)| (label, alloc_map.get(old_idx).copied().unwrap_or(allocated.len())))
            .collect();
        let saved = callee_saved_used(&allocated);
        let unsaved: Vec<u32> = target::CALLEE_SAVED.iter().map(|&r| r as u32).filter(|r| !saved.contains(r)).collect();
        let regs: Vec<u32> = target::CALLER_SAVED.iter().map(|&r| r as u32).chain(saved.iter().copied()).collect();
        let window = if crate::switches::off("early_top_window") { LOOP_TOP } else { 2 * LOOP_TOP };
        rename_loop_top_sources_in(&allocated, &labels, &regs, &unsaved, window)
    };
    let mut used_callee_saved = callee_saved_used(&allocated);
    used_callee_saved.extend(dag_regs_used(&allocated));
    let num_saved = used_callee_saved.len() as i8;

    let local_slots_pre = count_local_slots(&allocated);
    let (mut adjusted, adjust_map) = adjust_frame_offsets(&allocated, num_saved, local_slots_pre);
    if crate::mcheck::enabled() {
        if let Err(e) = crate::mcheck::check_frame(&func.name, &allocated, &adjusted, &adjust_map, num_saved as i32 + FRAME_SKIP) {
            panic!("mcheck: {e}");
        }
    }

    let mut label_map: HashMap<Label, usize> = HashMap::default();
    for &(label, old_idx) in &isel_result.label_positions {
        // Thread the isel-level position through regalloc's spill
        // insertions, then through adjust_frame_offsets's access
        // expansions, to land on the right instruction in `adjusted`.
        let alloc_idx = alloc_map.get(old_idx).copied().unwrap_or(allocated.len());
        let adj_idx = adjust_map.get(alloc_idx).copied().unwrap_or(adjusted.len());
        label_map.insert(label, adj_idx);
    }
    drop((isel_result, allocated, alloc_map));

    // The peepholes below never rewrite or reach across an instruction a
    // label lands on, so each `asm` instruction, and the one after the
    // statement, is given a label no branch names.
    let mut asm_label = Label::MAX;
    for (i, mi) in adjusted.iter().enumerate() {
        if mi.is_asm() {
            for at in [i, i + 1] {
                label_map.insert(asm_label, at);
                asm_label -= 1;
            }
        }
    }

    // Each post-regalloc peephole rewrites machine code under a
    // correctness condition its own window has to establish, and two bugs
    // have now come out of one of them getting that window wrong.
    // `SELCC_SKIP_PEEPHOLE` names one to skip (or `all`), so a program can
    // be compiled with and without it and the two run against each other:
    // a difference in what the program computes is a bug in the pass,
    // needing no host and no expected answer.  Off by default, and the
    // default path is exactly what it was.
    let skip = std::env::var("SELCC_SKIP_PEEPHOLE").unwrap_or_default();
    let skipping = |name: &str| skip == "all" || skip == name;
    adjusted = if skipping("fallthrough_frame_reload") {
        adjusted
    } else {
        mchecked("fallthrough_frame_reload", &func.name, adjusted, &mut label_map, |c, l| eliminate_fallthrough_frame_reload(c, l))
    };
    adjusted = if skipping("dead_adjacent_load_imms") {
        adjusted
    } else {
        mchecked("dead_adjacent_load_imms", &func.name, adjusted, &mut label_map, |c, l| eliminate_dead_adjacent_load_imms(c, l))
    };
    adjusted = if skipping("frameaddr_spill_to_hidden_arg") {
        adjusted
    } else {
        mchecked("frameaddr_spill_to_hidden_arg", &func.name, adjusted, &mut label_map, |c, l| {
            forward_frameaddr_spill_to_hidden_arg(c, l)
        })
    };
    let debug_fn = std::env::var("SELCC_DEBUG_FN").ok().as_deref() == Some(func.name.as_str());
    if debug_fn {
        eprintln!("=== {} after adjust ===", func.name);
        for (i, mi) in adjusted.iter().enumerate() {
            eprintln!("  [{i}] {:?}", mi.instr);
        }
    }
    // SELCC_NO=pass_elision: copies stay.
    let mut optimized = if skipping("copies") || crate::switches::off("pass_elision") {
        adjusted
    } else {
        let mut o = mchecked("copies", &func.name, adjusted, &mut label_map, |c, l| eliminate_copies(c, l));
        loop {
            let before = o.len();
            o = mchecked("dead_copies", &func.name, o, &mut label_map, |c, l| eliminate_dead_copies(c, l));
            o = mchecked("copies", &func.name, o, &mut label_map, |c, l| eliminate_copies(c, l));
            if o.len() == before {
                break;
            }
        }
        o
    };
    // SELCC_NO=index_reuse: I4 set again before each access.
    optimized = if crate::switches::off("index_reuse") {
        optimized
    } else {
        mchecked("index_reuse", &func.name, optimized, &mut label_map, |c, l| reuse_scratch_index(c, l))
    };
    // SELCC_NO=early_index: I4 set right before the access through it.
    optimized = if crate::switches::off("early_index") {
        optimized
    } else {
        mchecked("early_index", &func.name, optimized, &mut label_map, |c, l| early_scratch_index(c, l))
    };
    // SELCC_NO=if_convert: a branch around a few register operations.
    optimized = if crate::switches::off("if_convert") {
        optimized
    } else {
        mchecked("if_convert", &func.name, optimized, &mut label_map, |c, l| if_convert(c, l, &used_callee_saved))
    };
    // SELCC_NO=m_wait_fill: a compute after a gather stays after it.
    optimized = if crate::switches::off("m_wait_fill") {
        optimized
    } else {
        mchecked("m_wait_fill", &func.name, optimized, &mut label_map, |c, l| fill_m_waits(c, l))
    };
    // SELCC_NO=fuse: nothing merged; multifunction is gated in `pack`.
    optimized = if crate::switches::off("fuse") {
        optimized
    } else if skipping("pack") {
        pack_multifunction(&optimized, &mut label_map)
    } else {
        mchecked("pack", &func.name, optimized, &mut label_map, |c, l| crate::pack::pack(c, l, &apart_kernels))
    };
    // The blocks merged above leave labels nothing jumps to.
    drop_unnamed_labels(&optimized, &mut label_map);
    // SELCC_NO=early_conditions: a condition set right before its reader.
    optimized = if crate::switches::off("early_conditions") {
        optimized
    } else {
        mchecked("early_conditions", &func.name, optimized, &mut label_map, |c, l| early_conditions(c, l))
    };
    // SELCC_NO=spill_order: the spill slots stay where they spilled.
    optimized = if crate::switches::off("spill_order") {
        optimized
    } else {
        let spill_base = num_saved as i32 + FRAME_SKIP + local_slots_pre as i32;
        spills_into_reach(&optimized, &mut label_map, spill_base)
    };
    if !simd_regions_clean(&optimized) {
        return Err(Error::SimdRetry);
    }
    // Estimated once the NOPs and moves at loop ends and tops are in:
    // pad_loop_tops moves a stale load at a loop's top past the fifth
    // instruction, which can fill the wait after its I register's set.
    // Estimated before, both versions of cctest_csmith_d750597a's
    // test_main were charged the same wait in a 42-pass loop that only
    // the late one then filled, and the early-unroll trial took the
    // early one, 0.7 % slower.  SELCC_NO=late_estimate: before them.
    let early_estimate = crate::switches::off("late_estimate");
    let estimate = |code: &[MachInstr], labels: &HashMap<Label, usize>| {
        let saved = 2.0 * used_callee_saved.len() as f64;
        (estimate_cost(code, labels) + saved, loop_cost(code, labels, &short_loops, &crate::ir::loop_trips()) + saved)
    };
    let mut costs = early_estimate.then(|| estimate(&optimized, &label_map));
    let steered = crate::gra::took_steering();
    // SELCC_NO=simd_edges: a NOP after each PEYEN switch.
    optimized = if crate::switches::off("simd_edges") {
        optimized
    } else {
        mchecked("simd_edges", &func.name, optimized, &mut label_map, |c, l| crate::simd::fill_mode_slots(c, l))
    };
    optimized = mchecked("drop_empty_hw_loops", &func.name, optimized, &mut label_map, |c, l| drop_empty_hw_loops(c, l));
    optimized = mchecked("pad_loop_ends", &func.name, optimized, &mut label_map, |c, l| pad_loop_ends(c, l));
    optimized = mchecked("pad_loop_tops", &func.name, optimized, &mut label_map, |c, l| {
        pad_loop_tops_in_pieces(c, l, &used_callee_saved)
    });
    optimized = mchecked("split_shared_loop_ends", &func.name, optimized, &mut label_map, |c, l| split_shared_loop_ends(c, l));
    if let Some(msg) = crate::simd::mode_slot_fault(&optimized) {
        return Err(Error::Compile { msg: format!("{}: internal: {msg}", func.name) });
    }
    let (cost, loop_cost) = costs.take().unwrap_or_else(|| estimate(&optimized, &label_map));
    if debug_fn {
        eprintln!("=== {} after eliminate_copies ===", func.name);
        for (i, mi) in optimized.iter().enumerate() {
            eprintln!("  [{i}] {:?}", mi.instr);
        }
    }

    let body_depth = count_local_slots(&optimized);
    let frame_size = body_depth.max(used_callee_saved.len() as u32);
    // An indirect call pushes the frame link and its return address as a
    // CJUMP does, with no CJUMP.
    let has_calls = optimized.iter().any(|mi| {
        matches!(mi.instr, Instruction::CJump { .. })
            || is_stack_post_push(&mi.instr)
            || is_stack_imm_push(&mi.instr)
    });
    let outgoing_stack_args = max_outgoing_stack_args(&optimized);
    let prologue = build_prologue(
        frame_size,
        &used_callee_saved,
        has_calls,
        outgoing_stack_args,
    );
    let epilogue = build_epilogue(
        frame_size,
        &used_callee_saved,
        has_calls,
        outgoing_stack_args,
    );

    // Non-leaf functions do NOT need to save I12 in the prologue.
    // The SHARC+ C-ABI reads I12 = DM(M7, I6) right before each
    // return. After RFRAME restores I6 to the current frame, the
    // slot at DM(M7, I6) still contains the correct return address
    // — even after recursive calls, because each call pushes its
    // own return address to a deeper stack position.

    let prologue_len = prologue.len();
    let (mut resolved, mut label_insertions) =
        resolve_branches(&optimized, &label_map, prologue_len, &func.name)?;
    drop(optimized);

    resolved = expand_large_frame_offsets(&resolved);

    // isel's IrOp::Ret handler emits the 4-instruction SHARC+ C-ABI
    // leaf-return sequence at every `return` statement in the source.
    // Each such sequence must be preceded by the epilogue (callee-saved
    // restores + frame teardown) — otherwise the delayed indirect JUMP
    // transfers control first and the restores are dead code, leaving
    // the caller's callee-saved registers clobbered by the callee. A
    // function with multiple return paths (early `return -x;` etc.)
    // therefore needs the epilogue spliced before *each* occurrence of
    // the return sequence, not just the trailing one.
    //
    // Scan `resolved` for every occurrence of the return-sequence
    // fingerprint, splice the epilogue before each, and adjust the
    // label-insertion indices from `resolve_branches` to account for
    // the shifts (each insertion bumps every later index by
    // `epilogue.len()`).

    let return_seq_starts = find_return_sequence_starts(&resolved);
    let (body_with_epilogues, body_index_map) =
        splice_epilogues(resolved, &return_seq_starts, &epilogue);
    let return_seq_start_set: crate::det_hash::HashSet<usize> =
        return_seq_starts.iter().copied().collect();

    // Rebase label_insertions: keys were function-absolute indices
    // (prologue_len + body_index). The prologue is unchanged; only
    // positions inside the body shift, by `body_index_map`.
    let mut rebased_label_insertions: HashMap<usize, Vec<String>> =
        HashMap::with_capacity_and_hasher(label_insertions.len(), Default::default());
    for (abs_idx, labels) in label_insertions.drain() {
        let new_abs = if abs_idx >= prologue_len {
            let body_idx = abs_idx - prologue_len;
            let mapped = body_index_map
                .get(body_idx)
                .copied()
                .unwrap_or(body_with_epilogues.len());
            if return_seq_start_set.contains(&body_idx) {
                prologue_len + mapped.saturating_sub(epilogue.len())
            } else {
                prologue_len + mapped
            }
        } else {
            abs_idx
        };
        rebased_label_insertions
            .entry(new_abs)
            .or_default()
            .extend(labels);
    }
    let mut label_insertions = rebased_label_insertions;

    let mut instrs = Vec::with_capacity(prologue.len() + body_with_epilogues.len());
    instrs.extend(prologue);
    instrs.extend(body_with_epilogues);

    // RFRAME's ISA pseudocode is `I7 = I6; I6 = DM(0, I6)`. At the
    // moment RFRAME executes, `I6` is the callee's frame pointer, which
    // equals the caller's pre-CJUMP I7 (CJUMP set the callee's I6 from
    // the caller's I7). So `I7 = I6` after RFRAME puts I7 back at the
    // same position the prologue established — already below the spill
    // region, thanks to `CJUMP_PUSH_RESERVE` in the prologue's MODIFY
    // magnitude — so the next CJUMP's delay-slot pushes land in the
    // reserved area without any extra fix-up on the caller side. Scan
    // for the second delay-slot instruction (an `ImmStore` with a
    // `.L_ret_*` relocation) and emit the matching return label right
    // after it.
    let mut final_instrs = Vec::with_capacity(instrs.len());
    let mut new_label_insertions: HashMap<usize, Vec<String>> = HashMap::default();

    let mut insert_after: Vec<usize> = Vec::new();
    for (i, mi) in instrs.iter().enumerate() {
        if let Some(ref reloc) = mi.reloc {
            if reloc.symbol.starts_with(".L_ret_")
                && matches!(mi.instr, Instruction::ImmStore { .. })
            {
                insert_after.push(i);
            }
        }
    }

    for (i, mi) in instrs.into_iter().enumerate() {
        final_instrs.push(mi);
        if let Some(labels) = label_insertions.remove(&i) {
            new_label_insertions.entry(i).or_default().extend(labels);
        }

        if insert_after.contains(&i) {
            let ret_idx = i + 1;
            if let Some(reloc) = final_instrs.last().and_then(|mi| mi.reloc.as_ref()) {
                if reloc.symbol.starts_with(".L_ret_") {
                    let sym = reloc.symbol.clone();
                    let slot = new_label_insertions.entry(ret_idx).or_default();
                    if !slot.contains(&sym) {
                        slot.push(sym);
                    }
                }
            }
        }
    }

    for (old_idx, labels) in label_insertions {
        new_label_insertions
            .entry(old_idx)
            .or_default()
            .extend(labels);
    }

    Ok(FnEmitResult {
        instrs: final_instrs,
        strings,
        wide_strings,
        static_locals,
        label_insertions: new_label_insertions,
        cost,
        steered,
        loop_cost,
        marked,
        jump_tables,
    })
}

/// Locate the start index of every 4-instruction SHARC+ C-ABI return
/// sequence in `body`. The sequence fingerprint is `I12 = DM(M7,I6)` +
/// `JUMP (M14,I12) (DB)` + RFRAME + NOP, emitted once per `return`
/// statement by `IrOp::Ret` in isel. Returned indices are in ascending
/// order and never overlap (the scanner skips past each matched
/// sequence before looking for the next).
/// Run the post-allocation pass `f` on `code`, and with SELCC_MCHECK set
/// check what it made against what it was given (`mcheck`).
fn mchecked(
    pass: &str,
    func: &str,
    code: Vec<MachInstr>,
    labels: &mut HashMap<Label, usize>,
    f: impl FnOnce(&[MachInstr], &mut HashMap<Label, usize>) -> Vec<MachInstr>,
) -> Vec<MachInstr> {
    if !crate::mcheck::enabled() {
        return f(&code, labels);
    }
    let before = labels.clone();
    let out = f(&code, labels);
    crate::mcheck::check_or_panic(pass, func, &code, &before, &out, labels);
    out
}

fn find_return_sequence_starts(body: &[MachInstr]) -> Vec<usize> {
    let mut starts = Vec::new();
    let mut i = 0;
    while i + 4 <= body.len() {
        if is_return_sequence_at(body, i) {
            starts.push(i);
            i += 4;
        } else {
            i += 1;
        }
    }
    starts
}

fn is_return_sequence_at(body: &[MachInstr], i: usize) -> bool {
    if i + 4 > body.len() {
        return false;
    }
    matches!(
        body[i].instr,
        Instruction::UregDagMove {
            pm: false,
            write: false,
            ureg: 0x1C,
            i_reg: 6,
            m_reg: 7,
            ..
        },
    ) && matches!(
        body[i + 1].instr,
        Instruction::IndirectBranch {
            call: false,
            pm_i: 4,
            pm_m: 6,
            delayed: true,
            ..
        },
    ) && matches!(body[i + 2].instr, Instruction::Rframe)
        && matches!(body[i + 3].instr, Instruction::Nop)
}

/// Splice a copy of `epilogue` immediately before every return-sequence
/// start in `body`. Returns the rewritten body together with a map
/// from each original body index to its new index in the rewritten
/// body (length `body.len() + 1`; the last entry is the new length, so
/// callers can map a one-past-the-end index too).
fn splice_epilogues(
    body: Vec<MachInstr>,
    return_starts: &[usize],
    epilogue: &[MachInstr],
) -> (Vec<MachInstr>, Vec<usize>) {
    let mut out = Vec::with_capacity(body.len() + return_starts.len() * epilogue.len());
    let mut index_map = Vec::with_capacity(body.len() + 1);
    let mut next_return = 0;
    for (i, mi) in body.into_iter().enumerate() {
        if next_return < return_starts.len() && return_starts[next_return] == i {
            out.extend(epilogue.iter().cloned());
            next_return += 1;
        }
        index_map.push(out.len());
        out.push(mi);
    }
    index_map.push(out.len());
    (out, index_map)
}

// --------------------------------------------------------------------
// Helpers below are carried over verbatim from the byte-level backend.
// They run the machine-instruction pipeline up to but not including the
// final encode step.
// --------------------------------------------------------------------

fn callee_saved_used(instrs: &[MachInstr]) -> Vec<u32> {
    let mut used = Vec::new();
    for &reg in target::CALLEE_SAVED {
        let reg = reg as u32;
        if instrs
            .iter()
            .any(|mi| {
            instr_writes_reg(&mi.instr, reg)
                || runtime_helper_clobbers_reg(mi, reg)
                || mi.asm_marker().is_some_and(|(_, clobbers, _)| clobbers & (1 << reg) != 0)
        })
        {
            used.push(reg);
        }
    }
    used
}

fn runtime_helper_clobbers_reg(mi: &MachInstr, reg: u32) -> bool {
    let Some(reloc) = &mi.reloc else {
        return false;
    };
    matches!(mi.instr, Instruction::CJump { .. })
        && target::HELPERS.contains(&reloc.symbol.as_str())
        && target::call_clobbers(Some(&reloc.symbol)) & (1 << reg) != 0
}
fn instr_writes_reg(instr: &Instruction, reg: u32) -> bool {
    fn ureg_is_data_reg(ureg: u32, reg: u32) -> bool {
        (ureg & 0x70) == 0 && (ureg & 0xF) == reg
    }

    match *instr {
        Instruction::LoadImm { ureg, .. } => ureg_is_data_reg(ureg, reg),
        Instruction::Compute { compute, .. } => compute_writes_reg(&compute, reg),
        Instruction::DualMove { compute, dm, pm } => {
            (!dm.write && dm.dreg == reg)
                || (!pm.write && pm.dreg == reg)
                || compute.is_some_and(|c| compute_writes_reg(&c, reg))
        }
        Instruction::ComputeLoadStore {
            access,
            dreg,
            compute,
            ..
        } => (!access.write && dreg == reg) || compute.is_some_and(|c| compute_writes_reg(&c, reg)),
        Instruction::IndirectBranch { compute, .. } => {
            compute.is_some_and(|c| compute_writes_reg(&c.op, reg))
        }
        Instruction::DagModify { compute, .. } => {
            compute.is_some_and(|c| compute_writes_reg(&c, reg))
        }
        Instruction::Return { compute, .. } => compute.is_some_and(|c| compute_writes_reg(&c, reg)),
        Instruction::UregDagMove {
            write,
            ureg,
            compute,
            ..
        } => {
            (!write && ureg_is_data_reg(ureg, reg))
                || compute.is_some_and(|c| compute_writes_reg(&c, reg))
        }
        Instruction::RegisterSwap { dreg, cdreg, .. } => dreg == reg || cdreg == reg,
        Instruction::SubWordMove { write, ureg, .. } => !write && ureg_is_data_reg(ureg, reg),
        Instruction::UregTransfer {
            dst_ureg, compute, ..
        } => {
            ureg_is_data_reg(dst_ureg, reg) || compute.is_some_and(|c| compute_writes_reg(&c, reg))
        }
        Instruction::URegMove { dest, .. } => ureg_is_data_reg(dest, reg),
        Instruction::UregAbsAccess { write, ureg, .. }
        | Instruction::UregMemAccess { write, ureg, .. } => !write && ureg_is_data_reg(ureg, reg),
        Instruction::ImmShift { rn, .. } => rn == reg,
        Instruction::ImmShiftMem { rn, dreg, .. } => rn == reg || dreg == reg,
        _ => false,
    }
}

fn compute_writes_reg(op: &selinstr::encode::ComputeOp, reg: u32) -> bool {
    use selinstr::encode::ComputeOp;
    match *op {
        ComputeOp::Alu(ref a) => alu_writes_reg(a, reg),
        ComputeOp::Mul(ref m) => mul_writes_reg(m, reg),
        ComputeOp::Shift(ref s) => shift_writes_reg(s, reg),
        ComputeOp::Falu(ref f) => falu_writes_reg(f, reg),
        ComputeOp::Multi(ref mf) => multi_writes_reg(mf, reg),
        ComputeOp::Dfalu(ref d) => d.regs().1.contains(&reg),
        ComputeOp::Dmul(ref d) => d.regs().1.contains(&reg),
    }
}

fn alu_writes_reg(op: &selinstr::encode::AluOp, reg: u32) -> bool {
    use selinstr::encode::AluOp::*;
    match *op {
        Add { rn, .. }
        | Sub { rn, .. }
        | AddCi { rn, .. }
        | SubCi { rn, .. }
        | Avg { rn, .. }
        | And { rn, .. }
        | Or { rn, .. }
        | Xor { rn, .. }
        | Min { rn, .. }
        | Max { rn, .. }
        | Clip { rn, .. }
        | Pass { rn, .. }
        | Neg { rn, .. }
        | Not { rn, .. }
        | PassCi { rn, .. }
        | PassCiMinus1 { rn, .. }
        | Inc { rn, .. }
        | Dec { rn, .. }
        | Abs { rn, .. } => rn == reg,
        Comp { .. } | CompU { .. } => false,
    }
}

fn mul_writes_reg(op: &selinstr::encode::MulOp, reg: u32) -> bool {
    op.result_reg() == Some(reg)
}

fn shift_writes_reg(op: &selinstr::encode::ShiftOp, reg: u32) -> bool {
    use selinstr::encode::ShiftOp::*;
    match *op {
        Lshift { rn, .. }
        | Ashift { rn, .. }
        | OrLshift { rn, .. }
        | OrAshift { rn, .. }
        | Rot { rn, .. }
        | Bclr { rn, .. }
        | Bset { rn, .. }
        | Btgl { rn, .. }
        | Fext { rn, .. }
        | Fdep { rn, .. }
        | FextSe { rn, .. }
        | FdepSe { rn, .. }
        | OrFdep { rn, .. }
        | OrFdepSe { rn, .. }
        | Exp { rn, .. }
        | ExpEx { rn, .. }
        | Leftz { rn, .. }
        | Lefto { rn, .. }
        | Fpack { rn, .. }
        | Funpack { rn, .. }
        | Bitext { rn, .. }
        | BffwrpRead { rn } => rn == reg,
        Btst { .. } | Bitdep { .. } | BffwrpWrite { .. } => false,
    }
}

fn multi_writes_reg(op: &selinstr::encode::MultiOp, reg: u32) -> bool {
    use selinstr::encode::MultiOp::*;
    match *op {
        // The fixed-point multiply selectors 1 and 3, `MRF = MRF +/- Rxm
        // * Rym (SSF)`, accumulate in MRF and write no Rm.
        MulAlu { fp: false, mul_sel: 1 | 3, ra, .. } => ra == reg,
        MulAlu { rm, ra, .. } => rm == reg || ra == reg,
        MulDualAddSub { rm, ra, rs, .. } => rm == reg || ra == reg || rs == reg,
        DualAddSub { ra, rs, .. } => ra == reg || rs == reg,
        DMulAddSub { .. } => op.pair_regs().is_some_and(|(_, w)| w.contains(&reg)),
    }
}

fn falu_writes_reg(op: &selinstr::encode::FaluOp, reg: u32) -> bool {
    use selinstr::encode::FaluOp::*;
    match *op {
        Add { rn, .. }
        | Sub { rn, .. }
        | Avg { rn, .. }
        | AbsAdd { rn, .. }
        | AbsSub { rn, .. }
        | Scalb { rn, .. }
        | FixBy { rn, .. }
        | FloatBy { rn, .. }
        | TruncBy { rn, .. }
        | Copysign { rn, .. }
        | Min { rn, .. }
        | Max { rn, .. }
        | Clip { rn, .. }
        | Pass { rn, .. }
        | Neg { rn, .. }
        | Float { rn, .. }
        | Fix { rn, .. }
        | Abs { rn, .. }
        | Rnd { rn, .. }
        | Mant { rn, .. }
        | Logb { rn, .. }
        | Recips { rn, .. }
        | Rsqrts { rn, .. }
        | Trunc { rn, .. } => rn == reg,
        Comp { .. } => false,
    }
}

/// Number of `DM(-X, I6)` slots the SHARC+ C-ABI leaves unusable at
/// the top of the callee's frame. `CJUMP (DB)` captures the caller's
/// I7 into the new I6 *before* its two delay-slot pushes run, so at
/// callee entry `I6 = caller_I7` and `I7 = I6 - 2`. The slots at
/// `DM(0, I6)` and `DM(-1, I6)` now hold the caller's delay-slot
/// pushes (one of them being the return PC that `I12 = DM(M7, I6)`
/// later reloads), and `DM(-2, I6)` lines up with the callee's entry
/// I7, which is *above* the region `I7 = MODIFY(I7, -N)` actually
/// reserves (`[I7-N, I6-3]`). The first selcc-owned slot lives at
/// `DM(-3, I6)`, so every frame-relative access this backend emits
/// needs its negative offset nudged by `FRAME_SKIP` before the
/// instruction is written out. `adjust_frame_offsets` folds this
/// shift into the same pass that already accounts for the
/// callee-saved save slots and regalloc spill slots, so
/// `build_prologue` just emits its raw `-(i+1)` offsets and lets
/// the adjust pass rewrite them.
const FRAME_SKIP: i32 = 2;

/// Extra slots reserved BELOW the spill region for the callee's own
/// outgoing call pushes. `CJUMP (DB)` writes two delay-slot words via
/// `DM(I7,M7)=...` (post-decrement by `M7=-1`), starting at the I7 the
/// callee set up in its prologue. Calls with stack-passed arguments push
/// those argument words immediately before the delayed branch. Without
/// reserving the whole outgoing area, those pushes land on top of the
/// deepest spill slots that regalloc has already populated.
/// Only non-leaf functions need this reserve; a leaf function never
/// executes `CJUMP` so the extra words would be dead stack.
///
/// The argument words need none: each push goes below the one before,
/// below the frame, and the call takes them back after it returns (its
/// `I7 = MODIFY(I7, n)`).  The reserve kept a word of the frame for each
/// word of the largest call's pushes, never written: a function passing
/// two 24-word structures on kept 48.  SELCC_NO=outgoing_reserve: kept.
const CJUMP_PUSH_RESERVE: i32 = 2;

fn outgoing_push_reserve(has_calls: bool, outgoing_stack_args: u32) -> i32 {
    let outgoing = if crate::switches::off("outgoing_reserve") { outgoing_stack_args as i32 } else { 0 };
    if has_calls {
        CJUMP_PUSH_RESERVE + outgoing
    } else {
        0
    }
}

fn build_prologue(
    frame_size: u32,
    callee_saved: &[u32],
    has_calls: bool,
    outgoing_stack_args: u32,
) -> Vec<MachInstr> {
    let extra = outgoing_push_reserve(has_calls, outgoing_stack_args);
    debug_assert!(
        callee_saved
            .iter()
            .all(|r| target::CALLER_SAVED.iter().all(|c| (*c as u32) != *r)),
        "callee-saved register overlaps with caller-saved set"
    );
    if frame_size == 0 && extra == 0 && callee_saved.is_empty() {
        return Vec::new();
    }
    let mut instrs = Vec::new();
    if frame_size > 0 || extra > 0 {
        instrs.push(MachInstr {
            // (NW) suffix: the immediate is in 32-bit-word units, matching
            // the word-scaled frame offsets used in the callee-saved
            // spills and every `DM(offset, I6)` access emitted below.
            // Without NW, the SHARC+ DAG treats the immediate as the
            // implicit width of the I7 register's last memory access
            // (bytes in -char-size-8 BW mode), so `MODIFY(I7, -N)` only
            // reserves N BYTES of stack -- far short of the N WORDS
            // the callee-saved save/reload sequence assumes. The
            // mismatch leaves the stack pointer inside the reserved
            // spill region, and subsequent CJUMP delay-slot pushes
            // (written through I7 post-decrement) land on top of local
            // variables, corrupting them across a nested call pair.
            instr: Instruction::Modify {
                i_reg: target::STACK_PTR,
                dst: target::STACK_PTR,
                value: -(frame_size as i32) - extra,
                width: MemWidth::Nw,
                bitrev: false,
            },
            reloc: None,
        });
    }
    for (i, &reg) in callee_saved.iter().enumerate() {
        let slot_offset = -(i as i8) - 1 - (FRAME_SKIP as i8);
        // A DAG2 register is stored through I6 itself: the Ureg may not be
        // of the address's own DAG (Programming Reference, Type 15a), and
        // I6 is DAG1's.  SELCC_NO=dag2_saves: by way of R0 too.
        if reg >= 0x10 && reg & 0xF >= 8 && !crate::switches::off("dag2_saves") {
            instrs.push(MachInstr {
                instr: Instruction::UregMemAccess {
                    pm: false,
                    i_reg: target::FRAME_PTR,
                    write: true,
                    lw: false,
                    ureg: reg,
                    offset: slot_offset as i32,
                },
                reloc: None,
            });
            continue;
        }
        let dreg = if reg >= 0x10 {
            // A DAG1 register cannot be stored through I6, in the same
            // DAG, so it goes by way of R0, which holds nothing on entry.
            instrs.push(MachInstr {
                instr: Instruction::URegMove { dest: 0, src: reg },
                reloc: None,
            });
            0
        } else {
            reg
        };
        instrs.push(MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute: None,
                access: selinstr::encode::MemAccess {
                    pm: false,
                    write: true,
                    i_reg: target::FRAME_PTR,
                    post_modify: false,
                },
                dreg,
                offset: slot_offset,
                cond: target::COND_TRUE,
            },
            reloc: None,
        });
    }
    instrs
}

/// A hardware loop whose body the passes after the IR's have emptied (its
/// copies coalesced away) would end on its own DO, which selsim refuses
/// and no manual defines (csmith seed 3813059200): it does nothing, so it
/// goes, and an outer loop it leaves empty after it.
fn drop_empty_hw_loops(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>) -> Vec<MachInstr> {
    let mut out = instrs.to_vec();
    while let Some(d) = (0..out.len()).find(|&d| {
        matches!(out[d].instr, Instruction::DoLoop { end_pc, .. } if label_map.get(&end_pc) == Some(&(d + 1)))
    }) {
        out.remove(d);
        for v in label_map.values_mut() {
            if *v > d {
                *v -= 1;
            }
        }
    }
    out
}

/// A label inside a hardware loop's body that nothing follows before the
/// loop's end, once the instructions after it have gone (a copy coalesced
/// away), lands on the loop's end, the first instruction after the loop,
/// and a jump to it from the body leaves the loop (YARPGen seed
/// 534123150).  The body never jumps out, so such a label is the body's
/// last point: a NOP there keeps it inside.  A call whose delay slots end
/// the body returns to the loop's end the same way (YARPGen seed
/// 2178338179, a call of ___udiv64 whose result's copy went), and a NOP
/// there takes its return.
fn pad_loop_ends(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>) -> Vec<MachInstr> {
    let mut out = instrs.to_vec();
    let mut d = 0;
    while d < out.len() {
        let Instruction::DoLoop { end_pc, .. } = out[d].instr else {
            d += 1;
            continue;
        };
        let Some(&e) = label_map.get(&end_pc) else {
            d += 1;
            continue;
        };
        let inside: Vec<Label> = out[d + 1..e.clamp(d + 1, out.len())]
            .iter()
            .filter_map(|mi| match mi.instr {
                Instruction::Branch { target: BranchTarget::PcRelative(l), call: false, .. } if mi.reloc.is_none() => Some(l as Label),
                _ => None,
            })
            .filter(|l| *l != end_pc && label_map.get(l) == Some(&e))
            .collect();
        let returns_at_end = e > d + 1
            && matches!(out[e - 1].instr, Instruction::ImmStore { .. })
            && out[e - 1].reloc.as_ref().is_some_and(|r| r.symbol.starts_with(".L_ret_"));
        if !inside.is_empty() || returns_at_end {
            out.insert(e, MachInstr { instr: Instruction::Nop, reloc: None });
            for (l, v) in label_map.iter_mut() {
                if *v > e || (*v == e && !inside.contains(l)) {
                    *v += 1;
                }
            }
        }
        d += 1;
    }
    out
}

/// Two nested hardware loops may not end on one instruction (Programming
/// Reference, DO UNTIL), and selsim refuses them.  They come to when every
/// instruction of an outer loop's body after its inner loop goes, found
/// dead after the loops were made (a load whose value the next pass
/// loads again, reify seed 1025749014), or when any later pass moves or
/// merges the outer's tail away.  Checked last, once nothing moves: the
/// outermost of the loops sharing an end gets a NOP as its last
/// instruction, after the inner's end.  Labels at that end stay with the
/// inner loop (its end) or with the NOP when a branch inside the outer
/// loop goes to them (the outer's next pass); the rest, the outer's end
/// among them, follow the outer loop.
fn split_shared_loop_ends(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>) -> Vec<MachInstr> {
    let mut out = instrs.to_vec();
    loop {
        let loops = hardware_loops(&out, label_map);
        let Some(&(d, e)) = loops.iter().find(|&&(d, e)| loops.iter().any(|&(d2, e2)| d < d2 && d2 < e && e2 == e)) else {
            return out;
        };
        let loop_end = |mi: &MachInstr| match mi.instr {
            Instruction::DoLoop { end_pc, .. } => Some(end_pc as Label),
            Instruction::DoUntil { addr, .. } => Some(addr as Label),
            _ => None,
        };
        let outer_end = loop_end(&out[d]).expect("a hardware loop's DO");
        let mut stay: HashSet<Label> = out[d + 1..e].iter().filter_map(loop_end).collect();
        stay.extend(out[d + 1..e].iter().filter_map(|mi| match mi.instr {
            Instruction::Branch { target: BranchTarget::PcRelative(l), call: false, .. } if mi.reloc.is_none() => Some(l as Label),
            _ => None,
        }));
        stay.remove(&outer_end);
        out.insert(e, MachInstr { instr: Instruction::Nop, reloc: None });
        for (l, v) in label_map.iter_mut() {
            if *v > e || (*v == e && !stay.contains(l)) {
                *v += 1;
            }
        }
    }
}

/// The first five instructions of a hardware loop's body, which the board
/// runs once more when the loop ends.
const LOOP_TOP: usize = 5;

/// The hardware loops in `instrs`: the DO's index and its end's.
fn hardware_loops(instrs: &[MachInstr], label_map: &HashMap<Label, usize>) -> Vec<(usize, usize)> {
    instrs
        .iter()
        .enumerate()
        .filter_map(|(d, mi)| {
            let end = match mi.instr {
                Instruction::DoLoop { end_pc, .. } => end_pc,
                Instruction::DoUntil { addr, .. } => addr,
                _ => return None,
            };
            label_map.get(&end).map(|&e| (d, e.clamp(d + 1, instrs.len())))
        })
        .collect()
}

/// The DAG registers an instruction forms the address of a load from,
/// and the I registers it moves, each with the DAG registers its new value
/// is formed from: a pre-modify reads its M register, a post-modify moves
/// its I register by its M register through its B and L.  Universal
/// codes name them (I 0x10, M 0x20, L 0x30, B 0x40, DAG2 from index 8).
fn dag_reads(instr: &Instruction) -> (Vec<u32>, Vec<(u32, Vec<u32>)>) {
    dag_accesses(instr, false)
}

/// [`dag_reads`], with `stores` the address of a store too: every DAG
/// register the instruction reads.
fn dag_accesses(instr: &Instruction, stores: bool) -> (Vec<u32>, Vec<(u32, Vec<u32>)>) {
    let (mut addr, mut moved) = (Vec::new(), Vec::new());
    let mut access = |pm: bool, i: u8, m: Option<u8>, post: bool, load: bool| {
        let g = if pm { 8 } else { 0 };
        let i_reg = 0x10 | (i as u32 + g);
        let m_reg = m.map(|m| 0x20 | (m as u32 + g));
        if load || stores {
            addr.push(i_reg);
            if !post {
                addr.extend(m_reg);
            }
        }
        if post {
            let mut from = vec![i_reg, 0x30 | (i as u32 + g), 0x40 | (i as u32 + g)];
            from.extend(m_reg);
            moved.push((i_reg, from));
        }
    };
    match *instr {
        Instruction::ComputeLoadStore { access: a, .. } => access(a.pm, a.i_reg, None, a.post_modify, !a.write),
        Instruction::UregDagMove { pm, write, i_reg, m_reg, post_modify, .. } => access(pm, i_reg, Some(m_reg), post_modify, !write),
        Instruction::DualMove { dm, pm, .. } => {
            access(false, dm.i_reg, Some(dm.m_reg), true, !dm.write);
            access(true, pm.i_reg, Some(pm.m_reg), true, !pm.write);
        }
        Instruction::UregMemAccess { pm, i_reg, write, .. } => access(pm, i_reg, None, false, !write),
        Instruction::ImmStore { pm, i_reg, m_reg, .. } => access(pm, i_reg, Some(m_reg), true, false),
        Instruction::ImmShiftMem { i_reg, m_reg, write, .. } => {
            // Taken as both forms: its address and its move read I and M.
            access(false, i_reg, Some(m_reg), false, !write);
            access(false, i_reg, Some(m_reg), true, false);
        }
        Instruction::SubWordMove { write, addr: a, .. } => match a {
            SubAddr::Dag { pm, i_reg, m_reg, post_modify } => access(pm, i_reg, Some(m_reg), post_modify, !write),
            SubAddr::Imm { pm, i_reg, post_modify, .. } => access(pm, i_reg, None, post_modify, !write),
            SubAddr::Abs { .. } => {}
        },
        Instruction::Modify { i_reg, dst, .. } => {
            let (i, d) = (0x10 | i_reg as u32, 0x10 | dst as u32);
            moved.push((d, vec![i, 0x30 | i_reg as u32, 0x40 | i_reg as u32]));
        }
        Instruction::DagModify { pm, i_reg, dst, m_reg, .. } => {
            let g = if pm { 8 } else { 0 };
            let i = i_reg as u32 + g;
            moved.push((0x10 | (dst as u32 + g), vec![0x10 | i, 0x20 | (m_reg as u32 + g), 0x30 | i, 0x40 | i]));
        }
        Instruction::URegMove { dest, src } | Instruction::UregTransfer { dst_ureg: dest, src_ureg: src, .. }
            if matches!(dest & 0x70, 0x10..=0x40) =>
        {
            moved.push((dest, vec![src]));
        }
        _ => {}
    }
    (addr, moved)
}

/// The stale-address loads at the top of the loop body `body`: for each,
/// the transfer into a DAG register, its data register, the last of the
/// five before it to compute that register, and the first load among the
/// five whose address the register reaches.  An I register so set, or a B
/// register, which sets its I register too, is the address of a load
/// through it; an M register moves the address of a pre-modify load, and
/// a post-modify by it moves its I register for a load after it; an L
/// register moves a post-modify's wrap.  `Rn = PASS Rn` leaves the value
/// at the loop's end what the five see, and computes nothing.
#[cfg(test)]
fn stale_top_loads(body: &[MachInstr]) -> Vec<(usize, u32, Option<usize>, usize)> {
    stale_top_loads_in(body, LOOP_TOP)
}

/// `stale_top_loads` in the body's first `window` instructions.
fn stale_top_loads_in(body: &[MachInstr], window: usize) -> Vec<(usize, u32, Option<usize>, usize)> {
    let top = &body[..body.len().min(window)];
    let mut found = Vec::new();
    for (p, t) in top.iter().enumerate() {
        let (dag, src, compute) = match t.instr {
            Instruction::URegMove { dest, src } => (dest, src, None),
            Instruction::UregTransfer { dst_ureg, src_ureg, compute, .. } => (dst_ureg, src_ureg, compute),
            _ => continue,
        };
        if !matches!(dag & 0x70, 0x10..=0x40) || src >= 0x10 {
            continue;
        }
        let sets = |u: &MachInstr| regalloc::instr_defs(&u.instr).contains(&src);
        let def = (0..p).rev().find(|&k| sets(&top[k]) && is_pass_copy(&top[k].instr) != Some((src, src)));
        let computed = def.is_some() || compute.is_some_and(|c| regalloc::compute_defs(&c).contains(&src));
        if !computed || !body[p + 1..].iter().any(sets) {
            continue;
        }
        let mut stale = vec![dag];
        if dag & 0x70 == 0x40 {
            stale.push(0x10 | (dag & 0xF));
        }
        let mut first = None;
        for (q, u) in top.iter().enumerate().skip(p + 1) {
            let (addr, moved) = dag_reads(&u.instr);
            if first.is_none() && addr.iter().any(|r| stale.contains(r)) {
                first = Some(q);
            }
            for (r, from) in moved {
                if from.iter().any(|f| stale.contains(f)) && !stale.contains(&r) {
                    stale.push(r);
                }
            }
        }
        if let Some(q) = first {
            found.push((p, src, def.filter(|_| compute.is_none()), q));
        }
    }
    found
}

/// A call: CJUMP, a CALL, or the indirect-call sequence's JUMP (M13, I12),
/// which a jump table's jump is too.
fn is_any_call(mi: &MachInstr) -> bool {
    match mi.instr {
        Instruction::CJump { .. }
        | Instruction::Branch { call: true, .. }
        | Instruction::BranchCompute { call: true, .. }
        | Instruction::IndirectBranch { call: true, .. } => true,
        Instruction::IndirectBranch { pm_m: 5, .. } => mi.reloc.as_ref().is_none_or(|r| r.kind != RelocKind::JumpTable),
        _ => false,
    }
}

/// The data registers (bit n for Rn) live into each instruction, given
/// each one's successors.  A call reads R0-R8 and R12, which hold its
/// arguments or which it may clobber, and whatever else of
/// [`CALL_READS`] (R9); a return (JUMP (M14, I12) or RTS)
/// and the end of the code read R0-R2, the callee-saved ones being the
/// epilogue's to restore; another jump out of the code, an RTI and an
/// `asm` statement read every register.  A conditional one goes on to the
/// next instruction too.
fn data_regs_live_in(instrs: &[MachInstr], succ: &[Vec<usize>], label_map: &HashMap<Label, usize>) -> Vec<u16> {
    const AT_END: u16 = 0x7;
    let mask = |regs: Vec<u32>| regs.into_iter().filter(|&r| r < 16).fold(0u16, |m, r| m | 1 << r);
    let call: u16 = 0x11FF | mask(CALL_READS.to_vec());
    let to_end = |mi: &MachInstr| match mi.instr {
        Instruction::Branch {
            call: false,
            target: BranchTarget::PcRelative(l),
            ..
        } => u32::try_from(l).ok().and_then(|l| label_map.get(&l)).map(|&i| i >= instrs.len()),
        _ => Some(false),
    };
    let uses: Vec<u16> = instrs
        .iter()
        .map(|mi| {
            let own = mask(source_regs(&mi.instr));
            match mi.instr {
                _ if mi.is_asm() => u16::MAX,
                _ if is_any_call(mi) => own | call,
                Instruction::Branch { .. } if to_end(mi).is_none() => u16::MAX,
                Instruction::Branch { .. } if to_end(mi) == Some(true) => own | AT_END,
                Instruction::IndirectBranch { pm_m: 6, .. } | Instruction::Return { interrupt: false, .. } => own | AT_END,
                Instruction::BranchCompute { .. } | Instruction::Return { .. } => u16::MAX,
                Instruction::IndirectBranch { .. } if mi.reloc.as_ref().is_none_or(|r| r.kind != RelocKind::JumpTable) => u16::MAX,
                _ => own,
            }
        })
        .collect();
    let defs: Vec<u16> = instrs
        .iter()
        .map(|mi| if instr_is_unconditional(&mi.instr) { mask(dest_regs(&mi.instr)) } else { 0 })
        .collect();
    let mut live = vec![0u16; instrs.len()];
    let mut changed = true;
    while changed {
        changed = false;
        for i in (0..instrs.len()).rev() {
            let next = match i + 1 {
                n if n == instrs.len() => piece_bounds().map_or(AT_END, |b| b.live_out),
                n if !instr_is_unconditional(&instrs[i].instr) => live[n],
                _ => 0,
            };
            let out = succ[i].iter().fold(next, |m, &s| m | live[s]);
            let new = (out & !defs[i]) | uses[i];
            if new != live[i] {
                live[i] = new;
                changed = true;
            }
        }
    }
    live
}

/// `instr` with `from`, the data register it alone writes, renamed `to`.
fn rename_def(instr: &Instruction, from: u32, to: u32) -> Option<Instruction> {
    if regalloc::instr_defs(instr) != [from] || !instr_is_unconditional(instr) {
        return None;
    }
    let mut out = *instr;
    match &mut out {
        Instruction::ComputeLoadStore {
            compute: None,
            access,
            dreg,
            ..
        } if !access.write => *dreg = to,
        Instruction::UregMemAccess { write: false, ureg, .. } => *ureg = to,
        _ => return rewrite_dest(&MachInstr { instr: *instr, reloc: None }, from, to).map(|mi| mi.instr),
    }
    Some(out)
}

/// Gives a stale-address load at a loop's top (see [`pad_loop_tops`]) a
/// data register of its own, the first of `regs` the loop sets nowhere
/// else and holds nothing in across: the I register then takes, when the
/// loop ends, the address the last pass loaded from.  The register
/// computed there must be read by the transfer alone before it is set
/// again, and the body entered only at its top, so that each pass sets
/// the new one.  Inner loops go first, so that an outer one sees their
/// registers.  Run before the prologue's registers are chosen, it may
/// take one of `saved`, callee-saved registers the function did not use,
/// which the prologue then saves: two instructions a call, against NOPs
/// a pass, so only for a loop of at least three passes.
fn rename_loop_top_sources(instrs: &[MachInstr], label_map: &HashMap<Label, usize>, regs: &[u32], saved: &[u32]) -> Vec<MachInstr> {
    rename_loop_top_sources_in(instrs, label_map, regs, saved, LOOP_TOP)
}

/// `rename_loop_top_sources` for loads in a body's first `window`
/// instructions.  Before packing two instructions or more may become one,
/// so a load the fifth then reaches is further down: the call ahead of the
/// prologue looks twice as far (SELCC_NO=early_top_window: as far as the
/// fifth), where it may still take a register the prologue then saves
/// (chain.c and oct.c padded 6 loops after packing with R14 and R15 free
/// and unsaved).
fn rename_loop_top_sources_in(
    instrs: &[MachInstr],
    label_map: &HashMap<Label, usize>,
    regs: &[u32],
    saved: &[u32],
    window: usize,
) -> Vec<MachInstr> {
    let stale = |b: &[MachInstr]| stale_top_loads_in(b, window);
    let mut loops: Vec<(usize, usize)> =
        hardware_loops(instrs, label_map).into_iter().filter(|&(d, e)| !stale(&instrs[d + 1..e]).is_empty()).collect();
    if loops.is_empty() {
        return instrs.to_vec();
    }
    loops.sort_by_key(|&(d, e)| e - d);
    let mut out = instrs.to_vec();
    let targets: HashSet<usize> = label_map.values().copied().collect();
    let positions: Vec<(u32, usize)> = label_map.iter().map(|(&l, &i)| (l, i)).collect();
    let succ = regalloc::compute_successors_pub(instrs, &positions);
    let live = data_regs_live_in(instrs, &succ, label_map);
    let simd = simd_mode(instrs);
    // Where control comes to each instruction from: for each loop, what
    // enters its body from outside, without a pass over the function.
    let mut pred: Vec<Vec<usize>> = vec![Vec::new(); instrs.len()];
    for (j, ts) in succ.iter().enumerate() {
        for &t in ts {
            if t < instrs.len() {
                pred[t].push(j);
            }
        }
    }
    for (d, e) in loops {
        if (d + 2..e).any(|t| pred[t].iter().any(|&j| !(d..e).contains(&j))) {
            continue;
        }
        for (p, src, def, _) in stale(&out[d + 1..e]) {
            let (Some(k), Instruction::URegMove { dest, .. }) = (def, out[d + 1 + p].instr) else { continue };
            let (k, p) = (d + 1 + k, d + 1 + p);
            // In SIMD mode the renamed compute would write the new
            // register's S register in place of the old one's.
            if simd[k] {
                continue;
            }
            let dead = (k + 1..e)
                .filter(|&j| j != p)
                .find_map(|j| {
                    let mi = &out[j];
                    if source_regs(&mi.instr).contains(&src) || is_control_boundary(&mi.instr) || mi.is_asm() || targets.contains(&j) {
                        Some(false)
                    } else {
                        dest_regs(&mi.instr).contains(&src).then(|| instr_is_unconditional(&mi.instr))
                    }
                })
                .unwrap_or(false);
            if !dead || (k + 1..=p).any(|j| targets.contains(&j)) || (k + 1..p).any(|j| is_control_boundary(&out[j].instr)) {
                continue;
            }
            let body = &out[d..e];
            if body.iter().any(|mi| mi.is_asm() || is_any_call(mi)) {
                continue;
            }
            let named = |r: u32| body[1..].iter().any(|mi| source_regs(&mi.instr).contains(&r) || dest_regs(&mi.instr).contains(&r));
            let passes = match out[d].instr {
                Instruction::DoLoop { counter: encode::LoopCounter::Immediate(n), .. } => n as usize,
                _ => 0,
            };
            let saved = if passes >= 3 { saved } else { &[] };
            let Some(to) = regs.iter().chain(saved).copied().find(|&r| live[d + 1] & 1 << r == 0 && !named(r)) else { continue };
            let Some(renamed) = rename_def(&out[k].instr, src, to) else { continue };
            out[k].instr = renamed;
            out[p].instr = Instruction::URegMove { dest, src: to };
        }
    }
    out
}

/// Where a DAG register an instruction writes takes its value from.
#[derive(Debug, Clone, PartialEq)]
enum DagSource {
    Data(u32),
    Constant,
    Memory,
    /// Formed from these DAG registers and an immediate step, in units of
    /// the access: a post-modify, a MODIFY, a move.
    Dag(Vec<u32>, i64),
    Unknown,
}

/// The DAG registers an instruction writes, each with its source.  A B
/// register written writes its I register too.
fn dag_writes(instr: &Instruction) -> Vec<(u32, DagSource)> {
    let is_dag = |r: u32| matches!(r & 0x70, 0x10..=0x40) && r < 0x50;
    let step = match *instr {
        Instruction::ComputeLoadStore { access, offset, .. } if access.post_modify => offset as i64,
        Instruction::SubWordMove { addr: SubAddr::Imm { offset, post_modify: true, .. }, .. } => offset as i64,
        Instruction::Modify { value, .. } => value as i64,
        _ => 0,
    };
    let mut out: Vec<(u32, DagSource)> = dag_reads(instr)
        .1
        .into_iter()
        .filter(|(_, from)| from.iter().all(|&f| is_dag(f)))
        .map(|(r, from)| (r, DagSource::Dag(from, step)))
        .collect();
    let set = match *instr {
        Instruction::URegMove { dest, src } | Instruction::UregTransfer { dst_ureg: dest, src_ureg: src, .. } if is_dag(dest) => {
            Some((dest, if src < 0x10 { DagSource::Data(src) } else if is_dag(src) { DagSource::Dag(vec![src], 0) } else { DagSource::Unknown }))
        }
        Instruction::LoadImm { ureg, .. } if is_dag(ureg) => Some((ureg, DagSource::Constant)),
        Instruction::UregDagMove { write: false, ureg, .. }
        | Instruction::UregMemAccess { write: false, ureg, .. }
        | Instruction::UregAbsAccess { write: false, ureg, .. }
        | Instruction::SubWordMove { write: false, ureg, .. }
            if is_dag(ureg) =>
        {
            Some((ureg, DagSource::Memory))
        }
        Instruction::DualMove { dm, pm, .. } => [dm, pm].into_iter().find(|a| !a.write && is_dag(a.dreg)).map(|a| (a.dreg, DagSource::Memory)),
        _ => None,
    };
    if let Some((r, src)) = set {
        out.retain(|(o, _)| *o != r);
        if r & 0x70 == 0x40 {
            out.push((0x10 | (r & 0xF), src.clone()));
        }
        out.push((r, src));
    }
    out
}

/// The data registers an instruction writes, a dual move's loads with them.
fn data_writes(instr: &Instruction) -> Vec<u32> {
    let mut defs = regalloc::instr_defs(instr);
    if let Instruction::DualMove { dm, pm, .. } = *instr {
        defs.extend([dm, pm].into_iter().filter(|a| !a.write && a.dreg < 0x10).map(|a| a.dreg));
    }
    defs
}

/// An instruction's unconditional compute.
fn plain_compute(instr: &Instruction) -> Option<ComputeOp> {
    match *instr {
        Instruction::Compute { cond, compute }
        | Instruction::ComputeLoadStore { compute: Some(compute), cond, .. }
        | Instruction::UregDagMove { compute: Some(compute), cond, .. }
        | Instruction::DagModify { compute: Some(compute), cond, .. }
        | Instruction::UregTransfer { compute: Some(compute), cond, .. }
            if cond == target::COND_TRUE =>
        {
            Some(compute)
        }
        Instruction::DualMove { compute: Some(compute), .. } => Some(compute),
        _ => None,
    }
}

/// Whether data register `d` walks: what the body leaves in it is what it
/// held when the pass began, moved by steps whose sizes add up to less
/// than WALK_STEP_LIMIT, each the constant `known` gives the step register
/// before the instruction that takes it; or, in a body with no branch, so
/// that it takes each step once a pass, moved by just one step register
/// the body leaves alone and no one knows, in a loop of `passes` two or
/// more.  The value is followed
/// through adds, subtracts and copies (memcpy's `t = d + s`, `d = PASS t`)
/// within each straight run of the body, which a label, a jump, a call or
/// an inner loop's start or end ends; each run must leave `d` so moved.  A
/// path through the body takes some of the runs, in order, so it moves `d`
/// by no more than all their steps.  The body's jumps must go forward,
/// and no inner loop, which would take its steps many times a pass, may
/// write `d`.  `data` holds each instruction's data writes, `labels` the
/// code's labels, `base` the body's index in the code.
fn steps_by_known(body: &[MachInstr], data: &[Vec<u32>], d: u32, known: &dyn Fn(usize, u32) -> Option<i64>, passes: usize, labels: &HashMap<Label, usize>, base: usize) -> bool {
    let n = body.len();
    let rel = |l: Label| labels.get(&l).and_then(|&p| p.checked_sub(base)).filter(|&q| q <= n);
    let starts: HashSet<usize> = labels.values().filter_map(|&p| p.checked_sub(base)).collect();
    let mut inner: Vec<(usize, usize)> = Vec::new();
    for (k, mi) in body.iter().enumerate() {
        match mi.instr {
            Instruction::DoLoop { end_pc: end, .. } | Instruction::DoUntil { addr: end, .. } => match rel(end as Label) {
                Some(q) if q > k => inner.push((k, q)),
                _ => return false,
            },
            Instruction::Branch { target: BranchTarget::PcRelative(l), call: false, .. } if mi.reloc.is_none() => {
                if !rel(l as Label).is_some_and(|q| q > k) {
                    return false;
                }
            }
            _ if is_any_call(mi) => {}
            Instruction::Branch { .. } | Instruction::BranchCompute { .. } | Instruction::IndirectBranch { .. } | Instruction::CJump { .. } | Instruction::Return { .. } => return false,
            _ => {}
        }
    }
    let written = |r: u32| data.iter().flatten().any(|&x| x == r);
    if !written(d) || (0..n).any(|w| data[w].contains(&d) && inner.iter().any(|&(k, q)| w > k && w < q)) {
        return false;
    }
    let (mut total, mut unknown) = (0i64, 0usize);
    // Whether every instruction runs once a pass, but in inner loops.
    let every_pass = !body.iter().any(|mi| !is_any_call(mi) && matches!(mi.instr, Instruction::Branch { .. } | Instruction::BranchCompute { .. } | Instruction::IndirectBranch { .. }));
    let mut from_d = [false; 16];
    from_d[d as usize] = true;
    for (w, mi) in body.iter().enumerate() {
        if w > 0 && starts.contains(&w) {
            if !from_d[d as usize] {
                return false;
            }
            from_d = [false; 16];
            from_d[d as usize] = true;
        }
        let step = |s: u32| -> Option<Option<i64>> {
            match known(w, s) {
                Some(v) => Some(Some(v)),
                None if passes >= 2 && !written(s) => Some(None),
                None => None,
            }
        };
        let moved: Option<(u32, Option<Option<i64>>)> = match plain_compute(&mi.instr) {
            Some(ComputeOp::Alu(AluOp::Add { rn, rx, ry })) if rx < 16 && ry < 16 && from_d[rx as usize] != from_d[ry as usize] => {
                Some((rn, step(if from_d[rx as usize] { ry } else { rx })))
            }
            Some(ComputeOp::Alu(AluOp::Sub { rn, rx, ry })) if rx < 16 && ry < 16 && from_d[rx as usize] && !from_d[ry as usize] => Some((rn, step(ry))),
            Some(ComputeOp::Alu(AluOp::Inc { rn, rx } | AluOp::Dec { rn, rx })) if rx < 16 && from_d[rx as usize] => Some((rn, Some(Some(1)))),
            Some(ComputeOp::Alu(AluOp::Pass { rn, rx })) if rx < 16 && from_d[rx as usize] => Some((rn, Some(Some(0)))),
            _ => None,
        };
        let moved = moved.filter(|&(rn, _)| rn < 16 && data[w].iter().filter(|&&x| x == rn).count() == 1);
        for &x in &data[w] {
            if x < 16 {
                from_d[x as usize] = false;
            }
        }
        if let Some((rn, by)) = moved {
            match by {
                Some(Some(v)) => total = total.saturating_add(v.saturating_abs()),
                Some(None) => unknown += 1,
                None => return false,
            }
            from_d[rn as usize] = true;
        }
        let ends_run = is_any_call(mi)
            || matches!(
                mi.instr,
                Instruction::Branch { .. } | Instruction::BranchCompute { .. } | Instruction::IndirectBranch { .. } | Instruction::CJump { .. } | Instruction::Return { .. } | Instruction::DoLoop { .. } | Instruction::DoUntil { .. }
            );
        if ends_run && w + 1 < n {
            if !from_d[d as usize] {
                return false;
            }
            from_d = [false; 16];
            from_d[d as usize] = true;
        }
    }
    from_d[d as usize] && if unknown == 0 { total < WALK_STEP_LIMIT } else { unknown == 1 && total == 0 && every_pass }
}

/// The largest step a walk may take and stay clear of the addresses that
/// raise the L1 parity interrupt when read, 0x3D100 to 0x3D5FF: libsel's
/// link.ldf places no data below L1 block 0's 0x2403F0 (the stack, the
/// heap, every data section are in the four L1 blocks and L2, 0x2403F0
/// to 0x200F9FFF), and 0x2403F0 - 0x3D5FF = 0x202DF1 bytes.  A step of
/// less, taken from an address of that memory, lands above the range, and
/// no step that small reaches it by wrapping past 0xFFFFFFFF from L2.
const WALK_STEP_LIMIT: i64 = 0x202DF1;

/// The first load among a loop's first five instructions whose address
/// the board, running them again when the loop ends, forms from anything
/// but what the last pass formed it from or the next address of a walk.
/// Data registers are read there as they stand at the loop's end, a load
/// reads memory again, and DAG registers written there feed the loads
/// after them; what a DAG register holds when the five start is what the
/// last pass left.  So a register a load forms its address from is stale
/// when it was written earlier in the five from a data register the body
/// writes at or after that point, from memory, or from a stale register,
/// or when only the body after it writes it; except where the register,
/// or the data register it was written from, is a walk: a DAG register
/// every write of which steps it by an amount known there under
/// WALK_STEP_LIMIT, counted in bytes of the widest access, or a data
/// register [`steps_by_known`] finds so moved, so it holds the walk's next
/// address, an address the walk's memory is near.  A step the body leaves
/// alone but no one knows is taken in a loop of `passes` two or more: two
/// passes read addresses one step apart in one object, so the step is no
/// larger than the largest memory (1 MB of L2), and the next address lies
/// within that of memory, far above the range.  In one pass nothing bounds
/// it, the program never forming that address, so a loop that may run
/// once keeps its NOPs.  `labels` and `base`, the code's labels and the
/// body's index in it, show [`steps_by_known`] the body's runs.
fn stale_window_load(top: &[MachInstr], body: &[MachInstr], known: &dyn Fn(usize, u32) -> Option<i64>, passes: usize, labels: &HashMap<Label, usize>, base: usize) -> Option<usize> {
    const WIDEST: i64 = 8;
    let small = |v: i64| (v * WIDEST).abs() < WALK_STEP_LIMIT;
    let writes: Vec<Vec<(u32, DagSource)>> = body.iter().map(|mi| dag_writes(&mi.instr)).collect();
    let data: Vec<Vec<u32>> = body.iter().map(|mi| data_writes(&mi.instr)).collect();
    let dag_written = |r: u32| writes.iter().flatten().any(|(x, _)| *x == r);
    let data_walk = |d: u32| steps_by_known(body, &data, d, known, passes, labels, base);
    let dag_walk = |r: u32, s: &DagSource| match s {
        DagSource::Dag(from, step) => {
            let n = r & 0xF;
            from.contains(&r)
                && small(*step)
                && from.iter().all(|&f| {
                    f == r || ((f == 0x30 | n || f == 0x40 | n) && !dag_written(f)) || (f & 0x70 == 0x20 && !dag_written(f) && known(0, f).map_or(passes >= 2, small))
                })
        }
        DagSource::Data(d) => data_walk(*d),
        _ => false,
    };
    fn safe(r: u32, at: usize, writes: &[Vec<(u32, DagSource)>], data: &[Vec<u32>], walk: &dyn Fn(u32, &DagSource) -> bool, data_walk: &dyn Fn(u32) -> bool) -> bool {
        let Some((w, src)) = (0..at).rev().find_map(|w| writes[w].iter().find(|(x, _)| *x == r).map(|(_, s)| (w, s))) else {
            return writes.iter().flatten().filter(|(x, _)| *x == r).all(|(_, s)| walk(r, s));
        };
        match src {
            DagSource::Data(d) => !data[w..].iter().flatten().any(|x| x == d) || data_walk(*d),
            DagSource::Constant => true,
            DagSource::Dag(from, _) => from.iter().all(|&f| safe(f, w, writes, data, walk, data_walk)),
            DagSource::Memory | DagSource::Unknown => false,
        }
    }
    top.iter().enumerate().find_map(|(q, mi)| {
        let (addr, _) = dag_reads(&mi.instr);
        addr.iter().any(|&r| !safe(r, q, &writes, &data, &dag_walk, &data_walk)).then_some(q)
    })
}

/// The constant [`register_constants`] gives register `r`, a data or an M
/// register, before instruction `at`.
fn constant_before(consts: &[Option<[Option<i64>; 32]>], at: usize, r: u32) -> Option<i64> {
    consts.get(at).copied().flatten().and_then(|s| match r {
        0..=15 => s[r as usize],
        0x20..=0x2F => s[16 + (r & 15) as usize],
        _ => None,
    })
}

/// The fewest passes the loop whose DO is at `d` makes: its immediate
/// count, the constant its count register holds, or what its guard
/// leaves ([`pass_floor`]).  `entries` is `entry_points(instrs,
/// label_map)`, worked out by the caller once for all its loops: once for
/// each loop, it made a function of thousands of loops quadratic in them.
fn loop_passes(instrs: &[MachInstr], label_map: &HashMap<Label, usize>, entries: &HashSet<usize>, consts: &[Option<[Option<i64>; 32]>], d: usize) -> usize {
    match instrs[d].instr {
        Instruction::DoLoop { counter: encode::LoopCounter::Immediate(n), .. } => n as usize,
        Instruction::DoLoop { counter: encode::LoopCounter::Ureg(c), .. } if c < 0x10 => {
            let held = constant_before(consts, d, c as u32).map_or(0, |v| (v as u32).min(1 << 20) as usize);
            held.max(pass_floor(instrs, label_map, entries, consts, d, c))
        }
        _ => 0,
    }
}

/// M5 to M7 and M13 to M15, which hold 0, 1 and -1 throughout, as
/// `register_constants` keeps them.
fn fixed_constants() -> [Option<i64>; 32] {
    let mut fixed = [None; 32];
    for (m, v) in [(5, 0), (6, 1), (7, -1), (13, 0), (14, 1), (15, -1)] {
        fixed[16 + m] = Some(v);
    }
    fixed
}

/// What `Rn = LSHIFT Rx BY Ry` gives for Ry = `n`: the whole register is
/// the count, a shift by 32 or more either way clears every bit (on the
/// board, xtest/simcal_mb.py set 405, counts from 0 to +-2^31).
fn lshift(x: i32, n: i32) -> i32 {
    let x = x as u32;
    (if n >= 0 { x.checked_shl(n as u32) } else { x.checked_shr(n.unsigned_abs()) }).unwrap_or(0) as i32
}

/// What `Rn = ASHIFT Rx BY Ry` gives for Ry = `n`: as [`lshift`], but a
/// shift right by 32 or more, -2^31 too, fills every bit with the sign.
fn ashift(x: i32, n: i32) -> i32 {
    if n >= 0 {
        x.checked_shl(n as u32).unwrap_or(0)
    } else {
        x >> n.unsigned_abs().min(31)
    }
}

/// `register_constants`'s state after `mi` runs in state `s`.
fn constants_step(mi: &MachInstr, s: &[Option<i64>; 32]) -> [Option<i64>; 32] {
    let slot = |r: u32| match r {
        0..=15 => Some(r as usize),
        0x20..=0x2F => Some(16 + (r & 15) as usize),
        _ => None,
    };
    let fixed = fixed_constants();
    let mut o = *s;
    if is_any_call(mi) {
        // A callee keeps the registers its call does not destroy.
        o = fixed;
        let lost = target::call_clobbers(mi.reloc.as_ref().map(|r| r.symbol.as_str()));
        for &r in target::CALLEE_SAVED {
            if lost & (1 << r) == 0 {
                o[r as usize] = s[r as usize];
            }
        }
        return o;
    }
    let instr = &mi.instr;
    let val = |r: u32| slot(r).and_then(|k| s[k]);
    let fold = |c: &ComputeOp| -> Option<(u32, i64)> {
        let v = |r: u32| val(r).map(|x| x as i32);
        match *c {
            ComputeOp::Alu(AluOp::Add { rn, rx, ry }) => Some((rn, v(rx)?.wrapping_add(v(ry)?) as i64)),
            ComputeOp::Alu(AluOp::Sub { rn, rx, ry }) => Some((rn, v(rx)?.wrapping_sub(v(ry)?) as i64)),
            ComputeOp::Alu(AluOp::Pass { rn, rx }) => Some((rn, v(rx)? as i64)),
            ComputeOp::Shift(ShiftOp::Ashift { rn, rx, ry }) => Some((rn, ashift(v(rx)?, v(ry)?) as i64)),
            ComputeOp::Shift(ShiftOp::Lshift { rn, rx, ry }) => Some((rn, lshift(v(rx)?, v(ry)?) as i64)),
            _ => None,
        }
    };
    let known: Option<(u32, i64)> = match *instr {
        Instruction::LoadImm { ureg, value } => Some((ureg, value as i32 as i64)),
        Instruction::URegMove { dest, src } => val(src).map(|v| (dest, v)),
        Instruction::Compute { cond, compute } if cond == target::COND_TRUE => fold(&compute),
        _ => None,
    };
    let mut written: Vec<u32> = data_writes(instr);
    written.extend(dag_writes(instr).into_iter().map(|(r, _)| r));
    if let Instruction::URegMove { dest, .. } | Instruction::LoadImm { ureg: dest, .. } = *instr {
        written.push(dest);
    }
    for r in written {
        if let Some(k) = slot(r) {
            o[k] = None;
        }
    }
    if let Some((r, v)) = known {
        if let Some(k) = slot(r) {
            o[k] = Some(v);
        }
    }
    for k in [21, 22, 23, 29, 30, 31] {
        o[k] = fixed[k];
    }
    o
}

/// The constant each data register (0 to 15) and M register (16 to 31)
/// holds when each instruction runs, where every path to it gives the
/// same one: constants loaded, moved, and folded through adds, subtracts
/// and shifts of constants.  Anything else written, a conditional write,
/// or a call makes the register unknown, a call all but those it keeps
/// (`target::call_clobbers`); M5 to M7 and M13 to M15 hold 0, 1 and -1
/// throughout.
fn register_constants(instrs: &[MachInstr], label_map: &HashMap<Label, usize>) -> Vec<Option<[Option<i64>; 32]>> {
    type State = [Option<i64>; 32];
    let fixed = fixed_constants();
    let positions: Vec<(u32, usize)> = label_map.iter().map(|(&l, &i)| (l, i)).collect();
    let succ = regalloc::compute_successors_pub(instrs, &positions);
    let n = instrs.len();
    let mut at: Vec<Option<State>> = vec![None; n];
    if n == 0 {
        return at;
    }
    at[0] = piece_bounds().map_or(Some(fixed), |b| b.consts_in);
    let mut work = vec![0usize];
    while let Some(i) = work.pop() {
        let Some(s) = at[i] else { continue };
        let o = constants_step(&instrs[i], &s);
        for &t in &succ[i] {
            if t >= n {
                continue;
            }
            let merged = match at[t] {
                None => o,
                Some(old) => {
                    let mut m = old;
                    for k in 0..32 {
                        if m[k] != o[k] {
                            m[k] = None;
                        }
                    }
                    m
                }
            };
            if at[t] != Some(merged) {
                at[t] = Some(merged);
                work.push(t);
            }
        }
    }
    at
}


/// Gives a loop-top transfer into a DAG register from a data register the
/// five do not compute but the body sets later (a pointer the pass moves
/// on for the next one, or one it loads) a copy of its own: `Rn = PASS
/// Rsrc` just before it, into the first of `regs` the loop holds nothing
/// in across.  When the loop ends the copy is not run again, so the
/// transfer takes the copy's value from the last pass, the address that
/// pass loaded from, where the data register holds the next pass's.  A
/// walk the body steps by a known small amount is left alone, its next
/// address being safe ([`stale_window_load`]); so is a loop entered other
/// than at its top, or one holding a call or an `asm` statement.
fn copy_loop_top_sources(instrs: Vec<MachInstr>, label_map: &mut HashMap<Label, usize>, regs: &[u32]) -> Vec<MachInstr> {
    let mut out = instrs;
    let mut loops = hardware_loops(&out, label_map);
    loops.sort_by_key(|&(d, e)| e - d);
    let mut done: HashSet<usize> = HashSet::default();
    // What the loops are asked of the whole code, kept until a copy goes
    // in: worked out again for each loop, each cost a pass or several
    // over the function (cctest_csmith_b6e579b1).
    struct Facts {
        succ: Vec<Vec<usize>>,
        pred: Vec<Vec<usize>>,
        consts: std::cell::OnceCell<Vec<Option<[Option<i64>; 32]>>>,
        live: std::cell::OnceCell<Vec<u16>>,
        simd: std::cell::OnceCell<Vec<bool>>,
        entries: std::cell::OnceCell<HashSet<usize>>,
    }
    let facts_of = |out: &[MachInstr], label_map: &HashMap<Label, usize>| {
        let positions: Vec<(u32, usize)> = label_map.iter().map(|(&l, &i)| (l, i)).collect();
        let succ = regalloc::compute_successors_pub(out, &positions);
        let mut pred: Vec<Vec<usize>> = vec![Vec::new(); out.len()];
        for (j, ts) in succ.iter().enumerate() {
            for &t in ts {
                if t < out.len() {
                    pred[t].push(j);
                }
            }
        }
        Facts { succ, pred, consts: Default::default(), live: Default::default(), simd: Default::default(), entries: Default::default() }
    };
    let mut facts: Option<Facts> = None;
    while let Some(&(d, e)) = loops.iter().find(|&&(d, _)| !done.contains(&d)) {
        done.insert(d);
        let fx = facts.get_or_insert_with(|| facts_of(&out, label_map));
        let succ = &fx.succ;
        let body = &out[d + 1..e];
        if (d + 2..e).any(|t| fx.pred[t].iter().any(|&j| !(d..e).contains(&j))) || body.iter().any(|mi| mi.is_asm() || is_any_call(mi)) {
            continue;
        }
        let consts = fx.consts.get_or_init(|| register_constants(&out, label_map));
        let known = |w: usize, r: u32| constant_before(&consts, d + 1 + w, r);
        let data: Vec<Vec<u32>> = body.iter().map(|mi| data_writes(&mi.instr)).collect();
        let data_written = |r: u32| data.iter().flatten().any(|&x| x == r);
        let entries = fx.entries.get_or_init(|| entry_points(&out, label_map));
        let passes = loop_passes(&out, label_map, entries, consts, d);
        let small_walk = |s: u32| steps_by_known(body, &data, s, &known, passes, label_map, d + 1);
        let top = body.len().min(LOOP_TOP);
        let Some((p, dest, src)) = (0..top).find_map(|p| match body[p].instr {
            Instruction::URegMove { dest, src }
                if matches!(dest & 0x70, 0x10..=0x40)
                    && src < 0x10
                    && !(0..p).any(|k| data[k].contains(&src) && is_pass_copy(&body[k].instr) != Some((src, src)))
                    && data_written(src)
                    && !small_walk(src) =>
            {
                Some((p, dest, src))
            }
            _ => None,
        }) else {
            continue;
        };
        let live = fx.live.get_or_init(|| data_regs_live_in(&out, succ, label_map));
        let named = |r: u32| body.iter().any(|mi| source_regs(&mi.instr).contains(&r) || dest_regs(&mi.instr).contains(&r));
        let Some(to) = regs.iter().copied().find(|&r| live[d + 1] & 1 << r == 0 && !named(r)) else { continue };
        let at = d + 1 + p;
        // In SIMD mode the copy would write its S register too.  Nor is a
        // copy any use but where it leaves no load at the top stale.  The
        // copy is an ALU operation, so not where a condition reads the
        // flags something before it set.
        if fx.simd.get_or_init(|| simd_mode(&out))[at] || flags_live_at(&out, label_map, at) || stale_window_load(&body[..top], body, &known, passes, label_map, d + 1).is_none() {
            continue;
        }
        let mut copied = body.to_vec();
        copied[p].instr = Instruction::URegMove { dest, src: to };
        copied.insert(p, MachInstr { instr: Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(AluOp::Pass { rn: to, rx: src }) }, reloc: None });
        let moved: HashMap<Label, usize> = label_map.iter().map(|(&l, &v)| (l, if v >= at { v + 1 } else { v })).collect();
        if stale_window_load(&copied[..copied.len().min(LOOP_TOP)], &copied, &|w: usize, r: u32| known(if w > p { w - 1 } else { w }, r), passes, &moved, d + 1).is_some() {
            continue;
        }
        out[at].instr = Instruction::URegMove { dest, src: to };
        out.insert(
            at,
            MachInstr {
                instr: Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(AluOp::Pass { rn: to, rx: src }) },
                reloc: None,
            },
        );
        for v in label_map.values_mut() {
            if *v >= at {
                *v += 1;
            }
        }
        done = done.into_iter().map(|x| if x >= at { x + 1 } else { x }).collect();
        loops = hardware_loops(&out, label_map);
        loops.sort_by_key(|&(d, e)| e - d);
        facts = None;
    }
    out
}

/// Whether the flags are read before they are written again from
/// instruction `at` on, following unconditional jumps and stopping at a
/// call or a return: an ALU or float compute writes them, a condition
/// reads them.
fn flags_live_at(instrs: &[MachInstr], label_map: &HashMap<Label, usize>, mut at: usize) -> bool {
    for _ in 0..256 {
        let Some(mi) = instrs.get(at) else { return false };
        if mi.is_asm() {
            return true;
        }
        let cond = match mi.instr {
            Instruction::Compute { cond, .. }
            | Instruction::ComputeLoadStore { cond, .. }
            | Instruction::UregDagMove { cond, .. }
            | Instruction::UregTransfer { cond, .. }
            | Instruction::DagModify { cond, .. }
            | Instruction::RegisterSwap { cond, .. }
            | Instruction::ImmShift { cond, .. }
            | Instruction::ImmShiftMem { cond, .. }
            | Instruction::SubWordMove { cond, .. }
            | Instruction::Branch { cond, .. }
            | Instruction::BranchCompute { cond, .. }
            | Instruction::IndirectBranch { cond, .. }
            | Instruction::Return { cond, .. } => cond,
            _ => target::COND_TRUE,
        };
        if cond != target::COND_TRUE {
            return true;
        }
        if is_any_call(mi) || matches!(mi.instr, Instruction::Return { .. } | Instruction::IndirectBranch { .. }) {
            return false;
        }
        if plain_compute(&mi.instr).is_some_and(|c| matches!(c, ComputeOp::Alu(_) | ComputeOp::Falu(_))) {
            return false;
        }
        match mi.instr {
            Instruction::Branch { target: BranchTarget::PcRelative(l), call: false, .. } if mi.reloc.is_none() => {
                let Some(&to) = label_map.get(&(l as Label)) else { return true };
                at = to;
            }
            Instruction::Branch { .. } | Instruction::CJump { .. } => return true,
            _ => at += 1,
        }
    }
    true
}

/// The fewest passes the loop whose DO is at `d`, counted by data
/// register `c`, can make, as the straight run of code before it shows:
/// `c` formed as `x - k` (or `x + k` for a negative `k`, `DEC x`) from a
/// register `x` that `COMPU (x, y)` or `COMP (x, y)` then `IF LT JUMP`
/// (`IF LE JUMP`) leaves at least `y`'s constant (one more) on the way in,
/// as a software-pipelined loop's guard does, a loop around this one
/// leaving `x` alone.  0 when nothing shows it, a label between the guard
/// and the DO letting other paths in.
fn pass_floor(instrs: &[MachInstr], label_map: &HashMap<Label, usize>, targets: &HashSet<usize>, consts: &[Option<[Option<i64>; 32]>], d: usize, c: u32) -> usize {
    let known = |at: usize, r: u32| if r < 16 { consts[at].and_then(|s| s[r as usize]) } else { None };
    let (mut x, mut less) = (c, 0i64);
    let mut j = d;
    while j > 0 && d - j < 64 && !targets.contains(&j) {
        j -= 1;
        let mi = &instrs[j];
        if mi.is_asm() || is_any_call(mi) {
            return 0;
        }
        if let Instruction::Branch { cond, call: false, .. } = mi.instr {
            let more = match cond {
                target::COND_LT => 0,
                target::COND_LE => 1,
                _ => return 0,
            };
            if j == 0 || targets.contains(&j) {
                return 0;
            }
            let floor = match plain_compute(&instrs[j - 1].instr) {
                Some(ComputeOp::Alu(AluOp::CompU { rx, ry } | AluOp::Comp { rx, ry })) if rx == x => known(j - 1, ry),
                _ => None,
            };
            return floor.map_or(0, |k| (k + more - less).clamp(0, 1 << 20) as usize);
        }
        let writes = data_writes(&mi.instr);
        if !writes.contains(&x) {
            // A loop around this one comes back to its top, past the
            // guard, without writing `x`.
            if let Instruction::DoLoop { end_pc: end, .. } | Instruction::DoUntil { addr: end, .. } = mi.instr {
                let Some(&oe) = label_map.get(&end) else { return 0 };
                if oe <= d || oe > instrs.len() || instrs[j + 1..oe].iter().any(|o| o.is_asm() || is_any_call(o) || data_writes(&o.instr).contains(&x)) {
                    return 0;
                }
                continue;
            }
            if matches!(mi.instr, Instruction::Branch { .. } | Instruction::BranchCompute { .. } | Instruction::IndirectBranch { .. } | Instruction::Return { .. }) {
                return 0;
            }
            continue;
        }
        if writes.iter().filter(|&&w| w == x).count() != 1 {
            return 0;
        }
        let by = match plain_compute(&mi.instr) {
            Some(ComputeOp::Alu(AluOp::Sub { rn, rx, ry })) if rn == x && rx != ry => known(j, ry).map(|k| (rx, k)),
            Some(ComputeOp::Alu(AluOp::Add { rn, rx, ry })) if rn == x && rx != ry => match (known(j, rx), known(j, ry)) {
                (_, Some(k)) => Some((rx, -k)),
                (Some(k), _) => Some((ry, -k)),
                _ => None,
            },
            Some(ComputeOp::Alu(AluOp::Dec { rn, rx })) if rn == x => Some((rx, 1)),
            Some(ComputeOp::Alu(AluOp::Pass { rn, rx })) if rn == x => Some((rx, 0)),
            _ => None,
        };
        let Some((from, k)) = by else { return 0 };
        if k < 0 || from >= 16 {
            return 0;
        }
        x = from;
        less += k;
    }
    0
}

/// The longest body [`version_loop_counts`] copies.  The NOPs it saves
/// are at most LOOP_TOP a pass, under 8 % of a longer body's time, and the
/// copy costs the whole body again in code.
const SPLIT_BODY_LIMIT: usize = 64;

/// The highest label of the function's own numbering, past which a pass
/// may number labels it makes: the labels the `asm` statements' places
/// get count down from `Label::MAX` and are left out, or the next one
/// would wrap to label 0 and land on the function's first.
fn top_label(labels: impl IntoIterator<Item = Label>) -> Label {
    labels.into_iter().filter(|&l| l < Label::MAX / 2).max().unwrap_or(0)
}

/// Splits a loop whose top loads only a walk by a step known at run time
/// on its count: one pass runs as a straight copy of the body, out of
/// line, so no pass is run again past its end, and two or more take the
/// loop unpadded, two reads one step apart bounding the step by their
/// object ([`stale_window_load`]).  Before the DO, `Rt = Rc - 1` and `IF
/// EQ JUMP` to the copy, which jumps back to the loop's exit; a count of 0
/// takes the loop as before.  The copies go behind a jump at the code's
/// end, so one inside another loop leaves that body and comes back to it,
/// and a loop ending with the one around it is not split.  Nor is one
/// whose guard leaves it two passes or more ([`pass_floor`]), or whose
/// body has a call, an `asm`, or a jump or loop end outside it (the copy
/// gives the labels inside it labels of its own), or where the flags are
/// live across the test or something reads LCNTR, or whose body is longer
/// than SPLIT_BODY_LIMIT.  With no register free the test is `Rc = Rc -
/// 1`, and `Rc = Rc + 1` after it on both paths.  Returns the code and its
/// loops split so, by their DO's index.
fn version_loop_counts(instrs: Vec<MachInstr>, label_map: &mut HashMap<Label, usize>, regs: &[u32]) -> (Vec<MachInstr>, HashSet<usize>) {
    let reads_lcntr = instrs.iter().any(|mi| match mi.instr {
        Instruction::URegMove { src, .. } | Instruction::UregTransfer { src_ureg: src, .. } => matches!(src, 0x67 | 0x68),
        Instruction::UregMemAccess { write: true, ureg, .. } | Instruction::UregDagMove { write: true, ureg, .. } => matches!(ureg, 0x67 | 0x68),
        _ => false,
    });
    let mut out = instrs;
    let mut split: HashSet<usize> = HashSet::default();
    if reads_lcntr {
        return (out, split);
    }
    let mut fresh = top_label(label_map.keys().copied()).max(piece_bounds().map_or(0, |b| b.label_floor)).max(0x4000_0000) + 1;
    let mut tail: Vec<MachInstr> = Vec::new();
    let mut tail_labels: Vec<(Label, usize)> = Vec::new();
    let mut loops = hardware_loops(&out, label_map);
    loops.sort_unstable();
    let mut consts_cache: Option<Vec<Option<[Option<i64>; 32]>>> = None;
    let mut entries_cache: Option<HashSet<usize>> = None;
    for n in 0..loops.len() {
        let (d, e) = loops[n];
        let Instruction::DoLoop { counter: encode::LoopCounter::Ureg(c), .. } = out[d].instr else { continue };
        let c = c as u32;
        if c >= 0x10 {
            continue;
        }
        // Kept until a loop is split: once for each loop, a pass or
        // several over the function each.
        let consts = &*consts_cache.get_or_insert_with(|| register_constants(&out, label_map));
        let entries = &*entries_cache.get_or_insert_with(|| entry_points(&out, label_map));
        if loop_passes(&out, label_map, entries, consts, d) >= 2 {
            continue;
        }
        let body = &out[d + 1..e];
        if body.len() > SPLIT_BODY_LIMIT {
            continue;
        }
        let known = |w: usize, r: u32| constant_before(&consts, d + 1 + w, r);
        let top = &body[..body.len().min(LOOP_TOP)];
        if stale_window_load(top, body, &known, 0, label_map, d + 1).is_none() || stale_window_load(top, body, &known, 2, label_map, d + 1).is_some() {
            continue;
        }
        let targets = entry_points(&out, label_map);
        let straight = |mi: &MachInstr| {
            !mi.is_asm()
                && !is_any_call(mi)
                && !matches!(
                    mi.instr,
                    Instruction::Branch { .. } | Instruction::BranchCompute { .. } | Instruction::IndirectBranch { .. } | Instruction::CJump { .. } | Instruction::Return { .. } | Instruction::DoLoop { .. } | Instruction::DoUntil { .. }
                )
        };
        // In SIMD mode the test would run in both PEs and write S
        // registers: it goes before the PEYEN switch of the straight run
        // that leads to the DO, and the copy runs on to the switch back.
        let simd = simd_mode(&out);
        let p = if simd[d] {
            let Some(b) = (0..d).rev().find(|&j| !simd[j]) else { continue };
            if !matches!(out[b].instr, Instruction::BitOp { op: 0, sreg: 0x02, data } if data & target::MODE1_PEYEN != 0)
                || (b + 1..=d).any(|j| targets.contains(&j))
                || out[b + 1..d].iter().any(|mi| !straight(mi) || data_writes(&mi.instr).contains(&c))
            {
                continue;
            }
            b
        } else {
            d
        };
        let after = if simd[e] {
            let Some(q) = (e..out.len()).find(|&j| !simd[j + 1]) else { continue };
            if !matches!(out[q].instr, Instruction::BitOp { op: 1, sreg: 0x02, data } if data & target::MODE1_PEYEN != 0)
                || (e + 1..=q).any(|j| targets.contains(&j))
                || out[e..q].iter().any(|mi| !straight(mi))
            {
                continue;
            }
            q + 1
        } else {
            e
        };
        // The copy, outside an enclosing loop's body, comes back to it
        // short of its end.
        if loops.iter().any(|&(od, oe)| od < d && e <= oe && (p <= od || after >= oe)) {
            continue;
        }
        // The labels the body names, each at a place in it or at its end.
        let mut inside: HashMap<Label, Label> = HashMap::default();
        let mut copyable = out[p..d].iter().chain(&out[e..after]).all(|mi| mi.reloc.is_none() || !mi.reloc.as_ref().is_some_and(|r| r.symbol.starts_with(".L")));
        for mi in body {
            let named = match mi.instr {
                Instruction::Branch { target: BranchTarget::PcRelative(l), call: false, .. } if mi.reloc.is_none() => Some(l as Label),
                Instruction::DoLoop { end_pc, .. } => Some(end_pc as Label),
                Instruction::DoUntil { addr, .. } => Some(addr as Label),
                Instruction::Branch { .. } | Instruction::BranchCompute { .. } | Instruction::IndirectBranch { .. } | Instruction::CJump { .. } | Instruction::Return { .. } => {
                    copyable = false;
                    None
                }
                _ => None,
            };
            if mi.is_asm() || is_any_call(mi) || mi.reloc.as_ref().is_some_and(|r| r.symbol.starts_with(".L")) {
                copyable = false;
            }
            if let Some(l) = named {
                match label_map.get(&l) {
                    Some(&at) if at > d && at <= e => {
                        inside.entry(l).or_insert_with(|| {
                            fresh += 1;
                            fresh - 1
                        });
                    }
                    _ => copyable = false,
                }
            }
        }
        if !copyable || flags_live_at(&out, label_map, p) {
            continue;
        }
        let positions: Vec<(u32, usize)> = label_map.iter().map(|(&l, &i)| (l, i)).collect();
        let succ = regalloc::compute_successors_pub(&out, &positions);
        let live = data_regs_live_in(&out, &succ, label_map);
        let free = regs.iter().copied().find(|&r| r != c && live[p] & 1 << r == 0);
        let (once, back) = (fresh, fresh + 1);
        fresh += 2;
        let compute = |op: AluOp| MachInstr { instr: Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(op) }, reloc: None };
        let jump = |cond: u8, to: Label| MachInstr {
            instr: Instruction::Branch { call: false, cond, target: BranchTarget::PcRelative(to as i32), delayed: false, la: false, ci: false },
            reloc: None,
        };
        // With no register free the count is tested in place and put back
        // on both paths.
        let (pre, restore) = match free {
            Some(t) => (vec![compute(AluOp::Dec { rn: t, rx: c }), jump(target::COND_EQ, once)], None),
            None => (vec![compute(AluOp::Dec { rn: c, rx: c }), jump(target::COND_EQ, once), compute(AluOp::Inc { rn: c, rx: c })], Some(compute(AluOp::Inc { rn: c, rx: c }))),
        };
        let at_copy = tail.len();
        tail.extend(restore);
        tail.extend(out[p..d].iter().cloned());
        let start = tail.len();
        for mi in body {
            let mut mi = mi.clone();
            match &mut mi.instr {
                Instruction::Branch { target: BranchTarget::PcRelative(l), .. } => *l = inside[&(*l as Label)] as i32,
                Instruction::DoLoop { end_pc, .. } => *end_pc = inside[&(*end_pc as Label)] as u32,
                Instruction::DoUntil { addr, .. } => *addr = inside[&(*addr as Label)] as u32,
                _ => {}
            }
            tail.push(mi);
        }
        tail.extend(out[e..after].iter().cloned());
        for (l, &to) in &inside {
            tail_labels.push((to, start + (label_map[l] - (d + 1))));
        }
        tail.push(jump(target::COND_TRUE, back));
        tail_labels.push((once, at_copy));
        let ins = pre.len();
        out.splice(p..p, pre);
        consts_cache = None;
        entries_cache = None;
        // A jump to where the test now stands goes to the test.
        for v in label_map.values_mut() {
            if *v > p {
                *v += ins;
            }
        }
        for l in &mut loops {
            if l.0 >= p {
                l.0 += ins;
            }
            if l.1 > p {
                l.1 += ins;
            }
        }
        split = split.into_iter().map(|x| if x >= p { x + ins } else { x }).collect();
        split.insert(d + ins);
        label_map.insert(back, after + ins);
    }
    if tail.is_empty() {
        return (out, split);
    }
    let end = out.len();
    let skip = fresh;
    out.push(MachInstr {
        instr: Instruction::Branch { call: false, cond: target::COND_TRUE, target: BranchTarget::PcRelative(skip as i32), delayed: false, la: false, ci: false },
        reloc: None,
    });
    let base = out.len();
    out.extend(tail);
    let new_end = out.len();
    // A jump to the code's end goes past the copies; a loop ending there
    // still ends at the jump over them.
    let loop_ends: HashSet<Label> = out
        .iter()
        .filter_map(|mi| match mi.instr {
            Instruction::DoLoop { end_pc, .. } => Some(end_pc as Label),
            Instruction::DoUntil { addr, .. } => Some(addr as Label),
            _ => None,
        })
        .collect();
    for (l, v) in label_map.iter_mut() {
        if *v == end && !loop_ends.contains(l) {
            *v = new_end;
        }
    }
    label_map.insert(skip, new_end);
    for (l, at) in tail_labels {
        label_map.insert(l, base + at);
    }
    (out, split)
}

/// The places a jump can come in at: the labels a branch or a loop names,
/// every label where a jump table may name any, and every instruction
/// where a jump goes by an offset or a register (an `asm` statement's).
fn entry_points(instrs: &[MachInstr], label_map: &HashMap<Label, usize>) -> HashSet<usize> {
    entries_of(instrs, label_map, true)
}

/// `entry_points` but for the ends of DO loops: where code comes in by a
/// jump.
fn jump_entries(instrs: &[MachInstr], label_map: &HashMap<Label, usize>) -> HashSet<usize> {
    entries_of(instrs, label_map, false)
}

fn entries_of(instrs: &[MachInstr], label_map: &HashMap<Label, usize>, do_ends: bool) -> HashSet<usize> {
    let anywhere = instrs.iter().any(|mi| match mi.instr {
        Instruction::BranchCompute { call: false, .. } => true,
        Instruction::IndirectBranch { call: false, .. } => mi.reloc.as_ref().is_none_or(|r| r.kind != RelocKind::JumpTable) && !matches!(mi.instr, Instruction::IndirectBranch { pm_m: 6, .. }),
        Instruction::Branch { call: false, .. } | Instruction::DoLoop { .. } | Instruction::DoUntil { .. } => mi.is_asm(),
        _ => false,
    });
    if anywhere {
        return (0..=instrs.len()).collect();
    }
    let tables = instrs.iter().any(|mi| mi.reloc.as_ref().is_some_and(|r| r.kind == RelocKind::JumpTable));
    if tables {
        return label_map.values().copied().collect();
    }
    instrs
        .iter()
        .filter_map(|mi| match mi.instr {
            Instruction::Branch { target: BranchTarget::PcRelative(l), .. } if mi.reloc.is_none() => Some(l as Label),
            Instruction::DoLoop { end_pc, .. } if do_ends => Some(end_pc as Label),
            Instruction::DoUntil { addr, .. } if do_ends => Some(addr as Label),
            _ => None,
        })
        .filter_map(|l| label_map.get(&l).copied())
        .collect()
}

/// The flag units an instruction's compute writes, ALU 1, multiplier 2,
/// shifter 4, and those it reads: a conditional instruction may read any.
fn flag_units(instr: &Instruction) -> (u8, u8) {
    let unit = |c: &ComputeOp| match c {
        ComputeOp::Alu(_) | ComputeOp::Falu(_) | ComputeOp::Dfalu(_) => 1,
        ComputeOp::Mul(_) | ComputeOp::Dmul(_) => 2,
        ComputeOp::Shift(_) => 4,
        _ => 7,
    };
    let (compute, cond) = match *instr {
        Instruction::Compute { compute, cond } => (Some(compute), cond),
        Instruction::ComputeLoadStore { compute, cond, .. }
        | Instruction::UregDagMove { compute, cond, .. }
        | Instruction::DagModify { compute, cond, .. }
        | Instruction::RegisterSwap { compute, cond, .. }
        | Instruction::UregTransfer { compute, cond, .. } => (compute, cond),
        Instruction::DualMove { compute, .. } => (compute, target::COND_TRUE),
        Instruction::ImmShift { cond, .. } => return (4, if cond == target::COND_TRUE { 0 } else { 7 }),
        Instruction::ImmShiftMem { cond, .. } | Instruction::SubWordMove { cond, .. } => (None, cond),
        _ => (None, target::COND_TRUE),
    };
    (compute.as_ref().map_or(0, unit), if cond == target::COND_TRUE { 0 } else { 7 })
}

/// The registers an instruction reads and writes, data and DAG ones by
/// their universal codes, or None for one that touches any other.
fn moved_regs(mi: &MachInstr) -> Option<(Vec<u32>, Vec<u32>)> {
    let instr = &mi.instr;
    let plain = |r: u32| r < 0x50;
    let mut reads = regalloc::instr_uses(instr);
    reads.extend(source_regs(instr));
    // A store's address too: an I register set past a store through it
    // sent the store to the next access's address (fuzz volatile seed
    // 150026580).
    let (addr, moved) = dag_accesses(instr, true);
    reads.extend(addr);
    for (r, from) in &moved {
        reads.push(*r);
        reads.extend(from.iter().copied());
    }
    let mut writes = regalloc::instr_defs(instr);
    writes.extend(data_writes(instr));
    writes.extend(dag_writes(instr).into_iter().map(|(r, _)| r));
    writes.extend(moved.iter().map(|(r, _)| *r));
    match *instr {
        Instruction::URegMove { dest, src } | Instruction::UregTransfer { dst_ureg: dest, src_ureg: src, .. } => {
            reads.push(src);
            writes.push(dest);
        }
        Instruction::LoadImm { ureg, .. } => writes.push(ureg),
        Instruction::UregDagMove { write, ureg, .. } | Instruction::UregMemAccess { write, ureg, .. } | Instruction::UregAbsAccess { write, ureg, .. } | Instruction::SubWordMove { write, ureg, .. } => {
            if write {
                reads.push(ureg);
            } else {
                writes.push(ureg);
            }
        }
        _ => {}
    }
    (reads.iter().chain(&writes).all(|&r| plain(r))).then_some((reads, writes))
}

/// Whether an instruction writes memory, or None for one whose memory
/// access this does not know.
fn stores(instr: &Instruction) -> Option<bool> {
    Some(match *instr {
        Instruction::ComputeLoadStore { access, .. } => access.write,
        Instruction::UregDagMove { write, .. }
        | Instruction::UregMemAccess { write, .. }
        | Instruction::UregAbsAccess { write, .. }
        | Instruction::SubWordMove { write, .. }
        | Instruction::ImmShiftMem { write, .. } => write,
        Instruction::DualMove { dm, pm, .. } => dm.write || pm.write,
        Instruction::ImmStore { .. } => true,
        Instruction::Nop | Instruction::Compute { .. } | Instruction::LoadImm { .. } | Instruction::URegMove { .. } | Instruction::UregTransfer { .. } | Instruction::ImmShift { .. } | Instruction::Modify { .. } | Instruction::DagModify { .. } | Instruction::RegisterSwap { .. } => false,
        _ => return None,
    })
}

/// Whether an instruction reads memory.
fn loads(instr: &Instruction) -> bool {
    match *instr {
        Instruction::ComputeLoadStore { access, .. } => !access.write,
        Instruction::UregDagMove { write, .. }
        | Instruction::UregMemAccess { write, .. }
        | Instruction::UregAbsAccess { write, .. }
        | Instruction::SubWordMove { write, .. }
        | Instruction::ImmShiftMem { write, .. } => !write,
        Instruction::DualMove { dm, pm, .. } => !dm.write || !pm.write,
        _ => false,
    }
}

/// Whether `x` may run before `y` with the same result: neither reads
/// what the other writes nor writes what the other writes, their flags
/// keep apart, and a load does not pass a store.
fn may_pass(x: &MachInstr, y: &MachInstr) -> bool {
    let (Some((rx, wx)), Some((ry, wy))) = (moved_regs(x), moved_regs(y)) else { return false };
    let (Some(sx), Some(sy)) = (stores(&x.instr), stores(&y.instr)) else { return false };
    let meets = |a: &[u32], b: &[u32]| a.iter().any(|r| b.contains(r));
    let ((fwx, frx), (fwy, fry)) = (flag_units(&x.instr), flag_units(&y.instr));
    !meets(&wx, &ry) && !meets(&wx, &wy) && !meets(&rx, &wy) && fwx & (fwy | fry) == 0 && frx & fwy == 0 && !sx && !(loads(&x.instr) && sy)
}

/// What may move up a loop's body past a stale load: an unconditional
/// compute, a constant or a move of data and DAG registers alone, written
/// by no `asm`.  Not a load: the board runs the five again at every exit
/// from the loop, and a load moved among them costs it each time
/// (cctest_gcc_dg_loop_unswitch_4: 9 cycles an exit, its inner loop
/// leaving 65536 times).
fn movable_up(mi: &MachInstr) -> bool {
    !mi.is_asm()
        && mi.reloc.is_none()
        && flag_units(&mi.instr).1 == 0
        && moved_regs(mi).is_some()
        && matches!(mi.instr, Instruction::Compute { .. } | Instruction::LoadImm { .. } | Instruction::URegMove { .. } | Instruction::ImmShift { .. })
}

/// Moves a load among a loop's first five instructions whose address
/// would be stale when the board runs them again at the loop's end
/// ([`stale_window_load`]) further down the body, past the fifth where it
/// can, by running before it the nearest later instructions it does not
/// depend on and that do not depend on it or on what they pass
/// ([`may_pass`]), within the straight run after it.  What it cannot
/// move [`pad_loop_tops`] pads.  It costs no instruction and no register;
/// a body in SIMD mode, where computes write S registers too, is left
/// alone.  A loop it cannot move the load out of at all is left as it was,
/// and with `whole` one it cannot move every stale load out of: before
/// the copies and splits, which leave such a loop no NOPs, only a whole
/// move saves anything.  `split` holds the DOs of loops split on their
/// count, which run two passes or more.
fn hoist_past_loop_top_loads(instrs: Vec<MachInstr>, label_map: &HashMap<Label, usize>, split: &HashSet<usize>, whole: bool) -> Vec<MachInstr> {
    let loops = hardware_loops(&instrs, label_map);
    if loops.is_empty() {
        return instrs;
    }
    let mut out = instrs;
    let entries = entry_points(&out, label_map);
    let simd = simd_mode(&out);
    let mut consts = register_constants(&out, label_map);
    for (d, e) in loops {
        if (d..=e.min(out.len())).any(|j| simd[j]) {
            continue;
        }
        let passes = if split.contains(&d) { 2 } else { loop_passes(&out, label_map, &entries, &consts, d) };
        let stale = |out: &[MachInstr], consts: &[Option<[Option<i64>; 32]>]| {
            let body = &out[d + 1..e];
            let known = |w: usize, r: u32| constant_before(consts, d + 1 + w, r);
            stale_window_load(&body[..body.len().min(LOOP_TOP)], body, &known, passes, label_map, d + 1)
        };
        let Some(first) = stale(&out, &consts) else { continue };
        let saved = out[d + 1..e].to_vec();
        // The constants in the body as they were: a loop left as it was
        // gets them back.  None once a move was worked out over the whole
        // code (`register_constants_after_move`).
        let mut saved_consts = Some(consts[d + 1..e].to_vec());
        let mut q = first;
        let mut moved = false;
        for _ in 0..2 * LOOP_TOP {
            let n = e - d - 1;
            let mut pick = None;
            for j in q + 1..n.saturating_sub(1) {
                let at = d + 1 + j;
                if entries.contains(&at) {
                    break;
                }
                let x = &out[at];
                if movable_up(x) && (d + 1 + q..at).all(|k| may_pass(x, &out[k])) {
                    pick = Some(j);
                    break;
                }
                let y = &out[at];
                if moved_regs(y).is_none() || stores(&y.instr).is_none() || y.is_asm() || is_any_call(y) {
                    break;
                }
            }
            let Some(j) = pick else { break };
            let (lo, hi) = (d + 1 + q, d + 1 + j);
            let old_out = consts[hi].map(|s| constants_step(&out[hi], &s));
            let x = out.remove(hi);
            out.insert(lo, x);
            moved = true;
            if !register_constants_after_move(&out, &mut consts, lo, hi, old_out) {
                consts = register_constants(&out, label_map);
                saved_consts = None;
            }
            match stale(&out, &consts) {
                Some(nq) => q = nq,
                None => {
                    q = LOOP_TOP;
                    break;
                }
            }
        }
        if moved && (q <= first || whole && q < LOOP_TOP) {
            out.splice(d + 1..e, saved);
            match saved_consts {
                Some(c) => {
                    consts.splice(d + 1..e, c);
                }
                None => consts = register_constants(&out, label_map),
            }
        }
    }
    out
}

/// `consts`, `register_constants` of the code before the instruction at
/// `hi` moved up to `lo` (`hoist_past_loop_top_loads`), brought up to
/// date in `lo..=hi` alone, where it is a straight run that control
/// enters only at its top: true where that is the whole change, the
/// state after the run (`old_out` before the move) being the same.  The
/// move passes only instructions independent of it (`may_pass`), so it
/// is; working it out over the whole code again for each move took a
/// function of thousands of loops minutes (cctest_yarpgen_e81f16fe).
fn register_constants_after_move(
    out: &[MachInstr],
    consts: &mut [Option<[Option<i64>; 32]>],
    lo: usize,
    hi: usize,
    old_out: Option<[Option<i64>; 32]>,
) -> bool {
    let Some(mut s) = consts[lo] else { return false };
    let mut new = Vec::with_capacity(hi + 1 - lo);
    for mi in &out[lo..=hi] {
        new.push(Some(s));
        s = constants_step(mi, &s);
    }
    if Some(s) != old_out {
        return false;
    }
    consts[lo..=hi].copy_from_slice(&new);
    true
}

/// What the code around a piece of a function gives `pad_loop_tops`'s
/// analyses while it works on that piece alone (`pad_loop_tops_in_pieces`).
#[derive(Clone, Copy)]
struct PieceBounds {
    /// The constants on the way in (`register_constants`), none where
    /// nothing falls into the piece.
    consts_in: Option<[Option<i64>; 32]>,
    /// The data registers live where the piece falls through to the next
    /// (`data_regs_live_in`).
    live_out: u16,
    /// Whether the piece starts in SIMD mode (`simd_mode`).
    simd_in: bool,
    /// The largest label of the function (`version_loop_counts`' fresh
    /// ones come after it).
    label_floor: Label,
}

thread_local! {
    static PIECE_BOUNDS: std::cell::Cell<Option<PieceBounds>> = const { std::cell::Cell::new(None) };
}

fn piece_bounds() -> Option<PieceBounds> {
    PIECE_BOUNDS.with(|b| b.get())
}

/// The pieces of `instrs` control enters only at their first instruction
/// and leaves only by falling through from their last, or by a jump to
/// the function's end: each piece but the first starts at a label.
fn machine_pieces(instrs: &[MachInstr], label_map: &HashMap<Label, usize>, succ: &[Vec<usize>]) -> Vec<std::ops::Range<usize>> {
    let n = instrs.len();
    let mut crossed = vec![0i64; n + 2];
    let mut edge = |a: usize, b: usize| {
        let (lo, hi) = (a.min(b), a.max(b));
        crossed[lo + 1] += 1;
        crossed[hi + 1] -= 1;
    };
    for (i, ts) in succ.iter().enumerate() {
        for &t in ts {
            if t < n && t != i + 1 {
                edge(i, t);
            }
        }
    }
    for (d, e) in hardware_loops(instrs, label_map) {
        edge(d, e.min(n));
    }
    let starts: HashSet<usize> = label_map.values().copied().collect();
    let mut out = Vec::new();
    let (mut start, mut depth) = (0, 0i64);
    for p in 1..n {
        depth += crossed[p];
        if depth == 0 && starts.contains(&p) {
            out.push(start..p);
            start = p;
        }
    }
    if start < n {
        out.push(start..n);
    }
    out
}

/// `pad_loop_tops` a piece of the function at a time (`machine_pieces`),
/// each piece's analyses told what the rest gives it (`PieceBounds`): the
/// pieces before as done, those after as they came.  Over the whole
/// function, each of its loops cost a pass over the function, several
/// for the constants each move recomputed (cctest_csmith_b6e579b1's
/// thousands of CRC loops).
fn pad_loop_tops_in_pieces(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>, saved: &[u32]) -> Vec<MachInstr> {
    let n = instrs.len();
    if hardware_loops(instrs, label_map).is_empty() {
        return pad_loop_tops(instrs, label_map, saved);
    }
    let positions: Vec<(u32, usize)> = label_map.iter().map(|(&l, &i)| (l, i)).collect();
    let succ = regalloc::compute_successors_pub(instrs, &positions);
    let pieces = machine_pieces(instrs, label_map, &succ);
    if pieces.len() < 2 {
        return pad_loop_tops(instrs, label_map, saved);
    }
    let live = data_regs_live_in(instrs, &succ, label_map);
    let mut floor = top_label(label_map.keys().copied());
    let mut out: Vec<MachInstr> = Vec::with_capacity(n + n / 8);
    let mut labels: HashMap<Label, usize> = HashMap::default();
    let mut fixed: [Option<i64>; 32] = [None; 32];
    for (m, v) in [(5, 0), (6, 1), (7, -1), (13, 0), (14, 1), (15, -1)] {
        fixed[16 + m] = Some(v);
    }
    let (mut consts_in, mut simd_in) = (Some(fixed), false);
    for (k, span) in pieces.iter().enumerate() {
        let last = span.end - 1;
        let live_out = match pieces.get(k + 1) {
            Some(next) if succ[last].contains(&next.start) || !instr_is_unconditional(&instrs[last].instr) => live[next.start],
            _ => 0x7,
        };
        let mut local: HashMap<Label, usize> = label_map
            .iter()
            .filter_map(|(&l, &i)| {
                if span.contains(&i) {
                    Some((l, i - span.start))
                } else if i >= n {
                    Some((l, span.len() + (i - n)))
                } else {
                    None
                }
            })
            .collect();
        let bounds = PieceBounds { consts_in, live_out, simd_in, label_floor: floor };
        PIECE_BOUNDS.with(|b| b.set(Some(bounds)));
        let part = &instrs[span.clone()];
        let done = if hardware_loops(part, &local).is_empty() { part.to_vec() } else { pad_loop_tops(part, &mut local, saved) };
        // What falls out of it into the next.
        let mut ended = done.clone();
        ended.push(MachInstr { instr: Instruction::Nop, reloc: None });
        consts_in = register_constants(&ended, &local)[done.len()];
        simd_in = simd_mode(&done)[done.len()];
        PIECE_BOUNDS.with(|b| b.set(None));
        for (&l, &i) in &local {
            // The function's end labels stay at its end; a label the piece
            // made at its own end is the next piece's start.
            if i < done.len() || !label_map.contains_key(&l) {
                labels.insert(l, out.len() + i);
            }
            floor = floor.max(top_label([l]));
        }
        out.extend(done);
    }
    for (&l, &i) in label_map.iter() {
        if i >= n {
            labels.insert(l, out.len() + (i - n));
        }
    }
    *label_map = labels;
    out
}

/// When a hardware loop ends, the board runs the first five instructions
/// of its body once more before dropping them, far enough that a load
/// among them goes out to memory.  An I register set there from a data
/// register that an earlier one of the five computes takes the data
/// register's value at the loop's end, what the last pass left there and
/// not what the five compute, so that load reads whatever address the
/// register last held: the last pass's address if the body sets the
/// register only there, anything if it sets it again later, and an
/// address outside memory raises the L1 parity interrupt (the CRC loops
/// of cctest_csmith_3f635368 and _d6b10c82).  Such a load that
/// [`rename_loop_top_sources`] cannot give a register of its own is moved
/// past the fifth instruction by NOPs at the top of the body.
/// `saved` are the registers the prologue saves: a data register among
/// them costs no more to take (SELCC_NO=saved_top_renames: caller-saved
/// ones alone; the firmware's chain.c, oct.c and adec.c padded 9 loops
/// with R14 or R15 saved and unused there).
fn pad_loop_tops(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>, saved: &[u32]) -> Vec<MachInstr> {
    let caller_saved: Vec<u32> = target::CALLER_SAVED.iter().map(|&r| r as u32).collect();
    let regs: Vec<u32> = if crate::switches::off("saved_top_renames") {
        caller_saved.clone()
    } else {
        caller_saved.iter().copied().chain(saved.iter().copied().filter(|&r| r < 0x10)).collect()
    };
    let renamed = rename_loop_top_sources(instrs, label_map, &regs, &[]);
    let hoist = !crate::switches::off("loop_top_hoist");
    let hoisted = if hoist { hoist_past_loop_top_loads(renamed, label_map, &HashSet::default(), true) } else { renamed };
    let copied = copy_loop_top_sources(hoisted, label_map, &caller_saved);
    let (versioned, split) = version_loop_counts(copied, label_map, &caller_saved);
    let versioned = if hoist { hoist_past_loop_top_loads(versioned, label_map, &split, false) } else { versioned };
    let instrs = &versioned;
    let mut pad = vec![0usize; instrs.len()];
    let loops = hardware_loops(instrs, label_map);
    let consts = if loops.is_empty() { Vec::new() } else { register_constants(instrs, label_map) };
    let entries = if loops.is_empty() { HashSet::default() } else { entry_points(instrs, label_map) };
    for (d, e) in loops {
        let body = &instrs[d + 1..e];
        let known = |w: usize, r: u32| constant_before(&consts, d + 1 + w, r);
        let passes = if split.contains(&d) { 2 } else { loop_passes(instrs, label_map, &entries, &consts, d) };
        if let Some(q) = stale_window_load(&body[..body.len().min(LOOP_TOP)], body, &known, passes, label_map, d + 1) {
            pad[d] = LOOP_TOP - q;
        }
    }
    if pad.iter().all(|&n| n == 0) {
        return instrs.to_vec();
    }
    let mut out = Vec::with_capacity(instrs.len() + pad.iter().sum::<usize>());
    let mut at = vec![0usize; instrs.len() + 1];
    for (i, mi) in instrs.iter().enumerate() {
        at[i] = out.len();
        out.push(mi.clone());
        out.extend((0..pad[i]).map(|_| MachInstr { instr: Instruction::Nop, reloc: None }));
    }
    at[instrs.len()] = out.len();
    // A label on a body's first instruction lands on the first NOP.
    for v in label_map.values_mut() {
        *v = if *v > 0 && pad[*v - 1] > 0 { at[*v - 1] + 1 } else { at[*v] };
    }
    out
}

/// The DAG registers a DAG walk (`loops::dag_walks`) sets, which the
/// function keeps for its caller: B before I, since loading a B register
/// loads its I register too.  Not the scratch ones (README.md): I4, I12,
/// I13, M4, M12, B4, B12, B13, nor the stack's I6 and I7.  The L
/// registers go back to zero after each walk instead.
fn dag_regs_used(instrs: &[MachInstr]) -> Vec<u32> {
    let mut used: Vec<u32> = instrs
        .iter()
        .filter_map(|mi| match mi.instr {
            Instruction::URegMove { dest, .. } if matches!(dest & 0x70, 0x10 | 0x20 | 0x40) => {
                let r = dest & 0x7F;
                let n = r & 0xF;
                let scratch = match r & 0x70 {
                    0x10 => [target::SCRATCH_I, target::FRAME_PTR, target::STACK_PTR, 12, 13].contains(&(n as u8)),
                    // M5-M7 and M13-M15 hold 0, 1, -1.
                    0x20 => matches!(n, 4..=7 | 12..=15),
                    _ => matches!(n, 4 | 12 | 13),
                };
                (!scratch).then_some(r)
            }
            _ => None,
        })
        .collect();
    used.sort_by_key(|r| (std::cmp::Reverse(r & 0x70 == 0x40), *r));
    used.dedup();
    used
}

fn build_epilogue(
    frame_size: u32,
    callee_saved: &[u32],
    has_calls: bool,
    outgoing_stack_args: u32,
) -> Vec<MachInstr> {
    let extra = outgoing_push_reserve(has_calls, outgoing_stack_args);
    if frame_size == 0 && extra == 0 && callee_saved.is_empty() {
        return Vec::new();
    }
    let mut instrs = Vec::new();
    // In the order saved, B before I; a load through I6 may name a
    // register of its own DAG, a store may not.
    for (i, &reg) in callee_saved.iter().enumerate() {
        if reg >= 0x10 {
            instrs.push(MachInstr {
                instr: Instruction::UregMemAccess {
                    pm: false,
                    i_reg: target::FRAME_PTR,
                    write: false,
                    lw: false,
                    ureg: reg,
                    offset: -(i as i32) - 1 - FRAME_SKIP,
                },
                reloc: None,
            });
        }
    }
    for (i, &reg) in callee_saved.iter().enumerate().rev() {
        let slot_offset = -(i as i8) - 1 - (FRAME_SKIP as i8);
        if reg >= 0x10 {
            continue;
        }
        instrs.push(MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute: None,
                access: selinstr::encode::MemAccess {
                    pm: false,
                    write: false,
                    i_reg: target::FRAME_PTR,
                    post_modify: false,
                },
                dreg: reg,
                offset: slot_offset,
                cond: target::COND_TRUE,
            },
            reloc: None,
        });
    }
    if frame_size > 0 || extra > 0 {
        instrs.push(MachInstr {
            // (NW) suffix: mirror the prologue's word-scaled modify so
            // the epilogue unwinds by the same amount the prologue
            // reserved. See build_prologue for full rationale.
            instr: Instruction::Modify {
                i_reg: target::STACK_PTR,
                dst: target::STACK_PTR,
                value: frame_size as i32 + extra,
                width: MemWidth::Nw,
                bitrev: false,
            },
            reloc: None,
        });
    }
    instrs
}

fn is_stack_post_push(instr: &Instruction) -> bool {
    matches!(
        instr,
        Instruction::UregDagMove {
            pm: false,
            write: true,
            i_reg,
            m_reg: 7,
            post_modify: true,
            lw: false,
            ..
        } if *i_reg == target::STACK_PTR
    )
}

fn max_outgoing_stack_args(instrs: &[MachInstr]) -> u32 {
    let mut max_args = 0u32;
    let mut pending_pushes = 0u32;
    for mi in instrs {
        match &mi.instr {
            instr if is_stack_post_push(instr) => {
                pending_pushes += 1;
            }
            Instruction::CJump { .. } => {
                max_args = max_args.max(pending_pushes);
                pending_pushes = 0;
            }
            // The return address an indirect call pushes, after its
            // frame link: what came before the link were its arguments.
            instr if is_stack_imm_push(instr) => {
                max_args = max_args.max(pending_pushes.saturating_sub(1));
                pending_pushes = 0;
            }
            _ => {}
        }
    }
    max_args
}

fn is_stack_imm_push(instr: &Instruction) -> bool {
    matches!(
        instr,
        Instruction::ImmStore {
            pm: false,
            i_reg,
            m_reg: 7,
            ..
        } if *i_reg == target::STACK_PTR
    )
}

fn count_local_slots(instrs: &[MachInstr]) -> u32 {
    let mut deepest: i32 = 0;
    let mut i = 0;
    while i < instrs.len() {
        if instrs[i].is_asm() {
            i += 1;
            continue;
        }
        match instrs[i].instr {
            Instruction::ComputeLoadStore { access, offset, .. }
                if access.i_reg == target::FRAME_PTR && !access.pm =>
            {
                let off = offset as i32;
                if off < deepest {
                    deepest = off;
                }
            }
            Instruction::UregMemAccess {
                pm, i_reg, offset, ..
            } if i_reg == target::FRAME_PTR && !pm && offset < deepest => {
                deepest = offset;
            }
            Instruction::Modify { i_reg, dst, value, .. }
                if i_reg == target::FRAME_PTR && dst == target::FRAME_PTR && value < deepest =>
            {
                deepest = value;
            }
            _ => {}
        }
        i += 1;
    }
    deepest.unsigned_abs()
}

/// Adjust frame-pointer-relative offsets for the final prologue layout
/// and return (new_instrs, old_to_new) where `old_to_new[i]` is the
/// position in `new_instrs` that the i'th input instruction landed at.
/// When a large-offset access expands to several instructions, the map
/// still points at the FIRST of them, which is what branch resolution
/// needs to position a label correctly ahead of the sequence.
fn adjust_frame_offsets(
    instrs: &[MachInstr],
    num_saved: i8,
    local_slots: u32,
) -> (Vec<MachInstr>, Vec<usize>) {
    if num_saved == 0 && local_slots == 0 {
        let has_positive_offsets = instrs.iter().any(|mi| {
            matches!(
                mi.instr,
                Instruction::ComputeLoadStore { access, offset, .. }
                    if access.i_reg == target::FRAME_PTR && !access.pm && offset >= 0
            )
        });
        if !has_positive_offsets {
            let map = (0..instrs.len()).collect();
            return (instrs.to_vec(), map);
        }
    }
    // Leave `FRAME_SKIP` slots below I6 untouched: those hold the
    // caller's CJUMP delay-slot pushes (return PC, R2 save) plus the
    // word at the callee's entry I7. All negative offsets land
    // below that region.
    let shift = num_saved as i32 + FRAME_SKIP;
    let spill_base = shift + local_slots as i32;
    let mut result = Vec::with_capacity(instrs.len());
    let mut idx_map = Vec::with_capacity(instrs.len());
    // How far the I6 brackets passed through have moved I6 and not yet
    // moved it back.  A MODIFY that brings it back is a bracket's closer:
    // closer, access, opener of the next bracket reads just like one
    // large spill slot's MODIFY(+slot) / access(0) / MODIFY(-slot).
    let mut moved: i32 = 0;
    let mut i = 0;
    while i < instrs.len() {
        let mi = &instrs[i];
        idx_map.push(result.len());
        if mi.is_asm() {
            result.push(mi.clone());
            i += 1;
            continue;
        }
        if let (
            Instruction::Modify { i_reg, dst, value, .. },
            Some(MachInstr {
                instr:
                    Instruction::ComputeLoadStore {
                        compute,
                        access,
                        dreg,
                        offset: 0,
                        cond,
                    },
                reloc,
            }),
            Some(MachInstr {
                instr:
                    Instruction::Modify {
                        i_reg: restore_i_reg,
                        dst: restore_dst,
                        value: restore_value,
                        ..
                    },
                ..
            }),
        ) = (mi.instr, instrs.get(i + 1), instrs.get(i + 2))
        {
            if moved == 0
                && i_reg == target::FRAME_PTR
                && dst == target::FRAME_PTR
                && *restore_i_reg == target::FRAME_PTR
                && *restore_dst == target::FRAME_PTR
                && value != 0
                && *restore_value == -value
                && !instrs[i + 1].is_asm()
                && access.i_reg == target::FRAME_PTR
                && !access.pm
            {
                let new_offset = if value < 0 {
                    value - shift
                } else {
                    // Positive frame-pointer offsets are regalloc spill
                    // slots. Large spill slots are emitted as
                    // MODIFY(+slot) / access(0) / MODIFY(-slot) so the
                    // slot id does not wrap through the i8 access field.
                    -(spill_base + value + 1)
                };
                let start = result.len();
                emit_adjusted_access(
                    &mut result,
                    *compute,
                    *access,
                    *dreg,
                    new_offset,
                    *cond,
                    reloc.clone(),
                );
                idx_map.push(start.saturating_add(1).min(result.len()));
                idx_map.push(start.saturating_add(2).min(result.len()));
                i += 3;
                continue;
            }
        }
        if let (
            Instruction::Modify { i_reg, dst, value, .. },
            Some(MachInstr {
                instr:
                    Instruction::UregDagMove {
                        pm,
                        write,
                        ureg,
                        i_reg: access_i_reg,
                        m_reg,
                        cond,
                        compute,
                        post_modify,
                        lw,
                    },
                reloc,
            }),
            Some(MachInstr {
                instr:
                    Instruction::Modify {
                        i_reg: restore_i_reg,
                        dst: restore_dst,
                        value: restore_value,
                        ..
                    },
                ..
            }),
        ) = (mi.instr, instrs.get(i + 1), instrs.get(i + 2))
        {
            if moved == 0
                && i_reg == target::FRAME_PTR
                && dst == target::FRAME_PTR
                && *restore_i_reg == target::FRAME_PTR
                && *restore_dst == target::FRAME_PTR
                && value != 0
                && *restore_value == -value
                && !instrs[i + 1].is_asm()
                && *access_i_reg == target::FRAME_PTR
                && !*pm
            {
                let new_offset = if value < 0 {
                    value - shift
                } else {
                    -(spill_base + value + 1)
                };
                let start = result.len();
                if *ureg == 0x73
                    && *m_reg == 5
                    && *cond == target::COND_TRUE
                    && compute.is_none()
                    && !*post_modify
                    && reloc.is_none()
                {
                    result.push(MachInstr {
                        instr: Instruction::UregMemAccess {
                            pm: false,
                            i_reg: target::FRAME_PTR,
                            write: *write,
                            lw: false,
                            ureg: *ureg,
                            offset: new_offset,
                        },
                        reloc: None,
                    });
                } else {
                    result.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::FRAME_PTR,
                            dst: target::FRAME_PTR,
                            value: new_offset,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                    result.push(MachInstr {
                        instr: Instruction::UregDagMove {
                            pm: *pm,
                            write: *write,
                            ureg: *ureg,
                            i_reg: *access_i_reg,
                            m_reg: *m_reg,
                            cond: *cond,
                            compute: *compute,
                            post_modify: *post_modify,
                            lw: *lw,
                        },
                        reloc: reloc.clone(),
                    });
                    result.push(MachInstr {
                        instr: Instruction::Modify {
                            i_reg: target::FRAME_PTR,
                            dst: target::FRAME_PTR,
                            value: -new_offset,
                            width: MemWidth::Nw,
                            bitrev: false,
                        },
                        reloc: None,
                    });
                }
                idx_map.push(start.saturating_add(1).min(result.len()));
                idx_map.push(start.saturating_add(2).min(result.len()));
                i += 3;
                continue;
            }
        }
        match mi.instr {
            Instruction::ComputeLoadStore {
                compute,
                access,
                dreg,
                offset,
                cond,
            } if access.i_reg == target::FRAME_PTR && !access.pm => {
                let orig = offset as i32;
                let new_offset = if orig < 0 {
                    orig - shift
                } else {
                    -(spill_base + orig + 1)
                };
                emit_adjusted_access(
                    &mut result,
                    compute,
                    access,
                    dreg,
                    new_offset,
                    cond,
                    mi.reloc.clone(),
                );
            }
            Instruction::Modify { i_reg, dst, value, .. }
                if i_reg == target::FRAME_PTR && dst == target::FRAME_PTR && value != 0 =>
            {
                moved += value;
                let new_value = if value < 0 {
                    value - shift
                } else {
                    value + shift
                };
                result.push(MachInstr {
                    instr: Instruction::Modify {
                        i_reg,
                        dst,
                        value: new_value,
                        // FRAME_PTR modifies are frame-relative and
                        // must use the same word-scaled unit as the
                        // prologue/epilogue STACK_PTR modify and as
                        // every `DM(offset, I6)` access in the body.
                        width: MemWidth::Nw,
                        bitrev: false,
                    },
                    reloc: mi.reloc.clone(),
                });
            }
            _ => {
                result.push(mi.clone());
            }
        }
        i += 1;
    }
    (result, idx_map)
}

fn emit_adjusted_access(
    out: &mut Vec<MachInstr>,
    compute: Option<selinstr::encode::ComputeOp>,
    access: selinstr::encode::MemAccess,
    dreg: u32,
    new_offset: i32,
    cond: u8,
    reloc: Option<Reloc>,
) {
    if (-32..=31).contains(&new_offset) {
        out.push(MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute,
                access,
                dreg,
                offset: new_offset as i8,
                cond,
            },
            reloc,
        });
    } else if compute.is_none()
        && !access.pm
        && cond == target::COND_TRUE
        && dreg < 0x10
        && reloc.is_none()
    {
        out.push(MachInstr {
            instr: Instruction::UregMemAccess {
                pm: false,
                i_reg: access.i_reg,
                write: access.write,
                lw: false,
                ureg: dreg,
                offset: new_offset,
            },
            reloc: None,
        });
    } else {
        // Large-offset frame access: temporarily modify I6, emit the
        // memory access at offset 0, then un-modify. Both modifies
        // use (NW) word units to match the FRAME_PTR convention.
        out.push(MachInstr {
            instr: Instruction::Modify {
                i_reg: target::FRAME_PTR,
                dst: target::FRAME_PTR,
                value: new_offset,
                width: MemWidth::Nw,
                bitrev: false,
            },
            reloc: None,
        });
        out.push(MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute,
                access,
                dreg,
                offset: 0,
                cond,
            },
            reloc,
        });
        out.push(MachInstr {
            instr: Instruction::Modify {
                i_reg: target::FRAME_PTR,
                dst: target::FRAME_PTR,
                value: -new_offset,
                width: MemWidth::Nw,
                bitrev: false,
            },
            reloc: None,
        });
    }
}

fn expand_large_frame_offsets(instrs: &[MachInstr]) -> Vec<MachInstr> {
    let mut result = Vec::with_capacity(instrs.len());
    for mi in instrs {
        if mi.is_asm() {
            result.push(mi.clone());
            continue;
        }
        if let Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            offset,
            cond,
        } = mi.instr
        {
            let off = offset as i32;
            if access.i_reg == target::FRAME_PTR && !access.pm && !(-32..=31).contains(&off) {
                emit_adjusted_access(
                    &mut result,
                    compute,
                    access,
                    dreg,
                    off,
                    cond,
                    mi.reloc.clone(),
                );
                continue;
            }
        }
        result.push(mi.clone());
    }
    result
}

fn eliminate_fallthrough_frame_reload(
    instrs: &[MachInstr],
    label_map: &mut HashMap<Label, usize>,
) -> Vec<MachInstr> {
    // A slot whose address is taken is also read through that pointer, and
    // those reads are not frame loads, so the single-load test below does not
    // see them and the store looks dead when it is not.  A union parameter is
    // stored to its slot and then reached by address for every member access:
    // one frame load, eleven address-taken reads, and the store deleted.
    //
    // The address of a slot leaves in a transfer out of the frame pointer,
    // which `FrameAddr` wraps in `Modify(I6, off)` / transfer / `Modify(I6,
    // -off)`, or emits bare at offset zero.  An offset too wide for the
    // access field names no single slot, so nothing can be shown dead then.
    let frame_ureg_i = target::ureg_i(target::FRAME_PTR);
    let frame_ureg_pre = target::ureg_i_pre(target::FRAME_PTR);
    let mut addr_taken: crate::det_hash::HashSet<i8> = crate::det_hash::HashSet::default();
    let mut addr_taken_unknown = false;

    for (idx, mi) in instrs.iter().enumerate() {
        let takes_frame_addr = matches!(
            mi.instr,
            Instruction::UregTransfer { src_ureg, .. }
                if src_ureg == frame_ureg_i || src_ureg == frame_ureg_pre
        );
        if !takes_frame_addr {
            continue;
        }
        match idx.checked_sub(1).map(|prev| &instrs[prev].instr) {
            Some(Instruction::Modify { i_reg, dst, value, .. })
                if *i_reg == target::FRAME_PTR && *dst == target::FRAME_PTR =>
            {
                match i8::try_from(*value) {
                    Ok(off) => {
                        addr_taken.insert(off);
                    }
                    Err(_) => addr_taken_unknown = true,
                }
            }
            _ => {
                addr_taken.insert(0);
            }
        }
    }
    if addr_taken_unknown {
        return instrs.to_vec();
    }

    let branch_targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let positions: Vec<(u32, usize)> = label_map.iter().map(|(&l, &i)| (l, i)).collect();
    let succ = regalloc::compute_successors_pub(instrs, &positions);

    for store_idx in 0..instrs.len() {
        if branch_targets.contains(&store_idx) {
            continue;
        }
        let Some((stored_reg, slot)) = frame_store(&instrs[store_idx].instr) else {
            continue;
        };
        // An address names the first word of its object, and the pointer
        // reaches every word after it in the object too: a slot at or
        // above any address taken may be one of them.
        if addr_taken.iter().any(|&taken| taken <= slot) {
            continue;
        }

        let mut branch_idx = None;
        for (idx, mi) in instrs.iter().enumerate().skip(store_idx + 1) {
            if branch_targets.contains(&idx) {
                break;
            }
            if touches_frame_slot(&mi.instr, slot) {
                break;
            }
            if is_unconditional_or_call_branch(&mi.instr) {
                break;
            }
            if is_conditional_branch(&mi.instr) {
                branch_idx = Some(idx);
                break;
            }
        }
        let Some(branch_idx) = branch_idx else {
            continue;
        };
        if instrs[store_idx + 1..branch_idx]
            .iter()
            .any(|mi| dest_regs(&mi.instr).contains(&stored_reg))
        {
            continue;
        }

        let mut clobber_idx = None;
        let mut load_idx = None;
        let mut load_reg = 0;
        for (idx, mi) in instrs.iter().enumerate().skip(branch_idx + 1) {
            if branch_targets.contains(&idx) || is_control_boundary(&mi.instr) {
                break;
            }
            if let Some((reg, load_slot)) = frame_load(&mi.instr) {
                if load_slot == slot {
                    load_idx = Some(idx);
                    load_reg = reg;
                    break;
                }
            }
            if frame_store(&mi.instr).is_some_and(|(_, store_slot)| store_slot == slot) {
                break;
            }
            if dest_regs(&mi.instr).contains(&stored_reg) {
                clobber_idx = Some(idx);
            }
        }
        let Some(load_idx) = load_idx else {
            continue;
        };
        if branch_targets.contains(&load_idx) {
            continue;
        }
        // The store goes, so no other load may read what it leaves: a slot
        // shared by objects never alive at once is loaded again only past
        // a store of the other object's own.
        if store_reaches_another_load(instrs, &succ, store_idx, load_idx, slot) {
            continue;
        }

        // Both rewrites below hold the stored value in a register from
        // somewhere ahead of the load down to it, so nothing in between may
        // write that register or read what it held before.  Only the
        // clobbers of `stored_reg` were tracked, and a constant divisor is
        // strength-reduced to a multiply, so until a runtime divide became a
        // basic-block boundary nothing spilled across one: `R3 = 0x1F`
        // landed between the copy and the load it replaced and went to
        // ___div32. as the divisor.
        let busy = |range: std::ops::Range<usize>, reg: u32| {
            instrs[range].iter().any(|mi| {
                dest_regs(&mi.instr).contains(&reg) || source_regs(&mi.instr).contains(&reg)
            })
        };

        let rotated_fallthrough = clobber_idx.and_then(|clobber_idx| {
            let (_, clobber_slot) = frame_load(&instrs[clobber_idx].instr)?;
            if clobber_slot == slot || load_reg == stored_reg || load_idx + 1 >= instrs.len() {
                return None;
            }
            // The rotation leaves the stored value in `stored_reg` and gives
            // `load_reg` what the clobbering load was fetching, so from that
            // load to the user each register must carry only its new value,
            // and no earlier clobber may have taken `stored_reg` already.
            if busy(clobber_idx + 1..load_idx, load_reg)
                || busy(clobber_idx + 1..load_idx, stored_reg)
                || instrs[branch_idx + 1..clobber_idx]
                    .iter()
                    .any(|mi| dest_regs(&mi.instr).contains(&stored_reg))
            {
                return None;
            }
            if branch_targets.contains(&(load_idx + 1))
                || is_control_boundary(&instrs[load_idx + 1].instr)
                || !source_regs(&instrs[load_idx + 1].instr).contains(&stored_reg)
                || !source_regs(&instrs[load_idx + 1].instr).contains(&load_reg)
            {
                return None;
            }
            // Past the user instruction the two registers carry each
            // other's values, so any later reader in the same
            // straight-line run takes the wrong one.  The allocator's own
            // flush sits exactly there: a `switch` on a `long long`
            // spills the controlling value right after the compare, and
            // the rotation turned that store into one that wrote the case
            // label into the switch value's slot.  Every case after the
            // first then compared against it.
            let mut idx = load_idx + 2;
            while idx < instrs.len() {
                if branch_targets.contains(&idx) || is_control_boundary(&instrs[idx].instr) {
                    break;
                }
                let srcs = source_regs(&instrs[idx].instr);
                if srcs.contains(&stored_reg) || srcs.contains(&load_reg) {
                    return None;
                }
                let dsts = dest_regs(&instrs[idx].instr);
                if dsts.contains(&stored_reg) && dsts.contains(&load_reg) {
                    break;
                }
                idx += 1;
            }
            swap_sources(&instrs[load_idx + 1], stored_reg, load_reg)
                .map(|swapped| (clobber_idx, load_idx + 1, swapped))
        });

        let insert_copy_at = if clobber_idx.is_some() && rotated_fallthrough.is_none() {
            if busy(branch_idx + 1..load_idx, load_reg) {
                continue;
            }
            Some(branch_idx + 1)
        } else {
            None
        };
        let replacement_at_load = if clobber_idx.is_some() || load_reg == stored_reg {
            None
        } else {
            Some(pass_instr(load_reg, stored_reg))
        };
        // The copy that takes the load's place is an ALU operation and
        // writes the flags, where a load writes none: not ahead of a
        // condition reading a compare's.  A `switch` on a `long long`
        // reloads the low word between the compare of the high words
        // and the conditional compare of the low ones, and the copy put
        // there made every case after the first compare equal.
        if insert_copy_at.is_some_and(|at| flags_live_at(instrs, label_map, at))
            || (replacement_at_load.is_some() && flags_live_at(instrs, label_map, load_idx + 1))
        {
            continue;
        }

        let mut old_to_new = vec![0usize; instrs.len() + 1];
        let mut out = Vec::with_capacity(instrs.len());
        for (idx, mi) in instrs.iter().enumerate() {
            old_to_new[idx] = out.len();
            if idx == store_idx {
                continue;
            }
            if let Some((rotate_load_idx, rotate_user_idx, _)) = &rotated_fallthrough {
                if idx == *rotate_load_idx {
                    out.push(rewrite_frame_load_dreg(mi, load_reg));
                    continue;
                }
                if idx == *rotate_user_idx {
                    out.push(rotated_fallthrough.as_ref().unwrap().2.clone());
                    continue;
                }
            }
            if insert_copy_at == Some(idx) {
                out.push(pass_instr(load_reg, stored_reg));
            }
            if idx == load_idx {
                if let Some(replacement) = &replacement_at_load {
                    out.push(replacement.clone());
                }
                continue;
            }
            out.push(mi.clone());
        }
        old_to_new[instrs.len()] = out.len();

        for pos in label_map.values_mut() {
            *pos = old_to_new.get(*pos).copied().unwrap_or(out.len());
        }
        return out;
    }

    instrs.to_vec()
}

fn frame_store(instr: &Instruction) -> Option<(u32, i8)> {
    match *instr {
        Instruction::ComputeLoadStore {
            compute: None,
            access:
                MemAccess {
                    pm: false,
                    write: true,
                    i_reg,
                    post_modify: false,
                },
            dreg,
            offset,
            cond,
        } if i_reg == target::FRAME_PTR && cond == target::COND_TRUE && dreg < 0x10 => {
            Some((dreg, offset))
        }
        _ => None,
    }
}

fn frame_load(instr: &Instruction) -> Option<(u32, i8)> {
    match *instr {
        Instruction::ComputeLoadStore {
            compute: None,
            access:
                MemAccess {
                    pm: false,
                    write: false,
                    i_reg,
                    post_modify: false,
                },
            dreg,
            offset,
            cond,
        } if i_reg == target::FRAME_PTR && cond == target::COND_TRUE && dreg < 0x10 => {
            Some((dreg, offset))
        }
        _ => None,
    }
}

fn touches_frame_slot(instr: &Instruction, slot: i8) -> bool {
    frame_store(instr).is_some_and(|(_, s)| s == slot)
        || frame_load(instr).is_some_and(|(_, s)| s == slot)
}

/// Whether a load of `slot` other than the one at `load` can read what the
/// store at `store` leaves there: one some path from the store reaches with
/// no store to the slot between.
fn store_reaches_another_load(instrs: &[MachInstr], succ: &[Vec<usize>], store: usize, load: usize, slot: i8) -> bool {
    let mut seen = vec![false; instrs.len()];
    let mut todo: Vec<usize> = succ[store].clone();
    while let Some(i) = todo.pop() {
        if std::mem::replace(&mut seen[i], true) {
            continue;
        }
        if i != load && frame_load(&instrs[i].instr).is_some_and(|(_, s)| s == slot) {
            return true;
        }
        if i == store || frame_store(&instrs[i].instr).is_some_and(|(_, s)| s == slot) {
            continue;
        }
        todo.extend(&succ[i]);
    }
    false
}

fn rewrite_frame_load_dreg(mi: &MachInstr, new_dreg: u32) -> MachInstr {
    match mi.instr {
        Instruction::ComputeLoadStore {
            compute,
            access,
            offset,
            cond,
            ..
        } => MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute,
                access,
                dreg: new_dreg,
                offset,
                cond,
            },
            reloc: mi.reloc.clone(),
        },
        _ => mi.clone(),
    }
}

fn swap_sources(mi: &MachInstr, a: u32, b: u32) -> Option<MachInstr> {
    let new_instr = match mi.instr {
        Instruction::Compute { cond, compute } => Instruction::Compute {
            cond,
            compute: swap_compute_sources(&compute, a, b)?,
        },
        Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            offset,
            cond,
        } => {
            let new_compute = match compute {
                Some(c) => Some(swap_compute_sources(&c, a, b)?),
                None => None,
            };
            let new_dreg = if access.write {
                swap_reg(dreg, a, b)
            } else {
                dreg
            };
            Instruction::ComputeLoadStore {
                compute: new_compute,
                access,
                dreg: new_dreg,
                offset,
                cond,
            }
        }
        _ => return None,
    };
    Some(MachInstr {
        instr: new_instr,
        reloc: mi.reloc.clone(),
    })
}

fn swap_compute_sources_raw(
    op: &selinstr::encode::ComputeOp,
    a: u32,
    b: u32,
) -> selinstr::encode::ComputeOp {
    use selinstr::encode::{AluOp, ComputeOp, FaluOp, MulAcc, MulDst, MulMod, MulOp, ShiftOp};
    let r = |reg: u32| swap_reg(reg, a, b);
    match *op {
        ComputeOp::Alu(ref alu) => ComputeOp::Alu(match *alu {
            AluOp::Add { rn, rx, ry } => AluOp::Add {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::Sub { rn, rx, ry } => AluOp::Sub {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::And { rn, rx, ry } => AluOp::And {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::Or { rn, rx, ry } => AluOp::Or {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::Xor { rn, rx, ry } => AluOp::Xor {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::Pass { rn, rx } => AluOp::Pass { rn, rx: r(rx) },
            AluOp::Neg { rn, rx } => AluOp::Neg { rn, rx: r(rx) },
            AluOp::Not { rn, rx } => AluOp::Not { rn, rx: r(rx) },
            AluOp::Inc { rn, rx } => AluOp::Inc { rn, rx: r(rx) },
            AluOp::Dec { rn, rx } => AluOp::Dec { rn, rx: r(rx) },
            AluOp::Abs { rn, rx } => AluOp::Abs { rn, rx: r(rx) },
            AluOp::Comp { rx, ry } => AluOp::Comp {
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::CompU { rx, ry } => AluOp::CompU {
                rx: r(rx),
                ry: r(ry),
            },
            other => other,
        }),
        ComputeOp::Mul(ref mul) => ComputeOp::Mul(match *mul {
            MulOp::Fix { dst: dst @ MulDst::Reg(_), acc: MulAcc::None, m: m @ (MulMod::SSF | MulMod::SSI), rx, ry } => {
                MulOp::Fix { dst, acc: MulAcc::None, m, rx: r(rx), ry: r(ry) }
            }
            MulOp::FMul { rn, rx, ry } => MulOp::FMul {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            other => other,
        }),
        ComputeOp::Shift(ref shift) => ComputeOp::Shift(match *shift {
            ShiftOp::Lshift { rn, rx, ry } => ShiftOp::Lshift {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            ShiftOp::Ashift { rn, rx, ry } => ShiftOp::Ashift {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            other => other,
        }),
        ComputeOp::Falu(ref falu) => ComputeOp::Falu(match *falu {
            FaluOp::Comp { rx, ry } => FaluOp::Comp {
                rx: r(rx),
                ry: r(ry),
            },
            FaluOp::Add { rn, rx, ry } => FaluOp::Add { rn, rx: r(rx), ry: r(ry) },
            FaluOp::Sub { rn, rx, ry } => FaluOp::Sub { rn, rx: r(rx), ry: r(ry) },
            FaluOp::Pass { rn, rx } => FaluOp::Pass { rn, rx: r(rx) },
            FaluOp::Neg { rn, rx } => FaluOp::Neg { rn, rx: r(rx) },
            FaluOp::Float { rn, rx } => FaluOp::Float { rn, rx: r(rx) },
            FaluOp::Fix { rn, rx } => FaluOp::Fix { rn, rx: r(rx) },
            FaluOp::Trunc { rn, rx } => FaluOp::Trunc { rn, rx: r(rx) },
            FaluOp::Abs { rn, rx } => FaluOp::Abs { rn, rx: r(rx) },
            FaluOp::Rnd { rn, rx } => FaluOp::Rnd { rn, rx: r(rx) },
            other => other,
        }),
        // A multifunction op takes each operand from its own register
        // bank, so exchanging two registers is not always expressible.
        // The check in `swap_compute_sources` catches whatever is left
        // unswapped here, including this.
        ComputeOp::Multi(_) | ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) => *op,
    }
}

/// Rewrite `op` with registers `a` and `b` exchanged, or `None` if that
/// cannot be done.  The rewrite above is a hand-kept mirror of the
/// instruction set and returns anything it does not know unchanged --
/// which reads to a caller as a swap that happened.  So the result is
/// checked against the allocator's account of what the op reads: every
/// source has to come back exchanged, or there is no swap to return.
fn swap_compute_sources(
    op: &selinstr::encode::ComputeOp,
    a: u32,
    b: u32,
) -> Option<selinstr::encode::ComputeOp> {
    let swapped = swap_compute_sources_raw(op, a, b);
    let want: std::collections::BTreeSet<u32> = crate::regalloc::compute_uses(op)
        .into_iter()
        .map(|r| swap_reg(r, a, b))
        .collect();
    let got: std::collections::BTreeSet<u32> =
        crate::regalloc::compute_uses(&swapped).into_iter().collect();
    (want == got).then_some(swapped)
}

fn swap_reg(reg: u32, a: u32, b: u32) -> u32 {
    if reg == a {
        b
    } else if reg == b {
        a
    } else {
        reg
    }
}

fn is_conditional_branch(instr: &Instruction) -> bool {
    matches!(
        *instr,
        Instruction::Branch {
            call: false,
            cond,
            delayed: false,
            la: false,
            ci: false,
            target: BranchTarget::PcRelative(_)
        } if cond != target::COND_TRUE
    )
}

/// A direct call is `Instruction::CJump`, not `Branch { call: true }`,
/// and it is the shape every ordinary call takes.  Leaving it out let
/// `eliminate_fallthrough_frame_reload` scan straight through a call and
/// delete the spill of an incoming stack parameter, on the reasoning
/// that its one reload came later on the same fall-through path -- but
/// the callee clobbers every caller-saved register, so the value the
/// reload would be replaced by is already gone.
fn is_unconditional_or_call_branch(instr: &Instruction) -> bool {
    matches!(
        *instr,
        Instruction::Branch { call: true, .. }
            | Instruction::Branch {
                call: false,
                cond: target::COND_TRUE,
                ..
            }
            | Instruction::CJump { .. }
            | Instruction::IndirectBranch { .. }
            | Instruction::Return { .. }
            | Instruction::DoLoop { .. }
            | Instruction::DoUntil { .. }
    )
}

/// True when the instruction always writes what it writes.  A
/// predicated write leaves the old value when the condition is false,
/// so it does not end a register's live range.
fn instr_is_unconditional(instr: &Instruction) -> bool {
    let cond = match *instr {
        Instruction::Compute { cond, .. }
        | Instruction::ComputeLoadStore { cond, .. }
        | Instruction::UregTransfer { cond, .. }
        | Instruction::UregDagMove { cond, .. }
        | Instruction::ImmShift { cond, .. }
        | Instruction::ImmShiftMem { cond, .. }
        | Instruction::Branch { cond, .. }
        | Instruction::IndirectBranch { cond, .. }
        | Instruction::DagModify { cond, .. }
        | Instruction::RegisterSwap { cond, .. }
        | Instruction::SubWordMove { cond, .. }
        | Instruction::Return { cond, .. }
        | Instruction::BranchCompute { cond, .. } => cond,
        _ => target::COND_TRUE,
    };
    cond == target::COND_TRUE
}

fn is_control_boundary(instr: &Instruction) -> bool {
    matches!(
        *instr,
        Instruction::Branch { .. }
            | Instruction::CJump { .. }
            | Instruction::IndirectBranch { .. }
            | Instruction::Return { .. }
            | Instruction::DoLoop { .. }
            | Instruction::DoUntil { .. }
    )
}

/// The registers an instruction writes.  Answered by the allocator's
/// own accounting rather than a second list kept here: that list
/// reported nothing at all for a float or multifunction compute, so
/// `eliminate_fallthrough_frame_reload` could not see that `F3 = FLOAT
/// R1` had overwritten the `i` it was about to read back out of R3, and
/// deleted the spill that was keeping it.
fn dest_regs(instr: &Instruction) -> Vec<u32> {
    crate::regalloc::instr_defs(instr)
}

/// The registers a compute op writes; see [`dest_regs`].
fn compute_dest_regs(op: &selinstr::encode::ComputeOp, regs: &mut Vec<u32>) {
    regs.extend(crate::regalloc::compute_defs(op));
}

fn pass_instr(dst: u32, src: u32) -> MachInstr {
    MachInstr {
        instr: Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Pass { rn: dst, rx: src }),
        },
        reloc: None,
    }
}

/// Fuse an independent standalone ALU compute with an adjacent single
/// data-move (Type 3/Type 4) into one multifunction instruction. The SHARC+
/// core runs the compute and the data access in the same cycle, so a
/// load/compute/store sequence that selcc otherwise emits serially collapses
/// to one instruction per pair. The two halves run in parallel, so they must
/// be free of register hazards; branch targets and delayed-branch delay slots
/// are never disturbed, and the fused form is only kept if it re-encodes.
fn pack_multifunction(
    instrs: &[MachInstr],
    label_map: &mut HashMap<Label, usize>,
) -> Vec<MachInstr> {
    let branch_targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let mut delay: crate::det_hash::HashSet<usize> = crate::det_hash::HashSet::default();
    for (i, mi) in instrs.iter().enumerate() {
        let delayed = matches!(
            mi.instr,
            Instruction::Branch { delayed: true, .. }
                | Instruction::CJump { delayed: true, .. }
                | Instruction::Return { delayed: true, .. }
                | Instruction::IndirectBranch { delayed: true, .. }
        );
        if delayed {
            delay.insert(i + 1);
            delay.insert(i + 2);
        }
    }
    let mut removed = Vec::new();
    let mut result = Vec::with_capacity(instrs.len());
    let mut i = 0;
    while i < instrs.len() {
        if i + 1 < instrs.len()
            && instrs[i].reloc.is_none()
            && instrs[i + 1].reloc.is_none()
            && !branch_targets.contains(&(i + 1))
            && !delay.contains(&i)
            && !delay.contains(&(i + 1))
        {
            if let Some(fused) = try_fuse_multifunction(&instrs[i].instr, &instrs[i + 1].instr) {
                result.push(MachInstr {
                    instr: fused,
                    reloc: None,
                });
                removed.push(i + 1);
                i += 2;
                continue;
            }
        }
        result.push(instrs[i].clone());
        i += 1;
    }
    for pos in label_map.values_mut() {
        let shift = removed.iter().filter(|&&r| r < *pos).count();
        *pos -= shift;
    }
    result
}

/// Where a frame access off I6 can share an instruction with a compute: the
/// six-bit offset of the compute-and-move form.
const SHARED_REACH: i32 = -32;

/// The spill slots, `DM(off, I6)` at `off` past `-spill_base`, renumbered
/// after packing: one in reach of an access that shares an instruction
/// with a compute (`SHARED_REACH`) trades places with one out of reach
/// where that wins more than it loses.  A slot's win is its accesses that
/// would then share an instruction with a compute beside them, its loss
/// its accesses that do now; each counts ten times in a loop, as
/// frame_layout weighs a frame object's, and half where a branch inside
/// its loop may jump over it.  A slot is brought in only for an access no
/// such branch may jump over.  An access out of reach is one instruction
/// of its own wherever its slot lies.  A slot reached with I6 moved, in a
/// delay slot, or under a condition stays.
fn spills_into_reach(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>, spill_base: i32) -> Vec<MachInstr> {
    let n = instrs.len();
    let targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let mut delay: crate::det_hash::HashSet<usize> = crate::det_hash::HashSet::default();
    for (i, mi) in instrs.iter().enumerate() {
        if matches!(
            mi.instr,
            Instruction::Branch { delayed: true, .. }
                | Instruction::CJump { delayed: true, .. }
                | Instruction::Return { delayed: true, .. }
                | Instruction::IndirectBranch { delayed: true, .. }
        ) {
            delay.insert(i + 1);
            delay.insert(i + 2);
        }
    }
    // Every access off I6 at a spill slot: the slot's offset, and whether
    // the access may move with it.
    let mut slots: std::collections::BTreeMap<i32, Vec<usize>> = std::collections::BTreeMap::new();
    let mut fixed: std::collections::BTreeSet<i32> = std::collections::BTreeSet::new();
    let mut moved = 0i32;
    for (i, mi) in instrs.iter().enumerate() {
        if mi.is_asm() {
            continue;
        }
        let at = match mi.instr {
            Instruction::Modify { i_reg, dst, value, .. } if i_reg == target::FRAME_PTR && dst == target::FRAME_PTR => {
                moved += value;
                continue;
            }
            Instruction::ComputeLoadStore { access, offset, .. } if access.i_reg == target::FRAME_PTR && !access.pm => offset as i32,
            Instruction::UregMemAccess { pm: false, i_reg, offset, .. } if i_reg == target::FRAME_PTR => offset,
            _ => continue,
        };
        let slot = moved + at;
        if slot > -(spill_base + 1) {
            continue;
        }
        let plain = match mi.instr {
            Instruction::ComputeLoadStore { cond, dreg, .. } => cond == target::COND_TRUE && dreg < 0x10,
            Instruction::UregMemAccess { lw, ureg, .. } => !lw && ureg < 0x10,
            _ => false,
        };
        if moved != 0 || !plain || mi.reloc.is_some() || delay.contains(&i) {
            fixed.insert(slot);
        }
        slots.entry(slot).or_default().push(i);
    }
    let label_at: std::collections::BTreeMap<u32, usize> = label_map.iter().map(|(&l, &i)| (l, i)).collect();
    let depth = crate::gra::loop_depth(instrs, &label_at);
    let arms = crate::gra::arm_depth(instrs, &label_at, &depth);
    let weight = |i: usize| 10f64.powi(depth[i].min(6) as i32) * 0.5f64.powi(arms[i].min(30) as i32);
    // The access at `i` moved to `slot`, plain.
    let access_at = |i: usize, slot: i32| -> Instruction {
        let (write, dreg) = match instrs[i].instr {
            Instruction::ComputeLoadStore { access, dreg, .. } => (access.write, dreg),
            Instruction::UregMemAccess { write, ureg, .. } => (write, ureg),
            _ => unreachable!("a spill access"),
        };
        if slot >= SHARED_REACH {
            Instruction::ComputeLoadStore {
                compute: None,
                access: selinstr::encode::MemAccess { pm: false, write, i_reg: target::FRAME_PTR, post_modify: false },
                dreg,
                offset: slot as i8,
                cond: target::COND_TRUE,
            }
        } else {
            Instruction::UregMemAccess { pm: false, i_reg: target::FRAME_PTR, write, lw: false, ureg: dreg, offset: slot }
        }
    };
    // What the accesses of `from` would share, moved into reach: each
    // access and the compute beside it it would join.
    let pairs = |from: &[usize], slot: i32, taken: &mut crate::det_hash::HashSet<usize>| -> Vec<(usize, usize, Instruction)> {
        let mut out = Vec::new();
        for &i in from {
            let a = access_at(i, slot);
            for j in [i + 1, i.wrapping_sub(1)] {
                let ok = j < n
                    && !taken.contains(&j)
                    && !instrs[j].is_asm()
                    && instrs[j].reloc.is_none()
                    && !delay.contains(&j)
                    && !targets.contains(&i.max(j));
                if let Some(f) = ok.then(|| try_fuse_multifunction(&a, &instrs[j].instr)).flatten() {
                    taken.insert(j);
                    taken.insert(i);
                    out.push((i.min(j), i.max(j), f));
                    break;
                }
            }
        }
        out
    };
    let fused = |i: usize| matches!(instrs[i].instr, Instruction::ComputeLoadStore { compute: Some(_), .. });
    let mut inside: Vec<(i32, f64)> = slots
        .iter()
        .filter(|(&s, _)| s >= SHARED_REACH && !fixed.contains(&s))
        .map(|(&s, v)| (s, v.iter().filter(|&&i| fused(i)).map(|&i| weight(i)).sum()))
        .collect();
    inside.sort_by(|a, b| a.1.partial_cmp(&b.1).unwrap_or(std::cmp::Ordering::Equal).then(b.0.cmp(&a.0)));
    let mut taken = crate::det_hash::HashSet::default();
    let mut outside: Vec<(i32, f64)> = slots
        .iter()
        .filter(|(&s, _)| s < SHARED_REACH && !fixed.contains(&s))
        .filter_map(|(&s, v)| {
            let shared: Vec<usize> = pairs(v, SHARED_REACH, &mut crate::det_hash::HashSet::default())
                .iter()
                .map(|&(a, b, _)| if v.contains(&a) { a } else { b })
                .collect();
            // Only a slot with such an access no branch in its loop may
            // jump over: one the estimate of how often an arm runs decides
            // alone stays.
            shared.iter().any(|&i| arms[i] == 0).then(|| (s, shared.iter().map(|&i| weight(i)).sum()))
        })
        .collect();
    outside.sort_by(|a, b| b.1.partial_cmp(&a.1).unwrap_or(std::cmp::Ordering::Equal).then(b.0.cmp(&a.0)));
    let mut to: std::collections::BTreeMap<i32, i32> = std::collections::BTreeMap::new();
    let mut joins: Vec<(usize, usize, Instruction)> = Vec::new();
    for (o, v) in outside.iter().zip(&inside) {
        if o.1 <= v.1 {
            break;
        }
        to.insert(o.0, v.0);
        to.insert(v.0, o.0);
        joins.extend(pairs(&slots[&o.0], v.0, &mut taken));
    }
    if to.is_empty() {
        return instrs.to_vec();
    }
    let slot_of: HashMap<usize, i32> = slots.iter().flat_map(|(&s, v)| v.iter().map(move |&i| (i, s))).collect();
    let joined: HashMap<usize, (usize, Instruction)> = joins.into_iter().map(|(a, b, f)| (a, (b, f))).collect();
    let mut out = Vec::with_capacity(n);
    let mut index = vec![0usize; n + 1];
    let mut i = 0;
    while i < n {
        index[i] = out.len();
        if let Some((b, f)) = joined.get(&i) {
            out.push(MachInstr { instr: *f, reloc: None });
            index[*b] = index[i];
            i = b + 1;
            continue;
        }
        match slot_of.get(&i).and_then(|s| to.get(s)) {
            Some(&new) => {
                let a = access_at(i, new);
                match instrs[i].instr {
                    // Taken out of its instruction: a store reads the
                    // register before the compute writes it, and a load's
                    // register is none the compute reads or writes.
                    Instruction::ComputeLoadStore { compute: Some(c), access, .. } => {
                        let c = MachInstr { instr: Instruction::Compute { cond: target::COND_TRUE, compute: c }, reloc: None };
                        let m = MachInstr { instr: a, reloc: None };
                        if access.write {
                            out.extend([m, c]);
                        } else {
                            out.extend([c, m]);
                        }
                    }
                    _ => out.push(MachInstr { instr: a, reloc: None }),
                }
            }
            None => out.push(instrs[i].clone()),
        }
        i += 1;
    }
    index[n] = out.len();
    for pos in label_map.values_mut() {
        *pos = index[(*pos).min(n)];
    }
    out
}

/// If `a` and `b` are an independent (ALU compute, single data move) pair in
/// either order, return the fused multifunction instruction.
fn try_fuse_multifunction(a: &Instruction, b: &Instruction) -> Option<Instruction> {
    let (compute, mem) = if let Some(c) = mf_standalone_alu(a) {
        (c, b)
    } else if let Some(c) = mf_standalone_alu(b) {
        (c, a)
    } else {
        return None;
    };
    if !mf_is_fusable_mem(mem) {
        return None;
    }
    // Hazard check: the two halves execute in parallel, so neither may write
    // a register the other reads or writes (reads may overlap).
    let mut c_dst = Vec::new();
    compute_dest_regs(&compute, &mut c_dst);
    let mut c_src = Vec::new();
    compute_source_regs(&compute, &mut c_src);
    let (m_wr, m_rd) = mf_mem_data_regs(mem);
    let disjoint = |x: &[u32], y: &[u32]| x.iter().all(|r| !y.contains(r));
    if !(disjoint(&c_dst, &m_wr) && disjoint(&c_dst, &m_rd) && disjoint(&m_wr, &c_src)) {
        return None;
    }
    let fused = match *mem {
        Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            cond,
            post_modify,
            lw,
            ..
        } => Instruction::UregDagMove {
            pm,
            write,
            ureg,
            i_reg,
            m_reg,
            cond,
            compute: Some(compute),
            post_modify,
            lw,
        },
        Instruction::ComputeLoadStore {
            access,
            dreg,
            offset,
            cond,
            ..
        } => Instruction::ComputeLoadStore {
            compute: Some(compute),
            access,
            dreg,
            offset,
            cond,
        },
        _ => return None,
    };
    // Guard against compute ops the multifunction form cannot represent.
    if selinstr::encode::encode(&fused).is_err() {
        return None;
    }
    Some(fused)
}

/// A standalone, unconditional compute eligible to move into a data
/// move's parallel compute slot: any compute the slot encodes, which
/// `try_fuse_multifunction` checks by encoding the result.
fn mf_standalone_alu(instr: &Instruction) -> Option<ComputeOp> {
    match instr {
        Instruction::Compute { cond, compute } if *cond == crate::target::COND_TRUE => Some(*compute),
        _ => None,
    }
}

/// A single data move (Type 3/Type 4) to a data register, with an empty
/// compute slot and no condition, that can absorb a parallel compute.
fn mf_is_fusable_mem(instr: &Instruction) -> bool {
    match *instr {
        Instruction::UregDagMove {
            compute: None,
            cond,
            ureg,
            ..
        } => cond == crate::target::COND_TRUE && ureg < 0x10,
        Instruction::ComputeLoadStore {
            compute: None,
            cond,
            dreg,
            ..
        } => cond == crate::target::COND_TRUE && dreg < 0x10,
        _ => false,
    }
}

/// Data registers (R0-R15) a memory move writes / reads. DAG I/M registers
/// live in a separate file and never alias an ALU compute's operands, so they
/// are excluded from the hazard sets.
fn mf_mem_data_regs(instr: &Instruction) -> (Vec<u32>, Vec<u32>) {
    match *instr {
        Instruction::UregDagMove { write, ureg, .. } if ureg < 0x10 => {
            if write {
                (vec![], vec![ureg])
            } else {
                (vec![ureg], vec![])
            }
        }
        Instruction::ComputeLoadStore { access, dreg, .. } if dreg < 0x10 => {
            if access.write {
                (vec![], vec![dreg])
            } else {
                (vec![dreg], vec![])
            }
        }
        _ => (vec![], vec![]),
    }
}

/// Drop `I4 = Rx` where I4 already holds Rx: set by the same move, with
/// Rx not written since, nothing else writing I4 and no branch landing in
/// between.  Only instructions known to leave I4 alone pass the scan; an
/// access through I4 post-modifies by M5, which holds zero.
fn reuse_scratch_index(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>) -> Vec<MachInstr> {
    let i4 = target::ureg_i(target::SCRATCH_I);
    let targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let data = |r: u32| r < 0x10 || (0x50..0x60).contains(&r);
    let mut held: Option<u32> = None;
    let mut removed = Vec::new();
    let mut out = Vec::with_capacity(instrs.len());
    for (k, mi) in instrs.iter().enumerate() {
        if targets.contains(&k) {
            held = None;
        }
        if mi.is_asm() || mi.reloc.is_some() {
            held = None;
            out.push(mi.clone());
            continue;
        }
        if let Instruction::URegMove { dest, src } = mi.instr {
            if dest == i4 && src < 0x10 {
                if held == Some(src) {
                    removed.push(k);
                    continue;
                }
                held = Some(src);
                out.push(mi.clone());
                continue;
            }
        }
        let keeps_i4 = match mi.instr {
            Instruction::Compute { .. } | Instruction::ComputeLoadStore { .. } | Instruction::UregMemAccess { .. } => true,
            Instruction::UregDagMove { pm, i_reg, m_reg, .. } => pm || i_reg != target::SCRATCH_I || m_reg == 5,
            Instruction::DualMove { dm, .. } => dm.i_reg != target::SCRATCH_I || dm.m_reg == 5,
            Instruction::SubWordMove { addr, .. } => match addr {
                SubAddr::Dag { i_reg, m_reg, post_modify, .. } => u32::from(i_reg) != target::SCRATCH_I as u32 || m_reg == 5 || !post_modify,
                SubAddr::Imm { i_reg, post_modify, .. } => u32::from(i_reg) != target::SCRATCH_I as u32 || !post_modify,
                SubAddr::Abs { .. } => true,
            },
            Instruction::LoadImm { ureg, .. } => data(ureg),
            Instruction::URegMove { dest, .. } => data(dest),
            _ => false,
        };
        // `Rx = PASS Rx` leaves Rx as it was.
        let same = matches!(mi.instr, Instruction::Compute { compute: ComputeOp::Alu(AluOp::Pass { rn, rx }), .. } if rn == rx);
        if !keeps_i4 || sets_ureg(&mi.instr, i4) || (!same && held.is_some_and(|r| dest_regs(&mi.instr).contains(&r))) {
            held = None;
        }
        out.push(mi.clone());
    }
    for pos in label_map.values_mut() {
        *pos -= removed.iter().filter(|&&r| r < *pos).count();
    }
    out
}

/// `I4 = Rn` moved up to four instructions earlier: a DAG register written
/// from a register stalls an access through it in the next instruction
/// four cycles, one fewer per instruction between (selsim's
/// DAG_WRITE_STALL, measured on the board).  It moves only past what
/// leaves the index register, its B register and Rn alone, never past a
/// label or into or out of a delay slot, so every path still sets it from
/// the same Rn before the access.  Where the access before is through I4
/// too, the later one goes through I12, the other scratch index register,
/// read over PM with M13-M15 (0, 1, -1) for M5-M7, so its set-up can move
/// above the first.  Every block sets the scratch register before using
/// it (`reuse_scratch_index` forgets it at each label and at anything
/// outside its list), so what one window sets nothing after it reads.
fn early_scratch_index(instrs: &[MachInstr], label_map: &HashMap<Label, usize>) -> Vec<MachInstr> {
    let targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let mut out = instrs.to_vec();
    let delayed = |out: &[MachInstr], k: usize| {
        matches!(
            out[k].instr,
            Instruction::Branch { delayed: true, .. }
                | Instruction::CJump { delayed: true, .. }
                | Instruction::Return { delayed: true, .. }
                | Instruction::IndirectBranch { delayed: true, .. }
        )
    };
    for j in 0..out.len() {
        let (pm, src) = match scratch_write(&out[j]) {
            Some(w) => w,
            None => continue,
        };
        let mut pm = pm;
        let mut src = src;
        let mut hopped = false;
        let mut at = j;
        while at > 0
            && j - at < 4
            && !targets.contains(&at)
            && !targets.contains(&(at - 1))
            && !(at >= 2 && delayed(&out, at - 2))
            && !(at >= 3 && delayed(&out, at - 3))
        {
            if passes_scratch(&out[at - 1], pm, src) {
                out.swap(at - 1, at);
                at -= 1;
                continue;
            }
            // Above `Rs = PASS Rx` the index is set from Rx, which holds
            // the same.
            if let Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(AluOp::Pass { rn, rx }) } = out[at - 1].instr {
                if rn == src && rx != src && !out[at - 1].is_asm() {
                    src = rx;
                    if let Instruction::URegMove { src: ref mut s, .. } = out[at].instr {
                        *s = rx;
                    }
                    out.swap(at - 1, at);
                    at -= 1;
                    hopped = true;
                    continue;
                }
            }
            if pm || !scratch_access(&out[at - 1].instr, false) {
                break;
            }
            let Some(window) = scratch_window(&out, at, &targets) else { break };
            // A PM access a jump follows closely can miss the conflict
            // cache every time the jump is taken: a set-up hopped over a
            // copy leaves such a window on DM.
            let jump_near = |k: usize| out[k + 1..].iter().take(PM_TO_JUMP).any(|m| matches!(m.instr, Instruction::Branch { call: false, .. }));
            if hopped && window.iter().any(|&k| jump_near(k)) {
                break;
            }
            for k in window {
                out[k].instr = to_pm_scratch(&out[k].instr);
            }
            out[at].instr = Instruction::URegMove {
                dest: target::ureg_i(8 + target::SCRATCH_I),
                src,
            };
            pm = true;
        }
    }
    out
}

/// `Mm = Rn` waits four cycles less one per instruction between before a
/// gather `DM|PM(Mm, Ii)` through it (selsim's DAG write stall, as
/// `pack` costs it).  A fixed-point compute after the gather, in the same
/// straight run, that neither reads nor writes what the instructions it
/// passes do, goes right before the gather, where it runs in the wait and
/// `pack` can merge it into the gather (cctest_csmith_8d647fef's
/// crc32_tab lookups, their counter's add last in the loop: 4 %).  Not
/// past a label, an `asm` statement or anything that reads the flags;
/// past a compute that sets them only where nothing reads them after.
fn fill_m_waits(instrs: &[MachInstr], label_map: &HashMap<Label, usize>) -> Vec<MachInstr> {
    const STALL: usize = 4;
    let targets: HashSet<usize> = label_map.values().copied().collect();
    let mut out = instrs.to_vec();
    let n = out.len();
    let loops_read: Vec<(usize, usize)> = out
        .iter()
        .enumerate()
        .filter_map(|(d, mi)| match mi.instr {
            Instruction::DoLoop { end_pc, .. } => label_map.get(&end_pc).map(|&e| (d, e)),
            _ => None,
        })
        .filter(|&(d, _)| crate::gra::flags_read_after(&out, d))
        .collect();
    let m_write = |mi: &MachInstr| match mi.instr {
        Instruction::URegMove { dest, src } if src < 0x10 && dest & 0x70 == 0x20 && !mi.is_asm() && mi.reloc.is_none() => {
            Some((dest & 0xF) as u8)
        }
        _ => None,
    };
    let m_access = |mi: &MachInstr, m: u8| {
        !mi.is_asm()
            && matches!(mi.instr, Instruction::UregDagMove { pm, m_reg, post_modify: false, cond: target::COND_TRUE, compute: None, .. } if m_reg == m & 7 && pm == (m >= 8))
    };
    // An ALU compute that reads the carry reads the flags.
    let carry = |mi: &MachInstr| {
        matches!(
            mi.instr,
            Instruction::Compute {
                compute: ComputeOp::Alu(AluOp::AddCi { .. } | AluOp::SubCi { .. } | AluOp::PassCi { .. } | AluOp::PassCiMinus1 { .. }),
                ..
            }
        )
    };
    // A fixed-point compute that may move: unconditional, reading no flags.
    // It reads and writes data registers alone, so no DAG register, the
    // loop counter or memory.
    let movable = |mi: &MachInstr| {
        !mi.is_asm()
            && mi.reloc.is_none()
            && !carry(mi)
            && matches!(mi.instr, Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(_) | ComputeOp::Shift(_) })
    };
    let control = |mi: &MachInstr| {
        mi.is_asm()
            || !matches!(
                mi.instr,
                Instruction::Compute { .. } | Instruction::URegMove { .. } | Instruction::UregDagMove { .. } | Instruction::LoadImm { .. }
            )
    };
    let sets_flags = |mi: &MachInstr| matches!(mi.instr, Instruction::Compute { .. });
    let disjoint = |a: &[u32], b: &[u32]| a.iter().all(|r| !b.contains(r));
    for w in 0..n {
        let Some(m) = m_write(&out[w]) else { continue };
        let Some(a) = (w + 1..n.min(w + 1 + STALL))
            .take_while(|&k| !targets.contains(&k) && m_write(&out[k]) != Some(m))
            .find(|&k| m_access(&out[k], m))
        else {
            continue;
        };
        // Not into a delayed branch's slots.
        if a - w - 1 >= STALL || targets.contains(&a) || out[a.saturating_sub(2)..a].iter().any(control) {
            continue;
        }
        // The first compute after the gather that may come before it.
        let mut found = None;
        for k in a + 1..n.min(a + 1 + STALL) {
            if targets.contains(&k) {
                break;
            }
            let mi = &out[k];
            let (dk, sk) = (dest_regs(&mi.instr), source_regs(&mi.instr));
            let passed = &out[a..k];
            let clear = passed.iter().all(|x| {
                let (dx, sx) = (dest_regs(&x.instr), source_regs(&x.instr));
                disjoint(&dk, &dx) && disjoint(&dk, &sx) && disjoint(&sk, &dx)
            });
            if movable(mi) && clear {
                found = Some(k);
                break;
            }
            // What the next candidate would pass: a compute or a register
            // move, reading no flags.
            let plain = !mi.is_asm()
                && !carry(mi)
                && match mi.instr {
                    Instruction::Compute { cond, .. } => cond == target::COND_TRUE,
                    Instruction::UregDagMove { cond, compute, .. } => cond == target::COND_TRUE && compute.is_none(),
                    Instruction::URegMove { .. } => true,
                    _ => false,
                };
            if !plain {
                break;
            }
        }
        let Some(k) = found else { continue };
        // The flags the passed computes set are then the last.
        let flags_read = loops_read.iter().any(|&(d, e)| d < k && k < e) || crate::gra::flags_read_after(&out, k);
        if out[a..k].iter().any(sets_flags) && flags_read {
            continue;
        }
        let moved = out.remove(k);
        out.insert(a, moved);
    }
    out
}

/// A conditional compute whose condition the instruction just before set
/// leaves its result a cycle late for the next compute (Programming
/// Reference, table 4-36).  Where a shifter compute stands before the
/// instruction that sets the condition and neither reads what the other
/// writes, the two change places: the shifter leaves the ALU's flags as
/// they are, and the condition is then set two instructions ahead of
/// its reader.  An ALU result nothing reads, made only for its flags in a
/// register the shifter reads, goes to the shifter's own destination
/// instead, which the shifter then writes.  Not where the change would
/// put the ALU compute right after a late result it reads.
fn early_conditions(instrs: &[MachInstr], label_map: &HashMap<Label, usize>) -> Vec<MachInstr> {
    let targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let mut out = instrs.to_vec();
    let delayed = |out: &[MachInstr], k: usize| {
        matches!(
            out[k].instr,
            Instruction::Branch { delayed: true, .. }
                | Instruction::CJump { delayed: true, .. }
                | Instruction::Return { delayed: true, .. }
                | Instruction::IndirectBranch { delayed: true, .. }
        )
    };
    let shifter = |mi: &MachInstr| matches!(mi.instr, Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Shift(_) });
    let alu_cond = |c: u8| {
        matches!(
            c,
            target::COND_EQ
                | target::COND_NE
                | target::COND_LT
                | target::COND_GE
                | target::COND_LE
                | target::COND_GT
                | target::COND_AC
                | target::COND_NOT_AC
        )
    };
    // Whether the result of the instruction at `p` comes late: a
    // conditional compute's unless a shifter compute stands before it, and
    // any but a fixed-point ALU's or the shifter's.
    let late = |out: &[MachInstr], p: usize| match out[p].instr {
        Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(_) | ComputeOp::Shift(_) } => false,
        Instruction::Compute { compute: ComputeOp::Alu(_), .. } => p == 0 || !shifter(&out[p - 1]),
        _ => true,
    };
    let disjoint = |a: &[u32], b: &[u32]| a.iter().all(|r| !b.contains(r));
    for i in 0..out.len().saturating_sub(3) {
        // A label between them may end a loop.
        if out[i..i + 4].iter().any(|mi| mi.is_asm())
            || targets.contains(&(i + 1))
            || targets.contains(&(i + 2))
            || (i >= 1 && delayed(&out, i - 1))
            || (i >= 2 && delayed(&out, i - 2))
            || !shifter(&out[i])
        {
            continue;
        }
        if !matches!(out[i + 1].instr, Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(_) }) {
            continue;
        }
        let Instruction::Compute { cond, compute: ComputeOp::Alu(_) } = out[i + 2].instr else { continue };
        if !alu_cond(cond) || !matches!(out[i + 3].instr, Instruction::Compute { .. }) {
            continue;
        }
        if disjoint(&dest_regs(&out[i + 2].instr), &source_regs(&out[i + 3].instr)) {
            continue;
        }
        let (ds, ss) = (dest_regs(&out[i].instr), source_regs(&out[i].instr));
        let (df, sf) = (dest_regs(&out[i + 1].instr), source_regs(&out[i + 1].instr));
        if !disjoint(&ds, &sf) || !disjoint(&ds, &df) {
            continue;
        }
        if i > 0 && late(&out, i - 1) && !disjoint(&dest_regs(&out[i - 1].instr), &sf) {
            continue;
        }
        // `Rx = PASS Rx` leaves Rx as it was.
        let Instruction::Compute { compute: ComputeOp::Alu(f), .. } = out[i + 1].instr else { continue };
        let kept = matches!(f, AluOp::Pass { rn, rx } if rn == rx);
        if !kept && !disjoint(&df, &ss) {
            let [to] = ds[..] else { continue };
            let moved = match f {
                AluOp::Add { rx, ry, .. } => AluOp::Add { rn: to, rx, ry },
                AluOp::Sub { rx, ry, .. } => AluOp::Sub { rn: to, rx, ry },
                AluOp::And { rx, ry, .. } => AluOp::And { rn: to, rx, ry },
                AluOp::Or { rx, ry, .. } => AluOp::Or { rn: to, rx, ry },
                AluOp::Xor { rx, ry, .. } => AluOp::Xor { rn: to, rx, ry },
                AluOp::Pass { rx, .. } => AluOp::Pass { rn: to, rx },
                _ => continue,
            };
            let [from] = df[..] else { continue };
            // Whether the next instruction to name `from` writes it
            // without reading it, in the computes that run on from here:
            // up to a label, where a loop may turn back.
            let unread = (i + 2..out.len())
                .find_map(|k| {
                    let mi = &out[k];
                    if targets.contains(&k) || mi.is_asm() || source_regs(&mi.instr).contains(&from) {
                        Some(false)
                    } else if dest_regs(&mi.instr).contains(&from) {
                        Some(matches!(mi.instr, Instruction::Compute { cond: target::COND_TRUE, .. }))
                    } else if !matches!(mi.instr, Instruction::Compute { .. }) {
                        Some(false)
                    } else {
                        None
                    }
                })
                .unwrap_or(false);
            if !unread || ss.contains(&to) {
                continue;
            }
            out[i + 1].instr = Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(moved) };
        }
        out.swap(i, i + 1);
    }
    out
}

/// The cycles a taken branch loses to the six instructions behind it
/// (Programming Reference table 4-4, the branch target buffer off).
const TAKEN_BRANCH: usize = 6;

/// The cycles a conditional branch right after the compute that sets its
/// flags waits for them, one fewer for each instruction between
/// (xtest/simcal_mb.py set 3).
const FLAG_WAIT: usize = 5;

/// The flag units, as `flag_units` gives them, that condition `c` tests:
/// the ALU's for EQ, LT, LE, AC and AV, the multiplier's for MV and MS,
/// the shifter's for SV and SZ, each way.  None for the others.
fn cond_units(c: u8) -> Option<u8> {
    match c & 15 {
        _ if c > 24 || (9..16).contains(&c) => None,
        0..=4 => Some(1),
        5 | 6 => Some(2),
        _ => Some(4),
    }
}

/// One instruction of an arm `if_convert` takes, by how it runs there.
#[derive(Clone, Copy, PartialEq)]
enum ArmOp {
    /// A compute under the arm's condition; whether it writes the flags
    /// the condition tests.
    Guard(bool),
    /// `Rn = Rm`, run on both paths or moved under the condition.
    Move,
    /// `Rn = constant`, run on both paths or by way of a free register.
    Imm,
}

/// `IF c JUMP L; A; L:` and `IF c JUMP L1; A; JUMP L2; L1: B; L2:`, A and
/// B register operations, as A under the opposite of c and B under c,
/// with no branch: a conditional branch waits for its flags and a taken
/// one empties the pipeline, so it costs more than a few instructions.
/// A constant load or a register copy whose register the other path does
/// not read after it runs on both; one that path reads goes under the
/// condition, a constant by way of a register free in the whole region,
/// set first.  The condition holds through the arms, which leave its flags
/// as they are but for the very last instruction; a copy writes them as a
/// PASS only where they are read after the join.  An operation both arms
/// start with, leaving c's flags alone, runs once before them, and one
/// both end with once after them.  An arm reading the
/// carry, or the flags at all, is left as it is.  Only where neither path
/// is slower, as `TAKEN_BRANCH` and `FLAG_WAIT` count them; registers
/// `saved` may be taken as well as those a call may clobber.
fn if_convert(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>, saved: &[u32]) -> Vec<MachInstr> {
    let mut out = instrs.to_vec();
    // An arm may hold a branch an earlier round took out.
    for _ in 0..4 {
        match if_convert_once(&out, label_map, saved) {
            Some(next) => out = next,
            None => break,
        }
    }
    out
}

/// Takes out of `label_map` the labels no branch, loop, jump table or
/// `asm` statement names any more, as blocks merged into their neighbours
/// leave them: the passes after take a label for a place a jump may come
/// in at (cctest_gcc_dgt_crc_28, where one kept a condition set right
/// before its conditional compute).
fn drop_unnamed_labels(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>) {
    let entries = entry_points(instrs, label_map);
    label_map.retain(|l, p| entries.contains(p) || *l >= Label::MAX / 2);
}

fn if_convert_once(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>, saved: &[u32]) -> Option<Vec<MachInstr>> {
    let n = instrs.len();
    let lm: &HashMap<Label, usize> = label_map;
    let entries = entry_points(instrs, lm);
    // A jump by an offset or a register may come in anywhere.
    if entries.len() > n {
        return None;
    }
    let mut labels_at: HashMap<usize, Vec<Label>> = HashMap::default();
    for (&l, &p) in lm.iter() {
        labels_at.entry(p).or_default().push(l);
    }
    let mut refs: HashMap<Label, usize> = HashMap::default();
    let mut tabled: HashSet<Label> = HashSet::default();
    for mi in instrs {
        match mi.instr {
            Instruction::Branch { target: BranchTarget::PcRelative(l), .. } => *refs.entry(l as Label).or_default() += 1,
            Instruction::DoLoop { end_pc: l, .. } | Instruction::DoUntil { addr: l, .. } => *refs.entry(l as Label).or_default() += 1,
            _ => {}
        }
        if let Some(r) = mi.reloc.as_ref().filter(|r| r.kind == RelocKind::JumpTable) {
            tabled.extend(crate::isel::jump_table_targets(&r.symbol).unwrap_or_default());
        }
    }
    let positions: Vec<(u32, usize)> = lm.iter().map(|(&l, &i)| (l, i)).collect();
    let succ = regalloc::compute_successors_pub(instrs, &positions);
    let live = data_regs_live_in(instrs, &succ, lm);
    let live_at = |p: usize| if p < n { live[p] } else { 0x7 };
    let simd = simd_mode(instrs);
    let loop_ends: Vec<usize> = hardware_loops(instrs, lm).into_iter().map(|(_, e)| e).collect();
    let mask = |regs: Vec<u32>| regs.into_iter().filter(|&r| r < 16).fold(0u16, |m, r| m | 1 << r);
    let free: u16 = mask(target::CALLER_SAVED.iter().map(|&r| r as u32).chain(saved.iter().copied()).collect());
    // A place no jump comes in at: its labels, left from blocks merged
    // away, are named by no branch, table or `asm` statement.
    let unnamed = |l: &Label| !refs.contains_key(l) && !tabled.contains(l) && *l < Label::MAX / 2;
    let plain = |p: usize| !entries.contains(&p) && labels_at.get(&p).is_none_or(|ls| ls.iter().all(unnamed));
    let jump_to = |mi: &MachInstr, conditional: bool| match mi.instr {
        Instruction::Branch {
            call: false,
            cond,
            target: BranchTarget::PcRelative(l),
            delayed: false,
            la: false,
            ci: false,
        } if mi.reloc.is_none() && !mi.is_asm() && (cond != target::COND_TRUE) == conditional => {
            lm.get(&(l as Label)).map(|&t| (cond, l as Label, t))
        }
        _ => None,
    };

    // The region from branch `i`: where it ends, its code and the label
    // only its branch named.
    let region = |i: usize| -> Option<(usize, Vec<MachInstr>, Label)> {
        let (c, l1, t) = jump_to(&instrs[i], true)?;
        let units = cond_units(c)?;
        if t <= i || refs.get(&l1) != Some(&1) || tabled.contains(&l1) {
            return None;
        }
        let diamond = (t >= i + 2).then(|| jump_to(&instrs[t - 1], false)).flatten().filter(|&(_, _, e)| e > t);
        // An arm that ends in a jump to where the other, empty, arm ends:
        // `IF c JUMP L1; A; JUMP L2; L1: L2:`, the second arm's copy gone
        // with its register coalesced.  The jump goes with the branch.
        let skip = diamond.is_none() && (t >= i + 2) && jump_to(&instrs[t - 1], false).is_some_and(|(_, _, e)| e == t);
        let (a, b, join) = match diamond {
            Some((_, _, e)) => (i + 1..t - 1, t..e, e),
            None if skip => (i + 1..t - 1, t..t, t),
            None => (i + 1..t, t..t, t),
        };
        if !(i + 1..join).all(|p| plain(p) || (p == t && labels_at[&p].iter().all(|l| *l == l1 || unnamed(l))))
            || loop_ends.iter().any(|e| (i..join).contains(e))
            || (i..=join.min(n)).any(|p| simd[p])
        {
            return None;
        }
        let flags_read = flags_live_at(instrs, lm, join);
        // Each arm's operations, `true` for B's, which run under c.
        let mut arm: Vec<(Instruction, Option<Reloc>, bool, ArmOp)> = Vec::new();
        for (k, under_c) in a.clone().map(|k| (k, false)).chain(b.clone().map(|k| (k, true))) {
            let mi = &instrs[k];
            if mi.is_asm() || (mi.reloc.is_some() && !matches!(mi.instr, Instruction::LoadImm { .. })) {
                return None;
            }
            let op = match mi.instr {
                Instruction::Nop => continue,
                Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(AluOp::Pass { rn, rx }) } if !flags_read && rn < 16 && rx < 16 => {
                    if rn == rx {
                        continue;
                    }
                    arm.push((Instruction::URegMove { dest: rn, src: rx }, None, under_c, ArmOp::Move));
                    continue;
                }
                Instruction::Compute { cond: target::COND_TRUE, compute } => match compute {
                    ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) | ComputeOp::Multi(_) => return None,
                    ComputeOp::Alu(AluOp::AddCi { .. } | AluOp::SubCi { .. } | AluOp::PassCi { .. } | AluOp::PassCiMinus1 { .. }) => return None,
                    _ => ArmOp::Guard(flag_units(&mi.instr).0 & units != 0),
                },
                Instruction::URegMove { dest, src } if dest == src => continue,
                Instruction::URegMove { dest, src } if dest < 16 && src < 16 => ArmOp::Move,
                Instruction::LoadImm { ureg, .. } if ureg < 16 => ArmOp::Imm,
                _ => return None,
            };
            arm.push((mi.instr, mi.reloc.clone(), under_c, op));
        }
        // An operation both arms start with runs once before them, where it
        // leaves c's flags alone; one both end with runs once after them.
        let (mut head, mut tail): (Vec<MachInstr>, Vec<MachInstr>) = (Vec::new(), Vec::new());
        while diamond.is_some() {
            let (Some(x), Some(y)) = (arm.iter().position(|s| !s.2), arm.iter().position(|s| s.2)) else { break };
            if arm[x].0 != arm[y].0 || arm[x].1.is_some() || arm[y].1.is_some() || flag_units(&arm[x].0).0 & units != 0 {
                break;
            }
            let s = arm.remove(y);
            arm.remove(x);
            head.push(MachInstr { instr: s.0, reloc: s.1 });
        }
        while diamond.is_some() {
            let (Some(x), Some(y)) = (arm.iter().rposition(|s| !s.2), arm.iter().rposition(|s| s.2)) else { break };
            if arm[x].0 != arm[y].0 || arm[x].1.is_some() || arm[y].1.is_some() {
                break;
            }
            let s = arm.remove(y);
            arm.remove(x);
            tail.insert(0, MachInstr { instr: s.0, reloc: s.1 });
        }
        let end_live = tail.iter().rev().fold(live_at(join), |l, t| (l & !mask(dest_regs(&t.instr))) | mask(source_regs(&t.instr)));
        // What writes c's flags goes last: its arm after the other.
        let writes = |u: bool| arm.iter().position(|s| s.2 == u && s.3 == ArmOp::Guard(true));
        let last = |u: bool| arm.iter().rposition(|s| s.2 == u);
        let b_last = match (writes(false), writes(true)) {
            (Some(_), Some(_)) => return None,
            (Some(w), None) if Some(w) != last(false) => return None,
            (None, Some(w)) if Some(w) != last(true) => return None,
            (Some(_), None) => false,
            _ => true,
        };
        arm.sort_by_key(|s| s.2 == b_last);
        // Whether each runs on both paths, decided from the last: the
        // registers the other path reads after it.
        let mut both = vec![false; arm.len()];
        for p in (0..arm.len()).rev() {
            if !matches!(arm[p].3, ArmOp::Move | ArmOp::Imm) {
                continue;
            }
            let mut l = end_live;
            for q in (p + 1..arm.len()).rev() {
                if arm[q].2 != arm[p].2 || both[q] {
                    l = (l & !mask(dest_regs(&arm[q].0))) | mask(source_regs(&arm[q].0));
                }
            }
            both[p] = mask(dest_regs(&arm[p].0)) & l == 0;
        }
        let touched = (i..join).fold(live_at(join), |m, k| m | mask(dest_regs(&instrs[k].instr)) | mask(source_regs(&instrs[k].instr)));
        let mut spare = free & !touched;
        let mut code: Vec<MachInstr> = head;
        let mut guarded: Vec<MachInstr> = Vec::new();
        for (p, (instr, reloc, under_c, op)) in arm.into_iter().enumerate() {
            let cond = if under_c { c } else { c ^ 16 };
            let (instr, reloc) = match (op, instr) {
                _ if both[p] => (instr, reloc),
                (ArmOp::Guard(_), Instruction::Compute { compute, .. }) => (Instruction::Compute { cond, compute }, None),
                (ArmOp::Move, Instruction::URegMove { dest, src }) => {
                    (Instruction::UregTransfer { src_ureg: src, dst_ureg: dest, cond, compute: None }, None)
                }
                (ArmOp::Imm, Instruction::LoadImm { ureg, value }) => {
                    let r = (0..16u32).find(|&r| spare & 1 << r != 0)?;
                    spare &= !(1 << r);
                    code.push(MachInstr { instr: Instruction::LoadImm { ureg: r, value }, reloc });
                    (Instruction::UregTransfer { src_ureg: r, dst_ureg: ureg, cond, compute: None }, None)
                }
                _ => return None,
            };
            guarded.push(MachInstr { instr, reloc });
        }
        code.extend(guarded);
        code.extend(tail);
        // Each path's cycles against the instructions it is to run.
        let wait = (1..=FLAG_WAIT.min(i))
            .take_while(|&d| plain(i + 1 - d) && !is_control_boundary(&instrs[i - d].instr))
            .find(|&d| flag_units(&instrs[i - d].instr).0 & units != 0)
            .map_or(0, |d| FLAG_WAIT + 1 - d);
        let new = code.len();
        let ok = match diamond {
            Some(_) => new <= 1 + wait + a.len() + 1 + TAKEN_BRANCH && new <= 1 + wait + TAKEN_BRANCH + b.len(),
            None if skip => new <= 1 + wait + TAKEN_BRANCH && new <= 1 + wait + a.len() + 1 + TAKEN_BRANCH,
            None => new <= 1 + wait + TAKEN_BRANCH && new <= 1 + wait + a.len(),
        };
        ok.then_some((join, code, l1))
    };

    let mut out = Vec::with_capacity(n);
    let mut new_at = vec![0; n + 1];
    let mut gone = Vec::new();
    let mut k = 0;
    while k < n {
        if let Some((join, code, l1)) = region(k) {
            for p in &mut new_at[k..join] {
                *p = out.len();
            }
            out.extend(code);
            gone.push(l1);
            k = join;
            continue;
        }
        new_at[k] = out.len();
        out.push(instrs[k].clone());
        k += 1;
    }
    if gone.is_empty() {
        return None;
    }
    new_at[n] = out.len();
    for l in gone {
        label_map.remove(&l);
    }
    for pos in label_map.values_mut() {
        *pos = new_at[(*pos).min(n)];
    }
    Some(out)
}

/// A jump this many instructions or fewer after a PM access follows it
/// closely: the board's misses were measured with PM writes one and three
/// before the jump (xtest/known_bugs, the conflict cache after a taken
/// jump).
const PM_TO_JUMP: usize = 3;

/// `I4 = Rn` (DM side) or `I12 = Rn` (PM side): the side and Rn.
pub(crate) fn scratch_write(mi: &MachInstr) -> Option<(bool, u32)> {
    match mi.instr {
        Instruction::URegMove { dest, src } if src < 0x10 && !mi.is_asm() && mi.reloc.is_none() => {
            if dest == target::ureg_i(target::SCRATCH_I) {
                Some((false, src))
            } else if dest == target::ureg_i(8 + target::SCRATCH_I) {
                Some((true, src))
            } else {
                None
            }
        }
        _ => None,
    }
}

/// Whether `instr` writes universal register `u` outright: a move, an
/// immediate or a load into it, not a post-modify.
fn sets_ureg(instr: &Instruction, u: u32) -> bool {
    match *instr {
        Instruction::LoadImm { ureg, .. } => ureg == u,
        Instruction::URegMove { dest, .. } | Instruction::UregTransfer { dst_ureg: dest, .. } => dest == u,
        Instruction::UregMemAccess { write, ureg, .. }
        | Instruction::UregDagMove { write, ureg, .. }
        | Instruction::UregAbsAccess { write, ureg, .. } => !write && ureg == u,
        _ => false,
    }
}

/// Whether `instr` addresses memory through the scratch index register of
/// the PM side (`pm`) or the DM side.
pub(crate) fn scratch_access(instr: &Instruction, pm: bool) -> bool {
    let s = target::SCRATCH_I;
    match *instr {
        Instruction::UregDagMove { pm: p, i_reg, .. } | Instruction::UregMemAccess { pm: p, i_reg, .. } => p == pm && i_reg == s,
        Instruction::ComputeLoadStore { access, .. } => access.pm == pm && access.i_reg == s,
        Instruction::DualMove { dm, pm: p, .. } => (if pm { p.i_reg } else { dm.i_reg }) == s,
        Instruction::ImmStore { pm: p, i_reg, .. } => p == pm && i_reg == s,
        Instruction::ImmShiftMem { i_reg, .. } => !pm && i_reg == s,
        Instruction::SubWordMove { addr: SubAddr::Dag { pm: p, i_reg, .. } | SubAddr::Imm { pm: p, i_reg, .. }, .. } => {
            p == pm && i_reg == s
        }
        _ => false,
    }
}

/// Whether `instr` addresses memory through I register `i` of the PM
/// side (`pm`, I8-I15) or the DM side (I0-I7).
fn dag_access(instr: &Instruction, pm: bool, i: u8) -> bool {
    match *instr {
        Instruction::UregDagMove { pm: p, i_reg, .. } | Instruction::UregMemAccess { pm: p, i_reg, .. } => p == pm && i_reg == i,
        Instruction::ComputeLoadStore { access, .. } => access.pm == pm && access.i_reg == i,
        Instruction::DualMove { dm, pm: p, .. } => (if pm { p.i_reg } else { dm.i_reg }) == i,
        Instruction::ImmStore { pm: p, i_reg, .. } => p == pm && i_reg == i,
        Instruction::ImmShiftMem { i_reg, .. } => !pm && i_reg == i,
        Instruction::SubWordMove { addr: SubAddr::Dag { pm: p, i_reg, .. } | SubAddr::Imm { pm: p, i_reg, .. }, .. } => p == pm && i_reg == i,
        _ => false,
    }
}

/// Whether the scratch register's set-up, `I = src`, may move above `x`.
fn passes_scratch(x: &MachInstr, pm: bool, src: u32) -> bool {
    let n = target::SCRATCH_I as u32 + if pm { 8 } else { 0 };
    let named = |u: u32| u == 0x10 | n || u == 0x40 | n;
    let data = |r: u32| r < 0x10 || (0x50..0x60).contains(&r);
    if x.is_asm() || x.reloc.is_some() || dest_regs(&x.instr).contains(&src) || scratch_access(&x.instr, pm) {
        return false;
    }
    match x.instr {
        Instruction::Compute { .. } | Instruction::ComputeLoadStore { .. } | Instruction::DualMove { .. } => true,
        Instruction::UregMemAccess { ureg, lw, .. } | Instruction::UregDagMove { ureg, lw, .. } => !lw && !named(ureg),
        Instruction::LoadImm { ureg, .. } => data(ureg),
        Instruction::URegMove { dest, src: from } => data(dest) && !named(from),
        _ => false,
    }
}

/// The accesses through I4 that read what the `I4 = Rn` at `j` sets, if
/// each can go through I12 instead and nothing between touches I12 or
/// M13-M15: up to the next write of I4, a label, or anything that ends
/// what `reuse_scratch_index` lets I4 carry.
fn scratch_window(out: &[MachInstr], j: usize, targets: &crate::det_hash::HashSet<usize>) -> Option<Vec<usize>> {
    let pm_side = |u: u32| matches!(u, 0x1C | 0x2D..=0x2F | 0x3C | 0x4C);
    let i4 = target::ureg_i(target::SCRATCH_I);
    let mut uses = Vec::new();
    for (k, mi) in out.iter().enumerate().skip(j + 1) {
        if targets.contains(&k) || mi.is_asm() {
            break;
        }
        // What reads I4 or I12 as it stands, other than to address an
        // access: in or right after the window, I4 would no longer hold
        // what the set-up gave it and I12 would, `I4 = MODIFY (I4, n)`
        // after a run of accesses (callmix seed 591706102).
        if reads_scratch_index(&mi.instr) {
            return None;
        }
        if sets_ureg(&mi.instr, i4) {
            if scratch_access(&mi.instr, false) {
                return None;
            }
            break;
        }
        if scratch_access(&mi.instr, true) {
            return None;
        }
        let touches_pm_side = match mi.instr {
            Instruction::URegMove { dest, src } | Instruction::UregTransfer { dst_ureg: dest, src_ureg: src, .. } => {
                pm_side(dest) || pm_side(src)
            }
            Instruction::LoadImm { ureg, .. }
            | Instruction::UregDagMove { ureg, .. }
            | Instruction::UregMemAccess { ureg, .. }
            | Instruction::UregAbsAccess { ureg, .. } => pm_side(ureg),
            _ => false,
        };
        if scratch_access(&mi.instr, false) {
            let ok = match mi.instr {
                Instruction::UregDagMove { ureg, lw: false, m_reg, .. } => (5..=7).contains(&m_reg) && dag2_free(ureg),
                Instruction::UregMemAccess { ureg, lw: false, .. } => dag2_free(ureg),
                Instruction::ComputeLoadStore { .. } => true,
                _ => false,
            };
            if !ok || touches_pm_side {
                return None;
            }
            uses.push(k);
            continue;
        }
        if touches_pm_side {
            return None;
        }
        let keeps = matches!(
            mi.instr,
            Instruction::Compute { .. }
                | Instruction::ComputeLoadStore { .. }
                | Instruction::UregMemAccess { .. }
                | Instruction::UregDagMove { .. }
                | Instruction::DualMove { .. }
                | Instruction::LoadImm { .. }
                | Instruction::URegMove { .. }
        );
        if !keeps {
            break;
        }
        if let Instruction::URegMove { dest, src } | Instruction::UregTransfer { dst_ureg: dest, src_ureg: src, .. } = mi.instr {
            if src == i4 || dest == 0x40 | target::SCRATCH_I as u32 {
                return None;
            }
        }
    }
    (!uses.is_empty()).then_some(uses)
}

/// Whether `instr` reads the scratch index register I4 or I12 other than
/// to address an access through it: as data, or as the base of a modify
/// or an indirect branch.
fn reads_scratch_index(instr: &Instruction) -> bool {
    let s = target::SCRATCH_I;
    let scratch = |u: u32| u == target::ureg_i(s) || u == target::ureg_i(8 + s);
    match *instr {
        Instruction::URegMove { src, .. } | Instruction::UregTransfer { src_ureg: src, .. } => scratch(src),
        Instruction::UregMemAccess { write: true, ureg, .. }
        | Instruction::UregDagMove { write: true, ureg, .. }
        | Instruction::UregAbsAccess { write: true, ureg, .. } => scratch(ureg),
        Instruction::Modify { i_reg, .. } => i_reg == s || i_reg == 8 + s,
        Instruction::DagModify { i_reg, .. } => i_reg == s,
        Instruction::IndirectBranch { pm_i, .. } => pm_i == s,
        _ => false,
    }
}

/// A universal register a PM access may move: not one of DAG2's.
fn dag2_free(ureg: u32) -> bool {
    !matches!(ureg & 0x7F, 0x18..=0x1F | 0x28..=0x2F | 0x38..=0x3F | 0x48..=0x4F)
}

/// An access through I4 as the same access through I12, M5-M7 as M13-M15.
fn to_pm_scratch(instr: &Instruction) -> Instruction {
    let mut i = *instr;
    match &mut i {
        Instruction::UregDagMove { pm, .. } | Instruction::UregMemAccess { pm, .. } => *pm = true,
        Instruction::ComputeLoadStore { access, .. } => access.pm = true,
        _ => unreachable!("not a convertible scratch access"),
    }
    i
}

fn eliminate_dead_adjacent_load_imms(
    instrs: &[MachInstr],
    label_map: &mut HashMap<Label, usize>,
) -> Vec<MachInstr> {
    let branch_targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let mut removed = Vec::new();
    let mut result = Vec::with_capacity(instrs.len());
    let mut i = 0;

    while i < instrs.len() {
        let dead = match (&instrs[i].instr, instrs.get(i + 1)) {
            (Instruction::LoadImm { ureg, .. }, Some(next))
                if *ureg < 0x10
                    && instrs[i].reloc.is_none()
                    && !branch_targets.contains(&i)
                    && !branch_targets.contains(&(i + 1)) =>
            {
                let reg = *ureg & 0xF;
                dest_regs(&next.instr).contains(&reg)
                    && !source_regs(&next.instr).contains(&reg)
                    && !is_control_boundary(&next.instr)
            }
            _ => false,
        };

        if dead {
            removed.push(i);
            i += 1;
            continue;
        }

        result.push(instrs[i].clone());
        i += 1;
    }

    for pos in label_map.values_mut() {
        let shift = removed.iter().filter(|&&r| r < *pos).count();
        *pos -= shift;
    }

    result
}

/// True when `reg` is provably not read again after `start` before being
/// written, so a definition of it can be dropped.
///
/// Conservative: any branch, branch target, or call ends the scan with a
/// "still live" answer rather than guessing at the flow.
fn reg_dead_after(
    instrs: &[MachInstr],
    start: usize,
    reg: u32,
    branch_targets: &crate::det_hash::HashSet<usize>,
) -> bool {
    for (idx, mi) in instrs.iter().enumerate().skip(start) {
        if branch_targets.contains(&idx) {
            return false;
        }
        if source_regs(&mi.instr).contains(&reg) {
            return false;
        }
        if matches!(
            mi.instr,
            Instruction::CJump { .. }
                | Instruction::Branch { .. }
                | Instruction::IndirectBranch { .. }
                | Instruction::Return { .. }
        ) {
            return false;
        }
        // A predicated write keeps the old value when the condition is
        // false, so it does not end the live range.
        if dest_regs(&mi.instr).contains(&reg) && instr_is_unconditional(&mi.instr) {
            return true;
        }
    }
    true
}

fn forward_frameaddr_spill_to_hidden_arg(
    instrs: &[MachInstr],
    label_map: &mut HashMap<Label, usize>,
) -> Vec<MachInstr> {
    let branch_targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let mut result = Vec::with_capacity(instrs.len());
    let mut shifts = Vec::new();
    let mut i = 0;

    while i < instrs.len() {
        let matched = if i + 6 < instrs.len()
            && (i + 3..=i + 6).all(|idx| !branch_targets.contains(&idx))
            && instrs[i..=i + 6].iter().all(|mi| mi.reloc.is_none())
        {
            match (
                &instrs[i].instr,
                &instrs[i + 1].instr,
                &instrs[i + 2].instr,
                &instrs[i + 3].instr,
                &instrs[i + 4].instr,
                &instrs[i + 5].instr,
                &instrs[i + 6].instr,
            ) {
                (
                    Instruction::Modify {
                        i_reg: m0_reg,
                        dst: m0_dst,
                        value: m0_value,
                        width: m0_width,
                        bitrev: false,
                    },
                    Instruction::UregTransfer {
                        src_ureg,
                        dst_ureg,
                        cond,
                        compute: None,
                    },
                    Instruction::Modify {
                        i_reg: m1_reg,
                        dst: m1_dst,
                        value: m1_value,
                        width: m1_width,
                        bitrev: false,
                    },
                    Instruction::ComputeLoadStore {
                        compute: None,
                        access: store_access,
                        dreg: store_reg,
                        offset: store_offset,
                        cond: store_cond,
                    },
                    middle,
                    Instruction::ComputeLoadStore {
                        compute: None,
                        access: load_access,
                        dreg: load_reg,
                        offset: load_offset,
                        cond: load_cond,
                    },
                    Instruction::Compute {
                        cond: pass_cond,
                        compute:
                            ComputeOp::Alu(AluOp::Pass {
                                rn: pass_dst,
                                rx: pass_src,
                            }),
                    },
                ) if *m0_reg == target::FRAME_PTR
                    && *m1_reg == target::FRAME_PTR
                    && *m0_dst == target::FRAME_PTR
                    && *m1_dst == target::FRAME_PTR
                    && m1_value.checked_neg() == Some(*m0_value)
                    && *m0_width == MemWidth::Nw
                    && *m1_width == MemWidth::Nw
                    && *src_ureg == target::ureg_i(target::FRAME_PTR)
                    && *cond == target::COND_TRUE
                    && *dst_ureg < 0x10
                    && !store_access.pm
                    && store_access.write
                    && store_access.i_reg == target::FRAME_PTR
                    && !load_access.pm
                    && !load_access.write
                    && load_access.i_reg == target::FRAME_PTR
                    && *store_reg == (*dst_ureg & 0xF)
                    && *load_offset == *store_offset
                    && *store_cond == target::COND_TRUE
                    && *load_cond == target::COND_TRUE
                    && *pass_cond == target::COND_TRUE
                    && *pass_dst == 1
                    && *pass_src == *load_reg
                    && !source_regs(middle).contains(&1)
                    && !dest_regs(middle).contains(&1)
                    // Dropping the reload is only sound when nothing else
                    // reads it: the hidden-arg Pass is rewritten to use the
                    // pre-spill register, but a second consumer would be left
                    // reading whatever that register happened to hold.
                    && reg_dead_after(instrs, i + 7, *load_reg, &branch_targets) =>
                {
                    Some(*dst_ureg & 0xF)
                }
                _ => None,
            }
        } else {
            None
        };

        if let Some(tmp_reg) = matched {
            result.push(instrs[i].clone());
            result.push(instrs[i + 1].clone());
            result.push(instrs[i + 2].clone());
            result.push(pass_instr(1, tmp_reg));
            result.push(instrs[i + 4].clone());
            shifts.push(i + 6);
            i += 7;
            continue;
        }

        result.push(instrs[i].clone());
        i += 1;
    }

    for pos in label_map.values_mut() {
        let shift = shifts.iter().filter(|&&end| *pos > end).count() * 2;
        *pos -= shift;
    }

    result
}

/// Remove `Rd = PASS Rs` copies whose destination is provably dead.
///
/// The register allocator occasionally emits a copy into a register that the
/// very next instructions overwrite without ever reading — a leftover of a
/// three-way operand shuffle. Such a copy is pure dead code. This pass scans
/// forward from each `Rd = PASS Rs` *within the same basic block* (stopping at
/// any control-flow instruction or branch target): if `Rd` is rewritten by a
/// later instruction before being read, the copy can be dropped.
///
/// Restricting the scan to a single basic block keeps the analysis trivially
/// correct without a full control-flow liveness pass: at a block boundary the
/// destination is conservatively assumed live, so the copy is kept. A
/// conditional compute reports its own destination as a source (see
/// `source_regs`), so a predicated redefinition counts as a read and the copy
/// survives.
fn eliminate_dead_copies(
    instrs: &[MachInstr],
    label_map: &mut HashMap<Label, usize>,
) -> Vec<MachInstr> {
    let branch_targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();

    // `source_regs` / `dest_regs` only enumerate register operands for a
    // subset of instruction forms exhaustively. For the forward liveness scan
    // to be sound, every instruction we step over must have ALL of its data-
    // register reads reported by `source_regs` (otherwise a copy whose
    // destination is read through an unmodelled operand would be wrongly
    // deleted). Restrict the scan to instructions whose data-register reads
    // and writes are fully captured; stop (and keep the copy) at the first
    // instruction outside that set.
    let reads_fully_modeled = |instr: &Instruction| -> bool {
        use selinstr::encode::{AluOp, ComputeOp, MulAcc, MulDst, MulMod, MulOp, ShiftOp};
        match instr {
            // LoadImm of a data register reads no data register.
            Instruction::LoadImm { ureg, .. } => *ureg < 0x10,
            Instruction::Compute { compute, .. } => match compute {
                ComputeOp::Alu(a) => matches!(
                    a,
                    AluOp::Add { .. }
                        | AluOp::Sub { .. }
                        | AluOp::And { .. }
                        | AluOp::Or { .. }
                        | AluOp::Xor { .. }
                        | AluOp::Pass { .. }
                        | AluOp::Neg { .. }
                        | AluOp::Not { .. }
                        | AluOp::Inc { .. }
                        | AluOp::Dec { .. }
                        | AluOp::Abs { .. }
                        | AluOp::Comp { .. }
                        | AluOp::CompU { .. }
                ),
                ComputeOp::Mul(m) => matches!(
                    m,
                    MulOp::Fix { dst: MulDst::Reg(_), acc: MulAcc::None, m: MulMod::SSF | MulMod::SSI, .. }
                        | MulOp::FMul { .. }
                ),
                ComputeOp::Shift(s) => {
                    matches!(s, ShiftOp::Lshift { .. } | ShiftOp::Ashift { .. })
                }
                // Falu / Multi (and any other compute) are not exhaustively
                // modelled by compute_source_regs.
                _ => false,
            },
            _ => false,
        }
    };

    let mut removed = Vec::new();
    for (i, mi) in instrs.iter().enumerate() {
        let Some((dst, src)) =
            is_pass_copy(&mi.instr).filter(|_| !mi.is_asm() && !crate::gra::flags_read_after(instrs, i))
        else {
            continue;
        };
        if dst == src {
            // Pure self-copies are handled by eliminate_copies; skip here.
            continue;
        }
        // Scan straight-line successors within the basic block.
        let mut j = i + 1;
        let mut dead = false;
        while j < instrs.len() {
            // A jump may land on instruction `j`; values feeding that path are
            // outside our linear view, so stop and keep the copy.
            if branch_targets.contains(&j) {
                break;
            }
            // Only step over instructions whose reads are fully modelled.
            // Anything else (control flow, float ALU, DAG/move/swap/transfer,
            // immediate-shift, stores, …) might read `dst` through an operand
            // `source_regs` does not report, so conservatively keep the copy.
            if !reads_fully_modeled(&instrs[j].instr) {
                break;
            }
            if source_regs(&instrs[j].instr).contains(&dst) {
                // Destination is read before any unconditional rewrite: live.
                break;
            }
            if dest_regs(&instrs[j].instr).contains(&dst) {
                // Rewritten without being read first: the copy is dead.
                dead = true;
                break;
            }
            j += 1;
        }
        if dead {
            removed.push(i);
        }
    }

    if removed.is_empty() {
        return instrs.to_vec();
    }

    let removed_set: crate::det_hash::HashSet<usize> = removed.iter().copied().collect();
    let mut result = Vec::with_capacity(instrs.len() - removed.len());
    for (i, mi) in instrs.iter().enumerate() {
        if !removed_set.contains(&i) {
            result.push(mi.clone());
        }
    }
    for pos in label_map.values_mut() {
        let shift = removed.iter().filter(|&&r| r < *pos).count();
        *pos -= shift;
    }
    result
}

/// Whether `Rx = PASS Rx` at `i` leaves ASTAT as it found it: the last
/// instruction to write ASTAT before it was an AND, OR, XOR, NOT or PASS
/// that produced Rx, and those set AZ, AV, AN, AC, AS and AI exactly as
/// PASS does (Programming Reference, table 3-2).  A shifter operation
/// between them sets only SZ, SV and SS, which PASS leaves alone.
fn pass_repeats_flags(instrs: &[MachInstr], i: usize, targets: &crate::det_hash::HashSet<usize>) -> bool {
    use selinstr::encode::AluOp;
    let Some((x, _)) = is_pass_copy(&instrs[i].instr) else { return false };
    for j in (0..i).rev() {
        if targets.contains(&(j + 1)) || instrs[j].is_asm() {
            return false;
        }
        let writes_x = instr_writes_reg(&instrs[j].instr, x);
        match instrs[j].instr {
            Instruction::Compute {
                cond,
                compute: ComputeOp::Alu(op),
            } if cond == target::COND_TRUE => {
                return match op {
                    AluOp::And { rn, .. }
                    | AluOp::Or { rn, .. }
                    | AluOp::Xor { rn, .. }
                    | AluOp::Not { rn, .. }
                    | AluOp::Pass { rn, .. } => rn == x,
                    _ => false,
                };
            }
            Instruction::Compute {
                cond: target::COND_TRUE,
                compute: ComputeOp::Shift(_),
            } if !writes_x => {}
            // Neither touches ASTAT.
            Instruction::LoadImm { .. }
            | Instruction::URegMove { .. }
            | Instruction::Modify { .. }
            | Instruction::UregMemAccess { .. }
            | Instruction::UregAbsAccess { .. }
            | Instruction::ComputeLoadStore { compute: None, cond: target::COND_TRUE, .. }
            | Instruction::UregDagMove { compute: None, cond: target::COND_TRUE, .. }
                if !writes_x => {}
            _ => return false,
        }
    }
    false
}

/// Whether each instruction, and the code's end, is reached in SIMD mode,
/// by the PEYEN switches in program order as [`simd_regions_clean`] reads
/// them.
fn simd_mode(instrs: &[MachInstr]) -> Vec<bool> {
    let mut on = piece_bounds().is_some_and(|b| b.simd_in);
    let mut out = Vec::with_capacity(instrs.len() + 1);
    for mi in instrs {
        out.push(on);
        on = crate::simd::peyen_write(&mi.instr, on).unwrap_or(on);
    }
    out.push(on);
    out
}

/// Whether each SIMD region holds only what the pairing put there.  In
/// SIMD mode a store also writes the word after its address from the S
/// register: a spill store there would overwrite the next slot, and a
/// call would run its callee in SIMD mode.
fn simd_regions_clean(instrs: &[MachInstr]) -> bool {
    // A region an `asm` statement opens is its author's: its own
    // instructions are not checked, compiled code after it is.
    let mut inside = false;
    let mut by_asm = false;
    for mi in instrs {
        if let Some(on) = crate::simd::peyen_write(&mi.instr, inside) {
            inside = on;
            by_asm = on && mi.is_asm();
            continue;
        }
        if !inside || (by_asm && mi.is_asm()) {
            continue;
        }
        // A load also fills the S register of what it loads: harmless, as
        // no pair lives in a register a spill reload is given.  A store
        // also writes the next word.
        let frame = |i: u8| i == target::FRAME_PTR || i == target::STACK_PTR;
        let bad = mi.is_asm()
            || match mi.instr {
                Instruction::ComputeLoadStore { access, .. } => frame(access.i_reg) && !access.pm && access.write,
                Instruction::UregDagMove { pm, i_reg, write, .. } | Instruction::UregMemAccess { pm, i_reg, write, .. } => {
                    !pm && frame(i_reg) && write
                }
                Instruction::DualMove { dm, .. } => frame(dm.i_reg) && dm.write,
                Instruction::ImmStore { .. }
                | Instruction::CJump { .. }
                | Instruction::IndirectBranch { .. }
                | Instruction::Return { .. }
                | Instruction::Rframe => true,
                Instruction::Branch { call, .. } => call,
                _ => false,
            };
        if bad {
            return false;
        }
    }
    true
}

fn eliminate_copies(instrs: &[MachInstr], label_map: &mut HashMap<Label, usize>) -> Vec<MachInstr> {
    let mut use_count: HashMap<u32, u32> = HashMap::default();
    for mi in instrs {
        for reg in source_regs(&mi.instr) {
            *use_count.entry(reg).or_insert(0) += 1;
        }
    }

    // Set of instruction indices that are branch targets. Fusing a Pass
    // into a neighbouring instruction is only correct when control flow
    // reaches both neighbours strictly via fall-through: if a label
    // points at the Pass (or at the instruction whose semantics we are
    // about to rewrite), a jump from elsewhere lands on an instruction
    // whose operands depend on a value that was never produced on that
    // path. Build the target set once from the label map.
    let branch_targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();

    let mut removed = Vec::new();
    let mut result = Vec::with_capacity(instrs.len());
    let mut skip_next_remap: Option<(u32, u32)> = None;
    let mut i = 0;

    while i < instrs.len() {
        if let Some((from, to)) = skip_next_remap.take() {
            let remapped = remap_sources(&instrs[i], from, to);
            result.push(remapped);
            i += 1;
            continue;
        }

        // A copy is also an ALU pass, which sets the flags: one whose
        // flags are read is a test, and stays.
        if let Some((dst, src)) = is_pass_copy(&instrs[i].instr)
            .filter(|_| !instrs[i].is_asm() && !crate::gra::flags_read_after(instrs, i))
        {
            if dst == src {
                removed.push(i);
                i += 1;
                continue;
            }

            // Refuse to fuse across a branch target. A label at `i`
            // means some jump lands on the Pass; removing it redirects
            // the jump to the following instruction, which after the
            // optimisation reads `src` instead of `dst` — but `src`
            // need not hold the desired value on that alternate path.
            // A label at `i+1` is likewise unsafe for forward-
            // substitution because the rewritten successor would then
            // be entered from a path that did not execute the Pass.
            let pass_is_target = branch_targets.contains(&i);
            let next_is_target = branch_targets.contains(&(i + 1));

            // CJUMP and call-form IndirectBranch report their ABI-read
            // registers (ARG_REGS + R0) through `source_regs` so the
            // use-count phase sees them as live, but `remap_sources`
            // for those instructions is the identity -- they carry no
            // explicit operand fields the optimiser can rewrite.
            // Forward-substituting a `Rn = Rm` Pass into a CJump
            // therefore drops the Pass *and* fails to actually rewrite
            // the call to read `Rm` instead of `Rn`. Any post-call use
            // that read `Rn` -- in particular the caller-saved →
            // callee-saved migration that holds a value live across
            // the call -- is then left reading whatever was in `Rn`
            // before the Pass. Refuse the forward-sub whenever the
            // consumer is a call-shaped branch.
            //
            // The non-call IndirectBranch with `pm_m == 5` is the
            // open-coded indirect-call lowering (see regalloc.rs);
            // it has the same ABI-read semantics as a CJump.
            let next_is_call = matches!(
                instrs.get(i + 1).map(|m| &m.instr),
                Some(Instruction::CJump { .. })
                    | Some(Instruction::IndirectBranch { call: true, .. })
                    | Some(Instruction::IndirectBranch {
                        call: false,
                        pm_m: 5,
                        ..
                    }),
            );

            // A whole-function count of a *physical* register is almost
            // never 1 after allocation, so this only ever fired for a
            // register used once in the entire body.  What the rewrite
            // actually needs is that nothing reads `dst` after the
            // instruction being remapped.
            let dst_count = use_count.get(&dst).copied().unwrap_or(0);
            let dst_dead_after =
                dst_count == 1 || reg_dead_after(instrs, i + 2, dst, &branch_targets);
            if dst != src
                && dst_dead_after
                && i + 1 < instrs.len()
                && source_regs(&instrs[i + 1].instr).contains(&dst)
                && remap_sources_is_faithful(&instrs[i + 1], dst, src)
                && !pass_is_target
                && !next_is_target
                && !next_is_call
            {
                removed.push(i);
                skip_next_remap = Some((dst, src));
                i += 1;
                continue;
            }

            // A short straight run after the copy that reads `dst` and then
            // writes it, unconditionally, with `src` left alone until then:
            // every read takes `src` and the copy goes (cctest_csmith_7e491368's
            // crc table loop, `crc = i` read by the first step's mask and
            // shift, then written).  SELCC_NO=copy_runs: the next
            // instruction only.
            if dst != src && !pass_is_target && !crate::switches::off("copy_runs") {
                let mut end = None;
                for k in i + 1..instrs.len().min(i + 7) {
                    let mi = &instrs[k];
                    let plain = !mi.is_asm()
                        && matches!(
                            mi.instr,
                            Instruction::Compute { .. }
                                | Instruction::UregDagMove { .. }
                                | Instruction::URegMove { .. }
                                | Instruction::ComputeLoadStore { .. }
                                | Instruction::LoadImm { .. }
                        );
                    if branch_targets.contains(&k) || !plain {
                        break;
                    }
                    let (reads, writes) = (source_regs(&mi.instr), dest_regs(&mi.instr));
                    // A read only in a fixed-point ALU or shifter compute, a
                    // register move or a plain access, never in a multiply or
                    // multifunction compute (whose operands come from fixed
                    // register groups) or a float one; and the rewritten
                    // instruction must still encode.
                    let reader = match mi.instr {
                        Instruction::Compute { compute, .. } => matches!(compute, ComputeOp::Alu(_) | ComputeOp::Shift(_)),
                        Instruction::URegMove { .. } => true,
                        Instruction::UregDagMove { compute, .. } => compute.is_none(),
                        _ => false,
                    };
                    let encodes = |m: &MachInstr| selinstr::encode::encode(&m.instr).is_ok();
                    if reads.contains(&dst)
                        && (!reader || !remap_sources_is_faithful(mi, dst, src) || !(encodes(mi) && encodes(&remap_sources(mi, dst, src))))
                    {
                        break;
                    }
                    if writes.contains(&dst) {
                        let whole = !matches!(mi.instr, Instruction::Compute { cond, .. } if cond != target::COND_TRUE)
                            && !matches!(mi.instr, Instruction::UregDagMove { cond, .. } if cond != target::COND_TRUE)
                            && !matches!(mi.instr, Instruction::ComputeLoadStore { cond, .. } if cond != target::COND_TRUE);
                        if whole && k > i + 1 && (i + 1..=k).any(|q| source_regs(&instrs[q].instr).contains(&dst)) {
                            end = Some(k);
                        }
                        break;
                    }
                    if writes.contains(&src) {
                        break;
                    }
                }
                // The copy's flags: `flags_read_after` looks on in a straight
                // line, so one that ends its look inside the run, at an
                // ALU compute that sets them again, holds whatever loop the
                // run is in.
                let reset = |k: usize| {
                    matches!(instrs[k].instr, Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(_) | ComputeOp::Falu(_) })
                };
                let end = end.filter(|&e| (i + 1..=e).any(reset));
                if let Some(end) = end {
                    removed.push(i);
                    for k in i + 1..=end {
                        result.push(if source_regs(&instrs[k].instr).contains(&dst) { remap_sources(&instrs[k], dst, src) } else { instrs[k].clone() });
                    }
                    i = end + 1;
                    continue;
                }
            }

            let src_count = use_count.get(&src).copied().unwrap_or(0);
            let dst_is_return_reg = dst == target::RETURN_REG as u32;
            if dst != src
                && src_count == 1
                && !result.is_empty()
                && !pass_is_target
                && !dst_is_return_reg
            {
                if let Some(rewritten) = rewrite_dest(&result[result.len() - 1], src, dst) {
                    let last = result.len() - 1;
                    result[last] = rewritten;
                    removed.push(i);
                    i += 1;
                    continue;
                }
            }
        }

        result.push(instrs[i].clone());
        i += 1;
    }

    for pos in label_map.values_mut() {
        let shift = removed.iter().filter(|&&r| r < *pos).count();
        *pos -= shift;
    }

    let targets: crate::det_hash::HashSet<usize> = label_map.values().copied().collect();
    let mut self_copy_indices = Vec::new();
    for (i, mi) in result.iter().enumerate() {
        if let Some((dst, src)) = is_pass_copy(&mi.instr).filter(|_| {
            !mi.is_asm()
                && (!crate::gra::flags_read_after(&result, i) || pass_repeats_flags(&result, i, &targets))
        }) {
            if dst == src {
                self_copy_indices.push(i);
            }
        }
    }
    if !self_copy_indices.is_empty() {
        let mut filtered = Vec::with_capacity(result.len());
        for (i, mi) in result.into_iter().enumerate() {
            if !self_copy_indices.contains(&i) {
                filtered.push(mi);
            }
        }
        for pos in label_map.values_mut() {
            let shift = self_copy_indices.iter().filter(|&&r| r < *pos).count();
            *pos -= shift;
        }
        return filtered;
    }

    result
}

fn rewrite_dest(mi: &MachInstr, old_dst: u32, new_dst: u32) -> Option<MachInstr> {
    use selinstr::encode::{AluOp, ComputeOp, MulAcc, MulDst, MulMod, MulOp, ShiftOp};
    let new_instr = match mi.instr {
        Instruction::Compute { cond, compute } => {
            let new_compute = match compute {
                ComputeOp::Alu(alu) => {
                    let new_alu = match alu {
                        AluOp::Add { rn, rx, ry } if rn == old_dst => AluOp::Add {
                            rn: new_dst,
                            rx,
                            ry,
                        },
                        AluOp::Sub { rn, rx, ry } if rn == old_dst => AluOp::Sub {
                            rn: new_dst,
                            rx,
                            ry,
                        },
                        AluOp::And { rn, rx, ry } if rn == old_dst => AluOp::And {
                            rn: new_dst,
                            rx,
                            ry,
                        },
                        AluOp::Or { rn, rx, ry } if rn == old_dst => AluOp::Or {
                            rn: new_dst,
                            rx,
                            ry,
                        },
                        AluOp::Xor { rn, rx, ry } if rn == old_dst => AluOp::Xor {
                            rn: new_dst,
                            rx,
                            ry,
                        },
                        AluOp::Pass { rn, rx } if rn == old_dst => AluOp::Pass { rn: new_dst, rx },
                        AluOp::Neg { rn, rx } if rn == old_dst => AluOp::Neg { rn: new_dst, rx },
                        AluOp::Not { rn, rx } if rn == old_dst => AluOp::Not { rn: new_dst, rx },
                        AluOp::Inc { rn, rx } if rn == old_dst => AluOp::Inc { rn: new_dst, rx },
                        AluOp::Dec { rn, rx } if rn == old_dst => AluOp::Dec { rn: new_dst, rx },
                        AluOp::Abs { rn, rx } if rn == old_dst => AluOp::Abs { rn: new_dst, rx },
                        _ => return None,
                    };
                    ComputeOp::Alu(new_alu)
                }
                ComputeOp::Mul(mul) => {
                    let new_mul = match mul {
                        MulOp::Fix { dst: MulDst::Reg(rn), acc: MulAcc::None, m: m @ (MulMod::SSF | MulMod::SSI), rx, ry }
                            if rn == old_dst =>
                        {
                            MulOp::Fix { dst: MulDst::Reg(new_dst), acc: MulAcc::None, m, rx, ry }
                        }
                        MulOp::FMul { rn, rx, ry } if rn == old_dst => MulOp::FMul {
                            rn: new_dst,
                            rx,
                            ry,
                        },
                        _ => return None,
                    };
                    ComputeOp::Mul(new_mul)
                }
                ComputeOp::Shift(shift) => {
                    let new_shift = match shift {
                        ShiftOp::Lshift { rn, rx, ry } if rn == old_dst => ShiftOp::Lshift {
                            rn: new_dst,
                            rx,
                            ry,
                        },
                        ShiftOp::Ashift { rn, rx, ry } if rn == old_dst => ShiftOp::Ashift {
                            rn: new_dst,
                            rx,
                            ry,
                        },
                        _ => return None,
                    };
                    ComputeOp::Shift(new_shift)
                }
                _ => return None,
            };
            Instruction::Compute {
                cond,
                compute: new_compute,
            }
        }
        Instruction::LoadImm { ureg, value } if (ureg & 0xF) == old_dst && (ureg >> 4) == 0 => {
            Instruction::LoadImm {
                ureg: (ureg & 0xF0) | new_dst,
                value,
            }
        }
        _ => return None,
    };
    Some(MachInstr {
        instr: new_instr,
        reloc: mi.reloc.clone(),
    })
}

fn is_pass_copy(instr: &Instruction) -> Option<(u32, u32)> {
    match *instr {
        Instruction::Compute {
            compute: selinstr::encode::ComputeOp::Alu(selinstr::encode::AluOp::Pass { rn, rx }),
            cond,
        } if cond == crate::target::COND_TRUE => Some((rn, rx)),
        _ => None,
    }
}

/// The data registers a call reads: the argument registers (R4, R8,
/// R12), R0, the hidden result pointer of a call returning a large
/// struct (R1), and the 64-bit division helpers' high halves (R5 and R9,
/// isel's emit_runtime_call_64_divmod).  A register set up for the call
/// and left out here looks dead between its setup and the call.
const CALL_READS: [u32; 7] = [
    target::ARG_REGS[0] as u32,
    target::ARG_REGS[1] as u32,
    target::ARG_REGS[2] as u32,
    target::RETURN_REG as u32,
    target::STRUCT_RET_PTR_REG as u32,
    5,
    9,
];

fn source_regs(instr: &Instruction) -> Vec<u32> {
    let mut regs = Vec::new();
    match *instr {
        Instruction::Compute { compute, cond } => {
            compute_source_regs(&compute, &mut regs);
            // A conditional compute keeps its destination's prior value when
            // the condition is false, so the destination is also a source.
            if cond != crate::target::COND_TRUE {
                compute_dest_regs(&compute, &mut regs);
            }
        }
        Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            ..
        } => {
            if let Some(c) = compute {
                compute_source_regs(&c, &mut regs);
            }
            if access.write {
                regs.push(dreg);
            }
        }
        Instruction::UregMemAccess {
            write: true, ureg, ..
        } if ureg < 0x10 => {
            regs.push(ureg & 0xF);
        }
        // `DM(symbol) = Rn` -- how a scalar global is written -- reads Rn.
        // Missing this arm made a stored register look dead, and
        // eliminate_copies fused the `Rn = PASS Rm` that produced its
        // value: the store was then left reading whatever the register
        // held before.  A 64-bit value narrowed to `int` lost its low
        // half that way and the global took the high half instead.
        Instruction::UregAbsAccess {
            write: true, ureg, ..
        } if ureg < 0x10 => {
            regs.push(ureg & 0xF);
        }
        // `DM(I7, M7) = Rn` -- how every stack-passed argument is
        // written -- reads Rn.  Without this arm eliminate_copies saw
        // the register as dead: given `R5 = 2; R6 = PASS R5;` and two
        // pushes of R6 and R5, it folded the copy into the load, wrote
        // 2 straight to R6, and left the push of R5 reading a register
        // nothing had defined.  It takes two arguments in the same call
        // holding the same constant, which is why a corpus of 3498
        // cases walked past it and `snprintf("%*.*llo", 2, 2, v)` did
        // not.
        Instruction::UregDagMove {
            write: true,
            ureg,
            compute,
            ..
        } => {
            if ureg < 0x10 {
                regs.push(ureg & 0xF);
            }
            if let Some(c) = compute {
                compute_source_regs(&c, &mut regs);
            }
        }
        Instruction::Return {
            compute: Some(c), ..
        } => {
            compute_source_regs(&c, &mut regs);
        }
        // A byte or short store reads its register (calloc's zero, a
        // constant folded into the copy beside it, was stored unset).
        Instruction::SubWordMove { write: true, ureg, .. } if ureg < 0x10 => regs.push(ureg & 0xF),
        // The rest of the forms that can read a data register.  Under-
        // reporting one is how a pushed argument lost its definition:
        // eliminate_copies counts uses from here, and a reader it cannot
        // see makes a live value look dead.  Over-reporting only costs an
        // optimisation, so these arms are deliberately generous -- a
        // swap reads both of its registers, a conditional transfer reads
        // its destination as well, and every optional compute counts.
        Instruction::DualMove { compute, dm, pm } => {
            if let Some(c) = compute {
                compute_source_regs(&c, &mut regs);
            }
            if dm.write {
                regs.push(dm.dreg);
            }
            if pm.write {
                regs.push(pm.dreg);
            }
        }
        Instruction::DagModify {
            compute: Some(c), ..
        } => {
            compute_source_regs(&c, &mut regs);
        }
        Instruction::RegisterSwap {
            dreg,
            cdreg,
            compute,
            ..
        } => {
            regs.push(dreg);
            regs.push(cdreg);
            if let Some(c) = compute {
                compute_source_regs(&c, &mut regs);
            }
        }
        Instruction::UregTransfer {
            src_ureg,
            dst_ureg,
            cond,
            compute,
        } => {
            if src_ureg < 0x10 {
                regs.push(src_ureg & 0xF);
            }
            if cond != crate::target::COND_TRUE && dst_ureg < 0x10 {
                regs.push(dst_ureg & 0xF);
            }
            if let Some(c) = compute {
                compute_source_regs(&c, &mut regs);
            }
        }
        Instruction::URegMove { src, .. } if src < 0x10 => {
            regs.push(src & 0xF);
        }
        Instruction::ImmShift { rn, rx, .. } => {
            regs.push(rx);
            regs.push(rn);
        }
        Instruction::ImmShiftMem {
            rn,
            rx,
            dreg,
            write,
            ..
        } => {
            regs.push(rx);
            regs.push(rn);
            if write {
                regs.push(dreg);
            }
        }
        Instruction::CJump { .. } => {
            // A CJUMP transfers control to a callee that, by the SHARC+
            // C-ABI, reads its arguments from the ARG_REGS (R4, R8,
            // R12) and may also re-read R0 (the 4th-argument /
            // return-value slot). The eliminate_copies pass uses
            // `source_regs` to count register uses so it can decide
            // whether to forward-substitute a Pass through to the next
            // instruction; without listing the ARG_REGS here, an
            // `R4 = R1` Pass that immediately precedes a CJUMP would
            // be substituted into the very next spill (whose dst is
            // R4) and dropped entirely, leaving R4 uninitialized at
            // the call site. The callee then dereferences whatever
            // garbage was in R4 and faults.
            regs.extend(CALL_READS);
        }
        Instruction::IndirectBranch { call: true, .. } => regs.extend(CALL_READS),
        Instruction::DoLoop {
            counter: selinstr::encode::LoopCounter::Ureg(ureg),
            ..
        } => regs.push(ureg as u32),
        // A return hands the caller its value in R0, or R0:R1 for two
        // words: both are read there.  Left out, eliminate_copies took
        // `R0 = 2; R1 = R0` for R0's only read and made it `R1 = 2`,
        // and a path to the return that did not set R0 again returned
        // whatever R0 held (cctest_gcc_dg_pr115933's `c`).
        ref r if crate::gra::is_return(r) => {
            regs.push(target::RETURN_REG as u32);
            regs.push(target::RETURN_REG_HI as u32);
        }
        _ => {}
    }
    // And every data register the allocator counts as read that the arms
    // above do not list, for the reason given on [`dest_regs`]: they
    // missed the compute of a load, `R0=DM(I4,M5), R1=R6+R3`, so the
    // loop-top rename took R6 for a register the body did not read and
    // overwrote a base address held across the loop (YARPGen seed
    // 2902906256).  Only those: eliminate_copies counts the reads, and a
    // register listed twice keeps a copy it could forward.
    for r in crate::regalloc::instr_uses(instr) {
        if r < 0x10 && !regs.contains(&r) {
            regs.push(r);
        }
    }
    regs
}

/// The registers a compute op reads.  Answered by the allocator's own
/// accounting, for the reason given on [`dest_regs`]: this list
/// reported nothing for a float compute, so a pass could take a value a
/// float instruction still reads for dead.
fn compute_source_regs(op: &selinstr::encode::ComputeOp, regs: &mut Vec<u32>) {
    regs.extend(crate::regalloc::compute_uses(op));
}

/// Would `remap_sources` actually rename every read of `from` in `mi`?
/// It is a hand-kept mirror of the instruction set and returns anything
/// it does not know unchanged, so a caller that drops a `Pass` on the
/// strength of it can leave the consumer reading a register nothing
/// writes any more.  The `next_is_call` refusal below was this same
/// trap, found one shape at a time; comparing the rename against the
/// allocator's account of what the instruction reads catches every
/// shape, including a float compare.
fn remap_sources_is_faithful(mi: &MachInstr, from: u32, to: u32) -> bool {
    let want: Vec<u32> = source_regs(&mi.instr)
        .into_iter()
        .map(|r| if r == from { to } else { r })
        .collect();
    let got = source_regs(&remap_sources(mi, from, to).instr);
    want.len() == got.len()
        && want
            .iter()
            .collect::<std::collections::BTreeSet<_>>()
            .eq(&got.iter().collect::<std::collections::BTreeSet<_>>())
        && !got.contains(&from)
}

fn remap_sources(mi: &MachInstr, from: u32, to: u32) -> MachInstr {
    let new_instr = match mi.instr {
        Instruction::Compute { cond, compute } => Instruction::Compute {
            cond,
            compute: remap_compute_sources(&compute, from, to),
        },
        Instruction::ComputeLoadStore {
            compute,
            access,
            dreg,
            offset,
            cond,
        } => {
            let new_compute = compute.map(|c| remap_compute_sources(&c, from, to));
            let new_dreg = if access.write && dreg == from {
                to
            } else {
                dreg
            };
            Instruction::ComputeLoadStore {
                compute: new_compute,
                access,
                dreg: new_dreg,
                offset,
                cond,
            }
        }
        Instruction::UregMemAccess {
            pm,
            i_reg,
            write: true,
            lw,
            ureg,
            offset,
        } if ureg < 0x10 && (ureg & 0xF) == from => Instruction::UregMemAccess {
            pm,
            i_reg,
            write: true,
            lw,
            ureg: (ureg & 0xF0) | to,
            offset,
        },
        Instruction::Return {
            interrupt,
            cond,
            delayed,
            lr,
            els,
            compute,
        } => {
            let new_compute = compute.map(|c| remap_compute_sources(&c, from, to));
            Instruction::Return {
                interrupt,
                cond,
                delayed,
                lr,
                els,
                compute: new_compute,
            }
        }
        other => other,
    };
    MachInstr {
        instr: new_instr,
        reloc: mi.reloc.clone(),
    }
}

fn remap_compute_sources(
    op: &selinstr::encode::ComputeOp,
    from: u32,
    to: u32,
) -> selinstr::encode::ComputeOp {
    use selinstr::encode::{AluOp, ComputeOp, MulAcc, MulDst, MulMod, MulOp, ShiftOp};
    let r = |reg: u32| if reg == from { to } else { reg };
    match *op {
        ComputeOp::Alu(ref a) => ComputeOp::Alu(match *a {
            AluOp::Add { rn, rx, ry } => AluOp::Add {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::Sub { rn, rx, ry } => AluOp::Sub {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::And { rn, rx, ry } => AluOp::And {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::Or { rn, rx, ry } => AluOp::Or {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::Xor { rn, rx, ry } => AluOp::Xor {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::Pass { rn, rx } => AluOp::Pass { rn, rx: r(rx) },
            AluOp::Neg { rn, rx } => AluOp::Neg { rn, rx: r(rx) },
            AluOp::Not { rn, rx } => AluOp::Not { rn, rx: r(rx) },
            AluOp::Inc { rn, rx } => AluOp::Inc { rn, rx: r(rx) },
            AluOp::Dec { rn, rx } => AluOp::Dec { rn, rx: r(rx) },
            AluOp::Abs { rn, rx } => AluOp::Abs { rn, rx: r(rx) },
            AluOp::Comp { rx, ry } => AluOp::Comp {
                rx: r(rx),
                ry: r(ry),
            },
            AluOp::CompU { rx, ry } => AluOp::CompU {
                rx: r(rx),
                ry: r(ry),
            },
            other => other,
        }),
        ComputeOp::Mul(ref m) => ComputeOp::Mul(match *m {
            MulOp::Fix { dst: dst @ MulDst::Reg(_), acc: MulAcc::None, m: m @ (MulMod::SSF | MulMod::SSI), rx, ry } => {
                MulOp::Fix { dst, acc: MulAcc::None, m, rx: r(rx), ry: r(ry) }
            }
            MulOp::FMul { rn, rx, ry } => MulOp::FMul {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            other => other,
        }),
        ComputeOp::Shift(ref s) => ComputeOp::Shift(match *s {
            ShiftOp::Lshift { rn, rx, ry } => ShiftOp::Lshift {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            ShiftOp::Ashift { rn, rx, ry } => ShiftOp::Ashift {
                rn,
                rx: r(rx),
                ry: r(ry),
            },
            other => other,
        }),
        ComputeOp::Falu(_) => *op,
        ComputeOp::Multi(_) | ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) => *op,
    }
}

fn resolve_branches(
    instrs: &[MachInstr],
    label_map: &HashMap<Label, usize>,
    prologue_len: usize,
    func_name: &str,
) -> Result<(Vec<MachInstr>, HashMap<usize, Vec<String>>)> {
    let mut unresolved: Vec<Label> = Vec::new();
    let mut out = Vec::with_capacity(instrs.len());
    // Map from function-absolute instruction index (prologue + body + epilogue)
    // to a locally-generated label name. The caller inserts each label in the
    // asm text immediately before the instruction at that index, so selas sees
    // a `DO .L_doloop_end_N UNTIL LCE` form with a symbolic target instead of
    // a numeric offset. selas then resolves the label at assembly time, in
    // whatever unit (words or parcels) the output mode needs, and suppresses
    // VISA compression inside the loop body.
    let mut label_insertions: HashMap<usize, Vec<String>> = HashMap::default();
    // The names put at each place, so each goes there once: searching the
    // place's list took the square of a switch's cases, all at one place.
    let mut named: HashSet<(usize, String)> = HashSet::default();
    for (i, mi) in instrs.iter().enumerate() {
        // An `asm` statement's labels, and its jumps and loops to them,
        // are its own.
        if mi.is_asm() {
            for (at, names) in [(i, mi.asm_labels_before()), (i + 1, mi.asm_labels_after())] {
                for name in names {
                    named.insert((prologue_len + at, name.to_string()));
                    label_insertions.entry(prologue_len + at).or_default().push(name.to_string());
                }
            }
            out.push(mi.clone());
            continue;
        }
        // A jump through a table: each label it holds is one the table
        // names, `.L_branch_` as a branch's.
        if let Some(r) = mi.reloc.as_ref().filter(|r| r.kind == RelocKind::JumpTable) {
            for label in crate::isel::jump_table_targets(&r.symbol).unwrap_or_default() {
                let Some(&at) = label_map.get(&label) else {
                    unresolved.push(label);
                    continue;
                };
                let name = format!(".L_branch_{func_name}_{label}");
                if named.insert((at + prologue_len, name.clone())) {
                    label_insertions.entry(at + prologue_len).or_default().push(name);
                }
            }
            out.push(mi.clone());
            continue;
        }
        let (new_instr, new_reloc) = match mi.instr {
            Instruction::Branch {
                call,
                cond,
                delayed: false,
                la,
                ci,
                target: BranchTarget::PcRelative(label_as_i32),
            } if mi.reloc.is_none() => {
                // Route same-function branches through a synthetic local
                // label and let selas compute RELADDR at assembly time in
                // the correct unit for the target mode (parcels in VISA
                // PM, word offsets otherwise). A precomputed numeric
                // `JUMP (PC, N)` where `N` was measured in instructions
                // goes into the RELADDR field as-is, which the SHARC+
                // hardware then interprets as parcels in VISA mode and
                // dispatches to the wrong instruction, so any non-leaf
                // function with a branch crashes the core.
                let label = label_as_i32 as Label;
                let Some(target_body_idx) = label_map.get(&label).copied() else {
                    // A branch to a label this function never defined has
                    // no correct target; defaulting to 0 aimed it at the
                    // function's first instruction, which is a silent
                    // mis-branch rather than a diagnosable one.  The
                    // corpus never reaches this, and `lower` already
                    // refuses a `goto` with no reachable label, so it
                    // means the label map and the branch stream have gone
                    // out of step.
                    unresolved.push(label);
                    continue;
                };
                let target_pc = target_body_idx + prologue_len;
                let name = format!(".L_branch_{func_name}_{label}");
                if named.insert((target_pc, name.clone())) {
                    label_insertions.entry(target_pc).or_default().push(name.clone());
                }
                (
                    Instruction::Branch {
                        call,
                        cond,
                        delayed: false,
                        la,
                        ci,
                        target: BranchTarget::Absolute(0),
                    },
                    Some(Reloc {
                        symbol: name,
                        kind: RelocKind::Addr24,
                    }),
                )
            }
            Instruction::DoLoop { counter, end_pc } => {
                // Emit a synthetic local label at the last-body-instruction
                // position and reference it from the DO instruction, so that
                // selas computes RELADDR in the right unit for the target
                // mode and treats everything up to that label as a
                // compression-forbidden hardware-loop body.
                let label = end_pc as Label;
                let Some(target_body_idx) = label_map.get(&label).copied() else {
                    // A branch to a label this function never defined has
                    // no correct target; defaulting to 0 aimed it at the
                    // function's first instruction, which is a silent
                    // mis-branch rather than a diagnosable one.  The
                    // corpus never reaches this, and `lower` already
                    // refuses a `goto` with no reachable label, so it
                    // means the label map and the branch stream have gone
                    // out of step.
                    unresolved.push(label);
                    continue;
                };
                let target_pc = target_body_idx + prologue_len;
                let last_body_pc = if target_pc > 0 { target_pc - 1 } else { 0 };
                let name = format!(".L_doloop_end_{func_name}_{label}");
                if named.insert((last_body_pc, name.clone())) {
                    label_insertions.entry(last_body_pc).or_default().push(name.clone());
                }
                (
                    Instruction::DoLoop { counter, end_pc: 0 },
                    Some(Reloc {
                        symbol: name,
                        kind: RelocKind::Addr24,
                    }),
                )
            }
            other => (other, mi.reloc.clone()),
        };
        out.push(MachInstr {
            instr: new_instr,
            reloc: new_reloc,
        });
    }
    if !unresolved.is_empty() {
        return Err(Error::Compile {
            msg: format!(
                "{func_name}: branch to label(s) {unresolved:?} that the function does not define"
            ),
        });
    }
    Ok((out, label_insertions))
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn an_mrf_multifunction_writes_no_rm() {
        use selinstr::encode::MultiOp;
        let op = |fp, mul_sel| MultiOp::MulAlu { fp, mul_sel, alu_sel: 0, rm: 2, ra: 9, rxm: 0, rym: 0, rxa: 0, rya: 0 };
        for sel in [1, 3] {
            assert!(!multi_writes_reg(&op(false, sel), 2), "mul_sel {sel}");
            assert!(multi_writes_reg(&op(false, sel), 9), "mul_sel {sel}");
        }
        for sel in [0, 2, 4] {
            assert!(multi_writes_reg(&op(false, sel), 2), "mul_sel {sel}");
            assert!(multi_writes_reg(&op(false, sel), 9), "mul_sel {sel}");
        }
        assert!(multi_writes_reg(&op(true, 0), 2));
        assert!(multi_writes_reg(&op(true, 0), 9));
    }

    fn plain_mi(instr: Instruction) -> MachInstr {
        MachInstr { instr, reloc: None }
    }

    fn set_index(dest: u8, src: u32) -> MachInstr {
        plain_mi(Instruction::URegMove {
            dest: target::ureg_i(dest),
            src,
        })
    }

    /// A store through I1 right after `I1 = R0` waits for I1, as one
    /// through the scratch register does; a stall of the instruction
    /// between gives the wait its time.  SELCC_NO=dag_set_waits: the
    /// scratch register's alone.
    #[test]
    fn loop_cost_charges_the_wait_for_any_i_register_set() {
        let store = |i: u8| {
            plain_mi(Instruction::UregDagMove {
                pm: false,
                write: true,
                ureg: 1,
                i_reg: i,
                m_reg: 6,
                cond: target::COND_TRUE,
                compute: None,
                post_modify: true,
                lw: false,
            })
        };
        let cost = |v: &[MachInstr]| loop_cost(v, &HashMap::default(), &HashMap::default(), &HashMap::default());
        let near = [set_index(1, 0), store(1)];
        let apart = [set_index(1, 0), plain_mi(Instruction::Nop), plain_mi(Instruction::Nop), plain_mi(Instruction::Nop), plain_mi(Instruction::Nop), store(1)];
        assert_eq!(cost(&near), 2.0 + 4.0);
        assert_eq!(cost(&apart), 6.0);
        assert_eq!(crate::switches::with_off("dag_set_waits", || cost(&near)), 2.0);
    }

    /// An I register set before a loop and read first in its body is
    /// waited for once, not on every pass (cctest_tsvc_s1119).
    #[test]
    fn loop_cost_charges_a_wait_before_a_loop_once() {
        let store = plain_mi(Instruction::UregDagMove {
            pm: false,
            write: true,
            ureg: 1,
            i_reg: 1,
            m_reg: 6,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        });
        let do_ = plain_mi(Instruction::DoLoop { counter: selinstr::encode::LoopCounter::Immediate(10), end_pc: 100 });
        let labels: HashMap<Label, usize> = [(100, 3)].into_iter().collect();
        assert_eq!(loop_cost(&[set_index(1, 0), do_, store], &labels, &HashMap::default(), &HashMap::default()), 1.0 + 1.0 + 10.0 + 3.0 + LOOP_EXIT_FLUSH);
    }

    /// A loop count loaded before the DO of a loop around the loop is
    /// that count every pass, while the outer body leaves its register
    /// alone; written in that body, it is not known.  SELCC_NO=outer_counts:
    /// charged ten.
    #[test]
    fn loop_cost_reads_a_count_loaded_before_an_outer_loop() {
        let imm = |ureg: u32, value: u32| plain_mi(Instruction::LoadImm { ureg, value });
        let nop = || plain_mi(Instruction::Nop);
        let do_ = |u: u32, end_pc: u32| plain_mi(Instruction::DoLoop { counter: selinstr::encode::LoopCounter::Ureg(u), end_pc });
        let labels: HashMap<Label, usize> = [(100, 6), (101, 6)].into_iter().collect();
        let cost = |v: &[MachInstr]| loop_cost(v, &labels, &HashMap::default(), &HashMap::default());
        let kept = [imm(5, 8), imm(9, 4), do_(9, 100), nop(), do_(5, 101), nop()];
        let x = 5.0 * LOOP_EXIT_FLUSH;
        assert_eq!(cost(&kept), 3.0 + 4.0 + 4.0 + 32.0 + x);
        assert_eq!(crate::switches::with_off("outer_counts", || cost(&kept)), 3.0 + 4.0 + 4.0 + 40.0 + x);
        let written = [imm(5, 8), imm(9, 4), do_(9, 100), imm(5, 2), do_(5, 101), nop()];
        assert_eq!(cost(&written), 3.0 + 4.0 + 4.0 + 8.0 + x);
        // Written in the inner body, after the inner DO.
        let after = [imm(5, 8), imm(9, 4), do_(9, 100), nop(), do_(5, 101), imm(5, 3), nop()];
        let labels7: HashMap<Label, usize> = [(100, 7), (101, 6)].into_iter().collect();
        assert_eq!(loop_cost(&after, &labels7, &HashMap::default(), &HashMap::default()), 3.0 + 4.0 + 4.0 + 40.0 + 4.0 + x);
    }

    /// Each run of a DO loop pays its exit's flush once, at the weight of
    /// the code around it, whatever its passes: three stores unrolled
    /// cost less than a three-pass loop of one (cctest_csmith_47ae4a88).
    /// SELCC_NO=loop_exits: nothing.
    #[test]
    fn loop_cost_charges_each_loop_exit() {
        let nop = || plain_mi(Instruction::Nop);
        let do_ = |n: u16, end_pc: u32| plain_mi(Instruction::DoLoop { counter: selinstr::encode::LoopCounter::Immediate(n), end_pc });
        let cost = |v: &[MachInstr], labels: &[(Label, usize)]| {
            loop_cost(v, &labels.iter().copied().collect::<HashMap<Label, usize>>(), &HashMap::default(), &HashMap::default())
        };
        let looped = [do_(3, 100), nop()];
        let unrolled = [nop(), nop(), nop()];
        assert_eq!(cost(&looped, &[(100, 2)]), 1.0 + 3.0 + LOOP_EXIT_FLUSH);
        assert!(cost(&unrolled, &[]) < cost(&looped, &[(100, 2)]));
        assert_eq!(crate::switches::with_off("loop_exits", || cost(&looped, &[(100, 2)])), 4.0);
        // An inner loop leaves once a pass of the outer one.
        let nested = [do_(4, 100), do_(3, 101), nop()];
        assert_eq!(cost(&nested, &[(100, 3), (101, 3)]), 1.0 + 4.0 + 12.0 + 5.0 * LOOP_EXIT_FLUSH);
    }

    /// A count loaded before a loop that leaves its register alone is
    /// still the count of the loop after it.  SELCC_NO=sibling_counts:
    /// charged ten.
    #[test]
    fn loop_cost_reads_a_count_loaded_before_a_loop_before() {
        let imm = |ureg: u32, value: u32| plain_mi(Instruction::LoadImm { ureg, value });
        let nop = || plain_mi(Instruction::Nop);
        let do_ = |u: u32, end_pc: u32| plain_mi(Instruction::DoLoop { counter: selinstr::encode::LoopCounter::Ureg(u), end_pc });
        let labels: HashMap<Label, usize> = [(100, 3), (101, 5)].into_iter().collect();
        let cost = |v: &[MachInstr]| loop_cost(v, &labels, &HashMap::default(), &HashMap::default());
        let two = [imm(5, 8), do_(5, 100), nop(), do_(5, 101), nop()];
        let x = 2.0 * LOOP_EXIT_FLUSH;
        assert_eq!(cost(&two), 2.0 + 8.0 + 1.0 + 8.0 + x);
        assert_eq!(crate::switches::with_off("sibling_counts", || cost(&two)), 2.0 + 8.0 + 1.0 + 10.0 + x);
        // Written in the loop before: not known there.
        let written = [imm(5, 8), do_(5, 100), imm(5, 2), do_(5, 101), nop()];
        assert_eq!(cost(&written), 2.0 + 8.0 + 1.0 + 10.0 + x);
    }

    /// A label that no jump or loop names is no place code comes in at:
    /// the count loaded before it is still the loop's after it.  Named
    /// by a jump, it is.  SELCC_NO=live_labels: charged ten.
    #[test]
    fn loop_cost_reads_a_count_past_a_dead_label() {
        let imm = |ureg: u32, value: u32| plain_mi(Instruction::LoadImm { ureg, value });
        let nop = || plain_mi(Instruction::Nop);
        let do_ = |u: u32, end_pc: u32| plain_mi(Instruction::DoLoop { counter: selinstr::encode::LoopCounter::Ureg(u), end_pc });
        let labels: HashMap<Label, usize> = [(200, 1), (101, 4)].into_iter().collect();
        let cost = |v: &[MachInstr]| loop_cost(v, &labels, &HashMap::default(), &HashMap::default());
        let dead = [imm(5, 8), nop(), do_(5, 101), nop()];
        let x = LOOP_EXIT_FLUSH;
        assert_eq!(cost(&dead), 2.0 + 1.0 + 8.0 + x);
        assert_eq!(crate::switches::with_off("live_labels", || cost(&dead)), 2.0 + 1.0 + 10.0 + x);
        let jump = plain_mi(Instruction::Branch { call: false, cond: target::COND_TRUE, target: BranchTarget::PcRelative(200), delayed: false, la: false, ci: false });
        let named = [imm(5, 8), nop(), do_(5, 101), nop(), jump];
        assert_eq!(cost(&named), 2.0 + 1.0 + 10.0 + x + 1.0);
    }

    /// A loop of jumps runs the passes lowering found for the label its
    /// back jump goes to, from that label to the jump; without them, one.
    #[test]
    fn loop_cost_charges_a_loop_of_jumps_its_known_passes() {
        let nop = || plain_mi(Instruction::Nop);
        let back = |l: i32| {
            plain_mi(Instruction::Branch {
                call: false,
                cond: target::COND_TRUE,
                target: BranchTarget::PcRelative(l),
                delayed: false,
                la: false,
                ci: false,
            })
        };
        // nop; L7: nop; nop; jump L7; nop
        let code = [nop(), nop(), nop(), back(7), nop()];
        let labels: HashMap<Label, usize> = [(7, 1)].into_iter().collect();
        let trips: HashMap<Label, f64> = [(7, 49.0)].into_iter().collect();
        assert_eq!(loop_cost(&code, &labels, &HashMap::default(), &HashMap::default()), 5.0);
        assert_eq!(loop_cost(&code, &labels, &HashMap::default(), &trips), 1.0 + 3.0 * 49.0 + 1.0);
        // A jump forward to the label is no loop.
        let ahead = [nop(), back(7), nop(), nop()];
        let labels3: HashMap<Label, usize> = [(7, 3)].into_iter().collect();
        assert_eq!(loop_cost(&ahead, &labels3, &HashMap::default(), &trips), 4.0);
    }

    fn load_through(pm: bool, ureg: u32) -> MachInstr {
        plain_mi(Instruction::UregDagMove {
            pm,
            write: false,
            ureg,
            i_reg: target::SCRATCH_I,
            m_reg: 5,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        })
    }

    /// A load in a loop's first five instructions through an I register
    /// set there from a data register computed there, and set again later
    /// in the body, moves past the fifth when no other register is free
    /// for the address; with the register computed no earlier, or set
    /// nowhere else, it stays.
    #[test]
    fn a_loop_top_index_from_a_reused_register_is_padded() {
        let end = 7;
        let body = |first: MachInstr, last: MachInstr| {
            vec![
                plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(4), end_pc: end }),
                first,
                set_index(target::SCRATCH_I, 0),
                load_through(false, 4),
                add_regs(12, 4, 12),
                last,
                add_regs(3, 8, 7),
            ]
        };
        let mut labels = HashMap::from_iter([(end, 6)]);
        let out = pad_loop_tops(&body(add_regs(0, 13, 15), add_regs(0, 6, 6)), &mut labels, &[]);
        assert_eq!(out.len(), 10);
        assert!(out[1..4].iter().all(|mi| mi.instr == Instruction::Nop));
        assert_eq!(out[6].instr, load_through(false, 4).instr);
        assert_eq!(labels[&end], 9);
        // R0 computed there and not set again: the last pass's value, safe.
        let mut labels = HashMap::from_iter([(end, 6)]);
        assert_eq!(pad_loop_tops(&body(add_regs(0, 13, 15), add_regs(6, 6, 6)), &mut labels, &[]).len(), 7);
        assert_eq!(labels[&end], 6);
        // R0 not computed there but set later, the next pass's value: with
        // no register free for a copy (R8 and R7 are read after the loop),
        // NOPs.
        let mut labels = HashMap::from_iter([(end, 6)]);
        assert_eq!(pad_loop_tops(&body(add_regs(1, 13, 15), add_regs(0, 6, 6)), &mut labels, &[]).len(), 10);
        assert_eq!(labels[&end], 9);
    }

    /// The same load given a register the loop sets only at its top, and
    /// holds nothing in across the loop, needs no NOPs, and one through a
    /// register the top passes on unchanged takes a copy.  A register
    /// live after the loop, or a body entered past its top, keeps the
    /// NOPs.
    #[test]
    fn a_loop_top_index_takes_a_free_register() {
        let end = 7;
        let body = |first: MachInstr| {
            vec![
                plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(4), end_pc: end }),
                first,
                set_index(target::SCRATCH_I, 0),
                load_through(false, 4),
                add_regs(12, 4, 12),
                add_regs(0, 6, 6),
            ]
        };
        let pass = |rn, rx| plain_mi(Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(AluOp::Pass { rn, rx }) });
        let mut labels = HashMap::from_iter([(end, 6)]);
        let out = pad_loop_tops(&body(add_regs(0, 13, 15)), &mut labels, &[]);
        assert_eq!(out.len(), 6);
        assert_eq!(out[1].instr, add_regs(8, 13, 15).instr);
        assert_eq!(out[2].instr, set_index(target::SCRATCH_I, 8).instr);
        assert_eq!(labels[&end], 6);
        // `R0 = PASS R0` computes nothing: R0 is the next pass's value at the
        // loop's end, and the transfer takes a copy of its own.
        let mut labels = HashMap::from_iter([(end, 6)]);
        let out = pad_loop_tops(&body(pass(0, 0)), &mut labels, &[]);
        assert_eq!(out.len(), 7);
        let Instruction::Compute { compute: ComputeOp::Alu(AluOp::Pass { rn, rx: 0 }), .. } = out[2].instr else { panic!("{:?}", out[2].instr) };
        assert_eq!(out[3].instr, set_index(target::SCRATCH_I, rn).instr);
        let mut labels = HashMap::from_iter([(end, 6)]);
        let mut after = body(add_regs(0, 13, 15));
        after.push(add_regs(3, 8, 7));
        assert_eq!(pad_loop_tops(&after, &mut labels, &[]).len(), 10);
        let skip = 9;
        let mut entered = body(add_regs(0, 13, 15));
        entered.insert(0, plain_mi(Instruction::Branch {
            call: false,
            cond: target::COND_TRUE,
            target: BranchTarget::PcRelative(skip as i32),
            delayed: false,
            la: false,
            ci: false,
        }));
        let mut labels = HashMap::from_iter([(end, 7), (skip, 4)]);
        assert_eq!(pad_loop_tops(&entered, &mut labels, &[]).len(), 10);
    }

    #[test]
    fn tracking_peyen_distinguishes_toggle_and_compare() {
        let asm = |text| plain_mi(selas::asmparse::parse_standalone(text).unwrap());
        let code = vec![
            asm("BIT TGL MODE1 0x200000"),
            asm("BIT TST MODE1 0x200000"),
            asm("BIT XOR MODE1 0x200000"),
            plain_mi(Instruction::Rframe),
            asm("BIT TGL MODE1 0x200000"),
        ];
        assert_eq!(simd_mode(&code), [false, true, true, true, true, false]);
        assert!(!simd_regions_clean(&code), "RFRAME executes inside the SIMD region");
    }

    /// In SIMD mode the computed register's S register is half of a pair:
    /// renamed, the compute would write another one's.  The loop keeps its
    /// NOPs.
    #[test]
    fn a_simd_loop_top_index_keeps_its_register() {
        let end = 7;
        let peyen = |op| plain_mi(Instruction::BitOp { op, sreg: 0x02, data: target::MODE1_PEYEN });
        let code = vec![
            peyen(0),
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(4), end_pc: end }),
            add_regs(0, 13, 15),
            set_index(target::SCRATCH_I, 0),
            load_through(false, 4),
            add_regs(5, 5, 5),
            add_regs(0, 6, 6),
            peyen(1),
        ];
        let mut labels = HashMap::from_iter([(end, 7)]);
        let out = pad_loop_tops(&code, &mut labels, &[]);
        assert_eq!(out.iter().filter(|mi| mi.instr == Instruction::Nop).count(), 3, "{out:?}");
        assert_eq!(out.iter().filter(|mi| mi.instr != Instruction::Nop).map(|mi| mi.instr).collect::<Vec<_>>(), code.iter().map(|mi| mi.instr).collect::<Vec<_>>());
    }

    /// With every caller-saved register named in the loop, a callee-saved
    /// one the prologue saves anyway and the loop leaves alone is taken
    /// after packing too, a loop of two passes or not: no NOPs.
    /// SELCC_NO=saved_top_renames: the NOPs.
    #[test]
    fn a_loop_top_index_takes_a_saved_register_after_packing() {
        let end = 7;
        let code = vec![
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(2), end_pc: end }),
            add_regs(0, 13, 15),
            set_index(target::SCRATCH_I, 0),
            load_through(false, 4),
            add_regs(12, 12, 12),
            add_regs(0, 6, 6),
            add_regs(1, 8, 7),
            add_regs(4, 1, 8),
        ];
        let nops = |out: &[MachInstr]| out.iter().filter(|mi| mi.instr == Instruction::Nop).count();
        let mut labels = HashMap::from_iter([(end, 7)]);
        let out = pad_loop_tops(&code, &mut labels, &[9]);
        assert_eq!(nops(&out), 0, "{out:?}");
        assert_eq!(out[1].instr, add_regs(9, 13, 15).instr);
        let mut labels = HashMap::from_iter([(end, 7)]);
        assert!(nops(&pad_loop_tops(&code, &mut labels, &[])) > 0);
        let mut labels = HashMap::from_iter([(end, 7)]);
        assert!(crate::switches::with_off("saved_top_renames", || nops(&pad_loop_tops(&code, &mut labels, &[9]))) > 0);
    }

    /// With no caller-saved register free, a callee-saved one the
    /// function does not use is taken for a loop of three passes or more,
    /// not for one of two.
    #[test]
    fn a_loop_top_index_takes_an_unsaved_register_only_for_three_passes() {
        let end = 7;
        let body = |passes| {
            vec![
                plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(passes), end_pc: end }),
                add_regs(0, 13, 15),
                set_index(target::SCRATCH_I, 0),
                load_through(false, 4),
                add_regs(12, 12, 12),
                add_regs(0, 6, 6),
                add_regs(3, 1, 8),
                add_regs(3, 7, 2),
            ]
        };
        let labels = HashMap::from_iter([(end, 6)]);
        let regs: Vec<u32> = target::CALLER_SAVED.iter().map(|&r| r as u32).collect();
        let out = rename_loop_top_sources(&body(3), &labels, &regs, &[9]);
        assert_eq!(out[1].instr, add_regs(9, 13, 15).instr);
        assert_eq!(out[2].instr, set_index(target::SCRATCH_I, 9).instr);
        let out = rename_loop_top_sources(&body(2), &labels, &regs, &[9]);
        assert_eq!(out[1].instr, add_regs(0, 13, 15).instr);
    }

    /// Two loads after a stale I transfer: the one found is the first of
    /// them, which the pad must move past the fifth instruction, not only
    /// the second (one NOP left the first at the fifth place, and the
    /// board took the parity interrupt there).
    #[test]
    fn the_first_load_after_a_stale_index_is_found() {
        let body = vec![
            add_regs(0, 13, 15),
            add_regs(2, 6, 6),
            set_index(target::SCRATCH_I, 0),
            load_through(false, 4),
            load_through(false, 5),
            add_regs(0, 6, 6),
        ];
        assert_eq!(stale_top_loads(&body), vec![(2, 0, Some(0), 3)]);
    }

    fn dag_access(m_reg: u8, post_modify: bool) -> MachInstr {
        plain_mi(Instruction::UregDagMove {
            pm: false,
            write: false,
            ureg: 1,
            i_reg: 4,
            m_reg,
            cond: target::COND_TRUE,
            compute: None,
            post_modify,
            lw: false,
        })
    }

    fn load_at(i_reg: u8) -> MachInstr {
        plain_mi(Instruction::UregMemAccess { pm: false, i_reg, write: false, lw: false, ureg: 2, offset: 0 })
    }

    /// Every DAG register set at a loop's top from a data register
    /// computed there and set again later is found with the load it moves:
    /// B4 (which sets I4) before a load through I4, M4 before a pre-modify
    /// by M4, and M4 or L4 before a post-modify of I4 that a load through
    /// I4 follows.  A post-modify by M4 with no load after it, and a
    /// pre-modify by another M, are not.
    #[test]
    fn every_dag_register_from_a_stale_value_is_found() {
        let set = |dest: u32| plain_mi(Instruction::URegMove { dest, src: 0 });
        let cases: [(u32, Vec<MachInstr>, Option<usize>); 6] = [
            (0x44, vec![load_at(4), add_regs(5, 5, 5)], Some(2)),
            (0x24, vec![dag_access(4, false), add_regs(5, 5, 5)], Some(2)),
            (0x24, vec![dag_access(4, true), load_at(4)], Some(3)),
            (0x34, vec![dag_access(7, true), load_at(4)], Some(3)),
            (0x24, vec![dag_access(4, true), add_regs(5, 5, 5)], None),
            (0x24, vec![dag_access(6, false), add_regs(5, 5, 5)], None),
        ];
        for (dag, rest, q) in cases {
            let mut body = vec![add_regs(0, 13, 15), set(dag)];
            body.extend(rest.iter().cloned());
            body.push(add_regs(0, 6, 6));
            let found: Vec<usize> = stale_top_loads(&body).iter().map(|&(.., q)| q).collect();
            assert_eq!(found, q.into_iter().collect::<Vec<_>>(), "{dag:#x} {:?}", rest[0].instr);
        }
    }

    /// A load beside a compute reads the compute's operands: `R11 = R6 -
    /// R5 , R10 = PM(I8, M14)` reads R5 and R6 (cctest_vla_2d_dynamic, its
    /// R5 taken for a loop-top copy while the body read it).
    #[test]
    fn a_load_beside_a_compute_reads_its_operands() {
        let instr = Instruction::UregDagMove {
            pm: true,
            write: false,
            ureg: 10,
            i_reg: 0,
            m_reg: 6,
            cond: target::COND_TRUE,
            compute: Some(ComputeOp::Alu(AluOp::Sub { rn: 11, rx: 6, ry: 5 })),
            post_modify: true,
            lw: false,
        };
        let regs = source_regs(&instr);
        assert!(regs.contains(&5) && regs.contains(&6), "{regs:?}");
        assert!(!regs.contains(&10), "{regs:?}");
    }

    fn walk_load(rd: u32) -> MachInstr {
        plain_mi(Instruction::UregDagMove {
            pm: false,
            write: false,
            ureg: rd,
            i_reg: 0,
            m_reg: 0,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        })
    }

    fn jump_to(cond: u8, l: u32) -> MachInstr {
        plain_mi(Instruction::Branch { call: false, cond, target: BranchTarget::PcRelative(l as i32), delayed: false, la: false, ci: false })
    }

    fn alu(op: AluOp) -> MachInstr {
        plain_mi(Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(op) })
    }

    /// A walk by M0, which nothing knows, read at a loop's top is bounded
    /// only by two passes: a count from R4 splits the loop on it, one pass
    /// going to a straight copy of the body behind the code, which jumps
    /// back to the loop's exit, and the loop keeping no NOPs.  A jump to
    /// the DO goes to the test.
    #[test]
    fn a_run_time_walk_splits_its_loop_on_the_count() {
        let (end, top) = (7, 9);
        let code = vec![
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: end }),
            walk_load(1),
            add_regs(2, 2, 1),
        ];
        let mut labels = HashMap::from_iter([(end, 3), (top, 0)]);
        let out = pad_loop_tops(&code, &mut labels, &[]);
        assert!(out.iter().all(|mi| mi.instr != Instruction::Nop), "{out:?}");
        assert_eq!(out.len(), 9);
        let Instruction::Compute { compute: ComputeOp::Alu(AluOp::Dec { rn, rx: 4 }), .. } = out[0].instr else { panic!("{:?}", out[0].instr) };
        assert_ne!(rn, 4);
        let Instruction::Branch { cond: target::COND_EQ, target: BranchTarget::PcRelative(once), .. } = out[1].instr else { panic!("{:?}", out[1].instr) };
        assert_eq!(out[2].instr, code[0].instr);
        assert_eq!(labels[&top], 0);
        assert_eq!(labels[&end], 5);
        let Instruction::Branch { cond: target::COND_TRUE, target: BranchTarget::PcRelative(skip), .. } = out[5].instr else { panic!("{:?}", out[5].instr) };
        assert_eq!(labels[&(skip as u32)], 9);
        assert_eq!(labels[&(once as u32)], 6);
        assert_eq!(out[6].instr, code[1].instr);
        assert_eq!(out[7].instr, code[2].instr);
        let Instruction::Branch { cond: target::COND_TRUE, target: BranchTarget::PcRelative(after), .. } = out[8].instr else { panic!("{:?}", out[8].instr) };
        // The loop's exit is the code's end, past the copies.
        assert_eq!(labels[&(after as u32)], 9);
        // A known step needs no split.
        let mut known = code.clone();
        known.insert(0, plain_mi(Instruction::LoadImm { ureg: 0x20, value: 1 }));
        let mut labels = HashMap::from_iter([(end, 4)]);
        assert_eq!(pad_loop_tops(&known, &mut labels, &[]).len(), 4);
    }

    /// With no register free the count is tested in place and put back on
    /// both paths.
    #[test]
    fn a_split_with_no_free_register_tests_the_count_in_place() {
        let end = 7;
        let code = vec![
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: end }),
            walk_load(1),
            add_regs(2, 2, 1),
        ];
        let mut labels = HashMap::from_iter([(end, 3)]);
        let (out, split) = version_loop_counts(code.clone(), &mut labels, &[4]);
        assert_eq!(split, HashSet::from_iter([3]));
        let inc = alu(AluOp::Inc { rn: 4, rx: 4 }).instr;
        assert_eq!(out[0].instr, alu(AluOp::Dec { rn: 4, rx: 4 }).instr);
        assert!(matches!(out[1].instr, Instruction::Branch { cond: target::COND_EQ, .. }));
        assert_eq!(out[2].instr, inc);
        assert_eq!(out[3].instr, code[0].instr);
        assert_eq!(out[7].instr, inc);
        assert_eq!(out[8].instr, code[1].instr);
        assert_eq!(out.len(), 11);
    }

    /// The labels an `asm` statement's places get count down from
    /// `Label::MAX`; the labels a split makes are numbered past the
    /// function's own, not past those, where they wrapped to label 0 and
    /// took the place of the function's label 0.
    #[test]
    fn a_split_in_a_function_with_asm_makes_labels_of_its_own() {
        let end = 7;
        let code = vec![
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: end }),
            walk_load(1),
            add_regs(2, 2, 1),
        ];
        let mut labels = HashMap::from_iter([(end, 3), (0, 0), (Label::MAX, 3), (Label::MAX - 1, 3)]);
        let (out, split) = version_loop_counts(code.clone(), &mut labels, &[4]);
        assert_eq!(split, HashSet::from_iter([3]));
        assert_eq!(labels[&0], 0);
        assert_eq!(labels.len(), 4 + 3, "{labels:?}");
        for mi in &out {
            if let Instruction::Branch { target: BranchTarget::PcRelative(l), .. } = mi.instr {
                assert!(l as Label > end && (l as Label) < Label::MAX / 2, "{l:#x}");
            }
        }
    }

    /// A pipelined loop's guard, `COMPU (R8, R1)` with R1 = 4 and `IF LT
    /// JUMP` past it, leaves a count of R8 - 1 three passes or more: the
    /// walk stays unpadded and unsplit.  A guard of 2 leaves one pass, and
    /// the loop splits; a label after the guard lets in a path it does not
    /// cover, one a jump names.
    #[test]
    fn a_guarded_count_needs_no_split() {
        let (end, fallback) = (7, 8);
        let code = |k: u32| {
            vec![
                plain_mi(Instruction::LoadImm { ureg: 1, value: k }),
                alu(AluOp::CompU { rx: 8, ry: 1 }),
                jump_to(target::COND_LT, fallback),
                plain_mi(Instruction::LoadImm { ureg: 1, value: 1 }),
                alu(AluOp::Sub { rn: 4, rx: 8, ry: 1 }),
                plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: end }),
                walk_load(1),
                add_regs(2, 2, 1),
                plain_mi(Instruction::Nop),
            ]
        };
        let mut labels = HashMap::from_iter([(end, 8), (fallback, 8)]);
        assert_eq!(pad_loop_tops(&code(4), &mut labels, &[]).len(), 9);
        let mut labels = HashMap::from_iter([(end, 8), (fallback, 8)]);
        let out = pad_loop_tops(&code(2), &mut labels, &[]);
        assert!(matches!(out[5].instr, Instruction::Compute { compute: ComputeOp::Alu(AluOp::Dec { rx: 4, .. }), .. }), "{out:?}");
        let mut entered = code(4);
        entered.push(jump_to(target::COND_TRUE, 20));
        let mut labels = HashMap::from_iter([(end, 8), (fallback, 8), (20, 3)]);
        let out = pad_loop_tops(&entered, &mut labels, &[]);
        assert!(matches!(out[5].instr, Instruction::Compute { compute: ComputeOp::Alu(AluOp::Dec { rx: 4, .. }), .. }), "{out:?}");
    }

    /// The shift folds give what the board gives for every class of
    /// count: the whole register is the count, a shift of 32 or more
    /// either way clears the value, ASHIFT's to the right fills it with
    /// the sign, -2^31 too (xtest/simcal_mb.py set 405; a fold of
    /// ASHIFT by -2^31 gave the value unshifted, and overflowed in the
    /// checked build, csmith seed of run.py fuzz s=750288248 n=2090).
    /// Each row is (x, n, LSHIFT, ASHIFT), read from the board.
    #[test]
    fn shift_folds_match_the_board() {
        let board: [(u32, i32, u32, u32); 34] = [
            (0x87654321, 0, 0x87654321, 0x87654321), (0x87654321, 1, 0x0eca8642, 0x0eca8642),
            (0x87654321, 31, 0x80000000, 0x80000000), (0x87654321, 32, 0x00000000, 0x00000000),
            (0x87654321, 33, 0x00000000, 0x00000000), (0x87654321, 127, 0x00000000, 0x00000000),
            (0x87654321, 128, 0x00000000, 0x00000000), (0x87654321, 256, 0x00000000, 0x00000000),
            (0x87654321, 2147483647, 0x00000000, 0x00000000), (0x87654321, -1, 0x43b2a190, 0xc3b2a190),
            (0x87654321, -31, 0x00000001, 0xffffffff), (0x87654321, -32, 0x00000000, 0xffffffff),
            (0x87654321, -33, 0x00000000, 0xffffffff), (0x87654321, -128, 0x00000000, 0xffffffff),
            (0x87654321, -256, 0x00000000, 0xffffffff), (0x87654321, -2147483647, 0x00000000, 0xffffffff),
            (0x87654321, -2147483648, 0x00000000, 0xffffffff), (0x40000000, 0, 0x40000000, 0x40000000),
            (0x40000000, 1, 0x80000000, 0x80000000), (0x40000000, 31, 0x00000000, 0x00000000),
            (0x40000000, 32, 0x00000000, 0x00000000), (0x40000000, 33, 0x00000000, 0x00000000),
            (0x40000000, 127, 0x00000000, 0x00000000), (0x40000000, 128, 0x00000000, 0x00000000),
            (0x40000000, 256, 0x00000000, 0x00000000), (0x40000000, 2147483647, 0x00000000, 0x00000000),
            (0x40000000, -1, 0x20000000, 0x20000000), (0x40000000, -31, 0x00000000, 0x00000000),
            (0x40000000, -32, 0x00000000, 0x00000000), (0x40000000, -33, 0x00000000, 0x00000000),
            (0x40000000, -128, 0x00000000, 0x00000000), (0x40000000, -256, 0x00000000, 0x00000000),
            (0x40000000, -2147483647, 0x00000000, 0x00000000), (0x40000000, -2147483648, 0x00000000, 0x00000000),
        ];
        for (x, n, l, a) in board {
            assert_eq!(lshift(x as i32, n) as u32, l, "LSHIFT {x:#x} BY {n}");
            assert_eq!(ashift(x as i32, n) as u32, a, "ASHIFT {x:#x} BY {n}");
        }
        let mut s = [None; 32];
        (s[1], s[2]) = (Some(0x8765_4321u32 as i32 as i64), Some(i64::from(i32::MIN)));
        let shift = |op: ShiftOp| plain_mi(Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Shift(op) });
        let o = constants_step(&shift(ShiftOp::Ashift { rn: 3, rx: 1, ry: 2 }), &s);
        assert_eq!(o[3], Some(-1));
        let o = constants_step(&shift(ShiftOp::Lshift { rn: 3, rx: 1, ry: 2 }), &s);
        assert_eq!(o[3], Some(0));
    }

    /// Nested loops whose outer body lost everything after the inner loop
    /// (reify seed 1025749014) end apart again: a NOP ends the outer
    /// loop, the inner's end and a jump to the outer's next pass stay
    /// before it, the outer's end and a label jumped to from outside move
    /// after it.  Three loops sharing one end get two NOPs; loops ending
    /// apart and side by side are left as they are.
    #[test]
    fn nested_loops_sharing_an_end_end_apart() {
        let (inner, outer, next, after) = (7, 8, 9, 10);
        let code = vec![
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(3), end_pc: outer }),
            jump_to(target::COND_TRUE - 1, next),
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: inner }),
            walk_load(1),
            add_regs(2, 2, 1),
            add_regs(3, 3, 2),
            jump_to(target::COND_TRUE, after),
        ];
        let mut labels = HashMap::from_iter([(inner, 5), (outer, 5), (next, 5), (after, 5)]);
        let out = split_shared_loop_ends(&code, &mut labels);
        assert_eq!(out.len(), 8, "{out:?}");
        assert_eq!(out[5].instr, Instruction::Nop);
        assert_eq!((labels[&inner], labels[&next], labels[&outer], labels[&after]), (5, 5, 6, 6));
        let three = vec![
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(3), end_pc: outer }),
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(2), end_pc: next }),
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: inner }),
            add_regs(2, 2, 1),
        ];
        let mut labels = HashMap::from_iter([(inner, 4), (next, 4), (outer, 4)]);
        let out = split_shared_loop_ends(&three, &mut labels);
        assert_eq!(out.len(), 6, "{out:?}");
        assert_eq!((labels[&inner], labels[&next], labels[&outer]), (4, 5, 6));
        let apart = [&code[..1], &code[2..6]].concat();
        for (a, b) in [(4, 5), (3, 5)] {
            let mut labels = HashMap::from_iter([(inner, a), (outer, b)]);
            assert_eq!(split_shared_loop_ends(&apart, &mut labels).len(), apart.len());
        }
        let side = vec![
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(3), end_pc: outer }),
            add_regs(2, 2, 1),
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: inner }),
            add_regs(3, 3, 2),
        ];
        let mut labels = HashMap::from_iter([(outer, 2), (inner, 4)]);
        assert_eq!(split_shared_loop_ends(&side, &mut labels).len(), 4);
    }

    /// A loop inside another splits too, its copy jumping back into the
    /// outer body short of its end; one ending with the outer loop keeps
    /// its NOPs.  A body holding a loop of its own is copied with labels
    /// of its own.
    #[test]
    fn a_split_inside_or_around_another_loop() {
        let (inner, outer) = (7, 8);
        let code = |tail: bool| {
            let mut v = vec![
                plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(3), end_pc: outer }),
                plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: inner }),
                walk_load(1),
                add_regs(2, 2, 1),
            ];
            if tail {
                v.push(add_regs(3, 3, 2));
            }
            v
        };
        let mut labels = HashMap::from_iter([(inner, 4), (outer, 5)]);
        let out = pad_loop_tops(&code(true), &mut labels, &[]);
        assert!(out.iter().all(|mi| mi.instr != Instruction::Nop), "{out:?}");
        assert!(matches!(out[1].instr, Instruction::Compute { compute: ComputeOp::Alu(AluOp::Dec { rx: 4, .. }), .. }));
        assert_eq!(labels[&inner], 6);
        assert_eq!(labels[&outer], 7);
        let Some(Instruction::Branch { target: BranchTarget::PcRelative(after), .. }) = out.last().map(|mi| mi.instr) else { panic!() };
        assert_eq!(labels[&(after as u32)], 6);
        let mut labels = HashMap::from_iter([(inner, 4), (outer, 4)]);
        let out = pad_loop_tops(&code(false), &mut labels, &[]);
        assert!(out.iter().any(|mi| mi.instr == Instruction::Nop), "{out:?}");
        assert!(out.iter().all(|mi| !matches!(mi.instr, Instruction::Compute { compute: ComputeOp::Alu(AluOp::Dec { .. }), .. })));
        // The walk at the outer loop's top, an inner loop of two after it.
        let code = vec![
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: outer }),
            walk_load(1),
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(2), end_pc: inner }),
            add_regs(2, 2, 1),
            add_regs(3, 3, 2),
        ];
        let mut labels = HashMap::from_iter([(inner, 4), (outer, 5)]);
        let out = pad_loop_tops(&code, &mut labels, &[]);
        assert!(out.iter().all(|mi| mi.instr != Instruction::Nop), "{out:?}");
        let copy = out.iter().rposition(|mi| matches!(mi.instr, Instruction::DoLoop { .. })).unwrap();
        let Instruction::DoLoop { end_pc, .. } = out[copy].instr else { unreachable!() };
        assert!(end_pc != inner && end_pc != outer);
        assert_eq!(labels[&end_pc], copy + 2);
        assert_eq!(out[copy + 1].instr, code[3].instr);
        assert_eq!(out[copy + 2].instr, code[4].instr);
    }

    fn peyen(on: bool) -> MachInstr {
        plain_mi(Instruction::BitOp { op: if on { 0 } else { 1 }, sreg: 0x02, data: target::MODE1_PEYEN })
    }

    /// A loop in a SIMD region splits before the PEYEN switch of the run
    /// that leads to it, its copy running on to the switch back, so that
    /// the test runs in one PE and the copies' regions close.  A region
    /// another path comes into keeps its NOPs.
    #[test]
    fn a_split_in_a_simd_region_tests_before_the_switch() {
        let (end, into) = (7, 9);
        let code = vec![
            peyen(true),
            plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Ureg(4), end_pc: end }),
            walk_load(1),
            add_regs(2, 2, 1),
            peyen(false),
            add_regs(3, 3, 3),
        ];
        let mut labels = HashMap::from_iter([(end, 4)]);
        let out = pad_loop_tops(&code, &mut labels, &[]);
        assert!(out.iter().all(|mi| mi.instr != Instruction::Nop), "{out:?}");
        assert!(matches!(out[0].instr, Instruction::Compute { compute: ComputeOp::Alu(AluOp::Dec { rx: 4, .. }), .. }), "{out:?}");
        let Instruction::Branch { target: BranchTarget::PcRelative(once), .. } = out[1].instr else { panic!("{out:?}") };
        assert_eq!(out[2].instr, code[0].instr);
        let at = labels[&(once as u32)];
        assert_eq!(out[at..at + 4].iter().map(|mi| mi.instr).collect::<Vec<_>>(), code[..5].iter().filter(|mi| !matches!(mi.instr, Instruction::DoLoop { .. })).map(|mi| mi.instr).collect::<Vec<_>>());
        let Instruction::Branch { target: BranchTarget::PcRelative(back), .. } = out[at + 4].instr else { panic!("{out:?}") };
        assert_eq!(out[labels[&(back as u32)]].instr, code[5].instr);
        let simd = simd_mode(&out);
        assert!(!simd[0] && !simd[1] && !simd[at] && !simd[at + 4] && !simd[out.len()]);
        let mut entered = code.clone();
        entered.push(jump_to(target::COND_TRUE, into));
        let mut labels = HashMap::from_iter([(end, 4), (into, 1)]);
        let out = pad_loop_tops(&entered, &mut labels, &[]);
        assert!(out.iter().any(|mi| mi.instr == Instruction::Nop), "{out:?}");
        assert!(!simd_mode(&out).iter().zip(&out).any(|(&s, mi)| s && matches!(mi.instr, Instruction::Compute { compute: ComputeOp::Alu(AluOp::Dec { .. }), .. })));
    }

    /// In SIMD mode a register a loop's top takes for an address, by a
    /// rename or by a copy, would have its S register written too: such a
    /// loop keeps its NOPs.
    #[test]
    fn a_simd_loop_top_is_padded() {
        let end = 7;
        let body = |first: MachInstr| {
            vec![
                peyen(true),
                plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(4), end_pc: end }),
                first,
                set_index(target::SCRATCH_I, 0),
                load_through(false, 4),
                add_regs(5, 5, 5),
                add_regs(0, 6, 6),
                peyen(false),
            ]
        };
        let pass = |rn, rx| plain_mi(Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(AluOp::Pass { rn, rx }) });
        for first in [add_regs(0, 13, 15), pass(0, 0)] {
            let code = body(first);
            let mut labels = HashMap::from_iter([(end, 7)]);
            let out = pad_loop_tops(&code, &mut labels, &[]);
            assert_eq!(out.iter().filter(|mi| mi.instr == Instruction::Nop).count(), 3, "{out:?}");
            assert_eq!(out.iter().filter(|mi| mi.instr != Instruction::Nop).map(|mi| mi.instr).collect::<Vec<_>>(), code.iter().map(|mi| mi.instr).collect::<Vec<_>>());
        }
    }

    /// A walk stepped in an inner loop moves many steps a pass, and one a
    /// jump back runs again does too: neither is a walk.  A step register
    /// R9 holds across a call is known after it.
    #[test]
    fn walks_through_inner_loops_jumps_and_calls() {
        let (inner, top) = (7, 8);
        let walk = |r: u32| alu(AluOp::Add { rn: r, rx: r, ry: 9 });
        let known = |_: usize, r: u32| (r == 9).then_some(4);
        let data = |b: &[MachInstr]| b.iter().map(|mi| data_writes(&mi.instr)).collect::<Vec<_>>();
        let straight = vec![walk_load(1), walk(3)];
        assert!(steps_by_known(&straight, &data(&straight), 3, &known, 0, &HashMap::default(), 1));
        let looped = vec![plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(2), end_pc: inner }), walk(3), add_regs(2, 2, 1)];
        let labels = HashMap::from_iter([(inner, 3)]);
        assert!(!steps_by_known(&looped, &data(&looped), 3, &known, 0, &labels, 1));
        let back = vec![walk(3), jump_to(target::COND_EQ, top), add_regs(2, 2, 1)];
        let labels = HashMap::from_iter([(top, 1)]);
        assert!(!steps_by_known(&back, &data(&back), 3, &known, 0, &labels, 1));
        let call = MachInstr {
            instr: Instruction::Branch { call: true, cond: target::COND_TRUE, target: BranchTarget::Absolute(0), delayed: false, la: false, ci: false },
            reloc: Some(Reloc { symbol: "f.".to_owned(), kind: RelocKind::Addr24 }),
        };
        let code = vec![plain_mi(Instruction::LoadImm { ureg: 9, value: 4 }), plain_mi(Instruction::LoadImm { ureg: 4, value: 4 }), call, add_regs(2, 2, 1)];
        let consts = register_constants(&code, &HashMap::default());
        assert_eq!(constant_before(&consts, 3, 9), Some(4));
        assert_eq!(constant_before(&consts, 3, 4), None);
    }

    /// A stale load at a loop's top with no register free for its address
    /// (csmith's CRC byte loop) moves past the fifth instruction by the
    /// later instructions it does not depend on, and needs no NOPs.  A load
    /// does not pass a store, a compute does not pass a conditional
    /// instruction, nor moves off a label a jump names: those keep NOPs.
    #[test]
    fn a_stale_loop_top_load_moves_down_past_independent_instructions() {
        let (end, into) = (7, 8);
        let imm = |ureg: u32, value: u32| plain_mi(Instruction::LoadImm { ureg, value });
        let load = |rd: u32| plain_mi(Instruction::UregDagMove { pm: false, write: false, ureg: rd, i_reg: target::SCRATCH_I, m_reg: 5, cond: target::COND_TRUE, compute: None, post_modify: false, lw: false });
        let body = |rest: Vec<MachInstr>| {
            let mut v = vec![
                plain_mi(Instruction::DoLoop { counter: encode::LoopCounter::Immediate(8), end_pc: end }),
                add_regs(0, 5, 13),
                set_index(target::SCRATCH_I, 0),
                load(8),
            ];
            v.extend(rest);
            v.extend([add_regs(12, 8, 1), add_regs(4, 6, 7)]);
            v
        };
        let crc = body(vec![imm(1, 0xFFFF_FFE1), alu(AluOp::Pass { rn: 0, rx: 11 }), imm(14, 8)]);
        let mut labels = HashMap::from_iter([(end, crc.len())]);
        let out = pad_loop_tops(&crc, &mut labels, &[]);
        assert!(out.iter().all(|mi| mi.instr != Instruction::Nop), "{out:?}");
        assert_eq!(out[6].instr, load(8).instr);
        let sorted = |v: &[MachInstr]| {
            let mut s: Vec<String> = v.iter().map(|mi| format!("{:?}", mi.instr)).collect();
            s.sort();
            s
        };
        assert_eq!(sorted(&out), sorted(&crc));
        let store = plain_mi(Instruction::UregDagMove { pm: true, write: true, ureg: 9, i_reg: 12, m_reg: 13, cond: target::COND_TRUE, compute: None, post_modify: true, lw: false });
        let loads_after_store = body(vec![store, plain_mi(Instruction::UregDagMove { pm: true, write: false, ureg: 1, i_reg: 13, m_reg: 13, cond: target::COND_TRUE, compute: None, post_modify: false, lw: false }), load(14), add_regs(0, 8, 8)]);
        let mut labels = HashMap::from_iter([(end, loads_after_store.len())]);
        let out = pad_loop_tops(&loads_after_store, &mut labels, &[]);
        assert!(out.iter().any(|mi| mi.instr == Instruction::Nop), "{out:?}");
        let cond = plain_mi(Instruction::Compute { cond: target::COND_EQ, compute: ComputeOp::Alu(AluOp::Pass { rn: 9, rx: 3 }) });
        let flags = body(vec![cond, alu(AluOp::Pass { rn: 0, rx: 11 }), alu(AluOp::Add { rn: 14, rx: 14, ry: 14 })]);
        let mut labels = HashMap::from_iter([(end, flags.len())]);
        let out = pad_loop_tops(&flags, &mut labels, &[]);
        assert_eq!(out.iter().filter(|mi| mi.instr == Instruction::Nop).count(), 3, "{out:?}");
        let mut entered = crc.clone();
        entered.push(jump_to(target::COND_TRUE, into));
        let mut labels = HashMap::from_iter([(end, crc.len()), (into, 4)]);
        let out = pad_loop_tops(&entered, &mut labels, &[]);
        assert_eq!(out.iter().filter(|mi| mi.instr == Instruction::Nop).count(), 3, "{out:?}");
    }

    fn add_regs(rn: u32, rx: u32, ry: u32) -> MachInstr {
        plain_mi(Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(AluOp::Add { rn, rx, ry }),
        })
    }

    /// A counter's add after a gather through M0 just set goes into the
    /// wait before the gather; not one that reads what the gather loads,
    /// nor one past a label.
    #[test]
    fn a_compute_fills_the_wait_for_an_m_register() {
        let set_m = plain_mi(Instruction::URegMove { dest: 0x20, src: 8 });
        let gather = plain_mi(Instruction::UregDagMove { pm: false, write: false, ureg: 1, i_reg: 0, m_reg: 0, cond: target::COND_TRUE, compute: None, post_modify: false, lw: false });
        let instrs = |v: &[MachInstr]| v.iter().map(|m| m.instr).collect::<Vec<_>>();
        let code = vec![set_m.clone(), add_regs(10, 1, 7), gather.clone(), add_regs(1, 10, 1), add_regs(0, 0, 5)];
        let want = [set_m.clone(), add_regs(10, 1, 7), add_regs(0, 0, 5), gather.clone(), add_regs(1, 10, 1)];
        assert_eq!(instrs(&fill_m_waits(&code, &HashMap::default())), instrs(&want));
        let reads = vec![set_m.clone(), add_regs(10, 1, 7), gather.clone(), add_regs(1, 10, 1), add_regs(0, 1, 5)];
        assert_eq!(instrs(&fill_m_waits(&reads, &HashMap::default())), instrs(&reads));
        assert_eq!(instrs(&fill_m_waits(&code, &HashMap::from_iter([(9, 4)]))), instrs(&code));
        // Not past a conditional, which reads the flags the add would set
        // ahead of it.
        let cond = plain_mi(Instruction::Compute { cond: target::COND_EQ, compute: ComputeOp::Alu(AluOp::Pass { rn: 3, rx: 4 }) });
        let flagged = vec![set_m.clone(), add_regs(10, 1, 7), gather.clone(), cond, add_regs(0, 0, 5)];
        assert_eq!(instrs(&fill_m_waits(&flagged, &HashMap::default())), instrs(&flagged));
        // Not past a compare whose flags a conditional after reads: they
        // would be the add's.
        let comp = alu(AluOp::Comp { rx: 1, ry: 2 });
        let tested = plain_mi(Instruction::Compute { cond: target::COND_EQ, compute: ComputeOp::Alu(AluOp::Pass { rn: 3, rx: 4 }) });
        let compared = vec![set_m.clone(), add_regs(10, 1, 7), gather.clone(), comp, add_regs(0, 0, 5), tested];
        assert_eq!(instrs(&fill_m_waits(&compared, &HashMap::default())), instrs(&compared));
        // Not one reading what a post-modify load it would pass loads.
        let walk = plain_mi(Instruction::UregDagMove { pm: false, write: false, ureg: 2, i_reg: 1, m_reg: 6, cond: target::COND_TRUE, compute: None, post_modify: true, lw: false });
        let walked = vec![set_m.clone(), add_regs(10, 1, 7), gather.clone(), walk, add_regs(0, 2, 5)];
        assert_eq!(instrs(&fill_m_waits(&walked, &HashMap::default())), instrs(&walked));
        // Not out of the code after a loop's end into the loop: the end's
        // label lands one past its last instruction.
        let do_loop = plain_mi(Instruction::DoLoop { end_pc: 7, counter: selinstr::encode::LoopCounter::Immediate(8) });
        let mut looped = vec![do_loop, set_m.clone(), add_regs(10, 1, 7), gather.clone()];
        looped.push(add_regs(0, 0, 5));
        assert_eq!(instrs(&fill_m_waits(&looped, &HashMap::from_iter([(7, 4)]))), instrs(&looped));
    }

    /// `I4 = R1` moves up past what leaves R1 and I4 alone, and stops at
    /// the instruction that sets R1.
    #[test]
    fn the_scratch_index_is_set_early() {
        let code = vec![add_regs(1, 2, 3), add_regs(5, 6, 7), set_index(4, 1), load_through(false, 0)];
        let out = early_scratch_index(&code, &HashMap::default());
        assert_eq!(out[1].instr, code[2].instr);
        assert_eq!(out[2].instr, code[1].instr);
    }

    /// An access through I4 right before takes the next window to I12, so
    /// both set-ups come first; nothing moves across a label.
    #[test]
    fn a_second_index_goes_through_i12() {
        let code = vec![set_index(4, 1), load_through(false, 0), set_index(4, 3), load_through(false, 6)];
        let instrs = |v: &[MachInstr]| v.iter().map(|m| m.instr).collect::<Vec<_>>();
        let out = early_scratch_index(&code, &HashMap::default());
        let want = [set_index(4, 1), set_index(12, 3), load_through(false, 0), load_through(true, 6)];
        assert_eq!(instrs(&out), instrs(&want));
        let labelled = early_scratch_index(&code, &HashMap::from_iter([(9, 2)]));
        assert_eq!(instrs(&labelled), instrs(&code));
        // A DAG2 register cannot go through a PM access.
        let dag2 = vec![set_index(4, 1), load_through(false, 0), set_index(4, 3), load_through(false, 0x18)];
        assert_eq!(instrs(&early_scratch_index(&dag2, &HashMap::default())), instrs(&dag2));
    }

    /// `I4 = R1` after `R1 = PASS R5` moves above it as `I4 = R5`; behind
    /// an access through I4 it goes on as `I12 = R5`, but not where a jump
    /// follows the access it would send to PM.
    #[test]
    fn the_scratch_index_hops_a_copy() {
        let instrs = |v: &[MachInstr]| v.iter().map(|m| m.instr).collect::<Vec<_>>();
        let copy = plain_mi(Instruction::Compute { cond: target::COND_TRUE, compute: ComputeOp::Alu(AluOp::Pass { rn: 1, rx: 5 }) });
        let code = vec![add_regs(6, 6, 7), copy.clone(), set_index(4, 1), load_through(false, 0)];
        let want = [set_index(4, 5), add_regs(6, 6, 7), copy.clone(), load_through(false, 0)];
        assert_eq!(instrs(&early_scratch_index(&code, &HashMap::default())), instrs(&want));
        let mut behind = vec![set_index(4, 2), load_through(false, 0), copy.clone(), set_index(4, 1), load_through(false, 6)];
        let want = [set_index(4, 2), set_index(12, 5), load_through(false, 0), copy.clone(), load_through(true, 6)];
        assert_eq!(instrs(&early_scratch_index(&behind, &HashMap::default())), instrs(&want));
        behind.push(jump_to(target::COND_TRUE, 9));
        let want = [set_index(4, 2), load_through(false, 0), set_index(4, 5), copy, load_through(false, 6), jump_to(target::COND_TRUE, 9)];
        assert_eq!(instrs(&early_scratch_index(&behind, &HashMap::from_iter([(9, 6)]))), instrs(&want));
    }

    fn load_index_through(i_reg: u8) -> MachInstr {
        let mut mi = load_through(false, target::ureg_i(target::SCRATCH_I));
        if let Instruction::UregDagMove { i_reg: i, .. } = &mut mi.instr {
            *i = i_reg;
        }
        mi
    }

    /// `I4 = sym` or a load into I4 ends the window: an access after it
    /// reads the new I4 and stays on DM.
    #[test]
    fn an_i4_write_ends_the_i12_window() {
        let instrs = |v: &[MachInstr]| v.iter().map(|m| m.instr).collect::<Vec<_>>();
        let set_sym = plain_mi(Instruction::LoadImm { ureg: target::ureg_i(target::SCRATCH_I), value: 0x40 });
        for write in [set_sym, load_index_through(0)] {
            let code = vec![set_index(4, 1), load_through(false, 0), set_index(4, 3), load_through(false, 6), write.clone(), load_through(false, 7)];
            let out = early_scratch_index(&code, &HashMap::default());
            let want = [set_index(4, 1), set_index(12, 3), load_through(false, 0), load_through(true, 6), write, load_through(false, 7)];
            assert_eq!(instrs(&out), instrs(&want));
        }
    }

    /// What reads I4 or I12 itself after a window, a modify of I4 above
    /// all, keeps the window on DM: sent to I12, it would leave I4
    /// holding the access before's address for the modify to step.
    #[test]
    fn a_read_of_i4_keeps_the_window_on_dm() {
        let instrs = |v: &[MachInstr]| v.iter().map(|m| m.instr).collect::<Vec<_>>();
        let s = target::SCRATCH_I;
        let readers = [
            plain_mi(Instruction::Modify { i_reg: s, dst: s, value: 0x80, width: MemWidth::Normal, bitrev: false }),
            plain_mi(Instruction::Modify { i_reg: 8 + s, dst: 8 + s, value: 4, width: MemWidth::Normal, bitrev: false }),
            plain_mi(Instruction::URegMove { dest: 9, src: target::ureg_i(s) }),
            plain_mi(Instruction::URegMove { dest: 9, src: target::ureg_i(8 + s) }),
        ];
        for reader in readers {
            let code = vec![set_index(4, 1), load_through(false, 0), set_index(4, 3), load_through(false, 6), reader, load_through(false, 7)];
            assert_eq!(instrs(&early_scratch_index(&code, &HashMap::default())), instrs(&code), "{:?}", code[4].instr);
        }
    }

    /// A store reads its address register: an I register set does not
    /// move up past a store through it (the loop-top hoist sent
    /// `DM (0x1,I4)=R0` to the next access's address).
    #[test]
    fn an_index_set_does_not_pass_a_store_through_it() {
        let s = target::SCRATCH_I;
        let stores = [
            plain_mi(Instruction::ComputeLoadStore {
                compute: None,
                access: selinstr::encode::MemAccess { pm: false, write: true, i_reg: s, post_modify: false },
                dreg: 0,
                offset: 1,
                cond: target::COND_TRUE,
            }),
            plain_mi(Instruction::UregMemAccess { pm: false, i_reg: s, write: true, lw: false, ureg: 0, offset: 1 }),
            plain_mi(Instruction::UregDagMove {
                pm: false,
                write: true,
                ureg: 0,
                i_reg: s,
                m_reg: 6,
                cond: target::COND_TRUE,
                compute: None,
                post_modify: false,
                lw: false,
            }),
        ];
        for store in stores {
            assert!(!may_pass(&set_index(s, 12), &store), "{:?}", store.instr);
            assert!(may_pass(&set_index(0, 12), &store), "{:?}", store.instr);
        }
    }

    /// A load into I4 forgets what it held: the next `I4 = R1` stays.
    #[test]
    fn a_load_into_i4_forgets_the_held_index() {
        let code = vec![set_index(4, 1), load_through(false, 0), load_index_through(0), set_index(4, 1), load_through(false, 6)];
        let out = reuse_scratch_index(&code, &mut HashMap::default());
        assert_eq!(out.len(), code.len());
    }
    use crate::parse;

    /// Compile C source to an asm module. Tests assume the standard
    /// 8-bit char layout (`-char-size-8`), matching how the runtime
    /// objects in this codebase are built.
    fn compile(src: &str) -> AsmModule {
        let unit = parse::parse(src).unwrap();
        emit_module(&unit).unwrap()
    }

    /// `struct s { ... } *p;` defines the tag for the rest of the unit, so a
    /// later `struct s *q` reaches its members.
    #[test]
    fn a_tag_defined_with_a_declarator_reaches_later_pointers() {
        compile("struct s { struct s *n; } *p;\n\
                 int f(void) { struct s *q = p; q = q->n; return q != 0; }\n");
    }

    /// A static function placed in L1 and called once from a function in
    /// L2 stays a call: copied into its caller it would run from L2.  One
    /// placed nowhere still goes in.
    #[test]
    fn a_placed_function_is_not_copied_into_another_section() {
        let mut unit = parse::parse(
            "static float hot(float *x, unsigned n) { float s = 0.0f; for (unsigned i = 0; i < n; i++) s += x[i]; return s; }\n\
             static float plain(float *x, unsigned n) { float s = 1.0f; for (unsigned i = 0; i < n; i++) s *= x[i]; return s; }\n\
             float cold(float *x, unsigned n) { return hot(x, n) + plain(x, n); }\n",
        )
        .unwrap();
        let sections: crate::det_hash::HashMap<String, String> = [
            ("hot".to_owned(), "seg_l1_block1_swco".to_owned()),
            ("cold".to_owned(), "seg_l2_swco".to_owned()),
        ]
        .into_iter()
        .collect();
        let m = emit_module_sections(&mut unit, &sections).unwrap();
        assert!(m.text.contains("hot."), "hot was copied into cold:\n{}", m.text);
        assert!(!m.text.contains("plain."), "plain stayed a call:\n{}", m.text);
    }

    /// An object `#pragma section` puts in a code section is refused by
    /// name, whatever kind of object, in every code section: beside a
    /// function there the assembler would refuse the unit.
    #[test]
    fn an_object_in_a_code_section_is_refused() {
        for obj in ["static const volatile unsigned v = 5U;", "unsigned v;", "int v[4] = {1};"] {
            for want in CODE_SECTIONS {
                let src = format!("{obj}\nstatic unsigned f(void) {{ return 5U; }}\nunsigned g(void) {{ return f() + (unsigned)sizeof v; }}\n");
                let mut unit = parse::parse(&src).unwrap();
                let sections: crate::det_hash::HashMap<String, String> =
                    [("f".to_owned(), want.to_owned()), ("v".to_owned(), want.to_owned())].into_iter().collect();
                let err = emit_module_sections(&mut unit, &sections).err().map(|e| e.to_string()).unwrap_or_default();
                assert!(err.contains("on object `v`"), "{obj} in {want} was not refused: {err:?}");
            }
        }
    }

    /// A function declared above its use and defined below it, named as
    /// a value, is its address (`R4 = f.;`), as when defined above; the
    /// declaration is not an object to load from.
    #[test]
    fn function_declared_before_use_is_its_address() {
        let m = compile(
            "static unsigned later(void); unsigned other(void);\n\
             extern unsigned call(unsigned (*f)(void));\n\
             unsigned a(void) { return call(later) + call(other); }\n\
             static unsigned later(void) { return 3U; }\n",
        );
        for f in ["later", "other"] {
            assert!(m.text.contains(&format!("R4 = {f}.;")), "{f} not its address:\n{}", m.text);
            assert!(!m.text.contains(&format!("DM ({f}.)")), "{f} loaded as an object:\n{}", m.text);
        }
        assert!(!m.text.contains(".EXTERN later."), "a static defined here made extern:\n{}", m.text);
    }

    /// Loops one after another each walk their pointers on the DAGs: a
    /// walk's registers are free again after its loop, so three loops of
    /// four walks find twelve where nine are.
    #[test]
    fn loops_side_by_side_each_walk_on_the_dags() {
        let m = compile(
            "float a[64], b[64], c[64], d[64], e[64], f[64];\n\
             float g(int n) {\n\
             float s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;\n\
             for (int i = 0; i < n; i++) s1 += a[i] * b[i] + c[i] * d[i];\n\
             for (int i = 0; i < n; i++) s2 += e[i] * f[i] + a[i] * c[i];\n\
             for (int i = 0; i < n; i++) s3 += b[i] * d[i] + e[i] * f[i];\n\
             return s1 + s2 + s3; }\n",
        );
        let mut loops = 0;
        let mut inside = false;
        for l in m.text.lines() {
            if l.contains(" DO .L_doloop_end") || l.contains(" DO (PC,.L_doloop_end") {
                (inside, loops) = (true, loops + 1);
            } else if l.starts_with(".L_doloop_end") {
                inside = false;
            } else if inside {
                assert!(!l.contains("I4="), "a loop's address recomputed in I4:\n{}", m.text);
            }
        }
        assert!(loops >= 3, "{}", m.text);
    }

    /// A return without a value in a function returning one is refused
    /// (C11 6.8.6.4p1, a constraint), and taken in one returning void.
    #[test]
    fn a_return_without_a_value_needs_a_void_function() {
        let unit = parse::parse("int f(int a) { if (a) return; return 1; }\n").unwrap();
        let err = emit_module(&unit).err().map(|e| e.to_string()).unwrap_or_default();
        assert!(err.contains("could not compile: f"), "{err}");
        compile("void g(int a) { if (a) return; }\n");
    }

    /// A pointer read at two offsets and moved by a variable stride walks
    /// on a DAG, and so do the loop's other walks: one step by the stride's
    /// M register, the reads at offsets from I.
    #[test]
    fn a_variable_stride_walks_beside_offsets() {
        let m = compile(
            "float tw[1024]; float v[2048];\n\
             void g(unsigned half, unsigned step) {\n\
             const float *t = tw; float *a = v;\n\
             for (unsigned j = 0; j < half; j++) { a[0] = t[0] * t[1]; t += step; a += 2; } }\n",
        );
        let mut inside = false;
        let mut walked = false;
        for l in m.text.lines() {
            if l.contains(" DO .L_doloop_end") || l.contains(" DO (PC,.L_doloop_end") {
                inside = true;
            } else if inside && l.starts_with(".L_doloop_end") {
                inside = false;
            } else if inside {
                assert!(!l.contains("I4="), "an address recomputed in I4:\n{}", m.text);
                walked |= l.contains("MODIFY") && l.contains(",M");
            }
        }
        assert!(walked, "no step by the stride's M register:\n{}", m.text);
    }

    /// A function only declared here returns the type its prototype
    /// says: `h`'s float result is added as a float, not converted from
    /// an int.
    #[test]
    fn declared_function_returns_its_prototype_type() {
        let m = compile("float h(float);\nfloat a(float x) { return h(x) + 1.0f; }\n");
        let float_add = m.text.lines().any(|l| {
            let w: Vec<&str> = l.split_whitespace().collect();
            w.len() == 5 && w[0].starts_with('F') && w[2].starts_with('F') && w[3] == "+"
        });
        assert!(float_add && !m.text.contains("FLOAT"), "h's result not a float:\n{}", m.text);
    }

    /// Compile C source, then assemble the resulting asm text through
    /// selas, then disassemble the code section back to readable lines.
    /// This is the end-to-end round trip the user demands: every test
    /// that used to inspect selcc's byte output now runs through the
    /// full selas path, proving that the text is valid assembly.
    fn round_trip_disasm(src: &str) -> Vec<String> {
        let m = compile(src);
        // VISA, as the board's code is: RFRAME has no 48-bit form.
        let doj = selas::assemble_text(&m.text, None, &[], &[], true)
            .unwrap_or_else(|e| panic!("selas rejected selcc asm: {e}\nasm:\n{}", m.text));
        let hdr = selelf::elf::parse_header(&doj).unwrap();
        let code = [
            "seg_l1_block0_swco",
            "seg_l1_block1_swco",
            "seg_swco",
            "seg_pmco",
            "seg_auto_swco.*",
        ]
        .into_iter()
        .find_map(|section| code_section_bytes(&doj, &hdr, section))
        .unwrap_or_default();
        // The VISA disassembler writes lower case; the checks below
        // read the 48-bit disassembler's upper case.
        selinstr::visa::disassemble_visa(&code, 0, selinstr::disasm::decode_instruction)
            .into_iter()
            .map(|l| l.text.to_uppercase().replace("0X", "0x"))
            .collect()
    }

    /// Extract the bytes of the named progbits section from a .doj image.
    fn code_section_bytes(
        data: &[u8],
        hdr: &selelf::elf::Elf32Header,
        target: &str,
    ) -> Option<Vec<u8>> {
        let shoff = hdr.e_shoff as usize;
        let shentsize = hdr.e_shentsize as usize;
        let shnum = hdr.shnum;
        let strtab_off = shoff + hdr.shstrndx * shentsize;
        let strtab_shdr = selelf::elf::parse_section_header(&data[strtab_off..], hdr.ei_data);
        let strtab_start = strtab_shdr.sh_offset as usize;
        let strtab_end = strtab_start + strtab_shdr.sh_size as usize;
        let strtab = &data[strtab_start..strtab_end];
        // `seg_auto_swco.*`: every such section, one after another.
        let matches = |name: &str| target.strip_suffix('*').map_or(name == target, |p| name.starts_with(p));
        let mut found: Option<Vec<u8>> = None;
        for i in 0..shnum {
            let off = shoff + i * shentsize;
            let shdr = selelf::elf::parse_section_header(&data[off..], hdr.ei_data);
            let name = selelf::elf::read_string_at(strtab, shdr.sh_name);
            if matches(&name) {
                let start = shdr.sh_offset as usize;
                let end = start + shdr.sh_size as usize;
                found.get_or_insert_with(Vec::new).extend_from_slice(&data[start..end]);
            }
        }
        found
    }

    // ----------------------------------------------------------------
    // Static checks on the emitted asm text shape.
    // ----------------------------------------------------------------

    /// A call reads every register a call sequence sets up for it: the
    /// argument registers, R0, the hidden result pointer (R1) and the
    /// 64-bit division helpers' high halves (R5, R9).  One left out looks
    /// dead between its setup and the call, free for a pass to reuse.
    #[test]
    fn a_call_reads_every_register_set_up_for_it() {
        let calls = [
            Instruction::CJump { addr: 0, delayed: true },
            Instruction::IndirectBranch {
                call: true,
                cond: target::COND_TRUE,
                pm_i: 12,
                pm_m: 13,
                delayed: true,
                la: false,
                ci: false,
                compute: None,
            },
        ];
        for call in calls {
            let reads = source_regs(&call);
            for r in [0, 1, 4, 5, 8, 9, 12] {
                assert!(reads.contains(&r), "{call:?} does not read R{r}: {reads:?}");
            }
            let code = [
                MachInstr::compute_pass(9, 3),
                MachInstr { instr: call.clone(), reloc: None },
            ];
            let label_map = HashMap::default();
            let succ = regalloc::compute_successors_pub(&code, &[]);
            let live = data_regs_live_in(&code, &succ, &label_map);
            assert!(live[1] & 1 << 9 != 0, "R9 dead into {call:?}: {:#x}", live[1]);
        }
    }

    /// A spill slot out of reach whose load sits beside an add, in a loop,
    /// trades places with one in reach whose only access shares nothing:
    /// the load joins the add.  Not where a branch in the loop may jump
    /// over it, nor for a slot reached with I6 moved.
    #[test]
    fn a_spill_slot_beside_a_compute_comes_into_reach() {
        let mi = |instr| MachInstr { instr, reloc: None };
        let cls = |dreg, offset| {
            mi(Instruction::ComputeLoadStore {
                compute: None,
                access: selinstr::encode::MemAccess { pm: false, write: false, i_reg: target::FRAME_PTR, post_modify: false },
                dreg,
                offset,
                cond: target::COND_TRUE,
            })
        };
        let far = |ureg, offset| mi(Instruction::UregMemAccess { pm: false, i_reg: target::FRAME_PTR, write: false, lw: false, ureg, offset });
        let add = mi(Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Alu(selinstr::encode::AluOp::Add { rn: 3, rx: 4, ry: 5 }),
        });
        let do_loop = mi(Instruction::DoLoop { counter: selinstr::encode::LoopCounter::Immediate(4), end_pc: 9 });
        let body = |jump: bool| {
            let mut v = vec![cls(1, -31), do_loop.clone()];
            if jump {
                v.push(mi(Instruction::Branch {
                    call: false,
                    cond: 0,
                    target: selinstr::encode::BranchTarget::PcRelative(8),
                    delayed: false,
                    la: false,
                    ci: false,
                }));
            }
            v.extend([far(2, -40), add.clone()]);
            if jump {
                v.push(add.clone());
            }
            v
        };
        let labels = |v: &[MachInstr], skip: bool| -> HashMap<Label, usize> {
            let mut m: HashMap<Label, usize> = [(9, v.len())].into_iter().collect();
            if skip {
                m.insert(8, v.len() - 1);
            }
            m
        };
        let ops = body(false);
        let mut l = labels(&ops, false);
        let out = spills_into_reach(&ops, &mut l, 30);
        assert_eq!(out.len(), ops.len() - 1, "{out:?}");
        assert_eq!(out[0].instr, far(1, -40).instr);
        assert!(matches!(out[2].instr, Instruction::ComputeLoadStore { compute: Some(_), dreg: 2, offset: -31, .. }), "{out:?}");
        assert_eq!(l[&9], out.len());
        let skipped = body(true);
        let mut l = labels(&skipped, true);
        assert_eq!(spills_into_reach(&skipped, &mut l, 30).len(), skipped.len());
        let moved = vec![
            cls(1, -31),
            do_loop.clone(),
            mi(Instruction::Modify { i_reg: target::FRAME_PTR, dst: target::FRAME_PTR, value: -8, width: MemWidth::Nw, bitrev: false }),
            far(2, -32),
            mi(Instruction::Modify { i_reg: target::FRAME_PTR, dst: target::FRAME_PTR, value: 8, width: MemWidth::Nw, bitrev: false }),
            add.clone(),
        ];
        let mut l = labels(&moved, false);
        assert_eq!(spills_into_reach(&moved, &mut l, 30).len(), moved.len());
        // Nor a slot with an access the moved form cannot carry: a long
        // word (the in-reach slot's), or a register past R15 (the far
        // slot's, which would become a compute-and-move's data register).
        let lw = mi(Instruction::UregMemAccess { pm: false, i_reg: target::FRAME_PTR, write: false, lw: true, ureg: 1, offset: -31 });
        let long = vec![lw, do_loop.clone(), far(2, -40), add.clone()];
        let mut l = labels(&long, false);
        let instrs = |v: &[MachInstr]| v.iter().map(|m| m.instr.clone()).collect::<Vec<_>>();
        assert_eq!(instrs(&spills_into_reach(&long, &mut l, 30)), instrs(&long), "a long-word access moved");
        let high = vec![cls(1, -31), far(0x12, -40), do_loop.clone(), far(2, -40), add.clone()];
        let mut l = labels(&high, false);
        assert_eq!(instrs(&spills_into_reach(&high, &mut l, 30)), instrs(&high), "a high-register access moved");
    }

    /// A float multiply rides in a load's compute slot as an ALU op does.
    #[test]
    fn a_float_compute_fuses_with_a_load() {
        let mul = Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Mul(selinstr::encode::MulOp::FMul { rn: 1, rx: 4, ry: 6 }),
        };
        let load = Instruction::UregDagMove {
            pm: false,
            write: false,
            ureg: 3,
            i_reg: 3,
            m_reg: 0,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        };
        assert!(try_fuse_multifunction(&mul, &load).is_some());
    }

    /// A delayed branch's two slots hold two instructions: neither slot's
    /// instruction fuses with a neighbour, inside the slots or past them,
    /// or what runs in the slots changes.
    #[test]
    fn delay_slot_instructions_do_not_fuse() {
        let mul = Instruction::Compute {
            cond: target::COND_TRUE,
            compute: ComputeOp::Mul(selinstr::encode::MulOp::FMul { rn: 1, rx: 4, ry: 6 }),
        };
        let load = Instruction::UregDagMove {
            pm: false,
            write: false,
            ureg: 3,
            i_reg: 3,
            m_reg: 0,
            cond: target::COND_TRUE,
            compute: None,
            post_modify: true,
            lw: false,
        };
        let ret = Instruction::Return { interrupt: false, cond: target::COND_TRUE, delayed: true, lr: false, els: false, compute: None };
        let mi = |instr: &Instruction| MachInstr { instr: instr.clone(), reloc: None };
        // The pair fuses on its own.
        let alone = pack_multifunction(&[mi(&mul), mi(&load)], &mut HashMap::default());
        assert_eq!(alone.len(), 1);
        // The second slot and the instruction past it; the first slot and
        // the second.
        for code in [[mi(&ret), mi(&Instruction::Nop), mi(&mul), mi(&load)], [mi(&ret), mi(&mul), mi(&load), mi(&Instruction::Nop)]] {
            let packed = pack_multifunction(&code, &mut HashMap::default());
            assert_eq!(packed.len(), 4, "{packed:?}");
        }
    }

    /// `R1 = PASS R1` sets the flags an `IF EQ` reads: it is a test, not
    /// a copy, unless an OR that produced R1 left the flags just so.
    #[test]
    fn a_self_pass_read_for_its_flags_stays() {
        use selinstr::encode::AluOp;
        let alu = |cond, op| MachInstr {
            instr: Instruction::Compute {
                cond,
                compute: ComputeOp::Alu(op),
            },
            reloc: None,
        };
        let test = alu(target::COND_TRUE, AluOp::Pass { rn: 1, rx: 1 });
        let use_flags = alu(target::COND_EQ, AluOp::Add { rn: 0, rx: 0, ry: 5 });
        let after_add = vec![
            alu(target::COND_TRUE, AluOp::Add { rn: 1, rx: 1, ry: 3 }),
            test.clone(),
            use_flags.clone(),
        ];
        assert_eq!(eliminate_copies(&after_add, &mut HashMap::default()).len(), 3);
        let after_or = vec![
            alu(target::COND_TRUE, AluOp::Or { rn: 1, rx: 1, ry: 3 }),
            test.clone(),
            use_flags.clone(),
        ];
        assert_eq!(eliminate_copies(&after_or, &mut HashMap::default()).len(), 2);
        // A shift between sets only the shifter's flags: the AND's stand,
        // unless the shift writes R1 itself.
        let shift = |rn| MachInstr {
            instr: Instruction::Compute {
                cond: target::COND_TRUE,
                compute: ComputeOp::Shift(selinstr::encode::ShiftOp::Lshift { rn, rx: 2, ry: 4 }),
            },
            reloc: None,
        };
        let and = alu(target::COND_TRUE, AluOp::And { rn: 1, rx: 1, ry: 3 });
        let past = |rn| vec![and.clone(), shift(rn), test.clone(), use_flags.clone()];
        assert_eq!(eliminate_copies(&past(2), &mut HashMap::default()).len(), 3);
        assert_eq!(eliminate_copies(&past(1), &mut HashMap::default()).len(), 4);
    }

    /// `R1 = PASS R0` read by the two instructions after it and then
    /// written: both read R0 and the copy goes.  Not where the run writes
    /// R0 first, nor where the write of R1 is conditional, nor over a
    /// label.
    #[test]
    fn a_copy_is_forwarded_into_a_run() {
        use selinstr::encode::AluOp;
        let alu = |cond, op| MachInstr { instr: Instruction::Compute { cond, compute: ComputeOp::Alu(op) }, reloc: None };
        let t = target::COND_TRUE;
        let copy = alu(t, AluOp::Pass { rn: 1, rx: 0 });
        let run = |last: MachInstr| {
            vec![copy.clone(), alu(t, AluOp::And { rn: 3, rx: 1, ry: 4 }), alu(t, AluOp::Add { rn: 5, rx: 1, ry: 3 }), last, alu(t, AluOp::Add { rn: 6, rx: 1, ry: 5 })]
        };
        let code = run(alu(t, AluOp::And { rn: 1, rx: 3, ry: 4 }));
        let out = eliminate_copies(&code, &mut HashMap::default());
        assert_eq!(out.len(), 4, "{out:?}");
        assert_eq!(out[0].instr, alu(t, AluOp::And { rn: 3, rx: 0, ry: 4 }).instr);
        assert_eq!(out[1].instr, alu(t, AluOp::Add { rn: 5, rx: 0, ry: 3 }).instr);
        assert_eq!(out[3].instr, code[4].instr);
        let mut clobbered = code.clone();
        clobbered[2] = alu(t, AluOp::Add { rn: 0, rx: 1, ry: 3 });
        assert_eq!(eliminate_copies(&clobbered, &mut HashMap::default()).len(), 5);
        let conditional = run(alu(target::COND_EQ, AluOp::And { rn: 1, rx: 3, ry: 4 }));
        assert_eq!(eliminate_copies(&conditional, &mut HashMap::default()).len(), 5);
        assert_eq!(eliminate_copies(&code, &mut HashMap::from_iter([(9, 2)])).len(), 5);
        // A multifunction compute takes R9 as its ALU's Rxa, from R8-R11:
        // R1 there does not encode, so the copy stays.
        let multi = MachInstr {
            instr: Instruction::Compute {
                cond: t,
                compute: ComputeOp::Multi(selinstr::encode::MultiOp::MulAlu { fp: false, mul_sel: 0, alu_sel: 0, rm: 0, ra: 13, rxm: 0, rym: 0, rxa: 1, rya: 0 }),
            },
            reloc: None,
        };
        let grouped = vec![
            alu(t, AluOp::Pass { rn: 9, rx: 1 }),
            multi,
            alu(t, AluOp::And { rn: 3, rx: 9, ry: 4 }),
            alu(t, AluOp::And { rn: 9, rx: 3, ry: 4 }),
            alu(t, AluOp::Add { rn: 6, rx: 9, ry: 5 }),
        ];
        assert_eq!(eliminate_copies(&grouped, &mut HashMap::default()).len(), 5);
        // A run of shifts sets no ALU flags again: in a loop the PASS's
        // could be read at the top, so it stays.
        let shift = |rn, rx| MachInstr {
            instr: Instruction::Compute { cond: t, compute: ComputeOp::Shift(selinstr::encode::ShiftOp::Lshift { rn, rx, ry: 4 }) },
            reloc: None,
        };
        let shifted = vec![copy.clone(), shift(3, 1), shift(5, 1), shift(1, 3)];
        assert_eq!(eliminate_copies(&shifted, &mut HashMap::default()).len(), 4);
    }

    /// A frame address's bracket, a spill to slot 0, and the next
    /// bracket read closer, access(0), opener: the shape of a large
    /// spill slot's marker.  They are three things, not one.
    #[test]
    fn a_bracket_closer_is_not_a_spill_marker() {
        let modify = |value| MachInstr {
            instr: Instruction::Modify {
                i_reg: target::FRAME_PTR,
                dst: target::FRAME_PTR,
                value,
                width: MemWidth::Nw,
                bitrev: false,
            },
            reloc: None,
        };
        let access = |write| MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute: None,
                access: encode::MemAccess {
                    pm: false,
                    write,
                    i_reg: target::FRAME_PTR,
                    post_modify: false,
                },
                dreg: 0,
                offset: 0,
                cond: target::COND_TRUE,
            },
            reloc: None,
        };
        let instrs = vec![
            modify(-416),
            MachInstr {
                instr: Instruction::UregTransfer {
                    src_ureg: target::ureg_i(target::FRAME_PTR),
                    dst_ureg: 0,
                    cond: target::COND_TRUE,
                    compute: None,
                },
                reloc: None,
            },
            modify(416),
            access(true),
            modify(-416),
            access(false),
            modify(416),
        ];
        let (adjusted, _) = adjust_frame_offsets(&instrs, 2, 420);
        // I6 is back where it was before the spill store.
        let mut moved = 0;
        for mi in &adjusted {
            match mi.instr {
                Instruction::Modify { value, .. } => moved += value,
                Instruction::ComputeLoadStore { access: encode::MemAccess { write: true, .. }, .. }
                | Instruction::UregMemAccess { write: true, .. } => {
                    assert_eq!(moved, 0, "the spill store is inside a bracket: {adjusted:?}")
                }
                _ => {}
            }
        }
    }

    #[test]
    fn large_spill_modify_sequence_adjusts_to_spill_region() {
        let instrs = vec![
            MachInstr {
                instr: Instruction::Modify {
                    i_reg: target::FRAME_PTR,
                    dst: target::FRAME_PTR,
                    value: 128,
                    width: MemWidth::Nw,
                    bitrev: false,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::ComputeLoadStore {
                    compute: Some(selinstr::encode::ComputeOp::Alu(
                        selinstr::encode::AluOp::Pass { rn: 4, rx: 5 },
                    )),
                    access: encode::MemAccess {
                        pm: false,
                        write: true,
                        i_reg: target::FRAME_PTR,
                        post_modify: false,
                    },
                    dreg: 3,
                    offset: 0,
                    cond: target::COND_TRUE,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::Modify {
                    i_reg: target::FRAME_PTR,
                    dst: target::FRAME_PTR,
                    value: -128,
                    width: MemWidth::Nw,
                    bitrev: false,
                },
                reloc: None,
            },
        ];
        let (adjusted, _) = adjust_frame_offsets(&instrs, 8, 128);
        assert!(matches!(
            adjusted.first().map(|mi| mi.instr),
            Some(Instruction::Modify {
                i_reg: target::FRAME_PTR,
                dst: target::FRAME_PTR,
                value: -267,
                width: MemWidth::Nw,
                ..
            })
        ));
        assert!(matches!(
            adjusted.get(1).map(|mi| mi.instr),
            Some(Instruction::ComputeLoadStore {
                compute: Some(_),
                offset: 0,
                ..
            })
        ));
    }

    /// A calling function reserves the two words CJUMP pushes, not its
    /// calls' argument words, which go below the frame.
    #[test]
    fn prologue_reserves_the_cjump_pushes() {
        let prologue = build_prologue(6, &[], true, 9);
        assert!(matches!(
            prologue.first().map(|mi| mi.instr),
            Some(Instruction::Modify {
                i_reg: target::STACK_PTR,
                dst: target::STACK_PTR,
                value: -8,
                width: MemWidth::Nw,
                ..
            })
        ));
        let epilogue = build_epilogue(6, &[], true, 9);
        assert!(matches!(
            epilogue.last().map(|mi| mi.instr),
            Some(Instruction::Modify {
                i_reg: target::STACK_PTR,
                dst: target::STACK_PTR,
                value: 8,
                width: MemWidth::Nw,
                ..
            })
        ));
    }

    #[test]
    fn max_outgoing_stack_args_ignores_cjump_delay_slots() {
        let stack_push = MachInstr {
            instr: Instruction::UregDagMove {
                pm: false,
                write: true,
                ureg: 4,
                i_reg: target::STACK_PTR,
                m_reg: 7,
                cond: target::COND_TRUE,
                compute: None,
                post_modify: true,
                lw: false,
            },
            reloc: None,
        };
        let cjump = MachInstr {
            instr: Instruction::CJump {
                addr: 0,
                delayed: true,
            },
            reloc: None,
        };
        let ret_store = MachInstr {
            instr: Instruction::ImmStore {
                pm: false,
                i_reg: target::STACK_PTR,
                m_reg: 7,
                value: 0,
            },
            reloc: None,
        };
        let instrs = vec![
            stack_push.clone(),
            stack_push.clone(),
            cjump,
            stack_push,
            ret_store,
        ];
        assert_eq!(max_outgoing_stack_args(&instrs), 2);
    }

    #[test]
    fn callee_saved_scan_counts_carry_alu_ops() {
        let instrs = vec![MachInstr {
            instr: Instruction::Compute {
                cond: target::COND_TRUE,
                compute: encode::ComputeOp::Alu(encode::AluOp::SubCi {
                    rn: 15,
                    rx: 10,
                    ry: 13,
                }),
            },
            reloc: None,
        }];
        assert!(callee_saved_used(&instrs).contains(&15));
    }

    #[test]
    fn callee_saved_scan_counts_ureg_transfer_defs() {
        let instrs = vec![MachInstr {
            instr: Instruction::UregTransfer {
                src_ureg: target::ureg_i(target::FRAME_PTR),
                dst_ureg: target::ureg_r(9),
                cond: target::COND_TRUE,
                compute: None,
            },
            reloc: None,
        }];
        assert!(callee_saved_used(&instrs).contains(&9));
    }

    #[test]
    fn callee_saved_scan_counts_ureg_dag_move_regs() {
        let instrs = vec![MachInstr {
            instr: Instruction::UregDagMove {
                pm: false,
                write: false,
                ureg: target::ureg_r(9),
                i_reg: target::SCRATCH_I,
                m_reg: 5,
                cond: target::COND_TRUE,
                compute: None,
                post_modify: true,
                lw: false,
            },
            reloc: None,
        }];
        assert!(callee_saved_used(&instrs).contains(&9));
    }

    #[test]
    fn callee_saved_scan_ignores_read_only_arg_regs() {
        let instrs = vec![MachInstr {
            instr: Instruction::Compute {
                cond: target::COND_TRUE,
                compute: encode::ComputeOp::Alu(encode::AluOp::Pass { rn: 3, rx: 8 }),
            },
            reloc: None,
        }];
        assert!(!callee_saved_used(&instrs).contains(&8));
    }

    #[test]
    fn dead_copy_removed_when_dest_overwritten_before_use() {
        // Models the leftover three-way shuffle the allocator emits in the
        // unrolled crc32 inner loop: `R7 = PASS R8` is immediately clobbered
        // by `R7 = 0xFF` without R7 ever being read, so it is dead.
        let instrs = vec![
            pass_instr(5, 1), // R5 = PASS R1 (live: read below)
            pass_instr(7, 8), // R7 = PASS R8 (DEAD)
            MachInstr {
                instr: Instruction::LoadImm {
                    ureg: 7,
                    value: 0xFF,
                },
                reloc: None,
            }, // R7 = 0xFF (overwrites R7 without reading it)
            MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Alu(AluOp::And {
                        rn: 9,
                        rx: 1,
                        ry: 7,
                    }),
                },
                reloc: None,
            }, // R9 = R1 AND R7
            MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Alu(AluOp::Xor {
                        rn: 1,
                        rx: 5,
                        ry: 9,
                    }),
                },
                reloc: None,
            }, // R1 = R5 XOR R9 (reads R5: keeps R5=PASS R1 live)
        ];
        let mut label_map = HashMap::default();
        let out = eliminate_dead_copies(&instrs, &mut label_map);
        let pass_pairs: Vec<(u32, u32)> = out
            .iter()
            .filter_map(|mi| is_pass_copy(&mi.instr))
            .collect();
        assert!(
            !pass_pairs.contains(&(7, 8)),
            "dead `R7 = PASS R8` must be eliminated: {out:?}"
        );
        assert!(
            pass_pairs.contains(&(5, 1)),
            "live `R5 = PASS R1` must survive: {out:?}"
        );
        assert_eq!(out.len(), instrs.len() - 1, "exactly one copy removed");
    }

    #[test]
    fn dead_copy_kept_when_dest_used_before_overwrite() {
        // If the destination is read before any rewrite, the copy is live.
        let instrs = vec![
            pass_instr(7, 8), // R7 = PASS R8
            MachInstr {
                instr: Instruction::Compute {
                    cond: target::COND_TRUE,
                    compute: ComputeOp::Alu(AluOp::And {
                        rn: 9,
                        rx: 1,
                        ry: 7,
                    }),
                },
                reloc: None,
            }, // R9 = R1 AND R7  (reads R7)
            MachInstr {
                instr: Instruction::LoadImm {
                    ureg: 7,
                    value: 0xFF,
                },
                reloc: None,
            }, // R7 = 0xFF
        ];
        let mut label_map = HashMap::default();
        let out = eliminate_dead_copies(&instrs, &mut label_map);
        assert_eq!(out.len(), instrs.len(), "live copy must not be removed");
    }

    #[test]
    fn dead_copy_kept_when_overwrite_is_branch_target() {
        // The rewrite of R7 sits at a branch target, so a jump from elsewhere
        // could reach it on a path where R7 is still needed; keep the copy.
        let instrs = vec![
            pass_instr(7, 8),
            MachInstr {
                instr: Instruction::LoadImm {
                    ureg: 7,
                    value: 0xFF,
                },
                reloc: None,
            },
        ];
        let mut label_map = HashMap::default();
        label_map.insert(0u32, 1usize);
        let out = eliminate_dead_copies(&instrs, &mut label_map);
        assert_eq!(
            out.len(),
            instrs.len(),
            "copy before a branch-target rewrite must survive: {out:?}"
        );
    }

    #[test]
    fn fallthrough_frame_reload_keeps_store_when_source_reg_clobbered_before_branch() {
        let frame_mem = MemAccess {
            pm: false,
            write: true,
            i_reg: target::FRAME_PTR,
            post_modify: false,
        };
        let instrs = vec![
            MachInstr {
                instr: Instruction::ComputeLoadStore {
                    compute: None,
                    access: frame_mem,
                    dreg: 2,
                    offset: -1,
                    cond: target::COND_TRUE,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::LoadImm { ureg: 2, value: 7 },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::Branch {
                    call: false,
                    cond: target::COND_NE,
                    delayed: false,
                    la: false,
                    ci: false,
                    target: BranchTarget::PcRelative(2),
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::ComputeLoadStore {
                    compute: None,
                    access: MemAccess {
                        write: false,
                        ..frame_mem
                    },
                    dreg: 3,
                    offset: -1,
                    cond: target::COND_TRUE,
                },
                reloc: None,
            },
        ];
        let mut label_map = HashMap::default();
        let optimized = eliminate_fallthrough_frame_reload(&instrs, &mut label_map);
        assert!(
            matches!(optimized.first().map(|mi| mi.instr), Some(Instruction::ComputeLoadStore { access, .. }) if access.write)
                && matches!(optimized.last().map(|mi| mi.instr), Some(Instruction::ComputeLoadStore { access, .. }) if !access.write),
            "store/load must survive because R2 no longer holds the spilled value: {optimized:?}"
        );
    }

    /// A slot two objects share is loaded twice, but the second load
    /// comes after a store of its own: the first store still feeds only
    /// the reload on the fall-through side, which takes the register.  A
    /// second load the store does reach keeps it.
    #[test]
    fn fallthrough_frame_reload_looks_past_a_later_store() {
        let mem = |write| MemAccess { pm: false, write, i_reg: target::FRAME_PTR, post_modify: false };
        let access = |write, dreg| MachInstr {
            instr: Instruction::ComputeLoadStore { compute: None, access: mem(write), dreg, offset: -1, cond: target::COND_TRUE },
            reloc: None,
        };
        let branch = MachInstr {
            instr: Instruction::Branch {
                call: false,
                cond: target::COND_NE,
                delayed: false,
                la: false,
                ci: false,
                target: BranchTarget::PcRelative(9),
            },
            reloc: None,
        };
        let shared = vec![access(true, 2), branch.clone(), access(false, 3), access(true, 4), access(false, 5)];
        let mut label_map = HashMap::default();
        let optimized = eliminate_fallthrough_frame_reload(&shared, &mut label_map);
        assert_eq!(optimized.len(), shared.len() - 1, "{optimized:?}");
        assert!(frame_store(&optimized[0].instr).is_none());
        let reached = vec![access(true, 2), branch, access(false, 3), access(false, 5)];
        let optimized = eliminate_fallthrough_frame_reload(&reached, &mut label_map);
        assert_eq!(optimized.len(), reached.len(), "{optimized:?}");
    }

    #[test]
    fn fallthrough_frame_reload_keeps_store_across_a_call() {
        // The reload is on the fall-through side of the branch, which is
        // what the pass looks for, but a CJUMP sits between the store and
        // that branch.  The callee clobbers R2, so the store has to stay.
        let frame_mem = MemAccess {
            pm: false,
            write: true,
            i_reg: target::FRAME_PTR,
            post_modify: false,
        };
        let instrs = vec![
            MachInstr {
                instr: Instruction::ComputeLoadStore {
                    compute: None,
                    access: frame_mem,
                    dreg: 2,
                    offset: -1,
                    cond: target::COND_TRUE,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::CJump {
                    addr: 0,
                    delayed: true,
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::Branch {
                    call: false,
                    cond: target::COND_NE,
                    delayed: false,
                    la: false,
                    ci: false,
                    target: BranchTarget::PcRelative(2),
                },
                reloc: None,
            },
            MachInstr {
                instr: Instruction::ComputeLoadStore {
                    compute: None,
                    access: MemAccess {
                        write: false,
                        ..frame_mem
                    },
                    dreg: 3,
                    offset: -1,
                    cond: target::COND_TRUE,
                },
                reloc: None,
            },
        ];
        let mut label_map = HashMap::default();
        let optimized = eliminate_fallthrough_frame_reload(&instrs, &mut label_map);
        assert_eq!(
            optimized.len(),
            instrs.len(),
            "nothing may be deleted across a call: {optimized:?}"
        );
    }

    /// The reload the pass would turn into `R3 = PASS R2` sits between a
    /// compare and the condition reading it (a `switch` on a `long long`):
    /// the copy would write the flags, so the load stays.
    #[test]
    fn fallthrough_frame_reload_keeps_a_load_the_flags_live_across() {
        let frame = |write, dreg| MachInstr {
            instr: Instruction::ComputeLoadStore {
                compute: None,
                access: MemAccess { pm: false, write, i_reg: target::FRAME_PTR, post_modify: false },
                dreg,
                offset: -1,
                cond: target::COND_TRUE,
            },
            reloc: None,
        };
        let branch = MachInstr {
            instr: Instruction::Branch {
                call: false,
                cond: target::COND_EQ,
                delayed: false,
                la: false,
                ci: false,
                target: BranchTarget::PcRelative(9),
            },
            reloc: None,
        };
        let alu = |cond, compute| MachInstr { instr: Instruction::Compute { cond, compute: ComputeOp::Alu(compute) }, reloc: None };
        let instrs = vec![
            frame(true, 2),
            branch.clone(),
            alu(target::COND_TRUE, AluOp::Comp { rx: 1, ry: 4 }),
            frame(false, 3),
            alu(target::COND_EQ, AluOp::CompU { rx: 3, ry: 5 }),
            branch,
        ];
        let mut label_map = HashMap::default();
        let optimized = eliminate_fallthrough_frame_reload(&instrs, &mut label_map);
        assert_eq!(optimized.len(), instrs.len(), "{optimized:?}");
        assert!(optimized.iter().zip(&instrs).all(|(a, b)| a.instr == b.instr), "{optimized:?}");
    }

    #[test]
    fn has_global_and_label() {
        let m = compile("int main() { return 42; }");
        assert!(m.text.contains(".GLOBAL main.;"));
        assert!(m.text.contains("main.:"));
    }

    /// C99 6.7.8 brace elision: a scalar initializer wrapped in extra
    /// braces (`signed char arr[3] = { 0, {1}, 2 };`) is well-formed.
    /// Both the file-scope flattener (`flatten_narrow_array_init`) and
    /// the local-scope twin (`flatten_narrow_array_local`) must peel
    /// the single-element `InitList` rather than reject it as a non-
    /// constant initializer.  Regression for the `g_56` trip
    /// in selache-tests.
    #[test]
    fn narrow_array_brace_elided_scalar_init() {
        let src_global = "signed char arr[3] = { 0, {1}, 2 };
                          int main(void) { return arr[1]; }";
        let unit = parse::parse(src_global).expect("parse global");
        let m = emit_module(&unit).expect("emit_module Ok for brace-elided scalar init");
        // Sanity: the value 1 must land in the second byte lane of the
        // packed word, i.e. 0x00020100 little-endian (lane0=0, lane1=1,
        // lane2=2).
        assert!(
            m.text.contains("0x00020100"),
            "expected packed word 0x00020100 in asm, got:\n{}",
            m.text
        );

        // Local-scope twin must also accept brace-elided scalars.
        // `emit_module` is the right hermetic entry point: lowering the
        // local initializer flows through `flatten_narrow_array_local`.
        let src_local = "int main(void) {
                             signed char arr[3] = { 0, {1}, 2 };
                             return arr[1];
                         }";
        let unit_l = parse::parse(src_local).expect("parse local");
        let _m_l =
            emit_module(&unit_l).expect("emit_module Ok for local brace-elided scalar init");
    }

    /// Sub-word struct fields packed into one 32-bit word.  The struct
    /// branch of `build_init_words` must pack constant-int sub-word
    /// fields (`int8_t a; int8_t b;`) into the containing word's
    /// `InitWord::Num` value — `a=0x12` at byte 0, `b=0x34` at byte 1
    /// fold to `0x00003412` little-endian.  A trailing word-aligned
    /// `int w` keeps its own per-word emission.  The bare positional
    /// initializer `{ 0x12, 0x34, 0x55667788 }` exercises the path that
    /// previously erroneously rejected `byte_off % 4 != 0`.
    /// An enumerator is a value, not an object.  The AST keeps it as a
    /// bare `Ident`, and the initializer path used to emit that name as
    /// a symbol reference: `int bare = X;` became `.VAR bare. = X.` and
    /// the link failed with `unresolved symbol: X.`.  Globals, static
    /// locals and every compound form must fold to the value instead.
    #[test]
    fn enum_constants_in_initializers_fold_to_their_value() {
        let src = "enum A { X = 5, W = X * 2 };
                   int bare = X;
                   int compound = X + 1;
                   int from_w = W;
                   int f(void) { static int s = X; return s; }";
        let unit = parse::parse(src).expect("parse enum initializers");
        let m = emit_module(&unit).expect("emit_module Ok for enum initializers");
        for want in [
            ".VAR bare. = 0x00000005;",
            ".VAR compound. = 0x00000006;",
            ".VAR from_w. = 0x0000000A;",
            ".VAR _f.s. = 0x00000005;",
        ] {
            assert!(m.text.contains(want), "expected {want} in asm, got:\n{}", m.text);
        }
    }

    /// `sizeof` of an expression was answered with a flat 4, so the
    /// ordinary `sizeof(a) / sizeof(a[0])` came out 1 at file scope.
    /// The values for this part: 5, 8, 6, 5.
    #[test]
    fn sizeof_an_expression_folds_in_a_file_scope_initializer() {
        let src = "struct S { int a; int b; };
                   struct S gs;
                   int garr[5];
                   char gstr[] = \"hello\";
                   int n_arr = sizeof(garr) / sizeof(garr[0]);
                   int n_struct = sizeof(gs);
                   int n_str = sizeof(gstr);
                   int n_lit = sizeof(\"abcd\");";
        let unit = parse::parse(src).expect("parse sizeof initializers");
        let m = emit_module(&unit).expect("emit_module Ok for sizeof initializers");
        for want in [
            ".VAR n_arr. = 0x00000005;",
            ".VAR n_struct. = 0x00000008;",
            ".VAR n_str. = 0x00000006;",
            ".VAR n_lit. = 0x00000005;",
        ] {
            assert!(m.text.contains(want), "expected {want} in asm, got:\n{}", m.text);
        }
    }

    /// `sizeof` through a global pointer: the pointee type is known
    /// here even though the object is not, so `sizeof(*cp)` on a
    /// `char *` is 1, not the flat 4 the evaluators used to answer.
    #[test]
    fn sizeof_through_a_pointer_folds_in_a_file_scope_initializer() {
        let src = "struct S { int a; int b[3]; };
                   char gc[4];
                   char *cp = gc;
                   struct S gs;
                   struct S *gp = &gs;
                   int n_char = sizeof(*cp);
                   int n_arr = sizeof((*gp).b);
                   int n_field = sizeof(gp->a);";
        let unit = parse::parse(src).expect("parse pointer sizeof initializers");
        let m = emit_module(&unit).expect("emit_module Ok for pointer sizeof initializers");
        for want in [
            ".VAR n_char. = 0x00000001;",
            ".VAR n_arr. = 0x0000000C;",
            ".VAR n_field. = 0x00000004;",
        ] {
            assert!(m.text.contains(want), "expected {want} in asm, got:\n{}", m.text);
        }
    }

    /// A bare object name is not a constant expression, so it cannot
    /// initialize a file-scope object; an array name decaying to its
    /// address still can.
    #[test]
    fn a_bare_object_name_is_not_a_constant_initializer() {
        let unit = parse::parse("int xy = 5; int probe = xy;").expect("parse non-constant init");
        assert!(
            emit_module(&unit).is_err(),
            "expected `int probe = xy;` to be refused"
        );

        let unit = parse::parse("int arr[3]; int *p = arr; int f(int); int (*fp)(int) = f;")
            .expect("parse decaying inits");
        let m = emit_module(&unit).expect("array and function names still decay");
        assert!(m.text.contains(".VAR p. = arr.;"), "got:\n{}", m.text);
    }

    /// Two globals that each need a synthesized owner for the same
    /// word number must not claim the same symbol: the duplicate
    /// definition made `&a.f2` and `&b.f2` resolve to one object.
    #[test]
    fn synthesized_slot_owners_are_unique_across_globals() {
        let src = "struct S { unsigned long long f0; short f1; unsigned short f2; };
                   static struct S a = { 1, 2, 3 };
                   static struct S b = { 4, 5, 6 };
                   static unsigned short *pa = &a.f2;
                   static unsigned short *pb = &b.f2;
                   int main(void) { return (int)(*pa + *pb); }";
        let unit = parse::parse(src).expect("parse interior pointers");
        let m = emit_module(&unit).expect("emit_module Ok for interior pointers");
        let defs: Vec<&str> = m
            .text
            .lines()
            .map(str::trim)
            .filter(|l| l.starts_with(".VAR") && l.contains("__subword_owner"))
            .collect();
        assert!(defs.len() >= 2, "expected two synthesized owners, got: {defs:?}");
        let mut names: Vec<&str> = defs
            .iter()
            .filter_map(|l| l.split_whitespace().nth(1))
            .collect();
        let total = names.len();
        names.sort_unstable();
        names.dedup();
        assert_eq!(names.len(), total, "duplicate slot owner symbols: {defs:?}");
    }

    /// A designated initializer whose leaf is an address has to reach
    /// the symbol path: the byte packer cannot hold a value the linker
    /// only fills in later, and refusing it rejected code gcc
    /// accepts.
    #[test]
    fn a_designated_address_leaf_becomes_a_relocatable_word() {
        let src = "struct S0 { unsigned long long f0; short f1; unsigned short f2; };
                   static struct S0 a = { 1, 2, 65534 };
                   struct H { int tag; unsigned short *p; };
                   static struct H h = { .p = &a.f2, .tag = 7 };
                   static unsigned short *arr[2] = { [1] = &a.f2 };
                   int main(void) { return (int)(*h.p + *arr[1]); }";
        let unit = parse::parse(src).expect("parse designated address leaves");
        let m = emit_module(&unit).expect("emit_module Ok for designated address leaves");
        let addr_words = m
            .text
            .lines()
            .filter(|l| l.contains(".addrof_a_"))
            .count();
        assert!(
            addr_words >= 3,
            "expected the alias and both designated words to name it, got:\n{}",
            m.text
        );
    }

    /// A designated leaf that is a wide literal needs its own object
    /// too: the positional path builds one, and the designated path
    /// used to refuse the initializer outright.
    #[test]
    fn a_designated_wide_literal_leaf_gets_its_own_object() {
        let src = "struct H { int tag; const unsigned int *w; };
                   static struct H h = { .w = L\"ef\", .tag = 2 };
                   int main(void) { return (int)h.w[0]; }";
        let unit = parse::parse(src).expect("parse designated wide literal");
        let m = emit_module(&unit).expect("emit_module Ok for a designated wide literal");
        assert!(
            m.text.contains(".wstrinit"),
            "expected a materialised wide literal, got:\n{}",
            m.text
        );
    }

    /// `&arr[5] - &arr[1]` is a constant expression: neither address is
    /// known until link time but the base cancels.  A difference across
    /// two different objects is not, and stays refused.
    #[test]
    fn a_same_object_pointer_difference_folds() {
        let src = "static int arr[8] = { 0 };
                   static char buf[8] = { 0 };
                   static int d_int = (int)(&arr[5] - &arr[1]);
                   static int d_decay = (int)(&arr[3] - arr);
                   static int d_char = (int)(&buf[6] - &buf[2]);
                   int main(void) { return d_int + d_decay + d_char; }";
        let unit = parse::parse(src).expect("parse pointer differences");
        let m = emit_module(&unit).expect("emit_module Ok for pointer differences");
        for want in [
            ".VAR d_int. = 0x00000004;",
            ".VAR d_decay. = 0x00000003;",
            ".VAR d_char. = 0x00000004;",
        ] {
            assert!(m.text.contains(want), "expected {want} in asm, got:\n{}", m.text);
        }

        let src = "static int a1[4] = { 0 };
                   static int a2[4] = { 0 };
                   static int d = (int)(&a1[2] - &a2[1]);
                   int main(void) { return d; }";
        let unit = parse::parse(src).expect("parse cross-object difference");
        assert!(
            emit_module(&unit).is_err(),
            "a difference across two objects is not a constant expression"
        );
    }

    /// `arr + 2`, `&arr[3] - 1`, `&s.a + 1` and `buf + 5` are address
    /// constants: a root object and a byte offset, which is what an
    /// interior label already expresses.
    #[test]
    fn an_address_with_a_constant_displacement_folds() {
        let src = "struct S { int a; int b; };
                   static int arr[4] = { 1, 2, 3, 4 };
                   static char buf[8] = { 0 };
                   static struct S s = { 5, 6 };
                   static int *p1 = arr + 2;
                   static int *p2 = &arr[3] - 1;
                   static int *p3 = &s.a + 1;
                   static char *p4 = buf + 5;
                   int main(void) { return *p1 + *p2 + *p3 + (int)*p4; }";
        let unit = parse::parse(src).expect("parse address displacements");
        let m = emit_module(&unit).expect("emit_module Ok for address displacements");
        for want in [
            ".VAR p1. = .addrof_arr_2.;",
            ".VAR p2. = .addrof_arr_2.;",
            ".VAR p3. = .addrof_s_1.;",
            ".VAR p4. = .addrof_buf_b5.;",
        ] {
            assert!(m.text.contains(want), "expected {want} in asm, got:\n{}", m.text);
        }
    }

    /// A designated leaf may be an address with a displacement; the
    /// designated path reaches `eval_init_word` only through
    /// `is_address_constant`, so the predicate has to know that shape.
    #[test]
    fn a_designated_address_displacement_folds() {
        let src = "struct Inner { int t; int *p; };
                   struct Outer { int a; struct Inner in; };
                   struct H { int tag; int *p; };
                   static int arr[4] = { 1, 2, 3, 4 };
                   static struct H h = { .p = arr + 2, .tag = 7 };
                   static int *tbl[2] = { [1] = &arr[1] + 1 };
                   static struct Outer o = { .in.p = arr + 3, .a = 2 };
                   int main(void) { return *h.p + *tbl[1] + *o.in.p; }";
        let unit = parse::parse(src).expect("parse designated displacements");
        let m = emit_module(&unit).expect("emit_module Ok for designated displacements");
        for want in [".addrof_arr_2.", ".addrof_arr_3."] {
            assert!(m.text.contains(want), "expected {want} in asm, got:\n{}", m.text);
        }
    }

    /// `"hello" + 2` is an address constant.  The literal has no name
    /// until it is materialised, so the address-plus-offset resolver
    /// cannot see it; it needs its own object and an interior label,
    /// the way `&"hello"[2]` already gets one.
    #[test]
    fn a_literal_with_a_displacement_folds() {
        let src = "struct H { int tag; const char *s; };
                   static const char *p = \"hello\" + 2;
                   static struct H h = { .s = \"world\" + 1, .tag = 1 };
                   int main(void) { return (int)p[0] + (int)h.s[0]; }";
        let unit = parse::parse(src).expect("parse literal displacements");
        let m = emit_module(&unit).expect("emit_module Ok for literal displacements");
        for want in [
            ".VAR p. = .addrof_.strinit0_b2.;",
            ".SET .addrof_.strinit0_b2. = .strinit0. + 2;",
            ".addrof_.strinit1_b1.",
            ".SET .addrof_.strinit1_b1. = .strinit1. + 1;",
        ] {
            assert!(
                m.text.contains(want),
                "expected {want} in asm, got:\n{}",
                m.text
            );
        }
    }

    /// A designated member may be a pointer difference.  It is an
    /// integer, so the address predicate says no, but the byte packer
    /// cannot compute it either -- the leaf has to reach the evaluator
    /// that knows both addresses share a root.
    #[test]
    fn a_designated_pointer_difference_folds() {
        let src = "static int arr[8] = { 0 };
                   struct M { int diff; int pad; };
                   static struct M m = { .diff = (int)(&arr[6] - &arr[2]), .pad = 1 };
                   int main(void) { return m.diff + m.pad; }";
        let unit = parse::parse(src).expect("parse designated pointer difference");
        let m = emit_module(&unit).expect("emit_module Ok for a designated pointer difference");
        assert!(
            m.text.contains(".VAR m. = 0x00000004;"),
            "expected the difference folded to 4, got:\n{}",
            m.text
        );
    }

    /// A pointer difference is the integer it comes to, converted to
    /// the member's type as any other constant (C99 6.7.8p11): a float
    /// member given it by a designator held the integer's bits, a
    /// _Bool the whole difference, and a short off a word boundary was
    /// refused (item 240).
    #[test]
    fn a_pointer_difference_converts_to_its_member() {
        let src = "int a[400];
                   struct H { float f; } h = { .f = &a[3] - &a[0] };
                   struct D { char c; float f; } d = { 1, .f = &a[3] - &a[0] };
                   _Bool k = &a[3] - &a[0];
                   struct N { _Bool b; } n = { .b = &a[3] - &a[0] };
                   struct J { int i; } j = { .i = (char)(&a[300] - &a[0]) };
                   struct C { char c; short sh; } c = { 1, .sh = &a[3] - &a[0] };
                   #pragma pack(1)
                   struct P { char c; _Bool b; float f; } p = { 1, .b = &a[2] - &a[0], .f = &a[2] - &a[0] };
                   struct Q { char c; short s; } q[2] = { { 1, &a[3] - &a[0] }, [1].s = &a[2] - &a[0] };\n";
        let asm = crate::compile_to_asm(src, "t.c", &crate::cli::Options::default()).expect("compiles");
        for want in [
            ".VAR h. = 0x40400000;",
            ".VAR d. = 0x00000001;\n.VAR = 0x40400000;",
            ".VAR k. = 0x00000001;",
            ".VAR n. = 0x00000001;",
            ".VAR j. = 0x0000002C;",
            ".VAR c. = 0x00030001;",
            ".VAR p. = 0x00000101;\n.VAR = 0x00004000;",
            ".VAR q. = 0x00000301;\n.VAR = 0x00000002;",
        ] {
            assert!(asm.contains(want), "expected {want:?} in:\n{asm}");
        }
    }

    /// `-2147483648L` negates a `long long` 2147483648, which the
    /// initializer word holds cut to 0x80000000; negating that word
    /// overflowed i32 (a panic with overflow checks on) instead of
    /// wrapping to the word the object stores.
    #[test]
    fn a_negated_word_wide_literal_initializes_its_word() {
        for e in ["-2147483648L", "-2147483648LL", "(long)-2147483648LL",
                  "-(long long)0x80000000u", "~-2147483648L"] {
            let src = format!("static const long v[] = {{ {e} }};\n\
                               long g(void) {{ return v[0]; }}\n");
            let asm = crate::compile_to_asm(&src, "t.c", &crate::cli::Options::default())
                .unwrap_or_else(|err| panic!("{e}: {err:?}"));
            let want = if e.starts_with('~') { "0x7FFFFFFF" } else { "0x80000000" };
            assert!(
                asm.contains(&format!(".VAR v. = {want};")),
                "{e}: expected .VAR v. = {want}, got:\n{asm}"
            );
        }
    }

    /// An address constant minus LLONG_MIN negated the displacement
    /// in i64, which overflows (a panic with overflow checks on).  The
    /// offset is out of every object's range, so it is no address
    /// constant: a diagnostic, never a panic.
    #[test]
    fn an_address_minus_llong_min_is_refused_not_a_panic() {
        for e in ["a - (-9223372036854775807LL - 1)",
                  "(a + 2) - (-9223372036854775807LL - 1)",
                  "&a[1] - (-9223372036854775807LL - 1)"] {
            let src = format!("static int a[4];\nstatic int *p = {e};\n\
                               int *g(void) {{ return p; }}\n");
            let r = crate::compile_to_asm(&src, "t.c", &crate::cli::Options::default());
            assert!(r.is_err(), "{e}: compiled, want a diagnostic");
        }
    }

    /// A pointer into a zero-filled global needs its interior label
    /// defined where that global is emitted.  The label-planting loop
    /// only reaches entries carrying initialisers, so `&small[2]` on an
    /// uninitialised array emitted a reference nothing declared and the
    /// link failed on it.
    #[test]
    fn an_interior_label_into_a_zero_filled_global_is_defined() {
        let src = "static int small[4];
                   static char bytes[8];
                   static int *p = &small[2];
                   static char *cp = bytes + 5;
                   int main(void) { return *p + (int)*cp; }";
        let unit = parse::parse(src).expect("parse pointers into zero-filled globals");
        let m = emit_module(&unit).expect("emit_module Ok for zero-filled targets");
        for label in [".addrof_small_2.", ".addrof_bytes_b5."] {
            let defined = m
                .text
                .lines()
                .any(|l| {
                    let l = l.trim_start();
                    (l.starts_with(".VAR") || l.starts_with(".SET")) && l.contains(label)
                });
            assert!(defined, "expected {label} defined, got:\n{}", m.text);
        }
    }

    #[test]
    fn sub_word_struct_field_global_init() {
        let src = "struct S { signed char a; signed char b; int w; };
                   struct S g = { 0x12, 0x34, 0x55667788 };
                   int main(void) { return g.a + g.b + g.w; }";
        let unit = parse::parse(src).expect("parse sub-word struct global");
        let m =
            emit_module(&unit).expect("emit_module Ok for sub-word struct field global init");
        assert!(
            m.text.contains(".VAR g. = 0x00003412;"),
            "expected packed first word .VAR g. = 0x00003412 in asm, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains("0x55667788"),
            "expected second word 0x55667788 in asm, got:\n{}",
            m.text
        );
    }

    #[test]
    fn packed_struct_array_global_init_uses_byte_stride() {
        let src = "#pragma pack(push)
                   #pragma pack(1)
                   struct S { unsigned short a; unsigned char b; unsigned char c; unsigned char d; };
                   #pragma pack(pop)
                   struct S g[2] = {{0x1122,0x33,0x44,0x55},{0x6677,0x88,0x99,0xaa}};
                   int main(void) { return g[1].b; }";
        let processed = crate::preprocess_only(
            src,
            "packed-struct-array-init-test.c",
            &crate::cli::Options::default(),
        )
        .unwrap();
        let unit = parse::parse(&processed).expect("parse packed struct array global");
        let m = emit_module(&unit).expect("emit_module Ok for packed struct array global init");
        assert!(
            m.text.contains(".VAR g. = 0x44331122;"),
            "expected first packed-array word in asm, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains(".VAR = 0x88667755;"),
            "expected second element to start at byte offset 5, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains(".VAR = 0x0000AA99;"),
            "expected packed tail word in asm, got:\n{}",
            m.text
        );
    }

    #[test]
    fn static_template_for_two_byte_struct_array_uses_aggregate_stride() {
        let src = "#pragma pack(push)
                   #pragma pack(1)
                   struct S { unsigned char f0; signed char f1; };
                   #pragma pack(pop)
                   int main(void) {
                       struct S l[3][5][4] = {{{{0,0x5e},{0x9c,0x27}}}};
                       return l[0][0][0].f0 + l[0][0][1].f1;
                   }";
        let asm = crate::compile_to_asm(
            src,
            "static-template-two-byte-struct-array.c",
            &crate::cli::Options::default(),
        )
        .expect("compile static template for two-byte packed struct array");
        assert!(
            asm.contains("__selcc_init_main_"),
            "expected large local aggregate to use a static template, got:\n{}",
            asm
        );
        assert!(
            asm.contains("0x279C5E00"),
            "expected first two packed structs to be emitted contiguously, got:\n{}",
            asm
        );
    }

    /// Bitfield struct fields with constant-int initializers pack into
    /// the containing 32-bit word.  For `struct S { unsigned f0 : 10;
    /// unsigned f1 : 6; int w; }; struct S g = { 0x123, 0x2A, ... };`
    /// the layout places `f0` at bit 0 (10 bits) and `f1` at bit 10
    /// (6 bits) of word 0, so the packed value is
    /// `(0x123 & 0x3FF) | ((0x2A & 0x3F) << 10) == 0xA923`.  Word 1
    /// carries the trailing `int w`.  This exercises the lift of the
    /// previous up-front bitfield rejection in the `field_map`
    /// construction loop.
    #[test]
    fn bitfield_struct_global_init() {
        let src = "struct S { unsigned f0 : 10; unsigned f1 : 6; int w; };
                   struct S g = { 0x123, 0x2A, 0x55667788 };
                   int main(void) { return g.w; }";
        let unit = parse::parse(src).expect("parse bitfield struct global");
        let m =
            emit_module(&unit).expect("emit_module Ok for bitfield struct field global init");
        assert!(
            m.text.contains(".VAR g. = 0x0000A923,") || m.text.contains(".VAR g. = 0x0000A923;"),
            "expected packed first word 0x0000A923 in asm, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains("0x55667788"),
            "expected second word 0x55667788 in asm, got:\n{}",
            m.text
        );
    }

    /// Nested-aggregate sub-word struct field global init.  Extends
    /// the precedent constant-int sub-word fix so that a struct field
    /// whose type is itself a small (<= 4 bytes) aggregate of int8/16
    /// leaves and whose initializer is a brace-enclosed `Expr::InitList`
    /// is folded into the containing 32-bit word's `InitWord::Num`
    /// rather than rejected.  For
    ///
    ///     struct Inner { signed char a; signed char b; };
    ///     struct Outer { signed char pad; struct Inner inner;
    ///                    signed char tail; };
    ///     struct Outer g = { 0x12, { 0x34, 0x56 }, 0x78 };
    ///
    /// `pad` lands at byte 0, `inner.a` at byte 1, `inner.b` at byte 2,
    /// `tail` at byte 3, so the packed first word reads
    /// `0x78563412` little-endian.
    #[test]
    fn nested_aggregate_subword_struct_field_global_init() {
        let src = "struct Inner { signed char a; signed char b; };
                   struct Outer { signed char pad; struct Inner inner;
                                  signed char tail; };
                   struct Outer g = { 0x12, { 0x34, 0x56 }, 0x78 };
                   int main(void) { return g.pad + g.inner.a + g.inner.b + g.tail; }";
        let unit = parse::parse(src).expect("parse nested-aggregate sub-word struct global");
        let m = emit_module(&unit)
            .expect("emit_module Ok for nested-aggregate sub-word struct field global init");
        assert!(
            m.text.contains("0x78563412"),
            "expected packed first word 0x78563412 in asm, got:\n{}",
            m.text
        );
    }

    /// Sub-word interior addresses in file-scope initializers.  When a
    /// pointer global takes the address of a non-word-aligned interior
    /// of another global (e.g. `static char *p = &g_root[1];` for a
    /// char array), the resulting byte offset is not a multiple of
    /// four and so cannot own a fresh `.VAR` slot in the data
    /// section. Selcc emits the synthetic interior label as a
    /// `.SET label = <slot_owner> + <byte_in_word>;` alias instead,
    /// leaning on selas's `parse_sym_plus_offset` to fold the constant
    /// addend into the alias's symbol-table value at link time. Before
    /// this fix selcc rejected the address with a hard error and
    /// continued compilation, leaving the pointer slot uninitialised;
    /// drafts that took the address of a sub-word interior of a
    /// packed aggregate therefore produced wrong code.
    #[test]
    fn sub_word_interior_addr_global_init() {
        let src = "static signed char g_root[8] = {1, 2, 3, 4, 5, 6, 7, 8};
                   static signed char *g_interior = &g_root[1];
                   int main(void) { return *g_interior; }";
        let unit = parse::parse(src).expect("parse sub-word interior addr global");
        let m =
            emit_module(&unit).expect("emit_module Ok for sub-word interior addr global init");
        // The pointer slot resolves to the synthetic alias label that
        // points one byte past `g_root.` (byte 1 of word 0). The
        // emitted asm must contain the `.SET ... = <owner> + 1;`
        // directive selas's resolver folds into the symbol-table
        // value, and the pointer global must reference the alias by
        // name so the linker patches the byte address into the slot.
        assert!(
            m.text.contains(".SET .addrof_g_root_b1. = g_root. + 1;"),
            "expected `.SET .addrof_g_root_b1. = g_root. + 1;` alias in asm, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains(".VAR g_interior. = .addrof_g_root_b1.;"),
            "expected pointer slot to reference the sub-word alias, got:\n{}",
            m.text
        );
    }

    #[test]
    fn union_member_addr_global_init_uses_union_base() {
        let src = "union U { unsigned f0; unsigned short f1; long long f3; };
                   static union U g[2] = { {0}, {0x275FD976U} };
                   static unsigned short *p = &g[1].f1;
                   int main(void) { return *p; }";
        let unit = parse::parse(src).expect("parse union member addr global");
        let m = emit_module(&unit).expect("emit_module Ok for union member addr global init");
        assert!(
            m.text.contains(".VAR .addrof_g_2. = 0x275FD976;"),
            "expected union member address to label g[1]'s first word, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains(".VAR p. = .addrof_g_2.;"),
            "expected pointer slot to reference g[1]'s first-word label, got:\n{}",
            m.text
        );
        assert!(
            !m.text.contains(".VAR p. = .addrof_g_3.;"),
            "union member address must not use struct-style field offset, got:\n{}",
            m.text
        );
    }

    /// A block-scope static whose initializer cannot be built fails the
    /// compile, as a file-scope one does; another static local it names
    /// is found by its symbol (builtin-prefetch-2).
    #[test]
    fn static_local_initializers_resolve_or_fail() {
        let ok = "int f(void) { static int gx[4]; static int *px = &gx[2]; return *px; }";
        let m = emit_module(&parse::parse(ok).unwrap()).unwrap();
        assert!(m.text.contains("_f.px. = .addrof__f.gx_2."), "{}", m.text);
        let bad = "int f(void) { static int a[3]; static int *p = &a[1] + (int)&a; return *p; }";
        assert!(emit_module(&parse::parse(bad).unwrap()).is_err());
    }

    /// A designated bit-field takes its own bits, not the bytes its
    /// storage unit starts at (pr49768).
    #[test]
    fn designated_bitfield_takes_its_own_bits() {
        let src = "static struct { unsigned int : 1; unsigned int s : 1; } v = { .s = 1 };
                   static struct { unsigned a : 3; unsigned b : 3; } w = { .b = 5, .a = 2 };";
        let m = emit_module(&parse::parse(src).unwrap()).unwrap();
        assert!(m.text.contains("v. = 0x00000002"), "{}", m.text);
        assert!(m.text.contains("w. = 0x0000002A"), "{}", m.text);
    }

    /// A string fills a char array member at byte 1 with its characters
    /// (20010924-1).
    #[test]
    fn string_fills_a_char_array_member_off_a_word() {
        let src = "struct { char c; char p[2]; } a2 = { 'v', \"cq\" };";
        let m = emit_module(&parse::parse(src).unwrap()).unwrap();
        assert!(m.text.contains("a2. = 0x00716376"), "{}", m.text);
    }

    #[test]
    fn anonymous_bitfield_does_not_consume_global_init() {
        let src = "struct S {
                       unsigned f0 : 21;
                       unsigned f1 : 22;
                       unsigned : 0;
                       unsigned f2 : 12;
                       signed f3 : 11;
                       const unsigned f4 : 22;
                   };
                   struct S g = { 1415, 171, 39, 21, 543 };
                   int main(void) { return g.f2 + g.f3 + g.f4; }";
        let unit = parse::parse(src).expect("parse anonymous bitfield struct global");
        let m = emit_module(&unit)
            .expect("emit_module Ok for anonymous bitfield struct global init");
        assert!(
            m.text.contains("0x00015027"),
            "expected f2=39 and f3=21 packed into word 2, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains("0x0000021F"),
            "expected f4=543 in word 3, got:\n{}",
            m.text
        );
    }

    #[test]
    fn zero_width_bitfield_does_not_pack_following_global_aggregate() {
        let src = "struct Inner { unsigned long long x; };
                   struct Outer {
                       unsigned char a;
                       signed char b;
                       unsigned f : 10;
                       unsigned short c;
                       unsigned : 0;
                       struct Inner inner;
                   };
                   struct Outer g = { 0xB7, 0x26, 18, 4, { 0xD8D34108FA7AD11EULL } };
                   int main(void) { return g.inner.x != 0; }";
        let unit = parse::parse(src).expect("parse zero-width bitfield aggregate global");
        let m =
            emit_module(&unit).expect("emit_module Ok for aggregate after zero-width bitfield");
        assert!(
            m.text.contains("0xFA7AD11E") && m.text.contains("0xD8D34108"),
            "expected following aggregate to emit as full words, got:\n{}",
            m.text
        );
    }

    #[test]
    fn zero_width_bitfield_after_short_keeps_global_aggregate_word_aligned() {
        let src = "typedef unsigned char uint8_t;
                   typedef signed char int8_t;
                   typedef unsigned short uint16_t;
                   typedef unsigned long long uint64_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct S2 { uint64_t f0; };
                   #pragma pack(pop)
                   struct S3 {
                       uint8_t f0;
                       int8_t f1;
                       unsigned f2 : 10;
                       uint16_t f3;
                       unsigned : 0;
                       struct S2 f4;
                   };
                   struct S3 g = {0xB7, 0x26, 18, 4, {0xD8D34108FA7AD11EULL}};
                   int main(void) { return g.f4.f0 != 0; }";
        let asm = crate::compile_to_asm(
            src,
            "zero_width_bitfield_after_short.c",
            &crate::cli::Options::default(),
        )
        .expect("compile style aggregate after zero-width bitfield");
        // The words of the SHARC+ ABI layout: B7 26 12 00, 04 00 00 00,
        // 1E D1 7A FA, 08 41 D3 D8.  f2 takes the ten bits after the two
        // chars rather than starting a fresh word of its own.
        assert!(
            asm.contains(".VAR g. = 0x001226B7;")
                && asm.contains(".VAR = 0x00000004;")
                && asm.contains(".VAR = 0xFA7AD11E;")
                && asm.contains(".VAR = 0xD8D34108;"),
            "expected following aggregate to emit as full words, got:\n{}",
            asm
        );
    }

    #[test]
    fn weak_attribute_is_refused() {
        assert!(crate::parse::parse("__attribute__((weak)) int hook(void) { return 1; }").is_err());
    }

    #[test]
    fn global_union_initializer_overlays_first_member() {
        // The initializer converts to the member's type, so only that
        // member's bytes are written and C99 6.7.9p21 zeroes the rest of
        // the union.  `{ .f1 = -1 }` on a `signed char` member is one
        // 0xFF byte, not a word of them -- both hosts store ff 00 00 00.
        let m = compile(
            "union U { int f0; signed char f1; short f2; };
             static union U g = { 0xD48D0EE8L };
             static union U h = { .f1 = -1 };
             int main(void) { return g.f1 + h.f1; }",
        );
        assert!(m.text.contains(".VAR g. = 0xD48D0EE8;"), "asm:\n{}", m.text);
        assert!(m.text.contains(".VAR h. = 0x000000FF;"), "asm:\n{}", m.text);
    }

    #[test]
    fn a_second_write_to_a_bitfield_clears_it_again() {
        // The deposit only ORs, so every write needs its own clear.
        // Writing the deposit back into the vreg holding the cleared
        // word made the constant folder treat the second clear as
        // redundant -- `masked_with` is never invalidated, so it still
        // believed the word carried only the first mask's bits -- and
        // the two values merged into one field.
        let src = "struct s { signed int f0 : 12; signed int f1 : 12; };\n\
                   volatile int sink;\n\
                   void f(void) { struct s v; v.f0 = 256; v.f1 = 1563;\n\
                                  v.f1 = -44; sink = v.f1; }";
        let asm = crate::compile_to_asm(src, "bf2.c", &Default::default()).unwrap();
        let body: String = asm
            .lines()
            .skip_while(|l| !l.starts_with("f.:"))
            .take_while(|l| !l.contains("JUMP (M14"))
            .collect::<Vec<_>>()
            .join("\n");
        // Either each write is done, with its own clear, or the whole
        // sequence folds to the value it leaves: -44.
        assert!(
            body.matches(" AND ").count() >= 3 || body.contains("= -0x2C;"),
            "each of the three field writes needs its own clear:\n{body}",
        );
    }

    #[test]
    fn volatile_parameters_and_bool_locals_are_read_from_memory() {
        // Every read of a volatile object is an access (C99 6.7.3p6).  A
        // volatile parameter's slot was forwarded away by the stack-load
        // forwarding (inlining's tidy runs it on every function), and a
        // volatile local set from a comparison was replaced by the
        // comparison (substitute_bool_locals): both kept in registers,
        // none of their reads made (gcc.dg/tree-ssa/bitops-3's
        // func_*_volatile).
        let src = "int p(volatile int a) { return a + a; }\n\
                   long long w(volatile long long a) { return a + a; }\n\
                   int l(int a, int b) { volatile int c = (a < b); return c + c; }";
        let asm = crate::compile_to_asm(src, "vp.c", &Default::default()).unwrap();
        for (f, reads) in [("p", 2), ("w", 4), ("l", 2)] {
            let body: String = asm
                .lines()
                .skip_while(|l| !l.starts_with(&format!("{f}.:")))
                .take_while(|l| !l.contains("JUMP (M14"))
                .collect::<Vec<_>>()
                .join("\n");
            let loads = body.matches("=DM (-").count();
            assert!(loads >= reads, "{f}: {reads} reads of its volatile object from the frame, {loads} made:\n{body}");
        }
    }

    #[test]
    fn a_member_of_a_volatile_struct_is_volatile() {
        // C99 6.5.2.3 p3: a member of a qualified struct has the
        // so-qualified type.  Without that `vs.a` typed as plain `int`,
        // a discarded read of it was not a volatile access and dead
        // code elimination took it.
        let src = "struct S { int a; char c[4]; };\n\
                   typedef struct S ST;\n\
                   volatile struct S vs;\n\
                   volatile struct S *vp;\n\
                   volatile ST vst;\n\
                   volatile int vi;\n\
                   volatile int varr[4];\n\
                   void f1(void){ (void)vs.a; }\n\
                   void f2(void){ (void)vi; }\n\
                   void f3(void){ (void)varr[2]; }\n\
                   void f4(void){ (void)vs.c[1]; }\n\
                   void f5(void){ (void)vp->a; }\n\
                   void f6(void){ (void)vp->c[1]; }\n\
                   void f7(void){ (void)vst.a; }\n\
                   void f8(void){ (void)(*vp).a; }";
        let asm = crate::compile_to_asm(src, "vq.c", &Default::default()).unwrap();
        for f in ["f1", "f2", "f3", "f4", "f5", "f6", "f7", "f8"] {
            let body: String = asm
                .lines()
                .skip_while(|l| !l.starts_with(&format!("{f}.:")))
                .take_while(|l| !l.contains("JUMP (M14"))
                .filter(|l| !l.contains("DM (M7,I6)"))
                .collect::<Vec<_>>()
                .join("\n");
            assert!(
                body.contains("=DM ("),
                "the discarded volatile read in {f} was elided:\n{body}",
            );
        }
    }

    #[test]
    fn a_vla_row_is_strided_by_the_inner_dimension() {
        // `int a[n][m]` was refused outright: the parser folded the two
        // run-time bounds into one product, so `m` was gone and the
        // stride of the row `a[i]` selects could not be formed.  With
        // both dimensions kept, the object's element count and its row
        // stride are different values, and the code has to use both --
        // a single multiply by the count would step a whole array.
        let src = "volatile int sv;\n\
                   int f(void) { int n = sv, m = sv; int a[n][m];\n\
                                 a[1][0] = 7; return (int)sizeof(a[0]); }";
        let asm = crate::compile_to_asm(src, "vla.c", &Default::default()).unwrap();
        assert!(
            asm.contains("f.:"),
            "a two-dimensional VLA should compile:\n{asm}",
        );
        let body: String = asm
            .lines()
            .skip_while(|l| !l.starts_with("f.:"))
            .take_while(|l| !l.contains("RFRAME"))
            .collect::<Vec<_>>()
            .join("\n");
        // Both bounds have to be read: one sizes the object, the other
        // strides its rows.
        assert!(
            body.matches("DM (sv.)").count() >= 2,
            "both dimensions should be evaluated:\n{body}",
        );
    }

    #[test]
    fn a_copy_whose_destination_dies_is_folded_into_its_consumer() {
        // `eliminate_copies` gated forward substitution on a
        // whole-function use count of a *physical* register, which
        // after allocation is almost never 1.  What the rewrite needs
        // is only that nothing reads the destination afterwards, so a
        // call result spilled to its frame slot went `R1 = PASS R0;
        // DM (n,I6) = R1` where `DM (n,I6) = R0` says the same thing.
        let src = "extern int g(int); extern void h(int);\n\
                   int f(int a) { int t = g(a); h(a); return t; }";
        let asm = crate::compile_to_asm(src, "pk.c", &Default::default()).unwrap();
        let body: Vec<&str> = asm
            .lines()
            .skip_while(|l| !l.starts_with("f.:"))
            .take_while(|l| !l.contains("RFRAME"))
            .collect();
        let spills_through_a_copy = body.windows(2).any(|w| {
            w[0].trim().starts_with("R1 = PASS R0") && w[1].trim().starts_with("DM (")
        });
        assert!(
            !spills_through_a_copy,
            "the call result should be stored straight from R0:\n{}",
            body.join("\n"),
        );
        // With the value kept in a register across the second call there
        // is no store at all; the program's result is checked in
        // tests/exec.rs.
    }

    #[test]
    fn a_bitfield_is_one_field_instruction_each_way() {
        // The part has FEXT and FDEP; a read was a shift and a mask
        // (two more for the sign), a write a mask, a shift and an OR on
        // top of the read-modify-write.
        let src = "struct p { unsigned a : 5; unsigned b : 11; int c : 9; };\n\
                   volatile unsigned sink;\n\
                   void f(struct p *q) { q->b = sink; sink = q->b; sink = (unsigned)q->c; }";
        let asm = crate::compile_to_asm(src, "bf.c", &Default::default()).unwrap();
        let body: String = asm
            .lines()
            .skip_while(|l| !l.starts_with("f.:"))
            .take_while(|l| !l.contains("JUMP (M14"))
            .collect::<Vec<_>>()
            .join("\n");
        assert_eq!(
            body.matches("OR FDEP").count(),
            1,
            "the store should deposit the field in one instruction:\n{body}",
        );
        assert_eq!(
            body.matches("FEXT").count(),
            2,
            "both loads should extract in one instruction:\n{body}",
        );
        assert!(
            body.contains("(SE)"),
            "the signed field should extract sign-extended:\n{body}",
        );
        // The deposit truncates its source, so the old `val & mask`
        // before the shift is gone; only the clear of the destination
        // field remains.
        assert!(
            body.matches(" AND ").count() <= 1,
            "only the field clear should need a mask:\n{body}",
        );
    }

    #[test]
    fn a_shift_count_is_not_widened_to_the_shifted_type() {
        // C99 6.5.7p3: the count is promoted on its own and the result
        // takes the left operand's type.  Widening a 32-bit count to a
        // 64-bit pair bought a sign-fill for a high word the shift
        // never reads -- `ASHIFT ... BY -31` is that fill.
        for src in [
            "long long f(long long a, int n) { return a >> n; }",
            "long long f(long long a, int n) { return a << n; }",
            "unsigned long long f(unsigned long long a, int n) { return a >> n; }",
        ] {
            let asm = crate::compile_to_asm(src, "sh.c", &Default::default()).unwrap();
            let body: String = asm
                .lines()
                .skip_while(|l| !l.starts_with("f.:"))
                .take_while(|l| !l.contains("JUMP (M14"))
                .collect::<Vec<_>>()
                .join("\n");
            assert!(
                !body.contains("-0x1F"),
                "the count was sign-extended to 64 bits in `{src}`:\n{body}",
            );
        }
    }

    #[test]
    fn a_discarded_volatile_read_through_a_pointer_survives() {
        // C99 6.7.3p6 and 5.1.2.3p2: reading a volatile object is a
        // side effect, so `(void)*p;` -- the read-to-clear idiom on a
        // memory-mapped register -- has to reach memory even though
        // nothing uses the value.  `volatile int *p` used to parse as a
        // volatile *pointer* to plain int, so the read was an ordinary
        // one with no user and dead-code elimination took it.
        let src = "static int cell; static volatile int *p = &cell; \
                   int f(void) { (void)*p; return 0; }";
        let asm = crate::compile_to_asm(src, "vol.c", &Default::default()).unwrap();
        // `I12=DM (M7,I6)` is the epilogue's return-address load; it is
        // in every function and says nothing about the volatile read.
        let body: String = asm
            .lines()
            .skip_while(|l| !l.starts_with("f.:"))
            .take_while(|l| !l.contains("JUMP (M14"))
            .filter(|l| !l.contains("DM (M7,I6)"))
            .collect::<Vec<_>>()
            .join("\n");
        let loads = body.matches("=DM (").count();
        assert!(
            loads >= 2,
            "expected the pointer load and the deref to survive, got {loads} in:\n{body}"
        );

        // `p->f` is `Expr::Arrow`, a shape the discarded-read check did
        // not list beside `Expr::Member`, so a volatile member reached
        // through a pointer went the same way.
        let src = "struct r { volatile unsigned f; }; \
                   int f(void) { struct r *p = (struct r *)0x20000000; \
                                 (void)p->f; return 0; }";
        let asm = crate::compile_to_asm(src, "vol2.c", &Default::default()).unwrap();
        let body: String = asm
            .lines()
            .skip_while(|l| !l.starts_with("f.:"))
            .take_while(|l| !l.contains("JUMP (M14"))
            .filter(|l| !l.contains("DM (M7,I6)"))
            .collect::<Vec<_>>()
            .join("\n");
        assert!(
            body.contains("=DM ("),
            "expected the member read to survive, got:\n{body}"
        );
    }

    #[test]
    fn a_volatile_read_the_optimizer_cannot_see_the_type_of_survives() {
        // Two AST passes threw away a volatile read because neither
        // carries the types that say it is one.  `inline_simple_static_fns`
        // dropped the left operand of a discarded comma, and
        // `substitute_single_use_pure_locals` folded a pointer-to-volatile
        // local into its use, which turned `*q` into the initializer's own
        // lvalue -- an ordinary one.
        //
        // The static helper is there to make the first pass run at all.
        for src in [
            "static volatile int stat; static int h(int x) { return x + 1; } \
             int c(void) { return h(1); } \
             int f(void) { (void)(stat, 0); return 0; }",
            "typedef volatile int vint; static int cell; \
             int f(void) { vint *q = &cell; (void)*q; return 0; }",
            "static int cell; \
             int f(void) { volatile int *q = &cell; (void)*q; return 0; }",
            // A bitfield keeps its qualifier inside `Type::Bitfield`,
            // where the volatile predicate was not looking.
            "struct s { volatile unsigned b : 3; }; static struct s vs; \
             int f(void) { (void)vs.b; return 0; }",
        ] {
            let asm = crate::compile_to_asm(src, "vol3.c", &Default::default()).unwrap();
            let body: String = asm
                .lines()
                .skip_while(|l| !l.starts_with("f.:"))
                .take_while(|l| !l.contains("JUMP (M14"))
                .filter(|l| !l.contains("DM (M7,I6)"))
                .collect::<Vec<_>>()
                .join("\n");
            assert!(
                body.contains("=DM ("),
                "expected the volatile read to survive in:\n{src}\n{body}"
            );
        }
    }

    /// A flexible array member given a value is named as such, not as a
    /// field "four bytes, not 0" (20010924-1); one left out is fine.
    #[test]
    fn an_initialized_flexible_member_is_named() {
        use crate::types::{NullCtx, Type};
        let ty = Type::Struct {
            name: None,
            fields: Arc::new(vec![("c".into(), Type::Char { signed: false }), ("p".into(), Type::Array(Arc::new(Type::Char { signed: false }), None))]),
            packed: 0,
        };
        let given = Expr::InitList(vec![Expr::CharLit(1), Expr::StringLit("wx".into())].into());
        assert_eq!(initialized_flexible_member(&given, &ty, &NullCtx), Some("p".into()));
        let designated = Expr::InitList(vec![Expr::DesignatedInit {
            field: "p".into(),
            value: SubExpr::new(Expr::StringLit("wx".into())),
        }].into());
        assert_eq!(initialized_flexible_member(&designated, &ty, &NullCtx), Some("p".into()));
        let left_out = Expr::InitList(vec![Expr::CharLit(1)].into());
        assert_eq!(initialized_flexible_member(&left_out, &ty, &NullCtx), None);
        assert!(crate::compile_to_asm("struct { char c; char p[]; } a = { 1, \"wx\" };", "fam.c", &Default::default()).is_err());
    }

    #[test]
    fn an_unresolvable_address_initializer_is_refused_not_zeroed() {
        // Every address the initializer evaluator could not resolve used
        // to answer 0, which is how `offsetof` in a static initializer
        // came out zero.  What is left is genuinely not a constant
        // expression -- gcc says "initializer element is not constant"
        // for each of these -- and saying so is better than a silent
        // wrong answer.
        for src in [
            "static int g; static int y = *&g;",
            "static int g; static int y = (int)&g + *(int *)0;",
        ] {
            let err = crate::compile_to_asm(src, "bad-init.c", &Default::default())
                .expect_err("expected a diagnostic, not a zero");
            assert!(
                format!("{err}").contains("could not build the initializer of: y"),
                "expected the initializer to be refused, got {err}"
            );
        }
        // The resolvable ones still answer, symbolically or numerically.
        let m = crate::compile_to_asm(
            "static int g; static int *p = &g;\n\
             struct s { int a; int b; };\n\
             #include <stddef.h>\n\
             static const unsigned off = offsetof(struct s, b);\n",
            "good-init.c",
            &Default::default(),
        )
        .expect("compile good-init");
        assert!(m.contains(".VAR p. = g.;"), "asm:\n{m}");
        assert!(m.contains(".VAR off. = 0x00000004;"), "asm:\n{m}");
    }

    #[test]
    fn a_float_initializer_is_folded_in_floating_point() {
        // The initializer evaluator carries a float as the `i32` of its
        // bit pattern, so negating or adding those bits is not the
        // operation C asks for: `-0.5f` two's-complemented the bits of
        // `0.5f` and stored -8.0f. A cast has to convert the value too --
        // `(int)(-2.75f)` stored the bit pattern of -2.75f, and
        // `float f = 1;` stored the integer 1.
        let src = "float neg = -0.5f;\n\
                   float sum = 1.5f + 2.0f;\n\
                   float from_int = 1;\n\
                   int trunc_neg = (int)(-2.75f);\n\
                   float widen = (float)3;\n\
                   long long wide = (long long)(-2.25f);\n";
        let m = crate::compile_to_asm(src, "float-init.c", &Default::default())
            .expect("compile float-init");
        for (sym, want) in [
            ("neg.", "0xBF000000"),
            ("sum.", "0x40600000"),
            ("from_int.", "0x3F800000"),
            ("trunc_neg.", "0xFFFFFFFE"),
            ("widen.", "0x40400000"),
            // A 64-bit object takes the whole converted value: the high
            // word stayed zero and -2 read back as 4294967294.
            ("wide.", "0xFFFFFFFE"),
        ] {
            let line = format!(".VAR {sym} = {want};");
            assert!(
                m.contains(&line),
                "expected `{line}` in the data section:\n{m}"
            );
        }
        assert!(
            m.contains(".VAR wide. = 0xFFFFFFFE;\n.VAR = 0xFFFFFFFF;"),
            "the high word of a 64-bit float conversion has to be the sign:\n{m}"
        );
    }

    #[test]
    fn block1_data_spills_to_l2_once_block1_code_fills_the_block() {
        // `mem_l1_block1` holds block1's code and its data, so routing
        // data without accounting for the code overflows it, which seld
        // reports as a fatal error.
        let roomy = block1_data_budget(0);
        let cramped = block1_data_budget(150 * 1024);
        assert!(cramped < roomy, "block1 code has to shrink the data budget");
        // libsel's printf engine is in block 1 too, whatever this module
        // routes there: neither budget may count on its room.
        assert!(roomy + LIBSEL_BLOCK1_BYTES + BLOCK1_DATA_MARGIN <= MEM_L1_BLOCK1_BYTES);
        assert!(BLOCK1_CODE_BYTE_BUDGET + LIBSEL_BLOCK1_BYTES <= MEM_L1_BLOCK1_BYTES);

        let words = [1_000usize, 1_000, 256, 1_000];
        let heat = [1.0, 0.0, 1_000.0, 1.0];
        // Against a 6000-byte budget the most-read words go first: the
        // small hot table, then the first of the two equally warm ones.
        assert_eq!(
            assign_data_sections(&words, &heat, 6_000),
            vec!["seg_dmda", "seg_l2", "seg_dmda", "seg_l2"]
        );
        // With room for everything nothing is moved.
        assert_eq!(
            assign_data_sections(&words, &heat, 64_000),
            vec!["seg_dmda"; 4]
        );
    }

    #[test]
    fn large_plain_frame_access_uses_long_offset_form() {
        let access = selinstr::encode::MemAccess {
            pm: false,
            write: false,
            i_reg: target::FRAME_PTR,
            post_modify: false,
        };
        let mut out = Vec::new();
        emit_adjusted_access(&mut out, None, access, 3, -96, target::COND_TRUE, None);
        assert_eq!(out.len(), 1);
        assert!(matches!(
            out[0].instr,
            Instruction::UregMemAccess {
                pm: false,
                i_reg: target::FRAME_PTR,
                write: false,
                lw: false,
                ureg: 3,
                offset: -96,
            }
        ));

        let mut computed = Vec::new();
        emit_adjusted_access(
            &mut computed,
            Some(selinstr::encode::ComputeOp::Alu(
                selinstr::encode::AluOp::Pass { rn: 1, rx: 2 },
            )),
            access,
            3,
            -96,
            target::COND_TRUE,
            None,
        );
        assert_eq!(
            computed.len(),
            3,
            "computed memory ops still need the modify/access/restore form"
        );
    }

    /// `extern int ext[4]; static int *p = &ext[2];` is ordinary C that
    /// gcc accepts.  The interior address is an
    /// alias on a symbol this unit does not define, so the base has to
    /// be declared and the offset left for the assembler to move into
    /// the relocation's addend.
    #[test]
    fn interior_pointer_into_extern_object_is_declared_and_aliased() {
        let m = compile("extern int ext[4]; static int *p = &ext[2]; int f(void){ return *p; }");
        assert!(
            m.text.contains(".EXTERN ext.;"),
            "expected the base declared, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains(".SET .addrof_ext_2. = ext. + 8;"),
            "expected the interior alias, got:\n{}",
            m.text
        );
        assert!(
            m.text.contains(".VAR p. = .addrof_ext_2.;"),
            "expected the pointer slot to name the alias, got:\n{}",
            m.text
        );
    }

    /// `#pragma pack(1)` puts a pointer that follows a `char` at byte 1,
    /// so its four bytes straddle two data words.  No `.VAR` slot can
    /// carry that relocation, and the field used to be refused as a
    /// non-constant initializer at a sub-word offset.
    #[test]
    fn packed_sub_word_pointer_becomes_an_addr32_placement() {
        // `#pragma pack(1)` as the preprocessor hands it to the parser.
        let m = compile(
            "__selcc_pragma_pack_set_1;
             struct P { char c; int *p; };
             __selcc_pragma_pack_set_0;
             static int v = 4;
             static struct P g = { 1, &v };
             int f(void){ return *g.p + g.c; }",
        );
        assert!(
            m.text.contains(".ADDR32 g. + 1, v.;"),
            "expected the address placed at byte 1, got:\n{}",
            m.text
        );
        // The four bytes the linker writes must be zero in the words,
        // or the address would be OR-ed onto leftovers.
        assert!(
            m.text.contains(".VAR g. = 0x00000001;"),
            "expected only the char in the first word, got:\n{}",
            m.text
        );
    }

    /// The same field one level down, inside a word-aligned outer
    /// struct: the nested walk numbers the placement from its own
    /// buffer, and it has to be rebased when those words are spliced in.
    #[test]
    fn packed_sub_word_pointer_inside_an_outer_struct_is_rebased() {
        let m = compile(
            "__selcc_pragma_pack_set_1;
             struct Inner { char c; int *p; };
             __selcc_pragma_pack_set_0;
             struct Outer { int x; struct Inner in; };
             static int v = 4;
             static struct Outer o = { 1, { 5, &v } };
             int f(void){ return *o.in.p + o.in.c; }",
        );
        assert!(
            m.text.contains(".ADDR32 o. + 5, v.;"),
            "expected byte 5 of the outer object, got:\n{}",
            m.text
        );
    }

    #[test]
    fn extern_call_is_symbolic_and_declared() {
        let m = compile("int ext(int); int f() { return ext(1); }");
        assert!(
            m.text.contains("CJUMP ext."),
            "expected CJUMP ext., got:\n{}",
            m.text
        );
        assert!(m.text.contains(".EXTERN ext.;"));
    }

    #[test]
    fn direct_call_saves_frame_link_before_cjump() {
        let m = compile("int ext(int); int f() { return ext(1); }");
        let link = m.text.find("R2=I6;").expect("missing R2=I6");
        let call = m.text.find("CJUMP ext.").expect("missing CJUMP ext.");
        assert!(
            link < call,
            "frame link save must precede direct CJUMP:\n{}",
            m.text
        );
    }

    #[test]
    fn loop_exit_to_return_runs_epilogue() {
        let m = compile("void g(int); void f(void){ for(int i=0;i<1;i++) g(i); }");
        let exit = m
            .text
            .find(".L_branch_f_2:")
            .expect("missing loop exit label");
        let unwind = m.text[exit..]
            .find("I7=MODIFY (I7,0x")
            .map(|idx| exit + idx)
            .expect("missing frame unwind after loop exit");
        let ret = m.text[exit..]
            .find("JUMP (M14,I12)")
            .map(|idx| exit + idx)
            .expect("missing return after loop exit");
        assert!(
            exit < unwind && unwind < ret,
            "loop exit label must land before the return epilogue:\n{}",
            m.text
        );
    }

    #[test]
    fn global_address_load_uses_symbol_text() {
        let m = compile("int counter;\nint get() { return counter; }");
        assert!(m.text.contains("counter."), "got:\n{}", m.text);
    }

    #[test]
    fn data_section_has_var() {
        let m = crate::switches::with_off("auto_place", || compile("int x = 10;\nint f() { return x; }"));
        assert!(m.text.contains(".SECTION/DOUBLE32 seg_dmda;"));
        assert!(m.text.contains(".VAR x. = 0x0000000A;"));
    }

    #[test]
    fn static_tables_prefer_l1_until_it_is_full() {
        // A 256-word table looked up at random -- a CRC table -- cost 24
        // cycles a read from L2; in L1 it is one.
        // An uninitialised one is in L1 too, in the section of its own the
        // link can send to the cleared region if the block runs out.
        for (src, section) in [
            ("static unsigned t[256] = {1};\nunsigned f(int i) { return t[i & 255]; }", "seg_dmda"),
            ("static int *p[70];\nint f(int i) { return *p[i]; }", "seg_dmda_bss"),
        ] {
            let m = crate::switches::with_off("auto_place", || compile(src));
            assert!(m.text.contains(&format!(".SECTION/DOUBLE32 {section};")), "{src}:\n{}", m.text);
            assert!(!m.text.contains(".SECTION/DOUBLE32 seg_l2"), "{src}:\n{}", m.text);
        }
        // One that cannot fit in the block still goes to L2.
        let m = crate::switches::with_off("auto_place", || compile("static int huge[60000] = {1};\nint f(int i) { return huge[i]; }"));
        let l2 = m.text.find(".SECTION/DOUBLE32 seg_l2;").expect("missing L2 data section");
        let huge = m.text.find(".VAR huge. = 0x00000001;").expect("missing huge");
        assert!(l2 < huge, "{}", m.text);
    }

    /// With auto placement each function and object gets a section of its
    /// own, named for it, and the unit records its facts for the link.
    #[test]
    fn auto_placement_gives_each_its_own_section() {
        let m = compile("int x = 10;\nstatic int z[8];\nint f() { return x + z[x & 7]; }");
        for section in ["seg_auto_swco.f.", "seg_auto_data.x.", "seg_auto_zero.z."] {
            assert!(m.text.contains(&format!(".SECTION/SW {section};")) || m.text.contains(&format!(".SECTION/DOUBLE32 {section};")), "{section}:\n{}", m.text);
        }
        assert!(m.text.contains(".SECTION/DOUBLE32 .sel_place;"), "{}", m.text);
    }

    /// The facts a unit leaves for the link, as text.
    fn place_facts(asm: &str) -> String {
        let at = asm.find(".SECTION/DOUBLE32 .sel_place;").expect("no facts");
        let body = &asm[at..at + asm[at..].find(".ENDSEG").expect("unended facts")];
        let body = &body[body.find('=').expect("no words") + 1..];
        let mut bytes = Vec::new();
        for w in body.split(|c: char| c == ',' || c == ';' || c.is_whitespace()).filter(|w| w.starts_with("0x")) {
            let v = u32::from_str_radix(&w[2..], 16).expect("not a word");
            bytes.extend_from_slice(&v.to_le_bytes());
        }
        let end = bytes.iter().position(|&b| b == 0).unwrap_or(bytes.len());
        String::from_utf8(bytes[..end].to_vec()).expect("not text")
    }

    /// The link places data by the reads the unit counts; withholding
    /// hot_data withholds them from it too.
    #[test]
    fn data_heat_reaches_the_link_only_with_hot_data() {
        let src = "static int t[64];\nint f(int i) { int s = 0; for (int k = 0; k < i; k++) s += t[k & 63]; return s; }";
        let facts = place_facts(&compile(src).text);
        assert!(facts.lines().any(|l| l.starts_with("use f. t.")), "{facts}");
        let facts = place_facts(&crate::switches::with_off("hot_data", || compile(src)).text);
        assert!(facts.lines().any(|l| l.starts_with("fn f. ")), "{facts}");
        assert!(!facts.lines().any(|l| l.starts_with("use ")), "{facts}");
    }

    /// A `cold` function, by its definition or a declaration before it,
    /// gives the link no work and nothing for what it calls or reads; one
    /// without the attribute keeps its own.
    #[test]
    fn cold_functions_give_the_link_no_heat() {
        let src = "static int t[64];\nint g(int);\n\
                   __attribute__((cold)) int f(int i) { int s = 0; for (int k = 0; k < i; k++) s += g(t[k & 63]); return s; }\n\
                   int h(int) __attribute__((__cold__));\n\
                   int h(int i) { int s = 0; for (int k = 0; k < i; k++) s += g(k); return s; }\n\
                   int w(int i) { int s = 0; for (int k = 0; k < i; k++) s += g(k); return s; }";
        let facts = place_facts(&compile(src).text);
        for f in ["f.", "h."] {
            assert!(facts.lines().any(|l| l.starts_with(&format!("fn {f} 0 "))), "{f}: {facts}");
            assert!(facts.lines().any(|l| l == format!("call {f} g. 0")), "{f}: {facts}");
        }
        assert!(facts.lines().any(|l| l == "use f. t. 0"), "{facts}");
        assert!(!facts.lines().any(|l| l.starts_with("fn w. 0 ")), "{facts}");
        assert!(!facts.lines().any(|l| l == "call w. g. 0"), "{facts}");
    }

    #[test]
    fn rt_return_42() {
        let text = round_trip_disasm("int main() { return 42; }");
        assert!(text.iter().any(|t| t.contains("0x2A")), "got: {text:?}");
        assert!(
            text.iter().any(|t| t.contains("JUMP (M14,I12)")),
            "got: {text:?}"
        );
    }

    #[test]
    fn immediate_scalar_return_lands_in_r0() {
        // `R0 = 0x55` directly is fine: selas encodes it as 0f800055,
        // and whether the value passes through another register first
        // is the allocator's business.
        let m = compile("int main(void) { return 0x55; }");
        assert!(
            m.text.contains("R0 = 0x55;")
                || (m.text.contains("R0 = PASS R") && m.text.contains("= 0x55;")),
            "the return value must reach R0:\n{}",
            m.text
        );
    }


    #[test]
    fn rt_add_params() {
        let text = round_trip_disasm("int f(int a, int b) { return a + b; }");
        let has_add = text.iter().any(|t| t.contains('R') && t.contains('+'));
        assert!(has_add, "got: {text:?}");
    }

    #[test]
    fn rt_if_else_has_branch() {
        let text = round_trip_disasm("int f(int x) { if (x) { return 1; } else { return 0; } }");
        let has_branch = text.iter().any(|t| t.contains("JUMP") || t.contains("IF"));
        assert!(has_branch, "got: {text:?}");
    }

    #[test]
    fn rt_sizeof_int() {
        let text = round_trip_disasm("int f() { return sizeof(int); }");
        assert!(text.iter().any(|t| t.contains("0x4")), "got: {text:?}");
    }

    #[test]
    fn rt_enum_value() {
        let text =
            round_trip_disasm("enum color { RED, GREEN = 5, BLUE };\nint f() { return GREEN; }");
        assert!(text.iter().any(|t| t.contains("0x5")), "got: {text:?}");
    }

    #[test]
    fn rt_constant_folding() {
        let text = round_trip_disasm("int f() { return 2 + 3; }");
        assert!(text.iter().any(|t| t.contains("0x5")), "got: {text:?}");
    }

    #[test]
    fn rt_constant_fold_mul() {
        let text = round_trip_disasm("int f() { return 6 * 7; }");
        assert!(text.iter().any(|t| t.contains("0x2A")), "got: {text:?}");
    }

    #[test]
    fn rt_affine_reassociate_loop_body() {
        let asm = compile(
            "
            int f(void) {
                unsigned int acc = 0;
                for (unsigned int i = 0; i < 4096U; ++i) {
                    unsigned int x = i & 255U;
                    acc += (((x + 7U) + 13U) - x);
                    acc += ((x * 3U) + (x * 5U)) - (x * 8U);
                }
                return (int)(acc & 0xffffU);
            }
            ",
        )
        .text;
        assert!(
            asm.contains("0x14"),
            "expected affine add/sub chain to become +20, got:\n{asm}"
        );
        assert!(
            !asm.contains("0x7")
                && !asm.contains("0xD")
                && !asm.contains(" * ")
                && !asm.contains("LSHIFT"),
            "expected scaled affine chain to be removed, got:\n{asm}"
        );
    }

    #[test]
    fn rt_copy_prop_loop_does_not_read_dead_temp_slot() {
        let asm = compile(
            "
            int f(void) {
                unsigned int acc = 0;
                unsigned int seed = 9U;

                for (unsigned int i = 0; i < 3500U; ++i) {
                    unsigned int a = seed + i;
                    unsigned int b = a;
                    unsigned int c = b;
                    unsigned int d = c + 5U;
                    acc += (d ^ a) & 63U;
                    seed += 2U;
                }

                return (int)(acc & 0xffffU);
            }
            ",
        )
        .text;
        assert!(
            asm.contains("LCNTR = 0xDAC"),
            "expected copy-prop draft shape to stay a hardware loop, got:\n{asm}"
        );
        assert!(
            !asm.contains("DM (-0x8,I6)"),
            "copy propagation left an uninitialized temporary read:\n{asm}"
        );
    }

    #[test]
    fn rt_assign_while_condition_value_not_spilled() {
        let asm = compile(
            "
            int f(void) {
                int arr[5];
                arr[0] = 3;
                arr[1] = 5;
                arr[2] = 7;
                arr[3] = 0;
                arr[4] = 99;
                int *p = arr;
                int sum = 0, val;
                while ((val = *p++) != 0)
                    sum += val;
                return sum;
            }
            ",
        )
        .text;
        assert!(
            !asm.contains("DM (-0xA,I6)"),
            "assigned while-condition value should stay in a register on the fallthrough path:\n{asm}"
        );
    }

    #[test]
    fn rt_float_const_local_arithmetic_folds() {
        let asm = compile(
            "
            float f(void) {
                float pi = 3.14159265358979323846f;
                return pi / 4.0f;
            }
            ",
        )
        .text;
        let expected = format!("0x{:08X}", (std::f32::consts::PI / 4.0f32).to_bits());
        assert!(
            asm.contains(&expected),
            "expected folded pi/4 literal {expected}, got:\n{asm}"
        );
        assert!(
            !asm.contains("RECIPS"),
            "constant local float divide should not emit runtime reciprocal sequence:\n{asm}"
        );
    }

    #[test]
    fn rt_signed_bitfield_load_skips_redundant_mask() {
        let asm = compile(
            "
            int f(void) {
                struct { int s : 8; } bf;
                bf.s = -1;
                return bf.s == -1;
            }
            ",
        )
        .text;
        let and_count = asm.matches(" AND ").count();
        assert!(
            and_count <= 1,
            "signed bitfield store should need one clear-mask AND, load should sign-extend without a second mask:\n{asm}"
        );
        assert!(
            !asm.contains("R1 = -0x1;\n    R1=DM"),
            "dead immediate materialization before the bitfield read should be removed:\n{asm}"
        );
    }

    #[test]
    fn rt_local_bitfield_store_folds_following_branch() {
        let asm = compile(
            "
            int f(void) {
                struct { int s : 8; unsigned int u : 8; } bf;
                bf.s = -1;
                bf.u = 255;
                int r = 0;
                if (bf.s == -1) r += 1;
                if (bf.u == 255) r += 2;
                return r;
            }
            ",
        )
        .text;
        assert!(
            !asm.contains("COMP"),
            "direct local bitfield stores should make the following comparisons constant:\n{asm}"
        );
        assert!(
            asm.contains("R0 = 0x3;") || asm.contains("R1 = 0x3;"),
            "constant bitfield branches should fold the return value to 3:\n{asm}"
        );
    }

    #[test]
    fn rt_local_bitfield_compound_assignment_preserves_constant() {
        let asm = compile(
            "
            int f(void) {
                struct { unsigned int v : 3; } s;
                s.v = 7;
                s.v += 1;
                return (s.v == 0) ? 7 : 0;
            }
            ",
        )
        .text;
        assert!(
            !asm.contains("COMP"),
            "compound assignment to a known local bitfield should fold the following branch:\n{asm}"
        );
        assert!(
            asm.lines().any(|l| l.trim().starts_with('R') && l.trim().ends_with("= 0x7;")),
            "unsigned bitfield compound assignment should wrap to the known return value:\n{asm}"
        );
    }

    #[test]
    fn rt_large_struct_call_initializes_local_in_place() {
        let asm = compile(
            "
            struct big5 { int a; int b; int c; int d; int e; };
            struct big5 make_big5(int base);
            int f(void) {
                struct big5 s = make_big5(10);
                return s.a + s.e;
            }
            ",
        )
        .text;
        let caller_after_return = asm
            .split(".L_ret_f.make_big5.0:")
            .nth(1)
            .expect("missing call-return label");
        assert!(
            !caller_after_return.contains("DM (I4,M5)="),
            "large struct call initializer should not copy a temporary into the local after return:\n{asm}"
        );
        assert!(
            !caller_after_return.contains("I6=MODIFY (I6,-"),
            "fixed local struct fields should load directly from frame slots after the call:\n{asm}"
        );
    }

    #[test]
    fn rt_float_literal_bits() {
        let text = round_trip_disasm("float f() { return 2.75f; }");
        let hex = format!("0x{:08X}", 2.75f32.to_bits());
        assert!(
            text.iter().any(|t| t.contains(&hex)),
            "expected {hex}, got: {text:?}"
        );
    }

    #[test]
    fn rt_float_add() {
        let text = round_trip_disasm("float f(float a, float b) { return a + b; }");
        let has_fadd = text.iter().any(|t| t.contains('F') && t.contains('+'));
        assert!(has_fadd, "got: {text:?}");
    }

    #[test]
    fn rt_float_mul() {
        let text = round_trip_disasm("float f(float a, float b) { return a * b; }");
        let has_fmul = text.iter().any(|t| t.contains('F') && t.contains('*'));
        assert!(has_fmul, "got: {text:?}");
    }

    #[test]
    fn rt_hardware_loop() {
        // The body must contain at least one real instruction for
        // hardware-loop conversion to fire (a SHARC+ DO with an
        // empty body has end-PC = DO-PC, which the chip executes as
        // an infinite loop). `s += 1` provides exactly one body op
        // and does not reference the induction variable.
        let text = round_trip_disasm("int g; void f() { int i; for (i = 0; i < 10; i++) g += 1; }");
        let has_hw = text.iter().any(|t| t.contains("LCNTR") || t.contains("DO"));
        assert!(has_hw, "got: {text:?}");
    }

    #[test]
    fn rt_dynamic_bound_loop_uses_register_lcntr_with_guard() {
        let asm = compile(
            "
            int f(int *a, int n) {
                int s = 0, i;
                for (i = 0; i < n; i++) s += a[i];
                return s;
            }
            ",
        )
        .text;
        assert!(
            asm.contains("LCNTR = R") && asm.contains("IF GE JUMP"),
            "dynamic positive loop should use guarded register-count DO:\n{asm}"
        );
    }

    #[test]
    fn rt_dynamic_bound_survives_until_do_loop() {
        let asm = compile(
            "
            struct view { const int *data; int len; };
            int f(const struct view *v) {
                int s = 0;
                for (int i = 0; i < v->len; i++) s += v->data[i];
                return s;
            }
            ",
        )
        .text;
        assert!(asm.contains("LCNTR"), "loop should use hardware DO:\n{asm}");
        assert!(
            asm.contains("LCNTR = R"),
            "dynamic loop bound must be copied into a live register before DO:\n{asm}"
        );
    }

    /// The Type 12 RELADDR field is PC-relative to the DO instruction,
    /// per the SHARC ISR (Program Flow Control, Type 12 opcode). For a
    /// function whose body has `B` instructions after the DO, the field
    /// must equal `B` so that hardware computes
    /// `end_address = DO_pc + B = last_body_address`. The old code
    /// stored the function-relative absolute position of the last body
    /// instruction, which was correct only when the DO happened to sit
    /// at function-relative PC 0 — never, once a prologue is present —
    /// and collided across multiple hardware-loop-bearing functions in
    /// the same section. This test pins the correct value by disassembling
    /// the two-function image and asserting the relative form.
    #[test]
    fn rt_hardware_loop_pc_relative_multi_function() {
        // Hardware DO loops only fire when the body does *not* reference
        // the induction variable: LCNTR replaces `i` with an internal
        // counter and the IR step that updates the C-level `i` is dropped.
        // Bodies that read `i` would silently see 0 every iteration. So
        // these loops use a body unrelated to `i` (a constant accumulator
        // step), which still drives the PC-relative-offset path under test.
        let src = r#"
            int sum_const(void) {
                int s = 0;
                for (int i = 0; i < 10; i++) s += 1;
                return s;
            }
            int sum2_const(void) {
                int s = 0;
                for (int i = 0; i < 20; i++) s += 2;
                return s;
            }
        "#;
        let text = round_trip_disasm(src);
        let do_lines: Vec<(usize, &String)> = text
            .iter()
            .enumerate()
            .filter(|(_, t)| t.contains("LCNTR") && t.contains("DO"))
            .collect();
        assert_eq!(do_lines.len(), 2, "expected two DO lines, got: {text:?}");
        // For each DO line, extract the RELADDR from "(PC,0xN)" and check
        // that `DO_pc + N` points to a real instruction in the text (not
        // past the end of the function), and specifically to the line
        // that writes back the accumulator (the final body instruction).
        for (do_idx, line) in &do_lines {
            let open = line.find("(PC,0x").expect("missing (PC,0x in DO line");
            let close = line[open..].find(')').unwrap() + open;
            let hex = &line[open + 6..close];
            let offset = u32::from_str_radix(hex, 16).unwrap() as usize;
            // RELADDR counts 16-bit parcels; the DO and its body are
            // 48 bits each.
            let end_idx = do_idx + offset / 3;
            assert!(
                end_idx < text.len(),
                "DO at {do_idx} with offset 0x{offset:x} points past end ({})",
                text.len()
            );
            let end_line = &text[end_idx];
            // The end line is the final body instruction, which for
            // this source shape is the accumulator spill-store. The
            // exact stack-slot offset depends on how regalloc lays
            // out the locals, so only check the instruction shape
            // (a frame-relative DM write), not a specific offset.
            assert!(
                (end_line.contains("DM (-0x") && end_line.contains(",I6)="))
                    || (end_line.contains('+') && !end_line.contains("JUMP")),
                "DO at {do_idx}: end at {end_idx} is {end_line:?}, expected the accumulator update"
            );
        }
    }

    /// Emitting the text is not supported; dropping it quietly gave a
    /// program that did not do what it said.
    fn compile_c(src: &str) -> crate::error::Result<String> {
        crate::compile_to_asm(
            src,
            "inline_asm.c",
            &crate::cli::Options::default(),
        )
    }

    /// The lines of `text` from the first containing `from` to the first
    /// after it containing `to`.
    fn lines_between<'a>(text: &'a str, from: &str, to: &str) -> Vec<&'a str> {
        let lines: Vec<&str> = text.lines().map(str::trim).collect();
        let start = lines.iter().position(|l| l.contains(from)).expect(from);
        let end = start + lines[start..].iter().position(|l| l.contains(to)).expect(to);
        lines[start..=end].to_vec()
    }

    #[test]
    fn a_rejected_asm_statement_fails_the_build() {
        let err = compile_c("int f(void) { asm(\"R3 = R3 + 7\"); return 0; }")
            .expect_err("a bad asm template must not compile to nothing");
        assert!(
            format!("{err:?}").contains("could not compile: f"),
            "expected the function to fail to compile, got: {err:?}"
        );
    }

    #[test]
    fn asm_is_emitted_in_place_and_kept() {
        let text = compile_c(
            r#"extern int g(int);
               int f(int a) {
                   unsigned unused;
                   g(1);
                   asm("NOP; %0 = EMUCLK" : "=r"(unused));
                   asm("");
                   return g(a);
               }"#,
        )
        .unwrap();
        let body = lines_between(&text, "EMUCLK", "CJUMP");
        assert!(text.contains("NOP;\n    R3=EMUCLK;"), "{text}");
        assert!(body.len() > 1, "{text}");
        assert!(lines_between(&text, "CJUMP", "EMUCLK").len() > 1, "{text}");
    }

    #[test]
    fn asm_body_reassembles() {
        let lines = round_trip_disasm(
            r#"float f(float x, int a) {
                   float r;
                   int s;
                   asm("%0 = %2 * %2; %1 = LSHIFT %3 BY -4; %1 = %1 OR %3; %1 = EMUCLK2"
                       : "=r"(r), "=&r"(s) : "r"(x), "r"(a));
                   return r + (float)s;
               }"#,
        );
        let text = lines.join("\n");
        let squeezed = text.replace(' ', "");
        for want in ["F3=F5*F5", "LSHIFTR6BY", "EMUCLK2"] {
            assert!(squeezed.contains(want), "{want} missing from\n{text}");
        }
    }

    #[test]
    fn asm_callee_saved_clobber_is_saved_and_restored() {
        let text = compile_c(r#"void f(void) { asm("R9 = 0; R13 = 1" : : : "r9", "r13"); }"#).unwrap();
        for reg in ["R9", "R13"] {
            let mentions = text.lines().filter(|l| l.contains(reg)).count();
            assert!(mentions >= 3, "{reg} not saved and restored:\n{text}");
        }
    }

    #[test]
    fn asm_output_register_saved_when_callee_saved() {
        let text = compile_c(
            r#"int f(int a) {
                   int r;
                   asm("%0 = PASS %1; R8 = 0" : "=r"(r) : "r"(a)
                       : "r0", "r1", "r4", "r8", "r12");
                   return r;
               }"#,
        )
        .unwrap();
        assert!(text.contains("R3 = PASS R5"), "{text}");
        let mentions = |reg: &str| text.lines().filter(|l| l.contains(reg)).count();
        assert!(mentions("R3") >= 3 && mentions("R5") >= 3, "{text}");
    }

    /// A call that passes the wrong number of arguments to a prototyped
    /// function is refused (C11 6.5.2.2p2); a variadic one takes more, an
    /// unprototyped one anything.
    #[test]
    fn a_call_with_the_wrong_argument_count_is_refused() {
        let opts = crate::cli::Options::default();
        let run = |src: &str| crate::compile_to_asm(src, "arity.c", &opts).map(|_| ()).map_err(|e| e.to_string());
        let head = "static int f(int a, int b) { return a + b; }\nint v(int n, ...);\nint u();\n";
        assert!(run(&format!("{head}int g(void) {{ return f(1); }}")).unwrap_err().contains("too few arguments"));
        assert!(run(&format!("{head}int g(void) {{ return f(1, 2, 3); }}")).unwrap_err().contains("too many"));
        assert!(run(&format!("{head}int g(void) {{ return v(1, 2, 3) + f(1, 2); }}")).is_ok());
        assert!(run(&format!("{head}int g(void) {{ return v(); }}")).unwrap_err().contains("at least 1"));
        assert!(run(&format!("{head}int g(void) {{ return u(1, 2); }}")).is_ok());
        // Only `f()` is in scope ahead of the definition: no constraint.
        let late = "static int w();\nint g(void) { return w(1); }\nstatic int w(int x, int y) { return x + y; }\n";
        assert!(run(late).is_ok());
        let after = "static int w();\nstatic int w(int x, int y) { return x + y; }\nint g(void) { return w(1); }\n";
        assert!(run(after).unwrap_err().contains("too few arguments"));
    }

    /// A loop in the first arm of an `if` exits to the join, past the
    /// second arm: both arms' loops still become hardware loops.
    #[test]
    fn a_loop_before_an_else_is_a_hardware_loop() {
        let text = compile_c(
            r#"void k(float *out, const float *p, unsigned m, unsigned first) {
                   if (first) { for (unsigned q = 0; q < m; q++) out[q] = p[q] * 2.0f; }
                   else { for (unsigned q = 0; q < m; q++) out[q] += p[q]; }
               }"#,
        )
        .unwrap();
        assert_eq!(text.matches("LCNTR").count(), 2, "{text}");
    }

    /// An array given as an input is its address, as anywhere it is read.
    #[test]
    fn an_array_input_is_its_address() {
        let text = compile_c(
            r#"static float probe[4];
               void f(void) { asm volatile("I4 = %0" : : "r"(probe)); }"#,
        )
        .unwrap();
        assert!(text.contains("= probe.") && text.contains("I4=R"), "{text}");
    }

    #[test]
    fn a_value_in_a_clobbered_register_survives_the_asm() {
        let text = compile_c(
            r#"int f(int a, int b) {
                   int t = a * b;
                   asm volatile("R0 = 0; R1 = 0; R3 = 0; R4 = 0; R5 = 0; R6 = 0; R7 = 0;"
                                "R8 = 0; R9 = 0; R10 = 0; R11 = 0; R12 = 0; R13 = 0;"
                                "R14 = 0; R15 = 0"
                                : : : "r0", "r1", "r3", "r4", "r5", "r6", "r7", "r8",
                                      "r9", "r10", "r11", "r12", "r13", "r14", "r15");
                   return t + a;
               }"#,
        )
        .unwrap();
        let before = lines_between(&text, "f.:", "R0 = 0x0");
        let after = lines_between(&text, "R15 = 0x0", "RFRAME");
        let stores = before.iter().filter(|l| l.contains("DM (") && l.contains(")=R")).count();
        let loads = after.iter().filter(|l| l.contains("=DM (")).count();
        assert!(stores >= 2 && loads >= 2, "{text}");
    }

    /// A cast in a bitfield width used to reach `const_eval`'s fallback
    /// and come back zero, which made the field zero-width and left the
    /// struct with no members: `sizeof` was 0 where gcc says 4.
    #[test]
    fn bitfield_width_through_a_cast() {
        let asm = crate::compile_to_asm(
            "struct B { unsigned f : (unsigned)(4UL); };\nint s = (int)sizeof(struct B);\n",
            "bitfield_width_cast.c",
            &crate::cli::Options::default(),
        )
        .expect("compile a bitfield whose width is written with a cast");

        assert!(
            asm.contains(".VAR s. = 0x00000004;"),
            "expected sizeof 4, got:\n{asm}"
        );
    }

    #[test]
    fn rt_cast_int_to_float() {
        let text = round_trip_disasm("float f(int x) { return (float)x; }");
        assert!(text.iter().any(|t| t.contains("FLOAT")), "got: {text:?}");
    }

    #[test]
    fn rt_signed_div32_calls_runtime() {
        // Signed 32-bit `/` should emit a CJUMP to the `___div32`
        // runtime helper rather than the old inline-float-reciprocal
        // sequence (which rounded 100000/1000 to 99 because two Newton
        // iterations leave only 24 bits of mantissa precision).
        let text = round_trip_disasm("int f(int a, int b) { return a / b; }");
        let cjump = text
            .iter()
            .position(|t| t.contains("CJUMP"))
            .unwrap_or_else(|| panic!("expected CJUMP, got: {text:?}"));
        assert!(
            cjump > 0 && text[cjump - 1].contains("R2=I6"),
            "runtime CJUMP must push caller frame link, got: {text:?}"
        );
        assert!(
            !text.iter().any(|t| t.contains("RECIPS")),
            "inline reciprocal should no longer appear: {text:?}"
        );
    }

    #[test]
    fn rt_unsigned_div32_calls_udiv() {
        // Unsigned 32-bit `/` should emit a CJUMP to `___udiv32` so
        // the shift-and-subtract helper is used (the test that motivated
        // this change: `100000UL / 1000 == 100`).
        let text =
            round_trip_disasm("int f(unsigned long a, unsigned long b) { return (int)(a / b); }");
        assert!(text.iter().any(|t| t.contains("CJUMP")), "got: {text:?}");
    }

    #[test]
    fn rt_large_frame_compiles() {
        // Many locals force frame-offset expansion via Modify sequences.
        let src = r#"
            int f() {
                int a0=0; int a1=1; int a2=2; int a3=3; int a4=4;
                int a5=5; int a6=6; int a7=7; int a8=8; int a9=9;
                int b0=10; int b1=11; int b2=12; int b3=13; int b4=14;
                int b5=15; int b6=16; int b7=17; int b8=18; int b9=19;
                int c0=20; int c1=21; int c2=22; int c3=23; int c4=24;
                int c5=25; int c6=26; int c7=27; int c8=28; int c9=29;
                int d0=30; int d1=31; int d2=32; int d3=33; int d4=34;
                return a0 + b0 + c0 + d0 + d4;
            }
        "#;
        let text = round_trip_disasm(src);
        assert!(!text.is_empty());
        assert!(
            text.iter().any(|t| t.contains("JUMP (M14,I12)")),
            "got: {text:?}"
        );
    }

    #[test]
    fn rt_many_params() {
        let src = "int f(int a, int b, int c, int d, int e, int f_) \
                   { return a + b + c + d + e + f_; }";
        let text = round_trip_disasm(src);
        assert!(
            text.iter().any(|t| t.contains("JUMP (M14,I12)")),
            "got: {text:?}"
        );
    }

    #[test]
    fn rt_stack_frame_has_modify() {
        let text = round_trip_disasm(
            "void sink(int *p); int f() { int a[2]; a[0] = 1; sink(a); return a[0]; }",
        );
        assert!(
            text.iter()
                .any(|t| t.contains("MODIFY") && t.contains("I7")),
            "expected MODIFY(I7) in prologue, got: {text:?}"
        );
    }

    #[test]
    fn rt_callee_saved_save_restore() {
        // A value live across a call has to sit in a callee-saved
        // register, and every callee-saved register the body writes has
        // to be saved and restored around it.
        let src = r#"
            int g(int);
            int f(int a, int b) {
                int x = a * 3 + b;
                int y = g(a);
                return x + y;
            }
        "#;
        let text = round_trip_disasm(src);
        let callee_saved = ["R3", "R5", "R6", "R7", "R9", "R10", "R11", "R13", "R14", "R15"];
        let written: Vec<&str> = callee_saved
            .iter()
            .copied()
            .filter(|r| {
                text.iter().any(|t| {
                    t.split(" , ").any(|part| {
                        part.trim().starts_with(&format!("{r}=")) || part.trim().starts_with(&format!("{r} ="))
                    })
                })
            })
            .collect();
        assert!(!written.is_empty(), "x must survive the call in a callee-saved register: {text:?}");
        for r in written {
            let saved = text.iter().any(|t| t.contains("DM") && t.contains("I6") && t.contains(&format!("={r}")));
            assert!(saved, "{r} is written but not saved: {text:?}");
        }
    }


    #[test]
    fn rt_four_param_from_frame() {
        // The 4th argument is passed on the stack (not in R0). The
        // callee should load it from its frame slot via DM(-N,I6).
        let src = "int f(int a, int b, int c, int d) { return (a+b)*(c+d); }";
        let text = round_trip_disasm(src);
        // Expect a frame-relative DM load (the 4th arg from the stack).
        // The ABI frame link slot is immediately below I6, so the first
        // stack-passed argument is one word above it.
        let has_frame_load = text.iter().any(|t| {
            t.contains("DM (0x1,I6)") && !t.contains("=R") // it's a READ, not a callee-save store
        });
        assert!(
            has_frame_load,
            "expected frame-relative load for 4th arg, got: {text:?}"
        );
    }

    #[test]
    fn rt_first_stack_arg_skips_frame_link_slot() {
        let asm = compile("int f(int a, int b, int c, int d) { return d; }").text;
        assert!(
            asm.contains("=DM (0x1,I6);"),
            "first stack-passed argument must live at I6 + 1, got:\n{asm}"
        );
    }

    #[test]
    fn rt_self_copy_eliminated() {
        let text = round_trip_disasm("int f(int a) { return a; }");
        // No instruction should be `Rn = PASS Rn`.
        for t in &text {
            if t.contains("PASS") {
                let parts: Vec<&str> = t.split_whitespace().collect();
                if parts.len() >= 4 {
                    let dst = parts[0];
                    let src = parts[parts.len() - 1].trim_end_matches(';');
                    assert_ne!(dst, src, "self-copy found: {t}");
                }
            }
        }
    }

    #[test]
    fn rt_lognot_preserves_pass_at_label() {
        // Regression: eliminate_copies used to fuse a `Rn = PASS Rm`
        // into the following instruction even when a label pointed at
        // the Pass, so `!a + !b` returned 2 instead of 1.  Each LNot's
        // true arm still copies its one into the merge register; what the
        // program computes is checked in tests/exec.rs.
        let text = round_trip_disasm("volatile int va, vb; int f(void) { int a = va; int b = vb; return !a + !b; }");
        let pass_count = text.iter().filter(|t| t.contains("PASS ")).count();
        assert!(
            pass_count >= 2,
            "expected a PASS copy per LNot, got {pass_count} in: {text:?}"
        );
    }


    #[test]
    fn rt_void_return_has_abi_return() {
        let text = round_trip_disasm("void f() { return; }");
        assert!(
            text.iter().any(|t| t.contains("JUMP (M14,I12)")),
            "got: {text:?}"
        );
    }

    #[test]
    fn rt_ternary_compiles() {
        let text = round_trip_disasm("int f(int x) { return x > 0 ? x : 0; }");
        assert!(
            text.iter().any(|t| t.contains("JUMP (M14,I12)")),
            "got: {text:?}"
        );
    }

    #[test]
    fn rt_compound_assign() {
        let text = round_trip_disasm("int f() { int x = 10; x += 5; return x; }");
        assert!(
            text.iter().any(|t| t.contains("JUMP (M14,I12)")),
            "got: {text:?}"
        );
    }

    #[test]
    fn rt_array_compiles() {
        let text = round_trip_disasm("int f() { int arr[3] = {10, 20, 30}; return arr[1]; }");
        assert!(
            text.iter().any(|t| t.contains("JUMP (M14,I12)")),
            "got: {text:?}"
        );
    }

    #[test]
    fn rt_equivalent_array_lvalue_comparisons_fold_to_constant() {
        let asm = compile(
            "
            int f(void) {
                int arr[5] = {10, 20, 30, 40, 50};
                int r = 0;
                if (arr[2] == *(arr + 2)) r += 1;
                if (*(arr + 3) == 3[arr]) r += 2;
                if (&arr[1] == arr + 1) r += 4;
                return r;
            }
            ",
        )
        .text;
        assert!(
            asm.contains("0x7") && !asm.contains("COMP") && !asm.contains("IF "),
            "equivalent array lvalue comparisons should fold to return 7:\n{asm}"
        );
    }

    #[test]
    fn rt_multidim_array() {
        let text = round_trip_disasm("int f() { int m[2][3]; m[0][1] = 5; return m[0][1]; }");
        assert!(
            text.iter().any(|t| t.contains("JUMP (M14,I12)")),
            "got: {text:?}"
        );
    }

    #[test]
    fn rt_static_local_emits_data() {
        // A static local becomes a global-like data symbol, in a data
        // section of its own for the link to place.
        let m = compile("int counter() { static int n = 0; n++; return n; }");
        assert!(
            m.text.contains(".SECTION/DOUBLE32 seg_auto_data._counter.n.;"),
            "expected data section, got:\n{}",
            m.text
        );
        // Still round-trips.
        let _ = selas::assemble_text(&m.text, None, &[], &[], true).unwrap();
    }

    #[test]
    fn rt_string_global_in_data() {
        let m = compile(r#"const char *msg = "hello"; int f() { return 0; }"#);
        // `hello` is byte-packed as four bytes per word, little-endian:
        // word 0 = "hell" = 0x6C6C6568, word 1 = 'o' + NUL padding.
        let has_packed_hell = m.text.contains("0x6C6C6568");
        assert!(
            has_packed_hell,
            "expected packed hello bytes in asm, got:\n{}",
            m.text
        );
        let _ = selas::assemble_text(&m.text, None, &[], &[], true).unwrap();
    }

    #[test]
    fn abs_store_reports_the_register_it_stores() {
        // `DM(symbol) = Rn` reads Rn.  When `source_regs` did not say so,
        // `reg_dead_after` called the register dead and `eliminate_copies`
        // fused the `Rn = PASS Rm` that had put the value there, leaving the
        // store to read whatever the register held before -- for a 64-bit
        // value narrowed to `int`, the high half instead of the low.
        let store = MachInstr {
            instr: Instruction::UregAbsAccess {
                pm: false,
                write: true,
                ureg: 5,
                addr: 0,
                lw: false,
            },
            reloc: None,
        };
        assert!(
            source_regs(&store.instr).contains(&5),
            "a store to an absolute address reads its register: {:?}",
            source_regs(&store.instr)
        );
        // With the register live, the copy feeding it must survive.
        let instrs = vec![pass_instr(5, 3), store];
        let mut label_map = HashMap::default();
        let out = eliminate_copies(&instrs, &mut label_map);
        assert_eq!(
            out.len(),
            2,
            "the copy feeding a live absolute store must not be fused: {out:?}"
        );
    }

    #[test]
    fn rt_comma_expression() {
        let text = round_trip_disasm("int f() { return (1, 2, 42); }");
        assert!(text.iter().any(|t| t.contains("0x2A")), "got: {text:?}");
    }

    #[test]
    fn rt_extern_call_preserves_symbol() {
        // After the round trip the .doj must contain a relocation against
        // the external symbol, not a hard-coded zero address.
        let m = compile("int ext(int); int f() { return ext(2) + 1; }");
        // VISA, as the board's code is: RFRAME has no 48-bit form.
        let doj = selas::assemble_text(&m.text, None, &[], &[], true).unwrap();
        let syms = selelf::elf::extract_global_symbols(&doj).unwrap();
        // `ext.` should appear as an undefined symbol in the object.
        assert!(
            syms.iter().any(|s| s == "ext.") || has_undefined_symbol(&doj, "ext."),
            "expected ext. undefined symbol, got: {syms:?}"
        );
    }

    fn has_undefined_symbol(data: &[u8], name: &str) -> bool {
        // The extractor only lists global defined symbols; walk the
        // symbol table directly to find undefined entries too.
        let hdr = match selelf::elf::parse_header(data) {
            Ok(h) => h,
            Err(_) => return false,
        };
        let shoff = hdr.e_shoff as usize;
        let shentsize = hdr.e_shentsize as usize;
        let shnum = hdr.shnum;
        for i in 0..shnum {
            let off = shoff + i * shentsize;
            let shdr = selelf::elf::parse_section_header(&data[off..], hdr.ei_data);
            if shdr.sh_type == selelf::elf::SHT_SYMTAB {
                let sym_start = shdr.sh_offset as usize;
                let sym_end = sym_start + shdr.sh_size as usize;
                let strtab_shdr_off = shoff + (shdr.sh_link as usize) * shentsize;
                let strtab_shdr =
                    selelf::elf::parse_section_header(&data[strtab_shdr_off..], hdr.ei_data);
                let strtab_start = strtab_shdr.sh_offset as usize;
                let strtab_end = strtab_start + strtab_shdr.sh_size as usize;
                let strtab = &data[strtab_start..strtab_end];
                let mut p = sym_start;
                while p + 16 <= sym_end {
                    let name_idx = u32::from_le_bytes(data[p..p + 4].try_into().unwrap());
                    let sym_name = selelf::elf::read_string_at(strtab, name_idx);
                    if sym_name == name {
                        return true;
                    }
                    p += 16;
                }
            }
        }
        false
    }
}
