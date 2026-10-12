// SPDX-License-Identifier: GPL-3.0
// parse.rs --- Recursive-descent C parser with Pratt expression parsing
// Copyright (c) 2026 Jakob Kastelic

use crate::ast::{BinaryOp, Expr, Function, GlobalDecl, SizeofArg, Stmt, TranslationUnit, UnaryOp, VlaDims};
use crate::error::Error;
use crate::lex::Lexer;
use crate::token::Token;
use crate::types::{struct_field_layout_ctx, Type};

/// selcc's complex types have `float` parts only.
pub const NO_COMPLEX_DOUBLE: &str = "`double _Complex` is not implemented: selcc's complex types are `float _Complex`";

/// The `*`s of a declarator, first first, each with its `(const,
/// volatile)`.
/// Each `*` of a declarator with its const, volatile and restrict.
type Stars = Vec<(bool, bool, bool)>;

/// Check if a token starts a type specifier.
/// A function declarator's parameters.
struct ParamList {
    params: Vec<(String, Type)>,
    param_vla_dims: Vec<Option<Expr>>,
    restrict_params: Vec<String>,
    is_variadic: bool,
    /// Array-parameter size expressions, evaluated on entry.
    size_exprs: Vec<Expr>,
    /// K&R entry conversions from the promoted argument to the declared type.
    kr_entry: Vec<Stmt>,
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
        Err(format!("`{}`, a GNU complex integer type, is not implemented", seen.join(" ")))
    } else {
        Err(format!("`{}` is not a type (C99 6.7.2p2)", seen.join(" ")))
    }
}

/// The case values and default labels of a switch body, not those of a
/// switch nested in it.
fn switch_labels<'a>(stmts: &'a [Stmt], values: &mut Vec<&'a Expr>, defaults: &mut usize) {
    for s in stmts {
        match s {
            Stmt::CaseLabel(e) => values.push(e),
            Stmt::DefaultLabel => *defaults += 1,
            Stmt::Switch { .. } => {}
            Stmt::Label(_, inner) => switch_labels(std::slice::from_ref(inner.as_ref()), values, defaults),
            Stmt::If { then_body, else_body, .. } => {
                switch_labels(then_body, values, defaults);
                if let Some(b) = else_body {
                    switch_labels(b, values, defaults);
                }
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::For { body, .. } | Stmt::Block(body) | Stmt::DeclGroup(body) => {
                switch_labels(body, values, defaults)
            }
            _ => {}
        }
    }
}

/// The initialized declarations of a function body, nested ones included.
fn var_decls<'a>(stmts: &'a [Stmt], out: &mut Vec<(&'a str, &'a Type, &'a Expr)>) {
    for s in stmts {
        match s {
            Stmt::VarDecl { name, ty, init: Some(init), .. } => out.push((name, ty, init)),
            Stmt::Label(_, inner) => var_decls(std::slice::from_ref(inner.as_ref()), out),
            Stmt::If { then_body, else_body, .. } => {
                var_decls(then_body, out);
                if let Some(b) = else_body {
                    var_decls(b, out);
                }
            }
            Stmt::For { init, body, .. } => {
                if let Some(i) = init {
                    var_decls(std::slice::from_ref(i.as_ref()), out);
                }
                var_decls(body, out);
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Block(body) | Stmt::DeclGroup(body)
            | Stmt::Switch { body, .. } => var_decls(body, out),
            _ => {}
        }
    }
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

/// The operands of `e`, in order.
fn expr_children(e: &Expr) -> Vec<&Expr> {
    match e {
        Expr::Unary { operand: a, .. }
        | Expr::AddrOf(a)
        | Expr::Deref(a)
        | Expr::Cast(_, a)
        | Expr::RealPart(a)
        | Expr::ImagPart(a)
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
            crate::ast::SizeofArg::Type(_) => Vec::new(),
        },
        _ => Vec::new(),
    }
}

/// The identifiers `stmts` read or write into `used`, and the names they
/// declare into `locals`.
fn stmt_idents(stmts: &[Stmt], used: &mut std::collections::HashSet<String>, locals: &mut std::collections::HashSet<String>) {
    fn expr(e: &Expr, used: &mut std::collections::HashSet<String>) {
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

fn is_type_start(t: &Token) -> bool {
    if matches!(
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
    ) {
        return true;
    }
    // Recognize platform builtin types and qualifiers
    if let Token::Ident(name) = t {
        return matches!(
            name.as_str(),
            "__typeof__"
                | "typeof"
                | "size_t"
                | "ptrdiff_t"
                | "intptr_t"
                | "uintptr_t"
        );
    }
    false
}

/// The parser's view of the types it has already seen, so a constant
/// expression can resolve `sizeof(struct S)` while parsing.  The
/// evaluators used to answer through `NullCtx`, which knows no tags, so
/// `enum { Q = sizeof(struct S) }` came out 0 and `int a[sizeof(struct
/// S)]` was sized 1 where gcc and cc21k both give 8.
struct ParserTypeCtx<'a> {
    structs: &'a std::collections::HashMap<String, Vec<(String, Type)>>,
    packs: &'a std::collections::HashMap<String, u8>,
    typedefs: &'a std::collections::HashMap<String, Type>,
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
    lexer: Lexer<'a>,
    current: Token,
    /// Names that have been declared as typedefs.
    typedef_names: std::collections::HashSet<String>,
    /// Target types for typedef names visible to the parser.
    typedef_types: std::collections::HashMap<String, Type>,
    /// Enum constants collected during parsing.
    enum_constants: Vec<(String, i64)>,
    /// Depth of nested function bodies / blocks currently being parsed.
    /// Zero means file scope. Used so that `enum { ... }` parsed
    /// inside a block can be redirected to a block-scoped
    /// [`Stmt::EnumDecl`] rather than leaking into the flat
    /// translation-unit [`Parser::enum_constants`] list.
    block_depth: u32,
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
    inner_fn: Option<(Stars, Vec<Type>, bool)>,
    /// `[*]` array parameters parsed so far, of unspecified size: only a
    /// prototype may have them (C99 6.7.5.2p4).
    vla_stars: u32,
    /// Constants collected by the most recent `enum { ... }` parsed
    /// while `block_depth > 0`. The enclosing block-scoped statement
    /// drains this into a [`Stmt::EnumDecl`] so that lowering can
    /// honour per-block enumerator shadowing (C99 6.2.1).
    pending_block_enum_consts: Vec<(String, i64)>,
    /// The enumerators declared in each block being parsed, innermost
    /// last, for constant expressions after their declaration.
    block_enums: Vec<Vec<(String, i64)>>,
    /// The struct and union tags each open block defines, by the name the
    /// source gives them, to the name they go by: a tag defined in a
    /// block is its own type, hiding an outer one of the same name only
    /// until the block ends (C99 6.2.1p4, 6.7.2.3p4).
    block_tags: Vec<std::collections::HashMap<String, String>>,
    /// The objects declared so far, file scope first, then each enclosing
    /// function's parameters and blocks, with their storage: what
    /// `__typeof__(name)` reads and a redeclaration is checked against.
    object_types: Vec<std::collections::HashMap<String, (Type, Storage)>>,
    /// The block-scope declaration being parsed is `register`.
    decl_register: bool,
    /// The index in `object_types` of the function body's outermost block,
    /// the scope its parameters share (C99 6.2.1p4).
    body_scope: usize,
    /// File-scope objects defined with an initializer.
    initialized_globals: std::collections::HashSet<String>,
    /// Typedef names of function types, `typedef int F(void)`.
    function_typedefs: std::collections::HashSet<String>,
    /// File-scope names with internal linkage: static objects and functions.
    static_names: std::collections::HashSet<String>,
    /// `inline` among the current declaration's specifiers.
    spec_inline: bool,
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
    pending_block_extern_variadic: std::collections::HashSet<String>,
    /// Number of named parameters before the `...` for each entry of
    /// `pending_block_extern_variadic`. Used by va_start lowering.
    pending_block_extern_variadic_named: std::collections::HashMap<String, usize>,
    /// The parameter types of each block-scope function prototype, merged
    /// into the unit's like a file-scope one's, so that a call converts
    /// its arguments to them (C99 6.5.2.2p7).
    pending_block_param_types: std::collections::HashMap<String, Vec<Type>>,
    /// Block-scope prototypes with a complex parameter.
    pending_block_complex_callees: std::collections::HashSet<String>,
    /// Names a block-scope declaration declared functions: used as a
    /// value, such a name is the function's address.
    pending_block_functions: std::collections::HashSet<String>,
    /// Current function name for __func__ (C99 6.4.2.2).
    current_function: String,
    /// The `asm` statements parsed so far; see `ast::ASM_CALL_PREFIX`.
    asm_specs: Vec<crate::ast::AsmSpec>,
    known_struct_defs: std::collections::HashMap<String, Vec<(String, Type)>>,
    known_struct_packs: std::collections::HashMap<String, u8>,
    /// Tags whose body is being parsed: still incomplete (C99 6.7.2.3p4).
    defining_tags: Vec<String>,
    /// Tags defined with an empty body (a GNU extension): complete.
    empty_struct_tags: std::collections::HashSet<String>,
    pending_weak_attr: bool,
    /// `noinline` seen in an attribute of the declaration being parsed.
    pending_noinline_attr: bool,
    /// Functions declared or defined `noinline`.
    noinline_names: std::collections::HashSet<String>,
    /// The size expression of the array parameter `parse_param_array_decay`
    /// last read, when it is not a constant: the adjustment to a pointer
    /// drops it, but it is still evaluated on entry (C99 6.9.1p10).
    param_outer_size: Option<Expr>,
    /// An attribute selcc refuses, seen where no error could be returned.
    unsupported_attr: Option<Error>,
    pending_packed_attr: bool,
    /// The machine mode an `__attribute__((mode(M)))` of the declaration
    /// being read names, applied to each of its declarators' types.
    pending_mode: Option<String>,
    /// `aligned(N)` seen in an attribute of the declaration being parsed,
    /// in bytes; 0 for none.
    pending_aligned: u32,
    /// The pointer parse_pointer_type last made is `restrict` itself.
    pointer_restrict: bool,
    /// After a function declarator and a comma, the specifiers of the
    /// declaration for the next declarator: whether static, extern, the
    /// type, whether weak, and the type again.
    pending_declarator: Option<(bool, bool, Type, bool, Type)>,
    /// The specifiers' `aligned`, for the declarators after the first.
    pending_declarator_aligned: u32,
    /// File-scope objects declared `aligned(N)`, with N.
    aligned_names: std::collections::HashMap<String, u32>,
    /// Effective `#pragma pack(N)` for the next struct/union declared
    /// at file scope.  `0` means natural alignment.  The preprocessor
    /// surfaces pack state through a synthetic identifier line that
    /// `try_consume_pack_marker` decodes; see
    /// `selcc/src/preproc.rs::PRAGMA_PACK_MARKER_PREFIX`.
    current_pack: u8,
    /// `#pragma pack(push)` / `pack(pop)` stack of pack values.  Each
    /// `push` records the value to restore on the next `pop`.
    pack_stack: Vec<u8>,
}

impl<'a> Parser<'a> {
    fn new(src: &'a str) -> Result<Self, Error> {
        let mut lexer = Lexer::new(src);
        let current = lexer.next_token()?;
        Ok(Parser {
            lexer,
            current,
            typedef_names: std::collections::HashSet::new(),
            typedef_types: std::collections::HashMap::new(),
            enum_constants: Vec::new(),
            block_depth: 0,
            loop_depth: 0,
            switch_depth: 0,
            type_storage: None,
            inner_fn: None,
            vla_stars: 0,
            pending_block_enum_consts: Vec::new(),
            block_enums: Vec::new(),
            block_tags: Vec::new(),
            object_types: vec![std::collections::HashMap::new()],
            body_scope: 0,
            decl_register: false,
            initialized_globals: std::collections::HashSet::new(),
            function_typedefs: std::collections::HashSet::new(),
            static_names: std::collections::HashSet::new(),
            spec_inline: false,
            spec_restrict: false,
            block_tag_count: 0,
            pending_block_extern_decls: Vec::new(),
            pending_block_extern_variadic: std::collections::HashSet::new(),
            pending_block_extern_variadic_named: std::collections::HashMap::new(),
            pending_block_param_types: std::collections::HashMap::new(),
            pending_block_complex_callees: std::collections::HashSet::new(),
            pending_block_functions: std::collections::HashSet::new(),
            current_function: String::new(),
            asm_specs: Vec::new(),
            known_struct_defs: std::collections::HashMap::new(),
            known_struct_packs: std::collections::HashMap::new(),
            defining_tags: Vec::new(),
            empty_struct_tags: std::collections::HashSet::new(),
            pending_weak_attr: false,
            pending_noinline_attr: false,
            noinline_names: std::collections::HashSet::new(),
            param_outer_size: None,
            unsupported_attr: None,
            pending_packed_attr: false,
            pending_mode: None,
            pending_aligned: 0,
            pending_declarator: None,
            pending_declarator_aligned: 0,
            pointer_restrict: false,
            aligned_names: std::collections::HashMap::new(),
            current_pack: 0,
            pack_stack: Vec::new(),
        })
    }

    fn err(&self, msg: String) -> Error {
        let e = Error::Parse {
            line: self.lexer.line(),
            col: self.lexer.col(),
            msg,
        };
        match self.lexer.file() {
            Some(f) => e.in_file(f),
            None => e,
        }
    }

    fn advance(&mut self) -> Result<Token, Error> {
        let prev = std::mem::replace(&mut self.current, Token::Eof);
        self.current = self.lexer.next_token()?;
        Ok(prev)
    }

    fn expect(&mut self, expected: &Token) -> Result<(), Error> {
        if &self.current == expected {
            self.advance()?;
            Ok(())
        } else {
            Err(self.err(format!("expected {expected:?}, got {:?}", self.current)))
        }
    }

    fn expect_ident(&mut self) -> Result<String, Error> {
        match self.advance()? {
            Token::Ident(name) => Ok(name),
            other => Err(self.err(format!("expected identifier, got {other:?}"))),
        }
    }

    fn is_attr_ident_token(tok: &Token) -> bool {
        matches!(tok, Token::Ident(name) if name == "__attribute__" || name == "__attribute")
    }

    fn is_restrict_ident_token(tok: &Token) -> bool {
        matches!(tok, Token::Ident(name) if name == "restrict")
    }

    fn skip_attribute(&mut self) -> Result<bool, Error> {
        if !Self::is_attr_ident_token(&self.current) {
            return Ok(false);
        }
        self.advance()?;
        if self.current == Token::LParen {
            let mut depth = 0_i32;
            // `aligned` alone is the target's largest alignment, a double
            // word; `aligned(N)` N bytes.
            let mut aligned_at = None;
            let mut mode_at = None;
            loop {
                if let (Some(d), Token::Ident(m)) = (mode_at, &self.current) {
                    if depth == d + 1 {
                        self.pending_mode = Some(m.trim_matches('_').to_string());
                        mode_at = None;
                    }
                }
                if let (Some(d), Token::IntLit(n, _)) = (aligned_at, &self.current) {
                    if depth == d + 1 {
                        self.pending_aligned = u32::try_from(*n).unwrap_or(0);
                        aligned_at = None;
                    }
                }
                if self.current == Token::LParen {
                    depth += 1;
                } else if self.current == Token::RParen {
                    depth -= 1;
                } else if matches!(&self.current, Token::Ident(name) if name == "weak" || name == "__weak__") {
                    self.pending_weak_attr = true;
                } else if matches!(&self.current, Token::Ident(name) if name == "noinline" || name == "__noinline__") {
                    self.pending_noinline_attr = true;
                } else if matches!(&self.current, Token::Ident(name) if name == "packed" || name == "__packed__") {
                    self.pending_packed_attr = true;
                } else if matches!(&self.current, Token::Ident(name) if name == "aligned" || name == "__aligned__") {
                    self.pending_aligned = 8;
                    aligned_at = Some(depth);
                } else if matches!(&self.current, Token::Ident(name) if name == "mode" || name == "__mode__") {
                    mode_at = Some(depth);
                } else if matches!(&self.current, Token::Ident(name) if name == "vector_size" || name == "__vector_size__") {
                    // Reported by the declaration around it: an attribute
                    // is also read where no error can be returned.
                    if self.unsupported_attr.is_none() {
                        self.unsupported_attr =
                            Some(self.err("__attribute__((vector_size)) is not supported: selcc has no vector types".to_string()));
                    }
                }
                self.advance()?;
                if depth == 0 {
                    break;
                }
            }
        }
        Ok(true)
    }

    /// `ty` in the machine mode `__attribute__((mode))` names: the integer
    /// or floating type of that width, an integer keeping its signedness
    /// (an enumeration's is int's).
    fn mode_type(&self, ty: &Type, mode: &str) -> Result<Type, Error> {
        match ty {
            Type::Const(inner) => return Ok(Type::Const(Box::new(self.mode_type(inner, mode)?))),
            Type::Volatile(inner) => return Ok(Type::Volatile(Box::new(self.mode_type(inner, mode)?))),
            _ => {}
        }
        let base = self.resolve_typedefs(ty);
        let floating = base.is_float();
        let integer = base.is_integer() || matches!(base, Type::Enum { .. });
        let unsigned = base.is_unsigned();
        let int = |t: Type| if unsigned { Type::Unsigned(Box::new(t)) } else { t };
        let out = match mode {
            "QI" | "byte" if integer => int(Type::Char),
            "HI" if integer => int(Type::Short),
            "SI" | "word" | "pointer" if integer => int(Type::Int),
            "DI" if integer => if unsigned { Type::ULongLong } else { Type::LongLong },
            "SF" if integer || floating => Type::Float,
            "DF" if integer || floating => Type::Double,
            _ => return Err(self.err(format!("__attribute__((mode({mode}))) on {ty:?} is not supported"))),
        };
        Ok(out)
    }

    /// `ty` in the pending mode, if the declaration names one.
    fn moded(&self, ty: Type) -> Result<Type, Error> {
        match &self.pending_mode {
            Some(m) => self.mode_type(&ty, m),
            None => Ok(ty),
        }
    }

    /// A mode nothing took: refused, not dropped -- read past, `int x
    /// __attribute__((mode(DI)))` would be 32 bits.
    fn check_mode_taken(&mut self) -> Result<(), Error> {
        match self.pending_mode.take() {
            Some(m) => Err(self.err(format!("__attribute__((mode({m}))) is supported on members and typedefs only"))),
            None => Ok(()),
        }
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
        if restrict && !matches!(self.resolve_typedefs(&ty).unqualified(), Type::Pointer(_) | Type::FunctionPtr { .. }) {
            return Err(self.err("restrict on a type that is no pointer (C99 6.7.3p2)".to_string()));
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
            } else if matches!(self.current, Token::Register | Token::Auto | Token::Static | Token::Typedef) {
                if storage.is_some() {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                *storage = Some(self.current.clone());
                self.advance()?;
            } else if matches!(&self.current, Token::Ident(name) if matches!(name.as_str(), "inline" | "restrict"))
            {
                if let Token::Ident(name) = &self.current {
                    self.spec_inline |= name.contains("inline");
                    self.spec_restrict |= name.contains("restrict");
                }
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
                // A storage class among the specifiers: `unsigned typedef
                // int T;` (C99 6.7p1 lets them come in any order).
                Token::Typedef | Token::Static | Token::Register | Token::Auto => {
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
                Type::Double
            } else if has_char && has_unsigned {
                Type::Unsigned(Box::new(Type::Char))
            } else if has_char {
                Type::Char
            } else if has_short && has_unsigned {
                Type::Unsigned(Box::new(Type::Short))
            } else if has_short {
                Type::Short
            } else if long_count >= 2 && has_unsigned {
                Type::ULongLong
            } else if long_count >= 2 {
                Type::LongLong
            } else if long_count == 1 && has_unsigned {
                Type::Unsigned(Box::new(Type::Long))
            } else if long_count == 1 {
                Type::Long
            } else if has_unsigned {
                Type::Unsigned(Box::new(Type::Int))
            } else {
                Type::Int
            }; // int, or bare signed
            if has_complex {
                ty = Type::Complex(Box::new(ty));
            } else if has_imaginary {
                ty = Type::Imaginary(Box::new(ty));
            }
            if has_volatile {
                ty = Type::Volatile(Box::new(ty));
            }
            if has_const {
                ty = Type::Const(Box::new(ty));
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
                if self.current == Token::LBrace {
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
                            let Some(v) = self.try_const_eval_with_enums(&val_expr) else {
                                return Err(self.err(format!(
                                    "enumerator {const_name} is not an integer constant expression"
                                )));
                            };
                            next_val = v;
                        }
                        if i32::try_from(next_val).is_err() {
                            return Err(self.err(format!("enumerator {const_name} = {next_val} is outside int (C99 6.7.2.2p2)")));
                        }
                        let twice = if self.block_depth > 0 {
                            self.pending_block_enum_consts.iter().chain(self.block_enums.last().into_iter().flatten()).any(|(n, _)| *n == const_name)
                        } else {
                            self.enum_constants.iter().any(|(n, _)| *n == const_name)
                        };
                        if twice {
                            return Err(self.err(format!("enumerator `{const_name}` declared twice in one scope (C99 6.7p3)")));
                        }
                        if self.block_depth > 0 {
                            // Inside a function body: collect for a
                            // block-scoped `Stmt::EnumDecl`.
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
                }
                Type::Enum { name }
            }
            Token::Ident(ref name) if matches!(name.as_str(), "__typeof__" | "typeof") => {
                self.advance()?;
                self.expect(&Token::LParen)?;
                let ty = if self.is_type_token() {
                    let ty = self.parse_type()?;
                    self.parse_pointer_type(ty)
                } else {
                    let e = self.parse_expr()?;
                    match &e {
                        Expr::Ident(n) => self.object_types.iter().rev().find_map(|s| s.get(n).map(|(t, _)| t.clone())),
                        _ => None,
                    }
                    .ok_or_else(|| self.err("`__typeof__` of an expression other than a declared object is not implemented".to_string()))?
                };
                self.expect(&Token::RParen)?;
                ty
            }
            Token::Ident(ref name) if matches!(name.as_str(), "size_t" | "uintptr_t") => {
                self.advance()?;
                Type::Unsigned(Box::new(Type::Int))
            }
            Token::Ident(ref name) if matches!(name.as_str(), "ptrdiff_t" | "intptr_t") => {
                self.advance()?;
                Type::Int
            }
            Token::Ident(name) if self.typedef_names.contains(name) => {
                let name = name.clone();
                self.advance()?;
                // A typedef of float is the float itself: lowering asks
                // `is_float` of a type without the typedefs at hand, and
                // took `typedef float B` for an integer (pr57359).
                match self.typedef_types.get(&name) {
                    Some(t) if t.is_float() && !t.is_complex() => t.clone(),
                    _ => Type::Typedef(name),
                }
            }
            _ => return Err(self.err(format!("expected type, got {:?}", self.current))),
        };
        let mut ty = base;
        if has_volatile {
            ty = Type::Volatile(Box::new(ty));
        }
        if has_const {
            ty = Type::Const(Box::new(ty));
        }
        Ok(ty)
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
            return Err(self.err(format!("array size must be greater than zero, got {v}")));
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
    /// from an ordinary array.
    fn array_of(&self, ty: Type, size: Option<usize>) -> Result<Type, Error> {
        if let Some(n) = size {
            let Some(bytes) = crate::types::array_bytes_checked(&ty, n, &self.type_ctx())
            else {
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
        }
        Ok(Type::Array(Box::new(ty), size))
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

        // An index that does not fold here is not thereby valid; it is only
        // not yet known.  The later stages evaluate it with the full type
        // context and diagnose it there.
        let Some(v) = self.try_const_eval_with_enums(index) else {
            return Ok(());
        };
        if v < 0 {
            return Err(self.err(format!(
                "array designator index must be nonnegative, got {v}"
            )));
        }
        if v >= MAX_ELEMS {
            return Err(self.err(format!(
                "array designator index {v} exceeds the {MAX_ELEMS} element limit"
            )));
        }
        Ok(())
    }

    /// Constant-fold `expr` like the free `try_const_eval` but additionally
    /// resolve bare identifiers that name previously-declared enumerators
    /// (C99 6.7.2.2: enumeration constants are integer constant
    /// expressions). Without this, a declaration like `int arr[SZ_TOTAL]`
    /// where `SZ_TOTAL` is an enum constant would be classified as a VLA
    /// at parse time, causing the lowering pipeline to use word-stride
    /// allocation that disagrees with the byte-stride indexing in
    /// `lower_expr` and corrupts the array's stack region.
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
            Type::Bool | Type::Char | Type::Short => Some(Type::Int),
            Type::Unsigned(inner) if matches!(**inner, Type::Char | Type::Short) => Some(Type::Int),
            Type::Float => Some(Type::Double),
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

    fn try_const_eval_with_enums(&self, expr: &Expr) -> Option<i64> {
        self.const_eval_typed(expr).map(|(v, _)| v)
    }

    /// The value of an integer constant expression with its promoted type.
    /// The arithmetic is done in that type, as the generated code does it
    /// (C99 6.3.1.8), so `-1 < 0u` is 0 and `0xFFFFFFFFu + 1` is 0.
    fn const_eval_typed(&self, expr: &Expr) -> Option<(i64, ConstTy)> {
        if let Expr::Ident(name) = expr {
            if let Some((_, v)) = self
                .pending_block_enum_consts
                .iter()
                .rev()
                .find(|(n, _)| n == name)
            {
                return Some((*v, CONST_INT));
            }
            if let Some((_, v)) = self.block_enums.iter().rev().flat_map(|s| s.iter().rev()).find(|(n, _)| n == name) {
                return Some((*v, CONST_INT));
            }
            if let Some((_, v)) = self.enum_constants.iter().rev().find(|(n, _)| n == name) {
                return Some((*v, CONST_INT));
            }
            return None;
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
                    UnaryOp::Neg => Some((ty.wrap(v.wrapping_neg()), ty)),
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
                    if r < 0 || r >= i64::from(lt.bits) {
                        return None;
                    }
                    let v = match op {
                        BinaryOp::Shl => l.wrapping_shl(r as u32),
                        _ if lt.unsigned => ((l as u64) >> r) as i64,
                        _ => l >> r,
                    };
                    return Some((lt.wrap(v), lt));
                }
                let ty = ConstTy::common(lt, rt);
                let (l, r) = (ty.wrap(l), ty.wrap(r));
                let (ul, ur) = (l as u64, r as u64);
                let v = match op {
                    BinaryOp::Add => l.wrapping_add(r),
                    BinaryOp::Sub => l.wrapping_sub(r),
                    BinaryOp::Mul => l.wrapping_mul(r),
                    BinaryOp::Div | BinaryOp::Mod if r == 0 => return None,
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
                // C99 6.5.15p5: the result has the arms' common type.
                let ty = match self.const_eval_typed(other) {
                    Some((_, other_ty)) => ConstTy::common(ty, other_ty),
                    None => ty,
                };
                Some((ty.wrap(v), ty))
            }
            // The conversion the generated code makes: to a narrower or
            // signed type the value wraps, so (int)0x80000000U is negative.
            Expr::Cast(ty, inner) => {
                let (v, _) = self.const_eval_typed(inner)?;
                let mut ty = ty.unqualified();
                while let Type::Typedef(name) = ty {
                    match self.typedef_types.get(name) {
                        Some(target) => ty = target.unqualified(),
                        None => break,
                    }
                }
                Some((crate::eval_integer_cast(ty, v), ConstTy::of(ty)))
            }
            Expr::Sizeof(arg) => match arg.as_ref() {
                SizeofArg::Type(ty) => {
                    let ctx = self.type_ctx();
                    if Self::tag_is_unknown(ty, &ctx) {
                        None
                    } else {
                        Some((i64::from(crate::types::size_bytes_ctx(ty, &ctx)), CONST_SIZE))
                    }
                }
                SizeofArg::Expr(_) => None,
            },
            _ => try_const_eval(expr).map(|v| (v, CONST_INT)),
        }
    }

    /// A bitfield width.  C requires a constant expression here, so one
    /// that will not evaluate is an error: folding it to zero would
    /// silently collapse the field and every later one in the struct.
    /// The declarators of a typedef after its specifiers, `ty`, to the
    /// semicolon: each name becomes a type.
    fn parse_typedef_declarators(&mut self, ty: Type, typedefs: &mut Vec<(String, Type)>) -> Result<(), Error> {
        for (alias, alias_ty, _) in self.parse_typedef_list(ty)? {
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
            let base = self.parse_pointer_type(ty.clone());
            let (alias, alias_ty, vla_dim) = if self.current == Token::LParen && self.is_fnptr_declarator() {
                self.advance()?; // (
                let (stars, alias, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
                let final_ty = self.finish_paren_ptr_type(base, stars, has_brackets, array_dim)?;
                (alias, final_ty, None)
            } else {
                // A parenthesized name declares the same as a bare one
                // (C99 6.7.5p6).
                let alias = if self.current == Token::LParen && self.is_paren_declarator() {
                    self.advance()?;
                    let name = self.expect_ident()?;
                    self.expect(&Token::RParen)?;
                    name
                } else {
                    self.expect_ident()?
                };
                self.skip_attributes()?;
                if self.current == Token::LParen {
                    let (params, variadic) = self.parse_fnptr_params()?;
                    self.function_typedefs.insert(alias.clone());
                    (alias, Type::FunctionPtr { return_type: Box::new(base), params, variadic }, None)
                } else if self.current == Token::LBracket {
                    let (arr_ty, vla_dim) = self.parse_array_dimensions(base)?;
                    (alias, arr_ty, vla_dim)
                } else {
                    (alias, base, None)
                }
            };
            self.skip_attributes()?;
            let alias_ty = self.moded(alias_ty)?;
            if self.block_depth == 0 {
                if let Some(old) = self.typedef_types.get(&alias) {
                    if !self.same_type(old, &alias_ty) {
                        return Err(self.err(format!("typedef `{alias}` redefined as another type (C99 6.7p3)")));
                    }
                }
            }
            self.typedef_names.insert(alias.clone());
            self.typedef_types.insert(alias.clone(), alias_ty.clone());
            out.push((alias, alias_ty, vla_dim));
            if self.current != Token::Comma {
                break;
            }
            self.advance()?;
        }
        self.pending_mode = None;
        self.expect(&Token::Semicolon)?;
        Ok(out)
    }

    /// `__builtin_offsetof(type, member-designator)` after its name: the
    /// byte offset as a `size_t` constant (C99 7.17p3), the designator a
    /// member then `.member` and `[constant]` steps.
    /// GCC's builtins that need no code: what the call is instead.
    /// `__builtin_constant_p` answers 1 only for an integer or floating
    /// constant, which GCC permits; trap and unreachable abort.
    fn constant_builtin(&self, name: &str, args: &mut Vec<Expr>) -> Result<Option<Expr>, Error> {
        let Some(base) = name.strip_prefix("__builtin_") else { return Ok(None) };
        let count = |n: usize| -> Result<(), Error> {
            if args.len() == n {
                Ok(())
            } else {
                Err(self.err(format!("{name} takes {n} argument(s), not {}", args.len())))
            }
        };
        let e = match base {
            "inf" | "huge_val" | "infl" | "huge_vall" => {
                count(0)?;
                Expr::DoubleLit(f64::INFINITY)
            }
            "inff" | "huge_valf" => {
                count(0)?;
                Expr::FloatLit(f64::INFINITY)
            }
            "nan" | "nanf" | "nanl" => {
                count(1)?;
                // A quiet NaN whose significand holds the number the
                // string spells, in C's bases, as GCC gives it.
                let Expr::StringLit(text) = &args[0] else {
                    return Err(self.err(format!("{name} takes a string literal")));
                };
                let payload = if text.is_empty() {
                    Some(0)
                } else if let Some(hex) = text.strip_prefix("0x").or_else(|| text.strip_prefix("0X")) {
                    u64::from_str_radix(hex, 16).ok()
                } else if text.len() > 1 && text.starts_with('0') {
                    u64::from_str_radix(&text[1..], 8).ok()
                } else {
                    text.parse::<u64>().ok()
                };
                let Some(payload) = payload else {
                    return Err(self.err(format!("{name}: \"{text}\" is not a number")));
                };
                if base == "nanf" {
                    let bits = 0x7FC0_0000 | (payload as u32 & 0x003F_FFFF);
                    Expr::FloatLit(f64::from(f32::from_bits(bits)))
                } else {
                    Expr::DoubleLit(f64::from_bits(0x7FF8_0000_0000_0000 | (payload & 0x0007_FFFF_FFFF_FFFF)))
                }
            }
            "choose_expr" => {
                count(3)?;
                let Some(c) = self.try_const_eval_with_enums(&args[0]) else {
                    return Err(self.err(format!("{name}: the condition is not an integer constant")));
                };
                let e2 = args.pop().unwrap();
                let e1 = args.pop().unwrap();
                if c != 0 { e1 } else { e2 }
            }
            "expect" => {
                count(2)?;
                let c = args.pop().unwrap();
                let e = Expr::Cast(Type::Long, Box::new(args.pop().unwrap()));
                if try_const_eval(&c).is_some() { e } else { Expr::Comma(Box::new(Expr::Cast(Type::Void, Box::new(c))), Box::new(e)) }
            }
            "constant_p" => {
                count(1)?;
                let constant = self.try_const_eval_with_enums(&args[0]).is_some()
                    || matches!(args[0], Expr::FloatLit(_) | Expr::DoubleLit(_));
                Expr::IntLit(i64::from(constant), crate::token::IntSuffix::None)
            }
            "trap" | "unreachable" => {
                count(0)?;
                Expr::Call { name: "__builtin_abort".into(), args: Vec::new() }
            }
            "prefetch" => {
                if args.is_empty() || args.len() > 3 {
                    return Err(self.err(format!("{name} takes an address and up to two constants")));
                }
                let mut it = args.drain(..).map(|a| Expr::Cast(Type::Void, Box::new(a)));
                let first = it.next().unwrap();
                Expr::Cast(Type::Void, Box::new(it.fold(first, |acc, a| Expr::Comma(Box::new(acc), Box::new(a)))))
            }
            _ => return Ok(None),
        };
        Ok(Some(e))
    }

    fn parse_offsetof(&mut self) -> Result<Expr, Error> {
        self.expect(&Token::LParen)?;
        let mut ty = self.parse_type()?;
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
                        return Err(self.err("offsetof: an index that is not an integer constant".to_string()));
                    };
                    self.expect(&Token::RBracket)?;
                    let Type::Array(elem, _) = self.resolve_typedefs(&ty) else {
                        return Err(self.err("offsetof: an index into a member that is no array".to_string()));
                    };
                    let size = crate::types::size_bytes_ctx(&elem, &self.type_ctx());
                    offset += index * i64::from(size);
                    ty = *elem;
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
        Ok(Expr::Cast(Type::Unsigned(Box::new(Type::Int)), Box::new(Expr::IntLit(offset, crate::token::IntSuffix::None))))
    }

    /// `ty` with its typedefs and qualifiers peeled.
    fn resolve_typedefs(&self, ty: &Type) -> Type {
        let mut ty = ty.unqualified().clone();
        while let Type::Typedef(name) = &ty {
            match self.typedef_types.get(name) {
                Some(target) => ty = target.unqualified().clone(),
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
            _ => return Err(self.err(format!("offsetof: `{field}` of a type that is no struct or union"))),
        };
        let fields: &[(String, Type)] = if fields.is_empty() {
            match name.as_ref().and_then(|n| self.known_struct_defs.get(n)) {
                Some(f) => f,
                None => return Err(self.err(format!("offsetof: `{field}` of an incomplete type"))),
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
                return Err(self.err(format!("offsetof: `{field}` is a bit-field")));
            }
            return Ok((place(field), fty.clone()));
        }
        for (anon, aty) in fields.iter().filter(|(n, _)| n.starts_with("__anon")) {
            if let Ok((inner, fty)) = self.member_offset(aty, field) {
                return Ok((place(anon) + inner, fty));
            }
        }
        Err(self.err(format!("offsetof: no member `{field}`")))
    }

    /// The constraints of C99 6.7.8p2 and p6 an initializer can be held to
    /// before its type is laid out: one item for a scalar, a string no
    /// longer than its char array, and an array of scalars given no items
    /// or designators past its end.  Brace elision makes the item count of
    /// an array of aggregates a matter for the lowering.
    fn check_initializer(&self, name: &str, ty: &Type, init: &Expr) -> Result<(), Error> {
        let ty = self.resolve_typedefs(ty);
        let char_like = |t: &Type| match self.resolve_typedefs(t) {
            Type::Char => true,
            Type::Unsigned(b) => matches!(b.as_ref(), Type::Char),
            _ => false,
        };
        let scalar = |t: &Type| {
            !matches!(self.resolve_typedefs(t), Type::Array(..) | Type::Struct { .. } | Type::Union { .. })
        };
        match (&ty, init) {
            (_, Expr::InitList(items)) if scalar(&ty) && items.len() > 1 => {
                Err(self.err(format!("{} initializers for the scalar {name} (C99 6.7.8p11)", items.len())))
            }
            (Type::Array(elem, Some(n)), Expr::StringLit(s)) if char_like(elem) => {
                let len = crate::lex::literal_len(s);
                if len > *n {
                    Err(self.err(format!("a string of {len} chars for {name}[{n}] (C99 6.7.8p2)")))
                } else {
                    Ok(())
                }
            }
            (Type::Array(elem, Some(n)), Expr::InitList(items)) if scalar(elem) => {
                if let [Expr::StringLit(_)] = items.as_slice() {
                    return self.check_initializer(name, &ty, &items[0]);
                }
                let mut at: i64 = 0;
                for item in items {
                    if let Expr::ArrayDesignator { index, .. } = item {
                        let Some(k) = self.try_const_eval_with_enums(index) else {
                            return Err(self.err(format!("a designator of {name} that is not an integer constant (C99 6.7.8p6)")));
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
            _ => Ok(()),
        }
    }

    /// A `_Bool` bit-field has at most one bit (C99 6.7.2.1p3).
    /// A bit-field's width: no more bits than its type has, one for
    /// `_Bool`, and zero only unnamed (C99 6.7.2.1p3).
    fn check_bitfield_type(&self, ty: &Type, width: u8, named: bool) -> Result<(), Error> {
        let ty = self.resolve_typedefs(ty);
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

    /// A member list's names are distinct (C99 6.7p3), and a flexible array
    /// member is a struct's last of more than one named member (C99
    /// 6.7.2.1p2).
    fn check_members(&self, is_struct: bool, fields: &[(String, Type)]) -> Result<(), Error> {
        for (k, (name, ty)) in fields.iter().enumerate() {
            if !name.starts_with("__anon") && fields[..k].iter().any(|(n, _)| n == name) {
                return Err(self.err(format!("member `{name}` declared twice (C99 6.7p3)")));
            }
            if matches!(ty, Type::Array(_, None)) {
                if !is_struct {
                    return Err(self.err(format!("`{name}`: a union cannot have a flexible array member (C99 6.7.2.1p2)")));
                }
                if k + 1 != fields.len() {
                    return Err(self.err(format!("flexible array member `{name}` is not the last (C99 6.7.2.1p2)")));
                }
                if !fields[..k].iter().any(|(n, _)| !n.starts_with("__anon")) {
                    return Err(self.err(format!("flexible array member `{name}` with no other named member (C99 6.7.2.1p2)")));
                }
            }
        }
        Ok(())
    }

    fn bitfield_width(&self, expr: &Expr) -> Result<u8, Error> {
        let Some(v) = self.try_const_eval_with_enums(expr) else {
            return Err(self.err("bitfield width is not a constant expression".to_string()));
        };
        if !(0..=64).contains(&v) {
            return Err(self.err(format!("bitfield width {v} is out of range")));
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
        let mut variadic_decls: std::collections::HashSet<String> =
            std::collections::HashSet::new();
        let mut declared_functions: std::collections::HashSet<String> =
            std::collections::HashSet::new();
        let mut variadic_named_counts: std::collections::HashMap<String, usize> =
            std::collections::HashMap::new();
        let mut complex_arg_callees: std::collections::HashSet<String> =
            std::collections::HashSet::new();
        let mut declared_param_types: std::collections::HashMap<String, Vec<Type>> =
            std::collections::HashMap::new();
        while self.current != Token::Eof {
            if let Some(e) = self.unsupported_attr.take() {
                return Err(e);
            }
            self.check_mode_taken()?;
            // A `;` with no declaration before it, as after a function's
            // body, is no external declaration (C99 6.9p1); GCC takes it
            // with a diagnostic, and so does this.
            if self.current == Token::Semicolon {
                eprintln!(
                    "{}:{}: warning: ';' outside a function declares nothing",
                    self.lexer.file().unwrap_or("<input>"),
                    self.lexer.line()
                );
                self.advance()?;
                continue;
            }
            if self.pending_aligned != 0 {
                return Err(self.err(ALIGNED_OBJECTS_ONLY.to_string()));
            }
            self.pending_weak_attr = false;
            self.pending_noinline_attr = false;
            self.pending_packed_attr = false;
            self.pending_aligned = 0;
            if self.pending_declarator.is_some() {
                self.pending_aligned = std::mem::take(&mut self.pending_declarator_aligned);
            }
            self.skip_attributes()?;
            // Consume synthetic `#pragma pack(...)` markers emitted by
            // the preprocessor.  Each marker is `IDENT ;` so it shows
            // up as a top-level token-stream `Ident("...")` followed by
            // `Semicolon`.  See `selcc/src/preproc.rs` for the encoding
            // (`__selcc_pragma_pack_push`, `__selcc_pragma_pack_pop`,
            // `__selcc_pragma_pack_set_<N>`).  Without this the
            // identifiers would fall through to declaration parsing
            // and error out with a missing-type complaint.
            if let Token::Ident(name) = &self.current {
                if let Some(rest) = name.strip_prefix("__selcc_pragma_pack_") {
                    let rest = rest.to_string();
                    self.advance()?;
                    self.expect(&Token::Semicolon)?;
                    if rest == "push" {
                        self.pack_stack.push(self.current_pack);
                    } else if rest == "pop" {
                        // `pack(pop)` without a matching `push` is a
                        // no-op (gcc behaviour).
                        if let Some(prev) = self.pack_stack.pop() {
                            self.current_pack = prev;
                        }
                    } else if let Some(num) = rest.strip_prefix("set_") {
                        if let Ok(n) = num.parse::<u8>() {
                            self.current_pack = n;
                        }
                    }
                    continue;
                }
            }
            if self.at_static_assert() {
                self.parse_static_assert()?;
                continue;
            }
            // Handle typedef declarations.
            if self.current == Token::Typedef {
                self.advance()?;
                let ty = self.parse_type()?;
                if self.type_storage.take().is_some() {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                record_tag(&ty, &mut struct_defs, &mut struct_packs);
                self.parse_typedef_declarators(ty, &mut typedefs)?;
                continue;
            }

            // The declarator after the comma of `int f(void), g(int);`
            // takes the specifiers the first one had.
            let (is_static, is_extern, ty, is_weak, spec_ty) = if let Some(p) = self.pending_declarator.take() {
                p
            } else {
                self.spec_inline = false;
                while matches!(&self.current, Token::Ident(name) if name == "inline")
                {
                    self.spec_inline |= matches!(&self.current, Token::Ident(name) if name.contains("inline"));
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
                    Some(Token::Typedef) => {
                        if classes > 0 {
                            return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                        }
                        record_tag(&ty, &mut struct_defs, &mut struct_packs);
                        self.parse_typedef_declarators(ty, &mut typedefs)?;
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
                let is_weak = self.pending_weak_attr;
                self.pending_weak_attr = false;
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
                    Type::Volatile(Box::new(ty))
                } else {
                    ty
                };
                let ty = if is_const && !ty.is_const() {
                    Type::Const(Box::new(ty))
                } else {
                    ty
                };
                (is_static, is_extern, ty.clone(), is_weak, ty)
            };
            // Handle pointer types at top level.
            let ty = self.parse_pointer_type(ty);

            // Standalone struct/union definition: `struct foo { ... };`
            if self.current == Token::Semicolon
                && matches!(
                    &ty,
                    Type::Struct { .. } | Type::Union { .. } | Type::Enum { .. }
                )
            {
                self.advance()?;
                continue;
            }

            if self.current == Token::LParen && self.is_fnptr_declarator() && !self.is_fn_returning_ptr_declarator() {
                self.advance()?; // (
                let (stars, name, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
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
                // `int (*b)(void), (*c)(void);`: the next declarator takes
                // the specifiers alone.
                if self.current == Token::Comma {
                    self.advance()?;
                    self.pending_declarator = Some((is_static, is_extern, spec_ty.clone(), is_weak, spec_ty.clone()));
                } else {
                    self.expect(&Token::Semicolon)?;
                }
                if let Some(e) = &init {
                    self.check_file_scope_initializer(e, |n| declared_functions.contains(n) || functions.iter().any(|f: &Function| f.name == n))?;
                }
                self.declare_global(&name, &final_ty, is_static, init.is_some())?;
                globals.push(crate::ast::GlobalDecl {
                    name,
                    ty: final_ty,
                    init,
                    is_static,
                    is_extern,
                });
                continue;
            }

            // A function returning a pointer, its declarator in parentheses:
            // `type (*name(params))(fparams)`, `type (*name(params))[N]`
            // (C99 6.7.5); its parameters are parsed here, and what follows
            // the parentheses makes the return type.
            let mut preparsed = None;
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
            } else if self.current == Token::LParen && self.is_paren_declarator() {
                // Handle parenthesized declarator name: type (name)(params)
                self.advance()?; // skip (
                let n = self.expect_ident()?;
                self.expect(&Token::RParen)?;
                (n, ty)
            } else {
                (self.expect_ident()?, ty)
            };
            self.skip_attributes()?;

            if preparsed.is_some() || self.current == Token::LParen {
                // Function definition.
                if self.is_function_type(&ty) || matches!(self.resolve_typedefs(&ty).unqualified(), Type::Array(..)) {
                    return Err(self.err(format!("`{name}` returns a function or an array (C99 6.7.5.3p1)")));
                }
                let is_inline = self.spec_inline;
                let stars_before = self.vla_stars;
                let ParamList { mut params, param_vla_dims, restrict_params, is_variadic, size_exprs, mut kr_entry } =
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
                    if let Some(old) = declared_param_types.get(&name) {
                        let differ = old.len() != types.len() || old.iter().zip(&types).any(|(a, b)| !self.same_type(a, b));
                        if !old.is_empty() && !types.is_empty() && differ {
                            return Err(self.err(format!("`{name}` redeclared with other parameter types (C99 6.7p4)")));
                        }
                    }
                    declared_param_types.insert(name.clone(), types);
                    self.advance()?;
                    declared_functions.insert(name.clone());
                    if self.pending_noinline_attr {
                        self.noinline_names.insert(name.clone());
                    }
                    globals.push(GlobalDecl {
                        name,
                        ty,
                        init: None,
                        is_static,
                        is_extern: true,
                    });
                    if comma {
                        self.pending_declarator = Some((is_static, is_extern, spec_ty.clone(), is_weak, spec_ty));
                    }
                } else {
                    if self.vla_stars > stars_before {
                        return Err(self.err(format!("`[*]` in the definition of `{name}`: only a prototype may have it (C99 6.7.5.2p4)")));
                    }
                    self.current_function = name.clone();
                    let externs_at = self.pending_block_extern_decls.len();
                    self.object_types.push(params.iter().map(|(n, t)| (n.clone(), (t.clone(), Storage::Auto))).collect());
                    self.body_scope = self.object_types.len();
                    let body = self.parse_block_stmts();
                    self.object_types.pop();
                    let mut body = body?;
                    let mut labels = Vec::new();
                    body_labels(&body, &mut labels);
                    let mut seen = std::collections::HashSet::new();
                    if let Some(l) = labels.iter().find(|l| !seen.insert(**l)) {
                        return Err(self.err(format!("label {l} defined twice in {name} (C99 6.8.1p3)")));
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
                        return Err(self.err(format!("function `{name}` defined twice (C99 6.9p3)")));
                    }
                    if is_inline && !is_static && !declared_functions.contains(&name) {
                        let mut used = std::collections::HashSet::new();
                        let mut locals: std::collections::HashSet<String> = params.iter().map(|(n, _)| n.clone()).collect();
                        stmt_idents(&body, &mut used, &mut locals);
                        if let Some(n) = used.iter().find(|n| self.static_names.contains(*n) && !locals.contains(*n)) {
                            return Err(self.err(format!(
                                "inline definition of `{name}` names `{n}`, which has internal linkage (C99 6.7.4p3)"
                            )));
                        }
                    }
                    if is_static {
                        self.static_names.insert(name.clone());
                    }
                    functions.push(Function {
                        name,
                        return_type: ty,
                        params,
                        param_vla_dims,
                        is_variadic,
                        body,
                        is_static,
                        is_weak,
                        is_noinline: self.pending_noinline_attr,
                        globals_before: globals.len(),
                        block_externs,
                        restrict_params,
                    });
                }
            } else {
                // Global variable declaration (possibly comma-separated).
                let base_ty = ty;
                if self.spec_inline {
                    return Err(self.err(format!("`{name}`, an object, declared inline (C99 6.7.4p1)")));
                }
                let (decl_ty, vla) = self.parse_array_dimensions(base_ty.clone())?;
                if self.variable_length(vla.as_ref()) {
                    return Err(self.err(format!("`{name}`, a variable-length array, has static storage or linkage (C99 6.7.5.2p2)")));
                }
                self.skip_attributes()?;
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
                let decl_ty = match (&decl_ty, &init) {
                    (Type::Array(elem, None), Some(Expr::InitList(items))) => {
                        Type::Array(elem.clone(), Some(items.len()))
                    }
                    (Type::Array(elem, None), Some(Expr::StringLit(s))) => {
                        Type::Array(elem.clone(), Some(crate::lex::literal_len(s) + 1))
                    }
                    // A wide literal sizes its array the same way, in
                    // wide characters (C99 6.7.8p14).
                    (Type::Array(elem, None), Some(Expr::WideStringLit(w))) => {
                        Type::Array(elem.clone(), Some(w.len() + 1))
                    }
                    _ => decl_ty,
                };
                if self.pending_aligned > 0 {
                    self.aligned_names.insert(name.clone(), self.pending_aligned);
                }
                if let Some(e) = &init {
                    self.check_file_scope_initializer(e, |n| declared_functions.contains(n) || functions.iter().any(|f: &Function| f.name == n))?;
                }
                self.declare_global(&name, &decl_ty, is_static, init.is_some())?;
                globals.push(GlobalDecl {
                    name,
                    ty: decl_ty,
                    init,
                    is_static,
                    is_extern,
                });
                // The declarator after a comma takes the specifiers alone,
                // and may declare a function: `union u *s, g();`.
                if self.current == Token::Comma {
                    self.advance()?;
                    self.pending_declarator = Some((is_static, is_extern, spec_ty.clone(), is_weak, spec_ty.clone()));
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
        let mut array_sizes: std::collections::HashMap<String, Type> =
            std::collections::HashMap::new();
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
        let existing_names: std::collections::HashSet<String> =
            globals.iter().map(|g| g.name.clone()).collect();
        let function_names: std::collections::HashSet<String> =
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
        declared_functions.extend(self.pending_block_functions.drain());
        for f in &mut functions {
            f.is_noinline |= self.noinline_names.contains(&f.name);
        }
        // `__builtin_printf` links to printf (seld drops the prefix), so a
        // call to it passes its variadic arguments the way printf reads
        // them, declared or not (20020406-1).
        for (name, named) in BUILTIN_VARIADICS {
            let n = variadic_named_counts.get(*name).copied().unwrap_or(*named);
            let builtin = format!("__builtin_{name}");
            variadic_decls.insert(builtin.clone());
            variadic_named_counts.entry(builtin).or_insert(n);
        }
        if let Some(e) = self.unsupported_attr.take() {
            return Err(e);
        }
        self.check_mode_taken()?;
        if self.pending_aligned != 0 {
            return Err(self.err(ALIGNED_OBJECTS_ONLY.to_string()));
        }
        for g in &globals {
            if let Some(init) = &g.init {
                self.check_initializer(&g.name, &g.ty, init)?;
            }
        }
        for f in &functions {
            let mut decls = Vec::new();
            var_decls(&f.body, &mut decls);
            for (name, ty, init) in decls {
                self.check_initializer(name, ty, init)?;
            }
        }
        Ok(TranslationUnit {
            functions,
            globals,
            typedefs,
            struct_packs,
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
            asm_specs: std::mem::take(&mut self.asm_specs),
            aligned: std::mem::take(&mut self.aligned_names),
        })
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
                args.push(Expr::AddrOf(Box::new(expr)));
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
        Ok(Stmt::Expr(Expr::Call { name, args }))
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
        let outer_aligned = std::mem::take(&mut self.pending_aligned);
        let outer_mode = self.pending_mode.take();
        let leading_packed_attr = self.pending_packed_attr;
        self.pending_packed_attr = false;
        self.skip_attributes()?;
        let before_name_packed_attr = self.pending_packed_attr;
        self.pending_packed_attr = false;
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
        let name = match name {
            Some(n) if defining && !self.block_tags.is_empty() => {
                let scope = self.block_tags.last_mut().expect("a block");
                if scope.contains_key(&n) {
                    return Err(self.err(format!("tag `{n}` defined twice in one scope (C99 6.7.2.3p1)")));
                }
                self.block_tag_count += 1;
                let unique = format!("{n}`{}", self.block_tag_count);
                scope.insert(n, unique.clone());
                Some(unique)
            }
            Some(n) => {
                if defining && self.known_struct_defs.contains_key(&n) {
                    return Err(self.err(format!("tag `{n}` defined twice in one scope (C99 6.7.2.3p1)")));
                }
                Some(self.block_tags.iter().rev().find_map(|scope| scope.get(&n).cloned()).unwrap_or(n))
            }
            None => None,
        };
        if self.pending_aligned != 0 {
            return Err(self.err(ALIGNED_OBJECTS_ONLY.to_string()));
        }
        let after_name_packed_attr = self.pending_packed_attr;
        self.pending_packed_attr = false;
        let fields = if self.current == Token::LBrace {
            self.advance()?;
            if self.current == Token::RBrace {
                return Err(self.err("a struct or union with no member declarations (C99 6.7.2.1p1)".to_string()));
            }
            self.defining_tags.extend(name.clone());
            let mut fields = Vec::new();
            while self.current != Token::RBrace {
                self.check_mode_taken()?;
                self.skip_attributes()?;
                self.pending_packed_attr = false;
                let base_ty = self.parse_type()?;
                let field_ty = self.parse_pointer_type(base_ty.clone());
                // Anonymous struct/union member (no field name).
                if self.current == Token::Semicolon
                    && matches!(&field_ty, Type::Struct { .. } | Type::Union { .. })
                {
                    let anon_name = format!("__anon{}", fields.len());
                    self.check_member_complete(&anon_name, &field_ty)?;
                    self.advance()?; // consume semicolon
                    fields.push((anon_name, field_ty));
                    continue;
                }
                // Check for function pointer or pointer-to-array field
                if self.current == Token::LParen && self.is_fnptr_declarator() {
                    self.advance()?; // (
                    let (stars, field_name, has_brackets, array_dim) =
                        self.parse_paren_ptr_decl()?;
                    let final_ty =
                        self.finish_paren_ptr_type(field_ty, stars, has_brackets, array_dim)?;
                    self.expect(&Token::Semicolon)?;
                    fields.push((field_name, final_ty));
                    continue;
                }
                // Anonymous bitfield: `type : width;` (no field name)
                if self.current == Token::Colon {
                    self.advance()?;
                    let width_expr = self.parse_assign()?;
                    let width = self.bitfield_width(&width_expr)?;
                    self.check_bitfield_type(&field_ty, width, false)?;
                    self.expect(&Token::Semicolon)?;
                    let anon_name = format!("__anon{}", fields.len());
                    let bf_ty = Type::Bitfield(Box::new(field_ty), width);
                    fields.push((anon_name, bf_ty));
                    continue;
                }
                // The first declarator's pointers are read; each later one
                // starts again from the specifiers (`struct A *x, *y;`).
                let mut declarator_base = field_ty.clone();
                loop {
                    let mut decl_ty = self.parse_pointer_type(declarator_base);
                    declarator_base = base_ty.clone();
                    let field_name = self.expect_ident()?;
                    let (arr_ty, _) = self.parse_array_dimensions(decl_ty)?;
                    decl_ty = arr_ty;
                    self.skip_attributes()?;
                    self.pending_packed_attr = false;
                    let decl_ty = self.moded(decl_ty)?;
                    // Named bitfield: `type name : width;`
                    let decl_ty = if self.current == Token::Colon {
                        self.advance()?;
                        let width_expr = self.parse_assign()?;
                        let width = self.bitfield_width(&width_expr)?;
                        self.check_bitfield_type(&decl_ty, width, true)?;
                        self.skip_attributes()?;
                        if std::mem::take(&mut self.pending_packed_attr) {
                            return Err(self.err(format!(
                                "field {field_name}: __attribute__((packed)) on a bit-field is not supported: \
                                 it moves the field off its storage unit"
                            )));
                        }
                        Type::Bitfield(Box::new(decl_ty), width)
                    } else {
                        decl_ty
                    };
                    self.check_member_complete(&field_name, &decl_ty)?;
                    fields.push((field_name, decl_ty));
                    if self.current == Token::Comma {
                        self.advance()?;
                    } else {
                        break;
                    }
                }
                self.pending_mode = None;
                self.expect(&Token::Semicolon)?;
            }
            self.check_mode_taken()?;
            self.expect(&Token::RBrace)?;
            self.check_members(is_struct, &fields)?;
            self.pending_aligned = 0;
            self.skip_attributes()?;
            if let Some(n) = &name {
                self.defining_tags.pop();
                if fields.is_empty() {
                    self.empty_struct_tags.insert(n.clone());
                }
            }
            if self.pending_aligned != 0 {
                return Err(self.err(ALIGNED_OBJECTS_ONLY.to_string()));
            }
            fields
        } else {
            Vec::new()
        };
        self.pending_aligned = outer_aligned;
        self.pending_mode = outer_mode;
        let after_body_packed_attr = self.pending_packed_attr;
        self.pending_packed_attr = false;
        let packed = if leading_packed_attr
            || before_name_packed_attr
            || after_name_packed_attr
            || after_body_packed_attr
        {
            1
        } else if fields.is_empty() {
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
                fields,
                packed,
            })
        } else {
            Ok(Type::Union {
                name,
                fields,
                packed,
            })
        }
    }

    /// C99 6.7.2.1p2: a member must not have incomplete type.  A struct
    /// holding itself, `struct A { struct A a; }`, would otherwise send
    /// every layout query round the tag forever.
    fn check_member_complete(&self, field: &str, ty: &Type) -> Result<(), Error> {
        let mut ty = ty.unqualified();
        loop {
            match ty {
                Type::Typedef(n) => match self.typedef_types.get(n) {
                    Some(target) => ty = target.unqualified(),
                    None => return Ok(()),
                },
                Type::Array(elem, _) => ty = elem.unqualified(),
                _ => break,
            }
        }
        let (kind, n, fields) = match ty {
            Type::Struct { name: Some(n), fields, .. } => ("struct", n, fields),
            Type::Union { name: Some(n), fields, .. } => ("union", n, fields),
            _ => return Ok(()),
        };
        if fields.is_empty()
            && (self.defining_tags.contains(n)
                || !(self.known_struct_defs.contains_key(n) || self.empty_struct_tags.contains(n)))
        {
            return Err(self.err(format!("field '{field}' has incomplete type '{kind} {n}'")));
        }
        Ok(())
    }

    /// Consume `*` tokens to build a pointer type.
    fn parse_pointer_type(&mut self, base: Type) -> Type {
        let mut ty = base;
        // Skip qualifiers that may appear between type and *
        self.skip_qualifiers_and_attrs()
            .expect("qualifier skipping should not fail");
        self.pointer_restrict = false;
        while self.current == Token::Star {
            self.advance().expect("star already matched");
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
                    self.skip_attribute()
                        .expect("attribute skipping should not fail");
                } else {
                    self.advance().expect("qualifier already matched");
                }
            }
            ty = Type::Pointer(Box::new(ty));
            if self.pointer_restrict {
                ty = Type::Restrict(Box::new(ty));
            }
            if ptr_volatile {
                ty = Type::Volatile(Box::new(ty));
            }
            if ptr_const {
                ty = Type::Const(Box::new(ty));
            }
        }
        ty
    }

    /// A function declarator's parameter list, after its `(` and up to
    /// and including its `)`: prototype or K&R identifier list.
    fn parse_param_list(&mut self) -> Result<ParamList, Error> {
                let mut params = Vec::new();
                let mut param_vla_dims = Vec::new();
                let mut restrict_params = Vec::new();
                let mut is_variadic = false;
                let mut size_exprs = Vec::new();
                let mut kr_entry = Vec::new();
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
                    // The declarations of the identifier list: each name
                    // in it declared once, and nothing else (C99 6.9.1p6).
                    let mut declared = std::collections::HashSet::new();
                    while is_type_start(&self.current)
                        || matches!(self.current, Token::Register | Token::Auto)
                        || (matches!(&self.current, Token::Ident(n) if self.typedef_names.contains(n)))
                    {
                        if matches!(self.current, Token::Register | Token::Auto) {
                            self.advance()?;
                        }
                        let kr_base = self.parse_type()?;
                        // `int a, *b;`: the specifiers once, each declarator
                        // its own pointers.
                        loop {
                            let kr_ty = self.parse_pointer_type(kr_base.clone());
                            // `void *(*f)();` and `char s[];` as in a
                            // prototype, the array decaying (C99 6.9.1p10).
                            let (kr_name, kr_ty) = if self.current == Token::LParen && self.is_fnptr_declarator() {
                                self.advance()?;
                                let (stars, name, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
                                let ty = self.finish_paren_ptr_type(kr_ty, stars, has_brackets, array_dim)?;
                                (name, Self::decay_parameter_type(ty))
                            } else {
                                let name = self.expect_ident()?;
                                if self.current == Token::LBracket {
                                    let (ty, _) = self.parse_param_array_decay(kr_ty)?;
                                    self.param_outer_size = None;
                                    (name, ty)
                                } else {
                                    (name, kr_ty)
                                }
                            };
                            if !params.iter().any(|(pn, _)| *pn == kr_name) {
                                return Err(self.err(format!("`{kr_name}` is not a parameter (C99 6.9.1p6)")));
                            }
                            if !declared.insert(kr_name.clone()) {
                                return Err(self.err(format!("parameter `{kr_name}` declared twice (C99 6.9.1p6)")));
                            }
                            // Update param type by name
                            for (pn, pt) in &mut params {
                                if *pn == kr_name {
                                    *pt = kr_ty.clone();
                                    break;
                                }
                            }
                            if self.current != Token::Comma {
                                break;
                            }
                            self.advance()?;
                        }
                        self.expect(&Token::Semicolon)?;
                    }
                    if let Some((pn, _)) = params.iter().find(|(pn, _)| !declared.contains(pn)) {
                        return Err(self.err(format!("parameter `{pn}` has no declaration (C99 6.9.1p6)")));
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
                            if self.current == Token::Register {
                                self.advance()?;
                            }
                            let pty = self.parse_type()?;
                            if self.type_storage.take().is_some_and(|c| c != Token::Register) {
                                return Err(self.err("a parameter's only storage class is register (C99 6.7.5.3p2)".to_string()));
                            }
                            let pty = self.parse_pointer_type(pty);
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
                                break;
                            }
                            // Otherwise a parameter of type void is none
                            // (C99 6.7.5.3p10, 6.9.1p5).
                            if matches!(self.resolve_typedefs(&pty), crate::types::Type::Void) && self.current != Token::LParen {
                                return Err(self.err("a parameter of type void (C99 6.7.5.3p10)".to_string()));
                            }
                            // Check for function pointer or pointer-to-array parameter
                            // An unnamed parameter's declarator is abstract:
                            // `int (*)(void *)`, `int (*)[3]`.
                            if self.current == Token::LParen && self.is_abstract_paren_ptr() {
                                let param_ty = self.parse_paren_abstract_declarator(pty)?;
                                params.push((format!("__param{}", params.len()), Self::decay_parameter_type(param_ty)));
                                param_vla_dims.push(None);
                            } else if self.current == Token::LParen && self.is_fnptr_declarator() {
                                self.advance()?; // (
                                let (stars, pname, has_brackets, array_dim) =
                                    self.parse_paren_ptr_decl()?;
                                let param_ty = self.finish_paren_ptr_type(
                                    pty,
                                    stars,
                                    has_brackets,
                                    array_dim,
                                )?;
                                let param_ty = Self::decay_parameter_type(param_ty);
                                params.push((pname, param_ty));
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
                                params.push((pname, pty));
                                param_vla_dims.push(None);
                            } else {
                                // Skip const/volatile/__restrict between type and parameter name
                                self.skip_qualifiers_and_attrs()?;
                                let pname = self.expect_ident()?;
                                self.skip_attributes()?;
                                if restrict {
                                    restrict_params.push(pname.clone());
                                }
                                // Array parameter decay: int arr[N] -> int *arr
                                // C99 6.7.5.3: allows static/const/restrict/volatile inside []
                                let mut param_vla_dim = None;
                                let pty = if self.current == Token::LBracket {
                                    let (arr_param_ty, arr_vla_dim) =
                                        self.parse_param_array_decay(pty)?;
                                    size_exprs.extend(self.param_outer_size.take());
                                    param_vla_dim = arr_vla_dim;
                                    arr_param_ty
                                } else {
                                    pty
                                };
                                params.push((pname, pty));
                                param_vla_dims.push(param_vla_dim);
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
        for (k, (name, _)) in params.iter().enumerate() {
            if !name.starts_with("__param") && params[..k].iter().any(|(n, _)| n == name) {
                return Err(self.err(format!("parameter `{name}` declared twice (C99 6.7p3)")));
            }
        }
        Ok(ParamList { params, param_vla_dims, restrict_params, is_variadic, size_exprs, kr_entry })
    }

    /// A block-scope function declarator from its `(`: `name` returning
    /// `ret` has external linkage (C99 6.2.2p5), and its prototype applies
    /// to calls as a file-scope one's does.
    fn parse_block_fn_declarator(&mut self, name: String, ret: Type) -> Result<(), Error> {
        self.expect(&Token::LParen)?;
        let pl = self.parse_param_list()?;
        if pl.is_variadic {
            self.pending_block_extern_variadic.insert(name.clone());
            self.pending_block_extern_variadic_named.insert(name.clone(), pl.params.len());
        }
        if pl.params.iter().any(|(_, t)| t.is_complex()) {
            self.pending_block_complex_callees.insert(name.clone());
        }
        self.pending_block_param_types.insert(name.clone(), pl.params.into_iter().map(|(_, t)| t).collect());
        self.pending_block_functions.insert(name.clone());
        self.pending_block_extern_decls.push(GlobalDecl {
            name,
            ty: ret,
            init: None,
            is_static: false,
            is_extern: true,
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
    /// stars before its `)`: the `(*)` of an unnamed `int (*)(void *)`.
    fn is_abstract_paren_ptr(&self) -> bool {
        let rest = self.lexer.remaining_bytes();
        let mut stars = 0;
        for &b in rest {
            match b {
                b'*' => stars += 1,
                b')' => return stars > 0,
                b if b.is_ascii_whitespace() => {}
                _ => return false,
            }
        }
        false
    }

    /// Check if the tokens after `(` form a parenthesized declarator name
    /// `(ident)` rather than a parameter list `(type ...)`.  Called when
    /// current == LParen and is_fnptr_declarator() returned false.  Peeks
    /// at raw bytes: skip whitespace, extract the identifier word, reject
    /// if the word is a C type keyword.
    /// Whether the next token is `:`.
    fn colon_follows(&self) -> bool {
        let rest = self.lexer.remaining_bytes();
        let i = rest.iter().position(|b| !b.is_ascii_whitespace()).unwrap_or(rest.len());
        rest.get(i) == Some(&b':')
    }

    fn is_paren_declarator(&self) -> bool {
        let remaining = self.lexer.remaining_bytes();
        let mut i = 0;
        while i < remaining.len() && remaining[i].is_ascii_whitespace() {
            i += 1;
        }
        if i >= remaining.len() || !(remaining[i].is_ascii_alphabetic() || remaining[i] == b'_') {
            return false;
        }
        let start = i;
        while i < remaining.len() && (remaining[i].is_ascii_alphanumeric() || remaining[i] == b'_')
        {
            i += 1;
        }
        let word = &remaining[start..i];
        // If followed by `)` (after optional whitespace) and the word is not
        // a type keyword, this is a parenthesized name.
        while i < remaining.len() && remaining[i].is_ascii_whitespace() {
            i += 1;
        }
        if i >= remaining.len() || remaining[i] != b')' {
            return false;
        }
        !matches!(
            word,
            b"void"
                | b"int"
                | b"char"
                | b"short"
                | b"long"
                | b"float"
                | b"double"
                | b"unsigned"
                | b"signed"
                | b"struct"
                | b"union"
                | b"enum"
                | b"const"
                | b"volatile"
                | b"_Bool"
        )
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
        }
        Ok(stars)
    }

    /// `ty` qualified as one star of `parse_qualified_stars` says.
    fn qualify_pointer(ty: Type, (is_const, is_volatile, is_restrict): (bool, bool, bool)) -> Type {
        let ty = if is_restrict { Type::Restrict(Box::new(ty)) } else { ty };
        let ty = if is_volatile { Type::Volatile(Box::new(ty)) } else { ty };
        if is_const { Type::Const(Box::new(ty)) } else { ty }
    }

    /// Parse the interior of a parenthesized pointer declarator after `(`.
    /// Handles `*name`, `**name`, `*const name`, `*name[N]`, etc.
    /// Returns (the stars with their qualifiers, name, has_array_brackets,
    /// optional_array_size).
    fn parse_paren_ptr_decl(&mut self) -> Result<(Stars, String, bool, Option<Expr>), Error> {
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
                let (params, variadic) = self.parse_fnptr_params()?;
                self.inner_fn = Some((inner_stars, params, variadic));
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
        self.advance()?; // (
        let stars = self.parse_qualified_stars()?;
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
        self.finish_paren_ptr_type(base_ty, stars, has_brackets, array_dim)
    }

    /// Build the final type for a parenthesized pointer declarator.
    /// `base_ty` is the return/element type, `stars` is the number of `*` seen,
    /// `array_dim` is the optional array dimension inside parens, and
    /// we look at the next token to determine if this is a function pointer
    /// or a pointer to array.
    fn finish_paren_ptr_type(
        &mut self,
        base_ty: Type,
        stars: Stars,
        has_brackets: bool,
        array_dim: Option<Expr>,
    ) -> Result<Type, Error> {
        let inner = self.inner_fn.take();
        let ty = self.finish_paren_ptr_type_outer(base_ty, stars, has_brackets, array_dim)?;
        let Some((inner_stars, params, variadic)) = inner else {
            return Ok(ty);
        };
        let mut quals = inner_stars.iter().copied();
        let mut ty = Self::qualify_pointer(
            Type::FunctionPtr { return_type: Box::new(ty), params, variadic },
            quals.next().unwrap_or_default(),
        );
        for q in quals {
            ty = Self::qualify_pointer(Type::Pointer(Box::new(ty)), q);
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
            let (fp_params, fp_variadic) = self.parse_fnptr_params()?;
            let fnptr_ty = Type::FunctionPtr {
                return_type: Box::new(base_ty),
                params: fp_params,
                variadic: fp_variadic,
            };
            // Wrap in extra pointer indirection for **, ***, etc.
            let mut ty = Self::qualify_pointer(fnptr_ty, quals.next().unwrap_or_default());
            for _ in 0..extra {
                ty = Self::qualify_pointer(Type::Pointer(Box::new(ty)), quals.next().unwrap_or_default());
            }
            if has_brackets {
                let dim = array_dim
                    .map(|d| match d {
                        Expr::IntLit(n, _) => Ok(n as usize),
                        _ => Err(self
                            .err("non-constant array dimension for function pointer array".into())),
                    })
                    .transpose()?;
                Ok(Type::Array(Box::new(ty), dim))
            } else {
                Ok(ty)
            }
        } else {
            // Pointer to array: type (*name)[N]
            let (arr_ty, _) = self.parse_array_dimensions(base_ty)?;
            let mut ty = Self::qualify_pointer(
                Type::Pointer(Box::new(arr_ty)),
                quals.next().unwrap_or_default(),
            );
            for _ in 0..extra {
                ty = Self::qualify_pointer(Type::Pointer(Box::new(ty)), quals.next().unwrap_or_default());
            }
            // Brackets *inside* the parens make the declarator an array
            // of those pointers: `int (*p[2])[3]` is two pointers to
            // `int[3]`.  The function-pointer branch above has always
            // applied them; this one dropped them, so `sizeof p` came
            // back 4 rather than 8 and `p[1]` read the wrong object.
            if has_brackets {
                let dim = array_dim
                    .map(|d| match d {
                        Expr::IntLit(n, _) => Ok(n as usize),
                        _ => Err(self
                            .err("non-constant array dimension for pointer array".into())),
                    })
                    .transpose()?;
                ty = Type::Array(Box::new(ty), dim);
            }
            Ok(ty)
        }
    }

    /// Parse the parameter list of a function pointer type: `(type, type, ...)`
    /// Parse a function-pointer parameter list, reporting whether it
    /// ended in `...`.  The variadic call ABI differs from the ordinary
    /// one, and an indirect call has nothing but this type to tell it
    /// which convention the callee was compiled for.
    fn parse_fnptr_params(&mut self) -> Result<(Vec<Type>, bool), Error> {
        // A `[*]` here is in the pointer's own prototype, where it may be.
        let stars = self.vla_stars;
        let params = self.parse_fnptr_params_list();
        self.vla_stars = stars;
        params
    }

    fn parse_fnptr_params_list(&mut self) -> Result<(Vec<Type>, bool), Error> {
        self.expect(&Token::LParen)?;
        let mut params = Vec::new();
        let mut variadic = false;
        if self.current != Token::RParen {
            loop {
                if self.current == Token::Ellipsis {
                    self.advance()?;
                    variadic = true;
                    break;
                }
                if matches!(self.current, Token::Register | Token::Auto) {
                    self.advance()?;
                }
                let pty = self.parse_type()?;
                let pty = self.parse_pointer_type(pty);
                if matches!(pty, Type::Void) && params.is_empty() && self.current == Token::RParen {
                    break;
                }
                // Skip const/volatile/__restrict qualifiers before optional parameter name.
                self.skip_qualifiers_and_attrs()?;
                // Skip optional parameter name.
                if let Token::Ident(name) = &self.current {
                    if !self.typedef_names.contains(name) {
                        self.advance()?;
                    }
                }
                // Skip array parameter decay: name[N]
                if self.current == Token::LBracket {
                    let (decayed, _) = self.parse_param_array_decay(pty.clone())?;
                    params.push(decayed);
                } else {
                    params.push(pty);
                }
                if self.current == Token::Comma {
                    self.advance()?;
                } else {
                    break;
                }
            }
        }
        self.expect(&Token::RParen)?;
        Ok((params, variadic))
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
        if self.current == Token::LBracket {
            if let Type::Struct { fields, name, .. } = self.resolve_typedefs(&base) {
                let fields = if fields.is_empty() { name.as_ref().and_then(|n| self.known_struct_defs.get(n)).cloned().unwrap_or_default() } else { fields };
                if matches!(fields.last(), Some((_, Type::Array(_, None)))) {
                    return Err(self.err("an array of a struct with a flexible array member (C99 6.7.2.1p2)".to_string()));
                }
            }
        }
        let mut dims: Vec<(Option<usize>, Option<Expr>)> = Vec::new();
        while self.current == Token::LBracket {
            self.advance()?;
            // Only a parameter's bound may hold static or a qualifier
            // (C99 6.7.5.2p1); `parse_param_array_decay` reads those.
            if matches!(self.current, Token::Static | Token::Const | Token::Volatile)
                || matches!(&self.current, Token::Ident(n) if n == "restrict")
            {
                return Err(self.err("static or a qualifier in an array bound outside a parameter (C99 6.7.5.2p1)".to_string()));
            }
            let dim = if self.current == Token::RBracket {
                (None, None)
            } else {
                let expr = self.parse_assign()?;
                match self.try_const_eval_with_enums(&expr) {
                    Some(v) => (Some(self.array_dim_from_const(v)?), None),
                    None => (None, Some(expr)),
                }
            };
            self.expect(&Token::RBracket)?;
            dims.push(dim);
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
            lhs: Box::new(lhs),
            rhs: Box::new(rhs),
        });
        let vla_dim = vla_dim.map(|total| VlaDims {
            total,
            dims: runtime,
        });
        let mut ty = base;
        for (size, _) in dims.into_iter().rev() {
            ty = self.array_of(ty, size)?;
        }
        Ok((ty, vla_dim))
    }

    fn parse_param_array_decay(&mut self, base: Type) -> Result<(Type, Option<Expr>), Error> {
        self.param_outer_size = None;
        let mut dims: Vec<(Option<usize>, Option<Expr>)> = Vec::new();
        // The qualifiers in the first brackets are the pointer's (C99
        // 6.7.5.3p7).
        let mut quals = (false, false, false);
        while self.current == Token::LBracket {
            self.advance()?;
            while matches!(self.current, Token::Static | Token::Const | Token::Volatile)
                || Self::is_restrict_ident_token(&self.current)
            {
                if dims.is_empty() {
                    quals.0 |= self.current == Token::Const;
                    quals.1 |= self.current == Token::Volatile;
                    quals.2 |= Self::is_restrict_ident_token(&self.current);
                }
                self.advance()?;
            }
            let star = self.current == Token::Star
                && self.lexer.remaining_bytes().iter().find(|b| !b.is_ascii_whitespace()) == Some(&b']');
            let dim = if self.current == Token::RBracket {
                (None, None)
            } else if star {
                // `[*]`: a variable length array of unspecified size.
                self.advance()?;
                self.vla_stars += 1;
                (None, None)
            } else {
                let expr = self.parse_assign()?;
                match self.try_const_eval_with_enums(&expr) {
                    Some(v) => (Some(self.array_dim_from_const(v)?), None),
                    None => (None, Some(expr)),
                }
            };
            self.expect(&Token::RBracket)?;
            dims.push(dim);
        }
        if dims.is_empty() {
            return Ok((base, None));
        }
        self.param_outer_size = dims[0].1.clone();
        let vla_dim = dims
            .iter()
            .skip(1)
            .filter_map(|(_, expr)| expr.clone())
            .reduce(|lhs, rhs| Expr::Binary {
                op: BinaryOp::Mul,
                lhs: Box::new(lhs),
                rhs: Box::new(rhs),
            });
        let mut elem_ty = base;
        for (size, _) in dims.into_iter().skip(1).rev() {
            elem_ty = self.array_of(elem_ty, size)?;
        }
        Ok((Self::qualify_pointer(Type::Pointer(Box::new(elem_ty)), quals), vla_dim))
    }

    fn decay_parameter_type(ty: Type) -> Type {
        match ty {
            Type::Array(elem, _) => Type::Pointer(elem),
            other => other,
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
    fn storage_of(&self, name: &str) -> Option<(usize, Storage)> {
        self.object_types.iter().enumerate().rev().find_map(|(d, s)| s.get(name).map(|(_, st)| (d, *st)))
    }

    /// Whether dimensions the parser could not fold read an object, which
    /// makes the array variable-length; `sizeof tv / sizeof tv[0]` is a
    /// constant all the same.
    fn variable_length(&self, vla: Option<&VlaDims>) -> bool {
        fn reads(p: &Parser, e: &Expr) -> bool {
            match e {
                Expr::Ident(n) => p.storage_of(n).is_some(),
                Expr::Sizeof(_) => false,
                _ => expr_children(e).into_iter().any(|c| reads(p, c)),
            }
        }
        vla.is_some_and(|v| reads(self, &v.total))
    }

    /// Whether evaluating `e` reads or takes the address of an object with
    /// automatic storage, which a static object's initializer may not
    /// (C99 6.7.8p4); `sizeof` evaluates nothing.
    fn reads_automatic(&self, e: &Expr) -> bool {
        match e {
            Expr::Ident(n) => matches!(self.storage_of(n), Some((d, Storage::Auto | Storage::Register)) if d > 0),
            Expr::Sizeof(_) => false,
            _ => expr_children(e).into_iter().any(|c| self.reads_automatic(c)),
        }
    }

    /// An integer division by a constant zero in what must be a constant
    /// expression (C99 6.6p4); a floating one is how INFINITY is spelled.
    fn check_constant_division(&self, e: &Expr) -> Result<(), Error> {
        if let Expr::Binary { op: crate::ast::BinaryOp::Div | crate::ast::BinaryOp::Mod, rhs, .. } = e {
            if self.try_const_eval_with_enums(rhs) == Some(0) {
                return Err(self.err("an integer division by zero in a constant expression (C99 6.6p4)".to_string()));
            }
        }
        expr_children(e).into_iter().try_for_each(|c| self.check_constant_division(c))
    }

    /// A file-scope initializer names only what is declared above it
    /// (C99 6.5.1p2) and divides no integer by zero (C99 6.6p4).
    fn check_file_scope_initializer(&self, e: &Expr, is_function: impl Fn(&str) -> bool) -> Result<(), Error> {
        self.check_constant_division(e)?;
        let mut names = std::collections::HashSet::new();
        stmt_idents(&[Stmt::Expr(e.clone())], &mut names, &mut std::collections::HashSet::new());
        let declared = |n: &str| {
            self.object_types[0].contains_key(n) || self.enum_constants.iter().any(|(c, _)| c == n) || is_function(n)
        };
        match names.iter().find(|n| !declared(n.as_str())) {
            Some(n) => Err(self.err(format!("'{n}' undeclared"))),
            None => Ok(()),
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

    /// A file-scope object, defined at most once (C99 6.9p3).
    fn declare_global(&mut self, name: &str, ty: &Type, is_static: bool, initialized: bool) -> Result<(), Error> {
        if is_static {
            self.static_names.insert(name.to_string());
        }
        if initialized && !self.initialized_globals.insert(name.to_string()) {
            return Err(self.err(format!("`{name}` defined twice (C99 6.9p3)")));
        }
        self.declare_object(name, ty, if is_static { Storage::Static } else { Storage::Extern })
    }

    /// `t` with every typedef name replaced by what it names.
    fn untypedef(&self, t: &Type) -> Type {
        let b = |t: &Type| Box::new(self.untypedef(t));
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
            Type::FunctionPtr { return_type, params, variadic } => Type::FunctionPtr {
                return_type: b(return_type),
                params: params.iter().map(|p| self.untypedef(p)).collect(),
                variadic: *variadic,
            },
            _ => t.clone(),
        }
    }

    /// Whether two declarations of one name agree: the same type once
    /// typedefs are seen through, an array's unknown size completed.
    fn same_type(&self, a: &Type, b: &Type) -> bool {
        match (self.untypedef(a), self.untypedef(b)) {
            (Type::Array(x, n), Type::Array(y, m)) => x == y && (n.is_none() || m.is_none() || n == m),
            (x, y) => x == y,
        }
    }

    fn parse_block_stmts(&mut self) -> Result<Vec<Stmt>, Error> {
        self.expect(&Token::LBrace)?;
        // Entering a block scope: any `enum { ... }` inside should
        // bind per-block rather than leak out to the translation-unit
        // enum table (C99 6.2.1).
        self.block_depth += 1;
        self.block_enums.push(Vec::new());
        self.block_tags.push(std::collections::HashMap::new());
        self.object_types.push(std::collections::HashMap::new());
        let mut stmts = Vec::new();
        while self.current != Token::RBrace {
            stmts.push(self.parse_stmt()?);
        }
        self.expect(&Token::RBrace)?;
        self.block_depth -= 1;
        self.block_enums.pop();
        self.block_tags.pop();
        self.object_types.pop();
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
        // `aligned` on a local object is not applied (xtest/known_bugs);
        // on a local typedef it would change a type, and is refused.
        let outer_aligned = std::mem::take(&mut self.pending_aligned);
        let is_typedef = self.current == Token::Typedef;
        let stmt = self.parse_stmt_inner()?;
        if is_typedef && self.pending_aligned != 0 {
            return Err(self.err(ALIGNED_OBJECTS_ONLY.to_string()));
        }
        self.pending_aligned = outer_aligned;
        Ok(stmt)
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
                    let expr = self.parse_expr()?;
                    self.expect(&Token::Semicolon)?;
                    Ok(Stmt::Return(Some(expr)))
                }
            }
            Token::LBrace => {
                let stmts = self.parse_block_stmts()?;
                Ok(Stmt::Block(stmts))
            }
            Token::If => self.parse_if(),
            Token::While => self.parse_while(),
            // The whole `for` is a block (C99 6.8.5p5).
            Token::For => {
                self.object_types.push(std::collections::HashMap::new());
                let stmt = self.parse_for();
                self.object_types.pop();
                stmt
            }
            Token::Do => self.parse_do_while(),
            Token::Switch => self.parse_switch(),
            // In a block a label is a statement of its own, the ones after
            // it the ones it labels; `parse_body` gathers a label with its
            // statement where only one statement may stand.
            Token::Case | Token::Default => {
                let mut group = Vec::new();
                self.parse_case_label(&mut group)?;
                Ok(if group.len() == 1 { group.pop().expect("one label") } else { Stmt::DeclGroup(group) })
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
                let inner = self.parse_stmt()?;
                Ok(Stmt::Label(label, Box::new(inner)))
            }
            Token::Typedef => {
                // A local typedef: lowering resolves the names in its
                // block, and computes a variably modified one's length
                // here.
                self.advance()?;
                let ty = self.parse_type()?;
                let typedefs = self.parse_typedef_list(ty)?
                    .into_iter()
                    .map(|(name, ty, vla_dim)| Stmt::Typedef { name, ty, vla_dim })
                    .collect();
                Ok(Stmt::DeclGroup(typedefs))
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
                // Each declarator of `extern T a, *b, f(void);` in turn,
                // with the specifiers once for all of them.
                let base_ty = self.parse_type()?;
                let mut objects = Vec::new();
                loop {
                    let ret_ty = self.parse_pointer_type(base_ty.clone());
                    let name = self.expect_ident()?;
                    if self.current == Token::LParen {
                        self.parse_block_fn_declarator(name, ret_ty)?;
                    } else {
                        let (decl_ty, vla) = self.parse_array_dimensions(ret_ty)?;
                        if self.variable_length(vla.as_ref()) {
                            return Err(self.err(format!("`{name}`, a variable-length array, has static storage or linkage (C99 6.7.5.2p2)")));
                        }
                        self.declare_object(&name, &decl_ty, Storage::Extern)?;
                        objects.push(Stmt::Expr(Expr::Call {
                            name: EXTERN_MARK.to_string(),
                            args: vec![Expr::Ident(name.clone())],
                        }));
                        self.pending_block_extern_decls.push(GlobalDecl {
                            name,
                            ty: decl_ty,
                            init: None,
                            is_static: false,
                            is_extern: true,
                        });
                    }
                    if self.current != Token::Comma {
                        break;
                    }
                    self.advance()?;
                }
                self.expect(&Token::Semicolon)?;
                Ok(if objects.is_empty() { Stmt::Block(Vec::new()) } else { Stmt::DeclGroup(objects) })
            }
            Token::Static => {
                self.advance()?;
                self.parse_var_decl_static(true)
            }
            Token::Register | Token::Auto => {
                let register = self.current == Token::Register;
                self.advance()?;
                if matches!(self.current, Token::Static | Token::Register | Token::Auto | Token::Extern) {
                    return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
                }
                self.decl_register = register;
                let decl = self.parse_var_decl_classed(false, true);
                self.decl_register = false;
                decl
            }
            t if is_type_start(t) => self.parse_var_decl_static(false),
            Token::Ident(name) if self.typedef_names.contains(name) => {
                self.parse_var_decl_static(false)
            }
            _ => {
                let expr = self.parse_expr()?;
                self.expect(&Token::Semicolon)?;
                Ok(Stmt::Expr(expr))
            }
        }
    }

    fn parse_var_decl(&mut self) -> Result<Stmt, Error> {
        self.parse_var_decl_static(false)
    }

    fn parse_var_decl_static(&mut self, is_static: bool) -> Result<Stmt, Error> {
        self.parse_var_decl_classed(is_static, is_static)
    }

    /// A block-scope declaration; `classed` if a storage class came before
    /// it, `is_static` if that one was static.
    fn parse_var_decl_classed(&mut self, is_static: bool, classed: bool) -> Result<Stmt, Error> {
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
        if let Some(class) = self.type_storage.take() {
            if classed {
                return Err(self.err("two storage classes in one declaration (C99 6.7.1p2)".to_string()));
            }
            if class == Token::Typedef {
                return Err(self.err("a typedef after a type specifier in a block is not yet implemented".to_string()));
            }
            is_static = class == Token::Static;
            self.decl_register = class == Token::Register;
        }
        // C99 6.2.1: an `enum { ... }` nested inside a struct member's
        // type-specifier still injects its enumerators into the
        // enclosing scope. `parse_type` accumulates those constants in
        // `pending_block_enum_consts`; drain them here so they bind in
        // the current block scope alongside the variable being declared.
        let leading_enum_decl = if !self.pending_block_enum_consts.is_empty() {
            let consts = std::mem::take(&mut self.pending_block_enum_consts);
            if let Some(scope) = self.block_enums.last_mut() {
                scope.extend(consts.iter().cloned());
            }
            Some(Stmt::EnumDecl(consts))
        } else {
            None
        };
        // See the note at the file-scope declaration: the qualifiers
        // belong to the specifier type, so they have to be on
        // `decl_base_ty` before any declarator turns it into a pointer.
        let decl_base_ty = if is_volatile && !decl_base_ty.is_volatile() {
            Type::Volatile(Box::new(decl_base_ty))
        } else {
            decl_base_ty
        };
        let decl_base_ty = if is_const && !decl_base_ty.is_const() {
            Type::Const(Box::new(decl_base_ty))
        } else {
            decl_base_ty
        };
        let base_ty = self.parse_pointer_type(decl_base_ty.clone());

        let mut stmts = Vec::new();

        // Standalone struct/union/enum definition: `struct S { ... };` with no variable.
        // Preserve the type in a VarDecl so collect_local_struct_defs can
        // extract the struct/union definition for later use.
        if self.current == Token::Semicolon {
            self.advance()?;
            match &base_ty {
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
            let ptr_ty = self.parse_pointer_type(decl_base_ty.clone());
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
        let (name, ty, vla_dim) = if self.current == Token::LParen && self.is_fnptr_declarator() {
            self.advance()?; // (
            let (stars, name, has_brackets, array_dim) = self.parse_paren_ptr_decl()?;
            (name, self.finish_paren_ptr_type(ty, stars, has_brackets, array_dim)?, None)
        } else {
            let name = self.expect_ident()?;
            self.skip_attributes()?;
            if self.current == Token::LParen {
                if is_static {
                    return Err(self.err(format!("block-scope function `{name}` cannot be static (C99 6.7.1p5)")));
                }
                self.parse_block_fn_declarator(name, ty)?;
                return Ok(None);
            }
            let (ty, vla_dim) = self.parse_array_dimensions(ty)?;
            if is_static && self.variable_length(vla_dim.as_ref()) {
                return Err(self.err(format!("`{name}`, a variable-length array, has static storage or linkage (C99 6.7.5.2p2)")));
            }
            self.skip_attributes()?;
            (name, ty, vla_dim)
        };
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
        let (ty, vla_dim) = match (&ty, &init) {
            (Type::Array(elem, None), Some(Expr::InitList(items))) => {
                (Type::Array(elem.clone(), Some(items.len())), None)
            }
            // `char s[] = "hello"`: array length = byte length + 1 (NUL).
            (Type::Array(elem, None), Some(Expr::StringLit(s))) => {
                (Type::Array(elem.clone(), Some(crate::lex::literal_len(s) + 1)), None)
            }
            (Type::Array(elem, None), Some(Expr::WideStringLit(w))) => {
                (Type::Array(elem.clone(), Some(w.len() + 1)), None)
            }
            _ => (ty, vla_dim),
        };
        if is_static && init.as_ref().is_some_and(|e| self.reads_automatic(e)) {
            return Err(self.err(format!("`{name}`, a static object, initialized from an automatic one (C99 6.7.8p4)")));
        }
        if let Some(e) = init.as_ref().filter(|_| is_static) {
            self.check_constant_division(e)?;
        }
        let storage = if is_static {
            Storage::Static
        } else if self.decl_register {
            Storage::Register
        } else {
            Storage::Auto
        };
        self.declare_object(&name, &ty, storage)?;
        Ok(Some(Stmt::VarDecl { name, ty, init, is_static, vla_dim }))
    }

    fn parse_init_list(&mut self) -> Result<Expr, Error> {
        self.expect(&Token::LBrace)?;
        if self.current == Token::RBrace {
            return Err(self.err("an empty initializer list (C99 6.7.8p1)".to_string()));
        }
        let mut items = Vec::new();
        if self.current != Token::RBrace {
            loop {
                if self.current == Token::Dot || self.current == Token::LBracket {
                    // Designated initializer: parse chain of designators
                    // e.g. .x, [1], [0].x.y, .a[3].b
                    items.push(self.parse_designator_chain()?);
                } else if matches!(self.current, Token::Ident(_)) && self.colon_follows() {
                    // GCC's obsolete `field: value`, the same as `.field = value`.
                    let field = self.expect_ident()?;
                    self.advance()?;
                    let value = if self.current == Token::LBrace { self.parse_init_list()? } else { self.parse_assign()? };
                    items.push(Expr::DesignatedInit { field, value: Box::new(value) });
                } else if self.current == Token::LBrace {
                    // Nested initializer list: {{1,2},{3,4}}
                    items.push(self.parse_init_list()?);
                } else {
                    items.push(self.parse_assign()?);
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
                chain.push(Designator::Field(field));
            } else if self.current == Token::LBracket {
                self.advance()?;
                let index = self.parse_assign()?;
                self.expect(&Token::RBracket)?;
                self.check_designator_index(&index)?;
                chain.push(Designator::Index(index));
            } else {
                break;
            }
        }
        self.expect(&Token::Assign)?;
        let mut value = if self.current == Token::LBrace {
            self.parse_init_list()?
        } else {
            self.parse_assign()?
        };
        // Wrap value from innermost designator outward
        for designator in chain.into_iter().rev() {
            value = match designator {
                Designator::Field(field) => Expr::DesignatedInit {
                    field,
                    value: Box::new(value),
                },
                Designator::Index(index) => Expr::ArrayDesignator {
                    index: Box::new(index),
                    value: Box::new(value),
                },
            };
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
        let cond = self.parse_expr()?;
        self.expect(&Token::RParen)?;

        let then_body = self.parse_body()?;

        let else_body = if self.current == Token::Else {
            self.advance()?;
            Some(self.parse_body()?)
        } else {
            None
        };

        Ok(Stmt::If {
            cond,
            then_body,
            else_body,
        })
    }

    fn parse_while(&mut self) -> Result<Stmt, Error> {
        self.expect(&Token::While)?;
        self.expect(&Token::LParen)?;
        let cond = self.parse_expr()?;
        self.expect(&Token::RParen)?;

        self.loop_depth += 1;
        let body = self.parse_body();
        self.loop_depth -= 1;
        let body = body?;

        Ok(Stmt::While { cond, body })
    }

    fn parse_for(&mut self) -> Result<Stmt, Error> {
        self.expect(&Token::For)?;
        self.expect(&Token::LParen)?;

        // init
        let init = if self.current == Token::Semicolon {
            self.advance()?;
            None
        } else if self.is_type_token()
            || matches!(self.current, Token::Register | Token::Auto)
        {
            if matches!(self.current, Token::Register | Token::Auto) {
                self.advance()?;
            }
            Some(Box::new(self.parse_var_decl()?))
        } else {
            let expr = self.parse_expr()?;
            self.expect(&Token::Semicolon)?;
            Some(Box::new(Stmt::Expr(expr)))
        };

        // cond
        let cond = if self.current == Token::Semicolon {
            None
        } else {
            Some(self.parse_expr()?)
        };
        self.expect(&Token::Semicolon)?;

        // step
        let step = if self.current == Token::RParen {
            None
        } else {
            Some(self.parse_expr()?)
        };
        self.expect(&Token::RParen)?;

        self.loop_depth += 1;
        let body = self.parse_body();
        self.loop_depth -= 1;
        let body = body?;

        Ok(Stmt::For {
            init,
            cond,
            step,
            body,
        })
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
        let expr = self.parse_expr()?;
        self.expect(&Token::RParen)?;

        // Parse the switch body as a flat list of statements.  Case and
        // default labels are represented as CaseLabel / DefaultLabel
        // statements and may appear at any nesting depth (Duff's device).
        self.switch_depth += 1;
        let body = self.parse_switch_body();
        self.switch_depth -= 1;
        let body = body?;
        let mut values = Vec::new();
        let mut defaults = 0;
        switch_labels(&body, &mut values, &mut defaults);
        if defaults > 1 {
            return Err(self.err("two default labels in one switch (C99 6.8.4.2p3)".to_string()));
        }
        let mut seen = std::collections::HashSet::new();
        for v in values.iter().filter_map(|e| self.try_const_eval_with_enums(e)) {
            if !seen.insert(v) {
                return Err(self.err(format!("case {v} twice in one switch (C99 6.8.4.2p3)")));
            }
        }
        Ok(Stmt::Switch { expr, body })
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
            body.push(self.parse_stmt()?);
        }
        self.expect(&Token::RBrace)?;
        // A label after a variable-length array's declaration jumps into
        // its scope (C99 6.8.4.2p2).
        let mut vla = false;
        for s in body.iter().flat_map(|s| match s {
            Stmt::DeclGroup(group) => group.iter().collect::<Vec<_>>(),
            s => vec![s],
        }) {
            match s {
                Stmt::VarDecl { vla_dim: Some(_), .. } => vla = true,
                Stmt::CaseLabel(_) | Stmt::CaseRange(..) | Stmt::DefaultLabel if vla => {
                    return Err(self.err("a case label in the scope of a variable-length array (C99 6.8.4.2p2)".to_string()));
                }
                _ => {}
            }
        }
        Ok(body)
    }

    /// One case or default label, its colon too, onto `group`.
    fn parse_case_label(&mut self, group: &mut Vec<Stmt>) -> Result<(), Error> {
        if self.current == Token::Default {
            self.advance()?;
            self.expect(&Token::Colon)?;
            if self.switch_depth == 0 {
                return Err(self.err("default outside a switch (C99 6.8.1p2)".to_string()));
            }
            group.push(Stmt::DefaultLabel);
            return Ok(());
        }
        self.expect(&Token::Case)?;
        let val = self.parse_expr()?;
        if self.current == Token::Ellipsis {
            self.advance()?;
            let end = self.parse_expr()?;
            self.expect(&Token::Colon)?;
            if self.try_const_eval_with_enums(&val).is_none() || self.try_const_eval_with_enums(&end).is_none() {
                return Err(self.err("case range bound is not a constant expression".to_string()));
            }
            if self.switch_depth == 0 {
                return Err(self.err("case outside a switch (C99 6.8.1p2)".to_string()));
            }
            // One label for the range, compared against both bounds: one
            // per value took a label for each of up to 2^64 of them.
            group.push(Stmt::CaseRange(val, end));
            return Ok(());
        }
        self.expect(&Token::Colon)?;
        if self.switch_depth == 0 {
            return Err(self.err("case outside a switch (C99 6.8.1p2)".to_string()));
        }
        if self.try_const_eval_with_enums(&val).is_none() {
            return Err(self.err("a case label that is not an integer constant expression (C99 6.8.4.2p3)".to_string()));
        }
        group.push(Stmt::CaseLabel(val));
        Ok(())
    }

    /// The statement an `if`, `else`, loop or braceless switch governs: a
    /// block, or one statement, which a declaration is not (C99 6.8).  A
    /// case or default label takes the statement it labels (6.8.1): the
    /// run of labels and that statement come back together, so `if (d)
    /// case 2: f();` keeps the call in the if.
    fn parse_body(&mut self) -> Result<Vec<Stmt>, Error> {
        if self.current == Token::LBrace {
            return self.parse_block_stmts();
        }
        if matches!(self.current, Token::Case | Token::Default) {
            let mut stmts = Vec::new();
            while matches!(self.current, Token::Case | Token::Default) {
                self.parse_case_label(&mut stmts)?;
            }
            stmts.extend(self.parse_body()?);
            return Ok(stmts);
        }
        let declares = (self.is_type_token() && !self.is_label_stmt())
            || matches!(self.current, Token::Static | Token::Extern | Token::Register | Token::Auto | Token::Typedef);
        if declares {
            return Err(self.err("a declaration is not a statement (C99 6.8)".to_string()));
        }
        Ok(vec![self.parse_stmt()?])
    }

    fn parse_do_while(&mut self) -> Result<Stmt, Error> {
        self.expect(&Token::Do)?;

        self.loop_depth += 1;
        let body = self.parse_body();
        self.loop_depth -= 1;
        let body = body?;

        self.expect(&Token::While)?;
        self.expect(&Token::LParen)?;
        let cond = self.parse_expr()?;
        self.expect(&Token::RParen)?;
        self.expect(&Token::Semicolon)?;

        Ok(Stmt::DoWhile { body, cond })
    }

    // ---- Expression parsing (Pratt / precedence climbing) ----

    fn parse_expr(&mut self) -> Result<Expr, Error> {
        let mut expr = self.parse_assign()?;
        while self.current == Token::Comma {
            self.advance()?;
            let rhs = self.parse_assign()?;
            expr = Expr::Comma(Box::new(expr), Box::new(rhs));
        }
        Ok(expr)
    }

    fn parse_assign(&mut self) -> Result<Expr, Error> {
        let expr = self.parse_ternary()?;

        // Check for assignment: expr = expr
        if self.current == Token::Assign {
            self.advance()?;
            let value = self.parse_assign()?;
            return Ok(Expr::Assign {
                target: Box::new(expr),
                value: Box::new(value),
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
            let value = self.parse_assign()?;
            return Ok(Expr::CompoundAssign {
                op,
                target: Box::new(expr),
                value: Box::new(value),
            });
        }

        Ok(expr)
    }

    fn parse_ternary(&mut self) -> Result<Expr, Error> {
        let cond = self.parse_binary(0)?;

        if self.current == Token::Question {
            self.advance()?;
            let then_expr = self.parse_expr()?;
            self.expect(&Token::Colon)?;
            let else_expr = self.parse_ternary()?;
            Ok(Expr::Ternary {
                cond: Box::new(cond),
                then_expr: Box::new(then_expr),
                else_expr: Box::new(else_expr),
            })
        } else {
            Ok(cond)
        }
    }

    fn parse_binary(&mut self, min_prec: u8) -> Result<Expr, Error> {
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
            let rhs = self.parse_binary(prec + 1)?;
            lhs = Expr::Binary {
                op,
                lhs: Box::new(lhs),
                rhs: Box::new(rhs),
            };
        }

        Ok(lhs)
    }

    fn parse_unary(&mut self) -> Result<Expr, Error> {
        match &self.current {
            Token::Ident(name) if name == "__real__" => {
                self.advance()?;
                let operand = self.parse_unary()?;
                Ok(Expr::RealPart(Box::new(operand)))
            }
            Token::Ident(name) if name == "__imag__" => {
                self.advance()?;
                let operand = self.parse_unary()?;
                Ok(Expr::ImagPart(Box::new(operand)))
            }
            Token::Plus => {
                // Unary plus: a no-op (integer promotion only).
                self.advance()?;
                self.parse_unary()
            }
            Token::Minus => {
                self.advance()?;
                let operand = self.parse_unary()?;
                Ok(Expr::Unary {
                    op: UnaryOp::Neg,
                    operand: Box::new(operand),
                })
            }
            Token::Tilde => {
                self.advance()?;
                let operand = self.parse_unary()?;
                Ok(Expr::Unary {
                    op: UnaryOp::BitNot,
                    operand: Box::new(operand),
                })
            }
            Token::Bang => {
                self.advance()?;
                let operand = self.parse_unary()?;
                Ok(Expr::Unary {
                    op: UnaryOp::LogNot,
                    operand: Box::new(operand),
                })
            }
            Token::Star => {
                self.advance()?;
                let operand = self.parse_unary()?;
                Ok(Expr::Deref(Box::new(operand)))
            }
            Token::Amp => {
                self.advance()?;
                let operand = self.parse_unary()?;
                if let Expr::Ident(n) = &operand {
                    if matches!(self.storage_of(n), Some((_, Storage::Register))) {
                        return Err(self.err(format!("& of `{n}`, a register object (C99 6.5.3.2p1)")));
                    }
                }
                Ok(Expr::AddrOf(Box::new(operand)))
            }
            Token::PlusPlus => {
                self.advance()?;
                let operand = self.parse_unary()?;
                Ok(Expr::PreInc(Box::new(operand)))
            }
            Token::MinusMinus => {
                self.advance()?;
                let operand = self.parse_unary()?;
                Ok(Expr::PreDec(Box::new(operand)))
            }
            _ => self.parse_postfix(),
        }
    }

    fn parse_postfix(&mut self) -> Result<Expr, Error> {
        let mut expr = self.parse_primary()?;
        loop {
            match &self.current {
                Token::LBracket => {
                    self.advance()?;
                    let idx = self.parse_expr()?;
                    self.expect(&Token::RBracket)?;
                    expr = Expr::Index(Box::new(expr), Box::new(idx));
                }
                Token::Dot => {
                    self.advance()?;
                    let member = self.expect_ident()?;
                    expr = Expr::Member(Box::new(expr), member);
                }
                Token::Arrow => {
                    self.advance()?;
                    let member = self.expect_ident()?;
                    expr = Expr::Arrow(Box::new(expr), member);
                }
                Token::LParen => {
                    // Indirect function call: expr(args)
                    self.advance()?;
                    let mut args = Vec::new();
                    if self.current != Token::RParen {
                        loop {
                            args.push(self.parse_assign()?);
                            if self.current == Token::Comma {
                                self.advance()?;
                            } else {
                                break;
                            }
                        }
                    }
                    self.expect(&Token::RParen)?;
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
                                func_expr: Box::new(expr),
                                args,
                            };
                        }
                    }
                }
                Token::PlusPlus => {
                    self.advance()?;
                    expr = Expr::PostInc(Box::new(expr));
                }
                Token::MinusMinus => {
                    self.advance()?;
                    expr = Expr::PostDec(Box::new(expr));
                }
                _ => break,
            }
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
            Token::ImagFloatLit(_) => {
                let Token::ImagFloatLit(val) = self.advance()? else {
                    unreachable!()
                };
                Ok(Expr::ImagLit(val))
            }
            Token::Ident(_) => {
                let Token::Ident(name) = self.advance()? else {
                    unreachable!()
                };
                // C99 6.4.2.2: __func__ is implicitly declared as a string literal.
                if name == "__func__" {
                    return Ok(Expr::StringLit(self.current_function.clone()));
                }
                if name == "__builtin_types_compatible_p" {
                    self.expect(&Token::LParen)?;
                    let lhs = self.parse_type()?;
                    let lhs = self.parse_pointer_type(lhs);
                    self.expect(&Token::Comma)?;
                    let rhs = self.parse_type()?;
                    let rhs = self.parse_pointer_type(rhs);
                    self.expect(&Token::RParen)?;
                    return Ok(Expr::IntLit(
                        (lhs == rhs) as i64,
                        crate::token::IntSuffix::None,
                    ));
                }
                if name == "__builtin_offsetof" {
                    return self.parse_offsetof();
                }
                // Function call?
                if self.current == Token::LParen {
                    self.advance()?;
                    let mut args = Vec::new();
                    if self.current != Token::RParen {
                        loop {
                            args.push(self.parse_assign()?);
                            if self.current == Token::Comma {
                                self.advance()?;
                            } else {
                                break;
                            }
                        }
                    }
                    self.expect(&Token::RParen)?;
                    if let Some(e) = self.constant_builtin(&name, &mut args)? {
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
            Token::Alignof => {
                self.advance()?;
                self.expect(&Token::LParen)?;
                if !self.is_type_token() {
                    return Err(self.err("__alignof__ takes a type name".to_string()));
                }
                let ty = self.parse_type()?;
                let ty = self.parse_pointer_type(ty);
                // `__alignof__(int (*)(int))`, the same declarator form
                // `sizeof` accepts.
                let ty = if self.current == Token::LParen && self.is_fnptr_declarator() {
                    self.parse_paren_abstract_declarator(ty)?
                } else {
                    ty
                };
                let (ty, _) = self.parse_array_dimensions(ty)?;
                self.expect(&Token::RParen)?;
                let align = crate::types::alignment_ctx(&ty, &self.type_ctx());
                Ok(Expr::IntLit(i64::from(align), crate::token::IntSuffix::None))
            }
            Token::Sizeof => {
                self.advance()?;
                if self.current == Token::LParen {
                    self.advance()?;
                    // Try to parse as type first, then fall back to expression.
                    if self.is_type_token() {
                        let ty = self.parse_type()?;
                        let ty = self.parse_pointer_type(ty);
                        // Function pointer type: sizeof(rettype (*)(params))
                        let ty = if self.current == Token::LParen && self.is_fnptr_declarator() {
                            self.parse_paren_abstract_declarator(ty)?
                        } else {
                            ty
                        };
                        let (ty, vla_dim) = self.parse_array_dimensions(ty)?;
                        self.expect(&Token::RParen)?;
                        // `sizeof (struct s){1, 2}`: a compound literal, whose
                        // initializer completes an array of unknown size.
                        if self.current == Token::LBrace && vla_dim.is_none() {
                            let init = self.parse_init_list()?;
                            let ty = match (&ty, &init) {
                                (Type::Array(elem, None), Expr::InitList(items)) => {
                                    Type::Array(elem.clone(), Some(items.len()))
                                }
                                _ => ty,
                            };
                            return Ok(Expr::Sizeof(Box::new(crate::ast::SizeofArg::Type(ty))));
                        }
                        if let Some(dim) = vla_dim {
                            let elem_size = match &ty {
                                Type::Array(elem, _) => elem.size_bytes().max(1),
                                _ => 1,
                            };
                            return Ok(Expr::Binary {
                                op: BinaryOp::Mul,
                                lhs: Box::new(dim.total),
                                rhs: Box::new(Expr::IntLit(
                                    elem_size as i64,
                                    crate::token::IntSuffix::None,
                                )),
                            });
                        }
                        Ok(Expr::Sizeof(Box::new(crate::ast::SizeofArg::Type(ty))))
                    } else {
                        let expr = self.parse_expr()?;
                        self.expect(&Token::RParen)?;
                        Ok(Expr::Sizeof(Box::new(crate::ast::SizeofArg::Expr(expr))))
                    }
                } else {
                    // sizeof without parens: sizeof unary-expression
                    let expr = self.parse_unary()?;
                    Ok(Expr::Sizeof(Box::new(crate::ast::SizeofArg::Expr(expr))))
                }
            }
            Token::LParen => {
                self.advance()?;
                if self.current == Token::LBrace {
                    let stmts = self.parse_block_stmts()?;
                    self.expect(&Token::RParen)?;
                    if let Some(v) = eval_simple_stmt_expr(&stmts) {
                        return Ok(Expr::IntLit(v, crate::token::IntSuffix::None));
                    }
                    return Err(self.err("unsupported statement expression".into()));
                }
                // Check for cast or compound literal: (type)expr or (type){...}
                if self.is_type_token() {
                    let ty = self.parse_type()?;
                    let ty = self.parse_pointer_type(ty);
                    // Function pointer type cast: (rettype (*)(params))
                    let ty = if self.current == Token::LParen && self.is_fnptr_declarator() {
                        self.parse_paren_abstract_declarator(ty)?
                    } else {
                        ty
                    };
                    // Handle array type in cast/compound literal: (int[3]) or (int[])
                    let (ty, _) = self.parse_array_dimensions(ty)?;
                    self.expect(&Token::RParen)?;
                    if self.current == Token::LBrace {
                        // Compound literal: (type){initializer-list}
                        let init = self.parse_init_list()?;
                        Ok(Expr::Cast(ty, Box::new(init)))
                    } else {
                        let operand = self.parse_unary()?;
                        // A cast names a scalar type or void (C99 6.5.4p2);
                        // GCC's cast to a union is not taken.
                        if matches!(
                            self.resolve_typedefs(&ty),
                            Type::Struct { .. } | Type::Union { .. } | Type::Array(..)
                        ) {
                            return Err(self.err("a cast to a struct, union or array type (C99 6.5.4p2)".to_string()));
                        }
                        Ok(Expr::Cast(ty, Box::new(operand)))
                    }
                } else {
                    let expr = self.parse_expr()?;
                    self.expect(&Token::RParen)?;
                    Ok(expr)
                }
            }
            _ => Err(self.err(format!("expected expression, got {:?}", self.current))),
        }
    }
}

/// Evaluate a constant expression at compile time (for enum values).
/// Supports integer literals and simple unary minus.
fn eval_simple_stmt_expr(stmts: &[Stmt]) -> Option<i64> {
    let mut env = std::collections::HashMap::new();
    let mut last = None;
    for stmt in stmts {
        last = eval_simple_stmt(stmt, &mut env)?;
    }
    last
}

fn eval_simple_stmt(
    stmt: &Stmt,
    env: &mut std::collections::HashMap<String, i64>,
) -> Option<Option<i64>> {
    match stmt {
        Stmt::VarDecl { name, init, .. } => {
            let v = if let Some(init) = init {
                eval_simple_expr(init, env)?
            } else {
                0
            };
            env.insert(name.clone(), v);
            Some(None)
        }
        Stmt::Expr(expr) => Some(Some(eval_simple_expr(expr, env)?)),
        Stmt::DeclGroup(stmts) | Stmt::Block(stmts) => {
            let mut last = None;
            for stmt in stmts {
                last = eval_simple_stmt(stmt, env)?;
            }
            Some(last)
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(init) = init {
                eval_simple_stmt(init, env)?;
            }
            let mut guard = 0;
            while if let Some(cond) = cond {
                eval_simple_expr(cond, env)?
            } else {
                1
            } != 0
            {
                for stmt in body {
                    eval_simple_stmt(stmt, env)?;
                }
                if let Some(step) = step {
                    eval_simple_expr(step, env)?;
                }
                guard += 1;
                if guard > 100_000 {
                    return None;
                }
            }
            Some(None)
        }
        Stmt::Return(Some(expr)) => Some(Some(eval_simple_expr(expr, env)?)),
        Stmt::Return(None) => Some(Some(0)),
        _ => None,
    }
}

fn eval_simple_expr(expr: &Expr, env: &mut std::collections::HashMap<String, i64>) -> Option<i64> {
    match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        Expr::Ident(name) => env.get(name).copied(),
        Expr::Unary { op, operand } => {
            let v = eval_simple_expr(operand, env)?;
            Some(match op {
                UnaryOp::Neg => -v,
                UnaryOp::BitNot => !v,
                UnaryOp::LogNot => (v == 0) as i64,
            })
        }
        Expr::Binary { op, lhs, rhs } => {
            let l = eval_simple_expr(lhs, env)?;
            let r = eval_simple_expr(rhs, env)?;
            Some(match op {
                BinaryOp::Add => l.wrapping_add(r),
                BinaryOp::Sub => l.wrapping_sub(r),
                BinaryOp::Mul => l.wrapping_mul(r),
                BinaryOp::Div => l / r,
                BinaryOp::Mod => l % r,
                BinaryOp::BitAnd => l & r,
                BinaryOp::BitOr => l | r,
                BinaryOp::BitXor => l ^ r,
                BinaryOp::Shl => l << r,
                BinaryOp::Shr => ((l as u64) >> r) as i64,
                BinaryOp::Eq => (l == r) as i64,
                BinaryOp::Ne => (l != r) as i64,
                BinaryOp::Lt => (l < r) as i64,
                BinaryOp::Gt => (l > r) as i64,
                BinaryOp::Le => (l <= r) as i64,
                BinaryOp::Ge => (l >= r) as i64,
                BinaryOp::LogAnd => ((l != 0) && (r != 0)) as i64,
                BinaryOp::LogOr => ((l != 0) || (r != 0)) as i64,
            })
        }
        Expr::Assign { target, value } => {
            let v = eval_simple_expr(value, env)?;
            let Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            env.insert(name.clone(), v);
            Some(v)
        }
        Expr::CompoundAssign { op, target, value } => {
            let Expr::Ident(name) = target.as_ref() else {
                return None;
            };
            let lhs = *env.get(name)?;
            let rhs = eval_simple_expr(value, env)?;
            let v = match op {
                BinaryOp::Add => lhs.wrapping_add(rhs),
                BinaryOp::Sub => lhs.wrapping_sub(rhs),
                BinaryOp::Mul => lhs.wrapping_mul(rhs),
                BinaryOp::Div => lhs / rhs,
                BinaryOp::Mod => lhs % rhs,
                BinaryOp::BitAnd => lhs & rhs,
                BinaryOp::BitOr => lhs | rhs,
                BinaryOp::BitXor => lhs ^ rhs,
                BinaryOp::Shl => lhs << rhs,
                BinaryOp::Shr => ((lhs as u64) >> rhs) as i64,
                _ => return None,
            };
            env.insert(name.clone(), v);
            Some(v)
        }
        Expr::PostInc(inner) => {
            let Expr::Ident(name) = inner.as_ref() else {
                return None;
            };
            let old = *env.get(name)?;
            env.insert(name.clone(), old + 1);
            Some(old)
        }
        Expr::PreInc(inner) => {
            let Expr::Ident(name) = inner.as_ref() else {
                return None;
            };
            let new = *env.get(name)? + 1;
            env.insert(name.clone(), new);
            Some(new)
        }
        Expr::PostDec(inner) => {
            let Expr::Ident(name) = inner.as_ref() else {
                return None;
            };
            let old = *env.get(name)?;
            env.insert(name.clone(), old - 1);
            Some(old)
        }
        Expr::PreDec(inner) => {
            let Expr::Ident(name) = inner.as_ref() else {
                return None;
            };
            let new = *env.get(name)? - 1;
            env.insert(name.clone(), new);
            Some(new)
        }
        Expr::Comma(lhs, rhs) => {
            eval_simple_expr(lhs, env)?;
            eval_simple_expr(rhs, env)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            if eval_simple_expr(cond, env)? != 0 {
                eval_simple_expr(then_expr, env)
            } else {
                eval_simple_expr(else_expr, env)
            }
        }
        Expr::Cast(_, inner) => eval_simple_expr(inner, env),
        _ => None,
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
                Type::Char | Type::Short | Type::Bool => CONST_INT,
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

/// Try to evaluate a constant expression. Returns `None` when the expression
/// contains non-constant sub-expressions (e.g. variable references), which
/// indicates a VLA dimension.
fn try_const_eval(expr: &Expr) -> Option<i64> {
    match expr {
        Expr::IntLit(v, _) => Some(*v),
        Expr::CharLit(v) => Some(*v),
        Expr::Unary { op, operand } => {
            let v = try_const_eval(operand)?;
            match op {
                UnaryOp::Neg => Some(-v),
                UnaryOp::BitNot => Some(!v),
                UnaryOp::LogNot => Some(if v == 0 { 1 } else { 0 }),
            }
        }
        Expr::Binary { op, lhs, rhs } => {
            // Short-circuit operators: evaluate rhs only when needed so
            // that an unfoldable rhs does not poison a determined result
            // (e.g. `1 || x` is 1 even if x is non-constant).
            match op {
                BinaryOp::LogAnd => {
                    let l = try_const_eval(lhs)?;
                    if l == 0 {
                        return Some(0);
                    }
                    let r = try_const_eval(rhs)?;
                    return Some(if r != 0 { 1 } else { 0 });
                }
                BinaryOp::LogOr => {
                    let l = try_const_eval(lhs)?;
                    if l != 0 {
                        return Some(1);
                    }
                    let r = try_const_eval(rhs)?;
                    return Some(if r != 0 { 1 } else { 0 });
                }
                _ => {}
            }
            let l = try_const_eval(lhs)?;
            let r = try_const_eval(rhs)?;
            match op {
                BinaryOp::Add => Some(l + r),
                BinaryOp::Sub => Some(l - r),
                BinaryOp::Mul => Some(l * r),
                BinaryOp::Div => {
                    if r == 0 {
                        None
                    } else {
                        Some(l / r)
                    }
                }
                BinaryOp::Mod => {
                    if r == 0 {
                        None
                    } else {
                        Some(l % r)
                    }
                }
                BinaryOp::BitAnd => Some(l & r),
                BinaryOp::BitOr => Some(l | r),
                BinaryOp::BitXor => Some(l ^ r),
                BinaryOp::Shl => Some(l << r),
                BinaryOp::Shr => Some(l >> r),
                BinaryOp::Eq => Some(if l == r { 1 } else { 0 }),
                BinaryOp::Ne => Some(if l != r { 1 } else { 0 }),
                BinaryOp::Lt => Some(if l < r { 1 } else { 0 }),
                BinaryOp::Gt => Some(if l > r { 1 } else { 0 }),
                BinaryOp::Le => Some(if l <= r { 1 } else { 0 }),
                BinaryOp::Ge => Some(if l >= r { 1 } else { 0 }),
                BinaryOp::LogAnd | BinaryOp::LogOr => unreachable!(),
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            let c = try_const_eval(cond)?;
            if c != 0 {
                try_const_eval(then_expr)
            } else {
                try_const_eval(else_expr)
            }
        }
        Expr::Sizeof(arg) => match arg.as_ref() {
            SizeofArg::Type(ty) => {
                // The parser has no view of later-declared struct_defs,
                // so a tag-only aggregate's layout is unknowable here.
                // Returning its bogus zero-byte size would silently
                // produce `int arr[sizeof(struct x)] == arr[0]` for a
                // forward-referenced tag. Defer to lowering by marking
                // this expression as non-constant; arrays of unknown
                // constant dimension become VLAs downstream and are
                // sized correctly once struct_defs is in scope.
                if matches!(ty.unqualified(), Type::Struct { fields, .. } | Type::Union { fields, .. } if fields.is_empty())
                {
                    return None;
                }
                Some(ty.size_bytes() as i64)
            }
            SizeofArg::Expr(_) => None,
        },
        Expr::Cast(_, inner) => try_const_eval(inner),
        _ => None,
    }
}

/// Parse a C source string into a translation unit.
pub fn parse(src: &str) -> Result<TranslationUnit, Error> {
    let mut parser = Parser::new(src)?;
    parser.parse_translation_unit()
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
                    struct_defs.push((n.clone(), fields.clone()));
                    if *packed != 0 {
                        struct_packs.push((n.clone(), *packed));
                    }
                }
            }
            // A tag defined inside a member's declaration has file scope
            // too (C99 6.2.1p4): `struct S { struct T {...} t; }` declares T.
            for (_, fty) in fields {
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
const ALIGNED_OBJECTS_ONLY: &str =
    "__attribute__((aligned)) on a type is not supported: selcc aligns file-scope objects only";

/// libsel's variadic functions and their named-parameter counts.
const BUILTIN_VARIADICS: &[(&str, usize)] = &[("printf", 1), ("sprintf", 2), ("snprintf", 3)];

/// The statement a block-scope `extern T v;` leaves where it stood, until
/// `bind_block_externs` has taken it out.
const EXTERN_MARK: &str = "\u{1}extern";

/// Give every local that shares its name with a block-scope `extern`
/// object a name of its own, so that the name, wherever the `extern` is
/// in scope, means the file-scope object (C99 6.2.2p4) and nothing that
/// looks names up later can take it for the local it hides.  Removes the
/// marks the declarations left.
fn bind_block_externs(params: &mut [(String, Type)], body: &mut [Stmt]) {
    let mut externs = std::collections::HashSet::new();
    collect_extern_marks(body, &mut externs);
    if externs.is_empty() {
        return;
    }
    let mut scopes = ExternScopes { externs, stack: vec![std::collections::HashMap::new()], fresh: 0 };
    for (name, _) in params.iter_mut() {
        scopes.declare(name);
    }
    scopes.block(body);
}

fn is_extern_mark(s: &Stmt) -> bool {
    matches!(s, Stmt::Expr(Expr::Call { name, .. }) if name == EXTERN_MARK)
}

fn collect_extern_marks(stmts: &[Stmt], out: &mut std::collections::HashSet<String>) {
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
    externs: std::collections::HashSet<String>,
    stack: Vec<std::collections::HashMap<String, Option<String>>>,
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
        self.stack.push(std::collections::HashMap::new());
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
                self.stack.push(std::collections::HashMap::new());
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
            | Expr::DesignatedInit { value: a, .. }
            | Expr::RealPart(a)
            | Expr::ImagPart(a) => self.expr(a),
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

    /// `int a, b;` declares two K&R parameters (920604-1).
    #[test]
    fn knr_declaration_with_two_declarators() {
        let unit = parse("int f(a, p) int a, *p; { return a + *p; }").unwrap();
        let params = &unit.functions[0].params;
        assert_eq!(params[0].1, Type::Int);
        assert_eq!(params[1].1, Type::Pointer(Box::new(Type::Int)));
    }

    /// `_Complex` before the base type starts a declaration in a block
    /// and a cast's type name (C99 6.7.2p2 lets the specifiers come in any
    /// order).
    #[test]
    fn complex_may_lead_the_specifiers() {
        parse("float f(void) { _Complex float a = 1.0f; return __real__ (_Complex float)a; }").unwrap();
    }

    /// A `;` after a function body is taken, with a warning; an attribute
    /// after a bit-field's width is read, `packed` there refused, and
    /// `mode` refused where it is not applied.
    #[test]
    fn stray_semicolons_and_member_attributes() {
        parse("int f(void) { return 0; };\n;\nstruct S { unsigned a : 3 __attribute__((unused)); };").unwrap();
        assert!(parse("struct S { unsigned a : 16; unsigned long b : 16 __attribute__((packed)); };").is_err());
        parse("typedef int di __attribute__((mode(DI)));").unwrap();
        assert!(parse("int x __attribute__((__mode__(__SI__)));").is_err());
        assert!(parse("int f(int x __attribute__((mode(DI))));").is_err());
        assert!(parse("typedef float q __attribute__((mode(QI)));").is_err());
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

    /// GCC's obsolete `field: value` designates as `.field = value` does.
    #[test]
    fn a_colon_designator_names_a_field() {
        let unit = parse("struct S { int a, b; } x = {b: 1, a: 2};").unwrap();
        let init = format!("{:?}", unit.globals[0].init);
        assert!(init.contains("field: \"b\"") && init.contains("field: \"a\""), "{init}");
    }

    /// An undeclared `__builtin_printf` is variadic as printf is
    /// (20020406-1).
    #[test]
    fn builtin_printf_is_variadic_undeclared() {
        let unit = parse("int f(void) { return __builtin_printf(\"%d %d\", 1, 2); }").unwrap();
        assert_eq!(unit.variadic_named_counts.get("__builtin_printf"), Some(&1));
        assert!(unit.variadic_functions.contains("__builtin_printf"));
    }

    /// Each member declarator has its own pointers (pr61964).
    #[test]
    fn member_declarators_have_their_own_pointers() {
        let unit = parse("struct A { int v; }; struct B { struct A *x, *y; int *p, q; };").unwrap();
        let (_, fields) = unit.struct_defs.iter().find(|(n, _)| n == "B").unwrap();
        let a = Type::Struct { name: Some("A".into()), fields: vec![], packed: 0 };
        assert_eq!(fields[1].1, Type::Pointer(Box::new(a)));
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

    /// An attribute that would change a type selcc does not implement is
    /// refused (pr110817, 20010904-1).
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
        assert!(parse("void f(void) { int v __attribute__((aligned(8))); }").is_ok());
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
    fn parse_pointer_deref() {
        let src = "int f(int *p) { return *p; }";
        let unit = parse(src).unwrap();
        let f = &unit.functions[0];
        assert_eq!(f.params[0].1, Type::Pointer(Box::new(Type::Int)));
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
        assert_eq!(unit.declared_param_types.get("k"), Some(&vec![Type::Double]));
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
                    crate::ast::SizeofArg::Type(Type::Int)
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
        assert_eq!(f.params[0].1, Type::Pointer(Box::new(Type::Char)));
        assert_eq!(f.params[1].1, Type::Unsigned(Box::new(Type::Int)));
        assert_eq!(f.params[2].1, Type::Long);
    }

    #[test]
    fn parse_array_decl() {
        let src = "int f() { int arr[10]; return arr[0]; }";
        let unit = parse(src).unwrap();
        match &unit.functions[0].body[0] {
            Stmt::VarDecl { name, ty, .. } => {
                assert_eq!(name, "arr");
                assert_eq!(*ty, Type::Array(Box::new(Type::Int), Some(10)));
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
        let unit = parse("int f() { goto end; return 0; }").unwrap();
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

    /// `__alignof__` folds to the type's alignment where it is
    /// parsed.  Values agreed with cc21k for this part: a `long long`
    /// and a `double` align to 4 here, not 8 as on the host.
    #[test]
    fn alignof_folds_to_the_type_alignment() {
        let src = "struct U { char c; int i; };
                   struct P { char a; char b; };
                   int a_int = __alignof__(int);
                   int a_char = __alignof__(char);
                   int a_short = __alignof__(short);
                   int a_ll = __alignof__(long long);
                   int a_u = __alignof__(struct U);
                   int a_p = __alignof__(struct P);";
        let unit = parse(src).expect("parse __alignof__");
        let want = [
            ("a_int", 4),
            ("a_char", 1),
            ("a_short", 2),
            ("a_ll", 4),
            ("a_u", 4),
            ("a_p", 1),
        ];
        for (name, value) in want {
            let global = unit
                .globals
                .iter()
                .find(|g| g.name == name)
                .unwrap_or_else(|| panic!("{name} missing"));
            match global.init.as_ref() {
                Some(Expr::IntLit(got, _)) => assert_eq!(*got, value, "{name}"),
                other => panic!("{name}: expected a folded alignment, got {other:?}"),
            }
        }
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
            assert!(msg.contains("has incomplete type"), "{src}: {msg}");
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
        assert!(msg.contains("bitfield width is not a constant expression"), "{msg}");
    }

    #[test]
    fn case_range_bounds_take_enum_constants() {
        let src = "enum { LO = 2, HI = 4 };
                   int f(int x) { switch (x) { case LO ... HI: return 7; } return 0; }";
        let unit = parse(src).unwrap();
        let dump = format!("{unit:?}");
        assert!(dump.contains(r#"CaseRange(Ident("LO"), Ident("HI"))"#), "{dump}");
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
                assert_eq!(*ty, Type::Array(Box::new(Type::Int), Some(3)));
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
            Type::Array(Box::new(Type::Int), Some(3))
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
                assert_eq!(*ty, Type::Volatile(Box::new(Type::Int)));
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
        let fnptr = Type::FunctionPtr { return_type: Box::new(Type::Int), params: vec![], variadic: false };
        assert_eq!(*tys[0], Type::Volatile(Box::new(fnptr.clone())));
        assert_eq!(*tys[1], Type::Volatile(Box::new(Type::Pointer(Box::new(Type::Int)))));
        assert_eq!(
            *tys[2],
            Type::Volatile(Box::new(Type::Pointer(Box::new(Type::Const(Box::new(fnptr))))))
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
                assert_eq!(*ty, Type::Array(Box::new(Type::Int), Some(4)));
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
                    Type::Array(Box::new(Type::Array(Box::new(Type::Int), Some(3))), Some(2))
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
        assert!(parse("int f(int x) { enum { A = 1, B }; switch (x) { case A: case B: return 1; case 3 ... 5: return 2; } return 0; }").is_ok());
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
            Type::Pointer(Box::new(Type::Volatile(Box::new(Type::Int))))
        );
        // A qualifier after the `*` really does qualify the pointer.
        let unit = parse("int *volatile q; int f(void) { return 0; }").unwrap();
        assert_eq!(
            unit.globals[0].ty,
            Type::Volatile(Box::new(Type::Pointer(Box::new(Type::Int))))
        );
        // Without a declarator the qualifier lands where it always did.
        let unit = parse("volatile int v; int f(void) { return 0; }").unwrap();
        assert_eq!(unit.globals[0].ty, Type::Volatile(Box::new(Type::Int)));
        // And an array's bounds are applied after the qualifier, so its
        // element type carries it -- unchanged by this.
        let unit = parse("volatile int a[4]; int f(void) { return 0; }").unwrap();
        assert_eq!(
            unit.globals[0].ty,
            Type::Array(Box::new(Type::Volatile(Box::new(Type::Int))), Some(4))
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
                Type::Pointer(Box::new(Type::Volatile(Box::new(Type::Int))))
            );
        }
    }

    #[test]
    fn parse_complex_type() {
        let src = "float _Complex z; int f() { return 0; }";
        let unit = parse(src).unwrap();
        assert!(!unit.globals.is_empty());
        assert_eq!(unit.globals[0].ty, Type::Complex(Box::new(Type::Float)));
    }

    #[test]
    fn double_and_long_double_are_binary64() {
        let unit = parse("double d; long double q; const double c = 2.5; float x = 3.1; float y = 2.5L;").unwrap();
        assert_eq!(unit.globals[0].ty, Type::Double);
        assert_eq!(unit.globals[1].ty, Type::Double);
        assert_eq!(unit.globals[2].ty, Type::Const(Box::new(Type::Double)));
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

    /// `__typeof__(name)` is the type the object was declared with, in
    /// the scope it is read in; another expression is refused.
    #[test]
    fn typeof_takes_the_declared_type() {
        let src = "double g; int f(long long p) { float x; { short x; __typeof__(x) a; } __typeof__(x) b; __typeof__(p) c; __typeof__(g) d; return 0; }";
        let unit = parse(src).unwrap();
        let dump = format!("{:?}", unit.functions[0].body);
        for want in [r#"name: "a", ty: Short"#, r#"name: "b", ty: Float"#, r#"name: "c", ty: LongLong"#, r#"name: "d", ty: Double"#] {
            assert!(dump.contains(want), "{want}: {dump}");
        }
        let err = parse("int f(int x) { __typeof__(x + 1) y = 0; return y; }").unwrap_err().to_string();
        assert!(err.contains("__typeof__"), "{err}");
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
            "typedef unsigned T; typedef unsigned T;",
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

    /// ADI's memory-space and addressing qualifiers are no C99 qualifiers.
    #[test]
    fn adi_space_qualifiers_are_refused() {
        for src in ["__pm int x;", "int __dm y;", "int *__byte_addressed p;", "__word_addressed int z;", "__section int s;"] {
            assert!(parse(src).is_err(), "accepted: {src}");
        }
    }

    /// `__builtin_quad` was an ADI spelling of `long`; it names nothing now.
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
        assert_eq!(unit.globals[0].ty, Type::Imaginary(Box::new(Type::Float)));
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
            Type::Pointer(Box::new(Type::Int))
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

    #[test]
    fn parse_anonymous_struct_member() {
        let src =
            "struct s { union { int a; float b; }; int c; };\nint f(struct s *p) { return p->c; }";
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
    }

    #[test]
    fn parse_anonymous_nested() {
        let src = r#"
            struct outer {
                union {
                    struct { int x; int y; };
                    int raw;
                };
                int z;
            };
            int f(struct outer *p) { return p->z; }
        "#;
        let unit = parse(src).unwrap();
        assert_eq!(unit.functions.len(), 1);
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
                assert_eq!(*ty, Type::Array(Box::new(Type::Int), None));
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
            matches!(&unit.functions[0].body[0], Stmt::DeclGroup(t) if matches!(t.as_slice(), [Stmt::Typedef { name, vla_dim: None, .. }] if name == "sa")),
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
                assert_eq!(*ty, Type::Array(Box::new(Type::Int), None));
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
                assert_eq!(*ty, Type::Array(Box::new(Type::Int), Some(10)));
                assert!(vla_dim.is_none());
            }
            other => panic!("expected fixed-size array, got {other:?}"),
        }
    }
}
