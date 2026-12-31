// SPDX-License-Identifier: GPL-3.0
// hotness.rs --- static estimate of how often each data object is read
// Copyright (c) 2026 Jakob Kastelic

//! How often each data object in a unit is accessed per run, estimated from
//! the source alone, so that L1 goes to the objects that save the most L2
//! waits per byte.
//!
//! A function's weight is how many times it runs: one for each entry from
//! outside the unit, plus each call site's weight in its caller.  Within a
//! function a counted loop multiplies by its trip count when the bounds are
//! constants and by `GUESSED_TRIPS` otherwise, and each arm of a branch
//! runs half as often as the branch.  These are estimates, not a profile.

use crate::det_hash::{HashMap, HashSet};

use crate::ast::{BinaryOp, Expr, Function, Stmt, TranslationUnit, UnaryOp};

/// Trip count assumed for a loop whose bounds are not constants.
const GUESSED_TRIPS: f64 = 10.0;

/// No weight grows past this, so recursion and deep nests stay finite.
const WEIGHT_CAP: f64 = 1e15;

/// Rounds of propagation through the call graph; a chain of calls deeper
/// than this, or a cycle, stops gaining weight there.
const CALL_ROUNDS: usize = 64;

/// Estimated accesses per run of every data symbol the unit names.
///
/// `machine_refs` lists, for each compiled function, the symbols its code
/// refers to.  Objects the source cannot name -- string literals, the
/// templates a local aggregate is copied from -- are counted there, once
/// per run of the function that refers to them.
/// `per_fn` is `tally(unit, &HashMap::default())`.
pub fn data_hotness(
    unit: &TranslationUnit,
    per_fn: &Tallies,
    machine_refs: &[(String, Vec<String>)],
) -> HashMap<String, f64> {
    let globals: HashSet<&str> = unit
        .globals
        .iter()
        .map(|g| g.name.as_str())
        .collect();
    let per_fn = &per_fn.0;
    let weights = function_weights(&unit.functions, &per_fn);

    let mut hot: HashMap<String, f64> = HashMap::default();
    for (func, counts) in unit.functions.iter().zip(per_fn) {
        let w = weights.get(func.name.as_str()).copied().unwrap_or(0.0);
        for (sym, n) in &counts.accesses {
            add(&mut hot, sym, w * n);
        }
    }
    for (func, syms) in machine_refs {
        let w = weights.get(func.as_str()).copied().unwrap_or(0.0);
        for sym in syms {
            if !globals.contains(sym.as_str()) && !is_static_local_of(sym, func) {
                add(&mut hot, sym, w);
            }
        }
    }
    hot
}


/// What each function's statements read, call and take the address of:
/// counted from the statements, before the unit drops them.
pub struct Tallies(Vec<Counts>);

/// The tallies of every function of `unit`, for `data_hotness` with no
/// `shapes` and for `facts` with the unit's.
pub fn tally(unit: &TranslationUnit, shapes: &HashMap<String, Shape>) -> Tallies {
    let globals: HashSet<&str> = unit.globals.iter().map(|g| g.name.as_str()).collect();
    let defined: HashSet<&str> = unit.functions.iter().map(|f| f.name.as_str()).collect();
    Tallies(tally_all(unit, &globals, &defined, shapes))
}

fn tally_all(
    unit: &TranslationUnit,
    globals: &HashSet<&str>,
    defined: &HashSet<&str>,
    shapes: &HashMap<String, Shape>,
) -> Vec<Counts> {
    let mut per_fn: Vec<Counts> = Vec::with_capacity(unit.functions.len());
    for func in &unit.functions {
        let mut t = Tally {
            func: &func.name,
            globals,
            defined,
            scopes: vec![func.params.iter().map(|(n, _)| (n.clone(), None)).collect()],
            freq: 1.0,
            accesses: HashMap::default(),
            calls: HashMap::default(),
            addr_taken: HashSet::default(),
            work: 0.0,
            shapes,
            escapes: HashMap::default(),
            passes: HashMap::default(),
            static_counts: HashMap::default(),
        };
        t.stmts(&func.body);
        per_fn.push(t.finish());
    }

    per_fn
}

/// An object's size in words and its array dimensions, outermost first:
/// what an address taken of it, or of a row of it, may be used to read.
pub struct Shape {
    pub words: f64,
    pub dims: Vec<usize>,
}

/// What one unit knows of how its code runs, for the link to place it:
/// per function, the statements a run takes, the calls it makes and the
/// data it reads, each per run; and which functions have their address
/// taken, so run by callers no call graph shows.
pub struct Facts {
    pub funcs: Vec<FnFacts>,
    pub addr_taken: HashSet<String>,
}

pub struct FnFacts {
    pub name: String,
    pub is_static: bool,
    pub work: f64,
    pub calls: Vec<(String, f64)>,
    pub uses: Vec<(String, f64)>,
    /// Objects whose addresses a call hands its callee: (callee, object, as often).
    pub passes: Vec<(String, String, f64)>,
}

/// The per-run facts of every function in the unit.  `machine_refs` adds,
/// once a run, the objects only the generated code names.
/// `per_fn` is `tally` with the shapes of the unit's objects.
pub fn facts(unit: &TranslationUnit, per_fn: Tallies, machine_refs: &[(String, Vec<String>)]) -> Facts {
    let globals: HashSet<&str> = unit.globals.iter().map(|g| g.name.as_str()).collect();
    let defined: HashSet<&str> = unit.functions.iter().map(|f| f.name.as_str()).collect();
    let per_fn = per_fn.0;
    let mut addr_taken = HashSet::default();
    let mut funcs = Vec::with_capacity(per_fn.len());
    for (func, c) in unit.functions.iter().zip(per_fn) {
        addr_taken.extend(c.addr_taken.iter().cloned());
        let mut uses: HashMap<String, f64> = c.accesses;
        for (sym, n) in c.escapes {
            add(&mut uses, &sym, n);
        }
        if let Some((_, syms)) = machine_refs.iter().find(|(f, _)| f == &func.name) {
            for sym in syms {
                if !sym.starts_with(".L") && !globals.contains(sym.as_str()) && !is_static_local_of(sym, &func.name) {
                    add(&mut uses, sym, 1.0);
                }
            }
        }
        let mut calls: Vec<(String, f64)> = c.calls.into_iter().collect();
        calls.sort_by(|a, b| a.0.cmp(&b.0));
        let mut uses: Vec<(String, f64)> = uses.into_iter().collect();
        uses.sort_by(|a, b| a.0.cmp(&b.0));
        let mut passes: Vec<(String, String, f64)> = c.passes.into_iter().map(|((f, d), n)| (f, d, n)).collect();
        passes.sort_by(|a, b| (&a.0, &a.1).cmp(&(&b.0, &b.1)));
        // A `cold` function runs seldom whatever its loops say: no work,
        // and what it calls and reads gains nothing from it, so the link
        // places it, and what only it calls, after everything hot.
        let k = if func.is_cold { 0.0 } else { 1.0 };
        let calls = calls.into_iter().map(|(f, n)| (f, n * k)).collect();
        let uses = uses.into_iter().map(|(d, n)| (d, n * k)).collect();
        let passes = passes.into_iter().map(|(f, d, n)| (f, d, n * k)).collect();
        funcs.push(FnFacts { name: func.name.clone(), is_static: func.is_static, work: c.work * k, calls, uses, passes });
    }
    // Initialisers of globals take function addresses too.
    for g in &unit.globals {
        if let Some(init) = &g.init {
            collect_fn_names(init, &defined, &mut addr_taken);
        }
    }
    Facts { funcs, addr_taken }
}

fn collect_fn_names(e: &Expr, defined: &HashSet<&str>, out: &mut HashSet<String>) {
    match e {
        Expr::Ident(n) if defined.contains(n.as_str()) => {
            out.insert(n.clone());
        }
        Expr::AddrOf(x) | Expr::Cast(_, x) => collect_fn_names(x, defined, out),
        Expr::InitList(xs) => xs.iter().for_each(|x| collect_fn_names(x, defined, out)),
        Expr::DesignatedInit { value, .. } => collect_fn_names(value, defined, out),
        Expr::ArrayDesignator { value, .. } => collect_fn_names(value, defined, out),
        _ => {}
    }
}

fn add(hot: &mut HashMap<String, f64>, sym: &str, n: f64) {
    let e = hot.entry(sym.to_string()).or_insert(0.0);
    *e = (*e + n).min(WEIGHT_CAP);
}

/// A function's static locals are named in its source and counted there.
fn is_static_local_of(sym: &str, func: &str) -> bool {
    sym.strip_prefix('_')
        .and_then(|rest| rest.strip_prefix(func))
        .is_some_and(|rest| rest.starts_with('.'))
}

struct Counts {
    accesses: HashMap<String, f64>,
    /// Reads assumed through addresses that leave the function.
    escapes: HashMap<String, f64>,
    /// Those of them handed to a call: (callee, object).
    passes: HashMap<(String, String), f64>,
    calls: HashMap<String, f64>,
    addr_taken: HashSet<String>,
    /// Statements run per run of the function.
    work: f64,
}

fn function_weights(funcs: &[Function], per_fn: &[Counts]) -> HashMap<String, f64> {
    let taken: HashSet<&str> = per_fn
        .iter()
        .flat_map(|c| c.addr_taken.iter().map(String::as_str))
        .collect();
    let entry: Vec<f64> = funcs
        .iter()
        .map(|f| {
            if !f.is_static || taken.contains(f.name.as_str()) {
                1.0
            } else {
                0.0
            }
        })
        .collect();
    let index: HashMap<&str, usize> = funcs
        .iter()
        .enumerate()
        .map(|(i, f)| (f.name.as_str(), i))
        .collect();
    let mut w = entry.clone();
    for _ in 0..CALL_ROUNDS {
        let mut next = entry.clone();
        for (caller, counts) in per_fn.iter().enumerate() {
            for (callee, n) in &counts.calls {
                if let Some(&j) = index.get(callee.as_str()) {
                    next[j] = (next[j] + w[caller] * n).min(WEIGHT_CAP);
                }
            }
        }
        if next == w {
            break;
        }
        w = next;
    }
    funcs
        .iter()
        .zip(w)
        .map(|(f, w)| (f.name.clone(), w))
        .collect()
}

struct Tally<'a> {
    func: &'a str,
    globals: &'a HashSet<&'a str>,
    defined: &'a HashSet<&'a str>,
    /// Names declared in each open block: `Some(symbol)` for a static
    /// local, `None` for anything on the stack.
    scopes: Vec<HashMap<String, Option<String>>>,
    freq: f64,
    accesses: HashMap<String, f64>,
    calls: HashMap<String, f64>,
    addr_taken: HashSet<String>,
    work: f64,
    shapes: &'a HashMap<String, Shape>,
    escapes: HashMap<String, f64>,
    passes: HashMap<(String, String), f64>,
    /// How many static locals of each name the function has declared so
    /// far, which numbers their symbols as lowering does.
    static_counts: HashMap<String, usize>,
}

impl Tally<'_> {
    fn finish(self) -> Counts {
        Counts {
            accesses: self.accesses,
            escapes: self.escapes,
            passes: self.passes,
            calls: self.calls,
            addr_taken: self.addr_taken,
            work: self.work,
        }
    }

    fn scaled(&mut self, by: f64, f: impl FnOnce(&mut Self)) {
        let saved = self.freq;
        self.freq = (self.freq * by).min(WEIGHT_CAP);
        f(self);
        self.freq = saved;
    }

    fn block(&mut self, stmts: &[Stmt]) {
        self.scopes.push(HashMap::default());
        self.stmts(stmts);
        self.scopes.pop();
    }

    fn stmts(&mut self, stmts: &[Stmt]) {
        for s in stmts {
            self.stmt(s);
        }
    }

    fn declare(&mut self, name: &str, is_static: bool) {
        let sym = is_static.then(|| {
            let k = self.static_counts.entry(name.to_string()).or_insert(0);
            *k += 1;
            crate::lower::static_local_symbol(&self.func, name, *k - 1)
        });
        if let Some(scope) = self.scopes.last_mut() {
            scope.insert(name.to_string(), sym);
        }
    }

    fn stmt(&mut self, s: &Stmt) {
        self.work = (self.work + self.freq).min(WEIGHT_CAP);
        match s {
            Stmt::Return(e) => {
                if let Some(e) = e {
                    self.expr(e);
                }
            }
            Stmt::Expr(e) | Stmt::CaseLabel(e) => self.expr(e),
            Stmt::VarDecl {
                name,
                init,
                is_static,
                vla_dim,
                ..
            } => {
                if let Some(d) = vla_dim {
                    for e in d.exprs() {
                        self.expr(e);
                    }
                }
                if !name.is_empty() {
                    self.declare(name, *is_static);
                }
                if !*is_static {
                    if let Some(e) = init {
                        self.expr(e);
                    }
                }
            }
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                self.expr(cond);
                self.scaled(0.5, |t| t.block(then_body));
                if let Some(b) = else_body {
                    self.scaled(0.5, |t| t.block(b));
                }
            }
            Stmt::While { cond, body } => {
                self.scaled(GUESSED_TRIPS, |t| {
                    t.expr(cond);
                    t.block(body);
                });
            }
            Stmt::DoWhile { body, cond } => {
                self.scaled(GUESSED_TRIPS, |t| {
                    t.block(body);
                    t.expr(cond);
                });
            }
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                self.scopes.push(HashMap::default());
                if let Some(i) = init {
                    self.stmt(i);
                }
                let trips = counted_trips(init.as_deref(), cond.as_ref(), step.as_ref())
                    .unwrap_or(GUESSED_TRIPS);
                self.scaled(trips, |t| {
                    if let Some(c) = cond {
                        t.expr(c);
                    }
                    t.block(body);
                    if let Some(st) = step {
                        t.expr(st);
                    }
                });
                self.scopes.pop();
            }
            Stmt::Block(b) => self.block(b),
            Stmt::DeclGroup(b) => self.stmts(b),
            Stmt::Switch { expr, body } => {
                self.expr(expr);
                self.scaled(0.5, |t| t.block(body));
            }
            Stmt::Label(_, inner) => self.stmt(inner),
            Stmt::Line(_) | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. }
            | Stmt::DefaultLabel
            | Stmt::Break
            | Stmt::Continue
            | Stmt::Goto(_) => {}
        }
    }

    /// The data symbol a name refers to here, if it is a global or a
    /// static local.
    fn object_sym(&self, name: &str) -> Option<String> {
        for scope in self.scopes.iter().rev() {
            if let Some(slot) = scope.get(name) {
                return slot.clone();
            }
        }
        self.globals.contains(name).then(|| name.to_string())
    }

    /// An address of `sym`, or of a part of it `depth` subscripts in,
    /// that leaves the expression: what it points at is taken to be read
    /// once each time, as no analysis here follows it through casts,
    /// structs and DMA descriptors.  An upper bound: such an object is
    /// never ranked below what it is used for.
    fn escape(&mut self, sym: &str, depth: usize) {
        let Some(shape) = self.shapes.get(sym) else { return };
        let mut words = shape.words;
        for d in shape.dims.iter().take(depth) {
            words /= (*d).max(1) as f64;
        }
        let f = self.freq;
        add(&mut self.escapes, sym, f * words.max(1.0));
    }

    /// `a[i][j]`: the named object at the base, the subscripts, outermost
    /// first.
    fn index_chain<'e>(e: &'e Expr, subs: &mut Vec<&'e Expr>) -> Option<&'e str> {
        match e {
            Expr::Index(a, b) => {
                let base = Self::index_chain(a, subs);
                subs.push(b);
                base
            }
            Expr::Ident(n) => Some(n),
            _ => None,
        }
    }

    /// An indexed or bare array: read through, and if fewer subscripts
    /// than dimensions, a row of it escapes.
    fn indexed(&mut self, e: &Expr, addr: bool) -> bool {
        let mut subs = Vec::new();
        let Some(base) = Self::index_chain(e, &mut subs) else { return false };
        self.ident(base);
        if let Some(sym) = self.object_sym(base) {
            let rank = self.shapes.get(&sym).map_or(0, |s| s.dims.len());
            if addr || subs.len() < rank {
                self.escape(&sym, subs.len());
            }
        }
        for sub in subs {
            self.expr(sub);
        }
        true
    }

    fn ident(&mut self, name: &str) {
        for scope in self.scopes.iter().rev() {
            if let Some(slot) = scope.get(name) {
                if let Some(sym) = slot.clone() {
                    let f = self.freq;
                    add(&mut self.accesses, &sym, f);
                }
                return;
            }
        }
        if self.globals.contains(name) {
            let f = self.freq;
            add(&mut self.accesses, name, f);
        } else if self.defined.contains(name) {
            self.addr_taken.insert(name.to_string());
        }
    }

    fn expr(&mut self, e: &Expr) {
        match e {
            Expr::IntLit(..)
            | Expr::FloatLit(_)
            | Expr::DoubleLit(_)
            | Expr::ImagLit(_)
            | Expr::StringLit(_)
            | Expr::WideStringLit(_)
            | Expr::CharLit(_) => {}
            Expr::Ident(_) | Expr::Index(..) => {
                if !self.indexed(e, false) {
                    if let Expr::Index(a, b) = e {
                        self.expr(a);
                        self.expr(b);
                    }
                }
            }
            Expr::AddrOf(x) if self.indexed(x, true) => {}
            Expr::Sizeof(_) => {}
            Expr::Call { name, args } => {
                let f = self.freq;
                // A builtin computed in line is no call to place by.
                if !crate::lower::is_inline_builtin(name) {
                    add(&mut self.calls, name, f);
                }
                for a in args {
                    let before = self.escapes.clone();
                    self.expr(a);
                    for (sym, n) in &self.escapes {
                        let d = n - before.get(sym).copied().unwrap_or(0.0);
                        if d > 0.0 {
                            *self.passes.entry((name.clone(), sym.clone())).or_insert(0.0) += d;
                        }
                    }
                }
            }
            Expr::CallIndirect { func_expr, args } => {
                self.expr(func_expr);
                for a in args {
                    self.expr(a);
                }
            }
            Expr::Binary { op, lhs, rhs } => {
                self.expr(lhs);
                if matches!(op, BinaryOp::LogAnd | BinaryOp::LogOr) {
                    self.scaled(0.5, |t| t.expr(rhs));
                } else {
                    self.expr(rhs);
                }
            }
            Expr::Ternary {
                cond,
                then_expr,
                else_expr,
            } => {
                self.expr(cond);
                self.scaled(0.5, |t| t.expr(then_expr));
                self.scaled(0.5, |t| t.expr(else_expr));
            }
            Expr::Assign { target, value }
            | Expr::CompoundAssign { target, value, .. } => {
                self.expr(target);
                self.expr(value);
            }
            Expr::Comma(a, b) => {
                self.expr(a);
                self.expr(b);
            }
            Expr::Unary { operand, .. } => self.expr(operand),
            Expr::Deref(x)
            | Expr::AddrOf(x)
            | Expr::Member(x, _)
            | Expr::Arrow(x, _)
            | Expr::Cast(_, x)
            | Expr::PreInc(x)
            | Expr::PreDec(x)
            | Expr::PostInc(x)
            | Expr::PostDec(x) => self.expr(x),
            Expr::InitList(xs) => {
                for x in xs {
                    self.expr(x);
                }
            }
            Expr::DesignatedInit { value, .. } => self.expr(value),
            Expr::ArrayDesignator { index, value } => {
                self.expr(index);
                self.expr(value);
            }
        }
    }
}

fn const_int(e: &Expr) -> Option<i64> {
    match e {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        Expr::Cast(_, x) => const_int(x),
        Expr::Unary {
            op: UnaryOp::Neg,
            operand,
        } => const_int(operand).map(i64::wrapping_neg),
        _ => None,
    }
}

fn ident_of(e: &Expr) -> Option<&str> {
    match e {
        Expr::Ident(n) => Some(n),
        Expr::Cast(_, x) => ident_of(x),
        _ => None,
    }
}

/// Trips of `for (v = a; v OP b; v += k)` with `a`, `b` and `k` constants.
fn counted_trips(init: Option<&Stmt>, cond: Option<&Expr>, step: Option<&Expr>) -> Option<f64> {
    for_trips(init, cond, step).map(|(_, n)| n)
}

/// The counter `v` of `for (v = a; v OP b; v += k)` with `a`, `b` and
/// `k` constants, and its trips: what the source says, as long as nothing
/// else writes `v` or leaves the loop.
pub(crate) fn for_trips<'a>(init: Option<&'a Stmt>, cond: Option<&Expr>, step: Option<&Expr>) -> Option<(&'a str, f64)> {
    let (var, start) = match init? {
        Stmt::Expr(Expr::Assign { target, value }) => (ident_of(target)?, const_int(value)?),
        Stmt::VarDecl {
            name,
            init: Some(value),
            ..
        } => (name.as_str(), const_int(value)?),
        _ => return None,
    };
    let stride = match step? {
        Expr::PostInc(x) | Expr::PreInc(x) if ident_of(x) == Some(var) => 1,
        Expr::PostDec(x) | Expr::PreDec(x) if ident_of(x) == Some(var) => -1,
        Expr::CompoundAssign { op, target, value } if ident_of(target) == Some(var) => {
            let k = const_int(value)?;
            match op {
                BinaryOp::Add => k,
                BinaryOp::Sub => k.checked_neg()?,
                _ => return None,
            }
        }
        _ => return None,
    };
    let Expr::Binary { op, lhs, rhs } = cond? else {
        return None;
    };
    if ident_of(lhs) != Some(var) {
        return None;
    }
    let end = const_int(rhs)?;
    let span = match op {
        BinaryOp::Lt | BinaryOp::Ne if stride > 0 => end.checked_sub(start)?,
        BinaryOp::Le if stride > 0 => end.checked_sub(start)?.checked_add(1)?,
        BinaryOp::Gt | BinaryOp::Ne if stride < 0 => start.checked_sub(end)?,
        BinaryOp::Ge if stride < 0 => start.checked_sub(end)?.checked_add(1)?,
        _ => return None,
    };
    let k = stride.unsigned_abs() as f64;
    Some((var, (span.max(0) as f64 / k).ceil()))
}

#[cfg(test)]
mod tests {
    use super::*;

    fn hot(src: &str) -> HashMap<String, f64> {
        let unit = crate::parse::parse(src).expect("parse");
        data_hotness(&unit, &tally(&unit, &HashMap::default()), &[])
    }

    #[test]
    fn a_table_read_in_a_hot_callee_outweighs_one_read_once() {
        let h = hot(
            "unsigned tab[256]; unsigned once[256];\n\
             static unsigned step(unsigned c) { return tab[c & 255] ^ (c >> 8); }\n\
             unsigned f(unsigned c) {\n\
               int i; c ^= once[c & 255];\n\
               for (i = 0; i < 1000; i++) c = step(c);\n\
               return c; }",
        );
        assert_eq!(h["once"], 1.0);
        assert_eq!(h["tab"], 1000.0);
    }

    #[test]
    fn locals_hide_globals_and_static_locals_have_their_symbol() {
        let h = hot(
            "int g;\n\
             int f(void) { static int s; int g = 1; while (g) { s++; g--; } return g; }",
        );
        assert!(!h.contains_key("g"), "{h:?}");
        assert_eq!(h["_f.s"], GUESSED_TRIPS);
    }

    #[test]
    fn counted_loops_use_their_trip_count() {
        let h = hot(
            "int a[8];\n\
             int f(void) { int s = 0; for (int i = 10; i > 0; i -= 2) s += a[i & 7]; return s; }",
        );
        assert_eq!(h["a"], 5.0);
    }
}
