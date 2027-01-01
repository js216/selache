// SPDX-License-Identifier: GPL-3.0
// parse.rs --- Recursive-descent C parser with Pratt expression parsing
// Copyright (c) 2026 Jakob Kastelic

use crate::ast::{BinaryOp, Expr, Function, GlobalDecl, SizeofArg, Stmt, SubExpr, TranslationUnit, UnaryOp, VlaDims};
use crate::error::Error;
use std::sync::Arc;
use crate::lex::Lexer;
use crate::token::Token;
use crate::types::{struct_field_layout_ctx, Type};

/// selcc's complex types have `float` parts only.
pub const NO_COMPLEX_DOUBLE: &str = "`double _Complex` is not implemented: selcc's complex types are `float _Complex` (C99 6.7.2p3, 4p6)";

/// The `*`s of a declarator, first first, each with its `(const,
/// volatile)`.
/// Each `*` of a declarator with its const, volatile and restrict.
type Stars = Vec<(bool, bool, bool)>;

/// Check if a token starts a type specifier.
/// A function declarator's parameters.
struct ParamList {
    params: Vec<(String, Type)>,
    param_vla_dims: Vec<Option<VlaDims>>,
    restrict_params: Vec<String>,
    is_variadic: bool,
    /// Array-parameter size expressions, evaluated on entry.
    size_exprs: Vec<Expr>,
    /// K&R entry conversions from the promoted argument to the declared type.
    kr_entry: Vec<Stmt>,
    /// An identifier list, not a prototype.
    is_kr: bool,
    /// `(void)`: a prototype of no parameters.
    void_list: bool,
    /// The enumerators the list declares, in its own scope: a
    /// definition's body sees them (C99 6.2.1p4).
    enums: Vec<(String, i64)>,
}

/// Whether the type specifiers of one declaration, in any order, are one
/// of the lists C99 6.7.2p2 allows.
fn check_type_specifiers(seen: &[&str]) -> Result<(), String> {
    const ALLOWED: &[&str] = &[
        "void", "char", "signed char", "unsigned char", "short", "signed short", "short int",
        "signed short int", "unsigned short", "unsigned short int", "int", "signed", "signed int",
        "unsigned", "unsigned int", "long", "signed long", "long int", "signed long int",
        "unsigned long", "unsigned long int", "long long", "signed long long", "long long int",
        "signed long long int", "unsigned long long", "unsigned long long int", "float", "double",
        "long double", "float _Complex", "double _Complex", "long double _Complex",
        "float _Imaginary", "double _Imaginary", "long double _Imaginary",
    ];
    let listed = |got: &[&str]| {
        ALLOWED.iter().any(|a| {
            let mut want: Vec<&str> = a.split(' ').collect();
            want.sort_unstable();
            want == got
        })
    };
    let mut got: Vec<&str> = seen.to_vec();
    got.sort_unstable();
    let integer: Vec<&str> = got.iter().copied().filter(|s| *s != "_Complex").collect();
    if listed(&got) {
        Ok(())
    } else if integer.len() + 1 == got.len() && listed(&integer) && !integer.contains(&"void") {
        Err(format!("`{}` is not a type (C99 6.7.2p2): a GNU complex integer type, which selcc does not take", seen.join(" ")))
    } else {
        Err(format!("`{}` is not a type (C99 6.7.2p2)", seen.join(" ")))
    }
}

/// The case values and default labels of a switch body, not those of a
/// switch nested in it.
fn switch_labels<'a>(
    stmts: &'a [Stmt],
    values: &mut Vec<(&'a Expr, Option<&'a crate::ast::Loc>)>,
    defaults: &mut Vec<Option<&'a crate::ast::Loc>>,
    at: &mut Option<&'a crate::ast::Loc>,
) {
    for s in stmts {
        match s {
            Stmt::Line(l) => *at = Some(l),
            Stmt::CaseLabel(e) => values.push((e, *at)),
            Stmt::DefaultLabel => defaults.push(*at),
            Stmt::Switch { .. } => {}
            Stmt::Label(_, inner) => switch_labels(std::slice::from_ref(inner.as_ref()), values, defaults, at),
            Stmt::If { then_body, else_body, .. } => {
                switch_labels(then_body, values, defaults, at);
                if let Some(b) = else_body {
                    switch_labels(b, values, defaults, at);
                }
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::For { body, .. } | Stmt::Block(body) | Stmt::DeclGroup(body) => {
                switch_labels(body, values, defaults, at)
            }
            _ => {}
        }
    }
}

/// `r`, a check's result, its error at `at` where there is one: a check
/// made after the parser has moved past the construct.
fn placed_at(at: Option<&crate::ast::Loc>, r: Result<(), Error>) -> Result<(), Error> {
    r.map_err(|e| placed_err(at, e))
}

/// `e` at `at`, where there is one.
fn placed_err(at: Option<&crate::ast::Loc>, e: Error) -> Error {
    let Some(at) = at else { return e };
    let e = match e {
        Error::InFile { inner, .. } => *inner,
        e => e,
    };
    match e {
        Error::Parse { msg, .. } | Error::Lex { msg, .. } | Error::Compile { msg } => at.error(msg),
        e => e,
    }
}

/// The place of the first statement in `body` that `pred` holds for.
fn first_place<'a>(body: &'a [Stmt], pred: impl Fn(&Stmt) -> bool) -> Option<&'a crate::ast::Loc> {
    let mut found = None;
    crate::ast::walk_placed(body, &mut None, &mut |s, at| {
        if found.is_none() && pred(s) {
            found = Some(at);
        }
    });
    found.flatten()
}

/// The place of the first expression in `body` that names `n`, a name or
/// a function called.
fn first_naming(body: &[Stmt], n: &str) -> Option<crate::ast::Loc> {
    let mut found = None;
    crate::ast::walk_roots(body, &mut |_, e, own, at| {
        let Some(at) = at.filter(|_| found.is_none()) else { return };
        let names = |e: &Expr| matches!(e, Expr::Ident(m) if m == n) || matches!(e, Expr::Call { name, .. } if name == n);
        if let Some(line) = crate::ast::find_place(e, own, at.line, &names) {
            found = Some(crate::ast::Loc::new(line, at.file.clone()));
        }
    });
    found
}


/// The label names of a function body, nested statements included.
/// How an object is stored, as its declaration says.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
enum Storage {
    Auto,
    Register,
    Static,
    Extern,
}

/// How deeply the parse may nest: see `Parser::nested`.
pub const MAX_NESTING: u32 = 4096;

/// How deep an expression may be, counting each operator from a leaf
/// up: see `Parser::check_depth`.
pub const MAX_EXPR_DEPTH: u32 = 16384;

/// How many types one declarator may derive, each a pointer to or an
/// array of the next: see `Parser::check_derivations`.  GCC's torture
/// tests declare a pointer of 10000 levels.
pub const MAX_DERIVATIONS: u32 = 65536;

/// How deep the type a typedef name stands for may be: see
/// `Parser::check_typedef_depth`.
pub const MAX_TYPE_DEPTH: u32 = 65536;

const VARIABLE_COMPOUND_LITERAL: &str = "a compound literal of variable-length array type (C99 6.5.2.5p1)";

/// What a file-scope ordinary identifier names.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
enum OrdinaryKind {
    Object,
    Function,
    Typedef,
    Enumerator,
}

/// Where the jumps of a function body start and land: each variably
/// modified declaration gets an id, and every goto, label, switch and
/// case label notes the ids in scope there (C99 6.8.6.1p1, 6.8.4.2p2).
#[derive(Default)]
struct VmJumps {
    next: usize,
    labels: crate::det_hash::HashMap<String, Vec<usize>>,
    gotos: Vec<(String, Vec<usize>, Option<crate::ast::Loc>)>,
    switches: Vec<Vec<usize>>,
    /// The first case label that jumps into a variably modified scope,
    /// at its place.
    bad_case: Option<Option<crate::ast::Loc>>,
    /// The place the last `Stmt::Line` gave.
    at: Option<crate::ast::Loc>,
}

impl VmJumps {
    /// Whether `ty` is variably modified, given the block's typedef names
    /// in scope, the innermost last.
    fn is_vm(ty: &Type, names: &[(String, bool)]) -> bool {
        match ty {
            Type::Typedef(n) => names.iter().rev().find(|(m, _)| m == n).is_some_and(|(_, vm)| *vm),
            Type::Pointer(t) | Type::Const(t) | Type::Volatile(t) | Type::Array(t, _) => Self::is_vm(t, names),
            _ => false,
        }
    }

    fn block(&mut self, stmts: &[Stmt], mut scope: Vec<usize>, mut names: Vec<(String, bool)>) {
        for s in stmts {
            self.stmt(s, &mut scope, &mut names);
        }
    }

    fn body(&mut self, s: &[Stmt], scope: &[usize], names: &[(String, bool)]) {
        self.block(s, scope.to_vec(), names.to_vec());
    }

    fn stmt(&mut self, s: &Stmt, scope: &mut Vec<usize>, names: &mut Vec<(String, bool)>) {
        match s {
            Stmt::VarDecl { ty, vla_dim, .. } => {
                if vla_dim.is_some() || Self::is_vm(ty, names) {
                    scope.push(self.next);
                    self.next += 1;
                }
            }
            Stmt::Typedef { name, ty, vla_dim } => {
                let vm = vla_dim.is_some() || Self::is_vm(ty, names);
                names.push((name.clone(), vm));
                if vm {
                    scope.push(self.next);
                    self.next += 1;
                }
            }
            Stmt::DeclGroup(group) => {
                for s in group {
                    self.stmt(s, scope, names);
                }
            }
            Stmt::Block(b) => self.body(b, scope, names),
            Stmt::If { then_body, else_body, .. } => {
                self.body(then_body, scope, names);
                if let Some(e) = else_body {
                    self.body(e, scope, names);
                }
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } => self.body(body, scope, names),
            Stmt::For { init, body, .. } => {
                let mut inner = scope.clone();
                let mut inner_names = names.clone();
                if let Some(i) = init {
                    self.stmt(i, &mut inner, &mut inner_names);
                }
                self.body(body, &inner, &inner_names);
            }
            Stmt::Switch { body, .. } => {
                self.switches.push(scope.clone());
                self.body(body, scope, names);
                self.switches.pop();
            }
            Stmt::CaseLabel(_) | Stmt::DefaultLabel => {
                let from = self.switches.last().map_or(&[][..], |v| v.as_slice());
                if self.bad_case.is_none() && scope.iter().any(|id| !from.contains(id)) {
                    self.bad_case = Some(self.at.clone());
                }
            }
            Stmt::Label(name, inner) => {
                self.labels.insert(name.clone(), scope.clone());
                self.stmt(inner, scope, names);
            }
            Stmt::Goto(name) => self.gotos.push((name.clone(), scope.clone(), self.at.clone())),
            Stmt::Line(l) => self.at = Some(l.clone()),
            _ => {}
        }
    }
}

/// The operands of `e`, in order.
/// Whether an lvalue chain (`.m`, `[i]`, `->m`, `*`) starts at a
/// compound literal.
fn complit_root(e: &Expr) -> bool {
    match e {
        Expr::Cast(_, inner) => matches!(inner.as_ref(), Expr::InitList(_)) || complit_root(inner),
        Expr::Member(a, _) | Expr::Index(a, _) | Expr::Arrow(a, _) | Expr::Deref(a) | Expr::AddrOf(a) => complit_root(a),
        _ => false,
    }
}

/// The operands of `e`, a sizeof's only when it is evaluated.
pub(crate) fn expr_children(e: &Expr) -> Vec<&Expr> {
    match e {
        Expr::Unary { operand: a, .. }
        | Expr::AddrOf(a)
        | Expr::Deref(a)
        | Expr::Cast(_, a)
        | Expr::Member(a, _)
        | Expr::Arrow(a, _)
        | Expr::PreInc(a)
        | Expr::PreDec(a)
        | Expr::PostInc(a)
        | Expr::PostDec(a)
        | Expr::DesignatedInit { value: a, .. } => vec![a],
        Expr::Binary { lhs: a, rhs: b, .. }
        | Expr::Comma(a, b)
        | Expr::Index(a, b)
        | Expr::Assign { target: a, value: b }
        | Expr::CompoundAssign { target: a, value: b, .. }
        | Expr::ArrayDesignator { index: a, value: b } => vec![a, b],
        Expr::Ternary { cond, then_expr, else_expr } => vec![cond, then_expr, else_expr],
        Expr::Call { args, .. } | Expr::InitList(args) => args.iter().collect(),
        Expr::CallIndirect { func_expr, args } => std::iter::once(func_expr.as_ref()).chain(args).collect(),
        Expr::Sizeof(arg) => match arg.as_ref() {
            crate::ast::SizeofArg::Expr(a) => vec![a],
            crate::ast::SizeofArg::Type(..) => Vec::new(),
        },
        _ => Vec::new(),
    }
}

/// The identifiers `stmts` read or write into `used`, and the names they
/// declare into `locals`.
fn stmt_idents(stmts: &[Stmt], used: &mut crate::det_hash::HashSet<String>, locals: &mut crate::det_hash::HashSet<String>) {
    fn expr(e: &Expr, used: &mut crate::det_hash::HashSet<String>) {
        match e {
            Expr::Ident(n) | Expr::Call { name: n, .. } => {
                used.insert(n.clone());
            }
            _ => {}
        }
        expr_children(e).into_iter().for_each(|c| expr(c, used));
    }
    for s in stmts {
        match s {
            Stmt::Expr(e) | Stmt::Return(Some(e)) | Stmt::CaseLabel(e) => expr(e, used),
            Stmt::VarDecl { name, init, .. } => {
                locals.insert(name.clone());
                if let Some(e) = init {
                    expr(e, used);
                }
            }
            Stmt::If { cond, then_body, else_body } => {
                expr(cond, used);
                stmt_idents(then_body, used, locals);
                if let Some(b) = else_body {
                    stmt_idents(b, used, locals);
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { body, cond } => {
                expr(cond, used);
                stmt_idents(body, used, locals);
            }
            Stmt::For { init, cond, step, body } => {
                if let Some(i) = init {
                    stmt_idents(std::slice::from_ref(i.as_ref()), used, locals);
                }
                cond.iter().chain(step).for_each(|e| expr(e, used));
                stmt_idents(body, used, locals);
            }
            Stmt::Switch { expr: e, body } => {
                expr(e, used);
                stmt_idents(body, used, locals);
            }
            Stmt::Block(b) | Stmt::DeclGroup(b) => stmt_idents(b, used, locals),
            Stmt::Label(_, inner) => stmt_idents(std::slice::from_ref(inner.as_ref()), used, locals),
            _ => {}
        }
    }
}

fn body_labels<'a>(stmts: &'a [Stmt], out: &mut Vec<&'a str>) {
    for s in stmts {
        match s {
            Stmt::Label(name, inner) => {
                out.push(name);
                body_labels(std::slice::from_ref(inner.as_ref()), out);
            }
            Stmt::If { then_body, else_body, .. } => {
                body_labels(then_body, out);
                if let Some(b) = else_body {
                    body_labels(b, out);
                }
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::For { body, .. } | Stmt::Block(body)
            | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => body_labels(body, out),
            _ => {}
        }
    }
}

/// Where the `)` closing a `(` is in `rest`, the source after it, when
/// what they hold starts with another `(` and the declarator ends after
/// the `)`: at a `;`, `,`, `=`, `:`, an enclosing `)` or a function body's
/// `{` (C99 6.7.5p1, 6.9.1p1).
fn grouping_close(rest: &[u8]) -> Option<usize> {
    if rest.iter().find(|c| !c.is_ascii_whitespace()) != Some(&b'(') {
        return None;
    }
    let i = matching_paren(rest)?;
    let next = rest.get(i + 1..)?.iter().find(|c| !c.is_ascii_whitespace())?;
    matches!(next, b';' | b',' | b'=' | b':' | b')' | b'{').then_some(i)
}

/// Where in `rest`, the source after a `(`, the `)` closing it is.
fn matching_paren(rest: &[u8]) -> Option<usize> {
    let mut depth = 1;
    let mut i = 0;
    while i < rest.len() {
        match rest[i] {
            b'(' => depth += 1,
            b')' => {
                depth -= 1;
                if depth == 0 {
                    break;
                }
            }
            q @ (b'\'' | b'"') => {
                i += 1;
                while i < rest.len() && rest[i] != q {
                    i += if rest[i] == b'\\' { 2 } else { 1 };
                }
            }
            _ => {}
        }
        i += 1;
    }
    (i < rest.len()).then_some(i)
}

/// `t` with each tagged structure or union down to its tag: one tag in
/// one scope is one type, the declarations before its member list and the
/// one that gives it (C99 6.7.2.3p1, p4).
fn by_tag(t: &Type) -> Type {
    let b = |t: &Type| Arc::new(by_tag(t));
    match t {
        Type::Struct { name: Some(n), .. } => Type::Struct { name: Some(n.clone()), fields: Arc::default(), packed: 0 },
        Type::Union { name: Some(n), .. } => Type::Union { name: Some(n.clone()), fields: Arc::default(), packed: 0 },
        Type::Pointer(x) => Type::Pointer(b(x)),
        Type::Const(x) => Type::Const(b(x)),
        Type::Restrict(x) => Type::Restrict(b(x)),
        Type::Volatile(x) => Type::Volatile(b(x)),
        Type::Array(x, n) => Type::Array(b(x), *n),
        Type::FunctionPtr { return_type, params, variadic, void_list } => Type::FunctionPtr {
            return_type: b(return_type),
            params: params.iter().map(by_tag).collect(),
            variadic: *variadic,
            void_list: *void_list,
        },
        _ => t.clone(),
    }
}

fn is_type_start(t: &Token) -> bool {
    matches!(
        t,
        Token::Int
            | Token::Void
            | Token::Char
            | Token::Short
            | Token::Long
            | Token::Float
            | Token::Double
            | Token::Unsigned
            | Token::Signed
            | Token::Struct
            | Token::Union
            | Token::Enum
            | Token::Const
            | Token::Volatile
            | Token::Bool
            | Token::Complex
    )
}

/// The parser's view of the types it has already seen, so a constant
/// expression can resolve `sizeof(struct S)` while parsing.  The
/// evaluators used to answer through `NullCtx`, which knows no tags, so
/// `enum { Q = sizeof(struct S) }` came out 0 and `int a[sizeof(struct
/// S)]` was sized 1 where gcc gives 8.
struct ParserTypeCtx<'a> {
    structs: &'a crate::det_hash::HashMap<String, Vec<(String, Type)>>,
    packs: &'a crate::det_hash::HashMap<String, u8>,
    typedefs: &'a crate::det_hash::HashMap<String, Type>,
}

impl crate::types::TypeCtx for ParserTypeCtx<'_> {
    fn resolve_tag(&self, name: &str) -> Option<&[(String, Type)]> {
        match self.structs.get(name) {
            Some(fields) if !fields.is_empty() => Some(fields.as_slice()),
            _ => None,
        }
    }

    fn resolve_typedef(&self, name: &str) -> Option<&Type> {
        self.typedefs.get(name)
    }

    fn resolve_tag_pack(&self, name: &str) -> u8 {
        self.packs.get(name).copied().unwrap_or(0)
    }
}

struct Parser<'a> {
    /// The lines of the own expressions of the statements read since the
    /// last statement's place (`placed`), for that place.
    roots: Vec<crate::ast::RootLines>,
    /// The line of that place.
    roots_line: u32,
    /// Where the token before the current one starts: for a check made
    /// once a construct's last token, its `;` or `)`, is taken.
    prev_at: crate::ast::Loc,
    /// The file the last `here` named, shared by every place in it.
    loc_file: std::sync::Arc<str>,
    lexer: Lexer<'a>,
    current: Token,
    /// The typedef names visible here: an object, function or enumerator
    /// of an inner scope hides one from just after its declarator (C99
    /// 6.2.1p4, p7).
    typedef_names: crate::det_hash::HashSet<String>,
    /// For each open block, the names its declarations bound, with whether
    /// each was a visible typedef name before: undone as the block ends.
    typedef_undo: Vec<Vec<(String, bool)>>,
    /// The run-time length of the array a parenthesized declarator made.
    paren_vla: Option<VlaDims>,
    /// The enumerators of each parameter list being parsed, innermost last.
    proto_enums: Vec<Vec<(String, i64)>>,
    /// A definition's parameter enumerators, for its body's block.
    body_enums: Vec<(String, i64)>,
    /// The name each block typedef goes by, `T`1` for a block's `T`: one
    /// apart from every other typedef's, so what it names ends with its
    /// block and is never what a file-scope `T` names (C99 6.2.1p4).  With
    /// what each open block replaced, for its end.
    typedef_alias: crate::det_hash::HashMap<String, String>,
    alias_undo: Vec<Vec<(String, Option<String>)>>,
    block_typedef_count: usize,
    /// The `)`s of grouping parentheses dropped around a declarator, each
    /// by the length of the source after it.
    grouping_closes: Vec<usize>,
    /// Target types for typedef names visible to the parser.
    typedef_types: crate::det_hash::HashMap<String, Type>,
    /// Enum constants collected during parsing.
    enum_constants: Vec<(String, i64)>,
    /// Depth of nested function bodies / blocks currently being parsed.
    /// Zero means file scope. Used so that `enum { ... }` parsed
    /// inside a block can be redirected to a block-scoped
    /// [`Stmt::EnumDecl`] rather than leaking into the flat
    /// translation-unit [`Parser::enum_constants`] list.
    block_depth: u32,
    /// Levels of the parse nested inside one another at this point: see
    /// `nested`.
    nesting: u32,
    /// How deep the type each typedef name stands for is: see
    /// `check_typedef_depth`.
    typedef_depths: crate::det_hash::HashMap<String, u32>,
    /// Loops and switches around the statement at hand: where `break`
    /// and `continue` may appear (C99 6.8.6.2p1, 6.8.6.3p1).
    loop_depth: u32,
    switch_depth: u32,
    /// The storage class the last `parse_type` met among the qualifiers
    /// before its specifiers (`const static int`), for its caller.
    type_storage: Option<Token>,
    /// The parameters of a nested declarator's own name, `(void)` in
    /// `int (*(*pg)(void))(int)`, with its stars: `parse_paren_ptr_decl`
    /// leaves them for `finish_paren_ptr_type` to wrap the rest in.
    inner_fn: Option<(Stars, Vec<Type>, bool, bool)>,
    /// `[*]` array parameters parsed so far, of unspecified size: only a
    /// prototype may have them (C99 6.7.5.2p4).
    vla_stars: u32,
    /// Where the last `[*]` was.
    vla_star_at: Option<crate::ast::Loc>,
    /// Constants collected by the most recent `enum { ... }` parsed
    /// while `block_depth > 0`. The enclosing block-scoped statement
    /// drains this into a [`Stmt::EnumDecl`] so that lowering can
    /// honour per-block enumerator shadowing (C99 6.2.1).
    pending_block_enum_consts: Vec<(String, i64)>,
    /// The enumerators declared in each block being parsed, innermost
    /// last, for constant expressions after their declaration.
    block_enums: Vec<Vec<(String, i64)>>,
    /// The `object_types` scope each of `block_enums` is in, to tell
    /// which of an enumerator and an object of one name hides the
    /// other (`visible_enum`).
    block_enum_depths: Vec<usize>,
    /// The struct and union tags each open block defines, by the name the
    /// source gives them, to the name they go by: a tag defined in a
    /// block is its own type, hiding an outer one of the same name only
    /// until the block ends (C99 6.2.1p4, 6.7.2.3p4).
    block_tags: Vec<crate::det_hash::HashMap<String, String>>,
    /// The objects declared so far, file scope first, then each enclosing
    /// function's parameters and blocks, with their storage: what a
    /// redeclaration is checked against.
    object_types: Vec<crate::det_hash::HashMap<String, (Type, Storage)>>,
    /// The functions declared with a prototype that has parameters; see
    /// `TranslationUnit::prototyped`.
    prototyped: crate::det_hash::HashMap<String, usize>,
    /// The external declaration being parsed, counted from the unit's start.
    decl_seq: usize,
    /// The enum tags whose enumerator lists have been read.
    enum_tags: crate::det_hash::HashSet<String>,
    /// The enumeration tags each open scope has defined, the file's first.
    enum_scopes: Vec<crate::det_hash::HashSet<String>>,
    /// The typedef names each open block has declared.
    block_typedefs: Vec<crate::det_hash::HashSet<String>>,
    /// What each file-scope ordinary identifier declared so far names.
    file_kinds: crate::det_hash::HashMap<String, OrdinaryKind>,
    /// Whether each name with linkage, declared at any scope, is an
    /// object or a function (C99 6.2.2p2: they denote one entity).
    linked_kinds: crate::det_hash::HashMap<String, OrdinaryKind>,
    /// The composite type of each object with linkage, from every
    /// declaration of it so far, file-scope and block-scope `extern`.
    linked_types: crate::det_hash::HashMap<String, Type>,
    /// Whether each file-scope name declared so far has internal linkage.
    file_linkage: crate::det_hash::HashMap<String, bool>,
    /// The return type each function was first declared with.
    fn_returns: crate::det_hash::HashMap<String, Type>,
    /// For each function, its first prototype's parameters and `...`, and
    /// whether a declaration of it had no prototype.
    fn_shapes: crate::det_hash::HashMap<String, (Option<(Vec<Type>, bool)>, bool)>,
    /// The promoted parameter types of each function an old-style
    /// definition defines, for a prototype after it (C99 6.7.5.3p15).
    kr_defined: crate::det_hash::HashMap<String, Vec<Type>>,
    /// The block-scope declaration being parsed is `register`.
    decl_register: bool,
    /// Inside a `for` clause's declaration, which declares objects only.
    in_for_init: bool,
    /// Set when a constant expression evaluated out of its type's range
    /// (C99 6.6p4).
    const_overflow: std::cell::Cell<bool>,
    /// Why the last overflow was, where it was no value out of range.
    const_why: std::cell::Cell<Option<&'static str>>,
    /// The operands of the sizeofs parsed since the last statement or
    /// file-scope declaration, outside parameter lists: a constant
    /// expression the parser folds to a number keeps them nowhere else,
    /// and they are checked where they were (`checked_sizeof`).
    sizeof_operands: std::cell::RefCell<Vec<Expr>>,
    /// Constraint errors that stop no parse, reported with the checks
    /// after it so that the earliest in the source comes first.
    deferred: Vec<Error>,
    /// Set as `sizeof` starts its operand: `Some(true)` for `sizeof
    /// (...)`, `Some(false)` for a bare one.  The operand's first name
    /// takes it.
    sizeof_operand: Option<bool>,
    /// The index in `object_types` of the function body's outermost block,
    /// the scope its parameters share (C99 6.2.1p4).
    body_scope: usize,
    /// File-scope objects defined with an initializer.
    initialized_globals: crate::det_hash::HashSet<String>,
    /// Typedef names of function types, `typedef int F(void)`.
    function_typedefs: crate::det_hash::HashSet<String>,
    /// Typedef names of a variably modified type: `sizeof` of one is no
    /// constant.
    vla_typedef_names: crate::det_hash::HashSet<String>,
    /// The typedefs a pointer to a variably modified array stands for,
    /// `__vmN`, to be declared ahead of the statement that names them.
    pending_vm_typedefs: Vec<Stmt>,
    /// Inside a cast's or a compound literal's type name: a variable bound
    /// there makes a `__vm` typedef even among a function's parameters,
    /// where a declarator's bounds are the lowering's to evaluate.
    type_name_depth: usize,
    /// Arrays of unknown size whose initializer list completes them only
    /// once brace elision has grouped it (`sized_by_list` could not count
    /// it): `sizeof` of one waits for that size.
    sized_later: crate::det_hash::HashSet<String>,
    vm_typedef_count: u32,
    /// The run-time bounds of the array a parameter `T (*p)[n]` points
    /// at, from its declarator to the parameter list.
    param_ptr_vla: Option<VlaDims>,
    /// File-scope names with internal linkage: static objects and functions.
    static_names: crate::det_hash::HashSet<String>,
    /// `inline` among the current declaration's specifiers.
    spec_inline: bool,
    /// `_Noreturn` among the current declaration's specifiers.
    spec_noreturn: bool,
    /// `restrict` among the specifiers of the type being parsed.
    spec_restrict: bool,
    block_tag_count: usize,
    /// Block-scope `extern` declarations collected during statement
    /// parsing. C99 6.2.2p4 says these have the same linkage as a
    /// prior file-scope declaration if any, otherwise external
    /// linkage. Either way, the symbol must be visible to the call
    /// lowering's known-functions / globals tables, so we surface it
    /// through `parse_translation_unit` into the unit's `globals`
    /// list when the parse finishes. Without this, code like
    ///   extern void _Exit(int);
    ///   _Exit(99);
    /// inside a function body trips the implicit-declaration check.
    pending_block_extern_decls: Vec<GlobalDecl>,
    /// Names of block-scope-extern function declarations that were
    /// declared variadic (`...`). Merged into the unit's variadic
    /// set so call-site lowering uses the variadic ABI.
    pending_block_extern_variadic: crate::det_hash::HashSet<String>,
    /// Number of named parameters before the `...` for each entry of
    /// `pending_block_extern_variadic`. Used by va_start lowering.
    pending_block_extern_variadic_named: crate::det_hash::HashMap<String, usize>,
    /// The parameter types of each block-scope function prototype, merged
    /// into the unit's like a file-scope one's, so that a call converts
    /// its arguments to them (C99 6.5.2.2p7).
    pending_block_param_types: crate::det_hash::HashMap<String, Vec<Type>>,
    /// Block-scope prototypes with a complex parameter.
    pending_block_complex_callees: crate::det_hash::HashSet<String>,
    /// Names a block-scope declaration declared functions: used as a
    /// value, such a name is the function's address.
    pending_block_functions: crate::det_hash::HashSet<String>,
    /// Current function name for __func__ (C99 6.4.2.2).
    current_function: String,
    /// The body being parsed reads `__func__`.
    func_name_used: bool,
    /// The `asm` statements parsed so far; see `ast::ASM_CALL_PREFIX`.
    asm_specs: Vec<crate::ast::AsmSpec>,
    known_struct_defs: crate::det_hash::HashMap<String, Vec<(String, Type)>>,
    known_struct_packs: crate::det_hash::HashMap<String, u8>,
    /// Tags whose body is being parsed: still incomplete (C99 6.7.2.3p4).
    defining_tags: Vec<String>,
    /// Tags defined with an empty body (a GNU extension): complete.
    empty_struct_tags: crate::det_hash::HashSet<String>,
    /// Whether each tag seen names a structure (true) or a union.
    tag_kinds: crate::det_hash::HashMap<String, bool>,
    /// The last tag specifier read was a reference to a tag in view, no
    /// list and no new tag: with no declarator it declares nothing
    /// unless it is the bare `struct s;` (C99 6.7.2.3p7, p8, 6.7p2).
    tag_ref_only: bool,
    /// `noinline` seen in an attribute of the declaration being parsed.
    pending_noinline_attr: bool,
    /// Functions declared or defined `noinline`.
    noinline_names: crate::det_hash::HashSet<String>,
    /// `noreturn` seen in an attribute of the declaration being parsed.
    pending_noreturn_attr: bool,
    /// Functions declared or defined `_Noreturn` or
    /// `__attribute__((noreturn))`.
    noreturn_names: crate::det_hash::HashSet<String>,
    /// `cold` seen in an attribute of the declaration being parsed.
    pending_cold_attr: bool,
    /// Functions declared or defined `cold`.
    cold_names: crate::det_hash::HashSet<String>,
    /// The size expression of the array parameter `parse_param_array_decay`
    /// last read, when it is not a constant: the adjustment to a pointer
    /// drops it, but it is still evaluated on entry (C99 6.9.1p10).
    param_outer_size: Option<Expr>,
    /// How deep in parameter lists the parser is: function prototype
    /// scope, where a variably modified type may be (C99 6.7.5.2p2).
    param_depth: u32,
    /// An attribute selcc refuses, seen where no error could be returned.
    unsupported_attr: Option<Error>,
    /// `aligned(N)` seen in an attribute of the declaration being parsed,
    /// in bytes; 0 for none.
    pending_aligned: u32,
    /// Where the attribute that set `pending_aligned` was.
    aligned_at: Option<crate::ast::Loc>,
    /// The pointer parse_pointer_type last made is `restrict` itself.
    pointer_restrict: bool,
    /// The parameters before the one being read, in a function's
    /// parameter list: what its array sizes may name besides what is in
    /// scope.  None in a function pointer's list.
    params_before: Option<Vec<String>>,
    /// After a function declarator and a comma, the specifiers of the
    /// declaration for the next declarator: whether static, extern, the
    /// type, and the type again.
    pending_declarator: Option<(bool, bool, Type, Type)>,
    /// The specifiers' `aligned`, for the declarators after the first.
    pending_declarator_aligned: u32,
    /// File-scope objects declared `aligned(N)`, with N.
    aligned_names: crate::det_hash::HashMap<String, u32>,
    /// Effective `#pragma pack(N)` for the next struct/union declared
    /// at file scope.  `0` means natural alignment.  The preprocessor
    /// surfaces pack state through a synthetic identifier line that
    /// `try_consume_pack_marker` decodes; see
    /// `selcc/src/preproc.rs::PRAGMA_PACK_MARKER_PREFIX`.
    current_pack: u8,
    /// See `TranslationUnit::packs_to_bytes`.
    packs_to_bytes: bool,
    /// See `TranslationUnit::packs_below_word`.
    packs_below_word: bool,
    /// `#pragma pack(push)` / `pack(pop)` stack of pack values.  Each
    /// `push` records the value to restore on the next `pop`.
    pack_stack: Vec<u8>,
}

impl<'a> Parser<'a> {
    fn new(src: &'a str) -> Result<Self, Error> {
        let mut lexer = Lexer::new(src);
        let current = lexer.next_token()?;
        Ok(Parser {
            roots: Vec::new(),
            roots_line: 0,
            loc_file: std::sync::Arc::from(""),
            prev_at: crate::ast::Loc::new(1, std::sync::Arc::from("")),
            lexer,
            current,
            typedef_names: crate::det_hash::HashSet::default(),
            typedef_undo: Vec::new(),
            proto_enums: Vec::new(),
            paren_vla: None,
            body_enums: Vec::new(),
            typedef_alias: crate::det_hash::HashMap::default(),
            alias_undo: Vec::new(),
            block_typedef_count: 0,
            grouping_closes: Vec::new(),
            typedef_types: crate::det_hash::HashMap::default(),
            enum_constants: Vec::new(),
            block_depth: 0,
            nesting: 0,
            typedef_depths: crate::det_hash::HashMap::default(),
            loop_depth: 0,
            switch_depth: 0,
            type_storage: None,
            inner_fn: None,
            vla_stars: 0,
            vla_star_at: None,
            pending_block_enum_consts: Vec::new(),
            block_enums: Vec::new(),
            block_enum_depths: Vec::new(),
            block_tags: Vec::new(),
            object_types: vec![crate::det_hash::HashMap::default()],
            file_kinds: crate::det_hash::HashMap::default(),
            linked_kinds: crate::det_hash::HashMap::default(),
            enum_tags: crate::det_hash::HashSet::default(),
            enum_scopes: vec![crate::det_hash::HashSet::default()],
            block_typedefs: Vec::new(),
            prototyped: crate::det_hash::HashMap::default(),
            decl_seq: 0,
            linked_types: crate::det_hash::HashMap::default(),
            file_linkage: crate::det_hash::HashMap::default(),
            fn_returns: crate::det_hash::HashMap::default(),
            fn_shapes: crate::det_hash::HashMap::default(),
            kr_defined: crate::det_hash::HashMap::default(),
            body_scope: 0,
            decl_register: false,
            in_for_init: false,
            const_overflow: std::cell::Cell::new(false),
            const_why: std::cell::Cell::new(None),
            sizeof_operands: std::cell::RefCell::default(),
            deferred: Vec::new(),
            sizeof_operand: None,
            initialized_globals: crate::det_hash::HashSet::default(),
            function_typedefs: crate::det_hash::HashSet::default(),
            vla_typedef_names: crate::det_hash::HashSet::default(),
            pending_vm_typedefs: Vec::new(),
            type_name_depth: 0,
            sized_later: crate::det_hash::HashSet::default(),
            vm_typedef_count: 0,
            param_ptr_vla: None,
            static_names: crate::det_hash::HashSet::default(),
            spec_inline: false,
            spec_noreturn: false,
            spec_restrict: false,
            block_tag_count: 0,
            pending_block_extern_decls: Vec::new(),
            pending_block_extern_variadic: crate::det_hash::HashSet::default(),
            pending_block_extern_variadic_named: crate::det_hash::HashMap::default(),
            pending_block_param_types: crate::det_hash::HashMap::default(),
            pending_block_complex_callees: crate::det_hash::HashSet::default(),
            pending_block_functions: crate::det_hash::HashSet::default(),
            current_function: String::new(),
            func_name_used: false,
            asm_specs: Vec::new(),
            known_struct_defs: crate::det_hash::HashMap::default(),
            known_struct_packs: crate::det_hash::HashMap::default(),
            defining_tags: Vec::new(),
            empty_struct_tags: crate::det_hash::HashSet::default(),
            tag_kinds: crate::det_hash::HashMap::default(),
            tag_ref_only: false,
            pending_noinline_attr: false,
            noinline_names: crate::det_hash::HashSet::default(),
            pending_noreturn_attr: false,
            noreturn_names: crate::det_hash::HashSet::default(),
            pending_cold_attr: false,
            cold_names: crate::det_hash::HashSet::default(),
            param_outer_size: None,
            param_depth: 0,
            unsupported_attr: None,
            pending_aligned: 0,
            aligned_at: None,
            pending_declarator: None,
            pending_declarator_aligned: 0,
            pointer_restrict: false,
            params_before: None,
            aligned_names: crate::det_hash::HashMap::default(),
            current_pack: 0,
            packs_to_bytes: false,
            packs_below_word: false,
            pack_stack: Vec::new(),
        })
    }

    /// `parse` one level further in: a parenthesized expression, a call's
    /// argument or a subscript, an operand of a prefix operator, cast or
    /// sizeof, the right of an assignment or conditional, a statement, a
    /// brace of an initializer, a member list or a declarator.  Every
    /// pass after the parser recurses on these, so their nesting is
    /// bounded, by `MAX_NESTING`, far past the 63 and 127 levels C99
    /// 5.2.4.1 asks for.
    fn nested<T>(&mut self, parse: impl FnOnce(&mut Self) -> Result<T, Error>) -> Result<T, Error> {
        if self.nesting >= MAX_NESTING {
            return Err(self.err(format!(
                "more than {MAX_NESTING} levels of nested parentheses, operators, statements, braces or declarators"
            )));
        }
        self.nesting += 1;
        let r = parse(self);
        self.nesting -= 1;
        r
    }

    /// `e`, an expression the parser has just built by one operator more,
    /// is no deeper than `MAX_EXPR_DEPTH`.  A long chain of operators, a
    /// sum of many terms, is built in a loop rather than by nested parses,
    /// so `nested` does not see it; every pass after the parser recurses
    /// on it all the same.
    fn check_depth(&self, e: &Expr) -> Result<(), Error> {
        if crate::ast::expr_depth(e) > MAX_EXPR_DEPTH {
            return Err(self.err(format!("an expression nested more than {MAX_EXPR_DEPTH} operators deep")));
        }
        Ok(())
    }

    /// The line the current token starts on, as `here` gives it: an
    /// operand's place (`SubExpr::at`).
    fn line(&self) -> u32 {
        self.lexer.token_start().0
    }

    /// Where the current token starts, as a statement's marker gives it.
    fn here(&mut self) -> crate::ast::Loc {
        let file = self.lexer.file().unwrap_or("");
        if *self.loc_file != *file {
            self.loc_file = std::sync::Arc::from(file);
        }
        crate::ast::Loc::new(self.lexer.token_start().0, self.loc_file.clone())
    }

    /// What `parse` reads, a statement, after its place (`Stmt::Line`),
    /// which keeps the lines noted (`note_roots`) of the statements it
    /// reads that have no place of their own.
    fn placed<T>(&mut self, parse: impl FnOnce(&mut Self) -> Result<T, Error>) -> Result<(Stmt, T), Error> {
        let mut at = self.here();
        let outer = std::mem::take(&mut self.roots);
        let outer_line = std::mem::replace(&mut self.roots_line, at.line);
        let read = parse(self);
        at.roots = crate::ast::Roots(std::mem::replace(&mut self.roots, outer));
        self.roots_line = outer_line;
        Ok((Stmt::Line(at), read?))
    }

    /// `s` as read with its own expressions (`ast::own_exprs`) starting
    /// on lines `lines`, for its place (`placed`), where they tell more
    /// than the place: most start on its line.
    fn note_roots(&mut self, s: Stmt, lines: Vec<u32>) -> Stmt {
        if lines.iter().any(|&l| l != self.roots_line) {
            self.roots.push(crate::ast::RootLines::of(&s, lines));
        }
        s
    }

    fn err(&self, msg: String) -> Error {
        let (line, col) = self.lexer.token_start();
        let e = Error::Parse { line, col, msg };
        match self.lexer.file() {
            Some(f) => e.in_file(f),
            None => e,
        }
    }

    fn advance(&mut self) -> Result<Token, Error> {
        self.prev_at = self.here();
        let prev = std::mem::replace(&mut self.current, Token::Eof);
        self.current = self.lexer.next_token()?;
        while self.current == Token::RParen && self.grouping_closes.last() == Some(&self.lexer.remaining_bytes().len()) {
            self.grouping_closes.pop();
            self.current = self.lexer.next_token()?;
        }
        Ok(prev)
    }

    fn expect(&mut self, expected: &Token) -> Result<(), Error> {
        if &self.current == expected {
            self.advance()?;
            Ok(())
        } else {
            Err(self.err(format!("expected {}, got {}", expected.describe(), self.current.describe())))
        }
    }

    fn expect_ident(&mut self) -> Result<String, Error> {
        // A type specifier where a declarator's name is due: one more than
        // the specifiers before it make a type with (C99 6.7.2p2).
        let specifier = matches!(
            self.current,
            Token::Int | Token::Void | Token::Char | Token::Short | Token::Long | Token::Float | Token::Double | Token::Unsigned
                | Token::Signed | Token::Struct | Token::Union | Token::Enum | Token::Bool | Token::Complex | Token::Imaginary
        );
        if specifier {
            return Err(self.err(format!("{} after type specifiers it makes no type with (C99 6.7.2p2)", self.current.describe())));
        }
        // At the token that is no identifier, not the one after it; one
        // the lexer refuses after it is the error, though.
        if !matches!(self.current, Token::Ident(_)) {
            let e = self.err(format!("expected an identifier, got {}", self.current.describe()));
            self.advance()?;
            return Err(e);
        }
        match self.advance()? {
            Token::Ident(name) => Ok(name),
            _ => unreachable!("checked to be an identifier"),
        }
    }

    fn is_attr_ident_token(tok: &Token) -> bool {
        matches!(tok, Token::Ident(name) if name == "__attribute__")
    }

    /// An identifier or a keyword: what an attribute may be named.
    fn is_word_token(tok: &Token) -> bool {
        matches!(
            tok,
            Token::Ident(_)
                | Token::Int | Token::Void | Token::Char | Token::Short | Token::Long | Token::Float | Token::Double
                | Token::Unsigned | Token::Signed | Token::Struct | Token::Union | Token::Enum | Token::Typedef
                | Token::Sizeof | Token::Const | Token::Static | Token::Extern | Token::Volatile | Token::Register
                | Token::Auto | Token::Return | Token::If | Token::Else | Token::While | Token::For | Token::Do
                | Token::Switch | Token::Case | Token::Default | Token::Break | Token::Continue | Token::Goto
                | Token::Bool | Token::Complex | Token::Imaginary | Token::Inline | Token::Noreturn | Token::Restrict
        )
    }

    fn is_restrict_ident_token(tok: &Token) -> bool {
        matches!(tok, Token::Restrict)
    }

    /// The function specifier (C99 6.7.4, C11 6.7.4) among the current
    /// declaration's specifiers, if any: only a function may have one.
    fn fn_spec(&self) -> Option<&'static str> {
        if self.spec_inline {
            Some("inline")
        } else if self.spec_noreturn {
            Some("_Noreturn")
        } else {
            None
        }
    }

    /// The function specifiers seen so far, put aside while a nested
    /// declaration (a member or a parameter) reads its own.
    fn take_fn_specs(&mut self) -> (bool, bool) {
        (std::mem::take(&mut self.spec_inline), std::mem::take(&mut self.spec_noreturn))
    }

    /// Put back what `take_fn_specs` set aside; the nested declaration's
    /// own function specifier, which it may not have, if any.
    fn restore_fn_specs(&mut self, outer: (bool, bool)) -> Option<&'static str> {
        let inner = self.fn_spec();
        (self.spec_inline, self.spec_noreturn) = outer;
        inner
    }

    fn skip_attribute(&mut self) -> Result<bool, Error> {
        if !Self::is_attr_ident_token(&self.current) {
            return Ok(false);
        }
        self.advance()?;
        // GNU's form: `__attribute__ ((` a list of attributes, each a name
        // with arguments in parentheses or not, or nothing, `))`.
        let mut malformed = self.current != Token::LParen;
        let mut named = false;
        if self.current == Token::LParen {
            let mut depth = 0_i32;
            // `aligned` alone is the target's largest alignment, a double
            // word; `aligned(N)` N bytes.
            let mut aligned_at = None;
            loop {
                // A list the file ends inside: advancing at the end stays
                // there, and this loop never ended (gcc.dg 20040910-1).
                if self.current == Token::Eof {
                    return Err(self.err("`__attribute__` list not closed before the end of the file".to_string()));
                }
                match depth {
                    1 => malformed |= !matches!(self.current, Token::LParen | Token::RParen) || (self.current == Token::RParen) != named,
                    2 => match self.current {
                        ref t if Self::is_word_token(t) && !named => named = true,
                        Token::Comma => named = false,
                        Token::LParen if named => {}
                        Token::RParen => named = true,
                        _ => malformed = true,
                    },
                    _ => {}
                }
                if let (Some(d), Token::IntLit(n, _)) = (aligned_at, &self.current) {
                    if depth == d + 1 {
                        self.pending_aligned = u32::try_from(*n).unwrap_or(0);
                        self.aligned_at = Some(self.here());
                        aligned_at = None;
                    }
                }
                if self.current == Token::LParen {
                    depth += 1;
                } else if self.current == Token::RParen {
                    depth -= 1;
                } else if matches!(&self.current, Token::Ident(name) if name == "noinline" || name == "__noinline__") {
                    self.pending_noinline_attr = true;
                } else if matches!(&self.current, Token::Ident(name) if name == "noreturn" || name == "__noreturn__") {
                    self.pending_noreturn_attr = true;
                } else if matches!(&self.current, Token::Ident(name) if name == "cold" || name == "__cold__") {
                    self.pending_cold_attr = true;
                } else if matches!(&self.current, Token::Ident(name) if name == "aligned" || name == "__aligned__") {
                    self.pending_aligned = 8;
                    self.aligned_at = Some(self.here());
                    aligned_at = Some(depth);
                } else if let Some(name) = match &self.current {
                    Token::Ident(n) if matches!(n.trim_matches('_'), "mode" | "packed" | "vector_size" | "weak") => Some(n.clone()),
                    _ => None,
                } {
                    // Reported by the declaration around it: an attribute
                    // is also read where no error can be returned.
                    if self.unsupported_attr.is_none() {
                        let msg = format!("__attribute__(({})) is not supported", name.trim_matches('_'));
                        self.unsupported_attr = Some(self.err(msg));
                    }
                }
                self.advance()?;
                if depth == 0 {
                    break;
                }
            }
        }
        if malformed && self.unsupported_attr.is_none() {
            self.unsupported_attr = Some(self.err("`__attribute__` not followed by `((`, a list of attributes and `))`".to_string()));
        }
        Ok(true)
    }

    fn skip_attributes(&mut self) -> Result<(), Error> {
        while self.skip_attribute()? {}
        Ok(())
    }

    fn skip_qualifiers_and_attrs(&mut self) -> Result<(), Error> {
        loop {
            if matches!(self.current, Token::Const | Token::Volatile) || Self::is_restrict_ident_token(&self.current) {
                self.advance()?;
            } else if self.skip_attribute()? {
            } else {
                break;
            }
        }
        Ok(())
    }

    /// Declare `name` in the innermost scope, a typedef name or another
    /// ordinary identifier (C99 6.2.3p1).
    fn bind_ordinary(&mut self, name: &str, typedef: bool) {
        let was = self.typedef_names.contains(name);
        if let Some(undo) = self.typedef_undo.last_mut() {
            undo.push((name.to_string(), was));
        }
        if typedef {
            self.typedef_names.insert(name.to_string());
        } else {
            self.typedef_names.remove(name);
        }
    }

    /// `parse` in a block scope of its own, for the tags, typedefs and
    /// objects declared in it, but no block of statements.
    fn in_block_scope<T>(&mut self, parse: fn(&mut Self) -> Result<T, Error>) -> Result<T, Error> {
        self.block_tags.push(crate::det_hash::HashMap::default());
        self.enum_scopes.push(crate::det_hash::HashSet::default());
        self.block_typedefs.push(crate::det_hash::HashSet::default());
        self.object_types.push(crate::det_hash::HashMap::default());
        self.open_ordinary_scope();
        let r = parse(self);
        self.close_ordinary_scope();
        self.object_types.pop();
        self.block_typedefs.pop();
        self.enum_scopes.pop();
        self.block_tags.pop();
        r
    }

    fn open_ordinary_scope(&mut self) {
        self.typedef_undo.push(Vec::new());
        self.alias_undo.push(Vec::new());
    }

    fn close_ordinary_scope(&mut self) {
        for (name, was) in self.typedef_undo.pop().expect("an open scope").into_iter().rev() {
            if was {
                self.typedef_names.insert(name);
            } else {
                self.typedef_names.remove(&name);
            }
        }
        for (name, old) in self.alias_undo.pop().expect("an open scope").into_iter().rev() {
            match old {
                Some(alias) => self.typedef_alias.insert(name, alias),
                None => self.typedef_alias.remove(&name),
            };
        }
    }

    /// The name the typedef name `name` visible here goes by.
    fn typedef_key(&self, name: &str) -> String {
        self.typedef_alias.get(name).cloned().unwrap_or_else(|| name.to_string())
    }

    /// Check whether the current token starts a type specifier, including
    /// typedef names.
    fn is_type_token(&self) -> bool {
        if is_type_start(&self.current) {
            return true;
        }
        matches!(&self.current, Token::Ident(name) if self.typedef_names.contains(name))
    }

    // ---- Type parsing ----

    /// A declaration's specifiers and qualifiers as a type; a storage class
    /// among the leading qualifiers is left in `type_storage`.
    fn parse_type(&mut self) -> Result<Type, Error> {
        let mut storage = None;
        let ty = self.parse_type_with_storage(&mut storage);
        self.type_storage = storage;
        ty
    }

    /// The specifiers' type; `restrict` among them must qualify a pointer
    /// (C99 6.7.3p2).
    fn parse_type_with_storage(&mut self, storage: &mut Option<Token>) -> Result<Type, Error> {
        let outer = std::mem::take(&mut self.spec_restrict);
        let ty = self.parse_specifier_type(storage);
        let restrict = std::mem::replace(&mut self.spec_restrict, outer);
        let ty = ty?;
        if restrict && !matches!(self.resolve_typedefs(&ty).unqualified(), Type::Pointer(_)) {
            return Err(self.err("restrict on a type that is no pointer to an object (C99 6.7.3p2)".to_string()));
        }
        Ok(ty)
    }

    fn parse_specifier_type(&mut self, storage: &mut Option<Token>) -> Result<Type, Error> {
        // Consume optional const/volatile qualifiers (can appear multiple times).
        let mut has_const = false;
        let mut has_volatile = false;
        loop {
            if self.current == Token::Const {
                has_const = true;
                self.advance()?;
            } else if self.current == Token::Volatile {
                has_volatile = true;
                self.advance()?;
            } else if matches!(self.current, Token::Register | Token::Auto | Token::Static | Token::Typedef | Token::Extern) {
                if storage.is_some() {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                *storage = Some(self.current.clone());
                self.advance()?;
            } else if matches!(self.current, Token::Inline | Token::Noreturn | Token::Restrict) {
                self.spec_inline |= self.current == Token::Inline;
                self.spec_noreturn |= self.current == Token::Noreturn;
                self.spec_restrict |= self.current == Token::Restrict;
                self.advance()?;
            } else if Self::is_attr_ident_token(&self.current) {
                self.skip_attribute()?;
            } else {
                break;
            }
        }

        // Collect type specifier keywords in any order:
        // C allows: `long unsigned int`, `unsigned long`, `signed char`, etc.
        let mut has_unsigned = false;
        let mut has_signed = false;
        let mut long_count: u8 = 0;
        let mut has_short = false;
        let mut has_char = false;
        let mut has_float = false;
        let mut has_double = false;
        let mut has_void = false;
        let mut has_complex = false;
        let mut has_imaginary = false;
        let mut consumed_specifier = false;
        let mut seen: Vec<&'static str> = Vec::new();

        loop {
            match &self.current {
                Token::Unsigned => {
                    seen.push("unsigned");
                    has_unsigned = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Signed => {
                    seen.push("signed");
                    has_signed = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Long => {
                    seen.push("long");
                    long_count += 1;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Short => {
                    seen.push("short");
                    has_short = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Int => {
                    seen.push("int");
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Char => {
                    seen.push("char");
                    has_char = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Float => {
                    seen.push("float");
                    has_float = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Double => {
                    seen.push("double");
                    has_double = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Void => {
                    seen.push("void");
                    has_void = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Complex => {
                    seen.push("_Complex");
                    has_complex = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Imaginary => {
                    seen.push("_Imaginary");
                    has_imaginary = true;
                    consumed_specifier = true;
                    self.advance()?;
                }
                Token::Const => {
                    has_const = true;
                    self.advance()?;
                }
                Token::Volatile => {
                    has_volatile = true;
                    self.advance()?;
                }
                Token::Restrict => {
                    self.spec_restrict = true;
                    self.advance()?;
                }
                Token::Inline => {
                    self.spec_inline = true;
                    self.advance()?;
                }
                Token::Noreturn => {
                    self.spec_noreturn = true;
                    self.advance()?;
                }
                // A storage class among the specifiers: `unsigned typedef
                // int T;` (C99 6.7p1 lets them come in any order).
                Token::Typedef | Token::Static | Token::Register | Token::Auto | Token::Extern => {
                    if storage.is_some() {
                        return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                    }
                    *storage = Some(self.current.clone());
                    self.advance()?;
                }
                _ => break,
            }
        }
        if consumed_specifier {
            check_type_specifiers(&seen).map_err(|m| self.err(m))?;
        }

        // If we consumed simple specifiers, resolve the type.
        if consumed_specifier {
            let mut ty = if has_void {
                Type::Void
            } else if has_float {
                Type::Float
            } else if has_double {
                // `long double` is binary64 as `double` is.
                if has_complex || has_imaginary {
                    return Err(self.err(NO_COMPLEX_DOUBLE.to_string()));
                }
                Type::Double { long: long_count == 1 }
            } else if has_char && has_unsigned {
                Type::Unsigned(Arc::new(Type::Char { signed: false }))
            } else if has_char {
                Type::Char { signed: has_signed }
            } else if has_short && has_unsigned {
                Type::Unsigned(Arc::new(Type::Short))
            } else if has_short {
                Type::Short
            } else if long_count >= 2 && has_unsigned {
                Type::ULongLong
            } else if long_count >= 2 {
                Type::LongLong
            } else if long_count == 1 && has_unsigned {
                Type::Unsigned(Arc::new(Type::Long))
            } else if long_count == 1 {
                Type::Long
            } else if has_unsigned {
                Type::Unsigned(Arc::new(Type::Int))
            } else {
                Type::Int
            }; // int, or bare signed
            if has_complex {
                ty = Type::Complex(Arc::new(ty));
            } else if has_imaginary {
                ty = Type::Imaginary(Arc::new(ty));
            }
            if has_volatile {
                ty = Type::Volatile(Arc::new(ty));
            }
            if has_const {
                ty = Type::Const(Arc::new(ty));
            }
            return Ok(ty);
        }

        // Non-specifier types: struct, union, enum, _Bool, builtins, typedefs
        let base = match &self.current {
            Token::Bool => {
                self.advance()?;
                Type::Bool
            }
            Token::Struct => {
                self.advance()?;
                self.parse_struct_or_union(true)?
            }
            Token::Union => {
                self.advance()?;
                self.parse_struct_or_union(false)?
            }
            Token::Enum => {
                self.advance()?;
                let name = if let Token::Ident(_) = &self.current {
                    Some(self.expect_ident()?)
                } else {
                    None
                };
                // No list: a reference, the enumeration complete (6.7.2.3p3).
                let ref_only = self.current != Token::LBrace;
                if self.current == Token::LBrace {
                    if self.in_for_init {
                        return Err(self.err("enumerators declared in a for clause (C99 6.8.5p3)".to_string()));
                    }
                    if let Some(n) = &name {
                        let scope = self.enum_scopes.last_mut().expect("the file scope");
                        if !scope.insert(n.clone()) {
                            return Err(self.err(format!("tag `{n}` defined twice in one scope (C99 6.7.2.3p1)")));
                        }
                    }
                    self.advance()?;
                    if self.current == Token::RBrace {
                        return Err(self.err("an enum with no enumerators (C99 6.7.2.2p1)".to_string()));
                    }
                    let mut next_val: i64 = 0;
                    while self.current != Token::RBrace {
                        let const_name = self.expect_ident()?;
                        if self.current == Token::Assign {
                            self.advance()?;
                            let val_expr = self.parse_assign()?;
                            let Some(v) = self.integer_constant(&val_expr) else {
                                if let Some(why) = self.why_no_constant(&val_expr) {
                                    return Err(self.err(why));
                                }
                                return Err(self.err(format!(
                                    "enumerator {const_name} is not an integer constant expression (C99 6.7.2.2p2)"
                                )));
                            };
                            next_val = v;
                        }
                        if i32::try_from(next_val).is_err() {
                            return Err(self.err(format!("enumerator {const_name} = {next_val} is outside int (C99 6.7.2.2p2, p3, 6.6p4)")));
                        }
                        // In a parameter list, an enumerator is of the list's
                        // own scope, hiding the file's (C99 6.2.1p4).
                        if let Some(scope) = self.proto_enums.last_mut() {
                            if scope.iter().any(|(n, _)| *n == const_name) {
                                return Err(self.err(format!("enumerator `{const_name}` declared twice in one scope (C99 6.7p3)")));
                            }
                            scope.push((const_name, next_val));
                            next_val += 1;
                            if self.current == Token::Comma {
                                self.advance()?;
                            } else if self.current != Token::RBrace {
                                self.expect(&Token::Comma)?;
                            }
                            continue;
                        }
                        let twice = if self.block_depth > 0 {
                            self.pending_block_enum_consts.iter().chain(self.block_enums.last().into_iter().flatten()).any(|(n, _)| *n == const_name)
                        } else {
                            self.enum_constants.iter().any(|(n, _)| *n == const_name)
                        };
                        if twice {
                            return Err(self.err(format!("enumerator `{const_name}` declared twice in one scope (C99 6.7p3)")));
                        }
                        if self.block_depth == 0 {
                            self.declare_file_kind(&const_name, OrdinaryKind::Enumerator)?;
                        } else if self.object_types.last().is_some_and(|m| m.contains_key(&const_name)) {
                            return Err(self.err(format!("`{const_name}` redeclared as an enumerator (C99 6.7p3)")));
                        }
                        if self.block_depth > 0 {
                            // Inside a function body: collect for a
                            // block-scoped `Stmt::EnumDecl`.
                            self.bind_ordinary(&const_name, false);
                            self.pending_block_enum_consts.push((const_name, next_val));
                        } else {
                            self.enum_constants.push((const_name, next_val));
                        }
                        next_val += 1;
                        if self.current == Token::Comma {
                            self.advance()?;
                        } else if self.current != Token::RBrace {
                            self.expect(&Token::Comma)?;
                        }
                    }
                    self.expect(&Token::RBrace)?;
                    self.enum_tags.extend(name.clone());
                } else if let Some(n) = name.as_ref().filter(|n| !self.enum_tags.contains(*n)) {
                    if self.tag_kinds.contains_key(n) {
                        return Err(self.err(format!("tag `{n}` used as both a structure or union and an enumeration (C99 6.7.2.3p2)")));
                    }
                    return Err(self.err(format!("`enum {n}` before its enumerators (C99 6.7.2.3p3)")));
                } else if name.is_none() {
                    return Err(self.err("`enum` with neither a tag nor an enumerator list (C99 6.7.2.2p1)".to_string()));
                }
                // After the list, whose values' tags set it too.
                self.tag_ref_only = ref_only;
                Type::Enum { name }
            }
            Token::Ident(name) if self.typedef_names.contains(name) => {
                let name = self.typedef_key(name);
                self.advance()?;
                // A typedef of float is the float itself: lowering asks
                // `is_float` of a type without the typedefs at hand, and
                // took `typedef float B` for an integer (pr57359).
                match self.typedef_types.get(&name) {
                    Some(t) if t.is_float() && !t.is_complex() => t.clone(),
                    _ => Type::Typedef(name),
                }
            }
            // `const x = 1;`: qualifiers or a storage class and no type
            // specifier (C99 6.7.2p2).
            Token::Ident(_) if has_const || has_volatile || storage.is_some() || self.block_depth == 0 => {
                return Err(self.err(format!("a declaration of {} with no type specifier (C99 6.7.2p2)", self.current.describe())));
            }
            _ if has_const || has_volatile || storage.is_some() => {
                return Err(self.err(format!("qualifiers or a storage class with no type specifier, before {} (C99 6.7.2p2)", self.current.describe())));
            }
            _ => return Err(self.err(format!("expected a type, got {}", self.current.describe()))),
        };
        // Qualifiers after the specifiers qualify the same type (C99
        // 6.7p2): `T const t` with T a typedef name is const; a storage
        // class may come there too (6.7p1), `T typedef *P`.
        loop {
            match &self.current {
                Token::Const => has_const = true,
                Token::Volatile => has_volatile = true,
                Token::Restrict => self.spec_restrict = true,
                Token::Inline => self.spec_inline = true,
                Token::Noreturn => self.spec_noreturn = true,
                Token::Typedef | Token::Static | Token::Register | Token::Auto | Token::Extern => {
                    if storage.is_some() {
                        return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                    }
                    *storage = Some(self.current.clone());
                }
                _ => break,
            }
            self.advance()?;
        }
        let mut ty = base;
        if has_volatile {
            ty = Type::Volatile(Arc::new(ty));
        }
        if has_const {
            ty = Type::Const(Arc::new(ty));
        }
        Ok(ty)
    }

    /// An array bound: its element count when it is an integer constant
    /// expression the parser can evaluate, else the expression for
    /// lowering to, which `variable_length` tells a constant (sizeof)
    /// from a variable length.
    fn array_bound(&self, expr: Expr) -> Result<(Option<usize>, Option<Expr>), Error> {
        if let Some(v) = self.integer_constant(&expr) {
            return Ok((Some(self.array_dim_from_const(v)?), None));
        }
        Ok((None, Some(expr)))
    }

    /// Turn a constant array dimension into an element count.
    ///
    /// C99 6.7.5.2p1 requires the size of an array with a constant dimension
    /// to be greater than zero.  Without this check `int a[-1]` went through
    /// `-1 as usize` and became SIZE_MAX, and the emitter then tried to
    /// materialise that many elements until the process was killed.
    fn array_dim_from_const(&self, v: i64) -> Result<usize, Error> {
        const MAX_ELEMS: i64 = 1 << 24;

        if v <= 0 {
            return Err(self.err(format!("array size must be greater than zero, got {v} (C99 6.7.5.2p1)")));
        }
        if v > MAX_ELEMS {
            return Err(self.err(format!(
                "array of {v} elements exceeds the {MAX_ELEMS} element limit"
            )));
        }

        Ok(v as usize)
    }

    /// Wrap `ty` in an array of `size` elements, refusing one whose byte
    /// size does not fit the 32-bit size computation the rest of the
    /// compiler uses.  Each dimension is within `array_dim_from_const`'s
    /// limit on its own, so only the product tells `int a[65536][65536]`
    /// from an ordinary array.  `elem_bytes` is `ty`'s size if known, the
    /// array's size after: a declarator of many dimensions wraps one
    /// array in the next, and finding each element's size afresh made it
    /// quadratic in them.
    fn array_of(&self, ty: Type, size: Option<usize>, elem_bytes: &mut Option<u32>) -> Result<Type, Error> {
        let known = elem_bytes.take();
        if let Some(n) = size {
            let bytes = match known {
                Some(elem) => u32::try_from(u64::from(elem) * n as u64).ok(),
                None => crate::types::array_bytes_checked(&ty, n, &self.type_ctx()),
            };
            let Some(bytes) = bytes else {
                return Err(self.err(format!(
                    "array of {n} elements is too large to address"
                )));
            };
            let limit = crate::types::MAX_OBJECT_BYTES;
            if u64::from(bytes) > limit {
                return Err(self.err(format!(
                    "array of {n} elements is {bytes} bytes, over the \
                     {limit} byte object limit"
                )));
            }
            *elem_bytes = Some(bytes);
        }
        Ok(Type::Array(Arc::new(ty), size))
    }

    /// C99 6.7.8p6: the constant expression of an array designator "shall
    /// be a nonnegative integer constant expression".  Reject one that is
    /// not, and refuse an absurd position on the same terms as
    /// `array_dim_from_const`: every consumer of `ArrayDesignator` casts
    /// the index to `u32` and scales it into a byte offset, so `[-1]` asked
    /// the emitter for a 2^30-word initializer -- 24 GB, which the OOM
    /// killer took along with whatever shared the machine.
    fn check_designator_index(&self, index: &Expr) -> Result<(), Error> {
        const MAX_ELEMS: i64 = 1 << 24;
        if self.of_no_integer_type(index) {
            return Err(self.err("an array designator of no integer type (C99 6.7.8p6)".to_string()));
        }
        // `[1 ? 1 : i]` folds, yet `i` is no operand an integer constant
        // expression may have (C99 6.6p6).
        if !self.integer_constant_shape(index) {
            if let Some(why) = self.why_no_constant(index) {
                return Err(self.err(why));
            }
            return Err(self.err("an array designator that is not an integer constant expression (C99 6.7.8p6)".to_string()));
        }

        // An index that does not fold here is not thereby valid; it is only
        // not yet known.  The later stages evaluate it with the full type
        // context and diagnose it there.
        let Some(v) = self.try_const_eval_with_enums(index) else {
            return Ok(());
        };
        if v < 0 {
            return Err(self.err(format!(
                "array designator index must be nonnegative, got {v} (C99 6.7.8p6)"
            )));
        }
        if v >= MAX_ELEMS {
            return Err(self.err(format!(
                "array designator index {v} exceeds the {MAX_ELEMS} element limit"
            )));
        }
        Ok(())
    }

    /// The type a K&R parameter of type `ty` is passed as, when the
    /// default argument promotions change it (C99 6.5.2.2p6).
    fn kr_promoted(&self, ty: &Type) -> Option<Type> {
        let mut t = ty;
        loop {
            match t {
                Type::Typedef(n) => match self.typedef_types.get(n) {
                    Some(inner) => t = inner,
                    None => return None,
                },
                Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => t = inner,
                _ => break,
            }
        }
        match t {
            Type::Bool | Type::Char { .. } | Type::Short => Some(Type::Int),
            Type::Unsigned(inner) if matches!(**inner, Type::Char { .. } | Type::Short) => Some(Type::Int),
            Type::Float => Some(Type::Double { long: false }),
            _ => None,
        }
    }

    fn type_ctx(&self) -> ParserTypeCtx<'_> {
        ParserTypeCtx {
            structs: &self.known_struct_defs,
            packs: &self.known_struct_packs,
            typedefs: &self.typedef_types,
        }
    }

    /// A tag-only aggregate the parser has not seen defined.  Its size
    /// is unknowable here, so the expression stays non-constant and an
    /// array of it becomes a VLA, sized once the definition is in
    /// scope.
    fn tag_is_unknown(ty: &Type, ctx: &dyn crate::types::TypeCtx) -> bool {
        match ty.unqualified() {
            Type::Struct { name, fields, .. } | Type::Union { name, fields, .. } => {
                fields.is_empty()
                    && match name {
                        Some(n) => ctx.resolve_tag(n).is_none(),
                        None => true,
                    }
            }
            _ => false,
        }
    }

    /// The value of the enumerator `name` names here, if it names one:
    /// an object declared in a scope within the enumerator's hides it,
    /// and an enumerator within an object's scope hides the object
    /// (C99 6.2.1p4): under `enum { E = 1 };`, `int E = 5; char a[E];`
    /// has five elements.
    fn visible_enum(&self, name: &str) -> Option<i64> {
        let object = self.storage_of(name).map(|(d, _)| d);
        let seen = |depth: usize, v: i64| (!object.is_some_and(|o| o > depth)).then_some(v);
        let find = |s: &[(String, i64)]| s.iter().rev().find(|(n, _)| n == name).map(|(_, v)| *v);
        if let Some(v) = find(&self.pending_block_enum_consts) {
            return seen(self.object_types.len() - 1, v);
        }
        if let Some(v) = self.proto_enums.iter().rev().find_map(|s| find(s)) {
            return Some(v);
        }
        for (k, s) in self.block_enums.iter().enumerate().rev() {
            if let Some(v) = find(s) {
                return seen(self.block_enum_depths.get(k).copied().unwrap_or(0), v);
            }
        }
        find(&self.enum_constants).and_then(|v| seen(0, v))
    }

    /// The value of `expr` as an integer constant expression, bare
    /// identifiers that name enumerators in scope included (C99 6.7.2.2):
    /// without them `int arr[SZ_TOTAL]`, `SZ_TOTAL` an enumerator, was
    /// taken for a VLA.  `None` when it is not one.
    fn try_const_eval_with_enums(&self, expr: &Expr) -> Option<i64> {
        self.const_eval_typed(expr).map(|(v, _)| v)
    }

    /// Whether `e` takes the size of void, in what a sizeof's operand
    /// held before the parser gave it its type too: `sizeof sizeof
    /// (void)` breaks the constraint as `sizeof (void)` does (C99
    /// 6.5.3.4p1), and an enumerator, case label, bit-field width or
    /// array length is never lowered, where the constraints of the rest
    /// are checked.
    fn sizeof_of_void(&self, e: &Expr) -> bool {
        if let Expr::Sizeof(arg) = e {
            if let SizeofArg::Type(t, kept) = arg.as_ref() {
                return matches!(self.resolve_typedefs(t).unqualified(), Type::Void)
                    || kept.0.as_ref().is_some_and(|k| self.sizeof_of_void(k));
            }
        }
        expr_children(e).into_iter().any(|c| self.sizeof_of_void(c))
    }

    /// The value of an integer constant expression with its promoted type.
    /// The arithmetic is done in that type, as the generated code does it
    /// (C99 6.3.1.8), so `-1 < 0u` is 0 and `0xFFFFFFFFu + 1` is 0.
    /// `v` as a constant of the signed type `ty`, or nothing, and the
    /// overflow noted, when it is out of that type's range.
    fn in_range(&self, v: i128, ty: ConstTy) -> Option<(i64, ConstTy)> {
        if ty.unsigned {
            return Some((ty.wrap(v as i64), ty));
        }
        match i64::try_from(v) {
            Ok(v) if ty.wrap(v) == v => Some((v, ty)),
            _ => self.overflowed(),
        }
    }

    fn overflowed<T>(&self) -> Option<T> {
        self.const_overflow.set(true);
        None
    }

    fn const_eval_typed(&self, expr: &Expr) -> Option<(i64, ConstTy)> {
        if let Expr::Ident(name) = expr {
            return self.visible_enum(name).map(|v| (v, CONST_INT));
        }
        let bool_int = |b: bool| Some((i64::from(b), CONST_INT));
        match expr {
            Expr::IntLit(v, suffix) => {
                let ty = ConstTy::of(&crate::int_literal_type_for_fold(*v, *suffix));
                Some((ty.wrap(*v), ty))
            }
            Expr::Unary { op, operand } => {
                let (v, ty) = self.const_eval_typed(operand)?;
                match op {
                    UnaryOp::Plus => Some((v, ty)),
                    UnaryOp::Neg => self.in_range(-i128::from(v), ty),
                    UnaryOp::BitNot => Some((ty.wrap(!v), ty)),
                    UnaryOp::LogNot => bool_int(v == 0),
                }
            }
            Expr::Binary { op, lhs, rhs } => {
                match op {
                    BinaryOp::LogAnd => {
                        if self.const_eval_typed(lhs)?.0 == 0 {
                            return bool_int(false);
                        }
                        return bool_int(self.const_eval_typed(rhs)?.0 != 0);
                    }
                    BinaryOp::LogOr => {
                        if self.const_eval_typed(lhs)?.0 != 0 {
                            return bool_int(true);
                        }
                        return bool_int(self.const_eval_typed(rhs)?.0 != 0);
                    }
                    _ => {}
                }
                let (l, lt) = self.const_eval_typed(lhs)?;
                let (r, rt) = self.const_eval_typed(rhs)?;
                // C99 6.5.7p3: a shift has its left operand's type.
                if matches!(op, BinaryOp::Shl | BinaryOp::Shr) {
                    // A count past the width is undefined (C99 6.5.7p3).
                    if r < 0 || r >= i64::from(lt.bits) {
                        self.const_why.set(Some("a shift count negative or past its operand's width (C99 6.5.7p3, 6.6p4)"));
                        return self.overflowed();
                    }
                    let v = match op {
                        // E1 x 2^E2 for a signed E1, which has to be
                        // representable (C99 6.5.7p4).
                        BinaryOp::Shl if !lt.unsigned => {
                            if l < 0 {
                                self.const_why.set(Some("a left shift of a negative value, which has no defined value (C99 6.5.7p4, 6.6p4)"));
                                return self.overflowed();
                            }
                            return self.in_range(i128::from(l) << r, lt);
                        }
                        BinaryOp::Shl => l.wrapping_shl(r as u32),
                        _ if lt.unsigned => ((l as u64) >> r) as i64,
                        _ => l >> r,
                    };
                    return Some((lt.wrap(v), lt));
                }
                let ty = ConstTy::common(lt, rt);
                let (l, r) = (ty.wrap(l), ty.wrap(r));
                let (ul, ur) = (l as u64, r as u64);
                // A signed result has to be representable (C99 6.6p4).
                if !ty.unsigned {
                    let (l, r) = (i128::from(l), i128::from(r));
                    match op {
                        BinaryOp::Add => return self.in_range(l + r, ty),
                        BinaryOp::Sub => return self.in_range(l - r, ty),
                        BinaryOp::Mul => return self.in_range(l * r, ty),
                        BinaryOp::Div if r != 0 => return self.in_range(l / r, ty),
                        // The quotient has to be representable for `%` too
                        // (C99 6.5.5p6): INT_MIN % -1.
                        BinaryOp::Mod if r != 0 => {
                            return if self.in_range(l / r, ty).is_some() { self.in_range(l % r, ty) } else { None };
                        }
                        _ => {}
                    }
                }
                let v = match op {
                    BinaryOp::Add => l.wrapping_add(r),
                    BinaryOp::Sub => l.wrapping_sub(r),
                    BinaryOp::Mul => l.wrapping_mul(r),
                    BinaryOp::Div | BinaryOp::Mod if r == 0 => return self.overflowed(),
                    BinaryOp::Div if ty.unsigned => (ul / ur) as i64,
                    BinaryOp::Mod if ty.unsigned => (ul % ur) as i64,
                    BinaryOp::Div => l.wrapping_div(r),
                    BinaryOp::Mod => l.wrapping_rem(r),
                    BinaryOp::BitAnd => l & r,
                    BinaryOp::BitOr => l | r,
                    BinaryOp::BitXor => l ^ r,
                    BinaryOp::Eq => return bool_int(l == r),
                    BinaryOp::Ne => return bool_int(l != r),
                    BinaryOp::Lt if ty.unsigned => return bool_int(ul < ur),
                    BinaryOp::Gt if ty.unsigned => return bool_int(ul > ur),
                    BinaryOp::Le if ty.unsigned => return bool_int(ul <= ur),
                    BinaryOp::Ge if ty.unsigned => return bool_int(ul >= ur),
                    BinaryOp::Lt => return bool_int(l < r),
                    BinaryOp::Gt => return bool_int(l > r),
                    BinaryOp::Le => return bool_int(l <= r),
                    BinaryOp::Ge => return bool_int(l >= r),
                    BinaryOp::Shl | BinaryOp::Shr | BinaryOp::LogAnd | BinaryOp::LogOr => {
                        unreachable!()
                    }
                };
                Some((ty.wrap(v), ty))
            }
            Expr::Ternary {
                cond,
                then_expr,
                else_expr,
            } => {
                let (taken, other) = if self.const_eval_typed(cond)?.0 != 0 {
                    (then_expr, else_expr)
                } else {
                    (else_expr, then_expr)
                };
                let (v, ty) = self.const_eval_typed(taken)?;
                // C99 6.5.15p5: the result has the arms' common type.  The
                // arm not taken is not evaluated, so it overflows nothing.
                let overflow = self.const_overflow.get();
                let ty = match self.const_eval_typed(other) {
                    Some((_, other_ty)) => ConstTy::common(ty, other_ty),
                    None => ty,
                };
                self.const_overflow.set(overflow);
                Some((ty.wrap(v), ty))
            }
            // The conversion the generated code makes: to a narrower or
            // signed type the value wraps, so (int)0x80000000U is negative.
            Expr::Cast(ty, inner) => {
                let mut ty = ty.unqualified();
                while let Type::Typedef(name) = ty {
                    match self.typedef_types.get(name) {
                        Some(target) => ty = target.unqualified(),
                        None => break,
                    }
                }
                // Only a cast to an integer type keeps an integer constant
                // expression, and a floating constant may be the operand
                // of one (C99 6.6p6).
                if !ty.is_integer() {
                    return None;
                }
                let v = match inner.as_ref() {
                    // To _Bool a value is 1 unless it compares equal to 0
                    // (C99 6.3.1.2): `(_Bool)0.1` is 1, not 0.1 cut to 0.
                    Expr::FloatLit(f) | Expr::DoubleLit(f) if matches!(ty, Type::Bool) => i64::from(*f != 0.0),
                    Expr::FloatLit(f) | Expr::DoubleLit(f) if f.is_finite() && f.abs() < 9.2e18 => f.trunc() as i64,
                    _ => self.const_eval_typed(inner)?.0,
                };
                Some((crate::eval_integer_cast(ty, v), ConstTy::of(ty)))
            }
            Expr::Sizeof(arg) => match arg.as_ref() {
                SizeofArg::Type(ty, _) => {
                    let ctx = self.type_ctx();
                    if self.sizeof_of_void(expr) {
                        self.const_why.set(Some("sizeof of void (C99 6.5.3.4p1)"));
                        self.overflowed()
                    } else if Self::tag_is_unknown(ty, &ctx) || self.names_vla_typedef(ty) {
                        None
                    } else {
                        Some((i64::from(crate::types::size_bytes_ctx(ty, &ctx)), CONST_SIZE))
                    }
                }
                SizeofArg::Expr(_) => None,
            },
            // C99 6.4.4.4p10: a character constant has type int.
            Expr::CharLit(v) => Some((*v, CONST_INT)),
            _ => None,
        }
    }

    /// The array of unknown size a declaration names through a typedef,
    /// its qualifiers moved onto the element type (C99 6.7.3p8), for the
    /// initializer to complete: `typedef int A[]; const A a = {1, 2};` has
    /// type const int[2] (6.7.8p22).  `None` for any other type, and for
    /// an array declarator written out, which the caller completes as is.
    fn typedef_unknown_size_array(&self, ty: &Type) -> Option<Type> {
        let mut quals: Vec<fn(std::sync::Arc<Type>) -> Type> = Vec::new();
        let mut cur = ty.clone();
        let mut through_typedef = false;
        loop {
            cur = match cur {
                Type::Const(inner) => {
                    quals.push(Type::Const);
                    Arc::unwrap_or_clone(inner)
                }
                Type::Volatile(inner) => {
                    quals.push(Type::Volatile);
                    Arc::unwrap_or_clone(inner)
                }
                Type::Typedef(name) => {
                    through_typedef = true;
                    self.typedef_types.get(&name)?.clone()
                }
                Type::Array(elem, None) if through_typedef => {
                    let elem = quals.into_iter().rev().fold(Arc::unwrap_or_clone(elem), |e, q| q(Arc::new(e)));
                    return Some(Type::Array(Arc::new(elem), None));
                }
                _ => return None,
            };
        }
    }

    /// An array of `elem`s of unknown size, sized by the initializer list
    /// `items`.  Where an item may fill only part of an element, the
    /// grouping is brace elision's, done once the unit is parsed
    /// (`normalize_elided_initializers`), which then sizes it.
    fn sized_by_list(&self, elem: &Type, items: &[Expr]) -> Type {
        let ty = |n| Type::Array(Arc::new(elem.clone()), n);
        // A string in braces sizes a character array as it does bare
        // (C99 6.7.8p14, p15): `char b[] = { "ab" }` has three elements.
        let elem_bare = self.resolve_typedefs(elem).unqualified().clone();
        match items {
            [Expr::StringLit(s)] if matches!(&elem_bare, Type::Char { .. }) || matches!(&elem_bare, Type::Unsigned(b) if matches!(b.as_ref(), Type::Char { .. })) => {
                return ty(Some(crate::lex::literal_len(s) + 1));
            }
            [Expr::WideStringLit(w)] if elem_bare.is_integer() => return ty(Some(w.len() + 1)),
            _ => {}
        }
        let aggregate = matches!(self.resolve_typedefs(elem).unqualified(), Type::Struct { .. } | Type::Union { .. } | Type::Array(..));
        let whole = |e: &Expr| matches!(e, Expr::InitList(_) | Expr::ArrayDesignator { .. } | Expr::StringLit(_) | Expr::WideStringLit(_));
        if !aggregate || items.iter().all(whole) {
            return ty(Some(crate::ast::init_list_len(items, |e| self.try_const_eval_with_enums(e))));
        }
        ty(self.elided_len(elem, items))
    }

    /// How many elements of `elem` the list `items` reaches, the items
    /// of each run with its braces elided filling one element (C99
    /// 6.7.8p17, p20): `char b[][6] = {"Hello", '\0'}` has two.  None
    /// where an item's shape is not known here, or a designator reaches
    /// inside an element.
    fn elided_len(&self, elem: &Type, items: &[Expr]) -> Option<usize> {
        let (mut at, mut len, mut i) = (0usize, 0usize, 0usize);
        while i < items.len() {
            let mut item = &items[i];
            if let Expr::ArrayDesignator { index, value } = item {
                at = usize::try_from(self.try_const_eval_with_enums(index)?).ok()?;
                item = value;
            }
            // After a designator into an element, the items that follow go
            // on inside it (C99 6.7.8p17), which this count does not follow.
            if matches!(item, Expr::ArrayDesignator { .. } | Expr::DesignatedInit { .. }) {
                return None;
            }
            let take = if self.fills_elem(item, elem)? {
                1
            } else {
                let rest: Vec<&Expr> = std::iter::once(item).chain(&items[i + 1..]).collect();
                self.elided_take(elem, &rest, &mut 0)?.max(1)
            };
            at += 1;
            len = len.max(at);
            i += take;
        }
        Some(len)
    }

    /// The items of `items` from `*k` on that one `ty` takes with its
    /// braces elided, up to a designator; `*k` moves past them.
    fn elided_take(&self, ty: &Type, items: &[&Expr], k: &mut usize) -> Option<usize> {
        let start = *k;
        let subs: Vec<Type> = match self.resolve_typedefs(ty).unqualified() {
            Type::Array(elem, Some(n)) => vec![(**elem).clone(); *n],
            Type::Struct { name, fields, .. } | Type::Union { name, fields, .. } => {
                let fields = if fields.is_empty() { name.as_ref().and_then(|n| self.known_struct_defs.get(n))?.clone() } else { fields.to_vec() };
                let named: Vec<Type> = fields.into_iter().filter(|(n, t)| !(n.is_empty() && matches!(t, Type::Bitfield(..)))).map(|(_, t)| t).collect();
                if matches!(self.resolve_typedefs(ty).unqualified(), Type::Union { .. }) { named.into_iter().take(1).collect() } else { named }
            }
            Type::Array(_, None) => return None,
            _ => {
                *k += 1;
                return Some(1);
            }
        };
        for sub in &subs {
            let Some(item) = items.get(*k).filter(|e| !matches!(e, Expr::ArrayDesignator { .. } | Expr::DesignatedInit { .. })) else { break };
            if self.is_aggregate_type(sub) && !self.fills_elem(item, sub)? {
                self.elided_take(sub, items, k)?;
            } else {
                *k += 1;
            }
        }
        Some(*k - start)
    }

    /// Whether `item` initializes a whole `ty` by itself: a brace list, a
    /// string for a character array, a value of a structure or union
    /// type, or a scalar for a scalar; None where its type is not known.
    fn fills_elem(&self, item: &Expr, ty: &Type) -> Option<bool> {
        let resolved = self.resolve_typedefs(ty).unqualified().clone();
        Some(match item {
            Expr::InitList(_) => true,
            _ if !self.is_aggregate_type(&resolved) => true,
            Expr::StringLit(_) | Expr::WideStringLit(_) => matches!(resolved, Type::Array(..)),
            _ => match &resolved {
                Type::Struct { .. } | Type::Union { .. } if self.try_const_eval_with_enums(item).is_some() || matches!(item, Expr::FloatLit(_) | Expr::DoubleLit(_)) => false,
                Type::Struct { .. } | Type::Union { .. } => {
                    let t = self.operand_type_here(item)?;
                    matches!(self.resolve_typedefs(&t).unqualified(), Type::Struct { .. } | Type::Union { .. })
                }
                _ => false,
            },
        })
    }

    /// The type of the file-scope array `name`, declared `decl_ty` with
    /// `init`, as an earlier declaration giving its length or the
    /// initializer completes it.
    fn completed_by_init(&self, name: &str, decl_ty: Type, init: Option<&Expr>) -> Type {
        // An earlier declaration that gave the array its length gives
        // it to the composite type, which the initializer then fills
        // (C99 6.2.7p3-p4).
        let decl_ty = match (&decl_ty, self.linked_types.get(name)) {
            (Type::Array(elem, None), Some(Type::Array(old, Some(n)))) if self.same_type(elem, old) => {
                Type::Array(elem.clone(), Some(*n))
            }
            _ => decl_ty,
        };
        let decl_ty = match (init, self.typedef_unknown_size_array(&decl_ty)) {
            (Some(_), Some(array)) => array,
            _ => decl_ty,
        };
        match (&decl_ty, init) {
            (Type::Array(elem, None), Some(Expr::InitList(items))) => self.sized_by_list(elem, items),
            (Type::Array(elem, None), Some(Expr::StringLit(s))) => {
                Type::Array(elem.clone(), Some(crate::lex::literal_len(s) + 1))
            }
            // A wide literal sizes its array the same way, in
            // wide characters (C99 6.7.8p14).
            (Type::Array(elem, None), Some(Expr::WideStringLit(w))) => {
                Type::Array(elem.clone(), Some(w.len() + 1))
            }
            _ => decl_ty,
        }
    }

    /// Whether `name`, declared `ty` with `init`, is an array its list
    /// sizes only after brace elision: `struct A g[] = { 0, 1, 2, [2].C[1]
    /// = 12 }`, the designator going inside an element.
    fn note_sized_later(&mut self, name: &str, ty: &Type, init: Option<&Expr>) {
        if matches!(ty, Type::Array(_, None)) && matches!(init, Some(Expr::InitList(_))) {
            self.sized_later.insert(name.to_string());
        } else {
            self.sized_later.remove(name);
        }
    }

    fn is_aggregate_type(&self, ty: &Type) -> bool {
        matches!(self.resolve_typedefs(ty).unqualified(), Type::Struct { .. } | Type::Union { .. } | Type::Array(..))
    }

    /// `sizeof` of an array of unknown size: at file scope, no declaration
    /// so far has given its size; at block scope, an `extern` one whose
    /// composite type nothing completes, the declaration before it being
    /// hidden or there being none (C99 6.2.7p4).
    fn check_sizeof_operand(&self, e: &Expr) -> Result<(), Error> {
        let Expr::Ident(n) = e else { return Ok(()) };
        if self.sized_later.contains(n) {
            return Ok(());
        }
        let mut scopes = self.object_types.iter().enumerate().rev().filter_map(|(d, s)| s.get(n).map(|e| (d, e)));
        let no_size = |t: &Type| matches!(self.resolve_typedefs(t).unqualified(), Type::Array(_, None));
        match scopes.next() {
            Some((0, (ty, _))) if no_size(ty) && self.linked_types.get(n).is_none_or(|t| no_size(t)) => {
                return Err(self.err(format!("sizeof of `{n}`, an array of unknown size here (C99 6.5.3.4p1)")));
            }
            Some((d, (ty, Storage::Extern))) if d > 0 && no_size(ty) => {}
            _ => return Ok(()),
        }
        for (d, (ty, storage)) in scopes {
            if d > 0 && *storage != Storage::Extern {
                break;
            }
            if matches!(self.resolve_typedefs(ty).unqualified(), Type::Array(_, Some(_))) {
                return Ok(());
            }
        }
        Err(self.err(format!("sizeof of `{n}`, an array of unknown size here (C99 6.2.7p4, 6.5.3.4p1)")))
    }

    /// Whether `e` increments, decrements or assigns an object declared
    /// const.
    fn modifies_const(&self, e: &Expr) -> bool {
        let target = match e {
            Expr::PreInc(t) | Expr::PreDec(t) | Expr::PostInc(t) | Expr::PostDec(t) => Some(t.as_ref()),
            Expr::Assign { target, .. } | Expr::CompoundAssign { target, .. } => Some(target.as_ref()),
            _ => None,
        };
        let constant = |t: &Expr| match t {
            Expr::Ident(n) => self.object_here(n).is_some_and(|(ty, _)| ty.is_const() || self.resolve_typedefs(ty).is_const()),
            _ => false,
        };
        target.is_some_and(constant) || expr_children(e).into_iter().any(|c| self.modifies_const(c))
    }

    /// Whether the type of `e` is known here to be no integer type: a
    /// floating constant, a cast to another type, or an object of one,
    /// carried through the operators that keep their operands' type.
    fn of_no_integer_type(&self, e: &Expr) -> bool {
        use crate::ast::BinaryOp as B;
        match e {
            Expr::FloatLit(_) | Expr::DoubleLit(_) | Expr::ImagLit(_) => true,
            Expr::Cast(t, _) => !self.resolve_typedefs(t).unqualified().is_integer(),
            Expr::Ident(n) => self.object_here(n).is_some_and(|(t, _)| {
                matches!(self.resolve_typedefs(t).unqualified(), Type::Float | Type::Double { .. } | Type::Pointer(_) | Type::Array(..))
            }),
            Expr::Unary { op: UnaryOp::LogNot, .. } => false,
            Expr::Unary { operand, .. } => self.of_no_integer_type(operand),
            // The difference of two pointers is an integer, ptrdiff_t
            // (C99 6.5.6p9).
            Expr::Binary { op: B::Sub, lhs, rhs } if self.of_pointer_type(lhs) && self.of_pointer_type(rhs) => false,
            Expr::Binary { op, lhs, rhs } => {
                !matches!(op, B::Eq | B::Ne | B::Lt | B::Le | B::Gt | B::Ge | B::LogAnd | B::LogOr)
                    && (self.of_no_integer_type(lhs) || self.of_no_integer_type(rhs))
            }
            Expr::Ternary { then_expr, else_expr, .. } => self.of_no_integer_type(then_expr) || self.of_no_integer_type(else_expr),
            Expr::Comma(_, rhs) => self.of_no_integer_type(rhs),
            _ => false,
        }
    }

    /// Whether `e` is of pointer type, as far as its form tells.
    fn of_pointer_type(&self, e: &Expr) -> bool {
        match e {
            Expr::Cast(t, _) => matches!(self.resolve_typedefs(t).unqualified(), Type::Pointer(_) | Type::FunctionPtr { .. }),
            Expr::Ident(n) => self.object_here(n).is_some_and(|(t, _)| {
                matches!(self.resolve_typedefs(t).unqualified(), Type::Pointer(_) | Type::Array(..))
            }),
            Expr::AddrOf(_) | Expr::StringLit(_) => true,
            _ => false,
        }
    }

    /// Whether `ty` is or holds a variably modified typedef: its size is
    /// known only at run time (C99 6.5.3.4p2).
    fn names_vla_typedef(&self, ty: &Type) -> bool {
        match ty {
            Type::Typedef(name) => self.vla_typedef_names.contains(name),
            Type::Const(inner) | Type::Volatile(inner) | Type::Array(inner, _) => self.names_vla_typedef(inner),
            _ => false,
        }
    }

    /// A bitfield width.  C requires a constant expression here, so one
    /// that will not evaluate is an error: folding it to zero would
    /// silently collapse the field and every later one in the struct.
    /// Whether a `typedef` or `extern` declaration ends at its specifiers,
    /// `typedef struct T { int a; };`: then it declares the tag or the
    /// enumerators they define and nothing else, and the `;` is taken.  Declaring
    /// neither is no declaration (C99 6.7p2).
    fn declares_only_its_tag(&mut self, ty: &Type) -> Result<bool, Error> {
        if self.current != Token::Semicolon {
            return Ok(false);
        }
        if !matches!(ty.unqualified(), Type::Struct { name: Some(_), .. } | Type::Union { name: Some(_), .. } | Type::Enum { .. }) {
            return Err(self.err("a declaration that declares nothing (C99 6.7p2)".to_string()));
        }
        // A storage class came: `typedef struct s;`, `extern struct s;`.
        self.check_tag_redeclared(true)?;
        self.advance()?;
        Ok(true)
    }

    /// A declaration of no declarator that names a tag in view, with a
    /// storage class or a qualifier (`classed`): it is not `struct s;`,
    /// which declares the tag anew (C99 6.7.2.3p7), and the tag it refers
    /// to (p8) it does not declare, so it declares nothing (6.7p2).
    fn check_tag_redeclared(&self, classed: bool) -> Result<(), Error> {
        if classed && self.tag_ref_only {
            return Err(self.err("a declaration of no declarator whose tag, one in view, it does not declare anew: it declares nothing (C99 6.7p2, 6.7.2.3p7, p8)".to_string()));
        }
        Ok(())
    }

    /// The declarators of a typedef after its specifiers, `ty`, to the
    /// semicolon: each name becomes a type.
    fn parse_typedef_declarators(&mut self, ty: Type, typedefs: &mut Vec<(String, Type)>) -> Result<(), Error> {
        if let Some(w) = self.fn_spec() {
            return Err(self.err(format!("{w} in a typedef (C99 6.7.4p2)")));
        }
        for (alias, alias_ty, vla) in self.parse_typedef_list(ty)? {
            if let Some(vla) = vla {
                if let Some(why) = vla.exprs().find_map(|d| self.why_no_constant(d)) {
                    return Err(self.prev_at.error(why));
                }
                return Err(self.prev_at.error(format!("typedef `{alias}` of a variably modified type at file scope (C99 6.7.7p2, 6.7.5.2p2)")));
            }
            typedefs.push((alias, alias_ty));
        }
        Ok(())
    }

    /// A typedef's declarators after its specifiers, through the `;`,
    /// each registered as a type name: the name, its type, and the run-time
    /// length of a variably modified one.  `typedef int A, *B, C[3];`,
    /// `typedef int F(int);`, `typedef void (*G)(void);` and `typedef int
    /// (H);` all declare (C99 6.7.5, 6.7.7).
    fn parse_typedef_list(&mut self, ty: Type) -> Result<Vec<(String, Type, Option<VlaDims>)>, Error> {
        let mut out = Vec::new();
        loop {
            let base = self.parse_pointer_type(ty.clone())?;
            let mut function = false;
            let (alias, alias_ty, vla_dim) = if self.current == Token::LParen && self.is_fnptr_declarator() {
                self.advance()?; // (
                let (stars, alias, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
                let final_ty = self.finish_paren_ptr_type(base, stars, has_brackets, array_dim)?;
                (alias, final_ty, self.paren_vla.take())
            } else {
                // A parenthesized name declares the same as a bare one
                // (C99 6.7.5p6).
                let alias = self.expect_declarator_name()?;
                self.skip_attributes()?;
                if self.current == Token::LParen {
                    let (params, variadic, void_list) = self.parse_fnptr_params()?;
                    function = true;
                    (alias, Type::FunctionPtr { return_type: Arc::new(base), params, variadic, void_list }, None)
                } else if self.current == Token::LBracket {
                    let (arr_ty, vla_dim) = self.parse_array_dimensions(base)?;
                    (alias, arr_ty, vla_dim)
                } else {
                    (alias, base, None)
                }
            };
            self.skip_attributes()?;
            if self.block_depth == 0 {
                // C99 has no repeated typedef, even of the same type: a
                // typedef name has no linkage (6.7p3; C11 allows it).
                if self.file_kinds.get(&alias) == Some(&OrdinaryKind::Typedef) {
                    return Err(self.err(format!("typedef `{alias}` declared twice (C99 6.7p3)")));
                }
                self.declare_file_kind(&alias, OrdinaryKind::Typedef)?;
            } else {
                // In a block too: once, and not as an object of the block
                // (6.7p3).
                let here = self.object_types.last().is_some_and(|scope| scope.contains_key(&alias));
                let scope = self.block_typedefs.last_mut().expect("a block");
                if here || !scope.insert(alias.clone()) {
                    return Err(self.err(format!("`{alias}` declared twice in one scope, a typedef name the second time (C99 6.7p3)")));
                }
            }
            self.bind_ordinary(&alias, true);
            let key = if self.block_depth > 0 {
                self.block_typedef_count += 1;
                let key = format!("{alias}`{}", self.block_typedef_count);
                let old = self.typedef_alias.insert(alias.clone(), key.clone());
                if let Some(undo) = self.alias_undo.last_mut() {
                    undo.push((alias.clone(), old));
                }
                key
            } else {
                alias.clone()
            };
            if function {
                self.function_typedefs.insert(key.clone());
            }
            if vla_dim.is_some() {
                self.vla_typedef_names.insert(key.clone());
            } else {
                self.vla_typedef_names.remove(&key);
            }
            self.check_typedef_depth(&key, &alias_ty)?;
            self.typedef_types.insert(key.clone(), alias_ty.clone());
            out.push((key, alias_ty, vla_dim));
            if self.current == Token::LBrace && function {
                return Err(self.err(format!("`{alias}` defined with the storage class typedef (C99 6.9.1p4)")));
            }
            // A typedef name is no object, which alone an initializer
            // gives a value (C99 6.7.7p3, 6.7.8p3).
            if self.current == Token::Assign {
                return Err(self.err(format!("`{alias}`, a typedef name, given an initializer (C99 6.7.7p3, 6.7.8p3)")));
            }
            if self.current != Token::Comma {
                break;
            }
            self.advance()?;
        }
        self.expect(&Token::Semicolon)?;
        Ok(out)
    }

    /// `__builtin_offsetof(type, member-designator)` after its name: the
    /// byte offset as a `size_t` constant (C99 7.17p3), the designator a
    /// member then `.member` and `[constant]` steps.
    /// GCC's builtins that need no code: what the call is instead.
    /// `__builtin_constant_p` answers 1 only for an integer or floating
    /// constant, which GCC permits; trap and unreachable abort.
    fn constant_builtin(&self, name: &str, args: &[Expr]) -> Result<Option<Expr>, Error> {
        let Some(base) = name.strip_prefix("__builtin_") else { return Ok(None) };
        let count = |n: usize| -> Result<(), Error> {
            if args.len() == n {
                Ok(())
            } else {
                Err(self.err(format!("{name} takes {n} argument(s), not {}", args.len())))
            }
        };
        let e = match base {
            "huge_val" | "huge_vall" => {
                count(0)?;
                Expr::DoubleLit(f64::INFINITY)
            }
            "inff" | "huge_valf" => {
                count(0)?;
                Expr::FloatLit(f64::INFINITY)
            }
            // <math.h>'s NAN: the quiet NaN.
            "nanf" => {
                count(1)?;
                if !matches!(&args[0], Expr::StringLit(text) if text.is_empty()) {
                    return Err(self.err(format!("{name} takes \"\"")));
                }
                Expr::FloatLit(f64::from(f32::from_bits(0x7FC0_0000)))
            }
            _ => return Ok(None),
        };
        Ok(Some(e))
    }

    fn parse_offsetof(&mut self) -> Result<Expr, Error> {
        self.expect(&Token::LParen)?;
        let mut ty = self.parse_type()?;
        if self.current != Token::Comma {
            // `offsetof(struct S *, a)`: a type name, but no structure's.
            return Err(self.err("offsetof of a type that is no structure or union (C99 7.17p3)".to_string()));
        }
        self.expect(&Token::Comma)?;
        let mut offset: i64 = 0;
        loop {
            let field = self.expect_ident()?;
            let (field_off, field_ty) = self.member_offset(&ty, &field)?;
            offset += field_off;
            ty = field_ty;
            loop {
                if self.current == Token::LBracket {
                    self.advance()?;
                    let index_expr = self.parse_expr()?;
                    let Some(index) = self.try_const_eval_with_enums(&index_expr) else {
                        return Err(self.err("offsetof: an index that is not an integer constant (C99 7.17p3)".to_string()));
                    };
                    self.expect(&Token::RBracket)?;
                    let Type::Array(elem, _) = self.resolve_typedefs(&ty) else {
                        return Err(self.err("offsetof: an index into a member that is no array (C99 7.17p3)".to_string()));
                    };
                    let size = crate::types::size_bytes_ctx(elem, &self.type_ctx());
                    offset += index * i64::from(size);
                    ty = (**elem).clone();
                } else {
                    break;
                }
            }
            if self.current != Token::Dot {
                break;
            }
            self.advance()?;
        }
        self.expect(&Token::RParen)?;
        Ok(Expr::Cast(Type::Unsigned(Arc::new(Type::Int)), SubExpr::new(Expr::IntLit(offset, crate::token::IntSuffix::None))))
    }

    /// `ty` with its typedefs and qualifiers peeled.
    /// A reference, not a copy: a copy costs the type's whole depth, and
    /// callers ask once for each level of a nest.
    fn resolve_typedefs<'t>(&'t self, ty: &'t Type) -> &'t Type {
        let mut ty = ty.unqualified();
        while let Type::Typedef(name) = ty {
            match self.typedef_types.get(name) {
                Some(target) => ty = target.unqualified(),
                None => break,
            }
        }
        ty
    }

    /// The byte offset and type of member `field` of the struct or union
    /// `ty`, looking inside anonymous members; a bit-field has no offset.
    fn member_offset(&self, ty: &Type, field: &str) -> Result<(i64, Type), Error> {
        let ty = self.resolve_typedefs(ty);
        let (name, fields, packed, is_union) = match &ty {
            Type::Struct { name, fields, packed } => (name, fields, *packed, false),
            Type::Union { name, fields, packed } => (name, fields, *packed, true),
            _ => return Err(self.err(format!("offsetof: `{field}` of a type that is no structure or union (C99 7.17p3)"))),
        };
        let fields: &[(String, Type)] = if fields.is_empty() {
            match name.as_ref().and_then(|n| self.known_struct_defs.get(n)) {
                Some(f) => f,
                None => return Err(self.err(format!("offsetof: `{field}` of an incomplete type (C99 7.17p3)"))),
            }
        } else {
            fields
        };
        let pack = if packed != 0 {
            packed
        } else {
            name.as_ref().and_then(|n| self.known_struct_packs.get(n).copied()).unwrap_or(0)
        };
        let ctx = self.type_ctx();
        let place = |member: &str| -> i64 {
            if is_union {
                0
            } else {
                struct_field_layout_ctx(fields, member, pack, &ctx).map_or(0, |(off, _, _)| i64::from(off))
            }
        };
        if let Some((_, fty)) = fields.iter().find(|(n, _)| n == field) {
            if matches!(fty, Type::Bitfield(..)) {
                return Err(self.err(format!("offsetof: `{field}` is a bit-field (C99 7.17p3)")));
            }
            return Ok((place(field), fty.clone()));
        }
        for (anon, aty) in fields.iter().filter(|(n, _)| n.starts_with("__anon")) {
            if let Ok((inner, fty)) = self.member_offset(aty, field) {
                return Ok((place(anon) + inner, fty));
            }
        }
        Err(self.err(format!("offsetof: no member `{field}` (C99 7.17p3)")))
    }

    /// The constraints of C99 6.7.8p2 and p6 an initializer can be held to
    /// before its type is laid out: one item for a scalar, a string no
    /// longer than its char array, and an array of scalars given no items
    /// or designators past its end.  Brace elision makes the item count of
    /// an array of aggregates a matter for the lowering.
    fn check_initializer(&self, name: &str, ty: &Type, init: &Expr) -> Result<(), Error> {
        self.check_designators(name, ty, init)?;
        let ty = self.resolve_typedefs(ty);
        if let Type::Struct { name: Some(tag), fields, .. } | Type::Union { name: Some(tag), fields, .. } = &ty {
            if fields.is_empty() && !self.known_struct_defs.contains_key(tag) && !self.empty_struct_tags.contains(tag) {
                let shown = tag.split('`').next().unwrap_or(tag);
                return Err(self.err(format!("{name}, of the incomplete type `{shown}`, initialized (C99 6.7.8p3)")));
            }
        }
        let char_like = |t: &Type| match self.resolve_typedefs(t) {
            Type::Char { .. } => true,
            Type::Unsigned(b) => matches!(b.as_ref(), Type::Char { .. }),
            _ => false,
        };
        let scalar = |t: &Type| {
            !matches!(self.resolve_typedefs(t), Type::Array(..) | Type::Struct { .. } | Type::Union { .. })
        };
        match (&ty, init) {
            (_, Expr::InitList(items)) if scalar(&ty) && items.len() > 1 => {
                Err(self.err(format!("{} initializers for the scalar {name} (C99 6.7.8p11)", items.len())))
            }
            // One expression, braced once at most (C99 6.7.8p11).
            (_, Expr::InitList(items)) if scalar(&ty) && matches!(items.as_slice(), [Expr::InitList(_)]) => {
                Err(self.err(format!("braces within braces for the scalar {name} (C99 6.7.8p11)")))
            }
            (Type::Array(elem, Some(n)), Expr::StringLit(s)) if char_like(elem) => {
                let len = crate::lex::literal_len(s);
                if len > *n {
                    Err(self.err(format!("a string of {len} chars for {name}[{n}] (C99 6.7.8p2)")))
                } else {
                    Ok(())
                }
            }
            (Type::Array(elem, Some(n)), Expr::WideStringLit(w)) if !char_like(elem) && self.resolve_typedefs(elem).unqualified().is_integer() => {
                if w.len() > *n {
                    Err(self.err(format!("a wide string of {} characters for {name}[{n}] (C99 6.7.8p2)", w.len())))
                } else {
                    Ok(())
                }
            }
            (Type::Array(elem, _), Expr::StringLit(_))
                if scalar(elem) && !char_like(elem) && !matches!(self.resolve_typedefs(elem), Type::Pointer(_) | Type::FunctionPtr { .. }) =>
            {
                Err(self.err(format!("a string literal for {name}, an array of no character type (C99 6.7.8p14, 6.5.16.1p1)")))
            }
            (Type::Array(elem, Some(n)), Expr::InitList(items)) if scalar(elem) => {
                if let [Expr::StringLit(_)] = items.as_slice() {
                    return self.check_initializer(name, &ty, &items[0]);
                }
                let mut at: i64 = 0;
                for item in items {
                    if let Expr::ArrayDesignator { index, .. } = item {
                        // One the parser cannot fold yet (`check_designator_index`
                        // has checked its form) is placed by the later stages,
                        // which check it against the length too.
                        let Some(k) = self.try_const_eval_with_enums(index) else {
                            return Ok(());
                        };
                        at = k;
                    }
                    if at < 0 || at >= *n as i64 {
                        return Err(self.err(format!("an initializer for {name}[{at}], past its {n} elements (C99 6.7.8p2, p6)")));
                    }
                    at += 1;
                }
                Ok(())
            }
            // Every item braced: each one initializes one element, with
            // no elision to look through.  `check_designators` has
            // checked each item against the element type already; a
            // second walk here would double at every level of a nest.
            (Type::Array(_, Some(n)), Expr::InitList(items))
                if !items.is_empty() && items.iter().all(|i| matches!(i, Expr::InitList(_))) =>
            {
                if items.len() > *n {
                    return Err(self.err(format!("{} initializers for {name}, of {n} elements (C99 6.7.8p2)", items.len())));
                }
                Ok(())
            }
            _ => Ok(()),
        }
    }

    /// A `_Bool` bit-field has at most one bit (C99 6.7.2.1p3).
    /// A bit-field's width: no more bits than its type has, one for
    /// `_Bool`, and zero only unnamed (C99 6.7.2.1p3).
    /// Whether `stmt`, as parsed, is a declaration: a label cannot take
    /// one.
    fn is_declaration(stmt: &Stmt) -> bool {
        match stmt {
            Stmt::VarDecl { .. } | Stmt::Typedef { .. } | Stmt::EnumDecl(_) => true,
            Stmt::DeclGroup(items) => items.first().is_some_and(Self::is_declaration),
            _ => false,
        }
    }

    /// Consume a synthetic `#pragma pack(...)` marker the preprocessor
    /// emitted, if one is at hand, and apply it.  Each marker is `IDENT ;`
    /// (`__selcc_pragma_pack_push`, `__selcc_pragma_pack_pop`,
    /// `__selcc_pragma_pack_set_<N>`; see `selcc/src/preproc.rs`).
    fn take_pack_marker(&mut self) -> Result<bool, Error> {
        let Token::Ident(name) = &self.current else {
            return Ok(false);
        };
        let Some(rest) = name.strip_prefix("__selcc_pragma_pack_") else {
            return Ok(false);
        };
        let rest = rest.to_string();
        self.advance()?;
        self.expect(&Token::Semicolon)?;
        if rest == "push" {
            self.pack_stack.push(self.current_pack);
        } else if rest == "pop" {
            // `pack(pop)` without a matching `push` is a no-op (gcc
            // behaviour).
            if let Some(prev) = self.pack_stack.pop() {
                self.current_pack = prev;
            }
        } else if let Some(num) = rest.strip_prefix("set_") {
            if let Ok(n) = num.parse::<u8>() {
                self.current_pack = n;
            }
        }
        Ok(true)
    }

    /// Whether `t` is a structure whose last member is a flexible array.
    /// A union holding such a structure, however deep, counts too (C99
    /// 6.7.2.1p2).
    fn has_flexible_member(&self, t: &Type) -> bool {
        match self.resolve_typedefs(t) {
            Type::Struct { fields, name, .. } => {
                let fields = if fields.is_empty() { name.as_ref().and_then(|n| self.known_struct_defs.get(n)).map_or(&[][..], |f| f.as_slice()) } else { fields.as_slice() };
                // `T b;` with `typedef int T[];` is one too.
                fields.last().is_some_and(|(_, t)| matches!(self.resolve_typedefs(t).unqualified(), Type::Array(_, None)))
            }
            Type::Union { fields, name, .. } => {
                let fields = if fields.is_empty() { name.as_ref().and_then(|n| self.known_struct_defs.get(n)).map_or(&[][..], |f| f.as_slice()) } else { fields.as_slice() };
                fields.iter().any(|(_, t)| self.has_flexible_member(t))
            }
            _ => false,
        }
    }

    /// Whether `t` is variably modified: a typedef of variable length
    /// anywhere along its pointers and arrays.
    fn variably_modified(&self, t: &Type) -> bool {
        match t {
            Type::Typedef(_) if self.names_vla_typedef(t) => true,
            Type::Pointer(inner) | Type::Array(inner, _) | Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => {
                self.variably_modified(inner)
            }
            _ => false,
        }
    }

    /// The first `static` object in `body` that is not const.
    fn modifiable_static(&self, body: &[Stmt]) -> Option<String> {
        body.iter().find_map(|stmt| match stmt {
            Stmt::VarDecl { name, ty, is_static: true, .. } => {
                // const at any level a typedef or an array's elements give.
                let mut t = ty.clone();
                let constant = loop {
                    if t.is_const() {
                        break true;
                    }
                    t = match t {
                        Type::Typedef(n) => match self.typedef_types.get(&n) {
                            Some(target) => target.clone(),
                            None => break false,
                        },
                        Type::Array(elem, _) | Type::Volatile(elem) | Type::Restrict(elem) => Arc::unwrap_or_clone(elem),
                        _ => break false,
                    };
                };
                (!constant).then(|| name.clone())
            }
            Stmt::If { then_body, else_body, .. } => {
                self.modifiable_static(then_body).or_else(|| else_body.as_ref().and_then(|b| self.modifiable_static(b)))
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
                self.modifiable_static(body)
            }
            Stmt::For { init, body, .. } => init
                .as_deref()
                .and_then(|i| self.modifiable_static(std::slice::from_ref(i)))
                .or_else(|| self.modifiable_static(body)),
            Stmt::Label(_, inner) => self.modifiable_static(std::slice::from_ref(inner.as_ref())),
            _ => None,
        })
    }

    fn check_bitfield_type(&self, ty: &Type, width: u8, named: bool) -> Result<(), Error> {
        let ty = self.resolve_typedefs(ty);
        if !ty.unqualified().is_integer() {
            return Err(self.err("a bit-field of no integer type (C99 6.7.2.1p4)".to_string()));
        }
        if matches!(ty, Type::Bool) && width > 1 {
            return Err(self.err(format!("a _Bool bit-field of {width} bits (C99 6.7.2.1p3)")));
        }
        if named && width == 0 {
            return Err(self.err("a named bit-field of zero width (C99 6.7.2.1p3)".to_string()));
        }
        let bits = crate::types::size_bytes_ctx(&ty, &self.type_ctx()) * 8;
        if bits > 0 && u32::from(width) > bits {
            return Err(self.err(format!("a bit-field of {width} bits in a {bits}-bit type (C99 6.7.2.1p3)")));
        }
        if width > 32 {
            return Err(self.err(format!(
                "a bit-field of {width} bits is not supported: selcc reads and writes fields of up to 32"
            )));
        }
        Ok(())
    }

    /// Each designator in the braced lists of `init` names a member of
    /// the structure or union, or an element of the array, it is applied
    /// to (C99 6.7.8p6, p7), and each list and string it reaches keeps
    /// to `check_initializer`'s limits.  An item whose braces are elided
    /// stops the walk: which subobject it starts is the emitter's to
    /// work out.
    fn check_designators(&self, name: &str, ty: &Type, init: &Expr) -> Result<(), Error> {
        let Expr::InitList(items) = init else {
            return Ok(());
        };
        // References all through, no copies: a copy of a type costs its
        // whole depth, once for each level of a nest.
        let ty = self.resolve_typedefs(ty).unqualified();
        let fields: Option<&[(String, Type)]> = match ty {
            Type::Struct { name, fields, .. } | Type::Union { name, fields, .. } => Some(if fields.is_empty() {
                match name.as_ref().and_then(|n| self.known_struct_defs.get(n)) {
                    Some(f) => f,
                    None => return Ok(()),
                }
            } else {
                fields
            }),
            Type::Array(..) => None,
            // A scalar's braces hold one expression, no designator (C99
            // 6.7.8p6, p7, p11).
            _ => {
                return match items.first() {
                    Some(Expr::DesignatedInit { field, .. }) => Err(self.err(format!(
                        "designator .{field} for an object of no structure or union type (C99 6.7.8p7)"
                    ))),
                    Some(Expr::ArrayDesignator { .. }) => {
                        Err(self.err("an array designator for an object of no array type (C99 6.7.8p6)".to_string()))
                    }
                    _ => Ok(()),
                };
            }
        };
        let mut at = 0usize;
        // Whether `at` is lost: after a designator of more than one step,
        // the next positional item goes to a subobject below this list's
        // own (C99 6.7.8p17), which the emitter works out.
        let mut deep = false;
        for item in items {
            // Where the designators lead, and what is put there.
            let mut target = ty;
            let mut value = item;
            let mut first = true;
            let mut steps = 0;
            loop {
                match value {
                    Expr::DesignatedInit { field, value: v } => {
                        let members: &[(String, Type)] = match self.resolve_typedefs(target).unqualified() {
                            Type::Struct { name, fields, .. } | Type::Union { name, fields, .. } => {
                                if fields.is_empty() {
                                    name.as_ref().and_then(|n| self.known_struct_defs.get(n)).map_or(&[][..], |f| f.as_slice())
                                } else {
                                    fields
                                }
                            }
                            _ => return Err(self.err(format!("a member designator `.{field}` for what is no structure or union (C99 6.7.8p7)"))),
                        };
                        let Some(k) = members.iter().position(|(n, _)| n == field) else {
                            return Err(self.err(format!("no member named `{field}` to designate (C99 6.7.8p7)")));
                        };
                        if first {
                            at = k;
                        }
                        target = &members[k].1;
                        value = v;
                    }
                    Expr::ArrayDesignator { index, value: v } => {
                        let Type::Array(elem, size) = self.resolve_typedefs(target).unqualified() else {
                            return Err(self.err("an array designator for what is no array (C99 6.7.8p6)".to_string()));
                        };
                        if let (Some(n), Some(k)) = (*size, self.try_const_eval_with_enums(index)) {
                            if k < 0 || k >= n as i64 {
                                return Err(self.err(format!("a designator [{k}] past an array of {n} elements (C99 6.7.8p6)")));
                            }
                        }
                        target = elem;
                        value = v;
                    }
                    _ => break,
                }
                first = false;
                steps += 1;
            }
            if steps == 0 && deep {
                continue;
            }
            if steps > 0 {
                deep = steps > 1;
            }
            if first {
                // A positional item: the next member, or an element.
                target = match fields {
                    Some(f) => match f.get(at) {
                        Some((_, t)) => t,
                        None => return Ok(()),
                    },
                    None => match ty {
                        Type::Array(elem, _) => elem,
                        _ => return Ok(()),
                    },
                };
            }
            let char_array = match self.resolve_typedefs(target).unqualified() {
                Type::Array(elem, _) => match self.resolve_typedefs(elem).unqualified() {
                    Type::Char { .. } => true,
                    Type::Unsigned(b) => matches!(b.as_ref(), Type::Char { .. }),
                    _ => false,
                },
                _ => false,
            };
            if matches!(value, Expr::InitList(_)) || (char_array && matches!(value, Expr::StringLit(_))) {
                self.check_initializer(name, target, value)?;
            } else if matches!(self.resolve_typedefs(target).unqualified(), Type::Struct { .. } | Type::Union { .. } | Type::Array(..)) {
                return Ok(());
            }
            at += 1;
        }
        Ok(())
    }

    /// The type of a function's `__func__`, `const char[]` of its name.
    fn func_name_type(name: &str) -> Type {
        Type::Array(Arc::new(Type::Const(Arc::new(Type::Char { signed: false }))), Some(name.len() + 1))
    }

    /// A member list names a member (C99 6.7.2.1p7), its names are
    /// distinct (C99 6.7p3), and a flexible array member is a struct's
    /// last of more than one named member (C99 6.7.2.1p2).
    fn check_members(&self, is_struct: bool, fields: &[(String, Type)], lines: &[crate::ast::Loc]) -> Result<(), Error> {
        if fields.iter().all(|(n, t)| n.starts_with("__anon") && matches!(t, Type::Bitfield(..))) {
            return Err(self.err("a struct or union with no named member (C99 6.7.2.1p7)".to_string()));
        }
        for (k, (name, ty)) in fields.iter().enumerate() {
            if !name.starts_with("__anon") && fields[..k].iter().any(|(n, _)| n == name) {
                return placed_at(lines.get(k), Err(self.err(format!("member `{name}` declared twice (C99 6.7p3)"))));
            }
            if matches!(self.resolve_typedefs(ty).unqualified(), Type::Array(_, None)) {
                if !is_struct {
                    return placed_at(lines.get(k), Err(self.err(format!("`{name}`: a union cannot have a flexible array member (C99 6.7.2.1p2)"))));
                }
                if k + 1 != fields.len() {
                    return placed_at(lines.get(k), Err(self.err(format!("flexible array member `{name}` is not the last (C99 6.7.2.1p2)"))));
                }
                if !fields[..k].iter().any(|(n, _)| !n.is_empty() && !n.starts_with("__anon")) {
                    return placed_at(lines.get(k), Err(self.err(format!("flexible array member `{name}` with no other named member (C99 6.7.2.1p2)"))));
                }
            }
        }
        Ok(())
    }

    fn bitfield_width(&self, expr: &Expr) -> Result<u8, Error> {
        let Some(v) = self.integer_constant(expr) else {
            if let Some(why) = self.why_no_constant(expr) {
                return Err(self.err(why));
            }
            return Err(self.err("bitfield width is not an integer constant expression (C99 6.7.2.1p3)".to_string()));
        };
        if !(0..=64).contains(&v) {
            return Err(self.err(format!("bitfield width {v} is out of range (C99 6.7.2.1p3)")));
        }
        Ok(v as u8)
    }

    // ---- Top-level parsing ----

    fn parse_translation_unit(&mut self) -> Result<TranslationUnit, Error> {
        let mut functions = Vec::new();
        let mut globals = Vec::new();
        let mut typedefs: Vec<(String, Type)> = Vec::new();
        let mut struct_defs: Vec<(String, Vec<(String, Type)>)> = Vec::new();
        // Captured `#pragma pack(N)` cap for each tagged struct/union
        // (parallel to `struct_defs`).  Populated in lockstep at the
        // same push sites; consumed by emit/lower through
        // `TypeCtx::resolve_tag_pack`.  See `Type::Struct::packed`.
        let mut struct_packs: Vec<(String, u8)> = Vec::new();
        let enum_constants: Vec<(String, i64)> = Vec::new();
        let mut variadic_decls: crate::det_hash::HashSet<String> =
            crate::det_hash::HashSet::default();
        let mut declared_functions: crate::det_hash::HashSet<String> =
            crate::det_hash::HashSet::default();
        let mut variadic_named_counts: crate::det_hash::HashMap<String, usize> =
            crate::det_hash::HashMap::default();
        let mut complex_arg_callees: crate::det_hash::HashSet<String> =
            crate::det_hash::HashSet::default();
        let mut declared_param_types: crate::det_hash::HashMap<String, Vec<Type>> =
            crate::det_hash::HashMap::default();
        // The sizeof operands of each declaration, filed as the next
        // begins, at the declaration they were in.
        let mut folded_operands = Vec::new();
        let mut decl_at = None;
        while self.current != Token::Eof {
            folded_operands.extend(self.take_sizeof_operands().into_iter().map(|e| (globals.len(), decl_at.clone(), e)));
            decl_at = Some(self.here());
            self.decl_seq += 1;
            // The `__vm` typedefs a cast in a parameter's bound made: no
            // statement precedes the function's entry, where the bound is
            // evaluated, so they are the unit's (their names are unique).
            for t in self.pending_vm_typedefs.drain(..) {
                if let Stmt::Typedef { name, ty, .. } = t {
                    typedefs.push((name, ty));
                }
            }
            if let Some(e) = self.unsupported_attr.take() {
                return Err(e);
            }
            // A `;` with no declaration before it, as after a function's
            // body, is no external declaration (C99 6.9p1).
            if self.current == Token::Semicolon {
                return Err(self.err("a `;` outside a function, which is no external declaration (C99 6.9p1)".to_string()));
            }
            if self.pending_aligned != 0 {
                return Err(placed_err(self.aligned_at.as_ref(), self.err(ALIGNED_OBJECTS_ONLY.to_string())));
            }
            self.pending_noinline_attr = false;
            self.pending_noreturn_attr = false;
            self.pending_cold_attr = false;
            self.pending_aligned = 0;
            if self.pending_declarator.is_some() {
                self.pending_aligned = std::mem::take(&mut self.pending_declarator_aligned);
            }
            self.skip_attributes()?;
            if self.take_pack_marker()? {
                continue;
            }
            if self.at_static_assert() {
                self.parse_static_assert()?;
                continue;
            }
            // Handle typedef declarations.
            if self.current == Token::Typedef {
                self.advance()?;
                (self.spec_inline, self.spec_noreturn) = (false, false);
                let ty = self.parse_type()?;
                if self.type_storage.take().is_some() {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                record_tag(&ty, &mut struct_defs, &mut struct_packs);
                if !self.declares_only_its_tag(&ty)? {
                    self.parse_typedef_declarators(ty, &mut typedefs)?;
                }
                continue;
            }

            // The declarator after the comma of `int f(void), g(int);`
            // takes the specifiers the first one had.
            let (is_static, is_extern, ty, spec_ty) = if let Some(p) = self.pending_declarator.take() {
                p
            } else {
                (self.spec_inline, self.spec_noreturn) = (false, false);
                while matches!(self.current, Token::Inline | Token::Noreturn) {
                    self.spec_inline |= self.current == Token::Inline;
                    self.spec_noreturn |= self.current == Token::Noreturn;
                    self.advance()?;
                    self.skip_attributes()?;
                }
                let mut is_static = self.current == Token::Static;
                if is_static {
                    self.advance()?;
                    self.skip_attributes()?;
                }
                let mut is_extern = self.current == Token::Extern;
                if is_extern {
                    self.advance()?;
                    // Skip optional linkage specifier: extern "asm", extern "C"
                    if let Token::StringLit(_) = &self.current {
                        self.advance()?;
                    }
                    self.skip_attributes()?;
                }
                // Parse optional const/volatile qualifiers before the type.
                let is_const = self.current == Token::Const;
                if is_const {
                    self.advance()?;
                }
                let is_volatile = self.current == Token::Volatile;
                if is_volatile {
                    self.advance()?;
                }
                let ty = self.parse_type()?;
                let mut classes = usize::from(is_static) + usize::from(is_extern);
                match self.type_storage.take() {
                    Some(Token::Static) => {
                        is_static = true;
                        classes += 1;
                    }
                    Some(Token::Extern) => {
                        is_extern = true;
                        classes += 1;
                    }
                    Some(Token::Typedef) => {
                        if classes > 0 {
                            return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                        }
                        // The qualifiers before the specifiers are the
                        // type's (C99 6.7p2): `const char typedef *p`.
                        let ty = if is_volatile && !ty.is_volatile() { Type::Volatile(Arc::new(ty)) } else { ty };
                        let ty = if is_const && !ty.is_const() { Type::Const(Arc::new(ty)) } else { ty };
                        record_tag(&ty, &mut struct_defs, &mut struct_packs);
                        if !self.declares_only_its_tag(&ty)? {
                            self.parse_typedef_declarators(ty, &mut typedefs)?;
                        }
                        continue;
                    }
                    Some(_) => {
                        return Err(self.err("register or auto at file scope (C99 6.9p2)".to_string()));
                    }
                    None => {}
                }
                // Specifiers come in any order (C99 6.7p1): `struct a {...}
                // static g;` is static.
                while matches!(self.current, Token::Static | Token::Extern) {
                    is_static |= self.current == Token::Static;
                    is_extern |= self.current == Token::Extern;
                    classes += 1;
                    self.advance()?;
                }
                if classes > 1 {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                record_tag(&ty, &mut struct_defs, &mut struct_packs);
                // A declaration's qualifiers belong to the type the
                // specifiers name, before any declarator adds pointers or
                // array bounds to it.  Applying them afterwards made
                // `volatile int *p` a *volatile pointer to plain int*
                // rather than a plain pointer to volatile int, so every
                // access through it -- which is how a memory-mapped
                // register is normally reached -- lost its volatility and
                // could be folded or dropped.  Arrays were already right,
                // because their bounds are applied after this point.
                let ty = if is_volatile && !ty.is_volatile() {
                    Type::Volatile(Arc::new(ty))
                } else {
                    ty
                };
                let ty = if is_const && !ty.is_const() {
                    Type::Const(Arc::new(ty))
                } else {
                    ty
                };
                (is_static, is_extern, ty.clone(), ty)
            };
            // Handle pointer types at top level.
            let ty = self.parse_pointer_type(ty)?;

            if let Some(w) = self.fn_spec().filter(|_| self.current == Token::Semicolon) {
                return Err(self.err(format!("{w} in a declaration of no function (C99 6.7.4p2)")));
            }
            // Standalone struct/union definition: `struct foo { ... };`,
            // which declares its tag; one without a tag declares nothing
            // (C99 6.7p2).
            if self.current == Token::Semicolon && matches!(ty.unqualified(), Type::Struct { .. } | Type::Union { .. } | Type::Enum { .. }) {
                if matches!(ty.unqualified(), Type::Struct { name: None, .. } | Type::Union { name: None, .. }) {
                    return Err(self.err("a structure or union with no tag and no declarator, which declares nothing (C99 6.7p2)".to_string()));
                }
                self.check_tag_redeclared(is_static || is_extern || ty.is_const() || ty.is_volatile() || ty.is_restrict() || matches!(ty, Type::Enum { .. }))?;
                self.advance()?;
                continue;
            }
            // Specifiers alone, with no tag among them: `int;` declares
            // nothing (C99 6.7p2).
            if self.current == Token::Semicolon {
                return Err(self.err("a declaration that declares nothing (C99 6.7p2)".to_string()));
            }

            let fnptr_loc = self.here();
            if self.current == Token::LParen && self.is_fnptr_declarator() && !self.is_fn_returning_ptr_declarator() {
                self.advance()?; // (
                let (stars, name, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
                if let Some(w) = self.fn_spec() {
                    return Err(self.err(format!("`{name}`, an object, declared {w} (C99 6.7.4p2)")));
                }
                let final_ty = self.finish_paren_ptr_type(ty, stars, has_brackets, array_dim)?;
                let init = if self.current == Token::Assign {
                    self.advance()?;
                    if self.current == Token::LBrace {
                        Some(self.parse_init_list()?)
                    } else {
                        Some(self.parse_assign()?)
                    }
                } else {
                    None
                };
                // `void (*t[])(void) = { f, g };` has two elements.
                let final_ty = self.completed_by_init(&name, final_ty, init.as_ref());
                self.note_sized_later(&name, &final_ty, init.as_ref());
                // `int (*b)(void), (*c)(void);`: the next declarator takes
                // the specifiers alone.
                if self.current == Token::Comma {
                    self.advance()?;
                    self.pending_declarator = Some((is_static, is_extern, spec_ty.clone(), spec_ty.clone()));
                } else {
                    self.expect(&Token::Semicolon)?;
                }
                if let Some(e) = &init {
                    self.check_file_scope_initializer(&name, e, |n| declared_functions.contains(n) || functions.iter().any(|f: &Function| f.name == n))?;
                }
                placed_at(Some(&fnptr_loc), self.declare_global(&name, &final_ty, is_static, init.is_some()))?;
                globals.push(crate::ast::GlobalDecl {
                    name,
                    ty: final_ty,
                    init,
                    is_static,
                    is_extern,
                    loc: Some(fnptr_loc),
                });
                continue;
            }

            // A function returning a pointer, its declarator in parentheses:
            // `type (*name(params))(fparams)`, `type (*name(params))[N]`
            // (C99 6.7.5); its parameters are parsed here, and what follows
            // the parentheses makes the return type.
            let mut preparsed = None;
            let name_loc = self.here();
            let (name, ty) = if self.current == Token::LParen && self.is_fn_returning_ptr_declarator() {
                self.advance()?; // (
                let stars = self.parse_qualified_stars()?;
                let n = self.expect_ident()?;
                self.skip_attributes()?;
                self.expect(&Token::LParen)?;
                preparsed = Some(self.parse_param_list()?);
                self.expect(&Token::RParen)?;
                let ret = self.finish_paren_ptr_type(ty, stars, false, None)?;
                (n, ret)
            } else {
                (self.expect_declarator_name()?, ty)
            };
            self.skip_attributes()?;

            if preparsed.is_some() || self.current == Token::LParen {
                // Function definition.
                self.declare_file_kind(&name, OrdinaryKind::Function)?;
                self.note_linkage(&name, is_static, is_extern, true)?;
                self.note_return_type(&name, &ty)?;
                if self.is_function_type(&ty) || matches!(self.resolve_typedefs(&ty).unqualified(), Type::Array(..)) {
                    return Err(self.err(format!("`{name}` returns a function or an array (C99 6.7.5.3p1)")));
                }
                let is_inline = self.spec_inline;
                let stars_before = self.vla_stars;
                let ParamList { mut params, param_vla_dims, restrict_params, is_variadic, size_exprs, mut kr_entry, is_kr, void_list, enums } =
                    match preparsed.take() {
                        Some(p) => p,
                        None => {
                            self.advance()?;
                            self.parse_param_list()?
                        }
                    };
                self.skip_attributes()?;
                let comma = self.current == Token::Comma;
                if self.current == Token::Semicolon || comma {
                    // Forward declaration -- treat as extern.
                    // Track variadic-ness so the call lowering can
                    // see whether the callee is variadic; without this,
                    // an `extern int printf(const char*, ...)` parsed only
                    // as a `GlobalDecl` would lose the `...` and the
                    // caller would emit register-passing for a variadic
                    // callee, leaving its named args in unread registers
                    // and feeding `va_arg` whatever happened to be on the
                    // stack.
                    if is_variadic {
                        variadic_decls.insert(name.clone());
                        variadic_named_counts.insert(name.clone(), params.len());
                    }
                    if params.iter().any(|(_, t)| t.is_complex()) {
                        complex_arg_callees.insert(name.clone());
                    }
                    // An unprototyped `int f();` records an empty list,
                    // which reads the same as no record at all: every
                    // argument keeps its own type, as C99 6.5.2.2p6
                    // wants.
                    let types: Vec<Type> = params.iter().map(|(_, t)| t.clone()).collect();
                    self.check_param_types(&name, &types, &declared_param_types)?;
                    self.check_fn_shape(&name, &types, !types.is_empty() || void_list, is_variadic)?;
                    if !types.is_empty() || void_list {
                        self.prototyped.entry(name.clone()).or_insert(self.decl_seq);
                    }
                    declared_param_types.insert(name.clone(), types);
                    self.advance()?;
                    declared_functions.insert(name.clone());
                    if self.pending_noinline_attr {
                        self.noinline_names.insert(name.clone());
                    }
                    if self.spec_noreturn || self.pending_noreturn_attr {
                        self.noreturn_names.insert(name.clone());
                    }
                    if self.pending_cold_attr {
                        self.cold_names.insert(name.clone());
                    }
                    globals.push(GlobalDecl {
                        name,
                        ty,
                        init: None,
                        is_static,
                        is_extern: true,
                        loc: Some(name_loc.clone()),
                    });
                    if comma {
                        self.pending_declarator = Some((is_static, is_extern, spec_ty.clone(), spec_ty));
                    }
                } else {
                    // What may follow a function declarator other than a
                    // body: forms the syntax takes and a constraint does not.
                    match self.current {
                        Token::Assign => return Err(self.err(format!("`{name}`, a function, given an initializer (C99 6.7.8p3)"))),
                        Token::LBracket => return Err(self.err(format!("`{name}` declared a function returning an array (C99 6.7.5.3p1)"))),
                        Token::LParen => return Err(self.err(format!("`{name}` declared a function returning a function (C99 6.7.5.3p1)"))),
                        Token::LBrace => {}
                        _ if !is_kr && self.is_type_token() => {
                            return Err(self.err(format!("a declaration list after `{name}`'s parameter type list (C99 6.9.1p5)")));
                        }
                        _ => {}
                    }
                    if self.vla_stars > stars_before {
                        let e = self.err(format!("`[*]` in the definition of `{name}`: only a prototype may have it (C99 6.7.5.2p4)"));
                        placed_at(self.vla_star_at.as_ref(), Err(e))?;
                    }
                    let types: Vec<Type> = params.iter().map(|(_, t)| t.clone()).collect();
                    self.check_param_types(&name, &types, &declared_param_types)?;
                    if is_kr {
                        self.check_kr_definition(&name, &types)?;
                    } else {
                        self.check_fn_shape(&name, &types, !types.is_empty() || void_list, is_variadic)?;
                    }
                    if !is_kr && (!types.is_empty() || void_list) {
                        self.prototyped.entry(name.clone()).or_insert(self.decl_seq);
                    }
                    if let Some((kind, n)) = types.iter().find_map(|t| self.incomplete_tag(t)) {
                        return Err(self.err(format!("a parameter of `{name}` has `{kind} {n}`, an incomplete type (C99 6.7.5.3p4)")));
                    }
                    if let Some((kind, n)) = self.incomplete_tag(&ty) {
                        let shown = n.split('`').next().unwrap_or(n);
                        return Err(self.err(format!("`{name}` defined returning `{kind} {shown}`, an incomplete type (C99 6.9.1p3)")));
                    }
                    self.current_function = name.clone();
                    self.func_name_used = false;
                    let externs_at = self.pending_block_extern_decls.len();
                    self.object_types.push(params.iter().map(|(n, t)| (n.clone(), (t.clone(), Storage::Auto))).collect());
                    self.body_scope = self.object_types.len();
                    self.open_ordinary_scope();
                    for (n, _) in &params {
                        self.bind_ordinary(n, false);
                    }
                    self.body_enums.clone_from(&enums);
                    if self.spec_noreturn || self.pending_noreturn_attr {
                        self.noreturn_names.insert(name.clone());
                    }
                    let body = self.parse_block_stmts();
                    self.close_ordinary_scope();
                    self.object_types.pop();
                    let mut body = body?;
                    // Its closing brace, where control reaches its end.
                    let end_at = self.prev_at.clone();
                    if !enums.is_empty() {
                        body.insert(0, Stmt::EnumDecl(enums));
                    }
                    if self.func_name_used {
                        body.insert(0, Stmt::VarDecl {
                            name: "__func__".to_string(),
                            ty: Self::func_name_type(&name),
                            init: Some(Expr::StringLit(name.clone())),
                            is_static: true,
                            vla_dim: None,
                        });
                    }
                    let mut labels = Vec::new();
                    body_labels(&body, &mut labels);
                    // A label named twice, at the second; a goto naming
                    // none, at the goto (C99 6.8.1p3, 6.8.6.1p1).
                    let mut seen = crate::det_hash::HashSet::default();
                    let mut bad = None;
                    crate::ast::walk_placed(&body, &mut None, &mut |s, at| match s {
                        Stmt::Label(l, _) if !seen.insert(l.as_str()) && bad.is_none() => {
                            bad = Some((format!("label {l} defined twice in {name} (C99 6.8.1p3)"), at.cloned()));
                        }
                        Stmt::Goto(l) if !labels.contains(&l.as_str()) && bad.is_none() => {
                            bad = Some((format!("goto {l}, a label {name} does not define (C99 6.8.6.1p1)"), at.cloned()));
                        }
                        _ => {}
                    });
                    match bad {
                        Some((msg, Some(at))) => return Err(at.error(msg)),
                        Some((msg, None)) => return Err(self.err(msg)),
                        None => {}
                    }
                    let mut jumps = VmJumps::default();
                    jumps.body(&body, &[], &[]);
                    if let Some(at) = jumps.bad_case {
                        let e = self.err(format!("a case label in {name} jumps into the scope of a variably modified declaration (C99 6.8.4.2p2)"));
                        placed_at(at.as_ref(), Err(e))?;
                    }
                    if let Some((l, _, at)) = jumps.gotos.iter().find(|(l, from, _)| {
                        jumps.labels.get(l).is_some_and(|to| to.iter().any(|id| !from.contains(id)))
                    }) {
                        let e = self.err(format!("goto {l} in {name} jumps into the scope of a variably modified declaration (C99 6.8.6.1p1)"));
                        placed_at(at.as_ref(), Err(e))?;
                    }
                    // The K&R entry conversions come first: a parameter's
                    // size expression reads the converted value.
                    let kr_len = kr_entry.len();
                    if !kr_entry.is_empty() {
                        kr_entry.append(&mut body);
                        body = kr_entry;
                    }
                    self.current_function.clear();
                    let block_externs = self.block_externs_since(externs_at);
                    body.splice(kr_len..kr_len, size_exprs.into_iter().map(Stmt::Expr));
                    bind_block_externs(&mut params, &mut body);
                    if functions.iter().any(|f: &Function| f.name == name) {
                        return Err(name_loc.error(format!("function `{name}` defined twice (C99 6.9p3, p5)")));
                    }
                    if !is_kr && params.iter().any(|(n, _)| n.starts_with("__param")) {
                        return Err(name_loc.error(format!("a parameter of `{name}`'s definition with no identifier (C99 6.9.1p5)")));
                    }
                    if is_inline && !is_static && !declared_functions.contains(&name) {
                        let mut used = crate::det_hash::HashSet::default();
                        let mut locals: crate::det_hash::HashSet<String> = params.iter().map(|(n, _)| n.clone()).collect();
                        stmt_idents(&body, &mut used, &mut locals);
                        if let Some(n) = used.iter().find(|n| self.static_names.contains(*n) && !locals.contains(*n)) {
                            // At the first statement naming it.
                            let msg = format!("inline definition of `{name}` names `{n}`, which has internal linkage (C99 6.7.4p3)");
                            return Err(first_naming(&body, n).unwrap_or(name_loc).error(msg));
                        }
                        if let Some(n) = self.modifiable_static(&body) {
                            let msg = format!("inline definition of `{name}` defines `{n}`, a modifiable object of static storage duration (C99 6.7.4p3)");
                            return Err(first_place(&body, |s| matches!(s, Stmt::VarDecl { name: v, is_static: true, .. } if *v == n)).unwrap_or(&name_loc).error(msg));
                        }
                    }
                    if is_static {
                        self.static_names.insert(name.clone());
                    }
                    // The function's own place, for what is wrong with it
                    // before its first statement.
                    body.insert(0, Stmt::Line(name_loc));
                    body.push(Stmt::Line(end_at));
                    functions.push(Function {
                        name,
                        return_type: ty,
                        params,
                        param_vla_dims,
                        is_variadic,
                        body,
                        is_static,
                        is_noinline: self.pending_noinline_attr,
                        is_cold: self.pending_cold_attr,
                        globals_before: globals.len(),
                        block_externs,
                        restrict_params,
                        seq: self.decl_seq,
                    });
                }
            } else {
                // Global variable declaration (possibly comma-separated).
                let base_ty = ty;
                if let Some(w) = self.fn_spec() {
                    return Err(self.err(format!("`{name}`, an object, declared {w} (C99 6.7.4p2)")));
                }
                let (decl_ty, vla) = self.parse_array_dimensions(base_ty.clone())?;
                self.check_static_length(&name, vla.as_ref())?;
                self.skip_attributes()?;
                // A body after a declarator of no function type: the syntax
                // of a definition, which its declarator breaks (C99 6.9.1p2).
                if self.current == Token::LBrace {
                    return Err(if self.is_function_type(&decl_ty) {
                        self.err(format!("`{name}` defined with its function type from a typedef name, not its declarator (C99 6.9.1p2)"))
                    } else {
                        self.err(format!("a function body after `{name}`, whose declarator declares no function (C99 6.9.1p2)"))
                    });
                }
                let init = if self.current == Token::Assign {
                    self.advance()?;
                    if self.current == Token::LBrace {
                        Some(self.parse_init_list()?)
                    } else {
                        Some(self.parse_assign()?)
                            // C99 6.7.8: an initializer is an
                            // assignment-expression, not a comma expression --
                            // parse_expr would swallow the `, b = 2` of
                            // `static int a = 1, b = 2;` and lose b.
                    }
                } else {
                    None
                };
                let decl_ty = self.completed_by_init(&name, decl_ty, init.as_ref());
                self.note_sized_later(&name, &decl_ty, init.as_ref());
                if self.pending_aligned > 0 {
                    self.aligned_names.insert(name.clone(), self.pending_aligned);
                }
                if let Some(e) = &init {
                    self.check_file_scope_initializer(&name, e, |n| declared_functions.contains(n) || functions.iter().any(|f: &Function| f.name == n))?;
                }
                if !is_extern && matches!(self.resolve_typedefs(&decl_ty).unqualified(), Type::Void) {
                    return Err(self.err(format!("`{name}`, an object of type void, defined (C99 6.2.5p19, 6.7.8p3, 6.9.2p2)")));
                }
                if self.qualified_function(&decl_ty) {
                    return Err(self.err(format!("`{name}` has a qualified function type (C99 6.7.3p8)")));
                }
                let function = self.is_function_type(&decl_ty);
                self.note_linkage(&name, is_static, is_extern, function)?;
                placed_at(Some(&name_loc), self.declare_global(&name, &decl_ty, is_static, init.is_some()))?;
                globals.push(GlobalDecl {
                    name,
                    ty: decl_ty,
                    init,
                    is_static,
                    is_extern,
                    loc: Some(name_loc.clone()),
                });
                // The declarator after a comma takes the specifiers alone,
                // and may declare a function: `union u *s, g();`.
                if self.current == Token::Comma {
                    self.advance()?;
                    self.pending_declarator = Some((is_static, is_extern, spec_ty.clone(), spec_ty.clone()));
                    self.pending_declarator_aligned = self.pending_aligned;
                } else {
                    self.expect(&Token::Semicolon)?;
                }
                self.pending_aligned = 0;
            }
        }
        // Function definitions also contribute their variadic-ness to
        // the lookup table (so `static int helper(int, ...)` followed by
        // a call site below it is handled correctly even without a
        // forward declaration).
        for f in &functions {
            if f.is_variadic {
                variadic_decls.insert(f.name.clone());
                variadic_named_counts.insert(f.name.clone(), f.params.len());
            }
            if f.params.iter().any(|(_, t)| t.is_complex()) {
                complex_arg_callees.insert(f.name.clone());
            }
        }
        // C99 6.2.7p3, 6.9.2p2: the file-scope declarations of one object
        // take their composite type, so `int a[]; int a[32];` is one
        // `int a[32]` whichever declaration storage and sizeof read.
        let mut array_sizes: crate::det_hash::HashMap<String, Type> =
            crate::det_hash::HashMap::default();
        for g in &globals {
            if let Type::Array(_, Some(_)) = g.ty {
                array_sizes.entry(g.name.clone()).or_insert_with(|| g.ty.clone());
            }
        }
        for g in &mut globals {
            if let (Type::Array(elem, None), Some(full @ Type::Array(full_elem, Some(_)))) =
                (&g.ty, array_sizes.get(&g.name))
            {
                if elem == full_elem {
                    g.ty = full.clone();
                }
            }
        }
        // Surface block-scope extern declarations into the unit's
        // globals so call sites resolve and the implicit-declaration
        // check accepts them. Skip duplicates: an outer file-scope
        // forward decl already covers the symbol.
        let existing_names: crate::det_hash::HashSet<String> =
            globals.iter().map(|g| g.name.clone()).collect();
        let function_names: crate::det_hash::HashSet<String> =
            functions.iter().map(|f| f.name.clone()).collect();
        for decl in self.pending_block_extern_decls.drain(..) {
            if !existing_names.contains(&decl.name) && !function_names.contains(&decl.name) {
                globals.push(decl);
            }
        }
        for name in self.pending_block_extern_variadic.drain() {
            variadic_decls.insert(name);
        }
        for (name, n) in self.pending_block_extern_variadic_named.drain() {
            variadic_named_counts.entry(name).or_insert(n);
        }
        for (name, types) in self.pending_block_param_types.drain() {
            let known = declared_param_types.entry(name).or_default();
            if known.is_empty() {
                *known = types;
            }
        }
        complex_arg_callees.extend(self.pending_block_complex_callees.drain());
        // The standard library's functions that never return, declared
        // at file scope with external linkage under their own names but
        // without `_Noreturn` (`extern void abort(void);`).  Those names
        // are reserved for the library's functions (C99 7.1.3p1), so a
        // call to one does not return; unless the unit defines its own,
        // whose declarations then say alone what it does.
        for &name in STD_NORETURN {
            if declared_functions.contains(name)
                && self.file_linkage.get(name) == Some(&false)
                && !functions.iter().any(|f: &Function| f.name == name)
            {
                self.noreturn_names.insert(name.to_string());
            }
        }
        folded_operands.extend(self.take_sizeof_operands().into_iter().map(|e| (globals.len(), decl_at.clone(), e)));
        declared_functions.extend(self.pending_block_functions.drain());
        for f in &mut functions {
            f.is_noinline |= self.noinline_names.contains(&f.name);
            f.is_cold |= self.cold_names.contains(&f.name);
        }
        if let Some(e) = self.unsupported_attr.take() {
            return Err(e);
        }
        if self.pending_aligned != 0 {
            return Err(placed_err(self.aligned_at.as_ref(), self.err(ALIGNED_OBJECTS_ONLY.to_string())));
        }
        // Checked at the end of the unit, each at its declaration.
        for g in &globals {
            if let Some(init) = &g.init {
                placed_at(g.loc.as_ref(), self.check_initializer(&g.name, &g.ty, init))?;
            } else if !g.is_extern && !self.is_function_type(&g.ty) {
                if let Some((tag, n)) = self.incomplete_tag(&g.ty) {
                    let e = self.err(format!("storage size of `{}` isn't known: `{tag} {n}` is still incomplete (C99 6.9.2p2)", g.name));
                    placed_at(g.loc.as_ref(), Err(e))?;
                }
            }
        }
        for f in &functions {
            let mut bad = Ok(());
            crate::ast::walk_placed(&f.body, &mut None, &mut |s, at| {
                if let (Stmt::VarDecl { name, ty, init: Some(init), .. }, Ok(())) = (s, &bad) {
                    bad = placed_at(at, self.check_initializer(name, ty, init));
                }
            });
            bad?;
        }
        for t in self.pending_vm_typedefs.drain(..) {
            if let Stmt::Typedef { name, ty, .. } = t {
                typedefs.push((name, ty));
            }
        }
        Ok(TranslationUnit {
            functions,
            globals,
            typedefs,
            struct_packs,
            packs_to_bytes: self.packs_to_bytes,
            packs_below_word: self.packs_below_word,
            struct_defs,
            enum_constants: self
                .enum_constants
                .drain(..)
                .chain(enum_constants)
                .collect(),
            variadic_functions: variadic_decls,
            variadic_named_counts,
            complex_arg_callees,
            declared_functions,
            declared_param_types,
            prototyped: std::mem::take(&mut self.prototyped),
            asm_specs: std::mem::take(&mut self.asm_specs),
            aligned: std::mem::take(&mut self.aligned_names),
            noreturn_functions: std::mem::take(&mut self.noreturn_names),
            folded_operands,
        })
    }

    /// The sizeof operands parsed since the last call.
    fn take_sizeof_operands(&self) -> Vec<Expr> {
        std::mem::take(&mut *self.sizeof_operands.borrow_mut())
    }

    /// `asm [volatile] ( template [: outputs [: inputs [: clobbers]]] ) ;`
    ///
    /// Becomes a call to `ASM_CALL_PREFIX` + index, whose arguments are the
    /// address of each output and then each input expression.  `volatile`
    /// is accepted and changes nothing: every asm is kept, in place.
    /// Whether the `asm` at hand begins an asm statement: `asm volatile`,
    /// `asm goto`, or `asm (` and a string, which no call of a function
    /// named asm can be.
    fn is_asm_stmt(&self) -> bool {
        let rest = self.lexer.remaining_bytes();
        let skip = |mut i: usize| {
            while rest.get(i).is_some_and(|b| b.is_ascii_whitespace()) {
                i += 1;
            }
            i
        };
        let i = skip(0);
        if rest.get(i) == Some(&b'(') {
            return rest.get(skip(i + 1)) == Some(&b'"');
        }
        let word: Vec<u8> = rest[i..].iter().take_while(|b| b.is_ascii_alphanumeric() || **b == b'_').copied().collect();
        matches!(word.as_slice(), b"volatile" | b"goto")
    }

    fn parse_asm_stmt(&mut self) -> Result<Stmt, Error> {
        self.advance()?;
        if self.current == Token::Volatile {
            self.advance()?;
        }
        self.expect(&Token::LParen)?;
        let template = self.parse_asm_string()?;
        let mut outputs = Vec::new();
        let mut inputs = Vec::new();
        let mut clobbers = Vec::new();
        let mut args = Vec::new();

        if self.current == Token::Colon {
            self.advance()?;
            for (op, expr) in self.parse_asm_operands()? {
                outputs.push(op);
                args.push(Expr::AddrOf(SubExpr::new(expr)));
            }
        }
        if self.current == Token::Colon {
            self.advance()?;
            for (op, expr) in self.parse_asm_operands()? {
                inputs.push(op);
                args.push(expr);
            }
        }
        if self.current == Token::Colon {
            self.advance()?;
            while matches!(self.current, Token::StringLit(_)) {
                clobbers.push(self.parse_asm_string()?);
                if self.current != Token::Comma {
                    break;
                }
                self.advance()?;
            }
        }
        self.expect(&Token::RParen)?;
        self.expect(&Token::Semicolon)?;

        let name = format!("{}{}", crate::ast::ASM_CALL_PREFIX, self.asm_specs.len());
        self.asm_specs.push(crate::ast::AsmSpec {
            template,
            outputs,
            inputs,
            clobbers,
        });
        Ok(Stmt::Expr(Expr::Call { name, args: args.into() }))
    }

    /// Adjacent string literals, concatenated.
    fn parse_asm_string(&mut self) -> Result<String, Error> {
        let mut out = String::new();
        let mut any = false;
        while let Token::StringLit(s) = &self.current {
            out.push_str(s);
            any = true;
            self.advance()?;
        }
        if !any {
            return Err(self.err(format!(
                "asm: expected a string literal, found {:?}",
                self.current
            )));
        }
        Ok(out)
    }

    /// `[name] "constraint" (expr)`, comma separated; empty before a `:`
    /// or `)`.
    fn parse_asm_operands(&mut self) -> Result<Vec<(crate::ast::AsmOperand, Expr)>, Error> {
        let mut ops = Vec::new();
        while matches!(self.current, Token::StringLit(_) | Token::LBracket) {
            let name = if self.current == Token::LBracket {
                self.advance()?;
                let Token::Ident(n) = &self.current else {
                    return Err(self.err(format!(
                        "asm: expected an operand name after '[', found {:?}",
                        self.current
                    )));
                };
                let n = n.clone();
                self.advance()?;
                self.expect(&Token::RBracket)?;
                Some(n)
            } else {
                None
            };
            let constraint = self.parse_asm_string()?;
            self.expect(&Token::LParen)?;
            let expr = self.parse_expr()?;
            self.expect(&Token::RParen)?;
            ops.push((crate::ast::AsmOperand { name, constraint }, expr));
            if self.current != Token::Comma {
                break;
            }
            self.advance()?;
        }
        Ok(ops)
    }

    /// Parse struct or union type after the `struct`/`union` keyword.
    fn parse_struct_or_union(&mut self, is_struct: bool) -> Result<Type, Error> {
        self.nested(|p| p.parse_struct_or_union_in(is_struct))
    }

    fn parse_struct_or_union_in(&mut self, is_struct: bool) -> Result<Type, Error> {
        let outer_aligned = std::mem::take(&mut self.pending_aligned);
        self.skip_attributes()?;
        let name = if let Token::Ident(_) = &self.current {
            Some(self.expect_ident()?)
        } else {
            None
        };
        self.skip_attributes()?;
        // A definition in a block is a new tag there, named apart from
        // every other (a backtick is in no identifier); a reference is to
        // the innermost tag of its name.
        let defining = self.current == Token::LBrace;
        if name.is_none() && !defining {
            return Err(self.err(format!("`{}` with neither a tag nor a member list (C99 6.7.2.1p1)", if is_struct { "struct" } else { "union" })));
        }
        if let (Some(n), true, true) = (&name, defining, self.in_for_init) {
            return Err(self.err(format!("tag `{n}` declared in a for clause (C99 6.8.5p3)")));
        }
        // In a block, `struct s;` declares a new tag there (C99 6.7.2.3p7),
        // and so does a reference to a tag no declaration makes visible
        // (p8); a definition in the same block completes that type (p4).
        let declaring = !defining && self.current == Token::Semicolon;
        let visible = |p: &Self, n: &str| {
            p.block_tags.iter().any(|scope| scope.contains_key(n)) || p.tag_kinds.contains_key(n) || p.enum_tags.contains(n)
        };
        let ref_only = !defining && name.as_ref().is_some_and(|n| visible(self, n));
        let name = match name {
            Some(n) if !self.block_tags.is_empty() && (defining || declaring || !visible(self, &n)) => {
                let scope = self.block_tags.last().expect("a block");
                match scope.get(&n).cloned() {
                    Some(unique) => {
                        if defining && (self.known_struct_defs.contains_key(&unique) || self.defining_tags.contains(&unique)) {
                            return Err(self.err(format!("tag `{n}` defined twice in one scope (C99 6.7.2.3p1)")));
                        }
                        Some(unique)
                    }
                    None => {
                        self.block_tag_count += 1;
                        let unique = format!("{n}`{}", self.block_tag_count);
                        self.block_tags.last_mut().expect("a block").insert(n, unique.clone());
                        Some(unique)
                    }
                }
            }
            Some(n) => {
                if defining && (self.known_struct_defs.contains_key(&n) || self.defining_tags.contains(&n)) {
                    return Err(self.err(format!("tag `{n}` defined twice in one scope (C99 6.7.2.3p1)")));
                }
                Some(self.block_tags.iter().rev().find_map(|scope| scope.get(&n).cloned()).unwrap_or(n))
            }
            None => None,
        };
        // One tag, one kind (C99 6.7.2.3p2): `struct s; union s;` is not.
        if let Some(n) = &name {
            if self.enum_tags.contains(n) {
                return Err(self.err(format!("tag `{n}` used as both an enumeration and a structure or union (C99 6.7.2.3p2)")));
            }
            if *self.tag_kinds.entry(n.clone()).or_insert(is_struct) != is_struct {
                let shown = n.split('`').next().unwrap_or(n);
                return Err(self.err(format!("tag `{shown}` used as both a structure and a union (C99 6.7.2.3p2)")));
            }
        }
        if self.pending_aligned != 0 {
            return Err(placed_err(self.aligned_at.as_ref(), self.err(ALIGNED_OBJECTS_ONLY.to_string())));
        }
        let fields = if self.current == Token::LBrace {
            self.advance()?;
            if self.current == Token::RBrace {
                return Err(self.err("a struct or union with no member declarations (C99 6.7.2.1p1)".to_string()));
            }
            self.defining_tags.extend(name.clone());
            let mut fields = Vec::new();
            // Each member's place, the start of its declaration.
            let mut lines = Vec::new();
            let mut member_at = self.here();
            while self.current != Token::RBrace {
                lines.resize(fields.len(), member_at.clone());
                member_at = self.here();
                // A `#pragma` may stand among the members (C99 6.10.6).
                if self.take_pack_marker()? {
                    continue;
                }
                self.skip_attributes()?;
                // A member's specifiers take no storage class and no
                // inline; the declaration around the struct keeps its own.
                let (outer_storage, outer_specs) = (self.type_storage.take(), self.take_fn_specs());
                let base_ty = self.parse_type()?;
                if self.type_storage.is_some() || self.fn_spec().is_some() {
                    return Err(self.err("a storage class or function specifier in a member declaration (C99 6.7.2.1p1, 6.7.4p2)".to_string()));
                }
                self.type_storage = outer_storage;
                self.restore_fn_specs(outer_specs);
                let field_ty = self.parse_pointer_type(base_ty.clone())?;
                if self.current == Token::Semicolon {
                    return Err(self.err(
                        "a member declaration declares no member: C99 has no anonymous structs or unions (6.7.2.1p1)"
                            .to_string(),
                    ));
                }
                // Check for function pointer or pointer-to-array field
                if self.current == Token::LParen && self.is_fnptr_declarator() {
                    self.advance()?; // (
                    let (stars, field_name, has_brackets, array_dim) =
                        self.parse_paren_ptr_decl()?;
                    let final_ty =
                        self.finish_paren_ptr_type(field_ty, stars, has_brackets, array_dim)?;
                    if self.paren_vla.take().is_some() || self.variably_modified(&final_ty) {
                        return Err(self.err(format!("`{field_name}`, a member of variably modified type (C99 6.7.5.2p2)")));
                    }
                    self.expect(&Token::Semicolon)?;
                    fields.push((field_name, final_ty));
                    continue;
                }
                // The first declarator's pointers are read; each later one
                // starts again from the specifiers (`struct A *x, *y;`).
                let mut declarator_base = field_ty.clone();
                loop {
                    // An unnamed bit-field, `type : width`, first or after
                    // a comma.
                    if self.current == Token::Colon {
                        self.advance()?;
                        let width_expr = self.parse_assign()?;
                        let width = self.bitfield_width(&width_expr)?;
                        self.check_bitfield_type(&declarator_base, width, false)?;
                        let anon_name = format!("__anon{}", fields.len());
                        fields.push((anon_name, Type::Bitfield(Arc::new(declarator_base), width)));
                        declarator_base = base_ty.clone();
                        if self.current == Token::Comma {
                            self.advance()?;
                            continue;
                        }
                        break;
                    }
                    let mut decl_ty = self.parse_pointer_type(declarator_base)?;
                    declarator_base = base_ty.clone();
                    let field_name = self.expect_declarator_name()?;
                    if self.current == Token::LParen {
                        return Err(self.err(format!("`{field_name}`, a member of function type (C99 6.7.2.1p2)")));
                    }
                    let (arr_ty, vla) = self.parse_array_dimensions(decl_ty)?;
                    // Its type complete: no void, nor an array of it (C99
                    // 6.7.2.1p2, 6.7.5.2p1).
                    let mut elem = self.resolve_typedefs(&arr_ty).unqualified().clone();
                    let is_array = matches!(elem, Type::Array(..));
                    while let Type::Array(e, _) = elem {
                        elem = self.resolve_typedefs(&e).unqualified().clone();
                    }
                    if matches!(elem, Type::Void) {
                        return Err(self.err(if is_array {
                            format!("`{field_name}`, an array of void (C99 6.7.5.2p1)")
                        } else {
                            format!("`{field_name}`, a member of type void (C99 6.7.2.1p2)")
                        }));
                    }
                    // Not a flexible array member: one of variable length.
                    if self.variable_length(vla.as_ref()) || self.variably_modified(&arr_ty) {
                        return Err(self.err(format!("`{field_name}`, a member of variably modified type (C99 6.7.5.2p2)")));
                    }
                    decl_ty = arr_ty;
                    self.skip_attributes()?;
                    // Named bitfield: `type name : width;`
                    let decl_ty = if self.current == Token::Colon {
                        self.advance()?;
                        let width_expr = self.parse_assign()?;
                        let width = self.bitfield_width(&width_expr)?;
                        self.check_bitfield_type(&decl_ty, width, true)?;
                        self.skip_attributes()?;
                        Type::Bitfield(Arc::new(decl_ty), width)
                    } else {
                        decl_ty
                    };
                    self.check_member_complete(&field_name, &decl_ty)?;
                    if is_struct && self.has_flexible_member(&decl_ty) {
                        return Err(self.err(format!(
                            "`{field_name}`, a struct with a flexible array member, as a member of a struct (C99 6.7.2.1p2)"
                        )));
                    }
                    fields.push((field_name, decl_ty));
                    if self.current == Token::Comma {
                        self.advance()?;
                    } else {
                        break;
                    }
                }
                self.expect(&Token::Semicolon)?;
            }
            lines.resize(fields.len(), member_at);
            self.expect(&Token::RBrace)?;
            self.check_members(is_struct, &fields, &lines)?;
            if self.pending_aligned != 0 {
                return Err(placed_err(self.aligned_at.as_ref(), self.err(ALIGNED_OBJECTS_ONLY.to_string())));
            }
            self.skip_attributes()?;
            if let Some(n) = &name {
                self.defining_tags.pop();
                if fields.is_empty() {
                    self.empty_struct_tags.insert(n.clone());
                }
            }
            if self.pending_aligned != 0 {
                return Err(placed_err(self.aligned_at.as_ref(), self.err(ALIGNED_OBJECTS_ONLY.to_string())));
            }
            fields
        } else {
            Vec::new()
        };
        // After the members, whose own tags set it too.
        self.tag_ref_only = ref_only;
        self.pending_aligned = outer_aligned;
        let packed = if fields.is_empty() {
            // A tag-only reference, e.g. `struct S0 f2;` inside another
            // struct.  `#pragma pack` at the point of *use* does not change
            // the layout S0 was defined with; it only caps the alignment of
            // the member within the enclosing struct.  Stamping current_pack
            // here gave the same type two layouts, so a copy out of a packed
            // container read the wrong bytes.
            name.as_ref()
                .and_then(|n| self.known_struct_packs.get(n).copied())
                .unwrap_or(0)
        } else {
            self.current_pack
        };
        self.packs_to_bytes |= packed == 1 && !fields.is_empty();
        self.packs_below_word |= matches!(packed, 1 | 2) && !fields.is_empty();
        if let Some(n) = &name {
            if !fields.is_empty() {
                self.known_struct_defs.insert(n.clone(), fields.clone());
                if packed != 0 {
                    self.known_struct_packs.insert(n.clone(), packed);
                }
            }
        }
        if is_struct {
            Ok(Type::Struct {
                name,
                fields: Arc::new(fields),
                packed,
            })
        } else {
            Ok(Type::Union {
                name,
                fields: Arc::new(fields),
                packed,
            })
        }
    }

    /// C99 6.7.2.1p2: a member must not have incomplete type.  A struct
    /// holding itself, `struct A { struct A a; }`, would otherwise send
    /// every layout query round the tag forever.
    fn check_member_complete(&self, field: &str, ty: &Type) -> Result<(), Error> {
        match self.incomplete_tag(ty) {
            Some((kind, n)) => Err(self.err(format!("field '{field}' has incomplete type '{kind} {n}' (C99 6.7.2.1p2)"))),
            None => Ok(()),
        }
    }

    /// The struct or union, by kind and tag, that `ty` or its element
    /// type is while it is still incomplete.
    fn incomplete_tag<'t>(&'t self, ty: &'t Type) -> Option<(&'static str, &'t str)> {
        let mut ty = ty.unqualified();
        loop {
            match ty {
                Type::Typedef(n) => match self.typedef_types.get(n) {
                    Some(target) => ty = target.unqualified(),
                    None => return None,
                },
                Type::Array(elem, _) => ty = elem.unqualified(),
                _ => break,
            }
        }
        let (kind, n, fields) = match ty {
            Type::Struct { name: Some(n), fields, .. } => ("struct", n, fields),
            Type::Union { name: Some(n), fields, .. } => ("union", n, fields),
            _ => return None,
        };
        (fields.is_empty()
            && (self.defining_tags.contains(n)
                || !(self.known_struct_defs.contains_key(n) || self.empty_struct_tags.contains(n))))
        .then_some((kind, n.as_str()))
    }

    /// Consume `*` tokens to build a pointer type.
    fn parse_pointer_type(&mut self, base: Type) -> Result<Type, Error> {
        let mut ty = base;
        let mut stars = 0;
        // Skip qualifiers that may appear between type and *
        self.skip_qualifiers_and_attrs()?;
        self.pointer_restrict = false;
        while self.current == Token::Star {
            self.advance()?;
            stars += 1;
            self.check_derivations(stars)?;
            // Track const/volatile after * (these qualify the pointer itself)
            let mut ptr_const = false;
            let mut ptr_volatile = false;
            self.pointer_restrict = false;
            while matches!(self.current, Token::Const | Token::Volatile)
                || Self::is_restrict_ident_token(&self.current)
                || Self::is_attr_ident_token(&self.current)
            {
                if self.current == Token::Const {
                    ptr_const = true;
                } else if self.current == Token::Volatile {
                    ptr_volatile = true;
                } else if Self::is_restrict_ident_token(&self.current) {
                    self.pointer_restrict = true;
                }
                if Self::is_attr_ident_token(&self.current) {
                    self.skip_attribute()?;
                } else {
                    self.advance()?;
                }
            }
            ty = self.pointer_to(ty);
            if self.pointer_restrict {
                ty = Type::Restrict(Arc::new(ty));
            }
            if ptr_volatile {
                ty = Type::Volatile(Arc::new(ty));
            }
            if ptr_const {
                ty = Type::Const(Arc::new(ty));
            }
        }
        self.drop_grouping_parens()?;
        Ok(ty)
    }

    /// A declarator derives no more than `MAX_DERIVATIONS` types, pointers
    /// or arrays, one from the other: `count` is how many it has so far.
    /// Every pass that reads a type recurses on these.
    fn check_derivations(&self, count: usize) -> Result<(), Error> {
        if count > MAX_DERIVATIONS as usize {
            return Err(self.err(format!("more than {MAX_DERIVATIONS} pointer or array levels in one declarator")));
        }
        Ok(())
    }

    /// `ty`, the type a typedef name is declared to stand for, is no
    /// deeper than `MAX_TYPE_DEPTH`, counting what each typedef name in it
    /// stands for: a chain of typedefs each deriving from the last builds
    /// a type deeper than any one declarator.  The depth is kept by name
    /// for the typedefs to come.
    fn check_typedef_depth(&mut self, name: &str, ty: &Type) -> Result<(), Error> {
        let mut deepest = 0u32;
        let mut work = vec![(ty, 1u32)];
        while let Some((t, d)) = work.pop() {
            let d = match t {
                Type::Typedef(n) => d.saturating_add(self.typedef_depths.get(n).copied().unwrap_or(0)),
                _ => d,
            };
            deepest = deepest.max(d);
            match t {
                Type::Unsigned(t)
                | Type::Pointer(t)
                | Type::Array(t, _)
                | Type::Volatile(t)
                | Type::Const(t)
                | Type::Restrict(t)
                | Type::Bitfield(t, _)
                | Type::Complex(t)
                | Type::Imaginary(t) => work.push((t, d + 1)),
                Type::Struct { fields, .. } | Type::Union { fields, .. } => work.extend(fields.iter().map(|(_, t)| (t, d + 1))),
                Type::FunctionPtr { return_type, params, .. } => {
                    work.push((return_type, d + 1));
                    work.extend(params.iter().map(|t| (t, d + 1)));
                }
                _ => {}
            }
        }
        if deepest > MAX_TYPE_DEPTH {
            return Err(self.err(format!("typedef `{name}` stands for a type more than {MAX_TYPE_DEPTH} levels deep")));
        }
        self.typedef_depths.insert(name.to_string(), deepest);
        Ok(())
    }

    /// The parentheses of `( D )` around a whole declarator D that is
    /// parenthesized itself, `((*f)(int))` or `((*a)[2])`, which declare
    /// what D does (C99 6.7.5p6): the `(` is dropped here, its `)` where
    /// `advance` meets it.
    fn drop_grouping_parens(&mut self) -> Result<(), Error> {
        while self.current == Token::LParen {
            let rest = self.lexer.remaining_bytes();
            let Some(close) = grouping_close(rest).or_else(|| self.named_group(rest).then(|| matching_paren(rest)).flatten()) else { break };
            self.grouping_closes.push(rest.len() - close - 1);
            self.advance()?;
        }
        Ok(())
    }

    /// Whether the `(` at a declarator's start holds the declarator's
    /// name first, `(x[3])[4]` or a parameter's `(y)`: no `*` is inside to
    /// bind apart from what follows, so the parentheses group nothing and
    /// declare the same as the declarator bare (C99 6.7.5p6).  A typedef
    /// name there starts a parameter list (6.7.5.3p11).
    fn named_group(&self, rest: &[u8]) -> bool {
        let start = rest.iter().position(|c| !c.is_ascii_whitespace()).unwrap_or(rest.len());
        let end = rest[start..].iter().position(|c| !(c.is_ascii_alphanumeric() || *c == b'_')).map_or(rest.len(), |n| start + n);
        let Ok(word) = std::str::from_utf8(&rest[start..end]) else { return false };
        !word.is_empty()
            && !word.as_bytes()[0].is_ascii_digit()
            && !self.typedef_names.contains(word)
            && matches!(crate::lex::Lexer::new(word).next_token(), Ok(Token::Ident(_)))
    }

    /// A function declarator's parameter list, after its `(` and up to
    /// and including its `)`: prototype or K&R identifier list.
    fn parse_param_list(&mut self) -> Result<ParamList, Error> {
        self.nested(Self::parse_param_list_nested)
    }

    fn parse_param_list_nested(&mut self) -> Result<ParamList, Error> {
        self.param_depth += 1;
        let outer = self.params_before.replace(Vec::new());
        self.proto_enums.push(Vec::new());
        let list = self.parse_param_list_in();
        let enums = self.proto_enums.pop().expect("a parameter list");
        self.params_before = outer;
        self.param_depth -= 1;
        list.map(|l| ParamList { enums, ..l })
    }

    fn parse_param_list_in(&mut self) -> Result<ParamList, Error> {
                let list_at = self.here();
                let mut params = Vec::new();
                let mut param_vla_dims = Vec::new();
                let mut restrict_params = Vec::new();
                let mut is_variadic = false;
                let mut size_exprs = Vec::new();
                let mut kr_entry = Vec::new();
                let mut void_list = false;
                // Check for K&R-style parameters: ident, ident, ...
                // Detect by checking if first token is a non-type identifier.
                let is_kr = if let Token::Ident(name) = &self.current {
                    !is_type_start(&self.current) && !self.typedef_names.contains(name)
                } else {
                    false
                };
                if is_kr {
                    // K&R parameter names only
                    while let Token::Ident(_) = &self.current {
                        let pname = self.expect_ident()?;
                        params.push((pname, Type::Int));
                        param_vla_dims.push(None);
                        if self.current == Token::Comma {
                            self.advance()?;
                        } else {
                            break;
                        }
                    }
                    self.expect(&Token::RParen)?;
                    // Only a definition's declarator takes an identifier
                    // list (C99 6.7.5.3p3).
                    if matches!(self.current, Token::Semicolon | Token::Comma | Token::RParen | Token::Assign) {
                        return Err(list_at.error(
                            "an identifier list in a function declarator that is no part of a definition (C99 6.7.5.3p3)".to_string(),
                        ));
                    }
                    // The declarations of the identifier list: each name
                    // in it declared once, and nothing else (C99 6.9.1p6).
                    // The list declares them all, so a length may name any:
                    // `int n; int a[][n];`.
                    let mut declared = crate::det_hash::HashSet::default();
                    self.params_before = Some(params.iter().map(|(n, _)| n.clone()).collect());
                    while is_type_start(&self.current)
                        || matches!(self.current, Token::Register | Token::Auto | Token::Extern | Token::Static | Token::Typedef)
                        || (matches!(&self.current, Token::Ident(n) if self.typedef_names.contains(n)))
                    {
                        if matches!(self.current, Token::Auto | Token::Extern | Token::Static | Token::Typedef) {
                            return Err(self.err(format!(
                                "{} in a parameter's declaration, where register is the only storage class (C99 6.9.1p6)",
                                self.current.describe()
                            )));
                        }
                        let lead = self.current == Token::Register;
                        if lead {
                            self.advance()?;
                        }
                        let outer_specs = self.take_fn_specs();
                        let kr_base = self.parse_type()?;
                        if let Some(w) = self.restore_fn_specs(outer_specs) {
                            return Err(self.err(format!("{w} on a parameter (C99 6.7.4p2)")));
                        }
                        self.check_param_storage(
                            lead,
                            "a storage class in a parameter's declaration, where register is the only one (C99 6.9.1p6)",
                        )?;
                        if self.current == Token::Semicolon {
                            return Err(self.err("a declaration among a function's parameter declarations with no declarator (C99 6.9.1p6)".to_string()));
                        }
                        // `int a, *b;`: the specifiers once, each declarator
                        // its own pointers.
                        loop {
                            let kr_ty = self.parse_pointer_type(kr_base.clone())?;
                            // `void *(*f)();` and `char s[];` as in a
                            // prototype, the array decaying (C99 6.9.1p10).
                            let mut kr_vla = None;
                            let (kr_name, kr_ty) = if self.current == Token::LParen && self.is_fnptr_declarator() {
                                self.advance()?;
                                let (stars, name, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
                                let ty = self.finish_paren_ptr_type(kr_ty, stars, has_brackets, array_dim)?;
                                (name, self.decay_parameter_type(ty))
                            } else {
                                let name = self.expect_declarator_name()?;
                                if self.current == Token::LParen {
                                    // `int g(void);`: a parameter of function
                                    // type is a pointer to it, as in a
                                    // prototype (C99 6.9.1p6, 6.7.5.3p8).
                                    let (fparams, variadic, void_list) = self.parse_fnptr_params()?;
                                    let fty = Type::FunctionPtr { return_type: Arc::new(kr_ty), params: fparams, variadic, void_list };
                                    (name, self.decay_parameter_type(fty))
                                } else if self.current == Token::LBracket {
                                    // The run-time lengths of its rows, as a
                                    // prototype's parameter keeps them.
                                    let (ty, vla) = self.parse_param_array_decay(kr_ty)?;
                                    self.param_outer_size = None;
                                    if self.current == Token::LParen {
                                        return Err(self.err(format!("`{name}`, an array of functions (C99 6.7.5.2p1)")));
                                    }
                                    kr_vla = vla;
                                    (name, ty)
                                } else {
                                    (name, self.decay_parameter_type(kr_ty))
                                }
                            };
                            if self.current == Token::Assign {
                                return Err(self.err(format!("an initializer for parameter `{kr_name}` (C99 6.9.1p6)")));
                            }
                            if !params.iter().any(|(pn, _)| *pn == kr_name) {
                                return Err(self.err(format!("`{kr_name}` is not a parameter (C99 6.9.1p6)")));
                            }
                            if !declared.insert(kr_name.clone()) {
                                return Err(self.err(format!("parameter `{kr_name}` declared twice (C99 6.9.1p6)")));
                            }
                            // Update param type by name
                            if let Some(at) = params.iter().position(|(pn, _)| *pn == kr_name) {
                                params[at].1 = kr_ty.clone();
                                param_vla_dims[at] = kr_vla;
                            }
                            if self.current != Token::Comma {
                                break;
                            }
                            self.advance()?;
                        }
                        self.expect(&Token::Semicolon)?;
                    }
                    if let Some((pn, _)) = params.iter().find(|(pn, _)| !declared.contains(pn)) {
                        return Err(list_at.error(format!("parameter `{pn}` has no declaration (C99 6.9.1p6)")));
                    }
                    // No prototype: the argument arrives promoted, and
                    // converts to the declared type on entry (C99
                    // 6.9.1p10).
                    for (pn, pt) in &mut params {
                        if let Some(promoted) = self.kr_promoted(pt) {
                            let arrived = format!("__kr_{pn}");
                            kr_entry.push(Stmt::VarDecl {
                                name: pn.clone(),
                                ty: pt.clone(),
                                init: Some(Expr::Ident(arrived.clone())),
                                is_static: false,
                                vla_dim: None,
                            });
                            *pn = arrived;
                            *pt = promoted;
                        }
                    }
                } else {
                    if self.current != Token::RParen {
                        loop {
                            if let Some(before) = &mut self.params_before {
                                before.extend(params[before.len()..].iter().map(|(n, _)| n.clone()));
                            }
                            if self.current == Token::Ellipsis {
                                if params.is_empty() {
                                    return Err(self.err("`...` with no parameter before it (C99 6.7.5)".to_string()));
                                }
                                self.advance()?;
                                is_variadic = true;
                                break;
                            }
                            // Only register is a parameter's storage class
                            // (C99 6.7.5.3p2).
                            let lead = self.current == Token::Register;
                            if lead {
                                self.advance()?;
                            }
                            let outer_specs = self.take_fn_specs();
                            let pty = self.parse_type()?;
                            if let Some(w) = self.restore_fn_specs(outer_specs) {
                                return Err(self.err(format!("{w} on a parameter (C99 6.7.4p2)")));
                            }
                            self.check_param_storage(lead, "a parameter's only storage class is register (C99 6.7.5.3p2)")?;
                            let pty = self.parse_pointer_type(pty)?;
                            let restrict = self.pointer_restrict;
                            // C89/C99 6.7.5.3/10: `(void)` as the sole
                            // parameter list means "no arguments", not
                            // "one parameter of type void". It must be
                            // unnamed and immediately followed by `)`.
                            if matches!(self.resolve_typedefs(&pty), crate::types::Type::Void)
                                && params.is_empty()
                                && !is_variadic
                                && self.current == Token::RParen
                            {
                                // Plain void, not a qualified one.
                                let mut t = &pty;
                                while let Type::Typedef(n) = t {
                                    match self.typedef_types.get(n) {
                                        Some(target) => t = target,
                                        None => break,
                                    }
                                }
                                if t.is_const() || t.is_volatile() {
                                    return Err(self.err("a qualified void as the parameter list (C99 6.7.5.3p10)".to_string()));
                                }
                                void_list = true;
                                break;
                            }
                            // Check for function pointer or pointer-to-array parameter
                            // An unnamed parameter's declarator is abstract:
                            // `int (*)(void *)`, `int (*)[3]`.
                            // Parentheses around an abstract array or function
                            // declarator change nothing: `int ([4])` is `int [4]`,
                            // `int ((int))` is `int (int)` (C99 6.7.6).
                            let wrapped = self.current == Token::LParen
                                && matches!(self.lexer.remaining_bytes().iter().find(|c| !c.is_ascii_whitespace()), Some(b'[' | b'('));
                            if wrapped && self.lexer.remaining_bytes().iter().find(|c| !c.is_ascii_whitespace()) == Some(&b'[') {
                                self.advance()?; // (
                                let pname = format!("__param{}", params.len());
                                let (pty, param_vla_dim) = self.parse_param_array_decay(pty)?;
                                size_exprs.extend(self.param_outer_size.take());
                                self.expect(&Token::RParen)?;
                                params.push((pname, pty));
                                param_vla_dims.push(param_vla_dim);
                            } else if wrapped {
                                self.advance()?; // (
                                let (fparams, variadic, void_list) = self.parse_fnptr_params()?;
                                self.expect(&Token::RParen)?;
                                let fty = Type::FunctionPtr { return_type: Arc::new(pty), params: fparams, variadic, void_list };
                                params.push((format!("__param{}", params.len()), self.decay_parameter_type(fty)));
                                param_vla_dims.push(None);
                            } else if self.current == Token::LParen && self.is_abstract_paren_ptr() {
                                let param_ty = self.parse_paren_abstract_declarator(pty)?;
                                params.push((format!("__param{}", params.len()), self.decay_parameter_type(param_ty)));
                                param_vla_dims.push(None);
                            } else if self.current == Token::LParen && self.is_fnptr_declarator() {
                                self.advance()?; // (
                                let (stars, pname, has_brackets, array_dim) =
                                    self.parse_paren_ptr_decl()?;
                                self.param_ptr_vla = None;
                                let one_star = stars.len() == 1;
                                let param_ty = self.finish_paren_ptr_type(
                                    pty,
                                    stars,
                                    has_brackets,
                                    array_dim,
                                )?;
                                let param_ty = self.decay_parameter_type(param_ty);
                                params.push((pname, param_ty));
                                // `int (*a)[n]`: the bounds of what it
                                // points at, a row of n ints.
                                param_vla_dims.push(if one_star && !has_brackets {
                                    self.param_ptr_vla.take()
                                } else {
                                    None
                                });
                                self.param_ptr_vla = None;
                            } else if self.current == Token::LParen && self.paren_name_depth() == 0 {
                                // An unnamed parameter of function type,
                                // `int (int)`: a pointer to such a function
                                // (C99 6.7.5.3p8, p11).
                                let (fparams, variadic, void_list) = self.parse_fnptr_params()?;
                                let fty = Type::FunctionPtr { return_type: Arc::new(pty), params: fparams, variadic, void_list };
                                params.push((format!("__param{}", params.len()), self.decay_parameter_type(fty)));
                                param_vla_dims.push(None);
                            } else if self.current == Token::LBracket {
                                let pname = format!("__param{}", params.len());
                                let (pty, param_vla_dim) = self.parse_param_array_decay(pty)?;
                                size_exprs.extend(self.param_outer_size.take());
                                params.push((pname, pty));
                                param_vla_dims.push(param_vla_dim);
                            } else if self.current == Token::RParen || self.current == Token::Comma
                            {
                                // Unnamed parameter (declaration only).
                                let pname = format!("__param{}", params.len());
                                params.push((pname, self.decay_parameter_type(pty)));
                                param_vla_dims.push(None);
                            } else {
                                // Skip const/volatile/__restrict between type and parameter name
                                self.skip_qualifiers_and_attrs()?;
                                let pname = self.expect_declarator_name()?;
                                self.skip_attributes()?;
                                if restrict {
                                    restrict_params.push(pname.clone());
                                }
                                // Array parameter decay: int arr[N] -> int *arr
                                // C99 6.7.5.3: allows static/const/restrict/volatile inside []
                                let mut param_vla_dim = None;
                                let pty = if self.current == Token::LParen {
                                    // `int f(int)`: a parameter of function
                                    // type is a pointer to it (C99 6.7.5.3p8).
                                    let (fparams, variadic, void_list) = self.parse_fnptr_params()?;
                                    self.decay_parameter_type(Type::FunctionPtr {
                                        return_type: Arc::new(pty),
                                        params: fparams,
                                        variadic,
                                        void_list,
                                    })
                                } else if self.current == Token::LBracket {
                                    let (arr_param_ty, arr_vla_dim) =
                                        self.parse_param_array_decay(pty)?;
                                    size_exprs.extend(self.param_outer_size.take());
                                    param_vla_dim = arr_vla_dim;
                                    arr_param_ty
                                } else {
                                    self.decay_parameter_type(pty)
                                };
                                params.push((pname, pty));
                                param_vla_dims.push(param_vla_dim);
                            }
                            // Otherwise a parameter of type void is none
                            // (C99 6.7.5.3p10, 6.9.1p5).
                            if params.last().is_some_and(|(_, t)| matches!(self.resolve_typedefs(t).unqualified(), Type::Void)) {
                                return Err(self.err("a parameter of type void (C99 6.7.5.3p4, p10)".to_string()));
                            }
                            if self.current == Token::Comma {
                                self.advance()?;
                            } else {
                                break;
                            }
                        }
                    }
                    self.expect(&Token::RParen)?;
                }
        // The first name seen twice, as a search of those before each
        // found, but in one pass: that search took the square of a long
        // parameter list.
        let mut named: crate::det_hash::HashSet<&str> = crate::det_hash::HashSet::default();
        for (name, _) in &params {
            if !name.starts_with("__param") && !named.insert(name.as_str()) {
                return Err(self.prev_at.error(format!("parameter `{name}` declared twice (C99 6.7p3)")));
            }
        }
        Ok(ParamList { params, param_vla_dims, restrict_params, is_variadic, size_exprs, kr_entry, is_kr, void_list, enums: Vec::new() })
    }

    /// A block-scope function declarator from its `(`: `name` returning
    /// `ret` has external linkage (C99 6.2.2p5), and its prototype applies
    /// to calls as a file-scope one's does.
    fn parse_block_fn_declarator(&mut self, name: String, ret: Type) -> Result<(), Error> {
        self.expect(&Token::LParen)?;
        let pl = self.parse_param_list()?;
        // A function definition is an external declaration alone (C99
        // 6.9p1, 6.9.1p1); a block's items are declarations and
        // statements (6.8.2p1).
        if self.current == Token::LBrace {
            return Err(self.err(format!("`{name}` defined inside a function, where no function definition stands (C99 6.8.2p1, 6.9p1)")));
        }
        self.bind_ordinary(&name, false);
        // The function declared is the file's one of that name, whose
        // other declarations it must agree with (C99 6.2.2p4, 6.7p4).
        if !self.object_types.iter().skip(1).any(|scope| scope.contains_key(&name)) {
            self.note_linked_kind(&name, OrdinaryKind::Function)?;
            self.note_return_type(&name, &ret)?;
            let types: Vec<Type> = pl.params.iter().map(|(_, t)| t.clone()).collect();
            self.check_fn_shape(&name, &types, !pl.is_kr && (!types.is_empty() || pl.void_list), pl.is_variadic)?;
        }
        if pl.is_variadic {
            self.pending_block_extern_variadic.insert(name.clone());
            self.pending_block_extern_variadic_named.insert(name.clone(), pl.params.len());
        }
        if pl.params.iter().any(|(_, t)| t.is_complex()) {
            self.pending_block_complex_callees.insert(name.clone());
        }
        if !pl.is_kr && (!pl.params.is_empty() || pl.void_list) {
            self.prototyped.entry(name.clone()).or_insert(self.decl_seq);
        }
        self.pending_block_param_types.insert(name.clone(), pl.params.into_iter().map(|(_, t)| t).collect());
        self.pending_block_functions.insert(name.clone());
        // Every declaration names the one function: it never returns,
        // whichever is in view (C11 6.7.4p8).
        if self.spec_noreturn {
            self.noreturn_names.insert(name.clone());
        }
        let loc = Some(self.here());
        self.pending_block_extern_decls.push(GlobalDecl {
            name,
            ty: ret,
            init: None,
            is_static: false,
            is_extern: true,
            loc,
        });
        Ok(())
    }

    /// Whether the tokens from the current `(` form `(*name(` -- the
    /// declarator of a function that returns a pointer -- rather than
    /// the `(*name)` of a pointer object.  Peeks at the raw bytes.
    fn is_fn_returning_ptr_declarator(&self) -> bool {
        let r = self.lexer.remaining_bytes();
        let ws = |i: &mut usize| {
            while *i < r.len() && r[*i].is_ascii_whitespace() {
                *i += 1;
            }
        };
        let mut i = 0;
        ws(&mut i);
        let mut stars = 0;
        while i < r.len() && r[i] == b'*' {
            stars += 1;
            i += 1;
            ws(&mut i);
        }
        if stars == 0 || i >= r.len() || !(r[i].is_ascii_alphabetic() || r[i] == b'_') {
            return false;
        }
        while i < r.len() && (r[i].is_ascii_alphanumeric() || r[i] == b'_') {
            i += 1;
        }
        ws(&mut i);
        i < r.len() && r[i] == b'('
    }

    /// Check if the next tokens form `(*ident)` — i.e. a function pointer
    /// declarator. Called when current == LParen. Looks ahead in the raw
    /// source bytes to avoid consuming tokens.
    fn is_fnptr_declarator(&self) -> bool {
        let remaining = self.lexer.remaining_bytes();
        let mut i = 0;
        // Skip whitespace.
        while i < remaining.len() && remaining[i].is_ascii_whitespace() {
            i += 1;
        }
        while i < remaining.len() && remaining[i] == b'(' {
            i += 1;
            while i < remaining.len() && remaining[i].is_ascii_whitespace() {
                i += 1;
            }
        }
        i < remaining.len() && remaining[i] == b'*'
    }

    /// Whether the `(` at hand opens an abstract pointer declarator, only
    /// stars before its `)`, the last of them perhaps a bracketed length:
    /// the `(*)` of an unnamed `int (*)(void *)`, the `(*[4])` of
    /// `int (*[4])(int)`.
    fn is_abstract_paren_ptr(&self) -> bool {
        let rest = self.lexer.remaining_bytes();
        let mut stars = 0;
        let mut i = 0;
        while i < rest.len() {
            match rest[i] {
                b'*' => stars += 1,
                b')' => return stars > 0,
                // `(*[4])`: an array of pointers, its length bracketed.
                b'[' if stars > 0 => {
                    let close = rest[i..].iter().position(|&c| c == b']');
                    let Some(close) = close else { return false };
                    return rest[i + close + 1..].iter().find(|c| !c.is_ascii_whitespace()) == Some(&b')');
                }
                b if b.is_ascii_whitespace() => {}
                _ => return false,
            }
            i += 1;
        }
        false
    }

    /// How many parentheses wrap the declarator name at hand: `((x))` is 2,
    /// a bare name 0.  A typedef name or a keyword in them is no name: in
    /// a parameter, `(T)` is a function's parameter list (C99 6.7.5.3p11).
    fn paren_name_depth(&self) -> usize {
        if self.current != Token::LParen {
            return 0;
        }
        let rest = self.lexer.remaining_bytes();
        let skip = |mut i: usize| {
            while i < rest.len() && rest[i].is_ascii_whitespace() {
                i += 1;
            }
            i
        };
        let (mut i, mut depth) = (skip(0), 1);
        while i < rest.len() && rest[i] == b'(' {
            depth += 1;
            i = skip(i + 1);
        }
        let start = i;
        while i < rest.len() && (rest[i].is_ascii_alphanumeric() || rest[i] == b'_') {
            i += 1;
        }
        let Ok(word) = std::str::from_utf8(&rest[start..i]) else { return 0 };
        if word.is_empty() || word.as_bytes()[0].is_ascii_digit() || self.typedef_names.contains(word) {
            return 0;
        }
        if !matches!(crate::lex::Lexer::new(word).next_token(), Ok(Token::Ident(_))) {
            return 0;
        }
        for _ in 0..depth {
            i = skip(i);
            if i >= rest.len() || rest[i] != b')' {
                return 0;
            }
            i += 1;
        }
        depth
    }

    /// A declarator's name, in as many parentheses as it comes in: `x`,
    /// `(x)` and `((x))` declare the same (C99 6.7.5p6).
    fn expect_declarator_name(&mut self) -> Result<String, Error> {
        let depth = self.paren_name_depth();
        for _ in 0..depth {
            self.advance()?;
        }
        let name = self.expect_ident()?;
        for _ in 0..depth {
            self.expect(&Token::RParen)?;
        }
        Ok(name)
    }

    /// The `*`s of a declarator, each with the qualifiers after it, which
    /// qualify that pointer: `(const, volatile)`, first star first.
    fn parse_qualified_stars(&mut self) -> Result<Stars, Error> {
        let mut stars = Vec::new();
        while self.current == Token::Star {
            self.advance()?;
            let (mut is_const, mut is_volatile, mut is_restrict) = (false, false, false);
            loop {
                if self.current == Token::Const {
                    is_const = true;
                } else if self.current == Token::Volatile {
                    is_volatile = true;
                } else if Self::is_restrict_ident_token(&self.current) {
                    is_restrict = true;
                } else if !Self::is_restrict_ident_token(&self.current) {
                    if self.skip_attribute()? {
                        continue;
                    }
                    break;
                }
                self.advance()?;
            }
            stars.push((is_const, is_volatile, is_restrict));
            self.check_derivations(stars.len())?;
        }
        Ok(stars)
    }

    /// `ty` qualified as one star of `parse_qualified_stars` says.
    fn qualify_pointer(ty: Type, (is_const, is_volatile, is_restrict): (bool, bool, bool)) -> Type {
        let ty = if is_restrict { Type::Restrict(Arc::new(ty)) } else { ty };
        let ty = if is_volatile { Type::Volatile(Arc::new(ty)) } else { ty };
        if is_const { Type::Const(Arc::new(ty)) } else { ty }
    }

    /// Parse the interior of a parenthesized pointer declarator after `(`.
    /// Handles `*name`, `**name`, `*const name`, `*name[N]`, etc.
    /// Returns (the stars with their qualifiers, name, has_array_brackets,
    /// optional_array_size).
    fn parse_paren_ptr_decl(&mut self) -> Result<(Stars, String, bool, Option<Expr>), Error> {
        self.nested(Self::parse_paren_ptr_decl_in)
    }

    fn parse_paren_ptr_decl_in(&mut self) -> Result<(Stars, String, bool, Option<Expr>), Error> {
        let mut extra_parens = 0;
        while self.current == Token::LParen {
            self.advance()?;
            extra_parens += 1;
        }
        let mut stars = self.parse_qualified_stars()?;
        self.skip_qualifiers_and_attrs()?;
        // Handle nested parenthesized declarator: (*(*pp)) — skip inner parens
        if self.current == Token::LParen {
            self.advance()?; // skip inner (
            extra_parens += 1;
            while self.current == Token::LParen {
                self.advance()?;
                extra_parens += 1;
            }
            let inner_stars = self.parse_qualified_stars()?;
            self.skip_qualifiers_and_attrs()?;
            let name = self.expect_ident()?;
            self.skip_attributes()?;
            self.expect(&Token::RParen)?;
            // `(*(*pg)(void))`: pg's own parameters; what the outer
            // declarator makes is what pg's function returns.
            if self.current == Token::LParen && !inner_stars.is_empty() {
                let (params, variadic, void_list) = self.parse_fnptr_params()?;
                self.inner_fn = Some((inner_stars, params, variadic, void_list));
            } else {
                stars.extend(inner_stars);
            }
            for _ in 0..extra_parens {
                self.expect(&Token::RParen)?;
            }
            return Ok((stars, name, false, None));
        }
        let name = self.expect_ident()?;
        self.skip_attributes()?;
        let (has_brackets, array_dim) = if self.current == Token::LBracket {
            self.advance()?;
            if self.current == Token::RBracket {
                self.advance()?;
                (true, None) // unsized array []
            } else {
                let dim = self.parse_expr()?;
                self.expect(&Token::RBracket)?;
                (true, Some(dim))
            }
        } else {
            (false, None)
        };
        for _ in 0..=extra_parens {
            self.expect(&Token::RParen)?;
        }
        // `int (a[2])(void)`: an array of functions (C99 6.7.5.2p1).
        if stars.is_empty() && has_brackets && self.current == Token::LParen {
            return Err(self.err(format!("`{name}`, an array of functions (C99 6.7.5.2p1)")));
        }
        Ok((stars, name, has_brackets, array_dim))
    }

    /// An abstract declarator in parentheses: the `(*)` of
    /// `(int (*)[3])`, `sizeof(int (*)(void))`, `(char (**)[4])`.  What
    /// the pointer aims at is decided by what follows the closing paren,
    /// and only the function form used to be handled here -- a `[` or a
    /// plain `)` was reported as "expected LParen", so `(int (*)[3])a`,
    /// the cast a walk over a multidimensional array needs, did not
    /// parse at all.  `finish_paren_ptr_type` already makes this
    /// decision for the named declarator `int (*p)[3]`.
    fn parse_paren_abstract_declarator(&mut self, base_ty: Type) -> Result<Type, Error> {
        self.nested(|p| p.parse_paren_abstract_declarator_in(base_ty))
    }

    fn parse_paren_abstract_declarator_in(&mut self, base_ty: Type) -> Result<Type, Error> {
        self.advance()?; // (
        let mut stars = self.parse_qualified_stars()?;
        // `(*(*)(void))`, the abstract form of `int (*(*f)(void))[3]`: a
        // pointer to a function that returns what the outer declarator
        // makes, as `parse_paren_ptr_decl` has it for a named one.
        let starts_star = || self.lexer.remaining_bytes().iter().find(|c| !c.is_ascii_whitespace()) == Some(&b'*');
        if self.current == Token::LParen && !stars.is_empty() && starts_star() {
            self.advance()?;
            let inner_stars = self.parse_qualified_stars()?;
            self.expect(&Token::RParen)?;
            if self.current == Token::LParen {
                let (params, variadic, void_list) = self.parse_fnptr_params()?;
                self.inner_fn = Some((inner_stars, params, variadic, void_list));
            } else {
                stars.extend(inner_stars);
            }
        }
        // `(*[2])`, the abstract form of `int (*p[2])(void)`: an array
        // of pointers rather than a pointer.
        let (has_brackets, array_dim) = if self.current == Token::LBracket {
            self.advance()?;
            if self.current == Token::RBracket {
                self.advance()?;
                (true, None)
            } else {
                let dim = self.parse_expr()?;
                self.expect(&Token::RBracket)?;
                (true, Some(dim))
            }
        } else {
            (false, None)
        };
        self.expect(&Token::RParen)?;
        // A run-time length, `sizeof (int (*[n])(void))`, stays in
        // `paren_vla` for the type name's user (sizeof, a cast) to take.
        self.finish_paren_ptr_type(base_ty, stars, has_brackets, array_dim)
    }

    /// Build the final type for a parenthesized pointer declarator.
    /// `base_ty` is the return/element type, `stars` is the number of `*` seen,
    /// `array_dim` is the optional array dimension inside parens, and
    /// we look at the next token to determine if this is a function pointer
    /// or a pointer to array.
    /// The length of the array a parenthesized declarator's brackets
    /// make, `(*p[n])`: an integer constant expression's value, or for an
    /// object of a block a run-time one, left in `paren_vla` for its
    /// declaration to evaluate (C99 6.7.5.2p2, p4).  In a parameter the
    /// array is a pointer and its length no matter.
    fn paren_array_dim(&mut self, dim: Option<Expr>) -> Result<Option<usize>, Error> {
        let Some(dim) = dim else { return Ok(None) };
        match self.array_bound(dim)? {
            (Some(n), _) => Ok(Some(n)),
            (None, Some(e)) if self.param_depth == 0 && self.block_depth > 0 => {
                self.paren_vla = Some(VlaDims { total: e.clone(), dims: vec![e] });
                Ok(None)
            }
            (None, _) if self.param_depth > 0 => Ok(None),
            (None, _) => Err(self.err("a variable length array at file scope (C99 6.7.5.2p2)".to_string())),
        }
    }

    fn finish_paren_ptr_type(
        &mut self,
        base_ty: Type,
        stars: Stars,
        has_brackets: bool,
        array_dim: Option<Expr>,
    ) -> Result<Type, Error> {
        let inner = self.inner_fn.take();
        let ty = self.finish_paren_ptr_type_outer(base_ty, stars, has_brackets, array_dim)?;
        let Some((inner_stars, params, variadic, void_list)) = inner else {
            return Ok(ty);
        };
        let mut quals = inner_stars.iter().copied();
        let mut ty = Self::qualify_pointer(
            Type::FunctionPtr { return_type: Arc::new(ty), params, variadic, void_list },
            quals.next().unwrap_or_default(),
        );
        for q in quals {
            ty = Self::qualify_pointer(Type::Pointer(Arc::new(ty)), q);
        }
        Ok(ty)
    }

    fn finish_paren_ptr_type_outer(
        &mut self,
        base_ty: Type,
        stars: Stars,
        has_brackets: bool,
        array_dim: Option<Expr>,
    ) -> Result<Type, Error> {
        let mut quals = stars.iter().copied().chain(std::iter::repeat((false, false, false)));
        let extra = stars.len().saturating_sub(1);
        if self.current == Token::LParen {
            // Function pointer: type (*[*...]name[array])(params)
            if stars.first().is_some_and(|q| q.2) {
                return Err(self.err("restrict on a pointer to a function (C99 6.7.3p2)".to_string()));
            }
            let (fp_params, fp_variadic, fp_void) = self.parse_fnptr_params()?;
            if self.is_function_type(&base_ty) || matches!(self.resolve_typedefs(&base_ty).unqualified(), Type::Array(..)) {
                return Err(self.err("a function returning a function or an array (C99 6.7.5.3p1)".to_string()));
            }
            let fnptr_ty = Type::FunctionPtr {
                return_type: Arc::new(base_ty),
                params: fp_params,
                variadic: fp_variadic,
                void_list: fp_void,
            };
            // Wrap in extra pointer indirection for **, ***, etc.
            let mut ty = Self::qualify_pointer(fnptr_ty, quals.next().unwrap_or_default());
            for _ in 0..extra {
                ty = Self::qualify_pointer(Type::Pointer(Arc::new(ty)), quals.next().unwrap_or_default());
            }
            if has_brackets {
                let dim = self.paren_array_dim(array_dim)?;
                Ok(Type::Array(Arc::new(ty), dim))
            } else {
                Ok(ty)
            }
        } else {
            // Pointer to array: type (*name)[N].  A run-time N makes the
            // array a typedef of its own, its bound fixed where it is
            // declared (C99 6.7.5.2p2), so that a step and sizeof of what
            // the pointer aims at use it.
            let (arr_ty, vla_dim) = self.parse_array_dimensions(base_ty)?;
            let arr_ty = match vla_dim {
                Some(dims) if self.block_depth > 0 || self.type_name_depth > 0 => self.vm_typedef_levels(arr_ty, dims),
                // A parameter's bounds are evaluated on entry to the
                // function (C99 6.9.1p10): the lowering makes their
                // typedefs, from the bounds this hands it.
                Some(dims) if self.param_depth > 0 => {
                    self.param_ptr_vla = Some(dims);
                    arr_ty
                }
                Some(dims) if self.variable_length(Some(&dims)) => {
                    return Err(self.err("a pointer to a variable length array at file scope (C99 6.7.5.2p2)".to_string()));
                }
                _ => arr_ty,
            };
            let mut ty = Self::qualify_pointer(self.pointer_to(arr_ty), quals.next().unwrap_or_default());
            for _ in 0..extra {
                ty = Self::qualify_pointer(Type::Pointer(Arc::new(ty)), quals.next().unwrap_or_default());
            }
            // Brackets *inside* the parens make the declarator an array
            // of those pointers: `int (*p[2])[3]` is two pointers to
            // `int[3]`.  The function-pointer branch above has always
            // applied them; this one dropped them, so `sizeof p` came
            // back 4 rather than 8 and `p[1]` read the wrong object.
            if has_brackets {
                let dim = self.paren_array_dim(array_dim)?;
                ty = Type::Array(Arc::new(ty), dim);
            }
            Ok(ty)
        }
    }

    /// Parse the parameter list of a function pointer type: `(type, type, ...)`
    /// Parse a function-pointer parameter list, reporting whether it
    /// ended in `...`.  The variadic call ABI differs from the ordinary
    /// one, and an indirect call has nothing but this type to tell it
    /// which convention the callee was compiled for.
    /// The parameter types, whether the list ends in `...`, and whether
    /// it is `(void)`.
    fn parse_fnptr_params(&mut self) -> Result<(Vec<Type>, bool, bool), Error> {
        // A `[*]` here is in the pointer's own prototype, where it may be.
        let stars = self.vla_stars;
        let params = self.parse_fnptr_params_list();
        self.vla_stars = stars;
        params
    }

    fn parse_fnptr_params_list(&mut self) -> Result<(Vec<Type>, bool, bool), Error> {
        self.param_depth += 1;
        let outer = self.params_before.take();
        self.proto_enums.push(Vec::new());
        let list = self.parse_fnptr_params_list_in();
        self.proto_enums.pop();
        self.params_before = outer;
        self.param_depth -= 1;
        list
    }

    fn parse_fnptr_params_list_in(&mut self) -> Result<(Vec<Type>, bool, bool), Error> {
        self.expect(&Token::LParen)?;
        let mut params = Vec::new();
        let mut variadic = false;
        let mut void_list = false;
        // A name that is no type's opens an identifier list, which only a
        // definition's declarator takes (C99 6.7.5.3p3); this one is a
        // pointer's, a cast's or a parameter's.
        if matches!(&self.current, Token::Ident(name) if !is_type_start(&self.current) && !self.typedef_names.contains(name)) {
            return Err(self.err("an identifier list in a function declarator that is no part of a definition (C99 6.7.5.3p3)".to_string()));
        }
        if self.current != Token::RParen {
            loop {
                if self.current == Token::Ellipsis {
                    if params.is_empty() {
                        return Err(self.err("`...` with no parameter before it (C99 6.7.5)".to_string()));
                    }
                    self.advance()?;
                    variadic = true;
                    break;
                }
                // Only register is a parameter's storage class (C99
                // 6.7.5.3p2): an `auto` goes to parse_type, and is refused.
                let lead = self.current == Token::Register;
                if lead {
                    self.advance()?;
                }
                let outer_specs = self.take_fn_specs();
                let pty = self.parse_type()?;
                if let Some(w) = self.restore_fn_specs(outer_specs) {
                    return Err(self.err(format!("{w} on a parameter (C99 6.7.4p2)")));
                }
                self.check_param_storage(lead, "a parameter's only storage class is register (C99 6.7.5.3p2)")?;
                let pty = self.parse_pointer_type(pty)?;
                if matches!(self.resolve_typedefs(&pty).unqualified(), Type::Void) {
                    // `(void)` as the list says there are none; a void
                    // parameter is none to have (C99 6.7.5.3p10).
                    if !params.is_empty() || self.current != Token::RParen {
                        return Err(self.err("a parameter of type void (C99 6.7.5.3p4, p10)".to_string()));
                    }
                    let mut t = &pty;
                    while let Type::Typedef(n) = t {
                        match self.typedef_types.get(n) {
                            Some(target) => t = target,
                            None => break,
                        }
                    }
                    if t.is_const() || t.is_volatile() {
                        return Err(self.err("a qualified void as the parameter list (C99 6.7.5.3p10)".to_string()));
                    }
                    void_list = true;
                    break;
                }
                // Skip const/volatile/__restrict qualifiers before optional parameter name.
                self.skip_qualifiers_and_attrs()?;
                // A parameter that is a pointer to a function or an array,
                // named or not: `int (*)(void)`, `int (*f)(void)`.
                if self.current == Token::LParen && self.is_abstract_paren_ptr() {
                    let param_ty = self.parse_paren_abstract_declarator(pty)?;
                    params.push(self.decay_parameter_type(param_ty));
                } else if self.current == Token::LParen && self.is_fnptr_declarator() {
                    self.advance()?;
                    let (stars, _, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
                    let param_ty = self.finish_paren_ptr_type(pty, stars, has_brackets, array_dim)?;
                    params.push(self.decay_parameter_type(param_ty));
                } else {
                    // Skip optional parameter name.  The type is already
                    // read, so a typedef name here is the name the
                    // parameter declares: `x x` (C99 6.7.2p2, 6.2.1p4).
                    if let Token::Ident(_) = &self.current {
                        self.advance()?;
                    }
                    // A parameter of function type is a pointer to it (C99
                    // 6.7.5.3p8): `int g(void)`.
                    if self.current == Token::LParen {
                        let (fparams, fvariadic, fvoid_list) = self.parse_fnptr_params()?;
                        params.push(self.decay_parameter_type(Type::FunctionPtr {
                            return_type: Arc::new(pty),
                            params: fparams,
                            variadic: fvariadic,
                            void_list: fvoid_list,
                        }));
                    } else if self.current == Token::LBracket {
                        let (decayed, _) = self.parse_param_array_decay(pty.clone())?;
                        params.push(decayed);
                    } else {
                        params.push(self.decay_parameter_type(pty));
                    }
                }
                if self.current == Token::Comma {
                    self.advance()?;
                } else {
                    break;
                }
            }
        }
        self.expect(&Token::RParen)?;
        Ok((params, variadic, void_list))
    }

    /// Parse zero or more `[N]` array dimensions after a declarator name.
    /// Wraps the base type in nested `Array` types with the inner-most
    /// dimension first: `int m[2][3]` -> `Array(Array(Int, Some(3)), Some(2))`.
    /// Returns `(type, vla_dim_expr)` where `vla_dim_expr` is `Some` when
    /// the outermost dimension is a runtime expression (VLA).
    fn parse_array_dimensions(&mut self, base: Type) -> Result<(Type, Option<VlaDims>), Error> {
        if self.current == Token::LBracket && matches!(self.resolve_typedefs(&base), Type::Void) {
            return Err(self.err("an array of void (C99 6.7.5.2p1)".to_string()));
        }
        if self.current == Token::LBracket && self.is_function_type(&base) {
            return Err(self.err("an array of functions (C99 6.7.5.2p1)".to_string()));
        }
        self.check_element_complete(&base)?;
        if self.current == Token::LBracket && self.has_flexible_member(&base) {
            return Err(self.err("an array of a struct with a flexible array member (C99 6.7.2.1p2)".to_string()));
        }
        let mut dims: Vec<(Option<usize>, Option<Expr>)> = Vec::new();
        while self.current == Token::LBracket {
            self.advance()?;
            self.check_derivations(dims.len() + 1)?;
            // Only a parameter's bound may hold static or a qualifier
            // (C99 6.7.5.2p1); `parse_param_array_decay` reads those.
            if matches!(self.current, Token::Static | Token::Const | Token::Volatile)
                || self.current == Token::Restrict
            {
                return Err(self.err("static or a qualifier in an array bound outside a parameter (C99 6.7.5.2p1)".to_string()));
            }
            // `[*]` in a parameter's declarator past its own brackets, `int
            // (*a)[*]`: a variable length array of unspecified size, as
            // `parse_param_array_decay` takes in a parameter's own.
            let bare_star =
                self.current == Token::Star && self.lexer.remaining_bytes().iter().find(|b| !b.is_ascii_whitespace()) == Some(&b']');
            if bare_star && self.param_depth == 0 {
                return Err(self.err("`[*]` outside a function prototype (C99 6.7.5.2p4)".to_string()));
            }
            let star = self.param_depth > 0 && bare_star;
            let dim = if self.current == Token::RBracket {
                (None, None)
            } else if star {
                self.advance()?;
                self.vla_stars += 1;
                self.vla_star_at = Some(self.here());
                (None, None)
            } else {
                let expr = self.parse_assign()?;
                if self.of_no_integer_type(&expr) {
                    return Err(self.err("an array size of no integer type (C99 6.7.5.2p1)".to_string()));
                }
                self.array_bound(expr)?
            };
            self.expect(&Token::RBracket)?;
            if matches!(dim, (None, None)) && !star && !dims.is_empty() {
                return Err(self.err(Self::UNKNOWN_SIZE_ELEMENT.to_string()));
            }
            dims.push(dim);
        }
        // `int (a[2])(void)`, its grouping parentheses dropped: an array
        // of functions (C99 6.7.5.2p1).
        if !dims.is_empty() && self.current == Token::LParen {
            return Err(self.err("an array of functions (C99 6.7.5.2p1)".to_string()));
        }
        // Build nested array type from inside out:
        // int m[2][3] -> dims = [Some(2), Some(3)]
        // Result: Array(Array(Int, Some(3)), Some(2))
        //
        // Keep the dimensions as well as their product.  The product
        // is the element count the allocation and `sizeof` want; the
        // list is what indexing needs, because the stride of the row
        // `a[i]` selects is the product of the dimensions after it.
        let runtime: Vec<Expr> = dims.iter().filter_map(|(_, e)| e.clone()).collect();
        let vla_dim = runtime.iter().cloned().reduce(|lhs, rhs| Expr::Binary {
            op: BinaryOp::Mul,
            lhs: SubExpr::new(lhs),
            rhs: SubExpr::new(rhs),
        });
        let vla_dim = vla_dim.map(|total| VlaDims {
            total,
            dims: runtime,
        });
        let mut ty = base;
        let mut bytes = None;
        for (size, _) in dims.into_iter().rev() {
            ty = self.array_of(ty, size, &mut bytes)?;
        }
        Ok((ty, vla_dim))
    }

    /// The `__vm` typedefs made since `from`, by a cast's or a compound
    /// literal's type name, as calls that fix their bounds where the type
    /// name is evaluated (`ast::VM_BOUNDS_PREFIX`).  Each typedef stays
    /// pending, without its bounds, to go before the statement and give
    /// the type its name.  Fixed before the statement, as a declaration's
    /// are, they came before the operands the expression evaluates first:
    /// `(++i, (int (*)[++i])p)` added to i in the wrong order.
    fn type_name_bounds(&mut self, from: usize) -> Vec<Expr> {
        let mut calls = Vec::new();
        for t in self.pending_vm_typedefs.iter_mut().skip(from) {
            if let Stmt::Typedef { name, vla_dim, .. } = t {
                if let Some(d) = vla_dim.take() {
                    calls.push(Expr::Call { name: format!("{}{name}", crate::ast::VM_BOUNDS_PREFIX), args: d.dims.into() });
                }
            }
        }
        calls
    }

    /// A variably modified array type as one VLA typedef per run-time
    /// level, innermost first, each bound fixed where the declaration is
    /// (C99 6.7.5.2p2), so that every level carries its own run-time size:
    /// `int (*p)[n][m]` makes `*p` an array of n rows of a typedef of m
    /// ints, and `sizeof *p`, `sizeof **p`, `p + 1` and `*p + 1` each
    /// find theirs.  One typedef for the whole array left the rows inside
    /// it with no size: `sizeof **p` was 0 and `*p + 1` stepped by nothing.
    /// The typedefs go to `pending_vm_typedefs`.
    fn vm_typedef_levels(&mut self, arr_ty: Type, dims: VlaDims) -> Type {
        fn unsized_levels(ty: &Type) -> usize {
            match ty {
                Type::Array(inner, size) => usize::from(size.is_none()) + unsized_levels(inner),
                _ => 0,
            }
        }
        // An unknown first size beside run-time ones, `int [][n]`: the
        // array stays incomplete, of rows whose length is fixed at run time.
        if let Type::Array(inner, None) = &arr_ty {
            if unsized_levels(&arr_ty) == dims.dims.len() + 1 && !dims.dims.is_empty() {
                let rows = self.vm_levels((**inner).clone(), &dims.dims);
                return Type::Array(Arc::new(rows), None);
            }
        }
        if unsized_levels(&arr_ty) != dims.dims.len() {
            let name = self.next_vm_typedef(arr_ty.clone(), dims);
            return Type::Typedef(name);
        }
        self.vm_levels(arr_ty, &dims.dims)
    }

    fn vm_levels(&mut self, ty: Type, dims: &[Expr]) -> Type {
        match ty {
            Type::Array(inner, None) => {
                let inner = self.vm_levels(Arc::unwrap_or_clone(inner), &dims[1..]);
                let level = VlaDims { total: dims[0].clone(), dims: vec![dims[0].clone()] };
                Type::Typedef(self.next_vm_typedef(Type::Array(Arc::new(inner), None), level))
            }
            Type::Array(inner, Some(n)) => Type::Array(Arc::new(self.vm_levels(Arc::unwrap_or_clone(inner), dims)), Some(n)),
            other => other,
        }
    }

    fn next_vm_typedef(&mut self, ty: Type, dims: VlaDims) -> String {
        let name = format!("__vm{}", self.vm_typedef_count);
        self.vm_typedef_count += 1;
        self.vla_typedef_names.insert(name.clone());
        self.typedef_names.insert(name.clone());
        self.typedef_types.insert(name.clone(), ty.clone());
        self.pending_vm_typedefs.push(Stmt::Typedef { name: name.clone(), ty, vla_dim: Some(dims) });
        name
    }

    /// The fixed bounds of an array type times the size of the scalar
    /// below them all, typedefs seen through: what multiplies the product
    /// of its run-time bounds into its size.
    fn vla_static_factor(&self, ty: &Type) -> usize {
        match self.resolve_typedefs(ty).unqualified() {
            Type::Array(elem, Some(n)) => n * self.vla_static_factor(elem),
            Type::Array(elem, None) => self.vla_static_factor(elem),
            other => other.size_bytes().max(1) as usize,
        }
    }

    fn parse_param_array_decay(&mut self, base: Type) -> Result<(Type, Option<VlaDims>), Error> {
        self.param_outer_size = None;
        let mut dims: Vec<(Option<usize>, Option<Expr>)> = Vec::new();
        // The qualifiers in the first brackets are the pointer's (C99
        // 6.7.5.3p7).
        let mut quals = (false, false, false);
        if self.current == Token::LBracket && matches!(self.resolve_typedefs(&base), Type::Void) {
            return Err(self.err("an array of void (C99 6.7.5.2p1)".to_string()));
        }
        self.check_element_complete(&base)?;
        let mut saw_static = false;
        while self.current == Token::LBracket {
            self.advance()?;
            self.check_derivations(dims.len() + 1)?;
            while matches!(self.current, Token::Static | Token::Const | Token::Volatile)
                || Self::is_restrict_ident_token(&self.current)
            {
                if !dims.is_empty() {
                    return Err(self.err("static or a qualifier in an array bound past a parameter's first (C99 6.7.5.2p1)".to_string()));
                }
                // The qualifiers may repeat (C99 6.7.3p4), `static` may not:
                // the grammar has it once (C99 6.7.5p1).
                if saw_static && self.current == Token::Static {
                    return Err(self.err("`static` twice in an array bound (C99 6.7.5p1)".to_string()));
                }
                saw_static |= self.current == Token::Static;
                quals.0 |= self.current == Token::Const;
                quals.1 |= self.current == Token::Volatile;
                quals.2 |= Self::is_restrict_ident_token(&self.current);
                self.advance()?;
            }
            let star = self.current == Token::Star
                && self.lexer.remaining_bytes().iter().find(|b| !b.is_ascii_whitespace()) == Some(&b']');
            // `static` takes a size: `[static]` and `[static *]` are no
            // array declarator (C99 6.7.5p1).
            if std::mem::take(&mut saw_static) && (star || self.current == Token::RBracket) {
                return Err(self.err("`static` in an array bound with no size (C99 6.7.5p1)".to_string()));
            }
            let dim = if self.current == Token::RBracket {
                (None, None)
            } else if star {
                // `[*]`: a variable length array of unspecified size.
                self.advance()?;
                self.vla_stars += 1;
                self.vla_star_at = Some(self.here());
                (None, None)
            } else {
                let expr = self.parse_assign()?;
                if self.of_no_integer_type(&expr) {
                    return Err(self.err("an array size of no integer type (C99 6.7.5.2p1)".to_string()));
                }
                // A prototype's sizes are never evaluated, so nothing past
                // the parser sees them.
                if self.modifies_const(&expr) {
                    return Err(self.err("an array size that modifies a const object (C99 6.5.2.4p1, 6.5.16p2)".to_string()));
                }
                let mut names = crate::det_hash::HashSet::default();
                stmt_idents(&[Stmt::Expr(expr.clone())], &mut names, &mut crate::det_hash::HashSet::default());
                if let Some(before) = &self.params_before {
                    let declared = |n: &str| {
                        before.iter().any(|p| p == n)
                            || self.object_types.iter().any(|scope| scope.contains_key(n))
                            || self.file_kinds.contains_key(n)
                            || self.enum_constants.iter().any(|(c, _)| c == n)
                    };
                    if let Some(n) = names.iter().find(|n| !declared(n.as_str())) {
                        return Err(self.err(format!("'{n}' undeclared (C99 6.5.1p2)")));
                    }
                }
                self.array_bound(expr)?
            };
            self.expect(&Token::RBracket)?;
            if matches!(dim, (None, None)) && !star && !dims.is_empty() {
                return Err(self.err(Self::UNKNOWN_SIZE_ELEMENT.to_string()));
            }
            dims.push(dim);
        }
        if dims.is_empty() {
            return Ok((base, None));
        }
        self.param_outer_size = dims[0].1.clone();
        let runtime: Vec<Expr> = dims.iter().skip(1).filter_map(|(_, expr)| expr.clone()).collect();
        let vla_dim = runtime
            .iter()
            .cloned()
            .reduce(|lhs, rhs| Expr::Binary {
                op: BinaryOp::Mul,
                lhs: SubExpr::new(lhs),
                rhs: SubExpr::new(rhs),
            })
            .map(|total| VlaDims { total, dims: runtime });
        let mut elem_ty = base;
        let mut bytes = None;
        for (size, _) in dims.into_iter().skip(1).rev() {
            elem_ty = self.array_of(elem_ty, size, &mut bytes)?;
        }
        Ok((Self::qualify_pointer(Type::Pointer(Arc::new(elem_ty)), quals), vla_dim))
    }

    const UNKNOWN_SIZE_ELEMENT: &'static str = "an array of arrays of unknown size: only the first bound may be empty (C99 6.7.5.2p1)";

    /// Before an array declarator's `[`, the element type `base` is
    /// complete (C99 6.7.5.2p1).
    fn check_element_complete(&self, base: &Type) -> Result<(), Error> {
        if self.current != Token::LBracket {
            return Ok(());
        }
        match self.incomplete_tag(base) {
            Some((kind, n)) => Err(self.err(format!("an array of `{kind} {n}`, an incomplete type (C99 6.7.5.2p1)"))),
            None => Ok(()),
        }
    }

    /// A parameter declared as an array is a pointer to its element (C99
    /// 6.7.5.3p7), also when a typedef names the array: `jmp_buf env` is
    /// an `int *`, and a qualifier on the typedef qualifies the element
    /// (C99 6.7.3p8).
    fn decay_parameter_type(&self, ty: Type) -> Type {
        if let Type::Array(elem, _) = ty {
            return Type::Pointer(elem);
        }
        let (mut is_const, mut is_volatile) = (false, false);
        let mut t = &ty;
        loop {
            match t {
                Type::Const(inner) => {
                    is_const = true;
                    t = inner;
                }
                Type::Volatile(inner) => {
                    is_volatile = true;
                    t = inner;
                }
                Type::Typedef(name) => match self.typedef_types.get(name) {
                    Some(target) => t = target,
                    None => return ty,
                },
                Type::Array(elem, _) => {
                    let mut elem = (**elem).clone();
                    if is_volatile && !elem.is_volatile() {
                        elem = Type::Volatile(Arc::new(elem));
                    }
                    if is_const && !elem.is_const() {
                        elem = Type::Const(Arc::new(elem));
                    }
                    return Type::Pointer(Arc::new(elem));
                }
                _ => return ty,
            }
        }
    }

    // ---- Statement parsing ----

    /// The names of the block-scope `extern` declarations parsed since the
    /// pending list held `at`.
    fn block_externs_since(&self, at: usize) -> Vec<String> {
        self.pending_block_extern_decls[at..].iter().map(|d| d.name.clone()).collect()
    }

    /// Record an object in the innermost scope.  At file scope a
    /// redeclaration must agree in type (C99 6.7p4); in a block an object
    /// without linkage is declared once (C99 6.7p3), the parameters
    /// counting as the body's own.
    fn declare_object(&mut self, name: &str, ty: &Type, storage: Storage) -> Result<(), Error> {
        let depth = self.object_types.len() - 1;
        if depth > 0 && !self.in_for_init && self.block_typedefs.last().is_some_and(|scope| scope.contains(name)) {
            return Err(self.err(format!("`{name}` declared twice in one scope, a typedef name the first time (C99 6.7p3)")));
        }
        if depth > 0 && storage == Storage::Extern {
            self.note_linked_kind(name, OrdinaryKind::Object)?;
        }
        if depth == 0 || storage == Storage::Extern {
            // Every declaration of one object agrees, whatever its scope
            // (C99 6.2.7p2).
            match self.linked_types.get(name) {
                Some(old) if !self.same_type(old, ty) => {
                    return Err(self.err(format!("conflicting types for `{name}` (C99 6.7p4, 6.2.7p2)")));
                }
                Some(Type::Array(_, Some(_))) => {}
                _ => {
                    self.linked_types.insert(name.to_string(), ty.clone());
                }
            }
        }
        let earlier = self.object_types[depth].get(name).cloned().or_else(|| {
            (depth > 0 && depth == self.body_scope).then(|| self.object_types[depth - 1].get(name).cloned()).flatten()
        });
        if let Some((old, old_storage)) = earlier {
            if depth == 0 {
                if !self.same_type(&old, ty) {
                    return Err(self.err(format!("`{name}` redeclared with another type (C99 6.7p4)")));
                }
            } else if !(old_storage == Storage::Extern && storage == Storage::Extern) {
                return Err(self.err(format!("`{name}` declared twice in one scope (C99 6.7p3)")));
            }
        }
        self.object_types[depth].insert(name.to_string(), (ty.clone(), storage));
        Ok(())
    }

    /// The storage of the object `name` names where it is read.
    /// The object `name` names here, unless an enumerator hides it.
    fn object_here(&self, name: &str) -> Option<&(Type, Storage)> {
        if self.visible_enum(name).is_some() {
            return None;
        }
        self.object_types.iter().rev().find_map(|s| s.get(name))
    }

    /// `storage_of` the object `name` names here, unless an enumerator
    /// hides it.
    fn storage_here(&self, name: &str) -> Option<(usize, Storage)> {
        self.visible_enum(name).is_none().then(|| self.storage_of(name)).flatten()
    }

    fn storage_of(&self, name: &str) -> Option<(usize, Storage)> {
        self.object_types.iter().enumerate().rev().find_map(|(d, s)| s.get(name).map(|(_, st)| (d, *st)))
    }

    /// Whether dimensions the parser could not fold read an object, which
    /// makes the array variable-length; `sizeof tv / sizeof tv[0]` is a
    /// constant all the same.
    /// An array with static storage or linkage has a length fixed here
    /// (C99 6.7.5.2p2); one that is an integer constant expression the
    /// parser cannot evaluate is refused too, not taken as unknown.
    fn check_static_length(&self, name: &str, vla: Option<&VlaDims>) -> Result<(), Error> {
        if self.variable_length(vla) {
            if let Some(why) = vla.into_iter().flat_map(VlaDims::exprs).find_map(|d| self.why_no_constant(d)) {
                return Err(self.err(why));
            }
            return Err(self.err(format!("`{name}`, a variable-length array, has static storage or linkage (C99 6.7.5.2p2)")));
        }
        if vla.is_some() {
            let why = |d: &Expr| self.why_no_constant(d).or_else(|| self.missing_member(d).map(str::to_string));
            if let Some(why) = vla.into_iter().flat_map(VlaDims::exprs).find_map(why) {
                return Err(self.err(why));
            }
            return Err(self.err(format!("`{name}`: selcc cannot evaluate its length, an integer constant expression")));
        }
        Ok(())
    }

    /// Why `e` breaks a constraint that leaves the parser no type to
    /// size: it names a member its structure or union does not have,
    /// `sizeof p->zz` (C99 6.5.2.3p1-2), or takes the size of a
    /// bit-field (6.5.3.4p1).
    fn missing_member(&self, e: &Expr) -> Option<&'static str> {
        let member = |e: &Expr| -> Option<Result<Type, &'static str>> {
            match e {
                Expr::Member(base, field) => {
                    let t = self.operand_type_here(base)?;
                    Some(self.member_type(&t, field).ok_or("`.` of a member the structure or union does not have (C99 6.5.2.3p1)"))
                }
                Expr::Arrow(base, field) => {
                    let Type::Pointer(t) = self.resolve_typedefs(&self.operand_type_here(base)?).clone() else {
                        return None;
                    };
                    Some(self.member_type(&t, field).ok_or("`->` of a member the structure or union does not have (C99 6.5.2.3p2)"))
                }
                _ => None,
            }
        };
        if let Some(Err(why)) = member(e) {
            return Some(why);
        }
        if let Expr::Sizeof(arg) = e {
            if let SizeofArg::Expr(operand) = arg.as_ref() {
                if let Some(Ok(Type::Bitfield(..))) = member(operand) {
                    return Some("sizeof of a bit-field (C99 6.5.3.4p1)");
                }
                if self.function_designator(operand) {
                    return Some("sizeof of a function (C99 6.5.3.4p1)");
                }
            }
        }
        expr_children(e).into_iter().find_map(|c| self.missing_member(c))
    }

    /// Whether `e` designates a function: its name, or `*` of a function
    /// or of a pointer to one, which is that function again (C99
    /// 6.5.3.2p4).
    fn function_designator(&self, e: &Expr) -> bool {
        match e {
            Expr::Ident(n) => {
                self.file_kinds.get(n) == Some(&OrdinaryKind::Function) && !self.object_types.iter().any(|scope| scope.contains_key(n))
            }
            Expr::Deref(inner) => {
                self.function_designator(inner)
                    || matches!(inner.as_ref(), Expr::AddrOf(f) if self.function_designator(f))
                    || self.operand_type_here(inner).is_some_and(|t| matches!(self.resolve_typedefs(&t), Type::FunctionPtr { .. }))
            }
            _ => false,
        }
    }

    /// The type of member `field` of the structure or union `ty`,
    /// looking inside anonymous members; nothing when it has none.
    fn member_type(&self, ty: &Type, field: &str) -> Option<Type> {
        let (name, fields) = match self.resolve_typedefs(ty) {
            Type::Struct { name, fields, .. } | Type::Union { name, fields, .. } => (name, fields),
            _ => return None,
        };
        let fields: &[(String, Type)] =
            if fields.is_empty() { name.as_ref().and_then(|n| self.known_struct_defs.get(n))? } else { fields };
        fields.iter().find(|(n, _)| n == field).map(|(_, t)| t.clone()).or_else(|| {
            fields.iter().filter(|(n, _)| n.starts_with("__anon")).find_map(|(_, t)| self.member_type(t, field))
        })
    }

    fn variable_length(&self, vla: Option<&VlaDims>) -> bool {
        fn reads(p: &Parser, e: &Expr) -> bool {
            match e {
                Expr::Ident(n) => p.storage_of(n).is_some(),
                Expr::Sizeof(_) => false,
                // No constant expression holds a comma (C99 6.6p3).
                Expr::Comma(..) => true,
                _ => expr_children(e).into_iter().any(|c| reads(p, c)),
            }
        }
        // An operand no integer constant expression may have makes it
        // variable too: `1 || g()`, `"ab"[0]` (C99 6.6p6, 6.7.5.2p4).
        // So does one whose value its type cannot hold, `1 / 0`: no
        // constant (6.6p4), it is evaluated when the block runs.
        vla.is_some_and(|v| reads(self, &v.total) || !self.integer_constant_shape(&v.total) || self.const_overflows(&v.total))
    }

    /// Whether evaluating `e` as a constant meets a value out of range.
    fn const_overflows(&self, e: &Expr) -> bool {
        self.const_overflow.set(false);
        let _ = self.const_eval_typed(e);
        self.const_overflow.replace(false)
    }

    /// Whether evaluating `e` reads or takes the address of an object with
    /// automatic storage, which a static object's initializer may not
    /// (C99 6.7.8p4); `sizeof` evaluates nothing.
    fn reads_automatic(&self, e: &Expr) -> bool {
        match e {
            Expr::Ident(n) => matches!(self.storage_here(n), Some((d, Storage::Auto | Storage::Register)) if d > 0),
            // A compound literal in a block is automatic (C99 6.5.2.5p6).
            Expr::Cast(_, inner) if matches!(inner.as_ref(), Expr::InitList(_)) => self.block_depth > 0,
            Expr::Sizeof(_) => false,
            _ => expr_children(e).into_iter().any(|c| self.reads_automatic(c)),
        }
    }

    /// A compound literal whose value, not address, a static object's
    /// initializer takes: `= (struct s){1}`, `= (int){3}`.  No constant
    /// expression reads an object (C99 6.6p7-9), so the initializer is
    /// none (6.7.8p4); `&(T){...}` and an array literal that becomes a
    /// pointer are address constants.  `addr`: under a `&`.
    fn check_literal_values(&self, name: &str, e: &Expr, addr: bool) -> Result<(), Error> {
        let bad = || Err(self.err(format!("the value of a compound literal in the initializer of `{name}`, a static object: no constant expression (C99 6.7.8p4, 6.6p7)")));
        match e {
            Expr::Cast(ty, inner) if matches!(inner.as_ref(), Expr::InitList(_)) => {
                if addr || matches!(self.resolve_typedefs(ty).unqualified(), Type::Array(..)) {
                    Ok(())
                } else {
                    bad()
                }
            }
            Expr::Sizeof(_) => Ok(()),
            Expr::AddrOf(a) => self.check_literal_values(name, a, true),
            // `.m`, `[i]`, `->m` and `*` read the literal unless a `&`
            // takes the lvalue they give.
            Expr::Member(a, _) | Expr::Index(a, _) | Expr::Arrow(a, _) | Expr::Deref(a)
                if !addr && complit_root(a) =>
            {
                bad()
            }
            Expr::Member(a, _) | Expr::Arrow(a, _) | Expr::Deref(a) => self.check_literal_values(name, a, addr),
            Expr::Index(a, i) => {
                self.check_literal_values(name, a, addr)?;
                self.check_literal_values(name, i, false)
            }
            _ => expr_children(e).into_iter().try_for_each(|c| self.check_literal_values(name, c, false)),
        }
    }

    /// An integer division by a constant zero in what must be a constant
    /// expression (C99 6.6p4), a floating one being how INFINITY is
    /// spelled, or a comma operator (6.6p3); not inside `sizeof`, whose
    /// operand is not evaluated.
    fn check_constant_division(&self, e: &Expr) -> Result<(), Error> {
        if let Expr::Binary { op: crate::ast::BinaryOp::Div | crate::ast::BinaryOp::Mod, lhs, rhs } = e {
            if self.try_const_eval_with_enums(rhs) == Some(0) && !self.of_no_integer_type(lhs) && !self.of_no_integer_type(rhs) {
                return Err(self.err("an integer division by zero in a constant expression (C99 6.6p4)".to_string()));
            }
        }
        match e {
            Expr::Sizeof(_) => Ok(()),
            Expr::Comma(..) => Err(self.err("a comma operator in a constant expression (C99 6.6p3)".to_string())),
            _ => self.evaluated_children(e).into_iter().try_for_each(|c| self.check_constant_division(c)),
        }
    }

    /// The operands of `e` a constant evaluation evaluates: not the arm of
    /// a `?:` its condition passes over, nor the right of an `&&` or `||`
    /// its left decides (C99 6.6p3, 6.5.13p4, 6.5.14p4, 6.5.15p4).
    fn evaluated_children<'e>(&self, e: &'e Expr) -> Vec<&'e Expr> {
        match e {
            Expr::Ternary { cond, then_expr, else_expr } => match self.try_const_eval_with_enums(cond) {
                Some(0) => vec![cond, else_expr],
                Some(_) => vec![cond, then_expr],
                None => expr_children(e),
            },
            Expr::Binary { op: BinaryOp::LogAnd, lhs, .. } if self.try_const_eval_with_enums(lhs) == Some(0) => vec![lhs],
            Expr::Binary { op: BinaryOp::LogOr, lhs, .. } if self.try_const_eval_with_enums(lhs).is_some_and(|v| v != 0) => vec![lhs],
            _ => expr_children(e),
        }
    }

    /// Whether `e` has only the operands an integer constant expression
    /// may (C99 6.6p6): integer, enumeration and character constants,
    /// sizeof, and floating constants a cast to an integer type takes,
    /// with casts to integer types only.  An operand not evaluated counts
    /// too.
    fn integer_constant_shape(&self, e: &Expr) -> bool {
        match e {
            Expr::IntLit(..) | Expr::CharLit(_) | Expr::Sizeof(_) => true,
            Expr::Ident(n) => self.visible_enum(n).is_some(),
            Expr::Cast(ty, inner) => {
                self.resolve_typedefs(ty).unqualified().is_integer()
                    && (matches!(inner.as_ref(), Expr::FloatLit(_) | Expr::DoubleLit(_)) || self.integer_constant_shape(inner))
            }
            Expr::Unary { operand, .. } => self.integer_constant_shape(operand),
            // A comma is one only where it is not evaluated (6.6p3), which
            // the evaluation decides.
            Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) => {
                self.integer_constant_shape(lhs) && self.integer_constant_shape(rhs)
            }
            Expr::Ternary { cond, then_expr, else_expr } => {
                self.integer_constant_shape(cond) && self.integer_constant_shape(then_expr) && self.integer_constant_shape(else_expr)
            }
            _ => false,
        }
    }

    /// `sizeof expr`, as `sizeof (T)` where the parser knows the
    /// operand's type T: the operand is not evaluated (C99 6.5.3.4p2), so
    /// only its type counts, and an integer constant expression may then
    /// hold `sizeof (x = 1)` or `sizeof f()`.  An operand of variable
    /// length is evaluated, and keeps its form.
    ///
    /// An operand of variable length array type that has side effects is
    /// evaluated (C99 6.5.3.4p2), and is written so that the passes that
    /// take a sizeof operand for unevaluated see the evaluation: `*(c++,
    /// p)` for a pointer p to a VLA, or `*(++n, (char (*)[n])q)`, is
    /// `((c++, p), sizeof (T))`, T the pointee's typedef, its size read
    /// after the bounds the evaluation fixed; `a[i++]` is `(i++, sizeof
    /// a[0])`.
    fn sizeof_expr(&self, expr: Expr) -> Expr {
        match self.operand_type_here(&expr) {
            Some(t) if !self.length_unknown(&t) => {
                // A name or a literal breaks no constraint the parser
                // has not checked in giving it its type.
                if self.param_depth == 0 && !matches!(expr, Expr::Ident(_) | Expr::IntLit(..) | Expr::StringLit(..)) {
                    self.sizeof_operands.borrow_mut().push(expr.clone());
                }
                Expr::Sizeof(Box::new(crate::ast::SizeofArg::Type(t, crate::ast::Kept(Some(expr)))))
            }
            Some(t) if has_side_effects(&expr) => match (expr, t) {
                (Expr::Deref(p), Type::Typedef(n)) if self.vla_typedef_names.contains(&n) => {
                    Expr::Comma(p, SubExpr::new(Expr::Sizeof(Box::new(crate::ast::SizeofArg::Type(Type::Typedef(n), crate::ast::Kept::default())))))
                }
                // `sizeof a[i++]` for `int a[n][m]`: i++, then the size
                // of a row, which no index changes.
                (Expr::Index(a, i), _) if !has_side_effects(&a) => {
                    let row = Expr::Index(a, SubExpr::new(Expr::IntLit(0, crate::token::IntSuffix::None)));
                    Expr::Comma(i, SubExpr::new(Expr::Sizeof(Box::new(crate::ast::SizeofArg::Expr(row)))))
                }
                (e, _) => Expr::Sizeof(Box::new(crate::ast::SizeofArg::Expr(e))),
            },
            _ => Expr::Sizeof(Box::new(crate::ast::SizeofArg::Expr(expr))),
        }
    }

    /// Whether an array in `t`, at any depth, has a length not fixed
    /// here: unknown, or variable (`int a[4][n]`).
    fn length_unknown(&self, t: &Type) -> bool {
        if self.names_vla_typedef(t) {
            return true;
        }
        match self.resolve_typedefs(t).unqualified() {
            Type::Array(_, None) => true,
            Type::Array(inner, Some(_)) => self.length_unknown(inner),
            _ => false,
        }
    }

    /// The type of `e` where the parser knows it for certain: an object's,
    /// a called function's return type, and the type of an assignment or
    /// of `++` and `--`, their operand's.
    fn operand_type_here(&self, e: &Expr) -> Option<Type> {
        match e {
            Expr::Ident(n) => {
                // An enumerator is an int (C99 6.4.4.3p2), and may hide
                // an object: `sizeof E` under `enum { E = 1 };` is 4.
                if self.visible_enum(n).is_some() {
                    return Some(Type::Int);
                }
                if self.file_kinds.get(n) == Some(&OrdinaryKind::Function) && self.storage_of(n).is_some_and(|(d, _)| d == 0) {
                    return None;
                }
                self.object_types.iter().rev().find_map(|scope| scope.get(n)).map(|(t, _)| t.clone())
            }
            // A function's return type, or, when the name is an object,
            // a pointer to a function, that function's.
            Expr::Call { name, .. } => match self.object_types.iter().rev().find_map(|scope| scope.get(name)) {
                Some((t, _)) => match self.resolve_typedefs(t) {
                    Type::FunctionPtr { return_type, .. } => Some((**return_type).clone()),
                    _ => None,
                },
                None => self.fn_returns.get(name).cloned(),
            },
            // A call through a pointer: its function's return type.
            // `(*fp)()` calls fp, a function designator converted back
            // to the pointer (C99 6.3.2.1p4).
            Expr::CallIndirect { func_expr, .. } => {
                let mut callee = func_expr.as_ref();
                while let Expr::Deref(inner) = callee {
                    callee = inner.as_ref();
                }
                match self.resolve_typedefs(&self.operand_type_here(callee)?) {
                    Type::FunctionPtr { return_type, .. } => Some((**return_type).clone()),
                    _ => None,
                }
            }
            Expr::Assign { target, .. } | Expr::CompoundAssign { target, .. } => self.operand_type_here(target),
            Expr::PreInc(t) | Expr::PreDec(t) | Expr::PostInc(t) | Expr::PostDec(t) => self.operand_type_here(t),
            // size_t (C99 6.5.3.4p4), `unsigned int` here as in stddef.h.
            Expr::Sizeof(_) => Some(Type::Unsigned(Arc::new(Type::Int))),
            // A string literal is an array of char, or of wchar_t, its
            // length the characters and the null (C99 6.4.5p5):
            // `char s1[sizeof ("1")]` has two.
            Expr::StringLit(s) => Some(Type::Array(Arc::new(Type::Char { signed: false }), Some(crate::lex::literal_len(s) + 1))),
            Expr::WideStringLit(w) => Some(Type::Array(Arc::new(Type::Int), Some(w.len() + 1))),
            // A cast's type, or a compound literal's (C99 6.5.4p4,
            // 6.5.2.5p4): `sizeof((char)1)` is 1.
            Expr::Cast(ty, _) => (!matches!(self.resolve_typedefs(ty).unqualified(), Type::Void)).then(|| ty.clone()),
            // `!` gives an int, `-`, `+` and `~` their promoted operand's
            // type (C99 6.5.3.3).
            Expr::Unary { op: UnaryOp::LogNot, .. } => Some(Type::Int),
            Expr::Unary { operand, .. } => {
                let t = self.resolve_typedefs(&self.operand_type_here(operand)?).unqualified().clone();
                (t.is_integer() || t.is_float()).then(|| if t.is_integer() { t.integer_promoted() } else { t })
            }
            Expr::Deref(inner) => match self.resolve_typedefs(&self.operand_type_here(inner)?).unqualified() {
                Type::Pointer(elem) | Type::Array(elem, _) => Some((**elem).clone()),
                _ => None,
            },
            Expr::Member(base, field) => self.member_offset(&self.operand_type_here(base)?, field).ok().map(|(_, t)| t),
            Expr::Arrow(base, field) => match self.resolve_typedefs(&self.operand_type_here(base)?) {
                Type::Pointer(p) => self.member_offset(&p, field).ok().map(|(_, t)| t),
                _ => None,
            },
            // Either operand may be the pointer: `1[a]` is `a[1]` (C99
            // 6.5.2.1p2).
            Expr::Index(base, index) => [base, index].into_iter().find_map(|e| match self.resolve_typedefs(&self.operand_type_here(e)?) {
                Type::Array(elem, _) | Type::Pointer(elem) => Some((**elem).clone()),
                _ => None,
            }),
            // `(a, b)` is `b` converted as a value: an array or a function
            // a pointer (C99 6.3.2.1p3-4), the size of any pointer here.
            Expr::Comma(_, rhs) => {
                if let Expr::Ident(n) = rhs.as_ref() {
                    let object = self.object_types.iter().any(|scope| scope.contains_key(n));
                    if self.file_kinds.get(n) == Some(&OrdinaryKind::Function) && !object {
                        return self.function_pointer_to(n);
                    }
                }
                let t = self.operand_type_here(rhs)?;
                match self.resolve_typedefs(&t).unqualified() {
                    Type::Array(elem, _) => Some(Type::Pointer(elem.clone())),
                    _ => Some(t),
                }
            }
            // A pointer to the operand's type (C99 6.5.3.2p3); every
            // pointer here has one size, a function's too.
            Expr::AddrOf(inner) => {
                if let Expr::Ident(n) = inner.as_ref() {
                    let object = self.object_types.iter().any(|scope| scope.contains_key(n));
                    if self.file_kinds.get(n) == Some(&OrdinaryKind::Function) && !object {
                        return self.function_pointer_to(n);
                    }
                }
                Some(Type::Pointer(Arc::new(self.operand_type_here(inner)?)))
            }
            // Two arms of one structure or union type give it, arithmetic
            // ones their usual arithmetic conversion (C99 6.5.15p5).  A
            // pointer arm, or an array one converted to a pointer
            // (6.3.2.1p3), gives a pointer (6.5.15p6), whatever the other
            // arm: a pointer of its own or a null pointer constant.
            Expr::Ternary { then_expr, else_expr, .. } => {
                let (t, e) = (self.operand_type_here(then_expr), self.operand_type_here(else_expr));
                if let Some(p) = [&t, &e].into_iter().flatten().find_map(|t| self.as_pointer_value(t)) {
                    return Some(p);
                }
                let t = t?;
                let aggregate = matches!(self.resolve_typedefs(&t).unqualified(), Type::Struct { .. } | Type::Union { .. });
                if aggregate {
                    return (e.as_ref() == Some(&t)).then_some(t);
                }
                self.arithmetic_common_type(&t, &e?)
            }
            Expr::IntLit(v, suffix) => Some(crate::lower::int_literal_type(*v, *suffix)),
            Expr::CharLit(_) => Some(Type::Int),
            Expr::FloatLit(_) => Some(Type::Float),
            Expr::DoubleLit(_) => Some(Type::Double { long: false }),
            // A comparison or a logical operator gives an int, a shift its
            // promoted left operand's type, the others on arithmetic
            // operands their usual arithmetic conversion (C99 6.5.5-6.5.14).
            Expr::Binary { op, lhs, rhs } => match op {
                BinaryOp::Eq | BinaryOp::Ne | BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge | BinaryOp::LogAnd | BinaryOp::LogOr => {
                    Some(Type::Int)
                }
                BinaryOp::Shl | BinaryOp::Shr => {
                    let t = self.resolve_typedefs(&self.operand_type_here(lhs)?).unqualified().clone();
                    t.is_integer().then(|| t.integer_promoted())
                }
                // A pointer plus or minus an integer is the pointer, an
                // array operand converted to one; two pointers' difference
                // is a ptrdiff_t, `int` here (C99 6.5.6p8-9).
                BinaryOp::Add | BinaryOp::Sub => {
                    let (l, r) = (self.operand_type_here(lhs), self.operand_type_here(rhs));
                    let (lp, rp) = (l.as_ref().and_then(|t| self.as_pointer_value(t)), r.as_ref().and_then(|t| self.as_pointer_value(t)));
                    match (lp, rp) {
                        (Some(_), Some(_)) => (*op == BinaryOp::Sub).then_some(Type::Int),
                        (Some(p), None) | (None, Some(p)) => Some(p),
                        (None, None) => self.arithmetic_common_type(&l?, &r?),
                    }
                }
                _ => self.arithmetic_common_type(&self.operand_type_here(lhs)?, &self.operand_type_here(rhs)?),
            },
            _ => None,
        }
    }

    /// A pointer to the function `name`, which `*` makes a function
    /// designator again, no object (C99 6.5.3.2p4).
    fn function_pointer_to(&self, name: &str) -> Option<Type> {
        Some(Type::FunctionPtr {
            return_type: Arc::new(self.fn_returns.get(name)?.clone()),
            params: Vec::new(),
            variadic: false,
            void_list: false,
        })
    }

    /// `t` as a value where it is a pointer's: a pointer type itself,
    /// an array's converted to a pointer to its element (C99 6.3.2.1p3);
    /// nothing for any other type.
    fn as_pointer_value(&self, t: &Type) -> Option<Type> {
        match self.resolve_typedefs(t).unqualified() {
            Type::Array(elem, _) => Some(Type::Pointer(elem.clone())),
            u if u.is_pointer() => Some(t.clone()),
            _ => None,
        }
    }

    /// The type two arithmetic operands convert to (C99 6.3.1.8), or
    /// nothing when either is not arithmetic.
    fn arithmetic_common_type(&self, a: &Type, b: &Type) -> Option<Type> {
        let a = self.resolve_typedefs(a).unqualified().clone();
        let b = self.resolve_typedefs(b).unqualified().clone();
        let arithmetic = |t: &Type| (t.is_integer() || t.is_float()) && !matches!(t, Type::Complex(_));
        (arithmetic(&a) && arithmetic(&b)).then(|| Type::usual_arithmetic_conversion(&a, &b))
    }

    /// The value of the integer constant expression an enumerator, a case
    /// label or a bit-field width has to be.
    fn integer_constant(&self, e: &Expr) -> Option<i64> {
        self.integer_constant_shape(e).then(|| self.try_const_eval_with_enums(e)).flatten()
    }

    /// A constant expression's value is in its type's range (C99 6.6p4).
    fn check_constant_range(&self, e: &Expr) -> Result<(), Error> {
        match e {
            Expr::InitList(items) => return items.iter().try_for_each(|i| self.check_constant_range(i)),
            Expr::DesignatedInit { value, .. } | Expr::ArrayDesignator { value, .. } => return self.check_constant_range(value),
            _ => {}
        }
        self.const_overflow.set(false);
        self.const_why.set(None);
        let _ = self.const_eval_typed(e);
        if self.const_overflow.replace(false) {
            let why = self.const_why.take().unwrap_or("a constant expression whose value its type cannot hold (C99 6.6p4)");
            return Err(self.err(why.to_string()));
        }
        Ok(())
    }

    /// Why `e`, which an integer constant expression has to be, is none,
    /// where the reason is more than its form: a name not declared, or a
    /// value out of range (C99 6.5.1p2, 6.6p4).
    fn why_no_constant(&self, e: &Expr) -> Option<String> {
        let mut names = crate::det_hash::HashSet::default();
        stmt_idents(&[Stmt::Expr(e.clone())], &mut names, &mut crate::det_hash::HashSet::default());
        let declared = |n: &str| {
            self.object_types.iter().any(|scope| scope.contains_key(n))
                || self.file_kinds.contains_key(n)
                || self.enum_constants.iter().any(|(c, _)| c == n)
                || self.body_enums.iter().any(|(c, _)| c == n)
                || self.block_enums.iter().flatten().any(|(c, _)| c == n)
                || self.params_before.as_ref().is_some_and(|b| b.iter().any(|p| p == n))
        };
        let mut names: Vec<&String> = names.iter().filter(|n| !declared(n.as_str())).collect();
        names.sort();
        if let Some(n) = names.first() {
            return Some(format!("'{n}' undeclared (C99 6.5.1p2)"));
        }
        if !self.integer_constant_shape(e) {
            return None;
        }
        self.const_overflow.set(false);
        self.const_why.set(None);
        let _ = self.const_eval_typed(e);
        self.const_overflow.replace(false).then(|| {
            self.const_why.take().unwrap_or("a constant expression whose value its type cannot hold (C99 6.6p4)").to_string()
        })
    }

    /// A file-scope initializer names only what is declared above it or
    /// `name`, whose declarator precedes it (C99 6.2.1p7, 6.5.1p2), and
    /// divides no integer by zero (C99 6.6p4).
    fn check_file_scope_initializer(&self, name: &str, e: &Expr, is_function: impl Fn(&str) -> bool) -> Result<(), Error> {
        self.check_literal_values(name, e, false)?;
        self.check_constant_division(e)?;
        self.check_constant_range(e)?;
        let mut names = crate::det_hash::HashSet::default();
        stmt_idents(&[Stmt::Expr(e.clone())], &mut names, &mut crate::det_hash::HashSet::default());
        let declared = |n: &str| {
            n == name || self.object_types[0].contains_key(n) || self.enum_constants.iter().any(|(c, _)| c == n) || is_function(n)
        };
        match names.iter().find(|n| !declared(n.as_str())) {
            Some(n) => Err(self.err(format!("'{n}' undeclared (C99 6.5.1p2)"))),
            None => Ok(()),
        }
    }

    /// A pointer to `t`.  A function type through a typedef is held as
    /// the pointer to it already, so a pointer to one is that type.
    fn pointer_to(&self, t: Type) -> Type {
        if self.is_function_type(&t) {
            self.resolve_typedefs(&t).clone()
        } else {
            Type::Pointer(Arc::new(t))
        }
    }

    /// Whether `t` names a function type through a typedef.
    fn is_function_type(&self, t: &Type) -> bool {
        match t.unqualified() {
            Type::Typedef(n) => {
                self.function_typedefs.contains(n) || self.typedef_types.get(n).is_some_and(|u| u != t && self.is_function_type(u))
            }
            _ => false,
        }
    }

    /// Whether `t`, or what a chain of pointers in it leads to, is a
    /// qualified function type, which C99 6.7.3p8 leaves undefined.
    fn qualified_function(&self, t: &Type) -> bool {
        match t {
            Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => {
                self.is_function_type(inner) || self.qualified_function(inner)
            }
            Type::Pointer(inner) => self.qualified_function(inner),
            _ => false,
        }
    }

    /// Record what the file-scope identifier `name` names: an object,
    /// a function and a typedef name are never the same entity, so
    /// declaring one as another breaks C99 6.7p3 or 6.7p4.
    fn declare_file_kind(&mut self, name: &str, kind: OrdinaryKind) -> Result<(), Error> {
        match self.file_kinds.insert(name.to_string(), kind) {
            Some(old) if old != kind => Err(self.err(format!("`{name}` redeclared as a different kind of symbol (C99 6.7p3, 6.7p4)"))),
            _ if matches!(kind, OrdinaryKind::Object | OrdinaryKind::Function) => self.note_linked_kind(name, kind),
            _ => Ok(()),
        }
    }

    /// The declarations of a name with linkage, file scope or block
    /// scope, all declare an object or all a function (C99 6.2.2p2,
    /// 6.7p4): `int sf(int); void f(void) { extern int sf; }` was taken.
    fn note_linked_kind(&mut self, name: &str, kind: OrdinaryKind) -> Result<(), Error> {
        match self.linked_kinds.insert(name.to_string(), kind) {
            Some(old) if old != kind => Err(self.err(format!("`{name}` declared with linkage both as an object and as a function (C99 6.2.2p2, 6.7p4)"))),
            _ => Ok(()),
        }
    }

    /// The linkage a file-scope declaration gives `name`: `static`
    /// internal, `extern` (or a function with none) what an earlier one
    /// gave, else external.  One name with both is undefined (C99
    /// 6.2.2p7).
    fn note_linkage(&mut self, name: &str, is_static: bool, is_extern: bool, function: bool) -> Result<(), Error> {
        let earlier = self.file_linkage.get(name).copied();
        let internal = if is_static {
            true
        } else if is_extern || function {
            earlier.unwrap_or(false)
        } else {
            false
        };
        if earlier.is_some_and(|e| e != internal) {
            return Err(self.err(format!("`{name}` declared with both internal and external linkage (C99 6.2.2p7)")));
        }
        self.file_linkage.insert(name.to_string(), internal);
        Ok(())
    }

    /// A function's declarations agree on its return type (C99 6.7p4,
    /// 6.7.5.3p15).
    fn note_return_type(&mut self, name: &str, ty: &Type) -> Result<(), Error> {
        match self.fn_returns.get(name) {
            Some(old) if !self.same_type(old, ty) => {
                Err(self.err(format!("conflicting types for `{name}`: its return type differs from an earlier declaration's (C99 6.7p4, 6.2.7p2)")))
            }
            Some(_) => Ok(()),
            None => {
                self.fn_returns.insert(name.to_string(), ty.clone());
                Ok(())
            }
        }
    }

    /// A file-scope object, defined at most once (C99 6.9p3).
    fn declare_global(&mut self, name: &str, ty: &Type, is_static: bool, initialized: bool) -> Result<(), Error> {
        let kind = if self.is_function_type(ty) { OrdinaryKind::Function } else { OrdinaryKind::Object };
        self.declare_file_kind(name, kind)?;
        if is_static {
            self.static_names.insert(name.to_string());
        }
        if initialized && !self.initialized_globals.insert(name.to_string()) {
            return Err(self.err(format!("`{name}` defined twice (C99 6.9p3, p5)")));
        }
        if is_static && !initialized && kind == OrdinaryKind::Object {
            if let Some((tag, n)) = self.incomplete_tag(ty) {
                return Err(self.err(format!("storage size of `{name}` isn't known: `{tag} {n}` is incomplete (C99 6.9.2p3)")));
            }
            // `static int a[];`, unless an earlier declaration gave the
            // length: the type declared is then the composite, complete.
            let no_length = |t: &Type| matches!(self.resolve_typedefs(t).unqualified(), Type::Array(_, None));
            if no_length(ty) && self.linked_types.get(name).is_none_or(no_length) {
                return Err(self.err(format!("`{name}`, of internal linkage, tentatively defined as an array of unknown size, an incomplete type (C99 6.9.2p3)")));
            }
        }
        self.declare_object(name, ty, if is_static { Storage::Static } else { Storage::Extern })
    }

    /// `t` with every typedef name replaced by what it names.
    fn untypedef(&self, t: &Type) -> Type {
        let b = |t: &Type| Arc::new(self.untypedef(t));
        match t {
            Type::Typedef(n) => match self.typedef_types.get(n) {
                Some(target) if !matches!(target, Type::Typedef(m) if m == n) => self.untypedef(target),
                _ => t.clone(),
            },
            Type::Pointer(x) => Type::Pointer(b(x)),
            Type::Const(x) => Type::Const(b(x)),
            Type::Restrict(x) => Type::Restrict(b(x)),
            Type::Volatile(x) => Type::Volatile(b(x)),
            Type::Unsigned(x) => Type::Unsigned(b(x)),
            Type::Array(x, n) => Type::Array(b(x), *n),
            Type::FunctionPtr { return_type, params, variadic, void_list } => Type::FunctionPtr {
                return_type: b(return_type),
                params: params.iter().map(|p| self.untypedef(p)).collect(),
                variadic: *variadic,
                void_list: *void_list,
            },
            _ => t.clone(),
        }
    }

    /// Whether two declarations of one name agree: the same type once
    /// typedefs are seen through, an array's unknown size completed.
    /// A redeclaration of the function `name` with parameters of `types`
    /// agrees with the earlier prototype, if any, as C99 6.7.5.3p15 has
    /// it: a parameter's own qualifiers do not count.
    /// The declarations of a function agree on its prototype as C99
    /// 6.7.5.3p15 has it: two prototypes on `...`, and a prototype beside
    /// a declaration with none has no `...` and no parameter the default
    /// promotions would change.
    fn check_fn_shape(&mut self, name: &str, types: &[Type], prototyped: bool, variadic: bool) -> Result<(), Error> {
        let unchanged = |t: &Type| {
            !matches!(self.untypedef(t).unqualified(), Type::Char { .. } | Type::Short | Type::Bool | Type::Float)
                && !matches!(self.untypedef(t).unqualified(), Type::Unsigned(b) if matches!(b.as_ref(), Type::Char { .. } | Type::Short))
        };
        let (proto, unproto) = self.fn_shapes.get(name).cloned().unwrap_or((None, false));
        let clash = if prototyped {
            proto.as_ref().is_some_and(|(_, v)| *v != variadic) || (unproto && (variadic || !types.iter().all(unchanged)))
        } else {
            proto.as_ref().is_some_and(|(ts, v)| *v || !ts.iter().all(unchanged))
        };
        if clash {
            return Err(self.err(format!("conflicting types for `{name}`: its prototypes differ in `...`, or one with no prototype meets one it cannot (C99 6.7p4, 6.7.5.3p15)")));
        }
        // Two prototypes agree in their number of parameters and their
        // types (6.7.5.3p15), `(void)` a list of none: `int f(void);
        // int f(int);` was taken.
        if let (true, Some((old, _))) = (prototyped, &proto) {
            if !self.params_agree(old, types) {
                return Err(self.err(format!("conflicting types for `{name}`: its parameters differ from an earlier prototype's (C99 6.7p4)")));
            }
        }
        if prototyped {
            if let Some(kr) = self.kr_defined.get(name) {
                if variadic || !self.params_agree(types, kr) {
                    return Err(self.err(format!("conflicting types for `{name}`: a prototype that does not match its old-style definition's parameters, as promoted (C99 6.7p4, 6.7.5.3p15)")));
                }
            }
        }
        let entry = self.fn_shapes.entry(name.to_string()).or_insert((None, false));
        if prototyped && entry.0.is_none() {
            entry.0 = Some((types.to_vec(), variadic));
        }
        entry.1 |= !prototyped;
        Ok(())
    }

    /// An old-style definition of `name`, its parameters of `types`, has
    /// as many as an earlier prototype, each of a type the prototype's
    /// takes once promoted (C99 6.7.5.3p15), and with no `...`.
    fn check_kr_definition(&mut self, name: &str, types: &[Type]) -> Result<(), Error> {
        let promoted: Vec<Type> = types.iter().map(|t| self.kr_promoted(t).unwrap_or_else(|| t.clone())).collect();
        if let Some((Some((proto, variadic)), _)) = self.fn_shapes.get(name) {
            if *variadic || !self.params_agree(proto, &promoted) {
                return Err(self.err(format!("conflicting types for `{name}`: an old-style definition that does not match its prototype's parameters, as promoted (C99 6.7p4, 6.7.5.3p15)")));
            }
        }
        self.kr_defined.insert(name.to_string(), promoted);
        Ok(())
    }

    /// Two parameter lists of one length and compatible types, a
    /// parameter's own qualifiers not counting.
    fn params_agree(&self, a: &[Type], b: &[Type]) -> bool {
        let bare = |t: &Type| self.untypedef(t).unqualified().clone();
        a.len() == b.len() && a.iter().zip(b).all(|(x, y)| self.same_type(&bare(x), &bare(y)))
    }

    fn check_param_types(
        &self,
        name: &str,
        types: &[Type],
        declared: &crate::det_hash::HashMap<String, Vec<Type>>,
    ) -> Result<(), Error> {
        let Some(old) = declared.get(name).filter(|old| !old.is_empty() && !types.is_empty()) else {
            return Ok(());
        };
        let same = |a: &Type, b: &Type| self.same_type(self.untypedef(a).unqualified(), self.untypedef(b).unqualified());
        if old.len() != types.len() || old.iter().zip(types).any(|(a, b)| !same(a, b)) {
            return Err(self.err(format!("conflicting types for `{name}`: its parameters differ from an earlier prototype's (C99 6.7p4)")));
        }
        Ok(())
    }

    /// Whether `a` and `b` are compatible as two declarations of one
    /// name need: alike but for an array's size one of them leaves out,
    /// at any depth (C99 6.2.7p1, 6.7.5.1p2, 6.7.5.2p6).
    fn same_type(&self, a: &Type, b: &Type) -> bool {
        fn compatible(a: &Type, b: &Type) -> bool {
            match (a, b) {
                (Type::Array(x, n), Type::Array(y, m)) => compatible(x, y) && (n.is_none() || m.is_none() || n == m),
                (Type::Pointer(x), Type::Pointer(y))
                | (Type::Const(x), Type::Const(y))
                | (Type::Volatile(x), Type::Volatile(y))
                | (Type::Restrict(x), Type::Restrict(y)) => compatible(x, y),
                (x, y) => x == y,
            }
        }
        compatible(&by_tag(&self.untypedef(a)), &by_tag(&self.untypedef(b)))
    }

    fn parse_block_stmts(&mut self) -> Result<Vec<Stmt>, Error> {
        self.expect(&Token::LBrace)?;
        // Entering a block scope: any `enum { ... }` inside should
        // bind per-block rather than leak out to the translation-unit
        // enum table (C99 6.2.1).
        self.block_depth += 1;
        self.block_enums.push(std::mem::take(&mut self.body_enums));
        self.block_tags.push(crate::det_hash::HashMap::default());
        self.enum_scopes.push(crate::det_hash::HashSet::default());
        self.block_typedefs.push(crate::det_hash::HashSet::default());
        self.object_types.push(crate::det_hash::HashMap::default());
        self.block_enum_depths.push(self.object_types.len() - 1);
        self.open_ordinary_scope();
        let mut stmts = Vec::new();
        while self.current != Token::RBrace {
            if self.take_pack_marker()? {
                continue;
            }
            let (at, stmt) = self.placed(Self::parse_stmt)?;
            stmts.push(at);
            stmts.push(stmt);
            stmts.extend(self.take_sizeof_operands().into_iter().map(checked_sizeof));
        }
        self.expect(&Token::RBrace)?;
        self.block_depth -= 1;
        self.block_enums.pop();
        self.block_enum_depths.pop();
        self.block_tags.pop();
        self.enum_scopes.pop();
        self.block_typedefs.pop();
        self.object_types.pop();
        self.close_ordinary_scope();
        Ok(stmts)
    }

    /// Whether a `_Static_assert` declaration starts here.
    fn at_static_assert(&self) -> bool {
        matches!(&self.current, Token::Ident(name) if name == "_Static_assert")
    }

    /// C11 6.7.10: `_Static_assert ( constant-expression , string-literal ) ;`,
    /// the message optional as C23 has it.  A zero expression is an error
    /// carrying the message; one that is not constant is too.
    fn parse_static_assert(&mut self) -> Result<(), Error> {
        self.advance()?;
        self.expect(&Token::LParen)?;
        let cond = self.parse_ternary()?;
        let mut msg = String::new();
        if self.current == Token::Comma {
            self.advance()?;
            while let Token::StringLit(part) = &self.current {
                msg.push_str(part);
                self.advance()?;
            }
        }
        self.expect(&Token::RParen)?;
        self.expect(&Token::Semicolon)?;
        match self.try_const_eval_with_enums(&cond) {
            Some(0) if msg.is_empty() => Err(self.err("static assertion failed".to_string())),
            Some(0) => Err(self.err(format!("static assertion failed: {msg}"))),
            Some(_) => Ok(()),
            None => Err(self.err("static assertion expression is not an integer constant".to_string())),
        }
    }

    fn parse_stmt(&mut self) -> Result<Stmt, Error> {
        self.nested(Self::parse_stmt_nested)
    }

    fn parse_stmt_nested(&mut self) -> Result<Stmt, Error> {
        let outer_aligned = std::mem::take(&mut self.pending_aligned);
        // A statement inside this one, an if's arm, takes only its own
        // typedefs: the ones this statement's controlling expression
        // made go before this statement, not into the arm.
        let outer_vm = std::mem::take(&mut self.pending_vm_typedefs);
        let stmt = self.parse_stmt_inner();
        let mut group = std::mem::replace(&mut self.pending_vm_typedefs, outer_vm);
        let stmt = stmt?;
        if self.pending_aligned != 0 {
            return Err(placed_err(self.aligned_at.as_ref(), self.err(ALIGNED_OBJECTS_ONLY.to_string())));
        }
        self.pending_aligned = outer_aligned;
        if group.is_empty() {
            return Ok(stmt);
        }
        group.push(stmt);
        Ok(Stmt::DeclGroup(group))
    }

    fn parse_stmt_inner(&mut self) -> Result<Stmt, Error> {
        if self.at_static_assert() {
            self.parse_static_assert()?;
            return Ok(Stmt::Block(Vec::new()));
        }
        match &self.current {
            Token::Semicolon => {
                // Empty statement
                self.advance()?;
                Ok(Stmt::Block(Vec::new()))
            }
            Token::Return => {
                self.advance()?;
                if self.current == Token::Semicolon {
                    self.advance()?;
                    Ok(Stmt::Return(None))
                } else {
                    let at = self.line();
                    let expr = self.parse_expr()?;
                    self.expect(&Token::Semicolon)?;
                    Ok(self.note_roots(Stmt::Return(Some(expr)), vec![at]))
                }
            }
            Token::LBrace => {
                let stmts = self.parse_block_stmts()?;
                Ok(Stmt::Block(stmts))
            }
            // A selection or iteration statement is a block of its own (C99
            // 6.8.4p3, 6.8.5p5): a tag its controlling expression or a
            // `for`'s first clause declares is gone after it.
            Token::If => self.in_block_scope(Self::parse_if),
            Token::While => self.in_block_scope(Self::parse_while),
            Token::For => self.in_block_scope(Self::parse_for),
            Token::Do => self.in_block_scope(Self::parse_do_while),
            Token::Switch => self.in_block_scope(Self::parse_switch),
            // In a block a label is a statement of its own, the ones after
            // it the ones it labels; `parse_body` gathers a label with its
            // statement where only one statement may stand.
            Token::Case | Token::Default => {
                let mut group = Vec::new();
                self.parse_case_label(&mut group)?;
                if self.starts_declaration() {
                    return Err(self.err("a case or default label on a declaration, which is no statement (C99 6.8.1p1)".to_string()));
                }
                if self.current == Token::RBrace {
                    return Err(self.err("a case or default label on no statement (C99 6.8.1p1)".to_string()));
                }
                Ok(group.pop().expect("one label"))
            }
            Token::Break => {
                if self.loop_depth == 0 && self.switch_depth == 0 {
                    return Err(self.err("break outside a loop or switch (C99 6.8.6.3)".to_string()));
                }
                self.advance()?;
                self.expect(&Token::Semicolon)?;
                Ok(Stmt::Break)
            }
            Token::Continue => {
                if self.loop_depth == 0 {
                    return Err(self.err("continue outside a loop (C99 6.8.6.2)".to_string()));
                }
                self.advance()?;
                self.expect(&Token::Semicolon)?;
                Ok(Stmt::Continue)
            }
            Token::Goto => {
                self.advance()?;
                let label = self.expect_ident()?;
                self.expect(&Token::Semicolon)?;
                Ok(Stmt::Goto(label))
            }
            Token::Ident(name) if name == "asm" && self.is_asm_stmt() => self.parse_asm_stmt(),
            Token::Ident(_) if self.is_label_stmt() => {
                let Token::Ident(label) = self.advance()? else {
                    unreachable!()
                };
                self.expect(&Token::Colon)?;
                let inner_at = self.here();
                let inner = self.parse_stmt()?;
                if Self::is_declaration(&inner) {
                    return Err(inner_at.error(format!("label {label} on a declaration, which is no statement (C99 6.8.1p1)")));
                }
                Ok(Stmt::Label(label, Box::new(inner)))
            }
            Token::Typedef => {
                // A local typedef: lowering resolves the names in its
                // block, and computes a variably modified one's length
                // here.
                self.advance()?;
                let ty = self.parse_type()?;
                if self.type_storage.take().is_some() {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                self.parse_block_typedefs(ty)
            }
            Token::Extern => {
                // Block-scope `extern` declaration. C99 6.2.2p4: such an
                // identifier has the same linkage as an outer-scope
                // declaration if one is visible, otherwise external
                // linkage. Either way, the identifier must be visible to
                // call-site lowering: a function body that contains
                //   extern void _Exit(int);
                //   _Exit(99);
                // and no file-scope declaration of `_Exit` would
                // otherwise hit the implicit-declaration check, because
                // the parser used to drop the declaration here entirely.
                // Forward it to `parse_translation_unit`, which appends
                // these into the unit's `globals` and variadic tables
                // before producing the `TranslationUnit`.
                self.advance()?;
                if let Token::StringLit(_) = &self.current {
                    self.advance()?;
                }
                let base_ty = self.parse_type()?;
                if self.type_storage.take().is_some() {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                self.parse_block_extern_declarators(base_ty)
            }
            Token::Static => {
                self.advance()?;
                self.parse_var_decl_static(true)
            }
            Token::Register | Token::Auto => {
                let register = self.current == Token::Register;
                self.advance()?;
                if matches!(&self.current, Token::Ident(n) if !self.typedef_names.contains(n)) {
                    return Err(self.err(format!("a declaration of {} with no type specifier (C99 6.7.2p2)", self.current.describe())));
                }
                if matches!(self.current, Token::Static | Token::Register | Token::Auto | Token::Extern) {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                self.decl_register = register;
                let decl = self.parse_var_decl_classed(false, true);
                self.decl_register = false;
                decl
            }
            t if is_type_start(t) || matches!(t, Token::Inline | Token::Noreturn) => self.parse_var_decl_static(false),
            Token::Ident(name) if self.typedef_names.contains(name) => {
                self.parse_var_decl_static(false)
            }
            _ => {
                let at = self.line();
                let expr = self.parse_expr()?;
                self.expect(&Token::Semicolon)?;
                Ok(self.note_roots(Stmt::Expr(expr), vec![at]))
            }
        }
    }

    /// A parameter's storage class, `register` read before its type
    /// (`lead`) or among its specifiers (`type_storage`): one at most
    /// (C99 6.7.1p2), and no other (`other`, C99 6.7.5.3p2, 6.9.1p6).
    /// `register register int a` had the first read by the caller and
    /// the second by parse_type, and neither saw the other.
    fn check_param_storage(&mut self, lead: bool, other: &str) -> Result<(), Error> {
        match self.type_storage.take() {
            Some(c) if c != Token::Register => Err(self.err(other.to_string())),
            Some(_) if lead => Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string())),
            _ => Ok(()),
        }
    }

    /// A type name's specifiers are no storage class (C99 6.7.6p1).
    fn check_type_name_specifiers(&mut self) -> Result<(), Error> {
        if self.type_storage.take().is_some() {
            return Err(self.err("a storage class in a type name (C99 6.7.6p1)".to_string()));
        }
        Ok(())
    }

    /// The declarators of a block's typedef, after its specifiers `ty`.
    /// C99 6.2.1: an `enum { ... }` in a block declaration's specifiers,
    /// a struct member's included, declares its enumerators in the block.
    /// `parse_type` gathers them in `pending_block_enum_consts`; they bind
    /// here, as a statement ahead of the declaration's own.
    fn take_block_enum_consts(&mut self) -> Option<Stmt> {
        if self.pending_block_enum_consts.is_empty() {
            return None;
        }
        let consts = std::mem::take(&mut self.pending_block_enum_consts);
        if let Some(scope) = self.block_enums.last_mut() {
            scope.extend(consts.iter().cloned());
        }
        Some(Stmt::EnumDecl(consts))
    }

    fn parse_block_typedefs(&mut self, ty: Type) -> Result<Stmt, Error> {
        let enums = self.take_block_enum_consts();
        if self.declares_only_its_tag(&ty)? {
            return Ok(Stmt::DeclGroup(enums.into_iter().chain(Self::block_tag_definition(ty)).collect()));
        }
        let typedefs = self.parse_typedef_list(ty)?.into_iter().map(|(name, ty, vla_dim)| Stmt::Typedef { name, ty, vla_dim });
        Ok(Stmt::DeclGroup(enums.into_iter().chain(typedefs).collect()))
    }

    /// The structure or union a block declaration with no declarator
    /// defines, as lowering takes it from a plain `struct S { ... };`.
    fn block_tag_definition(ty: Type) -> Option<Stmt> {
        matches!(ty.unqualified(), Type::Struct { fields, .. } | Type::Union { fields, .. } if !fields.is_empty())
            .then(|| Stmt::VarDecl { name: String::new(), ty, init: None, is_static: false, vla_dim: None })
    }

    /// Each declarator of a block's `extern T a, *b, f(void);` in turn,
    /// with the specifiers once for all of them.
    fn parse_block_extern_declarators(&mut self, base_ty: Type) -> Result<Stmt, Error> {
        let mut objects: Vec<Stmt> = self.take_block_enum_consts().into_iter().collect();
        if self.declares_only_its_tag(&base_ty)? {
            objects.extend(Self::block_tag_definition(base_ty));
            return Ok(Stmt::DeclGroup(objects));
        }
        loop {
            let ret_ty = self.parse_pointer_type(base_ty.clone())?;
            let name = self.expect_declarator_name()?;
            if self.current == Token::LParen {
                self.parse_block_fn_declarator(name, ret_ty)?;
            } else {
                let (decl_ty, vla) = self.parse_array_dimensions(ret_ty)?;
                self.check_static_length(&name, vla.as_ref())?;
                self.bind_ordinary(&name, false);
                self.declare_object(&name, &decl_ty, Storage::Extern)?;
                objects.push(Stmt::Expr(Expr::Call {
                    name: EXTERN_MARK.to_string(),
                    args: vec![Expr::Ident(name.clone())].into(),
                }));
                let loc = Some(self.here());
                self.pending_block_extern_decls.push(GlobalDecl {
                    name,
                    ty: decl_ty,
                    init: None,
                    is_static: false,
                    is_extern: true,
                    loc,
                });
            }
            if self.current == Token::Assign {
                return Err(self.err("an initializer in a block-scope declaration of an identifier with linkage (C99 6.7.8p5)".to_string()));
            }
            if self.current != Token::Comma {
                break;
            }
            self.advance()?;
        }
        self.expect(&Token::Semicolon)?;
        Ok(if objects.is_empty() { Stmt::Block(Vec::new()) } else { Stmt::DeclGroup(objects) })
    }

    fn parse_var_decl_static(&mut self, is_static: bool) -> Result<Stmt, Error> {
        self.parse_var_decl_classed(is_static, is_static)
    }

    /// A block-scope declaration; `classed` if a storage class came before
    /// it, `is_static` if that one was static.
    fn parse_var_decl_classed(&mut self, is_static: bool, classed: bool) -> Result<Stmt, Error> {
        (self.spec_inline, self.spec_noreturn) = (false, false);
        // Consume optional const/volatile qualifiers.
        let is_const = self.current == Token::Const;
        if is_const {
            self.advance()?;
        }
        let is_volatile = self.current == Token::Volatile;
        if is_volatile {
            self.advance()?;
        }
        let decl_base_ty = self.parse_type()?;
        let mut is_static = is_static;
        let mut had_class = classed;
        if let Some(class) = self.type_storage.take() {
            had_class = true;
            if classed {
                return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
            }
            if self.in_for_init && !matches!(class, Token::Register | Token::Auto) {
                return Err(self.err(format!(
                    "{} in a for statement's declaration, which declares auto or register objects alone (C99 6.8.5p3)",
                    class.describe()
                )));
            }
            if matches!(class, Token::Typedef | Token::Extern) {
                let ty = if is_volatile { Type::Volatile(Arc::new(decl_base_ty)) } else { decl_base_ty };
                let ty = if is_const { Type::Const(Arc::new(ty)) } else { ty };
                return if class == Token::Typedef { self.parse_block_typedefs(ty) } else { self.parse_block_extern_declarators(ty) };
            }
            is_static = class == Token::Static;
            self.decl_register = class == Token::Register;
        }
        let leading_enum_decl = self.take_block_enum_consts();
        // See the note at the file-scope declaration: the qualifiers
        // belong to the specifier type, so they have to be on
        // `decl_base_ty` before any declarator turns it into a pointer.
        let decl_base_ty = if is_volatile && !decl_base_ty.is_volatile() {
            Type::Volatile(Arc::new(decl_base_ty))
        } else {
            decl_base_ty
        };
        let decl_base_ty = if is_const && !decl_base_ty.is_const() {
            Type::Const(Arc::new(decl_base_ty))
        } else {
            decl_base_ty
        };
        let base_ty = self.parse_pointer_type(decl_base_ty.clone())?;

        let mut stmts = Vec::new();

        // Standalone struct/union/enum definition: `struct S { ... };` with no variable.
        // Preserve the type in a VarDecl so collect_local_struct_defs can
        // extract the struct/union definition for later use.
        if self.current == Token::Semicolon {
            if let Some(w) = self.fn_spec() {
                return Err(self.err(format!("{w} in a declaration of no function (C99 6.7.4p2)")));
            }
            if matches!(base_ty.unqualified(), Type::Struct { .. } | Type::Union { .. } | Type::Enum { .. }) {
                self.check_tag_redeclared(had_class || is_const || is_volatile || base_ty.is_const() || base_ty.is_volatile() || matches!(base_ty, Type::Enum { .. }))?;
            }
            self.advance()?;
            match base_ty.unqualified() {
                Type::Struct {
                    name: Some(_),
                    fields,
                    ..
                }
                | Type::Union {
                    name: Some(_),
                    fields,
                    ..
                } if !fields.is_empty() => {
                    let var_decl = Stmt::VarDecl {
                        name: String::new(),
                        ty: base_ty,
                        init: None,
                        is_static: false,
                        vla_dim: None,
                    };
                    if let Some(enum_decl) = leading_enum_decl {
                        return Ok(Stmt::DeclGroup(vec![enum_decl, var_decl]));
                    }
                    return Ok(var_decl);
                }
                _ => {
                    // `enum { X = v, ... };` with no declarator: if the
                    // parser collected pending block-scoped enum
                    // constants while recognising the type, hand them
                    // to the lowering as a scope-bound declaration so
                    // they can be rolled back when the enclosing block
                    // ends (C99 6.2.1).
                    if let Some(enum_decl) = leading_enum_decl {
                        return Ok(enum_decl);
                    }
                    // A tag, not a typedef name nor a structure without one.
                    if !matches!(base_ty.unqualified(), Type::Struct { name: Some(_), .. } | Type::Union { name: Some(_), .. } | Type::Enum { .. }) {
                        return Err(self.prev_at.error("a declaration that declares nothing (C99 6.7p2)".to_string()));
                    }
                    return Ok(Stmt::Block(Vec::new()));
                }
            }
        }

        stmts.extend(self.parse_local_declarator(base_ty, is_static)?);
        // Each further declarator applies its own pointer and array syntax
        // to the specifiers (`decl_base_ty`, which carries the
        // qualifiers), not to the first declarator's type.
        while self.current == Token::Comma {
            self.advance()?;
            let ptr_ty = self.parse_pointer_type(decl_base_ty.clone())?;
            stmts.extend(self.parse_local_declarator(ptr_ty, is_static)?);
        }

        self.expect(&Token::Semicolon)?;

        if let Some(enum_decl) = leading_enum_decl {
            let mut combined = Vec::with_capacity(stmts.len() + 1);
            combined.push(enum_decl);
            combined.extend(stmts);
            return Ok(Stmt::DeclGroup(combined));
        }

        match stmts.len() {
            0 => Ok(Stmt::Block(Vec::new())),
            1 => Ok(stmts.into_iter().next().expect("checked len")),
            _ => Ok(Stmt::DeclGroup(stmts)),
        }
    }

    /// One declarator of a block-scope declaration, its pointers already
    /// applied to `ty`: an object with its initializer, or a function
    /// (C99 6.7.5.3), which declares an external name and no object.
    fn parse_local_declarator(&mut self, ty: Type, is_static: bool) -> Result<Option<Stmt>, Error> {
        // `type (*name)(params)`, `type (*name[N])(params)`, `type (**name)(params)`,
        // `type (*const name)(params)` or `type (*name)[N]`.
        let name_at = self.here();
        let (name, ty, vla_dim) = if self.current == Token::LParen && self.is_fnptr_declarator() {
            self.advance()?; // (
            let (stars, name, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
            if let Some(w) = self.fn_spec() {
                return Err(self.err(format!("`{name}`, an object, declared {w} (C99 6.7.4p2)")));
            }
            let ty = self.finish_paren_ptr_type(ty, stars, has_brackets, array_dim)?;
            (name, ty, self.paren_vla.take())
        } else {
            let name = self.expect_declarator_name()?;
            if name == "__func__" {
                return Err(self.err("a declaration of __func__, which the function body declares itself (C99 6.4.2.2p1, 6.7p3)".to_string()));
            }
            self.skip_attributes()?;
            if self.current == Token::LParen {
                if is_static {
                    return Err(self.err(format!("block-scope function `{name}` cannot be static (C99 6.7.1p5)")));
                }
                if self.in_for_init {
                    return Err(self.err(format!("function `{name}` declared in a for clause (C99 6.8.5p3)")));
                }
                self.parse_block_fn_declarator(name, ty)?;
                return Ok(None);
            }
            if let Some(w) = self.fn_spec() {
                return Err(self.err(format!("`{name}`, an object, declared {w} (C99 6.7.4p2)")));
            }
            let (ty, vla_dim) = self.parse_array_dimensions(ty)?;
            if is_static {
                self.check_static_length(&name, vla_dim.as_ref())?;
            }
            self.skip_attributes()?;
            (name, ty, vla_dim)
        };
        self.bind_ordinary(&name, false);
        let mut init_at = 0;
        let init = if self.current == Token::Assign {
            self.advance()?;
            init_at = self.line();
            if self.current == Token::LBrace {
                Some(self.parse_init_list()?)
            } else {
                Some(self.parse_assign()?)
            }
        } else {
            None
        };
        if init.is_some() && (self.variable_length(vla_dim.as_ref()) || self.names_vla_typedef(&ty)) {
            return Err(self.err(format!("`{name}`, a variable-length array, initialized (C99 6.7.8p3)")));
        }
        let ty = match (&init, self.typedef_unknown_size_array(&ty)) {
            (Some(_), Some(array)) => array,
            _ => ty,
        };
        let (ty, vla_dim) = match (&ty, &init) {
            (Type::Array(elem, None), Some(Expr::InitList(items))) => (self.sized_by_list(elem, items), None),
            // `char s[] = "hello"`: array length = byte length + 1 (NUL).
            (Type::Array(elem, None), Some(Expr::StringLit(s))) => {
                (Type::Array(elem.clone(), Some(crate::lex::literal_len(s) + 1)), None)
            }
            (Type::Array(elem, None), Some(Expr::WideStringLit(w))) => {
                (Type::Array(elem.clone(), Some(w.len() + 1)), None)
            }
            _ => (ty, vla_dim),
        };
        self.note_sized_later(&name, &ty, init.as_ref());
        if self.qualified_function(&ty) {
            return Err(self.err(format!("`{name}` has a qualified function type (C99 6.7.3p8)")));
        }
        // An object with no linkage is complete by the end of its
        // declarator (C99 6.7p7).
        if init.is_none()
            && vla_dim.is_none()
            && !self.names_vla_typedef(&ty)
            && matches!(self.resolve_typedefs(&ty).unqualified(), Type::Array(_, None))
        {
            return Err(self.err(format!("`{name}`, an array of unknown size, given none (C99 6.7p7)")));
        }
        if let Some((tag, n)) = self.incomplete_tag(&ty) {
            let shown = n.split('`').next().unwrap_or(n);
            return Err(self.err(format!("`{name}` has `{tag} {shown}`, an incomplete type (C99 6.7p7)")));
        }
        if matches!(self.resolve_typedefs(&ty).unqualified(), Type::Void) {
            return Err(self.err(format!("`{name}` has void, an incomplete type (C99 6.7p7)")));
        }
        if is_static && init.as_ref().is_some_and(|e| self.reads_automatic(e)) {
            return Err(self.err(format!("`{name}`, a static object, initialized from an automatic one (C99 6.7.8p4)")));
        }
        if let Some(e) = init.as_ref().filter(|_| is_static) {
            self.check_constant_division(e)?;
            self.check_constant_range(e)?;
        }
        let storage = if is_static {
            Storage::Static
        } else if self.decl_register {
            Storage::Register
        } else {
            Storage::Auto
        };
        // Where its declarator is, not past its initializer.
        placed_at(Some(&name_at), self.declare_object(&name, &ty, storage))?;
        let lines = if init.is_some() { vec![init_at] } else { Vec::new() };
        Ok(Some(self.note_roots(Stmt::VarDecl { name, ty, init, is_static, vla_dim }, lines)))
    }

    fn parse_init_list(&mut self) -> Result<Expr, Error> {
        self.nested(Self::parse_init_list_in)
    }

    fn parse_init_list_in(&mut self) -> Result<Expr, Error> {
        let open = self.line();
        self.expect(&Token::LBrace)?;
        if self.current == Token::RBrace {
            return Err(self.err("an empty initializer list (C99 6.7.8p1)".to_string()));
        }
        let mut items = crate::ast::ExprList::new();
        if self.current != Token::RBrace {
            loop {
                let at = self.line();
                if self.current == Token::Dot || self.current == Token::LBracket {
                    // Designated initializer: parse chain of designators
                    // e.g. .x, [1], [0].x.y, .a[3].b
                    items.push_at(self.parse_designator_chain()?, at);
                } else if self.current == Token::LBrace {
                    // Nested initializer list: {{1,2},{3,4}}
                    items.push_at(self.parse_init_list()?, at);
                } else {
                    items.push_at(self.parse_assign()?, at);
                }
                if self.current == Token::Comma {
                    self.advance()?;
                    if self.current == Token::RBrace {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        self.expect(&Token::RBrace)?;
        items.forget_lines_on(open);
        Ok(Expr::InitList(items))
    }

    /// Parse a chain of designators followed by `= value`.
    /// Supports arbitrary nesting: `.x`, `[1]`, `[0].x.y`, `.a[3].b`, etc.
    /// Builds nested Expr from outside in: `.a[3].b = 5` becomes
    /// DesignatedInit { field: "a", value: ArrayDesignator { index: 3,
    ///   value: DesignatedInit { field: "b", value: 5 } } }
    fn parse_designator_chain(&mut self) -> Result<Expr, Error> {
        // Collect designator steps
        enum Designator {
            Field(String),
            Index(Expr),
        }
        let mut chain = Vec::new();
        loop {
            if self.current == Token::Dot {
                self.advance()?;
                let field = self.expect_ident()?;
                chain.push((Designator::Field(field), 0));
            } else if self.current == Token::LBracket {
                self.advance()?;
                let at = self.line();
                let index = self.parse_assign()?;
                self.expect(&Token::RBracket)?;
                self.check_designator_index(&index)?;
                chain.push((Designator::Index(index), at));
            } else {
                break;
            }
        }
        self.expect(&Token::Assign)?;
        let value_at = self.line();
        let mut value = if self.current == Token::LBrace {
            self.parse_init_list()?
        } else {
            self.parse_assign()?
        };
        // Wrap value from innermost designator outward
        for (designator, at) in chain.into_iter().rev() {
            value = match designator {
                Designator::Field(field) => Expr::DesignatedInit {
                    field,
                    value: SubExpr::at(value, value_at),
                },
                Designator::Index(index) => Expr::ArrayDesignator {
                    index: SubExpr::at(index, at),
                    value: SubExpr::at(value, value_at),
                },
            };
            self.check_depth(&value)?;
        }
        Ok(value)
    }

    /// Consume adjacent wide/narrow string literal tokens, appending their
    /// code points to `wide`. Used by both the StringLit (after promotion)
    /// and WideStringLit arms of parse_primary.
    fn concat_wide_tail(&mut self, wide: &mut Vec<u32>) -> Result<(), Error> {
        loop {
            if let Token::WideStringLit(w) = &self.current {
                wide.extend_from_slice(w);
                self.advance()?;
            } else if let Token::StringLit(s) = &self.current {
                wide.extend(crate::lex::literal_wide_chars(s));
                self.advance()?;
            } else {
                break;
            }
        }
        Ok(())
    }

    fn parse_if(&mut self) -> Result<Stmt, Error> {
        self.expect(&Token::If)?;
        self.expect(&Token::LParen)?;
        let at = self.line();
        let cond = self.parse_expr()?;
        self.expect(&Token::RParen)?;

        let then_body = self.parse_body()?;

        let else_body = if self.current == Token::Else {
            self.advance()?;
            Some(self.parse_body()?)
        } else {
            None
        };

        let stmt = Stmt::If {
            cond,
            then_body,
            else_body,
        };
        Ok(self.note_roots(stmt, vec![at]))
    }

    fn parse_while(&mut self) -> Result<Stmt, Error> {
        self.expect(&Token::While)?;
        self.expect(&Token::LParen)?;
        let at = self.line();
        let cond = self.parse_expr()?;
        self.expect(&Token::RParen)?;

        self.loop_depth += 1;
        let body = self.parse_body();
        self.loop_depth -= 1;
        let body = body?;

        Ok(self.note_roots(Stmt::While { cond, body }, vec![at]))
    }

    fn parse_for(&mut self) -> Result<Stmt, Error> {
        // What the for declares is out of scope after it, where its
        // sizeof operands would be checked: they are left to its own
        // lowering, and to the blocks within it.
        let outer = self.sizeof_operands.borrow().len();
        let stmt = self.parse_for_in();
        self.sizeof_operands.borrow_mut().truncate(outer);
        stmt
    }

    fn parse_for_in(&mut self) -> Result<Stmt, Error> {
        self.expect(&Token::For)?;
        self.expect(&Token::LParen)?;

        // init
        let init = if self.current == Token::Semicolon {
            self.advance()?;
            None
        } else if matches!(self.current, Token::Extern | Token::Static | Token::Typedef) {
            return Err(self.err(format!(
                "{} in a for statement's declaration, which declares auto or register objects alone (C99 6.8.5p3)",
                self.current.describe()
            )));
        } else if self.is_type_token()
            || matches!(self.current, Token::Register | Token::Auto)
        {
            // A storage class before the type is one, and another after it
            // is two (C99 6.7.1p2), as in a block's declaration.
            let lead = matches!(self.current, Token::Register | Token::Auto);
            let register = self.current == Token::Register;
            if lead {
                self.advance()?;
                if matches!(self.current, Token::Static | Token::Register | Token::Auto | Token::Extern | Token::Typedef) {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
            }
            self.in_for_init = true;
            self.decl_register = register;
            let decl = self.parse_var_decl_classed(false, lead);
            self.decl_register = false;
            self.in_for_init = false;
            Some(Box::new(decl?))
        } else {
            let at = self.line();
            let expr = self.parse_expr()?;
            self.expect(&Token::Semicolon)?;
            Some(Box::new(self.note_roots(Stmt::Expr(expr), vec![at])))
        };
        // The lines of the condition and the step there are.
        let mut lines = Vec::new();

        // cond
        let cond = if self.current == Token::Semicolon {
            None
        } else {
            lines.push(self.line());
            Some(self.parse_expr()?)
        };
        self.expect(&Token::Semicolon)?;

        // step
        let step = if self.current == Token::RParen {
            None
        } else {
            lines.push(self.line());
            Some(self.parse_expr()?)
        };
        self.expect(&Token::RParen)?;

        self.loop_depth += 1;
        let body = self.parse_body();
        self.loop_depth -= 1;
        let body = body?;

        let stmt = Stmt::For {
            init,
            cond,
            step,
            body,
        };
        Ok(self.note_roots(stmt, lines))
    }

    /// Check if the current statement is a label (ident followed by colon).
    fn is_label_stmt(&self) -> bool {
        if !matches!(&self.current, Token::Ident(_)) {
            return false;
        }
        // Look ahead in the remaining source bytes to see if the next token
        // is a colon.
        let remaining = self.lexer.remaining_bytes();
        // Skip whitespace.
        let mut i = 0;
        while i < remaining.len() && remaining[i].is_ascii_whitespace() {
            i += 1;
        }
        i < remaining.len() && remaining[i] == b':'
    }

    fn parse_switch(&mut self) -> Result<Stmt, Error> {
        self.expect(&Token::Switch)?;
        self.expect(&Token::LParen)?;
        let expr_at = self.line();
        let expr = self.parse_expr()?;
        self.expect(&Token::RParen)?;

        // Parse the switch body as a flat list of statements.  Case and
        // default labels are represented as CaseLabel / DefaultLabel
        // statements and may appear at any nesting depth (Duff's device).
        self.switch_depth += 1;
        let body = self.parse_switch_body();
        self.switch_depth -= 1;
        let body = body?;
        // Each error at the second label.
        let mut values = Vec::new();
        let mut defaults = Vec::new();
        switch_labels(&body, &mut values, &mut defaults, &mut None);
        if let Some(at) = defaults.get(1) {
            let e = self.err("two default labels in one switch (C99 6.8.4.2p3)".to_string());
            placed_at(*at, Err(e))?;
        }
        let mut seen = crate::det_hash::HashSet::default();
        for (v, at) in values.iter().filter_map(|(e, at)| Some((self.try_const_eval_with_enums(e)?, at))) {
            if !seen.insert(v) {
                let e = self.err(format!("case {v} twice in one switch (C99 6.8.4.2p3)"));
                placed_at(*at, Err(e))?;
            }
        }
        Ok(self.note_roots(Stmt::Switch { expr, body }, vec![expr_at]))
    }

    /// A switch's body as a flat list of statements, its case and default
    /// labels among them.
    fn parse_switch_body(&mut self) -> Result<Vec<Stmt>, Error> {
        let mut body = Vec::new();
        if self.current != Token::LBrace {
            // Any statement may be the body (C99 6.8.4): `switch (c) case
            // 4: return 1;` is a labeled statement, its labels taking the
            // statement they label.
            return self.parse_body();
        }
        self.expect(&Token::LBrace)?;
        while self.current != Token::RBrace {
            let (at, stmt) = self.placed(Self::parse_stmt)?;
            body.push(at);
            body.push(stmt);
            body.extend(self.take_sizeof_operands().into_iter().map(checked_sizeof));
        }
        self.expect(&Token::RBrace)?;
        Ok(body)
    }

    /// One case or default label, its colon too, onto `group`.
    fn parse_case_label(&mut self, group: &mut Vec<Stmt>) -> Result<(), Error> {
        // Its errors are at the label, not at what follows the colon.
        let at = self.here();
        if self.current == Token::Default {
            self.advance()?;
            self.expect(&Token::Colon)?;
            if self.switch_depth == 0 {
                return Err(at.error("default outside a switch (C99 6.8.1p2)".to_string()));
            }
            group.push(Stmt::DefaultLabel);
            return Ok(());
        }
        self.expect(&Token::Case)?;
        let val_at = self.line();
        let val = self.parse_expr()?;
        self.expect(&Token::Colon)?;
        if self.switch_depth == 0 {
            return Err(at.error("case outside a switch (C99 6.8.1p2)".to_string()));
        }
        if self.integer_constant(&val).is_none() {
            if let Some(why) = self.why_no_constant(&val) {
                return Err(at.error(why));
            }
            return Err(at.error("a case label that is not an integer constant expression (C99 6.8.4.2p3)".to_string()));
        }
        let label = self.note_roots(Stmt::CaseLabel(val), vec![val_at]);
        group.push(label);
        Ok(())
    }

    /// The statement an `if`, `else`, loop or braceless switch governs: a
    /// block, or one statement, which a declaration is not (C99 6.8).  A
    /// case or default label takes the statement it labels (6.8.1): the
    /// run of labels and that statement come back together, so `if (d)
    /// case 2: f();` keeps the call in the if.
    /// A selection or iteration statement's substatement, a block of its
    /// own (C99 6.8.4p3, 6.8.5p5) whether or not it is a compound one.
    fn parse_body(&mut self) -> Result<Vec<Stmt>, Error> {
        if self.current == Token::LBrace {
            return self.parse_block_stmts();
        }
        self.in_block_scope(Self::parse_bare_body)
    }

    fn parse_bare_body(&mut self) -> Result<Vec<Stmt>, Error> {
        if matches!(self.current, Token::Case | Token::Default) {
            let mut stmts = Vec::new();
            while matches!(self.current, Token::Case | Token::Default) {
                let mut label = Vec::new();
                let (at, ()) = self.placed(|p| p.parse_case_label(&mut label))?;
                stmts.push(at);
                stmts.extend(label);
            }
            stmts.extend(self.parse_body()?);
            return Ok(stmts);
        }
        if self.starts_declaration() {
            return Err(self.err("a declaration is not a statement (C99 6.8)".to_string()));
        }
        let (at, stmt) = self.placed(Self::parse_stmt)?;
        Ok(vec![at, stmt])
    }

    /// Whether a declaration, not a statement, starts here.
    fn starts_declaration(&self) -> bool {
        (self.is_type_token() && !self.is_label_stmt())
            || matches!(self.current, Token::Static | Token::Extern | Token::Register | Token::Auto | Token::Typedef | Token::Inline | Token::Noreturn)
    }

    fn parse_do_while(&mut self) -> Result<Stmt, Error> {
        self.expect(&Token::Do)?;

        self.loop_depth += 1;
        let body = self.parse_body();
        self.loop_depth -= 1;
        let body = body?;

        self.expect(&Token::While)?;
        self.expect(&Token::LParen)?;
        let at = self.line();
        let cond = self.parse_expr()?;
        self.expect(&Token::RParen)?;
        self.expect(&Token::Semicolon)?;

        Ok(self.note_roots(Stmt::DoWhile { body, cond }, vec![at]))
    }

    // ---- Expression parsing (Pratt / precedence climbing) ----

    fn parse_expr(&mut self) -> Result<Expr, Error> {
        let at = self.line();
        let mut expr = self.parse_assign()?;
        while self.current == Token::Comma {
            self.advance()?;
            let rhs_at = self.line();
            let rhs = self.parse_assign()?;
            expr = Expr::Comma(SubExpr::at(expr, at), SubExpr::at(rhs, rhs_at));
            self.check_depth(&expr)?;
        }
        Ok(expr)
    }

    fn parse_assign(&mut self) -> Result<Expr, Error> {
        self.nested(Self::parse_assign_in)
    }

    fn parse_assign_in(&mut self) -> Result<Expr, Error> {
        let at = self.line();
        let expr = self.parse_ternary()?;

        // Check for assignment: expr = expr
        if self.current == Token::Assign {
            self.advance()?;
            let value_at = self.line();
            let value = self.parse_assign()?;
            return Ok(Expr::Assign {
                target: SubExpr::at(expr, at),
                value: SubExpr::at(value, value_at),
            });
        }

        // Compound assignments: +=, -=, etc.
        let compound_op = match &self.current {
            Token::PlusAssign => Some(BinaryOp::Add),
            Token::MinusAssign => Some(BinaryOp::Sub),
            Token::StarAssign => Some(BinaryOp::Mul),
            Token::SlashAssign => Some(BinaryOp::Div),
            Token::PercentAssign => Some(BinaryOp::Mod),
            Token::AmpAssign => Some(BinaryOp::BitAnd),
            Token::PipeAssign => Some(BinaryOp::BitOr),
            Token::CaretAssign => Some(BinaryOp::BitXor),
            Token::ShlAssign => Some(BinaryOp::Shl),
            Token::ShrAssign => Some(BinaryOp::Shr),
            _ => None,
        };
        if let Some(op) = compound_op {
            self.advance()?;
            let value_at = self.line();
            let value = self.parse_assign()?;
            return Ok(Expr::CompoundAssign {
                op,
                target: SubExpr::at(expr, at),
                value: SubExpr::at(value, value_at),
            });
        }

        Ok(expr)
    }

    fn parse_ternary(&mut self) -> Result<Expr, Error> {
        let at = self.line();
        let cond = self.parse_binary(0)?;

        if self.current == Token::Question {
            self.advance()?;
            let then_at = self.line();
            let then_expr = self.parse_expr()?;
            self.expect(&Token::Colon)?;
            let else_at = self.line();
            let else_expr = self.nested(Self::parse_ternary)?;
            Ok(Expr::Ternary {
                cond: SubExpr::at(cond, at),
                then_expr: SubExpr::at(then_expr, then_at),
                else_expr: SubExpr::at(else_expr, else_at),
            })
        } else {
            Ok(cond)
        }
    }

    fn parse_binary(&mut self, min_prec: u8) -> Result<Expr, Error> {
        let at = self.line();
        let mut lhs = self.parse_unary()?;

        loop {
            let (op, prec) = match self.current {
                Token::Or => (BinaryOp::LogOr, 1),
                Token::And => (BinaryOp::LogAnd, 2),
                Token::Pipe => (BinaryOp::BitOr, 3),
                Token::Caret => (BinaryOp::BitXor, 4),
                Token::Amp => (BinaryOp::BitAnd, 5),
                Token::Eq => (BinaryOp::Eq, 6),
                Token::Ne => (BinaryOp::Ne, 6),
                Token::Lt => (BinaryOp::Lt, 7),
                Token::Gt => (BinaryOp::Gt, 7),
                Token::Le => (BinaryOp::Le, 7),
                Token::Ge => (BinaryOp::Ge, 7),
                Token::Shl => (BinaryOp::Shl, 8),
                Token::Shr => (BinaryOp::Shr, 8),
                Token::Plus => (BinaryOp::Add, 9),
                Token::Minus => (BinaryOp::Sub, 9),
                Token::Star => (BinaryOp::Mul, 10),
                Token::Slash => (BinaryOp::Div, 10),
                Token::Percent => (BinaryOp::Mod, 10),
                _ => break,
            };

            if prec < min_prec {
                break;
            }

            self.advance()?;
            let rhs_at = self.line();
            let rhs = self.parse_binary(prec + 1)?;
            lhs = Expr::Binary {
                op,
                lhs: SubExpr::at(lhs, at),
                rhs: SubExpr::at(rhs, rhs_at),
            };
            self.check_depth(&lhs)?;
        }

        Ok(lhs)
    }

    fn parse_unary(&mut self) -> Result<Expr, Error> {
        match &self.current {
            Token::Plus => {
                self.advance()?;
                let operand_at = self.line();
                let operand = self.nested(Self::parse_unary)?;
                Ok(Expr::Unary {
                    op: UnaryOp::Plus,
                    operand: SubExpr::at(operand, operand_at),
                })
            }
            Token::Minus => {
                self.advance()?;
                let operand_at = self.line();
                let operand = self.nested(Self::parse_unary)?;
                Ok(Expr::Unary {
                    op: UnaryOp::Neg,
                    operand: SubExpr::at(operand, operand_at),
                })
            }
            Token::Tilde => {
                self.advance()?;
                let operand_at = self.line();
                let operand = self.nested(Self::parse_unary)?;
                Ok(Expr::Unary {
                    op: UnaryOp::BitNot,
                    operand: SubExpr::at(operand, operand_at),
                })
            }
            Token::Bang => {
                self.advance()?;
                let operand_at = self.line();
                let operand = self.nested(Self::parse_unary)?;
                Ok(Expr::Unary {
                    op: UnaryOp::LogNot,
                    operand: SubExpr::at(operand, operand_at),
                })
            }
            Token::Star => {
                self.advance()?;
                let operand_at = self.line();
                let operand = self.nested(Self::parse_unary)?;
                Ok(Expr::Deref(SubExpr::at(operand, operand_at)))
            }
            Token::Amp => {
                self.advance()?;
                let operand_at = self.line();
                let operand = self.nested(Self::parse_unary)?;
                // The object itself or a member of it, however deep.
                let mut base = &operand;
                while let Expr::Member(inner, _) = base {
                    base = inner;
                }
                if let Expr::Ident(n) = base {
                    if matches!(self.storage_here(n), Some((_, Storage::Register))) {
                        return Err(self.err(format!("& of `{n}`, a register object, or of a member of it (C99 6.5.3.2p1)")));
                    }
                }
                // `extern void v;` declares no object for `&v` to designate.
                if let Expr::Ident(n) = &operand {
                    let ty = self.object_here(n).map(|(t, _)| t.clone());
                    if ty.is_some_and(|t| matches!(self.resolve_typedefs(&t).unqualified(), Type::Void)) {
                        return Err(self.err(format!("& of `{n}`, of type void, which designates no object (C99 6.5.3.2p1)")));
                    }
                }
                Ok(Expr::AddrOf(SubExpr::at(operand, operand_at)))
            }
            Token::PlusPlus => {
                self.advance()?;
                let operand_at = self.line();
                let operand = self.nested(Self::parse_unary)?;
                Ok(Expr::PreInc(SubExpr::at(operand, operand_at)))
            }
            Token::MinusMinus => {
                self.advance()?;
                let operand_at = self.line();
                let operand = self.nested(Self::parse_unary)?;
                Ok(Expr::PreDec(SubExpr::at(operand, operand_at)))
            }
            _ => self.parse_postfix(),
        }
    }

    fn parse_postfix(&mut self) -> Result<Expr, Error> {
        let at = self.line();
        let expr = self.parse_primary()?;
        self.parse_postfix_ops(expr, at)
    }

    /// The postfix operators after `expr`, a primary expression starting
    /// on line `at`.
    fn parse_postfix_ops(&mut self, mut expr: Expr, at: u32) -> Result<Expr, Error> {
        loop {
            match &self.current {
                Token::LBracket => {
                    self.advance()?;
                    let idx_at = self.line();
                    let idx = self.parse_expr()?;
                    self.expect(&Token::RBracket)?;
                    expr = Expr::Index(SubExpr::at(expr, at), SubExpr::at(idx, idx_at));
                }
                Token::Dot => {
                    self.advance()?;
                    let member = self.expect_ident()?;
                    expr = Expr::Member(SubExpr::at(expr, at), member);
                }
                Token::Arrow => {
                    self.advance()?;
                    let member = self.expect_ident()?;
                    expr = Expr::Arrow(SubExpr::at(expr, at), member);
                }
                Token::LParen => {
                    // Indirect function call: expr(args)
                    self.advance()?;
                    let mut args = crate::ast::ExprList::new();
                    if self.current != Token::RParen {
                        loop {
                            let arg_at = self.line();
                            args.push_at(self.parse_assign()?, arg_at);
                            if self.current == Token::Comma {
                                self.advance()?;
                            } else {
                                break;
                            }
                        }
                    }
                    self.expect(&Token::RParen)?;
                    args.forget_lines_on(at);
                    // Wrap as a Call with a generated name, or use a new
                    // indirect call expr. For simplicity, extract the name
                    // if the expr is an Ident, otherwise create an indirect call.
                    match expr {
                        Expr::Ident(ref name) => {
                            expr = Expr::Call {
                                name: name.clone(),
                                args,
                            };
                        }
                        _ => {
                            // Indirect call through function pointer expression.
                            expr = Expr::CallIndirect {
                                func_expr: SubExpr::at(expr, at),
                                args,
                            };
                        }
                    }
                }
                Token::PlusPlus => {
                    self.advance()?;
                    expr = Expr::PostInc(SubExpr::at(expr, at));
                }
                Token::MinusMinus => {
                    self.advance()?;
                    expr = Expr::PostDec(SubExpr::at(expr, at));
                }
                _ => break,
            }
            self.check_depth(&expr)?;
        }
        Ok(expr)
    }

    fn parse_primary(&mut self) -> Result<Expr, Error> {
        match &self.current {
            Token::IntLit(..) => {
                let Token::IntLit(val, suffix) = self.advance()? else {
                    unreachable!()
                };
                Ok(Expr::IntLit(val, suffix))
            }
            Token::FloatLit(_) => {
                let Token::FloatLit(val) = self.advance()? else {
                    unreachable!()
                };
                Ok(Expr::FloatLit(val))
            }
            Token::DoubleLit(_) => {
                let Token::DoubleLit(val) = self.advance()? else {
                    unreachable!()
                };
                Ok(Expr::DoubleLit(val))
            }
            Token::Ident(_) => {
                let Token::Ident(name) = self.advance()? else {
                    unreachable!()
                };
                // A register array is the operand of sizeof or nothing:
                // anywhere else it would become a pointer (C99 6.3.2.1p3).
                let whole_operand = match self.sizeof_operand.take() {
                    Some(true) => self.current == Token::RParen,
                    Some(false) => !matches!(self.current, Token::LBracket | Token::LParen | Token::Dot | Token::Arrow | Token::PlusPlus | Token::MinusMinus),
                    None => false,
                };
                if !whole_operand {
                    let register_array = self.object_here(&name).is_some_and(|(t, st)| {
                        *st == Storage::Register && matches!(self.resolve_typedefs(t).unqualified(), Type::Array(..))
                    });
                    if register_array {
                        return Err(self.err(format!("`{name}`, a register array, used other than by sizeof (C99 6.3.2.1p3)")));
                    }
                }
                // C99 6.4.2.2: each function body declares `static const
                // char __func__[] = "name";` ahead of the rest.
                if name == "__func__" && !self.current_function.is_empty() {
                    if !self.func_name_used {
                        self.func_name_used = true;
                        let ty = Self::func_name_type(&self.current_function);
                        if let Some(scope) = self.object_types.get_mut(self.body_scope) {
                            scope.insert(name.clone(), (ty, Storage::Static));
                        }
                    }
                    return Ok(Expr::Ident(name));
                }
                // <complex.h>'s `_Complex_I`: C99 spells it no other way.
                if name == "__builtin_complex_i" {
                    return Ok(Expr::ImagLit(1.0));
                }
                if name == "__builtin_offsetof" {
                    return self.parse_offsetof();
                }
                if name.starts_with("__builtin_") && !SOURCE_BUILTINS.contains(&&name["__builtin_".len()..]) {
                    return Err(self.err(format!("`{name}` is not supported: selcc has no GCC builtins")));
                }
                // Function call?
                if self.current == Token::LParen {
                    let name_at = self.prev_at.line;
                    self.advance()?;
                    let mut args = crate::ast::ExprList::new();
                    if self.current != Token::RParen {
                        loop {
                            let arg_at = self.line();
                            args.push_at(self.parse_assign()?, arg_at);
                            if self.current == Token::Comma {
                                self.advance()?;
                            } else {
                                break;
                            }
                        }
                    }
                    self.expect(&Token::RParen)?;
                    args.forget_lines_on(name_at);
                    if let Some(e) = self.constant_builtin(&name, &args)? {
                        return Ok(e);
                    }
                    Ok(Expr::Call { name, args })
                } else {
                    Ok(Expr::Ident(name))
                }
            }
            Token::StringLit(_) => {
                let Token::StringLit(mut s) = self.advance()? else {
                    unreachable!()
                };
                // Concatenate adjacent string literals ("foo" "bar" -> "foobar")
                // If a wide string is adjacent, promote to wide (C99 6.4.5p5)
                loop {
                    if let Token::StringLit(next) = &self.current {
                        s.push_str(next);
                        self.advance()?;
                    } else if matches!(&self.current, Token::WideStringLit(_)) {
                        let mut wide: Vec<u32> = crate::lex::literal_wide_chars(&s);
                        self.concat_wide_tail(&mut wide)?;
                        return Ok(Expr::WideStringLit(wide));
                    } else {
                        break;
                    }
                }
                Ok(Expr::StringLit(s))
            }
            Token::WideStringLit(_) => {
                let Token::WideStringLit(mut w) = self.advance()? else {
                    unreachable!()
                };
                self.concat_wide_tail(&mut w)?;
                Ok(Expr::WideStringLit(w))
            }
            Token::CharLit(_) => {
                let Token::CharLit(val) = self.advance()? else {
                    unreachable!()
                };
                Ok(Expr::CharLit(val))
            }
            Token::Sizeof => {
                self.advance()?;
                if self.current == Token::LParen {
                    self.advance()?;
                    // Try to parse as type first, then fall back to expression.
                    if self.is_type_token() {
                        let ty = self.parse_type()?;
                        self.check_type_name_specifiers()?;
                        if self.current == Token::RParen && self.is_function_type(&ty) {
                            return Err(self.err("sizeof of a function type (C99 6.5.3.4p1)".to_string()));
                        }
                        let ty = self.parse_pointer_type(ty)?;
                        // Function pointer type: sizeof(rettype (*)(params))
                        let ty = if self.current == Token::LParen && self.is_fnptr_declarator() {
                            self.parse_paren_abstract_declarator(ty)?
                        } else if self.current == Token::LParen {
                            // `sizeof (void (void))`: a function type's
                            // name, which sizeof never takes.
                            let bad = self.err("sizeof of a function type (C99 6.5.3.4p1)".to_string());
                            self.advance()?;
                            self.parse_param_list()?;
                            self.deferred.push(bad);
                            ty
                        } else {
                            ty
                        };
                        let (ty, vla_dim) = self.parse_array_dimensions(ty)?;
                        let vla_dim = vla_dim.or_else(|| self.paren_vla.take());
                        self.expect(&Token::RParen)?;
                        // `sizeof (struct s){1, 2}`: a compound literal, whose
                        // initializer completes an array of unknown size.
                        if self.current == Token::LBrace && (self.variable_length(vla_dim.as_ref()) || self.names_vla_typedef(&ty)) {
                            return Err(self.err(VARIABLE_COMPOUND_LITERAL.to_string()));
                        }
                        if self.current == Token::LBrace && vla_dim.is_none() {
                            if matches!(self.resolve_typedefs(&ty).unqualified(), Type::Void) {
                                return Err(self.err("a compound literal of void type (C99 6.5.2.5p1)".to_string()));
                            }
                            let init_at = self.line();
                            let init = self.parse_init_list()?;
                            let ty = self.typedef_unknown_size_array(&ty).unwrap_or(ty);
                            let ty = match (&ty, &init) {
                                (Type::Array(elem, None), Expr::InitList(items)) => self.sized_by_list(elem, items),
                                _ => ty,
                            };
                            // Its list's constraints are an initializer's
                            // (C99 6.5.2.5p7), p2 its own, unevaluated or not.
                            self.check_initializer("the compound literal", &ty, &init)
                                .map_err(|e| e.map_msg(|m| m.replacen("(C99 6.7.8p2", "(C99 6.5.2.5p2, 6.7.8p2", 1)))?;
                            // `sizeof (struct s){1}.m`: the literal is a postfix
                            // expression the postfix operators go on with.
                            if matches!(
                                self.current,
                                Token::LBracket | Token::Dot | Token::Arrow | Token::LParen | Token::PlusPlus | Token::MinusMinus
                            ) {
                                self.sizeof_operand = Some(true);
                                let expr = self.parse_postfix_ops(Expr::Cast(ty, SubExpr::at(init, init_at)), init_at);
                                self.sizeof_operand = None;
                                let expr = expr?;
                                self.check_sizeof_operand(&expr)?;
                                return Ok(self.sizeof_expr(expr));
                            }
                            return Ok(Expr::Sizeof(Box::new(crate::ast::SizeofArg::Type(ty, crate::ast::Kept::default()))));
                        }
                        if vla_dim.is_none()
                            && !self.names_vla_typedef(&ty)
                            && matches!(self.resolve_typedefs(&ty).unqualified(), Type::Array(_, None))
                        {
                            return Err(self.err("sizeof of an array of unknown size, an incomplete type (C99 6.5.3.4p1)".to_string()));
                        }
                        if let Some(dim) = vla_dim {
                            // The run-time bounds' product times every fixed
                            // bound and the scalar below them all: the
                            // element's own size is 0 when it is itself a
                            // run-time array, and `sizeof(long [n][m])` came
                            // out n * m, `sizeof(char [2][n])` n.
                            let elem_size = self.vla_static_factor(&ty);
                            return Ok(Expr::Binary {
                                op: BinaryOp::Mul,
                                lhs: SubExpr::new(dim.total),
                                rhs: SubExpr::new(Expr::IntLit(
                                    elem_size as i64,
                                    crate::token::IntSuffix::None,
                                )),
                            });
                        }
                        Ok(Expr::Sizeof(Box::new(crate::ast::SizeofArg::Type(ty, crate::ast::Kept::default()))))
                    } else {
                        self.sizeof_operand = Some(true);
                        let expr_at = self.line();
                        let expr = self.parse_expr();
                        self.sizeof_operand = None;
                        let expr = expr?;
                        self.expect(&Token::RParen)?;
                        // `sizeof (x).m`: the parenthesis opened a primary
                        // expression the postfix operators go on with.
                        self.sizeof_operand = Some(true);
                        let expr = self.parse_postfix_ops(expr, expr_at);
                        self.sizeof_operand = None;
                        let expr = expr?;
                        self.check_sizeof_operand(&expr)?;
                        Ok(self.sizeof_expr(expr))
                    }
                } else {
                    // sizeof without parens: sizeof unary-expression
                    self.sizeof_operand = Some(false);
                    let expr = self.nested(Self::parse_unary);
                    self.sizeof_operand = None;
                    let expr = expr?;
                    self.check_sizeof_operand(&expr)?;
                    Ok(self.sizeof_expr(expr))
                }
            }
            Token::LParen => {
                self.advance()?;
                if self.current == Token::LBrace {
                    return Err(self.err("`({ ... })` is a GNU statement expression, not C99".into()));
                }
                // Check for cast or compound literal: (type)expr or (type){...}
                if self.is_type_token() {
                    let vm_from = self.pending_vm_typedefs.len();
                    self.type_name_depth += 1;
                    let ty = self.parse_type()?;
                    self.check_type_name_specifiers()?;
                    let ty = self.parse_pointer_type(ty)?;
                    // Function pointer type cast: (rettype (*)(params))
                    let ty = if self.current == Token::LParen && self.is_fnptr_declarator() {
                        self.parse_paren_abstract_declarator(ty)?
                    } else if self.current == Token::LParen {
                        // `(int (void))`: a function type's name, which
                        // is neither a scalar type nor void.
                        return Err(self.err("a cast or compound literal of function type (C99 6.5.4p2, 6.5.2.5p1)".to_string()));
                    } else {
                        ty
                    };
                    // Handle array type in cast/compound literal: (int[3]) or (int[])
                    let (ty, vla_dim) = self.parse_array_dimensions(ty)?;
                    let vla_dim = vla_dim.or_else(|| self.paren_vla.take());
                    self.type_name_depth -= 1;
                    self.expect(&Token::RParen)?;
                    if self.current == Token::LBrace {
                        if self.variable_length(vla_dim.as_ref()) || self.names_vla_typedef(&ty) {
                            return Err(self.err(VARIABLE_COMPOUND_LITERAL.to_string()));
                        }
                        if matches!(self.resolve_typedefs(&ty).unqualified(), Type::Void) {
                            return Err(self.err("a compound literal of void type (C99 6.5.2.5p1)".to_string()));
                        }
                        if self.is_function_type(&ty) {
                            return Err(self.err("a compound literal of function type (C99 6.5.2.5p1)".to_string()));
                        }
                        // Compound literal: (type){initializer-list}
                        let init_at = self.line();
                        let mut init = self.parse_init_list()?;
                        let ty = self.typedef_unknown_size_array(&ty).unwrap_or(ty);
                        // Sized as a declaration's would be: `(char []){"foo"}`
                        // has four elements (C99 6.5.2.5p4, 6.7.8p14).
                        let ty = match (&ty, &init) {
                            (Type::Array(elem, None), Expr::InitList(items)) => self.sized_by_list(elem, items),
                            _ => ty,
                        };
                        // Its list's constraints are an initializer's
                        // (C99 6.5.2.5p7), p2 its own.
                        self.check_initializer("the compound literal", &ty, &init)
                            .map_err(|e| e.map_msg(|m| m.replacen("(C99 6.7.8p2", "(C99 6.5.2.5p2, 6.7.8p2", 1)))?;
                        if let Some(leaf) = first_scalar_initializer(&mut init) {
                            let bounds = self.type_name_bounds(vm_from);
                            let value = std::mem::replace(leaf, Expr::IntLit(0, crate::token::IntSuffix::None));
                            *leaf = with_bounds(bounds, value);
                        }
                        Ok(Expr::Cast(ty, SubExpr::at(init, init_at)))
                    } else {
                        let operand_at = self.line();
                        let operand = self.nested(Self::parse_unary)?;
                        // A cast names a scalar type or void (C99 6.5.4p2);
                        // GCC's cast to a union is not taken.
                        if matches!(
                            self.resolve_typedefs(&ty),
                            Type::Struct { .. } | Type::Union { .. } | Type::Array(..)
                        ) || self.is_function_type(&ty)
                        {
                            return Err(self.err("a cast to a struct, union, array or function type (C99 6.5.4p2)".to_string()));
                        }
                        let bounds = self.type_name_bounds(vm_from);
                        Ok(with_bounds(bounds, Expr::Cast(ty, SubExpr::at(operand, operand_at))))
                    }
                } else {
                    let expr = self.parse_expr()?;
                    self.expect(&Token::RParen)?;
                    Ok(expr)
                }
            }
            _ => Err(self.err(format!("expected an expression, got {}", self.current.describe()))),
        }
    }
}


/// Whether evaluating `e` may change anything: it assigns, steps or calls.
fn has_side_effects(e: &Expr) -> bool {
    matches!(
        e,
        Expr::Assign { .. }
            | Expr::CompoundAssign { .. }
            | Expr::PreInc(_)
            | Expr::PreDec(_)
            | Expr::PostInc(_)
            | Expr::PostDec(_)
            | Expr::Call { .. }
            | Expr::CallIndirect { .. }
    ) || expr_children(e).into_iter().any(has_side_effects)
}

/// `e` after the calls that fix a type name's bounds, `(b1, (b2, e))`.
fn with_bounds(bounds: Vec<Expr>, e: Expr) -> Expr {
    bounds.into_iter().rev().fold(e, |acc, b| Expr::Comma(SubExpr::new(b), SubExpr::new(acc)))
}

/// The first scalar a compound literal's list initializes, where its
/// type name's bounds are evaluated with it; None for a list that starts
/// with a string, which initializes an array whole.
fn first_scalar_initializer(init: &mut Expr) -> Option<&mut Expr> {
    match init {
        Expr::InitList(items) => first_scalar_initializer(items.first_mut()?),
        Expr::DesignatedInit { value, .. } | Expr::ArrayDesignator { value, .. } => first_scalar_initializer(value),
        Expr::StringLit(_) | Expr::WideStringLit(_) => None,
        e => Some(e),
    }
}

/// The promoted type of a value in an integer constant expression: its
/// width and signedness.  `long` is `int` on this target.
#[derive(Clone, Copy, PartialEq, Debug)]
struct ConstTy {
    bits: u32,
    unsigned: bool,
}

const CONST_INT: ConstTy = ConstTy { bits: 32, unsigned: false };
/// `size_t`, which `sizeof` yields.
const CONST_SIZE: ConstTy = ConstTy { bits: 32, unsigned: true };

impl ConstTy {
    /// An integer type after the integer promotions (C99 6.3.1.1p2).
    fn of(ty: &Type) -> ConstTy {
        match ty.unqualified() {
            Type::LongLong => ConstTy { bits: 64, unsigned: false },
            Type::ULongLong => ConstTy { bits: 64, unsigned: true },
            Type::Unsigned(inner) => match inner.unqualified() {
                Type::Char { .. } | Type::Short | Type::Bool => CONST_INT,
                Type::LongLong | Type::ULongLong => ConstTy { bits: 64, unsigned: true },
                _ => CONST_SIZE,
            },
            Type::Pointer(_) => CONST_SIZE,
            _ => CONST_INT,
        }
    }

    /// C99 6.3.1.8: the usual arithmetic conversions.  A 64-bit signed
    /// type holds every unsigned 32-bit value, so it wins over one.
    fn common(a: ConstTy, b: ConstTy) -> ConstTy {
        if a.bits == b.bits {
            ConstTy { bits: a.bits, unsigned: a.unsigned || b.unsigned }
        } else if a.bits > b.bits {
            a
        } else {
            b
        }
    }

    /// `v` reduced to a value of this type.
    fn wrap(self, v: i64) -> i64 {
        match (self.bits, self.unsigned) {
            (64, _) => v,
            (_, true) => v & 0xFFFF_FFFF,
            _ => v as i32 as i64,
        }
    }
}

/// Parse a C source string into a translation unit.
/// A statement that checks `e`, a sizeof operand, for the constraints
/// of any expression and does nothing: `sizeof (int)` with `e` kept
/// beside its type, which the constraint pass checks and the rest take
/// for the constant it is.
fn checked_sizeof(e: Expr) -> Stmt {
    Stmt::Expr(Expr::Sizeof(Box::new(SizeofArg::Type(Type::Int, crate::ast::Kept(Some(e))))))
}

pub fn parse(src: &str) -> Result<TranslationUnit, Error> {
    let (mut unit, deferred) = parse_located(src)?;
    crate::emit_asm::earliest(deferred)?;
    crate::ast::strip_locs(&mut unit);
    Ok(unit)
}

/// `parse`, every block's statements each after a `Stmt::Line` that
/// says where it starts, for the constraint checks.
/// The constraint errors the parse found and went past come with it.
pub fn parse_located(src: &str) -> Result<(TranslationUnit, Vec<Error>), Error> {
    let mut parser = Parser::new(src)?;
    match parser.parse_translation_unit() {
        Ok(unit) => Ok((unit, std::mem::take(&mut parser.deferred))),
        Err(e) => {
            let mut all = std::mem::take(&mut parser.deferred);
            all.push(e);
            Err(crate::emit_asm::earliest(all).expect_err("one error at least"))
        }
    }
}

/// A tag defined in a file-scope declaration is in scope for the rest of the
/// unit, whatever declarator follows its body.
fn record_tag(
    ty: &Type,
    struct_defs: &mut Vec<(String, Vec<(String, Type)>)>,
    struct_packs: &mut Vec<(String, u8)>,
) {
    match ty {
        Type::Struct { name, fields, packed } | Type::Union { name, fields, packed } => {
            if let Some(n) = name {
                if !fields.is_empty() && !struct_defs.iter().any(|(d, _)| d == n) {
                    struct_defs.push((n.clone(), fields.to_vec()));
                    if *packed != 0 {
                        struct_packs.push((n.clone(), *packed));
                    }
                }
            }
            // A tag defined inside a member's declaration has file scope
            // too (C99 6.2.1p4): `struct S { struct T {...} t; }` declares T.
            for (_, fty) in fields.iter() {
                record_tag(fty, struct_defs, struct_packs);
            }
        }
        Type::Array(inner, _) | Type::Pointer(inner) | Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => {
            record_tag(inner, struct_defs, struct_packs)
        }
        _ => {}
    }
}

/// `aligned` changes a type's layout or an object's placement; selcc
/// places a file-scope object by it, and refuses it where it would change
/// a type.
/// The functions the C standard says never return to their caller:
/// those it declares `_Noreturn` (C11 7.13.2.1, 7.22.4, 7.26.5.5).
const STD_NORETURN: &[&str] = &["abort", "exit", "_Exit", "quick_exit", "longjmp", "thrd_exit"];

const ALIGNED_OBJECTS_ONLY: &str =
    "__attribute__((aligned)) on a type, a member or a local is not supported: selcc aligns file-scope objects only";

/// The `__builtin_` names source may use, without the prefix: what
/// libsel's headers expand to, and the SHARC's own.
const SOURCE_BUILTINS: &[&str] = &[
    "va_start_sel", "offsetof", "complex_i", "huge_val", "huge_valf", "huge_vall", "inff", "nanf",
    "isnan", "isinf", "isfinite", "isnormal", "signbit", "fpclassify", "isgreater", "isgreaterequal",
    "isless", "islessequal", "islessgreater", "isunordered", "circptr", "clipf", "copysignf", "fminf",
    "fmaxf",
];

/// The statement a block-scope `extern T v;` leaves where it stood, until
/// `bind_block_externs` has taken it out.
const EXTERN_MARK: &str = "\u{1}extern";

/// Give every local that shares its name with a block-scope `extern`
/// object a name of its own, so that the name, wherever the `extern` is
/// in scope, means the file-scope object (C99 6.2.2p4) and nothing that
/// looks names up later can take it for the local it hides.  Removes the
/// marks the declarations left.
fn bind_block_externs(params: &mut [(String, Type)], body: &mut [Stmt]) {
    let mut externs = crate::det_hash::HashSet::default();
    collect_extern_marks(body, &mut externs);
    if externs.is_empty() {
        return;
    }
    let mut scopes = ExternScopes { externs, stack: vec![crate::det_hash::HashMap::default()], fresh: 0 };
    for (name, _) in params.iter_mut() {
        scopes.declare(name);
    }
    scopes.block(body);
}

fn is_extern_mark(s: &Stmt) -> bool {
    matches!(s, Stmt::Expr(Expr::Call { name, .. }) if name == EXTERN_MARK)
}

fn collect_extern_marks(stmts: &[Stmt], out: &mut crate::det_hash::HashSet<String>) {
    for s in stmts {
        match s {
            Stmt::Expr(Expr::Call { name, args }) if name == EXTERN_MARK => {
                if let [Expr::Ident(v)] = args.as_slice() {
                    out.insert(v.clone());
                }
            }
            Stmt::If { then_body, else_body, .. } => {
                collect_extern_marks(then_body, out);
                if let Some(e) = else_body {
                    collect_extern_marks(e, out);
                }
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => {
                collect_extern_marks(body, out)
            }
            Stmt::For { init, body, .. } => {
                if let Some(i) = init {
                    collect_extern_marks(std::slice::from_ref(i.as_ref()), out);
                }
                collect_extern_marks(body, out);
            }
            Stmt::Block(b) | Stmt::DeclGroup(b) => collect_extern_marks(b, out),
            Stmt::Label(_, inner) => collect_extern_marks(std::slice::from_ref(inner.as_ref()), out),
            _ => {}
        }
    }
}

/// Each scope maps a name to the local's new name, or to `None` where an
/// `extern` made it the file-scope object's again.
struct ExternScopes {
    externs: crate::det_hash::HashSet<String>,
    stack: Vec<crate::det_hash::HashMap<String, Option<String>>>,
    fresh: usize,
}

impl ExternScopes {
    fn declare(&mut self, name: &mut String) {
        if self.externs.contains(name.as_str()) {
            // No C identifier has a dot: the new name hides nothing.
            let renamed = format!("{name}.{}", self.fresh);
            self.fresh += 1;
            self.stack.last_mut().unwrap().insert(name.clone(), Some(renamed.clone()));
            *name = renamed;
        }
    }

    fn block(&mut self, stmts: &mut [Stmt]) {
        self.stack.push(crate::det_hash::HashMap::default());
        for s in stmts {
            self.stmt(s);
        }
        self.stack.pop();
    }

    fn stmt(&mut self, s: &mut Stmt) {
        match s {
            Stmt::Expr(Expr::Call { name, args }) if name == EXTERN_MARK => {
                if let [Expr::Ident(v)] = args.as_slice() {
                    self.stack.last_mut().unwrap().insert(v.clone(), None);
                }
                *s = Stmt::Block(Vec::new());
            }
            Stmt::Return(e) => {
                if let Some(e) = e {
                    self.expr(e);
                }
            }
            Stmt::Expr(e) | Stmt::CaseLabel(e) => self.expr(e),
            Stmt::VarDecl { name, init, vla_dim, .. } => {
                if let Some(v) = vla_dim {
                    self.vla(v);
                }
                // A declarator's scope starts at its end, before its
                // initializer (C99 6.2.1p7).
                if !name.is_empty() {
                    self.declare(name);
                }
                if let Some(i) = init {
                    self.expr(i);
                }
            }
            Stmt::Typedef { vla_dim: Some(v), .. } => self.vla(v),
            Stmt::If { cond, then_body, else_body } => {
                self.expr(cond);
                self.block(then_body);
                if let Some(e) = else_body {
                    self.block(e);
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { body, cond } => {
                self.expr(cond);
                self.block(body);
            }
            Stmt::Switch { expr, body } => {
                self.expr(expr);
                self.block(body);
            }
            Stmt::For { init, cond, step, body } => {
                self.stack.push(crate::det_hash::HashMap::default());
                if let Some(i) = init {
                    self.stmt(i);
                }
                if let Some(c) = cond {
                    self.expr(c);
                }
                if let Some(st) = step {
                    self.expr(st);
                }
                self.block(body);
                self.stack.pop();
            }
            Stmt::Block(b) => self.block(b),
            Stmt::DeclGroup(b) => {
                let marks_only = b.iter().all(is_extern_mark);
                for s in b.iter_mut() {
                    self.stmt(s);
                }
                // What the declaration was before it carried marks.
                if marks_only {
                    *s = Stmt::Block(Vec::new());
                }
            }
            Stmt::Label(_, inner) => self.stmt(inner),
            _ => {}
        }
    }

    fn vla(&mut self, v: &mut VlaDims) {
        self.expr(&mut v.total);
        for d in &mut v.dims {
            self.expr(d);
        }
    }

    fn expr(&mut self, e: &mut Expr) {
        match e {
            Expr::Ident(name) => {
                if self.externs.contains(name.as_str()) {
                    let bound = self.stack.iter().rev().find_map(|s| s.get(name.as_str()));
                    if let Some(Some(renamed)) = bound {
                        *name = renamed.clone();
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
            | Expr::PostDec(a)
            | Expr::DesignatedInit { value: a, .. } => self.expr(a),
            Expr::Binary { lhs: a, rhs: b, .. }
            | Expr::Assign { target: a, value: b }
            | Expr::CompoundAssign { target: a, value: b, .. }
            | Expr::Index(a, b)
            | Expr::Comma(a, b)
            | Expr::ArrayDesignator { index: a, value: b } => {
                self.expr(a);
                self.expr(b);
            }
            Expr::Ternary { cond, then_expr, else_expr } => {
                self.expr(cond);
                self.expr(then_expr);
                self.expr(else_expr);
            }
            Expr::Call { name, args } => {
                if self.externs.contains(name.as_str()) {
                    let bound = self.stack.iter().rev().find_map(|s| s.get(name.as_str()));
                    if let Some(Some(renamed)) = bound {
                        *name = renamed.clone();
                    }
                }
                for a in args {
                    self.expr(a);
                }
            }
            Expr::InitList(args) => {
                for a in args {
                    self.expr(a);
                }
            }
            Expr::CallIndirect { func_expr, args } => {
                self.expr(func_expr);
                for a in args {
                    self.expr(a);
                }
            }
            Expr::Sizeof(arg) => {
                if let SizeofArg::Expr(x) = arg.as_mut() {
                    self.expr(x);
                }
            }
            _ => {}
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::ast::*;
    use crate::token::IntSuffix;
    use crate::types::Type;

    /// A token the lexer refuses where a declarator's pointer part reads
    /// on is an error like any other: the parser took the next token
    /// there to be sure to lex (a fuzzer's find).
    #[test]
    fn lex_errors_in_pointer_declarators() {
        for src in [
            "int a, *\\245c;\n",
            "int *const \\245c;\n",
            "int *__attribute__((unused)) \\1 c;\n",
            "int * \\2;\n",
            "int (\\3);\n",
        ] {
            assert!(matches!(parse(src), Err(Error::Lex { .. })), "{src:?}: {:?}", parse(src).map(|_| ()));
        }
    }

    /// The deep and long forms `nesting_limits` checks: each one's name,
    /// how deep it may go, and its source `n` deep.
    pub(crate) fn deep_forms() -> Vec<(&'static str, usize, Box<dyn Fn(usize) -> String>)> {
        let body = |b: String| format!("int g(int); int *p; struct s {{ struct s *n; int v; }} *q;\nint f(int x) {{ {b} }}\n");
        let r = |n: usize, open: &str, leaf: &str, close: &str| format!("return {}{leaf}{};", open.repeat(n), close.repeat(n));
        let (nest, depth) = (MAX_NESTING as usize, MAX_EXPR_DEPTH as usize);
        // A function's statement and the expression it returns are two
        // levels themselves.
        vec![
            ("parentheses", nest - 2, Box::new(move |n| body(r(n, "(", "x", ")")))),
            ("prefix operators", nest - 2, Box::new(move |n| body(r(n, "- ", "x", "")))),
            ("casts", nest - 2, Box::new(move |n| body(r(n, "(int)", "x", "")))),
            ("sizeof", nest - 2, Box::new(move |n| body(r(n, "sizeof ", "x", "")))),
            ("conditionals", nest - 2, Box::new(move |n| body(r(n, "x ? x : ", "x", "")))),
            ("assignments", nest - 2, Box::new(move |n| body(r(n, "x = ", "x", "")))),
            ("calls", nest - 2, Box::new(move |n| body(r(n, "g(", "x", ")")))),
            ("subscripts", nest - 2, Box::new(move |n| body(r(n, "p[", "0", "]")))),
            ("blocks", nest, Box::new(move |n| body(format!("{}{} return x;", "{".repeat(n), "}".repeat(n))))),
            ("ifs", nest - 2, Box::new(move |n| body(format!("{}x++; return x;", "if (x) ".repeat(n))))),
            ("else ifs", nest - 2, Box::new(move |n| body(format!("{}x++; return x;", "if (x) x++; else ".repeat(n))))),
            ("loops", nest - 2, Box::new(move |n| body(format!("{}x--; return x;", "while (x) ".repeat(n))))),
            ("labels", nest - 2, Box::new(move |n| body((0..n).map(|i| format!("l{i}: ")).collect::<String>() + "x++; return x;"))),
            ("initializer braces", nest - 1, Box::new(|n| format!("int a{} = {}1{};\n", "[1]".repeat(n), "{".repeat(n), "}".repeat(n)))),
            ("member lists", nest, Box::new(|n| format!("{}int a; {}}} v;\n", "struct { ".repeat(n), "} m; ".repeat(n - 1)))),
            ("parameter lists", nest - 1, Box::new(|n| format!("int h({}int{});\n", "int (*)(".repeat(n), ")".repeat(n)))),
            ("pointers", MAX_DERIVATIONS as usize, Box::new(|n| format!("int {}p;\n", "*".repeat(n)))),
            ("array dimensions", MAX_DERIVATIONS as usize, Box::new(|n| format!("int a{};\n", "[1]".repeat(n)))),
            ("typedefs", MAX_TYPE_DEPTH as usize / 2, Box::new(|n| (1..n).fold("typedef int *t0;\n".to_string(), |s, i| s + &format!("typedef t{} *t{i};\n", i - 1)))),
            ("sums", depth - 1, Box::new(move |n| body(r(n, "x + ", "x", "")))),
            ("commas", depth - 1, Box::new(move |n| body(format!("return ({}x);", "x, ".repeat(n))))),
            ("members", depth - 2, Box::new(move |n| body(format!("return q{}->v;", "->n".repeat(n))))),
        ]
    }

    /// Whether `src` parses, on the stack the compiler runs on.
    fn parses_deep(src: String) -> Result<(), String> {
        crate::on_compile_stack(move || parse(&src).map(|_| ())).map_err(|e| e.to_string())
    }

    /// Each form of nesting parses as deep as its limit goes, and one
    /// level more is an error that names the limit, never an overflow of
    /// the stack.
    #[test]
    fn nesting_limits() {
        for (name, max, form) in deep_forms() {
            if let Err(e) = parses_deep(form(max)) {
                panic!("{name} {max} deep: {e}");
            }
            let e = parses_deep(form(max + 1)).expect_err(name);
            let limit = match name {
                "pointers" | "array dimensions" => format!("more than {MAX_DERIVATIONS} pointer or array levels"),
                "typedefs" => format!("more than {MAX_TYPE_DEPTH} levels deep"),
                "sums" | "commas" | "members" => format!("more than {MAX_EXPR_DEPTH} operators deep"),
                _ => format!("more than {MAX_NESTING} levels of nested"),
            };
            assert!(e.contains(&limit), "{name} {} deep: {e}", max + 1);
        }
    }

    /// The whole compiler takes the forms at their limits, and the ones
    /// past them are errors there too.  The forms its passes take longest
    /// over at the limit (a tenth of a second to two seconds in a release
    /// build: chains of operators, subscripts and arrows, nests of loops
    /// and ifs) are checked by `nesting_limits` only, and by
    /// tests/scaling.rs for their time.
    #[test]
    fn nesting_limits_compile() {
        let quick = [
            "parentheses",
            "prefix operators",
            "sizeof",
            "calls",
            "labels",
            "commas",
            "pointers",
            "array dimensions",
            "assignments",
            "blocks",
            "initializer braces",
            "member lists",
            "parameter lists",
        ];
        for (name, max, form) in deep_forms().into_iter().filter(|(n, _, _)| quick.contains(n)) {
            if let Err(e) = crate::compile_to_asm(&form(max), "deep.c", &Default::default()) {
                panic!("{name} {max} deep: {e}");
            }
            assert!(crate::compile_to_asm(&form(max + 1), "deep.c", &Default::default()).is_err(), "{name}");
        }
    }

    /// The declaration that completes a structure or union redeclares an
    /// object of it declared while it was incomplete; another tag, or a
    /// block's own tag of that name, is another type (C99 6.2.7p2,
    /// 6.7.2.3p4).
    #[test]
    fn a_completed_struct_redeclares_its_object() {
        for src in [
            "extern struct X x; struct X {int v;} x;",
            "extern union U u; union U {int v;} u;",
            "extern struct X *p; struct X {int v;} *p;",
            "struct X {int v;} x; extern struct X x;",
        ] {
            assert!(parse(src).is_ok(), "refused: {src}: {:?}", parse(src).err());
        }
        for src in [
            "struct X {int v;}; extern struct X x; struct Y {int v;} x;",
            "int f(void) { extern struct X x; return 0; } struct X {int v;} x;",
        ] {
            assert!(parse(src).is_err(), "taken: {src}");
        }
    }

    /// A `typedef` with no declarator declares the tag or the enumerators
    /// its specifiers define, at file scope and in a block, and one that
    /// defines neither declares nothing (C99 6.7p2).
    #[test]
    fn a_typedef_of_no_declarator_declares_its_tag() {
        for src in [
            "typedef struct T T; typedef struct T { int a; }; T t; int g(void) { return t.a + sizeof (struct T); }",
            "typedef union U { int a; }; typedef enum { E0, E1 }; union U u; int e = E1;",
            "int f(void) { typedef struct B { int b; }; extern struct C { int c; }; typedef enum { K = 3 }; struct B x = { K }; struct C y = { 1 }; return x.b + y.c; }",
            "extern struct D { int d; }; struct D d;",
        ] {
            assert!(parse(src).is_ok(), "refused: {src}: {:?}", parse(src).err());
        }
        for src in ["typedef int;", "typedef struct { int a; };", "int f(void) { typedef int; return 0; }", "int f(void) { extern int; return 0; }"] {
            assert!(parse(src).is_err(), "taken: {src}");
        }
    }

    /// A parenthesized name with its suffix, a parameter's `(y)`, a
    /// parameter list's own enumerators, a typedef with its qualifiers
    /// first, a K&R length naming another parameter and a block's array of
    /// pointers of run-time length all declare (C99 6.7.5, 6.2.1p4, 6.7p2,
    /// 6.9.1p6, 6.7.5.2p4).
    #[test]
    fn declarator_forms_and_their_scopes() {
        for src in [
            "int f(void) { char (x[3])[4]; return sizeof(x); }",
            "static int id(int x) { return x; } int (*c2)(int (y)) = id;",
            "enum { FOO = 1 }; extern int foo(enum { FOO = 4 } pp); int g = FOO;",
            "int h(enum { BAR = 7 } b) { return b + BAR; }",
            "const char typedef *strptr; const char *string = \"x\"; strptr f(void) { return string; }",
            "int foo(n, a) int n; int a[][n]; { return a[0][n - 1]; }",
            "int f(int x) { int (*p[x])[x + 1]; return sizeof(p) / sizeof(p[0]); }",
        ] {
            assert!(parse(src).is_ok(), "refused: {src}: {:?}", parse(src).err());
        }
        let unit = parse("enum { FOO = 1 }; extern int foo(enum { FOO = 4 } pp);").unwrap();
        assert_eq!(unit.enum_constants, vec![("FOO".to_string(), 1)]);
    }

    /// `int a, b;` declares two K&R parameters (920604-1).
    #[test]
    fn knr_declaration_with_two_declarators() {
        let unit = parse("int f(a, p) int a, *p; { return a + *p; }").unwrap();
        let params = &unit.functions[0].params;
        assert_eq!(params[0].1, Type::Int);
        assert_eq!(params[1].1, Type::Pointer(Arc::new(Type::Int)));
    }

    /// An object, a parameter, a function or an enumerator hides a typedef
    /// name of an outer scope from just after its declarator to the end of
    /// its block, where the typedef name is back (C99 6.2.1p4, p7).
    #[test]
    fn an_inner_declaration_hides_a_typedef_name() {
        for src in [
            "typedef char x; int f(void) { int x = 3; x = 4; x++; return (x) * 2; }",
            "typedef char x; int f(int x) { x = 1; return x; }",
            "typedef char x; int f(void) { int x(void); return x(); }",
            "typedef char x; int f(void) { enum { x = 7 }; return (x); }",
            "typedef char x; int f(void) { for (int x = 0; x < 2; x++) x = 3; return sizeof(x); }",
            "typedef char x; int f(void) { { int x = 3; x++; } x c = 1; return c; }",
            "void *u = &u;",
        ] {
            assert!(parse(src).is_ok(), "refused: {src}: {:?}", parse(src).err());
        }
    }

    /// Parentheses around a whole declarator that has its own suffix,
    /// `((*f)(int))`, declare what it does (C99 6.7.5p6), wherever a
    /// declarator stands.
    #[test]
    fn a_parenthesized_declarator_keeps_its_suffix() {
        for src in [
            "int ((*t9)(int)); int ((*t10)[2]); int ((*fa[2])(int)); int (((*t11))(int));",
            "static int ((*(**t12))(int*(), int(*), int()));",
            "typedef int ((*T)(int)); struct s { int ((*m)(int)); int ((b)) : 3; };",
            "int g(int ((*fp)(int)), int ((*)[2]));",
            "int f(void) { int ((*a)[2]) = 0; return sizeof(int ((*)(int))) + sizeof (int ((*)[3])) + !a; }",
            "int ((h)(void)) { return 1; }",
        ] {
            assert!(parse(src).is_ok(), "refused: {src}: {:?}", parse(src).err());
        }
        let unit = parse("int ((*t)(int)); int ((*a)[2]);").unwrap();
        assert!(matches!(&unit.globals[0].ty, Type::FunctionPtr { .. }), "{:?}", unit.globals[0].ty);
        assert_eq!(unit.globals[1].ty, Type::Pointer(Arc::new(Type::Array(Arc::new(Type::Int), Some(2)))));
    }

    /// `_Complex` before the base type starts a declaration in a block
    /// and a cast's type name (C99 6.7.2p2 lets the specifiers come in any
    /// order).
    #[test]
    fn complex_may_lead_the_specifiers() {
        parse("float f(void) { _Complex float a = 1.0f; return crealf((_Complex float)a); }").unwrap();
    }

    /// GCC's `__real__`, `__imag__` and `__complex__` are no C99: crealf,
    /// cimagf and `_Complex` say the same.
    #[test]
    fn gnu_complex_spellings_are_refused() {
        assert!(parse("float f(float _Complex a) { return __real__ a; }").is_err());
        assert!(parse("float f(float _Complex a) { return __imag__ a; }").is_err());
        assert!(parse("__complex__ float z;").is_err());
        assert!(parse("float _Complex z = 1.0fi;").is_err());
    }

    /// A `;` after a function body is no external declaration (C99
    /// 6.9p1); an attribute after a bit-field's width is read; `packed`
    /// and `mode` are refused everywhere.
    #[test]
    fn stray_semicolons_and_member_attributes() {
        assert!(parse("int f(void) { return 0; };").is_err());
        parse("struct S { unsigned a : 3 __attribute__((unused)); };").unwrap();
        assert!(parse("struct S { unsigned a : 16; unsigned long b : 16 __attribute__((packed)); };").is_err());
        assert!(parse("struct __attribute__((packed)) S { char c; int x; };").is_err());
        assert!(parse("struct S { char c; int x; } __attribute__((__packed__));").is_err());
        assert!(parse("typedef int di __attribute__((mode(DI)));").is_err());
        assert!(parse("struct S { int a __attribute__((__mode__(__DI__))); };").is_err());
        assert!(parse("int x __attribute__((__mode__(__SI__)));").is_err());
    }

    /// A declarator after an object's may declare a function, and a K&R
    /// parameter may be a function pointer or an array (C99 6.7, 6.9.1).
    #[test]
    fn mixed_declarators_and_kr_declarators() {
        let unit = parse("union u { int d; } *s, g(void), t;\nint f(a, b, c) void *(*a)(); char b[]; int c; { return c; }").unwrap();
        assert!(unit.declared_functions.contains("g"));
        assert!(unit.globals.iter().any(|g| g.name == "t") && unit.globals.iter().any(|g| g.name == "s"));
        let f = &unit.functions[0];
        assert!(matches!(&f.params[0].1, Type::FunctionPtr { .. }) && matches!(&f.params[1].1, Type::Pointer(_)), "{:?}", f.params);
    }

    /// `__attribute__` has one spelling.
    #[test]
    fn single_underscore_attribute_is_refused() {
        assert!(parse("int f(void) __attribute((noinline));").is_err());
    }

    /// GCC's obsolete `field: value` is no C99 designator.
    #[test]
    fn a_colon_designator_is_refused() {
        assert!(parse("struct S { int a, b; } x = {b: 1, a: 2};").is_err());
    }

    /// Each member declarator has its own pointers (pr61964).
    #[test]
    fn member_declarators_have_their_own_pointers() {
        let unit = parse("struct A { int v; }; struct B { struct A *x, *y; int *p, q; };").unwrap();
        let (_, fields) = unit.struct_defs.iter().find(|(n, _)| n == "B").unwrap();
        let a = Type::Struct { name: Some("A".into()), fields: Arc::new(vec![]), packed: 0 };
        assert_eq!(fields[1].1, Type::Pointer(Arc::new(a)));
        assert_eq!(fields[3].1, Type::Int);
    }

    /// `struct a {...} static g` is a static g (20180921-1).
    #[test]
    fn storage_class_after_the_type() {
        let unit = parse("struct a { int d; } static g; int static h;").unwrap();
        assert!(unit.globals.iter().filter(|g| g.name == "g" || g.name == "h").all(|g| g.is_static));
        assert_eq!(unit.globals.iter().filter(|g| g.is_static).count(), 2);
    }

    /// An array parameter's size expression is a statement at the top of
    /// the body (pr77767).
    #[test]
    fn array_parameter_size_is_evaluated_on_entry() {
        let unit = parse("int f(int a, int b[a++]) { return a; }").unwrap();
        assert!(matches!(&unit.functions[0].body[0], Stmt::Expr(Expr::PostInc(_))));
    }

    /// A block-scope `extern int v;` names the file-scope v where a local
    /// v would otherwise be found (scope-1).
    #[test]
    fn block_extern_renames_the_local_it_hides() {
        let unit = parse("int v; int f(void) { int v = 4; { extern int v; return v; } }").unwrap();
        let body = &unit.functions[0].body;
        let Stmt::VarDecl { name, .. } = &body[0] else { panic!("{body:?}") };
        assert_ne!(name, "v");
        assert!(format!("{body:?}").contains("Return(Some(Ident(\"v\")))"), "{body:?}");
    }

    /// A tag defined in a member's declaration is declared at file scope
    /// (pr22141).
    #[test]
    fn nested_tag_is_recorded() {
        let unit = parse("struct S { struct T { char a; } t; } u;").unwrap();
        assert!(unit.struct_defs.iter().any(|(n, _)| n == "T"));
    }

    /// An attribute that would change a type or a layout selcc does not
    /// implement is refused (pr110817, 20010904-1).
    #[test]
    fn unimplemented_type_attributes_are_refused() {
        for src in [
            "typedef unsigned __attribute__((__vector_size__(8))) V;",
            "typedef float v4 __attribute__((vector_size(16)));",
            "typedef struct x { int a; } __attribute__((aligned(16))) X;",
            "typedef int T __attribute__((aligned(8)));",
        ] {
            assert!(parse(src).is_err(), "{src}");
        }
        assert!(parse("int g __attribute__((aligned(8)));").is_ok());
        // Not applied on a local or a member, so refused there.
        assert!(parse("void f(void) { int v __attribute__((aligned(8))); }").is_err());
        assert!(parse("void f(void) { static int v __attribute__((aligned(8))); }").is_err());
        assert!(parse("struct S { int x __attribute__((aligned(8))); };").is_err());
        assert!(parse("void f(void) { typedef int T __attribute__((aligned(8))); }").is_err());
    }

    #[test]
    fn parse_return_42() {
        let unit = parse("int main() { return 42; }").unwrap();
        assert_eq!(unit.functions.len(), 1);
        let f = &unit.functions[0];
        assert_eq!(f.name, "main");
        assert_eq!(f.return_type, Type::Int);
        assert!(f.params.is_empty());
        assert_eq!(f.body.len(), 1);
        match &f.body[0] {
            Stmt::Return(Some(Expr::IntLit(42, IntSuffix::None))) => {}
            other => panic!("expected return 42, got {other:?}"),
        }
    }

    #[test]
    fn parse_void_return() {
        let unit = parse("void f() { return; }").unwrap();
        let f = &unit.functions[0];
        assert_eq!(f.return_type, Type::Void);
        match &f.body[0] {
            Stmt::Return(None) => {}
            other => panic!("expected bare return, got {other:?}"),
        }
    }

    #[test]
    fn parse_function_params() {
        let unit = parse("int add(int a, int b) { return a; }").unwrap();
        let f = &unit.functions[0];
        assert_eq!(f.params.len(), 2);
        assert_eq!(f.params[0], ("a".into(), Type::Int));
        assert_eq!(f.params[1], ("b".into(), Type::Int));
    }

    /// The parameters that are restrict pointers themselves, not the ones
    /// pointing at one or restrict-qualified otherwise.
    #[test]
    fn restrict_parameters_are_recorded() {
        let unit = parse(
            "void f(float *restrict a, const int *restrict b, int *c, int *restrict *d, int *const restrict e) { }",
        )
        .unwrap();
        assert_eq!(unit.functions[0].restrict_params, vec!["a".to_owned(), "b".to_owned(), "e".to_owned()]);
    }

    /// C99 6.7.5: `void (*signal(int, void (*)(int)))(int)` declares a
    /// function returning a function pointer, its parameters inside the
    /// parentheses; one of them a function pointer made the declaration a
    /// syntax error, and a definition took its parameters by type and name
    /// alone.
    #[test]
    fn a_function_returning_a_pointer_has_its_parameters_inside() {
        let unit = parse(
            "void (*signal(int sig, void (*func)(int)))(int);\n\
             static int t[3];\n\
             int (*pick(int k, int (*f)(int)))(int) { return k ? f : 0; }\n\
             int (*row(void))[3] { return &t; }\n",
        )
        .unwrap();
        let sig = unit.globals.iter().find(|g| g.name == "signal").expect("signal declared");
        assert!(matches!(sig.ty, Type::FunctionPtr { .. }), "{:?}", sig.ty);
        let pick = unit.functions.iter().find(|f| f.name == "pick").expect("pick defined");
        assert_eq!(pick.params.len(), 2);
        assert!(matches!(pick.params[1].1, Type::FunctionPtr { .. }), "{:?}", pick.params[1].1);
        assert!(matches!(pick.return_type, Type::FunctionPtr { .. }), "{:?}", pick.return_type);
        let row = unit.functions.iter().find(|f| f.name == "row").expect("row defined");
        assert!(matches!(&row.return_type, Type::Pointer(t) if matches!(**t, Type::Array(_, Some(3)))), "{:?}", row.return_type);
    }

    /// C99 6.7: one declaration may declare several functions, and
    /// objects after them, each declarator taking the specifiers: `float
    /// Sign(float), Random(void);` was a syntax error at the comma.
    #[test]
    fn a_declaration_declares_several_functions() {
        let unit = parse(
            "float Sign(float), Random(void);\n\
             static int f(void), *g(int), h;\n\
             int use(void) { return f() + *g(1) + h + (int)Sign(Random()); }\n",
        )
        .unwrap();
        for name in ["Sign", "Random", "f", "g", "h"] {
            assert!(unit.globals.iter().any(|d| d.name == name), "{name} not declared: {:?}", unit.globals);
        }
        let g = unit.globals.iter().find(|d| d.name == "g").unwrap();
        assert!(matches!(&g.ty, Type::Pointer(t) if matches!(**t, Type::Int)), "{:?}", g.ty);
        assert!(g.is_static);
        let h = unit.globals.iter().find(|d| d.name == "h").unwrap();
        assert!(matches!(h.ty, Type::Int) && h.is_static, "{h:?}");
    }

    #[test]
    fn parse_arithmetic_precedence() {
        // a + b * 2 should parse as a + (b * 2)
        let unit = parse("int f(int a, int b) { return a + b * 2; }").unwrap();
        let f = &unit.functions[0];
        match &f.body[0] {
            Stmt::Return(Some(Expr::Binary {
                op: BinaryOp::Add,
                lhs,
                rhs,
            })) => {
                match lhs.as_ref() {
                    Expr::Ident(name) => assert_eq!(name, "a"),
                    other => panic!("expected ident a, got {other:?}"),
                }
                match rhs.as_ref() {
                    Expr::Binary {
                        op: BinaryOp::Mul,
                        lhs,
                        rhs,
                    } => {
                        match lhs.as_ref() {
                            Expr::Ident(name) => assert_eq!(name, "b"),
                            other => panic!("expected ident b, got {other:?}"),
                        }
                        match rhs.as_ref() {
                            Expr::IntLit(2, IntSuffix::None) => {}
                            other => panic!("expected int 2, got {other:?}"),
                        }
                    }
                    other => panic!("expected mul, got {other:?}"),
                }
            }
            other => panic!("expected return with add, got {other:?}"),
        }
    }

    #[test]
    fn parse_unary_operators() {
        let unit = parse("int f() { return -42; }").unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Unary {
                op: UnaryOp::Neg,
                operand,
            })) => {
                assert_eq!(operand.as_ref(), &Expr::IntLit(42, IntSuffix::None));
            }
            other => panic!("expected unary neg, got {other:?}"),
        }
    }

    #[test]
    fn parse_logical_operators() {
        let unit = parse("int f(int a, int b) { return a && b || 0; }").unwrap();
        // a && b || 0 should be (a && b) || 0 since && binds tighter
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Binary {
                op: BinaryOp::LogOr,
                lhs,
                rhs,
            })) => {
                match lhs.as_ref() {
                    Expr::Binary {
                        op: BinaryOp::LogAnd,
                        ..
                    } => {}
                    other => panic!("expected && on lhs, got {other:?}"),
                }
                assert_eq!(rhs.as_ref(), &Expr::IntLit(0, IntSuffix::None));
            }
            other => panic!("expected ||, got {other:?}"),
        }
    }

    #[test]
    fn parse_var_decl() {
        let unit = parse("int f() { int x = 5; return x; }").unwrap();
        let stmts = &unit.functions[0].body;
        assert_eq!(stmts.len(), 2);
        match &stmts[0] {
            Stmt::VarDecl { name, ty, init, .. } => {
                assert_eq!(name, "x");
                assert_eq!(*ty, Type::Int);
                assert_eq!(*init, Some(Expr::IntLit(5, IntSuffix::None)));
            }
            other => panic!("expected var decl, got {other:?}"),
        }
    }

    #[test]
    fn parse_var_decl_no_init() {
        let unit = parse("int f() { int x; return x; }").unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                name,
                ty,
                init: None,
                ..
            } => {
                assert_eq!(name, "x");
                assert_eq!(*ty, Type::Int);
            }
            other => panic!("expected var decl without init, got {other:?}"),
        }
    }

    #[test]
    fn parse_assignment() {
        let unit = parse("int f() { int x; x = 10; return x; }").unwrap();
        match &unit.functions[0].body[1] {
            Stmt::Expr(Expr::Assign { target, value }) => {
                assert_eq!(target.as_ref(), &Expr::Ident("x".into()));
                assert_eq!(value.as_ref(), &Expr::IntLit(10, IntSuffix::None));
            }
            other => panic!("expected assignment, got {other:?}"),
        }
    }

    #[test]
    fn parse_if_else() {
        let unit = parse("int f(int x) { if (x) { return 1; } else { return 0; } }").unwrap();
        match &unit.functions[0].body[0] {
            Stmt::If {
                cond,
                then_body,
                else_body,
            } => {
                assert_eq!(*cond, Expr::Ident("x".into()));
                assert_eq!(then_body.len(), 1);
                assert!(else_body.is_some());
                assert_eq!(else_body.as_ref().unwrap().len(), 1);
            }
            other => panic!("expected if/else, got {other:?}"),
        }
    }

    #[test]
    fn parse_if_no_else() {
        let unit = parse("int f(int x) { if (x) { return 1; } return 0; }").unwrap();
        match &unit.functions[0].body[0] {
            Stmt::If {
                else_body: None, ..
            } => {}
            other => panic!("expected if without else, got {other:?}"),
        }
    }

    #[test]
    fn parse_while_loop() {
        let unit = parse("int f(int x) { while (x) { x = x - 1; } return x; }").unwrap();
        match &unit.functions[0].body[0] {
            Stmt::While { cond, body } => {
                assert_eq!(*cond, Expr::Ident("x".into()));
                assert_eq!(body.len(), 1);
            }
            other => panic!("expected while, got {other:?}"),
        }
    }

    #[test]
    fn parse_for_loop() {
        let src = "int f() { for (int i = 0; i < 10; i = i + 1) { return i; } return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::For {
                init,
                cond,
                step,
                body,
            } => {
                assert!(init.is_some());
                assert!(cond.is_some());
                assert!(step.is_some());
                assert_eq!(body.len(), 1);
            }
            other => panic!("expected for, got {other:?}"),
        }
    }

    #[test]
    fn parse_block_extern_declarator_list() {
        let src = "int g(void) { extern int a, *b, f(void); return a + *b + f(); }";
        let unit = parse(src).unwrap();
        let find = |n: &str| unit.globals.iter().find(|g| g.name == n);
        for n in ["a", "b", "f"] {
            assert!(find(n).is_some_and(|g| g.is_extern), "{n} not declared extern: {:?}", unit.globals);
        }
        assert!(matches!(find("b").unwrap().ty, Type::Pointer(_)), "b is {:?}", find("b").unwrap().ty);
        assert!(!matches!(find("a").unwrap().ty, Type::Pointer(_)), "a is {:?}", find("a").unwrap().ty);
    }

    #[test]
    fn parse_for_typedef_init() {
        let src = "typedef unsigned int u32; unsigned f(unsigned n) { unsigned s = 0; \
                   for (u32 p = 0; p != n; p++) s += p; return s; }";
        let unit = parse(src).unwrap();
        let body = &unit.functions[0].body;
        match body.iter().find(|s| matches!(s, Stmt::For { .. })) {
            Some(Stmt::For { init: Some(init), .. }) => {
                assert!(!matches!(**init, Stmt::Expr(_)), "init parsed as an expression: {init:?}");
            }
            other => panic!("expected for with a declaration, got {other:?}"),
        }
    }

    #[test]
    fn parse_for_empty_parts() {
        let unit = parse("int f() { for (;;) { return 0; } return 0; }").unwrap();
        match &unit.functions[0].body[0] {
            Stmt::For {
                init: None,
                cond: None,
                step: None,
                ..
            } => {}
            other => panic!("expected for(;;), got {other:?}"),
        }
    }

    #[test]
    fn parse_do_while() {
        let src = "int f(int x) { do { x = x - 1; } while (x); return x; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::DoWhile { body, cond } => {
                assert_eq!(body.len(), 1);
                assert_eq!(*cond, Expr::Ident("x".into()));
            }
            other => panic!("expected do/while, got {other:?}"),
        }
    }

    #[test]
    fn parse_function_call() {
        let src = "int f() { return add(1, 2); }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Call { name, args })) => {
                assert_eq!(name, "add");
                assert_eq!(args.len(), 2);
                assert_eq!(args[0], Expr::IntLit(1, IntSuffix::None));
                assert_eq!(args[1], Expr::IntLit(2, IntSuffix::None));
            }
            other => panic!("expected call, got {other:?}"),
        }
    }

    #[test]
    fn parse_parenthesized_expr() {
        // (a + b) * 2 should multiply the sum
        let src = "int f(int a, int b) { return (a + b) * 2; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Binary {
                op: BinaryOp::Mul,
                lhs,
                rhs,
            })) => {
                match lhs.as_ref() {
                    Expr::Binary {
                        op: BinaryOp::Add, ..
                    } => {}
                    other => panic!("expected add in parens, got {other:?}"),
                }
                assert_eq!(rhs.as_ref(), &Expr::IntLit(2, IntSuffix::None));
            }
            other => panic!("expected mul, got {other:?}"),
        }
    }

    #[test]
    fn parse_multiple_functions() {
        let src = "int a() { return 1; } int b() { return 2; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 2);
        assert_eq!(unit.functions[0].name, "a");
        assert_eq!(unit.functions[1].name, "b");
    }

    #[test]
    fn parse_nested_block() {
        let src = "int f() { { return 1; } }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Block(stmts) => {
                assert_eq!(stmts.len(), 1);
            }
            other => panic!("expected block, got {other:?}"),
        }
    }

    #[test]
    fn parse_comparison_chain() {
        // a < b == c should parse as (a < b) == c because relational binds tighter
        let src = "int f(int a, int b, int c) { return a < b == c; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Binary {
                op: BinaryOp::Eq,
                lhs,
                ..
            })) => match lhs.as_ref() {
                Expr::Binary {
                    op: BinaryOp::Lt, ..
                } => {}
                other => panic!("expected < on lhs of ==, got {other:?}"),
            },
            other => panic!("expected ==, got {other:?}"),
        }
    }

    #[test]
    fn parse_bitwise_precedence() {
        // a | b & c should be a | (b & c) since & binds tighter
        let src = "int f(int a, int b, int c) { return a | b & c; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Binary {
                op: BinaryOp::BitOr,
                rhs,
                ..
            })) => match rhs.as_ref() {
                Expr::Binary {
                    op: BinaryOp::BitAnd,
                    ..
                } => {}
                other => panic!("expected & on rhs of |, got {other:?}"),
            },
            other => panic!("expected |, got {other:?}"),
        }
    }

    #[test]
    fn parse_shift_precedence() {
        // a + b << c should be (a + b) << c since + binds tighter than <<
        let src = "int f(int a, int b, int c) { return a + b << c; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Binary {
                op: BinaryOp::Shl,
                lhs,
                ..
            })) => match lhs.as_ref() {
                Expr::Binary {
                    op: BinaryOp::Add, ..
                } => {}
                other => panic!("expected + on lhs of <<, got {other:?}"),
            },
            other => panic!("expected <<, got {other:?}"),
        }
    }

    #[test]
    fn parse_if_without_braces() {
        let src = "int f(int x) { if (x) return 1; return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::If {
                then_body,
                else_body: None,
                ..
            } => {
                assert_eq!(then_body.len(), 1);
            }
            other => panic!("expected if without braces, got {other:?}"),
        }
    }

    #[test]
    fn parse_else_if() {
        let src = "int f(int x) { if (x) return 1; else if (x == 0) return 2; else return 3; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::If {
                else_body: Some(else_stmts),
                ..
            } => {
                assert_eq!(else_stmts.len(), 1);
                match &else_stmts[0] {
                    Stmt::If {
                        else_body: Some(inner_else),
                        ..
                    } => {
                        assert_eq!(inner_else.len(), 1);
                    }
                    other => panic!("expected nested if, got {other:?}"),
                }
            }
            other => panic!("expected if with else, got {other:?}"),
        }
    }

    // A constant array dimension has to be greater than zero (C99 6.7.5.2p1).
    // `-1 as usize` used to make SIZE_MAX and the emitter then tried to
    // materialise that many elements, taking 25 GB before the OOM killer
    // stepped in.
    #[test]
    fn parse_error_negative_array_size() {
        let err = parse("int a[-1];").unwrap_err().to_string();
        assert!(
            err.contains("array size must be greater than zero"),
            "expected a size diagnostic, got: {err}"
        );
    }

    #[test]
    fn parse_error_zero_array_size() {
        let err = parse("int a[0];").unwrap_err().to_string();
        assert!(
            err.contains("array size must be greater than zero"),
            "expected a size diagnostic, got: {err}"
        );
    }

    // The same path reached through a constant expression, which is how a
    // static assertion of the `char p[cond ? 1 : -1]` shape is written.
    #[test]
    fn static_assertions_hold_or_fail_with_their_message() {
        assert!(parse("_Static_assert(sizeof(int) == 4, \"int\"); int x;").is_ok());
        assert!(parse("enum { N = 3 }; _Static_assert(N * 2 <= 8, \"fits\"); int y;").is_ok());
        assert!(parse("int f(void) { _Static_assert(1 + 1 == 2); return 0; }").is_ok());
        let err = parse("_Static_assert((8192 * 25) / 64 <= 2 * 1024, \"the averages\" \" fit\");")
            .unwrap_err()
            .to_string();
        assert!(err.contains("static assertion failed: the averages fit"), "{err}");
        let err = parse("int f(int v) { _Static_assert(v); return v; }").unwrap_err().to_string();
        assert!(err.contains("not an integer constant"), "{err}");
    }

    #[test]
    fn parse_error_negative_array_size_from_const_expr() {
        let err = parse("char p[sizeof(float) == 8 ? 1 : -1];")
            .unwrap_err()
            .to_string();
        assert!(
            err.contains("array size must be greater than zero"),
            "expected a size diagnostic, got: {err}"
        );
    }

    #[test]
    fn parse_error_absurd_array_size() {
        let err = parse("int a[1 << 30];").unwrap_err().to_string();
        assert!(
            err.contains("exceeds the"),
            "expected an element-limit diagnostic, got: {err}"
        );
    }

    #[test]
    fn parse_positive_array_size_still_works() {
        let unit = parse("int a[4];").unwrap();
        assert_eq!(unit.globals.len(), 1);
    }

    // An array designator's index is a nonnegative constant expression
    // (C99 6.7.8p6).  Every consumer casts it to `u32`, so `[-1]` became
    // element 4294967295 and the initializer emitter resized a word vector
    // to hold it: 24 GB, and the OOM killer took the session with it.
    #[test]
    fn parse_error_negative_designator_index() {
        let err = parse("int a[4] = { [-1] = 7 };").unwrap_err().to_string();
        assert!(
            err.contains("array designator index must be nonnegative"),
            "expected a designator diagnostic, got: {err}"
        );
    }

    // The compound-literal spelling, which reaches a different emitter path.
    #[test]
    fn parse_error_negative_designator_index_in_compound_literal() {
        let err = parse("static int *p = (int[]){ [-1] = 7 };")
            .unwrap_err()
            .to_string();
        assert!(
            err.contains("array designator index must be nonnegative"),
            "expected a designator diagnostic, got: {err}"
        );
    }

    // Nested inside a member designator, and at block scope, where the
    // index is consumed by the lowering pass rather than the emitter.
    #[test]
    fn parse_error_negative_designator_index_nested() {
        let err = parse("struct S { int v[3]; }; static struct S s = { .v = { [-2] = 5 } };")
            .unwrap_err()
            .to_string();
        assert!(
            err.contains("array designator index must be nonnegative"),
            "expected a designator diagnostic, got: {err}"
        );
    }

    #[test]
    fn parse_error_negative_designator_index_at_block_scope() {
        let err = parse("int f(void) { int a[4] = { [-1] = 7 }; return a[0]; }")
            .unwrap_err()
            .to_string();
        assert!(
            err.contains("array designator index must be nonnegative"),
            "expected a designator diagnostic, got: {err}"
        );
    }

    #[test]
    fn parse_error_absurd_designator_index() {
        let err = parse("static int *p = (int[]){ [1 << 30] = 7 };")
            .unwrap_err()
            .to_string();
        assert!(
            err.contains("exceeds the"),
            "expected an element-limit diagnostic, got: {err}"
        );
    }

    #[test]
    fn parse_ordinary_designator_index_still_works() {
        let unit = parse("int a[4] = { [2] = 7, [0] = 1 };").unwrap();
        assert_eq!(unit.globals.len(), 1);
    }

    // Each dimension is within the per-dimension limit, but the product
    // overflows the u32 the size computation uses: `sizeof` answered 0 and
    // no storage was emitted for the object.
    #[test]
    fn parse_error_array_too_large_by_product() {
        let err = parse("int a[65536][65536];").unwrap_err().to_string();
        assert!(
            err.contains("too large to address"),
            "expected a size diagnostic, got: {err}"
        );
    }

    // The same overflow reached through the element size rather than a
    // second dimension.
    #[test]
    fn parse_error_array_too_large_by_element_size() {
        let err = parse("struct B { char pad[1024]; }; struct B a[1 << 22];")
            .unwrap_err()
            .to_string();
        assert!(
            err.contains("too large to address"),
            "expected a size diagnostic, got: {err}"
        );
    }

    // Under the u32 bound but far over anything the part could hold: the
    // emitter lays out an image proportional to the object, and a 392 MB
    // automatic array took selcc to a 2 GB allocation.
    #[test]
    fn parse_error_array_over_the_object_limit() {
        let err = parse("struct S { int x[1 << 20]; }; void f(void) { struct S a[7]; }")
            .unwrap_err()
            .to_string();
        assert!(
            err.contains("object limit"),
            "expected an object-size diagnostic, got: {err}"
        );
    }

    #[test]
    fn parse_ordinary_multidimensional_array_still_works() {
        let unit = parse("int m[2][3];").unwrap();
        assert_eq!(unit.globals.len(), 1);
    }

    #[test]
    fn parse_error_missing_semicolon() {
        let result = parse("int f() { return 42 }");
        assert!(result.is_err());
    }

    #[test]
    fn parse_error_missing_paren() {
        let result = parse("int f( { return 0; }");
        assert!(result.is_err());
    }

    #[test]
    fn parse_hex_literal() {
        let unit = parse("int f() { return 0xFF; }").unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::IntLit(255, IntSuffix::None))) => {}
            other => panic!("expected return 255, got {other:?}"),
        }
    }

    #[test]
    fn parse_expr_stmt() {
        let src = "int f() { add(1, 2); return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Expr(Expr::Call { name, args }) => {
                assert_eq!(name, "add");
                assert_eq!(args.len(), 2);
            }
            other => panic!("expected expr stmt with call, got {other:?}"),
        }
    }

    #[test]
    fn parse_nested_unary() {
        let unit = parse("int f() { return !!1; }").unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Unary {
                op: UnaryOp::LogNot,
                operand,
            })) => match operand.as_ref() {
                Expr::Unary {
                    op: UnaryOp::LogNot,
                    operand,
                } => {
                    assert_eq!(operand.as_ref(), &Expr::IntLit(1, IntSuffix::None));
                }
                other => panic!("expected nested !, got {other:?}"),
            },
            other => panic!("expected !!, got {other:?}"),
        }
    }

    #[test]
    fn parse_complex_expression() {
        let src = "int f(int a, int b, int c) { return a * (b + c) - ~d(1); }";
        // This should fail because d is not declared, but parsing should succeed
        // (semantic checks come later)
        let result = parse(src);
        assert!(result.is_ok());
    }

    #[test]
    fn parse_with_comments() {
        let src = r#"
            // This is a comment
            int main() {
                /* block comment */
                return 0; // inline comment
            }
        "#;
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
        assert_eq!(unit.functions[0].name, "main");
    }

    // ---- New tests for extended features ----

    #[test]
    fn typedef_array_parameter_is_a_pointer() {
        // `jmp_buf env`: the typedef names an array, and the parameter is
        // a pointer to its element all the same (C99 6.7.5.3p7).
        let src = "typedef int b_t[4]; typedef const int c_t[2];
            int f(b_t a, const b_t b, c_t c, b_t); int f(b_t a, const b_t b, c_t c, b_t d) { return a[1]; }
            int g(a) b_t a; { return a[0]; }";
        let unit = parse(src).unwrap();
        let int_ptr = Type::Pointer(Arc::new(Type::Int));
        let const_ptr = Type::Pointer(Arc::new(Type::Const(Arc::new(Type::Int))));
        let f = &unit.functions[0];
        let types: Vec<&Type> = f.params.iter().map(|(_, t)| t).collect();
        assert_eq!(types, [&int_ptr, &const_ptr, &const_ptr, &int_ptr]);
        assert_eq!(unit.functions[1].params[0].1, int_ptr);
    }

    #[test]
    fn parse_pointer_deref() {
        let src = "int f(int *p) { return *p; }";
        let unit = parse(src).unwrap();
        let f = &unit.functions[0];
        assert_eq!(f.params[0].1, Type::Pointer(Arc::new(Type::Int)));
        match &f.body[0] {
            Stmt::Return(Some(Expr::Deref(inner))) => {
                assert_eq!(inner.as_ref(), &Expr::Ident("p".into()));
            }
            other => panic!("expected deref, got {other:?}"),
        }
    }

    #[test]
    fn parse_addr_of() {
        let src = "int *f(int *x) { return &x; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::AddrOf(inner))) => {
                assert_eq!(inner.as_ref(), &Expr::Ident("x".into()));
            }
            other => panic!("expected addr_of, got {other:?}"),
        }
    }

    #[test]
    fn parse_struct_member() {
        let src = "struct point { int x; int y; }; int f(struct point *p) { return p->x; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Arrow(base, field))) => {
                assert_eq!(base.as_ref(), &Expr::Ident("p".into()));
                assert_eq!(field, "x");
            }
            other => panic!("expected arrow, got {other:?}"),
        }
    }

    #[test]
    fn parse_array_index() {
        let src = "int f(int *arr) { return arr[2]; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Index(base, idx))) => {
                assert_eq!(base.as_ref(), &Expr::Ident("arr".into()));
                assert_eq!(idx.as_ref(), &Expr::IntLit(2, IntSuffix::None));
            }
            other => panic!("expected index, got {other:?}"),
        }
    }

    #[test]
    fn parse_pre_increment() {
        let src = "int f(int *p) { return ++(*p); }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::PreInc(inner))) => {
                assert!(matches!(inner.as_ref(), Expr::Deref(_)));
            }
            other => panic!("expected preinc, got {other:?}"),
        }
    }

    #[test]
    fn parse_post_increment() {
        let src = "int f() { int x; x++; return x; }";
        let unit = parse(src).unwrap();
        assert!(matches!(
            &unit.functions[0].body[1],
            Stmt::Expr(Expr::PostInc(_))
        ));
    }

    /// A parameter's declarator may be abstract in a prototype:
    /// `int (*)(void *)`, `int *(*)(int *)`, `int (*)[3]`.
    #[test]
    fn an_unnamed_parameter_may_have_an_abstract_declarator() {
        let unit = parse("int d(int *(*)(int *));\nint c(int (*)(void *), void *);\nint a(int (*)[3]);\n").unwrap();
        for n in ["d", "c", "a"] {
            assert!(unit.globals.iter().any(|g| g.name == n), "{n} missing");
        }
    }

    /// Each further declarator of a file-scope list builds on the
    /// specifiers alone: `struct node *cur, gl;` makes gl a struct.
    #[test]
    fn a_file_scope_declarator_list_shares_only_the_specifiers() {
        let unit = parse("struct node { int a; };\nstruct node *cur, gl, *p2;\n").unwrap();
        let ty = |n: &str| unit.globals.iter().find(|g| g.name == n).unwrap().ty.clone();
        assert!(matches!(ty("cur"), Type::Pointer(_)));
        assert!(matches!(ty("gl"), Type::Struct { .. }), "{:?}", ty("gl"));
        assert!(matches!(ty("p2"), Type::Pointer(t) if matches!(*t, Type::Struct { .. })));
    }

    /// A typedef's name may be parenthesized: `typedef int (F)(int)` is
    /// `typedef int F(int)`.
    #[test]
    fn a_parenthesized_typedef_name_is_the_name() {
        let a = parse("typedef int (F)(int);\nF *p;\n").unwrap();
        let b = parse("typedef int F(int);\nF *p;\n").unwrap();
        assert_eq!(format!("{:?}", a.typedefs), format!("{:?}", b.typedefs));
    }

    /// break and continue need a loop (break a switch too), and the body
    /// of an if, else or loop is a statement, not a declaration.
    #[test]
    fn jumps_and_bodies_are_where_c99_allows() {
        assert!(parse("void f(void) { if (0) break; }").is_err());
        assert!(parse("void f(int x) { switch (x) { case 1: continue; } }").is_err());
        assert!(parse("void f(int x) { if (x) int r = 1; }").is_err());
        assert!(parse("void f(int x) { while (x) static int s; }").is_err());
        assert!(parse("void f(int x) { for (;;) { if (x) break; else continue; } switch (x) { case 1: break; } }").is_ok());
        assert!(parse("void f(int x) { do x--; while (x); L: if (x) goto L; }").is_ok());
    }

    /// C99 6.7.2p2's specifier lists, in any order, and nothing else; one
    /// storage class a declaration, wherever among the qualifiers it is.
    #[test]
    fn specifiers_and_storage_classes_are_checked() {
        assert!(parse("int char x;").is_err());
        assert!(parse("long short x;").is_err());
        assert!(parse("unsigned float x;").is_err());
        assert!(parse("long unsigned int long a; short signed b; long double c; char unsigned d;").is_ok());
        assert!(parse("static extern int x;").is_err());
        assert!(parse("register int r;").is_err());
        assert!(parse("void f(void) { register const static int x = 1; }").is_err());
        let unit = parse("const static int x = 1;").unwrap();
        assert!(unit.globals.iter().any(|g| g.name == "x" && g.is_static), "{:?}", unit.globals);
        let unit = parse("int f(void) { const static int s = 2; return s; }").unwrap();
        let Stmt::VarDecl { is_static, .. } = &unit.functions[0].body[0] else { panic!() };
        assert!(*is_static);
    }

    /// Parameters and members are named once, a K&R parameter is declared,
    /// a flexible array member comes last after a named one, a _Bool
    /// bit-field has one bit, and an enum has an enumerator.
    #[test]
    fn declarations_name_their_parts_once() {
        for bad in [
            "int f(a, b) int b; { return b; }",
            "int f(a) int a; int a; { return a; }",
            "int f(a) int z; { return 0; }",
            "int f(int x, int x);",
            "struct s { int x; char x; };",
            "struct s { int a; int x[]; int b; };",
            "struct s { int x[]; };",
            "union u { int a; int x[]; };",
            "struct { _Bool b : 2; } x;",
            "enum e {};",
            "enum e { A B };",
        ] {
            assert!(parse(bad).is_err(), "accepted: {bad}");
        }
        for good in [
            "int f(a, b) int b; char *a; { return b; }",
            "int f(int, int);",
            "struct s { int n; int x[]; };",
            "struct { _Bool b : 1; unsigned u : 3; } x;",
            "enum e { A, B, };",
        ] {
            assert!(parse(good).is_ok(), "refused: {good}");
        }
    }

    /// A function declared in a block has external linkage and its
    /// prototype's parameter types, however many declarators share the
    /// specifiers; a block-scope function cannot be static.
    #[test]
    fn a_block_scope_function_declaration_is_a_prototype() {
        let unit = parse("int g(void) { double k(double), m(int), x = 2.0; extern float s(float f, int n); return 0; }").unwrap();
        assert_eq!(unit.declared_param_types.get("k"), Some(&vec![Type::Double { long: false }]));
        assert_eq!(unit.declared_param_types.get("m"), Some(&vec![Type::Int]));
        assert_eq!(unit.declared_param_types.get("s"), Some(&vec![Type::Float, Type::Int]));
        assert!(unit.globals.iter().any(|g| g.name == "k" && g.is_extern));
        assert!(unit.declared_functions.contains("k") && unit.declared_functions.contains("s"));
        let Stmt::VarDecl { name, .. } = &unit.functions[0].body[0] else { panic!("{:?}", unit.functions[0].body) };
        assert_eq!(name, "x");
        assert!(parse("int g(void) { static int h(int); return 0; }").is_err());
    }

    /// File- and block-scope declarator lists of function pointers.
    #[test]
    fn function_pointer_declarators_share_the_specifiers() {
        let unit = parse("int (*b)(void), (*c)(void), d;\nint g(void) { int (*p)(int), (*q)(int), z = 3; return z; }").unwrap();
        for n in ["b", "c", "d"] {
            assert!(unit.globals.iter().any(|g| g.name == n), "{n} missing");
        }
        assert!(matches!(unit.globals.iter().find(|g| g.name == "d").unwrap().ty, Type::Int));
        let Stmt::DeclGroup(decls) = &unit.functions[0].body[0] else { panic!("{:?}", unit.functions[0].body) };
        assert_eq!(decls.len(), 3);
    }

    /// A switch body need not be a compound statement: the labels and
    /// the statement they label (C99 6.8.4).
    #[test]
    fn a_switch_body_may_be_a_labelled_statement() {
        let unit = parse("int f(int c) { switch (c) case 4: case 5: return 1; return 0; }").unwrap();
        let Stmt::Switch { body, .. } = &unit.functions[0].body[0] else { panic!("no switch") };
        assert_eq!(body.len(), 3, "{body:?}");
        assert!(matches!(body[2], Stmt::Return(_)));
    }

    #[test]
    fn parse_switch_test() {
        let src =
            "int f(int x) { switch(x) { case 0: return 1; case 1: return 2; default: return 0; } }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Switch { expr, body } => {
                assert_eq!(*expr, Expr::Ident("x".into()));
                // body: CaseLabel(0), Return(1), CaseLabel(1), Return(2), DefaultLabel, Return(0)
                assert_eq!(body.len(), 6);
                assert!(matches!(&body[0], Stmt::CaseLabel(Expr::IntLit(0, _))));
                assert!(matches!(&body[2], Stmt::CaseLabel(Expr::IntLit(1, _))));
                assert!(matches!(&body[4], Stmt::DefaultLabel));
            }
            other => panic!("expected switch, got {other:?}"),
        }
    }

    #[test]
    fn parse_break_continue() {
        let src = "void f() { while(1) { break; continue; } }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::While { body, .. } => {
                assert_eq!(body[0], Stmt::Break);
                assert_eq!(body[1], Stmt::Continue);
            }
            other => panic!("expected while, got {other:?}"),
        }
    }

    #[test]
    fn parse_compound_assign() {
        let src = "int f(int x) { x += 1; return x; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Expr(Expr::CompoundAssign { op, target, value }) => {
                assert_eq!(*op, BinaryOp::Add);
                assert_eq!(target.as_ref(), &Expr::Ident("x".into()));
                assert_eq!(value.as_ref(), &Expr::IntLit(1, IntSuffix::None));
            }
            other => panic!("expected +=, got {other:?}"),
        }
    }

    #[test]
    fn parse_ternary() {
        let src = "int f(int x) { return x ? 1 : 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Ternary {
                cond,
                then_expr,
                else_expr,
            })) => {
                assert_eq!(cond.as_ref(), &Expr::Ident("x".into()));
                assert_eq!(then_expr.as_ref(), &Expr::IntLit(1, IntSuffix::None));
                assert_eq!(else_expr.as_ref(), &Expr::IntLit(0, IntSuffix::None));
            }
            other => panic!("expected ternary, got {other:?}"),
        }
    }

    #[test]
    fn parse_sizeof_type() {
        let src = "int f() { return sizeof(int); }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Sizeof(arg))) => {
                assert!(matches!(
                    arg.as_ref(),
                    crate::ast::SizeofArg::Type(Type::Int, _)
                ));
            }
            other => panic!("expected sizeof, got {other:?}"),
        }
    }

    #[test]
    fn parse_cast_expr() {
        let src = "int f(void *p) { return (int)p; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Cast(ty, inner))) => {
                assert_eq!(*ty, Type::Int);
                assert_eq!(inner.as_ref(), &Expr::Ident("p".into()));
            }
            other => panic!("expected cast, got {other:?}"),
        }
    }

    #[test]
    fn parse_pointer_param_types() {
        let src = "void f(char *s, unsigned int x, long y) { return; }";
        let unit = parse(src).unwrap();
        let f = &unit.functions[0];
        assert_eq!(f.params[0].1, Type::Pointer(Arc::new(Type::Char { signed: false })));
        assert_eq!(f.params[1].1, Type::Unsigned(Arc::new(Type::Int)));
        assert_eq!(f.params[2].1, Type::Long);
    }

    #[test]
    fn parse_array_decl() {
        let src = "int f() { int arr[10]; return arr[0]; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl { name, ty, .. } => {
                assert_eq!(name, "arr");
                assert_eq!(*ty, Type::Array(Arc::new(Type::Int), Some(10)));
            }
            other => panic!("expected array decl, got {other:?}"),
        }
    }

    #[test]
    fn parse_struct_def_and_var() {
        let src = "struct point { int x; int y; }; int f() { struct point p; return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                ty: Type::Struct { name: Some(n), .. },
                ..
            } => {
                assert_eq!(n, "point");
            }
            other => panic!("expected struct point var, got {other:?}"),
        }
    }

    #[test]
    fn parse_dot_member_access() {
        let src = "struct s { int x; }; int f() { struct s v; return v.x; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[1] {
            Stmt::Return(Some(Expr::Member(_, field))) => assert_eq!(field, "x"),
            other => panic!("expected member, got {other:?}"),
        }
    }

    #[test]
    fn parse_global_var_test() {
        let unit = parse("int g = 42; int f() { return 0; }").unwrap();
        assert_eq!(unit.globals[0].name, "g");
        assert_eq!(
            unit.globals[0].init,
            Some(Expr::IntLit(42, IntSuffix::None))
        );
    }

    #[test]
    fn parse_extern_global() {
        let unit = parse("extern int g; int f() { return 0; }").unwrap();
        assert!(unit.globals[0].is_extern);
    }

    #[test]
    fn parse_typedef_usage() {
        let src = "typedef int myint; myint f() { myint x = 5; return x; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.typedefs[0].0, "myint");
        assert_eq!(unit.functions.len(), 1);
    }

    #[test]
    fn parse_string_lit_expr() {
        let unit = parse(r#"int f() { char *s = "hello"; return 0; }"#).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                init: Some(Expr::StringLit(s)),
                ..
            } => assert_eq!(s, "hello"),
            other => panic!("expected string lit, got {other:?}"),
        }
    }

    #[test]
    fn parse_char_lit_expr() {
        let unit = parse("int f() { return 'A'; }").unwrap();
        assert!(matches!(
            &unit.functions[0].body[0],
            Stmt::Return(Some(Expr::CharLit(65)))
        ));
    }

    #[test]
    fn parse_goto_stmt() {
        let unit = parse("int f() { goto end; end: return 0; }").unwrap();
        assert!(matches!(&unit.functions[0].body[0], Stmt::Goto(l) if l == "end"));
    }

    #[test]
    fn parse_switch_with_break() {
        let src = "int f(int x) { int r; switch(x) { case 0: r = 10; break; default: r = 0; break; } return r; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[1] {
            Stmt::Switch { body, .. } => {
                // body: CaseLabel(0), Expr(r=10), Break, DefaultLabel, Expr(r=0), Break
                assert!(body.iter().any(|s| matches!(s, Stmt::Break)));
            }
            other => panic!("expected switch, got {other:?}"),
        }
    }

    #[test]
    fn parse_multiple_compound_ops() {
        let src = "int f(int x) { x -= 2; x *= 3; x /= 4; x %= 5; return x; }";
        let unit = parse(src).unwrap();
        let stmts = &unit.functions[0].body;
        assert!(matches!(
            &stmts[0],
            Stmt::Expr(Expr::CompoundAssign {
                op: BinaryOp::Sub,
                ..
            })
        ));
        assert!(matches!(
            &stmts[1],
            Stmt::Expr(Expr::CompoundAssign {
                op: BinaryOp::Mul,
                ..
            })
        ));
        assert!(matches!(
            &stmts[2],
            Stmt::Expr(Expr::CompoundAssign {
                op: BinaryOp::Div,
                ..
            })
        ));
        assert!(matches!(
            &stmts[3],
            Stmt::Expr(Expr::CompoundAssign {
                op: BinaryOp::Mod,
                ..
            })
        ));
    }

    /// `__alignof__` is no keyword: `offsetof` on a struct of a char and
    /// the type gives the alignment in C99.
    #[test]
    fn alignof_is_refused() {
        assert!(parse("int a = __alignof__(int);").is_err());
    }

    /// `sizeof` of a cast, of `!` and of an object through a compound
    /// literal's pointer is an integer constant (C99 6.6p6), and a
    /// floating constant cast to _Bool is 1 unless it is 0 (6.3.1.2).
    #[test]
    fn sizeof_operators_and_bool_casts_are_constants() {
        let widths = |src: &str| -> Vec<Type> {
            parse(src).unwrap().struct_defs.iter().flat_map(|(_, f)| f.iter().map(|(_, t)| t.clone())).collect()
        };
        let fields = widths("typedef int *p0; struct s { unsigned a : sizeof((char)1); unsigned b : sizeof(!(char)0); unsigned c : sizeof(*(p0){0}); unsigned d : (_Bool)0.1 ? 3 : 5; };");
        let w: Vec<u8> = fields.iter().map(|t| match t { Type::Bitfield(_, w) => *w, _ => 0 }).collect();
        assert_eq!(w, vec![1, 4, 4, 3]);
    }

    #[test]
    fn bitfield_widths_are_full_constant_expressions() {
        let src = "enum { E4 = 4 };
                   struct s { int a : sizeof(int); int b : (1 ? 4 : 8);
                              int c : E4; int d : 8 / 2; int e : 9 % 5;
                              int f : (4 | 0); int g : 4; };";
        let unit = parse(src).unwrap();
        let fields = &unit.struct_defs[0].1;
        assert_eq!(fields.len(), 7);
        for (name, ty) in fields {
            match ty {
                Type::Bitfield(_, w) => assert_eq!(*w, 4, "width of {name}"),
                other => panic!("{name} is not a bitfield: {other:?}"),
            }
        }
    }

    /// A cast in an integer constant expression converts as the generated
    /// code does; it was dropped, so (int)0x80000000U stayed +2^31.
    #[test]
    fn a_cast_in_a_constant_expression_converts_the_value() {
        let src = "typedef int I;
                   struct s { unsigned a : ((int)0x80000000U < 0) ? 4 : 5;
                              unsigned b : ((unsigned)-1 == 0xFFFFFFFF) ? 4 : 5;
                              unsigned c : ((I)0x80000000U < 0) ? 4 : 5;
                              unsigned d : (unsigned char)260;
                              unsigned e : ((short)0x18000 == -32768) ? 4 : 5; };";
        let unit = parse(src).unwrap();
        for (name, ty) in &unit.struct_defs[0].1 {
            match ty {
                Type::Bitfield(_, w) => assert_eq!(*w, 4, "width of {name}"),
                other => panic!("{name} is not a bitfield: {other:?}"),
            }
        }
    }

    /// An integer constant expression computes in its operands' common
    /// type (C99 6.3.1.8): `-1 < 0u` compares unsigned and is 0.  The
    /// evaluator worked in signed i64 throughout and got 1.
    #[test]
    fn a_constant_expression_computes_in_its_common_type() {
        let src = "struct s { unsigned a : (-1 < 0u) ? 5 : 4;
                              unsigned b : (0xFFFFFFFFu + 1 == 0) ? 4 : 5;
                              unsigned c : (-1 / 2u > 0) ? 4 : 5;
                              unsigned d : ((-8 >> 1) == -4) ? 4 : 5;
                              unsigned e : ((0x80000000u >> 31) == 1) ? 4 : 5;
                              unsigned f : (sizeof(int) - 5 > 0) ? 4 : 5;
                              unsigned g : ((1 ? -1 : 0u) > 0) ? 4 : 5;
                              unsigned h : (-1LL < 0u) ? 4 : 5;
                              unsigned i : (~0u == 0xFFFFFFFF) ? 4 : 5; };";
        let unit = parse(src).unwrap();
        for (name, ty) in &unit.struct_defs[0].1 {
            match ty {
                Type::Bitfield(_, w) => assert_eq!(*w, 4, "width of {name}"),
                other => panic!("{name} is not a bitfield: {other:?}"),
            }
        }
    }

    /// C99 6.7.2.1p2: a member of incomplete type is refused.  A struct
    /// holding itself overflowed selcc's stack in the layout code.
    #[test]
    fn a_parameter_of_function_type_returning_void_is_taken() {
        for src in [
            "void p(void q(int)) { (void)q; }",
            "void r(void q(int), int);",
            "void s(void (q)(int)) { (void)q; }",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
        for src in ["void foo(void[]);", "void foo(void x[2]);"] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("an array of void"), "{src}: {msg}");
        }
        for src in ["void a(void x);", "void a(int, void);", "typedef void V; void b(V x) {}"] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("a parameter of type void"), "{src}: {msg}");
        }
    }

    #[test]
    fn a_name_redeclared_as_another_kind_is_refused() {
        for src in [
            "int foo; void foo(void) {}",
            "void foo(void) {} int foo[] = { 0 };",
            "extern char *index(const char *, int); int index;",
            "extern int t; typedef float t;",
            "typedef float t; int t;",
            "typedef int F(int); int g; F g;",
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("different kind of symbol"), "{src}: {msg}");
        }
        for src in ["typedef int F(int); F g; int g(int x) { return x; }", "int f(void); int f(void) { return 0; }"] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn an_object_of_a_type_never_completed_is_refused() {
        for src in [
            "typedef struct foo_ foo_t; foo_t bar;",
            "static struct foo x;",
            "struct S; struct S b;",
            "union U; static union U u;",
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("storage size of"), "{src}: {msg}");
        }
        for src in [
            "struct T x; struct T { int a; };",
            "extern struct S es; struct S *ps = &es;",
            "struct S; struct S *p;",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn a_definition_conflicting_with_its_prototype_is_refused() {
        for src in [
            "void f(void **); void f(int n) { (void)n; }",
            "void f(int n, int a[n]); void f(int *b) { (void)b; }",
            "void f(int); void f(float x);",
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("conflicting types"), "{src}: {msg}");
        }
        for src in [
            "void f(int); void f(const int x) { (void)x; }",
            "int g(int); int g(c) char c; { return c; }",
            "double k(double); double k(v) float v; { return v; }",
            "void h(int a[]); void h(int *a) { (void)a; }",
            "void m(int n, int a[n]); void m(int n, int *a) { (void)n; (void)a; }",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn every_declaration_of_a_linked_object_agrees() {
        for src in [
            "extern int a[]; void f(void) { extern int a[10]; } extern int a[5];",
            "int a; void f(void) { extern float a; }",
            "void f(void) { extern int a; } void g(void) { extern long a; }",
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("conflicting types"), "{src}: {msg}");
        }
        for src in [
            "extern int a[]; void f(void) { extern int a[10]; a[0] = 1; } int a[10];",
            "int c; void h(void) { float c; { extern int c; c = 3; } }",
            "void f(void) { static float a; (void)a; } int a;",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn a_jump_into_a_variably_modified_scope_is_refused() {
        for src in [
            "void f(int n) { goto a; { int v[n]; a:; } }",
            "void f(int n) { goto a; int v[n]; a:; }",
            "void f(int n) { { int u[n]; goto a; } { int v[n]; a:; } }",
            "void f(int n) { goto a; { typedef int (*b)[n]; a:; } }",
            "void f(int a) { typedef int A[a]; goto x; A *p[2]; x:; }",
            "void f(int n) { goto a; int (*p)[n]; a:; }",
            "void f(int a, int b) { switch (a) { int v[b]; case 2:; } }",
            "void f(int a, int b) { switch (a) { case 1: { int v[b]; case 2:; } } }",
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("scope of a variably modified declaration"), "{src}: {msg}");
        }
        for src in [
            "void f(int n) { a: { int v[n]; goto a; } }",
            "void f(int n) { { int v[n]; goto a; a:; } }",
            "void f(int n) { goto a; { int v[n]; } a:; }",
            "void f(int n) { typedef int T[n]; { typedef int T[3]; goto a; T x; a:; } }",
            "void f(int n) { int v[n]; goto a; a:; }",
            "void f(int a, int b) { switch (a) { case 4: { int z[b]; } default: ; int w[b]; } }",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn an_array_of_incomplete_elements_is_refused() {
        for src in [
            "struct foo; struct foo array[5];",
            "int foo(int p[2][]) { return p[0][0]; }",
            "int i = sizeof(struct A[]);",
            "extern int a[][];",
            "void f(struct S p[]);",
            "struct foo; void f(void) { struct foo { int a; }; } struct foo array[5];",
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("C99 6.7.5.2p1"), "{src}: {msg}");
        }
        for src in [
            "extern int a[][3];",
            "void f(int n, int a[][*]);",
            "void f(int n, int m, int a[n][m]) { (void)a; }",
            "void f(int n) { int a[n][n]; (void)a; }",
            "struct S { int x; }; struct S a[3];",
            "struct T { struct T *next[2]; };",
            "struct F { int n; int d[]; };",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn a_defined_function_has_complete_parameters() {
        for src in ["void foo(); void foo(struct A a) {}", "union U; int g(union U u) { return 0; }"] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("an incomplete type (C99 6.7.5.3p4)"), "{src}: {msg}");
        }
        for src in ["void foo(struct A a);", "struct A; void foo(struct A *a) {}", "struct A { int x; }; void foo(struct A a) {}"] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn an_enum_tag_before_its_list_is_refused() {
        for src in ["void foo(enum E e) {}", "enum E *p;", "enum E { A = sizeof(enum E) };"] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("before its enumerators"), "{src}: {msg}");
        }
        for src in ["enum E { A }; enum E e;", "void f(void) { enum E { A } x; enum E y = A; (void)x; (void)y; }"] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    /// `&v` of an object declared void, a flexible member through a
    /// typedef in a struct, and an old-style definition its prototype
    /// does not match, either way round.
    #[test]
    fn constraints_of_void_flexible_members_and_old_style_definitions() {
        for (src, want) in [
            ("extern void v; void f(void) { &v; }", "6.5.3.2p1"),
            ("typedef int T[]; struct flex { int a; T b; }; struct t0 { struct flex a; };", "6.7.2.1p2"),
            ("typedef int T[]; struct flex { int a; T b; }; struct flex a0[1];", "6.7.2.1p2"),
            ("int g(void); int g(a) int a; { return a; }", "6.7.5.3p15"),
            ("int h(c) char c; { return c; } int h(char);", "6.7.5.3p15"),
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains(want), "{src}: {msg}");
        }
        for src in [
            "extern void *pv; void f(void) { &*pv; }",
            "typedef int T[]; struct flex { int a; T b; }; struct h { struct flex *p; };",
            "int k(double); int k(f) float f; { return 0; }",
            "int m(c) char c; { return c; } int m(int);",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn integer_constant_expressions_hold_only_integer_operands() {
        for (src, why) in [
            ("struct s { int a : (void *)4; };", "bitfield width"),
            ("enum e2 { E1 = (void *)4 };", "not an integer constant"),
            ("enum e3 { E1 = (int)1.5 * 2.0 };", "not an integer constant"),
            ("int f[100.0];", "6.7.5.2p1"),
            ("void g(int n) { int a[n * 1.5]; (void)a; }", "6.7.5.2p1"),
            ("float x; void g(void) { int a[x]; (void)a; }", "6.7.5.2p1"),
            ("void h(int a[2.0]);", "6.7.5.2p1"),
            ("int a[] = { [(void *)0] = 1 };", "6.7.8p6"),
            ("extern int i; int a[] = { [1 ? 1 : i] = 0 };", "6.7.8p6"),
            ("int g(int c) { switch (c) { case (char *)0: return 1; } return 0; }", "case label"),
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains(why), "{src}: {msg}");
        }
        for src in [
            "enum e { E, F }; struct s { int b : (enum e)F; int c : (int)3.9; };",
            "int a[(int)2.5];",
            "void g(int n) { int a[(int)(n * 1.5)]; (void)a; }",
            "int a[sizeof(double)];",
            "int a[] = { [(unsigned char)300] = 1 };",
            "void f(void) { int b[2 < 1.5 ? 3 : 4]; (void)b; }",
            "int g(int c) { switch (c) { case (int)2.0: return 1; } return 0; }",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn restrict_flexible_vla_and_designator_constraints() {
        for (src, why) in [
            ("int restrict bar;", "6.7.3p2"),
            ("void f(void) { int restrict x; (void)x; }", "6.7.3p2"),
            ("void (* restrict fp)(void);", "6.7.3p2"),
            ("typedef int A[]; struct s1 { A x; };", "no other named member"),
            ("typedef int A[]; struct s2 { int :1; A x; };", "no other named member"),
            ("typedef int A[]; struct s3 { A x; int y; };", "not the last"),
            ("int a; void f(void) { int x[a] = { 1 }; (void)x; }", "6.7.8p3"),
            ("void f(int i) { (void)(int[i]){ 0 }; }", "6.5.2.5p1"),
            ("void f(void) { (void)(int[(0, 1)]){ 0 }; }", "6.5.2.5p1"),
            ("const int i = 1; void f(void) { void *p = (char [][i]){ \"\" }; (void)p; }", "6.5.2.5p1"),
            ("int f(int i) { return sizeof (int[i]){ 0 }; }", "6.5.2.5p1"),
            ("struct S { int i, j; }; void f(void) { struct S s = { .i = 1, .l = 4 }; (void)s; }", "no member named `l`"),
            ("int a[2] = { .x = 1 };", "6.7.8p7"),
            ("struct S { int i, j; } s = { [0] = 1 };", "6.7.8p6"),
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains(why), "{src}: {msg}");
        }
        for src in [
            "int * restrict p; int * const restrict q; typedef int *P; P restrict r; restrict P t;",
            "void (** restrict pp)(void);",
            "void g(int * restrict a, int n, double c[restrict n]);",
            "typedef int T; T const t = 1; T volatile v;",
            "typedef int A[]; struct s4 { int x; A y; };",
            "void f(int n) { int x[n]; (void)x; int y[3] = { 1 }; (void)y; }",
            "void f(void) { (void)(int[2]){ 0 }; (void)(int[]){ 1, 2 }; }",
            "struct T { int a[3]; struct { int x, y; } p; } t = { .a[1] = 2, .p = { .y = 3 } };",
            "struct T { int a[3]; struct { int x, y; } p; } u[2] = { [1].p.x = 4, [0] = { {1, 2, 3}, {5, 6} } };",
            "union U { int i; float f; } v = { .f = 1.5f };",
            "struct S { int a; int b[2]; } s = { 1, 2, 3 };",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn unevaluated_sizes_and_hidden_externs_are_checked() {
        for (src, why) in [
            ("const int b; typedef void (*ft1)(int[b++]);", "modifies a const object"),
            ("const int b = 1; void f(int a[b = 2]);", "modifies a const object"),
            ("int a[1]; int f(void) { int a; { extern int a[]; return sizeof a; } }", "unknown size here"),
            ("int f(void) { extern int z[]; return sizeof z; }", "unknown size here"),
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains(why), "{src}: {msg}");
        }
        for src in [
            "int b; typedef void (*ft1)(int[b++]);",
            "int a[1]; int f(void) { extern int a[]; return sizeof a; }",
            "int a[1]; int f(void) { { extern int a[]; { extern int a[]; return sizeof (a); } } }",
            "int f(void) { extern int z[4]; return sizeof z; }",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    #[test]
    fn func_name_is_a_const_char_array() {
        let unit = parse("int f(void) { return sizeof __func__; }").unwrap();
        let Stmt::VarDecl { name, ty, is_static, .. } = &unit.functions[0].body[0] else { panic!("{:?}", unit.functions[0].body) };
        assert_eq!((name.as_str(), *is_static), ("__func__", true));
        assert_eq!(ty, &Type::Array(Arc::new(Type::Const(Arc::new(Type::Char { signed: false }))), Some(2)));
    }

    #[test]
    fn an_unbounded_array_is_sized_by_designators_and_elision() {
        let sizes = |src: &str| -> Vec<Option<usize>> {
            parse(src).unwrap().globals.iter().map(|g| match &g.ty { Type::Array(_, n) => *n, _ => None }).collect()
        };
        assert_eq!(sizes("int a[] = { [5] = 1 }; int b[] = { [3] = 2, 7, [1] = 4 };"), vec![Some(6), Some(5)]);
        assert_eq!(sizes("int a[][2] = { 1, 2, 3, 4, 5 }; struct p { int x, y; } q[] = { 1, 2, 3 };"), vec![Some(3), Some(2)]);
        assert_eq!(sizes("int a[][2] = { {1, 2}, {3} };"), vec![Some(2)]);
    }

    #[test]
    fn a_member_of_incomplete_type_is_refused() {
        for src in [
            "struct A { int i; struct A a; };",
            "struct A { struct A a[2]; };",
            "typedef struct A T; struct A { T a; };",
            "union U { int i; union U u; };",
            "struct B; struct A { struct B b; };",
            "struct A { int x; }; void f(void) { struct A { struct A a; }; }",
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains("has incomplete type") || msg.contains("an array of `struct A`, an incomplete type"), "{src}: {msg}");
        }
        for src in [
            "struct A { struct A *p; }; struct B { struct A a; };",
            "struct E { char c; }; struct A { struct E e; int i; };",
            "struct O { struct I { int x; } i; struct I j; };",
        ] {
            assert!(parse(src).is_ok(), "{src}");
        }
    }

    #[test]
    fn a_bitfield_width_that_is_not_constant_is_refused() {
        let err = parse("int n; struct s { int f : n; };").unwrap_err();
        let msg = format!("{err:?}");
        assert!(msg.contains("bitfield width is not an integer constant expression"), "{msg}");
    }

    #[test]
    fn case_ranges_are_refused() {
        assert!(parse("int f(int x) { switch (x) { case 1 ... 3: return 7; } return 0; }").is_err());
    }

    #[test]
    fn parse_struct_defs_collected() {
        let src = "struct point { int x; int y; }; int f() { return 0; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.struct_defs.len(), 1);
        assert_eq!(unit.struct_defs[0].0, "point");
        assert_eq!(unit.struct_defs[0].1.len(), 2);
    }

    #[test]
    fn a_tag_defined_with_a_declarator_is_collected() {
        for src in [
            "struct s { struct s *n; } *p, q; int f(void) { return 0; }",
            "typedef struct s { struct s *n; } T; T t; int f(void) { return 0; }",
        ] {
            let unit = parse(src).unwrap();
            assert_eq!(unit.struct_defs.len(), 1, "{src}");
            assert_eq!(unit.struct_defs[0].0, "s");
            assert_eq!(unit.struct_defs[0].1.len(), 1);
        }
    }

    #[test]
    fn parse_label_stmt() {
        let src = "int f() { done: return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Label(label, inner) => {
                assert_eq!(label, "done");
                assert!(matches!(inner.as_ref(), Stmt::Return(_)));
            }
            other => panic!("expected label, got {other:?}"),
        }
    }

    #[test]
    fn parse_init_list() {
        let src = "int f() { int arr[3] = {1, 2, 3}; return arr[0]; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                name,
                ty,
                init: Some(Expr::InitList(items)),
                ..
            } => {
                assert_eq!(name, "arr");
                assert_eq!(*ty, Type::Array(Arc::new(Type::Int), Some(3)));
                assert_eq!(items.len(), 3);
                assert_eq!(items[0], Expr::IntLit(1, IntSuffix::None));
                assert_eq!(items[1], Expr::IntLit(2, IntSuffix::None));
                assert_eq!(items[2], Expr::IntLit(3, IntSuffix::None));
            }
            other => panic!("expected var decl with init list, got {other:?}"),
        }
    }

    #[test]
    fn parse_global_init_list() {
        let src = "int data[] = {10, 20, 30};\nint f() { return data[1]; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.globals.len(), 1);
        assert_eq!(unit.globals[0].name, "data");
        // Array size should be inferred from the init list.
        assert_eq!(
            unit.globals[0].ty,
            Type::Array(Arc::new(Type::Int), Some(3))
        );
        match &unit.globals[0].init {
            Some(Expr::InitList(items)) => {
                assert_eq!(items.len(), 3);
                assert_eq!(items[0], Expr::IntLit(10, IntSuffix::None));
            }
            other => panic!("expected init list, got {other:?}"),
        }
    }

    #[test]
    fn parse_static_local() {
        let src = "int f() { static int count = 0; count++; return count; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                name,
                is_static,
                init,
                ..
            } => {
                assert_eq!(name, "count");
                assert!(*is_static);
                assert_eq!(*init, Some(Expr::IntLit(0, IntSuffix::None)));
            }
            other => panic!("expected static var decl, got {other:?}"),
        }
    }

    #[test]
    fn parse_volatile_local() {
        let src = "int f() { volatile int x = 42; return x; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl { ty, .. } => {
                assert_eq!(*ty, Type::Volatile(Arc::new(Type::Int)));
            }
            other => panic!("expected volatile var decl, got {other:?}"),
        }
    }

    /// The qualifiers after each `*` of a parenthesized declarator
    /// qualify that pointer, as they do without the parentheses.
    #[test]
    fn paren_declarator_keeps_pointer_qualifiers() {
        let src = "int g; int f() { int (*volatile p)(void) = 0; int (*volatile q) = &g; \
                   int (*const *volatile r)(void) = 0; return 0; }";
        let unit = parse(src).unwrap();
        let tys: Vec<&Type> = unit.functions[0]
            .body
            .iter()
            .filter_map(|s| match s {
                Stmt::VarDecl { ty, .. } => Some(ty),
                _ => None,
            })
            .collect();
        let fnptr = Type::FunctionPtr { return_type: Arc::new(Type::Int), params: vec![], variadic: false, void_list: true };
        assert_eq!(*tys[0], Type::Volatile(Arc::new(fnptr.clone())));
        assert_eq!(*tys[1], Type::Volatile(Arc::new(Type::Pointer(Arc::new(Type::Int)))));
        assert_eq!(
            *tys[2],
            Type::Volatile(Arc::new(Type::Pointer(Arc::new(Type::Const(Arc::new(fnptr))))))
        );
    }

    #[test]
    fn parse_partial_init_list() {
        let src = "int f() { int arr[4] = {1, 2}; return arr[0]; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                ty,
                init: Some(Expr::InitList(items)),
                ..
            } => {
                assert_eq!(*ty, Type::Array(Arc::new(Type::Int), Some(4)));
                assert_eq!(items.len(), 2);
            }
            other => panic!("expected partial init list, got {other:?}"),
        }
    }

    #[test]
    fn parse_variadic() {
        let src = "int sum(int n, ...) { return n; }";
        let unit = parse(src).unwrap();
        assert!(unit.functions[0].is_variadic);
        assert_eq!(unit.functions[0].params.len(), 1);
        assert_eq!(unit.functions[0].params[0], ("n".into(), Type::Int));
    }

    #[test]
    fn parse_non_variadic() {
        let src = "int add(int a, int b) { return a; }";
        let unit = parse(src).unwrap();
        assert!(!unit.functions[0].is_variadic);
    }

    #[test]
    fn parse_variadic_multiple_params() {
        let src = "int fmt(int a, int b, int c, ...) { return a; }";
        let unit = parse(src).unwrap();
        assert!(unit.functions[0].is_variadic);
        assert_eq!(unit.functions[0].params.len(), 3);
    }

    #[test]
    fn parse_function_pointer_typedef() {
        let src = "typedef int (*fn_t)(int, int);\nint apply(fn_t f, int x) { return x; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
        assert_eq!(unit.typedefs.len(), 1);
        assert_eq!(unit.typedefs[0].0, "fn_t");
        match &unit.typedefs[0].1 {
            Type::FunctionPtr {
                return_type,
                params,
                ..
            } => {
                assert_eq!(**return_type, Type::Int);
                assert_eq!(params.len(), 2);
            }
            other => panic!("expected FunctionPtr, got {other:?}"),
        }
    }

    #[test]
    fn parse_function_pointer_param() {
        let src = "void apply(int (*f)(int), int x) { return; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions[0].params.len(), 2);
        match &unit.functions[0].params[0].1 {
            Type::FunctionPtr {
                return_type,
                params,
                ..
            } => {
                assert_eq!(**return_type, Type::Int);
                assert_eq!(params.len(), 1);
            }
            other => panic!("expected FunctionPtr param, got {other:?}"),
        }
        assert_eq!(unit.functions[0].params[0].0, "f");
    }

    #[test]
    fn parse_function_pointer_array_param_decays() {
        let src = "void apply(int (*fp[2])(void)) { return; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions[0].params.len(), 1);
        assert_eq!(unit.functions[0].params[0].0, "fp");
        match &unit.functions[0].params[0].1 {
            Type::Pointer(inner) => match inner.as_ref() {
                Type::FunctionPtr {
                    return_type,
                    params,
                    ..
                } => {
                    assert_eq!(**return_type, Type::Int);
                    assert!(params.is_empty());
                }
                other => panic!("expected decayed function-pointer element, got {other:?}"),
            },
            other => panic!("expected pointer-decayed array parameter, got {other:?}"),
        }
    }

    #[test]
    fn parse_multidim_array() {
        let src = "int f() { int m[2][3]; return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl { name, ty, .. } => {
                assert_eq!(name, "m");
                // int m[2][3] -> Array(Array(Int, Some(3)), Some(2))
                assert_eq!(
                    *ty,
                    Type::Array(Arc::new(Type::Array(Arc::new(Type::Int), Some(3))), Some(2))
                );
            }
            other => panic!("expected var decl, got {other:?}"),
        }
    }

    #[test]
    fn parse_comma_expression() {
        let src = "int f() { int a = (1, 2, 3); return a; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                init: Some(Expr::Comma(..)),
                ..
            } => {}
            other => panic!("expected comma expr init, got {other:?}"),
        }
    }

    #[test]
    fn parse_designated_init() {
        let src = "struct p { int x; int y; };\nstruct p pt = {.x = 1, .y = 2};";
        let unit = parse(src).unwrap();
        assert_eq!(unit.globals.len(), 1);
        match &unit.globals[0].init {
            Some(Expr::InitList(items)) => {
                assert_eq!(items.len(), 2);
                match &items[0] {
                    Expr::DesignatedInit { field, value } => {
                        assert_eq!(field, "x");
                        assert_eq!(**value, Expr::IntLit(1, IntSuffix::None));
                    }
                    other => panic!("expected designated init, got {other:?}"),
                }
            }
            other => panic!("expected init list, got {other:?}"),
        }
    }

    fn asm_call(stmt: &Stmt) -> (&str, &[Expr]) {
        match stmt {
            Stmt::Expr(Expr::Call { name, args }) => (name.as_str(), args.as_slice()),
            other => panic!("expected an asm call, got {other:?}"),
        }
    }

    #[test]
    fn parse_asm_statement() {
        let unit = parse(r#"void f() { asm("NOP;"); }"#).unwrap();
        let (name, args) = asm_call(&unit.functions[0].body[0]);
        assert_eq!(name, format!("{}0", crate::ast::ASM_CALL_PREFIX));
        assert!(args.is_empty());
        let spec = &unit.asm_specs[0];
        assert_eq!(spec.template, "NOP;");
        assert!(spec.outputs.is_empty() && spec.inputs.is_empty() && spec.clobbers.is_empty());
    }

    #[test]
    fn parse_asm_variants() {
        for src in [
            r#"void f() { asm("NOP;"); }"#,
            r#"void f() { asm volatile("NOP;"); }"#,
            r#"void f() { asm("NO" "P;"); }"#,
        ] {
            let unit = parse(src).unwrap();
            asm_call(&unit.functions[0].body[0]);
            assert_eq!(unit.asm_specs[0].template, "NOP;", "{src}");
        }
    }

    #[test]
    fn parse_asm_operand_lists() {
        let src = r#"
            void f(int a, int *p) {
                int r, s;
                asm("%0 = %2 + %[b]" : "=r"(r), [t] "+d"(s)
                                     : "r"(a), [b] "d"(p[1]), "0"(a)
                                     : "r0", "memory");
            }"#;
        let unit = parse(src).unwrap();
        let (_, args) = asm_call(&unit.functions[0].body[1]);
        assert_eq!(args.len(), 5);
        assert!(matches!(&args[0], Expr::AddrOf(e) if **e == Expr::Ident("r".into())));
        assert!(matches!(&args[1], Expr::AddrOf(e) if **e == Expr::Ident("s".into())));
        assert_eq!(args[2], Expr::Ident("a".into()));
        assert!(matches!(&args[3], Expr::Index(..)));
        let spec = &unit.asm_specs[0];
        let constraints = |ops: &[crate::ast::AsmOperand]| {
            ops.iter().map(|o| (o.name.clone(), o.constraint.clone())).collect::<Vec<_>>()
        };
        assert_eq!(
            constraints(&spec.outputs),
            [(None, "=r".into()), (Some("t".into()), "+d".into())]
        );
        assert_eq!(
            constraints(&spec.inputs),
            [(None, "r".into()), (Some("b".into()), "d".into()), (None, "0".into())]
        );
        assert_eq!(spec.clobbers, ["r0", "memory"]);
    }

    #[test]
    fn parse_asm_empty_sections() {
        let unit = parse(
            r#"void f(int a) { asm("" : : "r"(a)); asm("NOP;" : : : "r5"); asm("NOP;" :); }"#,
        )
        .unwrap();
        let [a, b, c] = &unit.asm_specs[..] else {
            panic!("expected three asm statements");
        };
        assert!(a.outputs.is_empty() && a.inputs.len() == 1);
        assert!(b.outputs.is_empty() && b.inputs.is_empty() && b.clobbers == ["r5"]);
        assert!(c.outputs.is_empty() && c.inputs.is_empty());
        let names: Vec<&str> =
            unit.functions[0].body.iter().map(|s| asm_call(s).0).collect();
        assert_eq!(names.len(), 3);
        assert!(names[0] != names[1] && names[1] != names[2]);
    }

    /// `int (*(*pg)(void))(int)`: a pointer to a function of no arguments
    /// returning a pointer to a function from int to int.
    #[test]
    fn a_nested_declarator_takes_its_own_parameters() {
        let unit = parse("int (*(*pg)(void))(int);\nint f(void) { int (*(*lp)(void))(int) = 0; return 0; }").unwrap();
        let pg = &unit.globals.iter().find(|g| g.name == "pg").unwrap().ty;
        let Type::FunctionPtr { return_type, params, .. } = pg else { panic!("{pg:?}") };
        assert!(params.is_empty() || params == &vec![Type::Void], "{params:?}");
        assert!(matches!(return_type.as_ref(), Type::FunctionPtr { params, .. } if params == &vec![Type::Int]), "{pg:?}");
    }

    /// `[*]` declares a variable length array of unspecified size, in a
    /// prototype only (C99 6.7.5.2p4).
    #[test]
    fn a_star_bound_is_for_prototypes() {
        assert!(parse("int f(int n, int a[*]);\nint g(int n, int a[][*]);\nint h(int n, int (*p)(int m, int b[*])) { return n; }").is_ok());
        assert!(parse("int f(int n, int a[*]) { return n; }").is_err());
    }

    /// offsetof is a constant through typedefs and designators, and an
    /// error for a missing member or a bit-field.
    #[test]
    fn offsetof_is_a_checked_constant() {
        let unit = parse("typedef struct { char a; int b[3]; } T;\nenum { O = __builtin_offsetof(T, b[2]) };\nint x = O;\n").unwrap();
        assert!(unit.enum_constants.iter().any(|(n, v)| n == "O" && *v == 12), "{:?}", unit.enum_constants);
        assert!(parse("struct s { int a; };\nint x = __builtin_offsetof(struct s, z);\n").is_err());
        assert!(parse("struct s { int a : 3; };\nint x = __builtin_offsetof(struct s, a);\n").is_err());
    }

    /// Case labels are constant and once per switch, one default, labels
    /// once per function; a label takes the statement it labels, so a
    /// braceless switch keeps its own labels.
    #[test]
    fn labels_are_checked_and_take_their_statements() {
        for bad in [
            "int f(int x, int y) { switch (x) { case y: return 1; } return 0; }",
            "int f(int x) { switch (x) { case 1: return 1; case 1: return 2; } return 0; }",
            "int f(int x) { switch (x) { default: return 1; default: return 2; } }",
            "int f(void) { l: ; l: ; return 0; }",
            "int f(void) { case 1: return 0; }",
        ] {
            assert!(parse(bad).is_err(), "accepted: {bad}");
        }
        let unit = parse("void g(void);\nvoid f(int c, int d) { switch (c) case 1: if (d) case 2: case 3: g(); g(); }").unwrap();
        let Stmt::Switch { body, .. } = &unit.functions[0].body[0] else { panic!("{:?}", unit.functions[0].body) };
        assert!(matches!(&body[..], [Stmt::CaseLabel(_), Stmt::If { then_body, .. }] if then_body.len() == 3), "{body:?}");
        assert!(matches!(unit.functions[0].body[1], Stmt::Expr(_)), "{:?}", unit.functions[0].body);
        assert!(parse("int f(int x) { enum { A = 1, B }; switch (x) { case A: case B: return 1; case 3: case 4: return 2; } return 0; }").is_ok());
    }

    /// Item 151's constraints: a static tentative definition of an array
    /// of unknown size (C99 6.9.2p3), a compound literal's value as a
    /// static initializer (6.7.8p4), a tag in view redeclared with a
    /// storage class (6.7p2), an identifier list in a pointer's
    /// declarator (6.7.5.3p3), and the paragraphs a compound literal's
    /// list errors cite (6.5.2.5p2).
    #[test]
    fn item_151_constraints_are_refused() {
        for (src, why) in [
            ("static int a[];", "(C99 6.9.2p3)"),
            ("static int a[]; static int a[2];", "(C99 6.9.2p3)"),
            ("typedef int A[]; static A a;", "(C99 6.9.2p3)"),
            ("struct s { int a; } v = (struct s){ 1 };", "(C99 6.7.8p4, 6.6p7)"),
            ("int x = (int){ 3 };", "(C99 6.7.8p4, 6.6p7)"),
            ("int y = (int []){ 1, 2 }[1];", "(C99 6.7.8p4, 6.6p7)"),
            ("struct s { int a; }; struct t { struct s m; } w = { (struct s){ 1 } };", "(C99 6.7.8p4, 6.6p7)"),
            ("struct s { int a; }; static struct s;", "(C99 6.7p2, 6.7.2.3p7, p8)"),
            ("struct s { int a; }; extern struct s;", "(C99 6.7p2, 6.7.2.3p7, p8)"),
            ("struct s { int a; }; typedef struct s;", "(C99 6.7p2, 6.7.2.3p7, p8)"),
            ("struct s { int a; }; void f(void) { const struct s; }", "(C99 6.7p2, 6.7.2.3p7, p8)"),
            ("enum e { A }; enum e;", "(C99 6.7p2, 6.7.2.3p7, p8)"),
            ("int (*hp)(x);", "(C99 6.7.5.3p3)"),
            ("void k(void) { (void)(int (*)(z))0; }", "(C99 6.7.5.3p3)"),
            ("int *f(void) { return (int [2]){ 1, 2, 3 }; }", "(C99 6.5.2.5p2, 6.7.8p2, p6)"),
        ] {
            let msg = format!("{:?}", parse(src).unwrap_err());
            assert!(msg.contains(why), "{src}: {msg}");
        }
        for src in [
            "static int a[2]; static int a[];",
            "int b[];",
            "static struct z;",
            "struct s { int a; }; struct s;",
            "struct s { int a; }; void f(void) { struct s; }",
            "static struct q { int b; };",
            "struct s { int a; }; struct s *p = &(struct s){ 1 };",
            "int *q = (int []){ 1, 2 } + 1;",
            "int *r = &(int []){ 1, 2 }[1];",
            "int z = sizeof (int){ 1 };",
            "int (*hp)(int x);",
            "typedef int T; int (*hp)(T);",
            "struct s { int a; }; enum { X = sizeof (struct s) * 3 }; int x[X];",
            "struct s { int a; }; struct t { struct s m; };",
        ] {
            parse(src).unwrap_or_else(|e| panic!("{src}: {e:?}"));
        }
    }

    /// `(...)` alone, a parameter of type void or with a storage class
    /// other than register, and an array of void are refused.
    #[test]
    fn parameters_and_arrays_are_checked() {
        for bad in ["int f(...);", "int f(void x) { return 0; }", "int f(int, void);", "int f(static int a) { return a; }", "void a[3];"] {
            assert!(parse(bad).is_err(), "accepted: {bad}");
        }
        for good in ["int f(void);", "typedef void V; int g(V);", "int h(register int a, void (*cb)(void));", "int k(int a, ...);"] {
            assert!(parse(good).is_ok(), "refused: {good}");
        }
    }

    /// Bit-field widths, enumerator ranges, array bounds and initializers
    /// held to C99 6.7.2.1, 6.7.2.2, 6.7.5.2 and 6.7.8.
    #[test]
    fn widths_ranges_bounds_and_initializers_are_checked() {
        for bad in [
            "struct S { int f : 0; };",
            "struct S { int a : 33; };",
            "struct S { char c : 9; };",
            "enum E { A = 0x100000000LL };",
            "struct S { int n; int d[]; }; struct S arr[2];",
            "int f(void) { int a[static 3]; return 0; }",
            "int a[2] = { [5] = 1 };",
            "int a[2] = { 1, 2, 3 };",
            "int f(void) { int x = { 1, 2 }; return x; }",
            "char s[3] = \"abcd\";",
            "char s[3] = { \"abcd\" };",
            "struct S { long long w : 40; };",
        ] {
            assert!(parse(bad).is_err(), "accepted: {bad}");
        }
        for good in [
            "struct S { int : 0; unsigned u : 32; long long w : 32; _Bool b : 1; };",
            "enum E { A = -2147483647 - 1, B = 2147483647 };",
            "char s[4] = \"abcd\"; char t[] = \"xy\"; int a[2][2] = { 1, 2, 3, 4 };",
            "int a[3] = { [2] = 1, [0] = 2, 3 }; char *p[2] = { \"a\", \"b\" };",
            "int f(int n, int a[static 3]) { int x = { 1 }; return x + n; }",
        ] {
            assert!(parse(good).is_ok(), "refused: {good}");
        }
    }

    /// A storage class may come anywhere among the specifiers (C99
    /// 6.7p1): `unsigned typedef int UT;`, `int static x;`.
    #[test]
    fn a_storage_class_among_the_specifiers() {
        let unit = parse("unsigned typedef int UT;\nUT u;\nint static x;\nlong typedef long LL, *PLL;\nPLL p;\n").unwrap();
        assert!(unit.typedefs.iter().any(|(n, _)| n == "UT") && unit.typedefs.iter().any(|(n, _)| n == "PLL"));
        assert!(unit.globals.iter().any(|g| g.name == "x" && g.is_static));
        assert!(unit.globals.iter().any(|g| g.name == "u"));
        assert!(parse("static typedef int T;").is_err());
    }

    /// `asm` is no C99 keyword: a name, and an asm statement only as
    /// `asm (` and a string or `asm volatile`.
    #[test]
    fn asm_is_an_identifier_unless_it_starts_a_statement() {
        assert!(parse("int f(void) { int asm = 2; return asm; }").is_ok());
        let unit = parse("int asm(int);\nint f(void) { return asm(1); }").unwrap();
        assert!(matches!(unit.functions[0].body[0], Stmt::Return(Some(Expr::Call { .. }))));
        assert!(parse(r#"void f(void) { asm("NOP;"); asm volatile ("NOP;"); }"#).is_ok());
    }

    #[test]
    fn parse_asm_rejects_malformed() {
        for src in [
            r#"void f(int a) { asm("" : : [1] "r"(a)); }"#,
            r#"void f(int a) { asm("" : : "r" a); }"#,
            r#"void f() { asm("NOP;") }"#,
            r#"void f() { asm goto("NOP;"); }"#,
        ] {
            assert!(parse(src).is_err(), "{src}");
        }
    }

    #[test]
    fn parse_comma_in_call_not_operator() {
        // Comma in function call should NOT be treated as comma operator
        let src = "int f() { return add(1, 2); }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::Return(Some(Expr::Call { args, .. })) => {
                assert_eq!(args.len(), 2);
                assert_eq!(args[0], Expr::IntLit(1, IntSuffix::None));
                assert_eq!(args[1], Expr::IntLit(2, IntSuffix::None));
            }
            other => panic!("expected call with 2 args, got {other:?}"),
        }
    }

    #[test]
    fn parse_bool_type() {
        let src = "_Bool flag = 1; int f() { return flag; }";
        let unit = parse(src).unwrap();
        assert!(!unit.globals.is_empty());
        assert_eq!(unit.globals[0].ty, Type::Bool);
    }

    #[test]
    fn a_qualifier_before_the_type_qualifies_the_pointee() {
        // C99 6.7.5.1: `volatile int *p` is a plain pointer to volatile
        // int.  The qualifiers were applied after the declarator had
        // already turned the type into a pointer, which made it a
        // *volatile pointer to plain int* -- so every access through it,
        // which is how a memory-mapped register is normally reached,
        // lost its volatility and could be folded or dropped.
        let unit = parse("volatile int *p; int f(void) { return 0; }").unwrap();
        assert_eq!(
            unit.globals[0].ty,
            Type::Pointer(Arc::new(Type::Volatile(Arc::new(Type::Int))))
        );
        // A qualifier after the `*` really does qualify the pointer.
        let unit = parse("int *volatile q; int f(void) { return 0; }").unwrap();
        assert_eq!(
            unit.globals[0].ty,
            Type::Volatile(Arc::new(Type::Pointer(Arc::new(Type::Int))))
        );
        // Without a declarator the qualifier lands where it always did.
        let unit = parse("volatile int v; int f(void) { return 0; }").unwrap();
        assert_eq!(unit.globals[0].ty, Type::Volatile(Arc::new(Type::Int)));
        // And an array's bounds are applied after the qualifier, so its
        // element type carries it -- unchanged by this.
        let unit = parse("volatile int a[4]; int f(void) { return 0; }").unwrap();
        assert_eq!(
            unit.globals[0].ty,
            Type::Array(Arc::new(Type::Volatile(Arc::new(Type::Int))), Some(4))
        );
        // The same at block scope, first declarator and second alike.
        let unit = parse("int f(void) { volatile int *a, *b; return 0; }").unwrap();
        let mut tys: Vec<Type> = Vec::new();
        for st in &unit.functions[0].body {
            match st {
                Stmt::VarDecl { ty, .. } => tys.push(ty.clone()),
                Stmt::DeclGroup(ds) => {
                    for d in ds {
                        if let Stmt::VarDecl { ty, .. } = d {
                            tys.push(ty.clone());
                        }
                    }
                }
                _ => {}
            }
        }
        assert_eq!(tys.len(), 2);
        for ty in tys {
            assert_eq!(
                ty,
                Type::Pointer(Arc::new(Type::Volatile(Arc::new(Type::Int))))
            );
        }
    }

    #[test]
    fn parse_complex_type() {
        let src = "float _Complex z; int f() { return 0; }";
        let unit = parse(src).unwrap();
        assert!(!unit.globals.is_empty());
        assert_eq!(unit.globals[0].ty, Type::Complex(Arc::new(Type::Float)));
    }

    /// Unnamed parameters of array and function types, wrapped or not,
    /// and an array typedef's, all compare as the pointers they adjust to
    /// (C99 6.7.5.3p7-p8, p15, 6.7.6).
    #[test]
    fn abstract_parameters_compare_as_adjusted() {
        let src = "typedef int (*fp4[4])(int); typedef int ix4[4];
                   int f(int (*[4])(int), int); int f(fp4 p, int i);
                   int g(ix4, int); int g(int ([4]), int); int g(int y[4], int i);
                   int h(int (*)(int), int); int h(int ((int)), int);";
        assert!(parse(src).is_ok());
        assert!(parse("typedef int (*fp4[4])(int); int f(int (*)(int)); int f(fp4 p);").is_err());
    }

    #[test]
    fn a_typedef_of_an_unknown_size_array_is_completed_by_the_initializer() {
        let unit = parse("typedef int A[]; A d = {1, 2, 3}; const A e = {4, 5}; int f(void) { A a = {1, 2}; return (int)sizeof a; }").unwrap();
        assert_eq!(unit.globals[0].ty, Type::Array(Arc::new(Type::Int), Some(3)));
        assert_eq!(unit.globals[1].ty, Type::Array(Arc::new(Type::Const(Arc::new(Type::Int))), Some(2)));
    }

    #[test]
    fn double_and_long_double_are_binary64_types_apart() {
        let unit = parse("double d; long double q; const double c = 2.5; float x = 3.1; float y = 2.5L;").unwrap();
        assert_eq!(unit.globals[0].ty, Type::Double { long: false });
        assert_eq!(unit.globals[1].ty, Type::Double { long: true });
        assert_eq!(unit.globals[2].ty, Type::Const(Arc::new(Type::Double { long: false })));
        assert_eq!(unit.globals[3].init, Some(Expr::DoubleLit(3.1)));
        assert_eq!(unit.globals[4].init, Some(Expr::DoubleLit(2.5)));
        assert_eq!(parse("float x = 3.1f;").unwrap().globals[0].init, Some(Expr::FloatLit(f64::from(3.1f32))));
    }

    #[test]
    fn complex_double_is_refused() {
        for src in ["double _Complex z;", "_Complex double z;", "long double _Complex z;"] {
            let err = parse(src).unwrap_err().to_string();
            assert!(err.contains("double _Complex"), "{src}: {err}");
        }
    }

    /// `({ ... })` is GCC's statement expression, no C99.
    #[test]
    fn statement_expressions_are_refused() {
        assert!(parse("int f(void) { return ({ 3; }); }").is_err());
    }

    /// `size_t` and its kin name types only where a header declares them;
    /// elsewhere they are ordinary identifiers.
    #[test]
    fn size_t_needs_its_header() {
        assert!(parse("size_t n;").is_err());
        assert!(parse("int f(void) { int size_t = 3, intptr_t = 4; return size_t + intptr_t; }").is_ok());
        assert!(parse("typedef unsigned int size_t; size_t n;").is_ok());
    }

    /// `__builtin_types_compatible_p` takes type names, which no C99
    /// function call does.
    #[test]
    fn types_compatible_p_is_refused() {
        assert!(parse("int a = __builtin_types_compatible_p(int, signed int);").is_err());
    }

    /// `typeof` and `__typeof__` are no C99 keywords, so a declaration
    /// that starts with one is refused.
    #[test]
    fn typeof_is_refused() {
        assert!(parse("int f(int x) { __typeof__(x) y = x; return y; }").is_err());
        assert!(parse("int f(int x) { typeof(int) y = x; return y; }").is_err());
    }

    /// The declaration constraints of C99 6.7 and 6.9: one declaration of
    /// a name without linkage per scope, agreeing redeclarations, one
    /// definition, and what specifiers and VLAs may go with.
    #[test]
    fn declaration_constraints_are_checked() {
        for bad in [
            "int f(void) { int x; float x; return 0; }",
            "int f(int a) { int a; return a; }",
            "int f(void) { extern int q; static int q; return 0; }",
            "int x; float x;",
            "static int x = 1; static int x = 2;",
            "int f(int); int f(float);",
            "static int f(void) { return 1; } static int f(void) { return 2; }",
            "struct S { int a; }; struct S { int b; };",
            "int f(void) { struct S { int a; }; struct S { int b; }; return 0; }",
            "enum E { A, B }; enum E2 { A };",
            "typedef int T; typedef float T;",
            "typedef int F(void); F a[3];",
            "typedef int F(void); F g(void);",
            "typedef int A[2]; A f(void);",
            "inline int x;",
            "restrict int x;",
            "int n = 3; int a[n];",
            "int f(void) { int n = 3; static int a[n]; return 0; }",
            "int f(void) { int n = 3; switch (n) { int a[n]; case 3: a[0] = 1; } return 0; }",
            "static int s; inline int f(void) { return s; }",
            "int x = 1 / 0;",
            "int *p = &nowhere;",
            "int f(void) { int y = 1; static int z = y; return z; }",
            "int f(void) { register int r = 1; int *p = &r; return *p; }",
            // C11 allows it; in C99 a typedef name, which has no linkage,
            // is declared once in a scope (6.7p3).
            "typedef unsigned T; typedef unsigned T;",
        ] {
            assert!(parse(bad).is_err(), "accepted: {bad}");
        }
        for good in [
            "int f(void) { for (int i = 0; i < 2; i++) {} for (int i = 0; i < 2; i++) {} return 0; }",
            "int f(void) { extern int q; extern int q; return 0; }",
            "int f(int a) { { int a = 2; return a; } }",
            "int x; int x; int x = 1;",
            "extern int a[]; int a[3];",
            "int f(int); int f(int x) { return x; }",
            "typedef int (*P)(void); P a[3];",
            "int *restrict p;",
            "static int s; static inline int f(void) { return s; }",
            "static int s; int f(void); inline int f(void) { return s; }",
            "int f(int n) { int a[n]; a[0] = n; return a[0]; }",
            "double inf = 1.0 / 0.0; int g; int *p = &g; enum { K = 2 }; int k = K * sizeof g;",
            "int h(void); int (*hp)(void) = h;",
            "int f(void) { static int s; static int *p = &s; int n = 0; static int k = sizeof n; return *p + k + n; }",
            "int f(void) { register int r = 1; return r; }",
            "int t[] = {1, 2, 3}; static const long w[(int)(sizeof t / sizeof t[0])] = {4, 5, 6};",
        ] {
            assert!(parse(good).is_ok(), "refused: {good}: {:?}", parse(good).err());
        }
    }

    /// C99's conditional operator has all three operands: no `x ?: y`.
    #[test]
    fn conditional_without_middle_operand_is_refused() {
        assert!(parse("int f(int x) { return x ?: 2; }").is_err());
    }

    /// C99's grammar wants a member in a struct and an initializer in braces.
    #[test]
    fn empty_struct_and_initializer_are_refused() {
        for src in ["struct E {}; int x;", "int a[2] = {};", "struct P { int x; } p = {};"] {
            assert!(parse(src).is_err(), "accepted: {src}");
        }
        assert!(parse("struct U { int : 0; int x; } u = {1};").is_ok());
    }

    /// C99 has no binary constants: `0b101` is `0` and then `b101`.
    #[test]
    fn binary_constants_are_refused() {
        assert!(parse("int x = 0b101;").is_err());
    }

    /// An `enum` names a tag or lists its enumerators (C99 6.7.2.2p1,
    /// A.2.2); two prototypes of a function agree in their parameters,
    /// `(void)` a list of none (6.7p4, 6.7.5.3p15).
    #[test]
    fn a_bare_enum_and_prototypes_of_other_parameters_are_refused() {
        for src in ["int f(double d) { return (enum)d; }", "enum x;", "int f(void); int f(int);",
                    "int f(int); int f(void);", "int f(int); int f(int, int);", "int f(int *); int f(long *);"] {
            assert!(parse(src).is_err(), "accepted: {src}");
        }
        // A name with linkage is an object or a function wherever it is
        // declared (C99 6.2.2p2, 6.7p4).
        for src in ["int sf(int); void f(void) { extern int sf; }", "int gv; void f(void) { extern int gv(void); }",
                    "void f(void) { extern int q(void); } int q;", "void f(void) { extern int q; } int q(void);",
                    "void f(void) { extern int q; } void g(void) { int q(void); }"] {
            assert!(parse(src).is_err(), "accepted: {src}");
        }
        for src in ["int sf(int); void f(void) { int sf; sf = 1; }", "int q; void f(void) { extern int q; }",
                    "int h(void); void f(void) { int h(void); }", "typedef int T; void f(void) { extern int T; }"] {
            assert!(parse(src).is_ok(), "refused: {src}");
        }
        for src in ["enum E { A }; int f(double d) { return (enum E)d; }", "int f(int); int f(int a);",
                    "int g(); int g(int);", "int h(void); int h();", "int k(const int); int k(int);"] {
            assert!(parse(src).is_ok(), "refused: {src}");
        }
    }

    /// `__FUNCTION__` is GCC's; C99 names the function `__func__`.
    #[test]
    fn function_is_no_predefined_identifier() {
        let unit = parse("const char *f(void) { return __FUNCTION__; }").unwrap();
        assert!(format!("{:?}", unit.functions[0].body).contains("Ident(\"__FUNCTION__\")"));
    }

    /// `__extension__` and `__label__` are no C99 tokens.
    #[test]
    fn extension_and_local_labels_are_refused() {
        for src in ["__extension__ int a;", "int f(void) { __label__ l; l: return 0; }"] {
            assert!(parse(src).is_err(), "accepted: {src}");
        }
    }

    /// GNU's double-underscore spellings of C99 keywords are identifiers.
    #[test]
    fn gnu_keyword_spellings_are_refused() {
        for src in ["__signed__ int a;", "__const int b;", "__volatile__ int c;", "int *__restrict d;",
                    "static __inline__ int f(void) { return 0; }"] {
            assert!(parse(src).is_err(), "accepted: {src}");
        }
    }

    /// Memory-space and addressing qualifiers are no C99 qualifiers.
    #[test]
    fn space_qualifiers_are_refused() {
        for src in ["__pm int x;", "int __dm y;", "int *__byte_addressed p;", "__word_addressed int z;", "__section int s;"] {
            assert!(parse(src).is_err(), "accepted: {src}");
        }
    }

    /// `__builtin_quad` names no type.
    #[test]
    fn builtin_quad_is_no_type() {
        assert!(parse("__builtin_quad x;").is_err());
    }

    #[test]
    fn complex_integer_types_are_refused() {
        for src in ["_Complex int z;", "unsigned _Complex char z;", "long long _Complex z;"] {
            let err = parse(src).unwrap_err().to_string();
            assert!(err.contains("GNU complex integer type"), "{src}: {err}");
        }
    }

    #[test]
    fn parse_imaginary_type() {
        let src = "float _Imaginary z; int f() { return 0; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.globals[0].ty, Type::Imaginary(Arc::new(Type::Float)));
    }

    #[test]
    fn parse_typedef_cast() {
        let src = "typedef int myint; int f() { myint *p = (myint *)0; return 0; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
    }

    #[test]
    fn parse_multi_decl() {
        let src = "int f() { int a, b, c; a = 1; b = 2; c = 3; return a + b + c; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
    }

    #[test]
    fn parse_multi_decl_with_init() {
        let src = "int f() { int a = 1, b = 2, c; c = 3; return a + b + c; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
    }

    #[test]
    fn parse_multi_decl_global() {
        let src = "int a, b, c; int f() { return a + b + c; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.globals.len(), 3);
        assert_eq!(unit.globals[0].name, "a");
        assert_eq!(unit.globals[1].name, "b");
        assert_eq!(unit.globals[2].name, "c");
    }

    #[test]
    fn parse_array_param() {
        let src = "void f(int arr[10]) { arr[0] = 1; }";
        let unit = parse(src).unwrap();
        assert_eq!(
            unit.functions[0].params[0].1,
            Type::Pointer(Arc::new(Type::Int))
        );
    }

    #[test]
    fn parse_extern_func() {
        let src = "extern int ext_func(int); int f() { return ext_func(42); }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
        assert_eq!(unit.globals.len(), 1);
        assert!(unit.globals[0].is_extern);
    }

    #[test]
    fn parse_unnamed_params() {
        let src = "int f(int, int); int f(int a, int b) { return a + b; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
    }

    #[test]
    fn parse_string_global() {
        let src = "const char *msg = \"hello\"; int f() { return 0; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.globals.len(), 1);
        assert_eq!(unit.globals[0].name, "msg");
        assert_eq!(unit.globals[0].init, Some(Expr::StringLit("hello".into())));
    }

    #[test]
    fn parse_typedef_struct_multi() {
        let src = "typedef struct { int x; } MyType, *MyTypePtr;";
        let unit = parse(src).unwrap();
        assert!(unit.typedefs.len() >= 2);
        assert_eq!(unit.typedefs[0].0, "MyType");
        assert_eq!(unit.typedefs[1].0, "MyTypePtr");
        assert!(matches!(unit.typedefs[1].1, Type::Pointer(_)));
    }

    #[test]
    fn parse_typedef_function_type() {
        let src = "typedef void callback_fn(void);\nint f() { return 0; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.typedefs.len(), 1);
        assert_eq!(unit.typedefs[0].0, "callback_fn");
        assert!(matches!(unit.typedefs[0].1, Type::FunctionPtr { .. }));
    }

    /// A member declaration needs a declarator: C99 has no anonymous
    /// structs or unions, and `struct T;` inside a struct declares none.
    #[test]
    fn anonymous_members_are_refused() {
        assert!(parse("struct s { union { int a; float b; }; int c; };").is_err());
        assert!(parse("struct s { struct t { int a; }; int c; };").is_err());
        parse("struct s { int : 3; int c; };").unwrap();
    }

    #[test]
    fn parse_long_long() {
        let src = "long long f() { long long x = 42; unsigned long long y = 0; return x; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions[0].return_type, Type::LongLong);
        match &unit.functions[0].body[0] {
            Stmt::VarDecl { ty, .. } => assert_eq!(*ty, Type::LongLong),
            other => panic!("expected long long var, got {other:?}"),
        }
        match &unit.functions[0].body[1] {
            Stmt::VarDecl { ty, .. } => assert_eq!(*ty, Type::ULongLong),
            other => panic!("expected unsigned long long var, got {other:?}"),
        }
    }

    #[test]
    fn parse_wide_string_lit() {
        let src = r#"int f() { int *p = L"hello"; return 0; }"#;
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                init: Some(Expr::WideStringLit(chars)),
                ..
            } => {
                assert_eq!(chars, &vec![104, 101, 108, 108, 111]);
            }
            other => panic!("expected wide string lit init, got {other:?}"),
        }
    }

    #[test]
    fn parse_vla_declaration() {
        let src = "int f(int n) { int a[n]; return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                name, ty, vla_dim, ..
            } => {
                assert_eq!(name, "a");
                assert_eq!(*ty, Type::Array(Arc::new(Type::Int), None));
                assert!(vla_dim.is_some());
                let vd = vla_dim.as_ref().unwrap();
                assert_eq!(vd.total, Expr::Ident("n".into()));
                assert_eq!(vd.dims, vec![Expr::Ident("n".into())]);
            }
            other => panic!("expected VLA var decl, got {other:?}"),
        }
    }

    #[test]
    fn parse_local_array_typedef() {
        let src = "int f() { typedef char sa[(sizeof(int) == 4) ? 1 : -1]; return 0; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions[0].body.len(), 2);
        assert!(
            matches!(&unit.functions[0].body[0], Stmt::DeclGroup(t) if matches!(t.as_slice(), [Stmt::Typedef { name, vla_dim: None, .. }] if name.split('`').next() == Some("sa"))),
            "{:?}",
            unit.functions[0].body[0]
        );
    }

    #[test]
    fn parse_wide_narrow_concat() {
        // L"foo" "bar" -> wide string "foobar"
        let src = r#"int f() { int *p = L"foo" "bar"; return 0; }"#;
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                init: Some(Expr::WideStringLit(chars)),
                ..
            } => {
                let expected: Vec<u32> = "foobar".chars().map(|c| c as u32).collect();
                assert_eq!(chars, &expected);
            }
            other => panic!("expected wide string concat, got {other:?}"),
        }
    }

    #[test]
    fn parse_vla_with_expression_dim() {
        let src = "int f(int n) { int a[n + 1]; return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                vla_dim: Some(_),
                ty,
                ..
            } => {
                assert_eq!(*ty, Type::Array(Arc::new(Type::Int), None));
            }
            other => panic!("expected VLA var decl, got {other:?}"),
        }
    }

    #[test]
    fn parse_narrow_wide_concat() {
        // "foo" L"bar" -> wide string "foobar"
        let src = r#"int f() { int *p = "foo" L"bar"; return 0; }"#;
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl {
                init: Some(Expr::WideStringLit(chars)),
                ..
            } => {
                let expected: Vec<u32> = "foobar".chars().map(|c| c as u32).collect();
                assert_eq!(chars, &expected);
            }
            other => panic!("expected wide string concat, got {other:?}"),
        }
    }

    #[test]
    fn parse_array_designator() {
        let src = "int arr[3] = {[1] = 42};";
        let unit = parse(src).unwrap();
        match &unit.globals[0].init {
            Some(Expr::InitList(items)) => {
                assert_eq!(items.len(), 1);
                match &items[0] {
                    Expr::ArrayDesignator { index, value } => {
                        assert_eq!(**index, Expr::IntLit(1, IntSuffix::None));
                        assert_eq!(**value, Expr::IntLit(42, IntSuffix::None));
                    }
                    other => panic!("expected array designator, got {other:?}"),
                }
            }
            other => panic!("expected init list, got {other:?}"),
        }
    }

    #[test]
    fn parse_deep_nested_designator() {
        // [0].x = 5 -> ArrayDesignator(0, DesignatedInit("x", 5))
        let src = "struct s { int x; };\nstruct s arr[2] = {[0].x = 5};";
        let unit = parse(src).unwrap();
        match &unit.globals[0].init {
            Some(Expr::InitList(items)) => {
                assert_eq!(items.len(), 1);
                match &items[0] {
                    Expr::ArrayDesignator { index, value } => {
                        assert_eq!(**index, Expr::IntLit(0, IntSuffix::None));
                        match value.as_ref() {
                            Expr::DesignatedInit { field, value } => {
                                assert_eq!(field, "x");
                                assert_eq!(**value, Expr::IntLit(5, IntSuffix::None));
                            }
                            other => panic!("expected designated init, got {other:?}"),
                        }
                    }
                    other => panic!("expected array designator, got {other:?}"),
                }
            }
            other => panic!("expected init list, got {other:?}"),
        }
    }

    #[test]
    fn parse_multi_array_designator() {
        // [1][2] = 99 -> ArrayDesignator(1, ArrayDesignator(2, 99))
        let src = "int arr[3][3] = {[1][2] = 99};";
        let unit = parse(src).unwrap();
        match &unit.globals[0].init {
            Some(Expr::InitList(items)) => {
                assert_eq!(items.len(), 1);
                match &items[0] {
                    Expr::ArrayDesignator { index, value } => {
                        assert_eq!(**index, Expr::IntLit(1, IntSuffix::None));
                        match value.as_ref() {
                            Expr::ArrayDesignator {
                                index: i2,
                                value: v2,
                            } => {
                                assert_eq!(**i2, Expr::IntLit(2, IntSuffix::None));
                                assert_eq!(**v2, Expr::IntLit(99, IntSuffix::None));
                            }
                            other => panic!("expected inner array designator, got {other:?}"),
                        }
                    }
                    other => panic!("expected array designator, got {other:?}"),
                }
            }
            other => panic!("expected init list, got {other:?}"),
        }
    }

    #[test]
    fn parse_field_array_field_designator() {
        // .a[3].b = 7 -> DesignatedInit("a", ArrayDesignator(3, DesignatedInit("b", 7)))
        let src = r#"
            struct inner { int b; };
            struct outer { struct inner a[5]; };
            struct outer x = {.a[3].b = 7};
        "#;
        let unit = parse(src).unwrap();
        match &unit.globals[0].init {
            Some(Expr::InitList(items)) => {
                assert_eq!(items.len(), 1);
                match &items[0] {
                    Expr::DesignatedInit { field, value } => {
                        assert_eq!(field, "a");
                        match value.as_ref() {
                            Expr::ArrayDesignator { index, value } => {
                                assert_eq!(**index, Expr::IntLit(3, IntSuffix::None));
                                match value.as_ref() {
                                    Expr::DesignatedInit { field, value } => {
                                        assert_eq!(field, "b");
                                        assert_eq!(**value, Expr::IntLit(7, IntSuffix::None));
                                    }
                                    other => {
                                        panic!("expected inner designated init, got {other:?}")
                                    }
                                }
                            }
                            other => panic!("expected array designator, got {other:?}"),
                        }
                    }
                    other => panic!("expected designated init, got {other:?}"),
                }
            }
            other => panic!("expected init list, got {other:?}"),
        }
    }

    #[test]
    fn parse_constant_array_not_vla() {
        let src = "int f() { int a[10]; return 0; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl { ty, vla_dim, .. } => {
                assert_eq!(*ty, Type::Array(Arc::new(Type::Int), Some(10)));
                assert!(vla_dim.is_none());
            }
            other => panic!("expected fixed-size array, got {other:?}"),
        }
    }

    /// `_Noreturn` (C11 6.7.4) and GNU's `noreturn` attribute name the
    /// functions that never return, in any declaration of them, at file
    /// or block scope; `_Noreturn` is a function specifier, so only a
    /// function may have it (6.7.4p1).
    #[test]
    fn noreturn_functions_recorded() {
        let unit = parse(
            "_Noreturn void a(void);\n\
             void _Noreturn b(int), c(int);\n\
             static _Noreturn void d(void) { for (;;) {} }\n\
             __attribute__((noreturn)) void e(void);\n\
             void f(void) __attribute__((__noreturn__));\n\
             void g(void);\n\
             int h(void) { _Noreturn void i(void); i(); }\n",
        )
        .unwrap();
        let mut names: Vec<&str> = unit.noreturn_functions.iter().map(String::as_str).collect();
        names.sort_unstable();
        assert_eq!(names, ["a", "b", "c", "d", "e", "f", "i"]);
        for (src, what) in [
            ("_Noreturn int x;", "`x`, an object, declared _Noreturn"),
            ("typedef _Noreturn void t(void);", "_Noreturn in a typedef"),
            ("void p(_Noreturn int y);", "_Noreturn on a parameter"),
            ("struct s { _Noreturn int m; };", "function specifier in a member declaration"),
            ("void q(void) { _Noreturn int z; }", "`z`, an object, declared _Noreturn"),
        ] {
            let err = parse(src).unwrap_err().to_string();
            assert!(err.contains(what), "{src}: expected {what:?}, got: {err}");
        }
    }
    #[test]
    fn library_noreturn_functions_by_name() {
        let unit = parse(
            "extern void abort(void);\n\
             void exit(int), longjmp();\n\
             void _Exit(int);\n\
             void _Exit(int c) { for (;;) {} }\n\
             static void thrd_exit(int);\n\
             int quick_exit;\n\
             void abortx(void);\n",
        )
        .unwrap();
        let mut names: Vec<&str> = unit.noreturn_functions.iter().map(String::as_str).collect();
        names.sort_unstable();
        assert_eq!(names, ["abort", "exit", "longjmp"]);
    }
}
