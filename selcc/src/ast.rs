// SPDX-License-Identifier: GPL-3.0
// ast.rs --- C abstract syntax tree node types
// Copyright (c) 2026 Jakob Kastelic

use crate::token::IntSuffix;
use crate::types::Type;

#[derive(Debug, Clone, Copy, PartialEq)]
pub enum UnaryOp {
    /// `+x`: the promoted operand, no lvalue (C99 6.5.3.3p2).
    Plus,
    Neg,
    BitNot,
    LogNot,
}

#[derive(Debug, Clone, Copy, PartialEq)]
pub enum BinaryOp {
    Add,
    Sub,
    Mul,
    Div,
    Mod,
    BitAnd,
    BitOr,
    BitXor,
    Shl,
    Shr,
    Eq,
    Ne,
    Lt,
    Gt,
    Le,
    Ge,
    LogAnd,
    LogOr,
}

/// An operand of an expression: the operand, and the type lowering
/// found for it and its constant value.  They are kept with the node
/// they belong to, so a question about an operator asks its operands
/// once each, not their whole subtrees again at every level of a long
/// expression.
///
/// They are good only for the operand as it was: changing the operand
/// through this box forgets them, and a copy starts without them.  The
/// type is good only for the stamp it was found under besides (lowering
/// takes a new one whenever a name's type changes).
pub struct SubExpr(Box<SubNode>);

struct SubNode {
    expr: Expr,
    ty: std::cell::Cell<Option<(u64, Option<Type>)>>,
    /// The type it has as an operand (lowering's `operand_type`): a
    /// function designator a pointer, an array its element's pointer.
    operand: std::cell::Cell<Option<(u64, Option<Type>)>>,
    int: std::cell::Cell<Option<Option<i64>>>,
    /// `expr_depth` of the operand, 0 until asked.
    depth: std::cell::Cell<u32>,
    /// Yes-or-no facts lowering found, under a stamp: bit `2k` says fact
    /// `k` is known, bit `2k + 1` is its answer (`memo_fact`).
    facts: std::cell::Cell<(u64, u8)>,
    /// The line the operand starts on, 0 where nobody said: the parser
    /// gives each operand it builds its own, for the diagnostics of the
    /// checks after it (`expr_places`).  Unlike the facts above it is
    /// no cache: a copy keeps it, and no comparison looks at it.
    line: u32,
}

impl SubExpr {
    pub fn new(expr: Expr) -> Self {
        Self::at(expr, 0)
    }

    /// `expr` as an operand starting on line `line` of its file.
    pub fn at(expr: Expr, line: u32) -> Self {
        Self(Box::new(SubNode {
            expr,
            ty: std::cell::Cell::new(None),
            operand: std::cell::Cell::new(None),
            int: std::cell::Cell::new(None),
            depth: std::cell::Cell::new(0),
            facts: std::cell::Cell::new((0, 0)),
            line,
        }))
    }

    /// The line the operand starts on, 0 where it is not known.
    pub fn line(&self) -> u32 {
        self.0.line
    }

    pub fn into_inner(self) -> Expr {
        self.0.expr
    }

    /// The operand's type under `stamp`: the one kept if it was found
    /// under the same stamp, else `find`'s, kept for the next query.
    pub fn memo_type(&self, stamp: u64, find: impl FnOnce(&Expr) -> Option<Type>) -> Option<Type> {
        Self::memo(&self.0.ty, &self.0.expr, stamp, find)
    }

    /// The operand's type as an operand under `stamp`, kept as
    /// `memo_type` keeps its type.
    pub fn memo_operand_type(&self, stamp: u64, find: impl FnOnce(&Expr) -> Option<Type>) -> Option<Type> {
        Self::memo(&self.0.operand, &self.0.expr, stamp, find)
    }

    fn memo(
        cell: &std::cell::Cell<Option<(u64, Option<Type>)>>,
        expr: &Expr,
        stamp: u64,
        find: impl FnOnce(&Expr) -> Option<Type>,
    ) -> Option<Type> {
        let kept = cell.take();
        if let Some((at, ty)) = kept {
            if at == stamp {
                cell.set(Some((at, ty.clone())));
                return ty;
            }
        }
        let ty = find(expr);
        cell.set(Some((stamp, ty.clone())));
        ty
    }

    /// Fact `fact` (0 to 3) of the operand under `stamp`, kept as
    /// `memo_type` keeps its type.
    pub fn memo_fact(&self, stamp: u64, fact: u32, find: impl FnOnce(&Expr) -> bool) -> bool {
        let known = |(at, bits): (u64, u8)| if at == stamp { bits } else { 0 };
        let bits = known(self.0.facts.get());
        if bits >> (2 * fact) & 1 == 1 {
            return bits >> (2 * fact + 1) & 1 == 1;
        }
        let answer = find(&self.0.expr);
        let bits = known(self.0.facts.get()) | 1 << (2 * fact) | u8::from(answer) << (2 * fact + 1);
        self.0.facts.set((stamp, bits));
        answer
    }

    /// The operand's `expr_depth`: the one kept, else found and kept.
    pub fn depth(&self) -> u32 {
        let kept = self.0.depth.get();
        if kept != 0 {
            return kept;
        }
        let d = expr_depth(&self.0.expr);
        self.0.depth.set(d);
        d
    }

    /// The operand's value as an integer constant expression: the one
    /// kept, else `find`'s, kept for the next query.
    pub fn memo_int(&self, find: impl FnOnce(&Expr) -> Option<i64>) -> Option<i64> {
        if let Some(v) = self.0.int.get() {
            return v;
        }
        let v = find(&self.0.expr);
        self.0.int.set(Some(v));
        v
    }
}

impl From<Expr> for SubExpr {
    fn from(expr: Expr) -> Self {
        Self::new(expr)
    }
}

impl std::ops::Deref for SubExpr {
    type Target = Expr;
    fn deref(&self) -> &Expr {
        &self.0.expr
    }
}

impl std::ops::DerefMut for SubExpr {
    fn deref_mut(&mut self) -> &mut Expr {
        *self.0.ty.get_mut() = None;
        *self.0.operand.get_mut() = None;
        *self.0.int.get_mut() = None;
        *self.0.depth.get_mut() = 0;
        *self.0.facts.get_mut() = (0, 0);
        &mut self.0.expr
    }
}

impl AsRef<Expr> for SubExpr {
    fn as_ref(&self) -> &Expr {
        self
    }
}

impl AsMut<Expr> for SubExpr {
    fn as_mut(&mut self) -> &mut Expr {
        self
    }
}

impl Clone for SubExpr {
    fn clone(&self) -> Self {
        Self::at(self.0.expr.clone(), self.0.line)
    }
}

impl PartialEq for SubExpr {
    fn eq(&self, other: &Self) -> bool {
        self.0.expr == other.0.expr
    }
}

impl std::fmt::Debug for SubExpr {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        self.0.expr.fmt(f)
    }
}

#[derive(Debug, Clone, PartialEq)]
pub enum SizeofArg {
    Expr(Expr),
    /// A type name, or an expression operand whose type the parser
    /// fixed, the expression kept (`Kept`) for its constraints alone.
    Type(Type, Kept),
}

/// The operand `sizeof expr` had before the parser made it `sizeof (T)`:
/// unevaluated (C99 6.5.3.4p2), but its constraints hold all the same
/// (`sizeof sizeof (void)`, `sizeof (a = a)` of an array), so the
/// constraint check reads it.  Nothing else does: it is equal to every
/// other and shows as `_`, so the operand changes neither what the AST
/// passes compare nor anything printed from the tree.
#[derive(Clone, Default)]
pub struct Kept(pub Option<Expr>);

impl PartialEq for Kept {
    fn eq(&self, _: &Self) -> bool {
        true
    }
}

impl std::fmt::Debug for Kept {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        f.write_str("_")
    }
}

/// The arguments of a call or the items of an initializer list, each
/// with the line it starts on, 0 where nobody said: the parser gives
/// each item it reads its own, for the diagnostics of the checks after
/// it (`expr_places`), as `SubExpr::at` does an operand.  Everything
/// else sees the list alone: no comparison looks at the lines, and a
/// list printed shows its items.  The list changes only through its own
/// methods, which keep each line with its item: no `DerefMut`, through
/// which a `Vec`'s could move items and not their lines.  In a box, so
/// that the lines make no `Expr` larger.
#[derive(Clone, Default)]
pub struct ExprList(Box<ListNode>);

#[derive(Clone, Default)]
struct ListNode {
    items: Vec<Expr>,
    /// Empty, or one line per item.
    lines: Vec<u32>,
}

impl ExprList {
    pub fn new() -> Self {
        Self::default()
    }

    /// `e` as the next item, starting on line `line` of its file.
    pub fn push_at(&mut self, e: Expr, line: u32) {
        let node = &mut *self.0;
        if node.lines.len() == node.items.len() {
            node.lines.push(line);
        }
        node.items.push(e);
    }

    /// `e` as the next item, its line not known.
    pub fn push(&mut self, e: Expr) {
        self.push_at(e, 0);
    }

    /// `more` as the next items, their lines not known.
    pub fn extend(&mut self, more: impl IntoIterator<Item = Expr>) {
        for e in more {
            self.push(e);
        }
    }

    /// `more`'s items as the next ones, with their lines.
    pub fn append(&mut self, more: Self) {
        let ListNode { items, lines } = *more.0;
        let known = lines.len() == items.len();
        for (i, e) in items.into_iter().enumerate() {
            self.push_at(e, if known { lines[i] } else { 0 });
        }
    }

    /// Forgets the lines where every item starts on line `line`, the
    /// list's own, as most lists do: they tell nothing then.
    pub fn forget_lines_on(&mut self, line: u32) {
        if self.0.lines.iter().all(|&l| l == line) {
            self.0.lines = Vec::new();
        }
    }

    /// The items `keep` holds for, with their lines.
    pub fn retain(&mut self, mut keep: impl FnMut(&Expr) -> bool) {
        let node = &mut *self.0;
        let kept: Vec<bool> = node.items.iter().map(&mut keep).collect();
        let mut flag = kept.iter();
        node.items.retain(|_| *flag.next().expect("a flag per item"));
        if node.lines.len() == kept.len() {
            let mut flag = kept.iter();
            node.lines.retain(|_| *flag.next().expect("a flag per line"));
        } else {
            node.lines.clear();
        }
    }

    /// Takes out the first `n` items, the lines of the others kept.
    pub fn drop_front(&mut self, n: usize) {
        let node = &mut *self.0;
        node.items.drain(..n);
        if node.lines.len() >= n {
            node.lines.drain(..n);
        }
    }

    /// The line item `i` starts on, 0 where it is not known.
    pub fn line(&self, i: usize) -> u32 {
        self.0.lines.get(i).copied().unwrap_or(0)
    }

    /// The items, each changed in place: their lines stay.
    pub fn iter_mut(&mut self) -> std::slice::IterMut<'_, Expr> {
        self.0.items.iter_mut()
    }

    /// The first item, to change in place: the lines stay.
    pub fn first_mut(&mut self) -> Option<&mut Expr> {
        self.0.items.first_mut()
    }

    pub fn into_vec(self) -> Vec<Expr> {
        self.0.items
    }
}

impl std::ops::Deref for ExprList {
    type Target = Vec<Expr>;
    fn deref(&self) -> &Vec<Expr> {
        &self.0.items
    }
}

impl<I: std::slice::SliceIndex<[Expr]>> std::ops::Index<I> for ExprList {
    type Output = I::Output;
    fn index(&self, i: I) -> &I::Output {
        &self.0.items[i]
    }
}

/// Items changed in place keep their lines.
impl<I: std::slice::SliceIndex<[Expr]>> std::ops::IndexMut<I> for ExprList {
    fn index_mut(&mut self, i: I) -> &mut I::Output {
        &mut self.0.items[i]
    }
}

impl PartialEq for ExprList {
    fn eq(&self, other: &Self) -> bool {
        self.0.items == other.0.items
    }
}

impl std::fmt::Debug for ExprList {
    fn fmt(&self, f: &mut std::fmt::Formatter<'_>) -> std::fmt::Result {
        self.0.items.fmt(f)
    }
}

impl From<Vec<Expr>> for ExprList {
    fn from(items: Vec<Expr>) -> Self {
        Self(Box::new(ListNode { items, lines: Vec::new() }))
    }
}

impl FromIterator<Expr> for ExprList {
    fn from_iter<I: IntoIterator<Item = Expr>>(iter: I) -> Self {
        Vec::from_iter(iter).into()
    }
}

impl IntoIterator for ExprList {
    type Item = Expr;
    type IntoIter = std::vec::IntoIter<Expr>;
    fn into_iter(self) -> Self::IntoIter {
        self.0.items.into_iter()
    }
}

impl<'a> IntoIterator for &'a ExprList {
    type Item = &'a Expr;
    type IntoIter = std::slice::Iter<'a, Expr>;
    fn into_iter(self) -> Self::IntoIter {
        self.0.items.iter()
    }
}

impl<'a> IntoIterator for &'a mut ExprList {
    type Item = &'a mut Expr;
    type IntoIter = std::slice::IterMut<'a, Expr>;
    fn into_iter(self) -> Self::IntoIter {
        self.0.items.iter_mut()
    }
}

#[derive(Debug, Clone, PartialEq)]
pub enum Expr {
    IntLit(i64, IntSuffix),
    FloatLit(f64),
    /// A `double` constant, its binary64 value.
    DoubleLit(f64),
    /// The imaginary unit times this, the real part zero, of type
    /// `_Complex float`: <complex.h>'s `_Complex_I` is `ImagLit(1.0)`.
    ImagLit(f64),
    StringLit(String),
    WideStringLit(Vec<u32>),
    CharLit(i64),
    Ident(String),
    Unary {
        op: UnaryOp,
        operand: SubExpr,
    },
    Binary {
        op: BinaryOp,
        lhs: SubExpr,
        rhs: SubExpr,
    },
    Call {
        name: String,
        args: ExprList,
    },
    CallIndirect {
        func_expr: SubExpr,
        args: ExprList,
    },
    Assign {
        target: SubExpr,
        value: SubExpr,
    },
    Deref(SubExpr),
    AddrOf(SubExpr),
    Index(SubExpr, SubExpr),
    Member(SubExpr, String),
    Arrow(SubExpr, String),
    Sizeof(Box<SizeofArg>),
    Cast(Type, SubExpr),
    PreInc(SubExpr),
    PreDec(SubExpr),
    PostInc(SubExpr),
    PostDec(SubExpr),
    CompoundAssign {
        op: BinaryOp,
        target: SubExpr,
        value: SubExpr,
    },
    Ternary {
        cond: SubExpr,
        then_expr: SubExpr,
        else_expr: SubExpr,
    },
    InitList(ExprList),
    Comma(SubExpr, SubExpr),
    DesignatedInit {
        field: String,
        value: SubExpr,
    },
    ArrayDesignator {
        index: SubExpr,
        value: SubExpr,
    },
}

/// How deep `e` nests: 1 for a leaf, one more than its deepest operand
/// for an operator.  Every pass after the parser recurses on this, so
/// the parser bounds it (`MAX_EXPR_DEPTH`).  An operand in a box keeps
/// its depth, so asking again after wrapping an expression in one more
/// operator costs only that operator; operands that are not in a box
/// (arguments, initializer items) come from nested parses, which the
/// parser's own nesting limit bounds.
pub fn expr_depth(e: &Expr) -> u32 {
    let list = |items: &[Expr]| items.iter().map(expr_depth).max().unwrap_or(0);
    let below = match e {
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => 0,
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
        | Expr::DesignatedInit { value: a, .. } => a.depth(),
        Expr::Binary { lhs: a, rhs: b, .. }
        | Expr::Assign { target: a, value: b }
        | Expr::CompoundAssign { target: a, value: b, .. }
        | Expr::Index(a, b)
        | Expr::Comma(a, b)
        | Expr::ArrayDesignator { index: a, value: b } => a.depth().max(b.depth()),
        Expr::Ternary { cond, then_expr, else_expr } => cond.depth().max(then_expr.depth()).max(else_expr.depth()),
        Expr::Call { args, .. } => list(args),
        Expr::CallIndirect { func_expr, args } => func_expr.depth().max(list(args)),
        Expr::InitList(items) => list(items),
        Expr::Sizeof(arg) => match arg.as_ref() {
            SizeofArg::Expr(e) => expr_depth(e),
            SizeofArg::Type(..) => 0,
        },
    };
    below.saturating_add(1)
}

/// The elements an initializer list gives an array of unknown size, each
/// item one element: the highest position filled, a designator moving the
/// cursor to the index `index` makes of it (C99 6.7.8p17, p22).
pub fn init_list_len(items: &[Expr], index: impl Fn(&Expr) -> Option<i64>) -> usize {
    let mut at: i64 = 0;
    let mut len: i64 = 0;
    for item in items {
        if let Expr::ArrayDesignator { index: i, .. } = item {
            if let Some(k) = index(i) {
                at = k;
            }
        }
        len = len.max(at + 1);
        at += 1;
    }
    usize::try_from(len).unwrap_or(0)
}

/// The run-time dimensions of a variable-length array.
///
/// `total` is their product -- the element count the stack allocation
/// and `sizeof` want.  Folding the dimensions into that product was all
/// the parser used to keep, which left `int a[n][m]` with no record of
/// `m`: indexing needs the stride of the row `a[i]` selects, and that
/// is the product of every dimension *after* the one being indexed.
#[derive(Debug, Clone, PartialEq)]
pub struct VlaDims {
    pub total: Expr,
    /// Outermost first, one entry per run-time dimension.
    pub dims: Vec<Expr>,
}

impl VlaDims {
    /// Every expression here, the product and the dimensions it was
    /// built from.  A pass that rewrites one and not the others leaves
    /// them disagreeing about the same array.
    pub fn exprs(&self) -> impl Iterator<Item = &Expr> {
        std::iter::once(&self.total).chain(self.dims.iter())
    }

    pub fn exprs_mut(&mut self) -> impl Iterator<Item = &mut Expr> {
        std::iter::once(&mut self.total).chain(self.dims.iter_mut())
    }
}


#[derive(Debug, Clone, PartialEq)]
pub enum Stmt {
    Return(Option<Expr>),
    Expr(Expr),
    VarDecl {
        name: String,
        ty: Type,
        init: Option<Expr>,
        is_static: bool,
        /// For VLAs, the run-time dimensions (e.g. `n` in `int a[n]`).
        vla_dim: Option<VlaDims>,
    },
    If {
        cond: Expr,
        then_body: Vec<Stmt>,
        else_body: Option<Vec<Stmt>>,
    },
    While {
        cond: Expr,
        body: Vec<Stmt>,
    },
    For {
        init: Option<Box<Stmt>>,
        cond: Option<Expr>,
        step: Option<Expr>,
        body: Vec<Stmt>,
    },
    DoWhile {
        body: Vec<Stmt>,
        cond: Expr,
    },
    Block(Vec<Stmt>),
    /// Multi-declarator grouping synthesized by the parser for a single
    /// declaration that declares several names, e.g. `int a=1, b=2;`.
    /// Unlike [`Stmt::Block`] this has *no* scope semantics — all
    /// declarations are in the enclosing scope per C99 6.7/5.
    DeclGroup(Vec<Stmt>),
    /// Block-local `enum { X = v, ... }` declaration. Constants bind
    /// at the enclosing block's scope (C99 6.2.1) — lowering inserts
    /// them into `ctx.enum_constants` inside the current scope and
    /// the block's `restore_scope` rolls them back on exit.
    EnumDecl(Vec<(String, i64)>),
    Typedef {
        name: String,
        ty: Type,
        vla_dim: Option<VlaDims>,
    },
    Switch {
        expr: Expr,
        body: Vec<Stmt>,
    },
    CaseLabel(Expr),
    DefaultLabel,
    Break,
    Continue,
    Goto(String),
    Label(String, Box<Stmt>),
    /// Where the next statement starts, for diagnostics: the parser puts
    /// one before each statement of a block, and the unit's constraint
    /// checks read them; `strip_locs` takes them all out before any pass
    /// that rewrites the AST, so no pass after the checks sees one.
    Line(Loc),
}

/// The line `e` starts on as its operands tell, 0 where they do not: the
/// line of its first operand where that comes first, as in `a + b`,
/// `a[i]`, `f(x)` through a pointer, `p->m` or `x++`, and of its only
/// operand after a prefix operator, which is rarely on a line of its
/// own.  A direct call, a name and a constant have no operand to tell.
fn start_line(e: &Expr) -> u32 {
    let first = match e {
        Expr::Binary { lhs: a, .. }
        | Expr::Assign { target: a, .. }
        | Expr::CompoundAssign { target: a, .. }
        | Expr::Index(a, _)
        | Expr::Member(a, _)
        | Expr::Arrow(a, _)
        | Expr::PostInc(a)
        | Expr::PostDec(a)
        | Expr::Ternary { cond: a, .. }
        | Expr::Comma(a, _)
        | Expr::CallIndirect { func_expr: a, .. }
        | Expr::Unary { operand: a, .. }
        | Expr::Deref(a)
        | Expr::AddrOf(a)
        | Expr::PreInc(a)
        | Expr::PreDec(a)
        | Expr::Cast(_, a)
        | Expr::DesignatedInit { value: a, .. }
        | Expr::ArrayDesignator { index: a, .. } => a,
        _ => return 0,
    };
    match first.line() {
        0 => start_line(first),
        l => l,
    }
}

/// Every expression in `e`, `e` first and each before its operands, with
/// the line it starts on: its own where the parser gave it one
/// (`SubExpr::at`, `ExprList::push_at`) or its operands tell
/// (`start_line`), else that of what holds it, `e` itself at `line`
/// then.  `f` gets each one's line and its holder's.
pub fn visit_placed(e: &Expr, line: u32, f: &mut dyn FnMut(&Expr, u32, u32)) {
    visit_placed_at(e, 0, line, f);
}

/// `visit_placed` of `e`, a statement's own expression (`walk_roots`),
/// starting on line `own` where that is not 0.
pub fn visit_root(e: &Expr, own: u32, line: u32, f: &mut dyn FnMut(&Expr, u32, u32)) {
    visit_placed_at(e, own, line, f);
}

fn visit_placed_at(e: &Expr, own: u32, outer: u32, f: &mut dyn FnMut(&Expr, u32, u32)) {
    let line = match (own, start_line(e)) {
        (0, 0) => outer,
        (0, l) | (l, _) => l,
    };
    f(e, line, outer);
    let mut sub = |c: &SubExpr| visit_placed_at(c, c.line(), line, f);
    match e {
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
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
        | Expr::DesignatedInit { value: a, .. } => sub(a),
        Expr::Binary { lhs: a, rhs: b, .. }
        | Expr::Assign { target: a, value: b }
        | Expr::CompoundAssign { target: a, value: b, .. }
        | Expr::Index(a, b)
        | Expr::Comma(a, b)
        | Expr::ArrayDesignator { index: a, value: b } => {
            sub(a);
            sub(b);
        }
        Expr::Ternary { cond, then_expr, else_expr } => {
            sub(cond);
            sub(then_expr);
            sub(else_expr);
        }
        Expr::CallIndirect { func_expr, args } => {
            sub(func_expr);
            for (i, a) in args.iter().enumerate() {
                visit_placed_at(a, args.line(i), line, f);
            }
        }
        Expr::Call { args: items, .. } | Expr::InitList(items) => {
            for (i, a) in items.iter().enumerate() {
                visit_placed_at(a, items.line(i), line, f);
            }
        }
        Expr::Sizeof(arg) => {
            if let SizeofArg::Expr(a) | SizeofArg::Type(_, Kept(Some(a))) = arg.as_ref() {
                visit_placed_at(a, 0, line, f);
            }
        }
    }
}

/// The places of the expressions in `stmts` that start on another line
/// than what holds them, by address (`expr_at`): a diagnostic past the
/// parser goes to the line of the expression it is about, which need not
/// be its statement's first (`if (a` and then `|| v() < 0)`).  Good while
/// `stmts` is neither moved nor changed.
pub fn expr_places(stmts: &[Stmt]) -> crate::det_hash::HashMap<usize, u32> {
    let mut out = crate::det_hash::HashMap::default();
    walk_roots(stmts, &mut |_, e, own, at| {
        let Some(at) = at else { return };
        visit_root(e, own, at.line, &mut |e, line, outer| {
            if line != outer {
                out.insert(expr_key(e), line);
            }
        });
    });
    out
}

/// The key of `e` in `expr_places`.
pub fn expr_key(e: &Expr) -> usize {
    std::ptr::from_ref(e) as usize
}

/// The line of the first expression in `e` that `pred` holds for, `e`
/// itself starting on `own` where that is not 0, else as `visit_placed`
/// finds in what starts on `line`.
pub fn find_place(e: &Expr, own: u32, line: u32, pred: &dyn Fn(&Expr) -> bool) -> Option<u32> {
    let mut found = None;
    visit_placed_at(e, own, line, &mut |e, l, _| {
        if found.is_none() && pred(e) {
            found = Some(l);
        }
    });
    found
}

/// Every statement in `stmts`, nested ones too, in source order, each
/// with the place the last `Stmt::Line` before it gave.
pub fn walk_placed<'a>(stmts: &'a [Stmt], at: &mut Option<&'a Loc>, f: &mut dyn FnMut(&'a Stmt, Option<&'a Loc>)) {
    for s in stmts {
        if let Stmt::Line(l) = s {
            *at = Some(l);
            continue;
        }
        f(s, *at);
        match s {
            Stmt::Label(_, inner) => walk_placed(std::slice::from_ref(inner.as_ref()), at, f),
            Stmt::If { then_body, else_body, .. } => {
                walk_placed(then_body, at, f);
                if let Some(b) = else_body {
                    walk_placed(b, at, f);
                }
            }
            Stmt::For { init, body, .. } => {
                if let Some(i) = init {
                    walk_placed(std::slice::from_ref(i.as_ref()), at, f);
                }
                walk_placed(body, at, f);
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
                walk_placed(body, at, f);
            }
            _ => {}
        }
    }
}

/// The expressions `s` holds itself, not those of the statements in it.
pub fn own_exprs(s: &Stmt) -> Vec<&Expr> {
    match s {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => vec![e],
        Stmt::VarDecl { init, vla_dim, .. } => init.iter().chain(vla_dim.iter().flat_map(VlaDims::exprs)).collect(),
        Stmt::Typedef { vla_dim, .. } => vla_dim.iter().flat_map(VlaDims::exprs).collect(),
        Stmt::If { cond, .. } | Stmt::While { cond, .. } | Stmt::DoWhile { cond, .. } => vec![cond],
        Stmt::Switch { expr, .. } => vec![expr],
        Stmt::For { cond, step, .. } => cond.iter().chain(step.iter()).collect(),
        Stmt::Return(None)
        | Stmt::Block(_)
        | Stmt::DeclGroup(_)
        | Stmt::EnumDecl(_)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::Label(..)
        | Stmt::Line(_) => Vec::new(),
    }
}

/// Every statement's own expressions in `stmts` (`own_exprs`), each with
/// the line it starts on where the parser noted one (`Loc::roots`), else
/// 0, and the place of its statement (`walk_placed`), in source order.
pub fn walk_roots<'a>(stmts: &'a [Stmt], f: &mut dyn FnMut(&'a Stmt, &'a Expr, u32, Option<&'a Loc>)) {
    // For each place, the notes its statements have taken.
    let mut taken: crate::det_hash::HashMap<usize, Vec<bool>> = crate::det_hash::HashMap::default();
    walk_placed(stmts, &mut None, &mut |s, at| {
        let exprs = own_exprs(s);
        let lines = at.filter(|_| !exprs.is_empty()).and_then(|at| {
            let notes = &at.roots.0;
            let used = taken.entry(std::ptr::from_ref(at) as usize).or_insert_with(|| vec![false; notes.len()]);
            let (note, used) = notes.iter().zip(used.iter_mut()).find(|(n, used)| !**used && n.is_of(s))?;
            *used = true;
            Some(&note.lines)
        });
        for (i, e) in exprs.into_iter().enumerate() {
            f(s, e, lines.and_then(|l| l.get(i)).copied().unwrap_or(0), at);
        }
    });
}

/// Takes every `Stmt::Line` out of the unit's function bodies.
pub fn strip_locs(unit: &mut TranslationUnit) {
    for f in &mut unit.functions {
        strip_locs_in(&mut f.body);
    }
    unit.folded_operands.clear();
}

/// The checks of folded sizeof operands go with the place markers: a
/// statement that is a sizeof of no variable length does nothing, and
/// left in it would count as work to the passes that weigh a body.
fn strip_locs_in(stmts: &mut Vec<Stmt>) {
    stmts.retain(|s| {
        !matches!(s, Stmt::Line(_))
            && !matches!(s, Stmt::Expr(Expr::Sizeof(arg)) if matches!(arg.as_ref(), SizeofArg::Type(_, Kept(Some(_)))))
    });
    for s in stmts {
        strip_locs_at(s);
    }
}

fn strip_locs_at(s: &mut Stmt) {
    match s {
        Stmt::If { then_body, else_body, .. } => {
            strip_locs_in(then_body);
            if let Some(e) = else_body {
                strip_locs_in(e);
            }
        }
        Stmt::For { init, body, .. } => {
            if let Some(i) = init {
                strip_locs_at(i);
            }
            strip_locs_in(body);
        }
        Stmt::While { body, .. }
        | Stmt::DoWhile { body, .. }
        | Stmt::Block(body)
        | Stmt::DeclGroup(body)
        | Stmt::Switch { body, .. } => strip_locs_in(body),
        Stmt::Label(_, inner) => strip_locs_at(inner),
        Stmt::Return(_)
        | Stmt::Expr(_)
        | Stmt::VarDecl { .. }
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. }
        | Stmt::CaseLabel(_)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::Line(_) => {}
    }
}

/// A place in the source: a line and the file it is in.
#[derive(Debug, Clone, PartialEq)]
pub struct Loc {
    pub line: u32,
    pub file: std::sync::Arc<str>,
    /// At a statement's place (`Stmt::Line`), the lines its own
    /// expressions start on, which need not be its first.
    pub roots: Roots,
}

impl Loc {
    /// Line `line` of `file`.
    pub fn new(line: u32, file: std::sync::Arc<str>) -> Self {
        Self { line, file, roots: Roots::default() }
    }

    /// `msg` as an error at this place.
    #[must_use]
    pub fn error(&self, msg: String) -> crate::error::Error {
        crate::error::Error::Preprocess { file: self.file.to_string(), line: self.line, msg }
    }
}

/// The lines the parser noted for the own expressions (`own_exprs`) of
/// the statements at one place (`Stmt::Line`): the statement there, and
/// those in it that have no place of their own, a `for`'s first clause,
/// a label's statement, each declarator of a declaration; none for one
/// whose expressions all start on the place's line, as most do.  No
/// comparison looks at them.
#[derive(Debug, Clone, Default)]
pub struct Roots(pub Vec<RootLines>);

impl PartialEq for Roots {
    fn eq(&self, _: &Self) -> bool {
        true
    }
}

/// The lines of one statement's own expressions, in `own_exprs` order,
/// 0 where not known; which statement by its kind, and for a declaration
/// the name it declares (`walk_roots` gives each statement the first
/// note for it not yet taken).
#[derive(Debug, Clone)]
pub struct RootLines {
    kind: std::mem::Discriminant<Stmt>,
    name: Option<String>,
    lines: Vec<u32>,
}

impl RootLines {
    /// The lines of `s`'s own expressions.
    pub fn of(s: &Stmt, lines: Vec<u32>) -> Self {
        let name = match s {
            Stmt::VarDecl { name, .. } => Some(name.clone()),
            _ => None,
        };
        Self { kind: std::mem::discriminant(s), name, lines }
    }

    fn is_of(&self, s: &Stmt) -> bool {
        self.kind == std::mem::discriminant(s)
            && match s {
                Stmt::VarDecl { name, .. } => self.name.as_ref() == Some(name),
                _ => true,
            }
    }
}

/// The name an `asm` statement's call is given: `ASM_CALL_PREFIX` and its
/// index in `TranslationUnit::asm_specs`.  The parser turns the statement
/// into that call, with the outputs' addresses and then the inputs as its
/// arguments, so every pass that understands a call to an unknown function
/// sees what the asm reads and writes and leaves it where it is.  The
/// leading control character keeps it out of the space of C names.
pub const ASM_CALL_PREFIX: &str = "\u{1}asm";

/// The name of the call that fixes a variably modified type name's bounds
/// where the type name is evaluated, in a cast or a compound literal (C99
/// 6.5.4, 6.5.2.5, 6.7.5.2p4): `VM_BOUNDS_PREFIX` and the `__vm` typedef
/// the parser made of the array, the bounds its arguments.  The typedef
/// itself goes before the statement, as a declaration's does, without
/// them.  As a call to an unknown function, every pass leaves it where it
/// is and sees what its arguments read and write.
pub const VM_BOUNDS_PREFIX: &str = "\u{1}vm";

/// One `asm` statement: its template and operand constraints, GCC style.
#[derive(Debug, Clone, PartialEq)]
pub struct AsmSpec {
    pub template: String,
    pub outputs: Vec<AsmOperand>,
    pub inputs: Vec<AsmOperand>,
    pub clobbers: Vec<String>,
}

#[derive(Debug, Clone, PartialEq)]
pub struct AsmOperand {
    /// `[name]`, for `%[name]` in the template.
    pub name: Option<String>,
    pub constraint: String,
}

#[derive(Debug, Clone, PartialEq)]
pub struct Function {
    pub name: String,
    pub return_type: Type,
    pub params: Vec<(String, Type)>,
    /// A parameter that points at a variable-length array, `int a[][n]`
    /// or `int (*a)[n]`: the run-time bounds of what it points at.
    pub param_vla_dims: Vec<Option<VlaDims>>,
    pub is_variadic: bool,
    pub body: Vec<Stmt>,
    pub is_static: bool,
    /// Declared `__attribute__((noinline))`: never inlined.
    pub is_noinline: bool,
    /// Declared `__attribute__((cold))`: seldom run, so the link places
    /// it after all code with any heat (its facts give it none).
    pub is_cold: bool,
    /// How many of the unit's `globals` came before it in the source: only
    /// those are in scope in its body.
    pub globals_before: usize,
    /// Names its body declares `extern` in a block: in scope in it though
    /// the unit lists them after every function.
    pub block_externs: Vec<String>,
    /// Its parameters declared `restrict` pointers (C99 6.7.3.1).
    pub restrict_params: Vec<String>,
    /// Its external declaration's place among the unit's.
    pub seq: usize,
}

#[derive(Debug, Clone, PartialEq)]
pub struct GlobalDecl {
    pub name: String,
    pub ty: Type,
    pub init: Option<Expr>,
    pub is_static: bool,
    pub is_extern: bool,
    /// Where its declarator starts, for diagnostics.
    pub loc: Option<Loc>,
}

#[derive(Debug, Clone, PartialEq)]
pub struct TranslationUnit {
    pub functions: Vec<Function>,
    pub globals: Vec<GlobalDecl>,
    /// File-scope objects declared `__attribute__((aligned(N)))`, with N
    /// in bytes.
    pub aligned: crate::det_hash::HashMap<String, u32>,
    pub typedefs: Vec<(String, Type)>,
    pub struct_defs: Vec<(String, Vec<(String, Type)>)>,
    /// Per-tag `#pragma pack(N)` member-alignment caps captured by the
    /// parser when the struct/union was declared (`0` for natural
    /// alignment).  Parallel to `struct_defs`: each tag with a packed
    /// override has an entry here.  Layout queries
    /// (`struct_field_layout_ctx` etc.) consult this through
    /// `TypeCtx::resolve_tag_pack` so tag-only references to packed
    /// types still see the cap.  See `selcc/src/types.rs`
    /// `Type::Struct::packed` for the full rationale.
    pub struct_packs: Vec<(String, u8)>,
    /// Whether a struct or union with members was declared under
    /// `#pragma pack(1)`, the only way an object can sit below its type's
    /// alignment, and a pointer to it, as `&packed.member` gives, below
    /// what it points at.
    pub packs_to_bytes: bool,
    /// Whether a struct or union with members was declared under
    /// `#pragma pack(1)` or `pack(2)`, which can put a word off its word
    /// boundary: in SIMD such a word's access takes the whole word it
    /// falls in, so no loop runs in SIMD regions (`emit_function_with`).
    pub packs_below_word: bool,
    pub enum_constants: Vec<(String, i64)>,
    /// Names of functions known to be variadic (declared with `...`),
    /// including forward declarations of externs. Looked up by call
    /// lowering to choose stack-passing for variadic callees.
    pub variadic_functions: crate::det_hash::HashSet<String>,
    /// For each variadic function, the number of *named* parameters
    /// (everything before the `...`). The SHARC+ variadic-call ABI
    /// always places the last named arg on the stack and only puts
    /// up to `min(named-1, ARG_REGS.len())` *preceding* named args
    /// in registers, so callers must know the named count to lay out
    /// the call exactly the same way the callee's prologue reads it.
    pub variadic_named_counts: crate::det_hash::HashMap<String, usize>,
    /// Names of functions whose parameter list contains a `_Complex`
    /// type. The C calling convention passes complex parameters
    /// entirely on the stack (no `R4`/`R8`/`R12` register slots): the
    /// caller pushes imag then real, and the callee reads them as
    /// `DM(I6+1)` / `DM(I6+2)` from the post-`cjump` swapped-frame
    /// layout. Every call to a function in this set, such as libsel's
    /// `cabsf`, must use the stack-only push path.
    pub complex_arg_callees: crate::det_hash::HashSet<String>,
    /// Names declared as functions without a body in this unit.  A
    /// function declaration is filed in `globals` under its return
    /// type, so without this nothing downstream can tell `int f(int);`
    /// from an `extern int f;`.
    pub declared_functions: crate::det_hash::HashSet<String>,
    /// The functions any declaration of which says they never return:
    /// `_Noreturn` (C11 6.7.4) or `__attribute__((noreturn))`; and the
    /// standard library's that never return (`abort`, `exit`, ...),
    /// declared at file scope with external linkage and not defined
    /// here.  Control does not come back from a call to one.  Only the
    /// end-of-function warning uses it.
    pub noreturn_functions: crate::det_hash::HashSet<String>,
    /// The operands of the sizeofs a file-scope constant expression
    /// held that the parser folded to a number (an array length, an
    /// enumerator, a bit-field width), each with how many globals were
    /// declared before it and where it was: never lowered, they are
    /// checked for the constraints of any expression (C99 6.5.3.4p1),
    /// `sizeof (a = a)` for an array a breaking 6.5.16p2.
    pub folded_operands: Vec<(usize, Option<Loc>, Expr)>,
    /// Parameter types of the functions this unit only declares.  The
    /// definitions carry their own in `Function::params`; a declaration
    /// is filed in `globals` under its return type alone, so without
    /// this a call to one skipped the as-if-by-assignment conversion
    /// C99 6.5.2.2p7 asks for -- `extern void f(float); f(3);` passed
    /// the integer 3, and `extern void g(long long); g(3);` passed one
    /// word where the callee reads two.
    pub declared_param_types: crate::det_hash::HashMap<String, Vec<Type>>,
    /// The functions with a prototype that has parameters, each with the
    /// `Function::seq` from which on it is in scope: there a call passes
    /// each argument as if assigned to its parameter (C99 6.5.2.2p2).  A
    /// K&R definition gives none.
    pub prototyped: crate::det_hash::HashMap<String, usize>,
    /// Every `asm` statement in the unit, indexed by its call's name.
    pub asm_specs: Vec<AsmSpec>,
}
