// SPDX-License-Identifier: GPL-3.0
// types.rs --- C type system representation
// Copyright (c) 2026 Jakob Kastelic

use std::sync::Arc;

/// The types a type is made of are shared, not copied: a copy of a type
/// is one count more on its parts, whatever its depth.  An array of 4000
/// dimensions, or a nest of initializer braces as deep, was copied at
/// every level of every pass that asked about it, in time and memory the
/// square of the depth.  `Eq` makes comparing a shared part with itself
/// one pointer comparison.
#[derive(Debug, Clone, PartialEq, Eq)]
pub enum Type {
    Void,
    /// `signed`: spelled `signed char`, a type apart from plain `char`
    /// (C99 6.2.5p15) though plain `char` is signed here too.
    Char { signed: bool },
    Short,
    Int,
    Long,
    LongLong,
    ULongLong,
    Float,
    /// `long`: `long double`, a type apart from `double` (C99 6.2.5p10)
    /// though both are binary64 here.
    Double { long: bool },
    Unsigned(Arc<Type>),
    Pointer(Arc<Type>),
    Array(Arc<Type>, Option<usize>),
    Struct {
        name: Option<String>,
        fields: Arc<Vec<(String, Type)>>,
        /// `#pragma pack(N)` member-alignment cap captured at parse
        /// time.  `0` means natural alignment (default).  Nonzero `N`
        /// caps each field's effective alignment to `min(N,
        /// natural_align)`, matching the GCC/MSVC `#pragma pack(N)` rule.
        /// Layout queries (`struct_size_bytes_ctx`,
        /// `struct_field_layout_ctx`) take the pack value as an extra
        /// parameter; for tag-only references where the field list is
        /// not visible the value is resolved through
        /// `TypeCtx::resolve_tag_pack`.
        packed: u8,
    },
    Union {
        name: Option<String>,
        fields: Arc<Vec<(String, Type)>>,
        /// See `Type::Struct::packed`.  Unions normally do not need a
        /// pack cap (each member starts at offset 0) but the field is
        /// kept for symmetry and to propagate the cap to a nested
        /// struct member that does not carry its own `packed` value.
        packed: u8,
    },
    Enum {
        name: Option<String>,
    },
    Typedef(String),
    Volatile(Arc<Type>),
    Const(Arc<Type>),
    /// A `restrict`-qualified pointer (C99 6.7.3p7), which only the
    /// conversion constraints read; everything else looks through it.
    Restrict(Arc<Type>),
    /// Bitfield: base integer type with a specific bit width (C99 6.7.2.1).
    Bitfield(Arc<Type>, u8),
    FunctionPtr {
        return_type: Arc<Type>,
        params: Vec<Type>,
        /// True when the declaration ended in `...`.  The variadic call
        /// ABI pushes arguments on the caller's stack instead of passing
        /// them in registers, and an indirect call has only this type to
        /// tell it which convention the callee is compiled for.
        variadic: bool,
        /// `(void)`: a prototype of no parameters, which `params` being
        /// empty does not tell from `()`.
        void_list: bool,
    },
    Bool,
    Complex(Arc<Type>),
    Imaginary(Arc<Type>),
}

/// Tag-to-fields resolver for struct/union types declared by tag only.
///
/// Size and alignment queries need to see the real field list of any
/// nested aggregate; an empty-fields `Type::Struct` (the form produced
/// by the parser when only a tag is visible at the use site) must be
/// expanded through the translation unit's `struct_defs` table before
/// its size can be computed. The `Types` module stays free of
/// compiler-internal types by taking this behaviour as a trait.
pub trait TypeCtx {
    /// Look up the fields of a struct or union declared by tag.
    fn resolve_tag(&self, name: &str) -> Option<&[(String, Type)]>;
    /// Look up the target type of a typedef name.
    fn resolve_typedef(&self, name: &str) -> Option<&Type> {
        let _ = name;
        None
    }
    /// Look up the `#pragma pack(N)` member-alignment cap for a
    /// struct/union declared by tag.  `0` means natural alignment.
    /// Implementations consult the translation-unit `struct_packs`
    /// table populated by the parser; the default returns `0` so
    /// contexts that never see a `#pragma pack` directive can ignore
    /// this entirely.  See `Type::Struct::packed` for rationale.
    fn resolve_tag_pack(&self, name: &str) -> u8 {
        let _ = name;
        0
    }
}

/// An empty context: no tag lookups possible. Used as a degenerate
/// ctx when the caller has no access to struct_defs (e.g. unit tests
/// that build types inline with full field lists).
pub struct NullCtx;
impl TypeCtx for NullCtx {
    fn resolve_tag(&self, _name: &str) -> Option<&[(String, Type)]> {
        None
    }
}

/// Size in bytes of an array of `n` elements of type `elem`, computed
/// wide enough to notice that it does not fit.  `size_bytes_ctx` returns
/// `u32` and its array arm multiplies, so `int a[65536][65536]` and
/// `struct { char pad[1024]; } a[1 << 22]` both wrapped to a size of
/// zero: `sizeof` answered 0 and no storage was emitted, silently.
pub fn array_bytes_checked(elem: &Type, n: usize, ctx: &dyn TypeCtx) -> Option<u32> {
    let bytes = u64::from(size_bytes_ctx(elem, ctx)) * n as u64;
    u32::try_from(bytes).ok()
}

/// Whether `a` and `b` are the same type made of the same shared parts:
/// one level compared, the parts below by identity, so that asking costs
/// nothing of the depth.  Types of no parts are compared whole.
pub fn same_parts(a: &Type, b: &Type) -> bool {
    match (a, b) {
        (Type::Array(x, n), Type::Array(y, m)) => n == m && Arc::ptr_eq(x, y),
        (Type::Bitfield(x, n), Type::Bitfield(y, m)) => n == m && Arc::ptr_eq(x, y),
        (Type::Unsigned(x), Type::Unsigned(y))
        | (Type::Pointer(x), Type::Pointer(y))
        | (Type::Volatile(x), Type::Volatile(y))
        | (Type::Const(x), Type::Const(y))
        | (Type::Restrict(x), Type::Restrict(y))
        | (Type::Complex(x), Type::Complex(y))
        | (Type::Imaginary(x), Type::Imaginary(y)) => Arc::ptr_eq(x, y),
        _ => a == b,
    }
}

/// `ty` with its qualifiers and typedefs looked through.
pub fn peel<'a>(ty: &'a Type, ctx: &'a dyn TypeCtx) -> &'a Type {
    match ty {
        Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => peel(inner, ctx),
        Type::Typedef(name) => match ctx.resolve_typedef(name) {
            Some(t) => peel(t, ctx),
            None => ty,
        },
        _ => ty,
    }
}

/// Whether an array, at any level of its dimensions, has elements that
/// are aggregates of a size no multiple of a word, so that its image has
/// to be laid out byte by byte.  The sizes are found from the innermost
/// element out, each once: asking each level for its size again took
/// time in the square of the dimensions, and as many times over for an
/// initializer braced at each of them.
pub fn array_needs_byte_stride_flatten(ty: &Type, ctx: &dyn TypeCtx) -> bool {
    let mut elems = Vec::new();
    let mut cur = peel(ty, ctx);
    while let Type::Array(elem, Some(_)) = cur {
        elems.push(elem.as_ref());
        cur = peel(elem, ctx);
    }
    let Some(innermost) = elems.last() else {
        return false;
    };
    let mut size = size_bytes_ctx(innermost, ctx);
    for (i, elem) in elems.iter().enumerate().rev() {
        let elem = peel(elem, ctx);
        if i + 1 < elems.len() {
            if let Type::Array(_, Some(n)) = elem {
                size *= *n as u32;
            }
        }
        let aggregate = matches!(elem, Type::Array(..) | Type::Struct { .. } | Type::Union { .. });
        if aggregate && !size.is_multiple_of(4) {
            return true;
        }
    }
    false
}

/// The largest object selcc will lay out.  The part has about 1.5 MB of
/// data memory all told, so nothing anywhere near this can link -- but
/// fitting a u32 was the only bound before, and the emitter materialises
/// an image proportional to the object -- so a declaration asking for
/// hundreds of megabytes takes the compiler to the OOM killer rather than
/// to a diagnostic.
pub const MAX_OBJECT_BYTES: u64 = 16 * 1024 * 1024;

/// Size in bytes, resolving tag-only struct/union references and
/// typedefs through `ctx`. Callers that may see tag-only aggregates
/// (globals, struct fields, sizeof, memcpy dst size, index scaling)
/// MUST use this instead of `Type::size_bytes`, which returns 0 for
/// an empty-fields struct and causes silent layout collapse.
pub fn size_bytes_ctx(ty: &Type, ctx: &dyn TypeCtx) -> u32 {
    match ty {
        Type::Void => 0,
        Type::Bool => 1,
        Type::Char { .. } => 1,
        Type::Short => 2,
        Type::Int | Type::Long | Type::Float => 4,
        Type::LongLong | Type::ULongLong | Type::Double { .. } => 8,
        Type::Unsigned(inner) => size_bytes_ctx(inner, ctx),
        Type::Pointer(_) => 4,
        Type::Array(elem, Some(n)) => element_bytes(elem, ctx).0 * (*n as u32),
        Type::Array(_, None) => 0,
        Type::Struct {
            name,
            fields,
            packed,
        } => {
            let pack = if *packed != 0 {
                *packed
            } else if let Some(n) = name {
                ctx.resolve_tag_pack(n)
            } else {
                0
            };
            if fields.is_empty() {
                if let Some(sname) = name {
                    if let Some(def) = ctx.resolve_tag(sname) {
                        return struct_size_bytes_ctx(def, pack, ctx);
                    }
                }
                0
            } else {
                kept_layout(fields, pack, Layout::StructSize, || struct_size_bytes_ctx(fields, pack, ctx))
            }
        }
        Type::Union { name, fields, packed } if !fields.is_empty() => {
            let pack = if *packed != 0 { *packed } else { name.as_ref().map_or(0, |n| ctx.resolve_tag_pack(n)) };
            kept_layout(fields, pack, Layout::UnionSize, || {
                let widest = fields.iter().map(|(_, t)| size_bytes_ctx(t, ctx)).max().unwrap_or(0);
                align_up(widest, alignment_ctx(ty, ctx))
            })
        }
        Type::Union { name, fields, .. } => {
            // The widest member decides the size, and like a struct the whole
            // object is then rounded up to its own alignment so an array of
            // them keeps every element aligned.  Leaving that out made
            // `union { struct packed_9_bytes a; unsigned short b; }` nine
            // bytes where it is ten.
            let widest = if fields.is_empty() {
                match name.as_ref().and_then(|n| ctx.resolve_tag(n)) {
                    Some(def) => def
                        .iter()
                        .map(|(_, t)| size_bytes_ctx(t, ctx))
                        .max()
                        .unwrap_or(0),
                    None => 0,
                }
            } else {
                fields
                    .iter()
                    .map(|(_, t)| size_bytes_ctx(t, ctx))
                    .max()
                    .unwrap_or(0)
            };
            align_up(widest, alignment_ctx(ty, ctx))
        }
        Type::Enum { .. } => 4,
        Type::Typedef(name) => {
            if let Some(target) = ctx.resolve_typedef(name) {
                return size_bytes_ctx(target, ctx);
            }
            // Typedef names sometimes alias a struct tag directly.
            if let Some(def) = ctx.resolve_tag(name) {
                return struct_size_bytes_ctx(def, ctx.resolve_tag_pack(name), ctx);
            }
            4
        }
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => size_bytes_ctx(inner, ctx),
        Type::Bitfield(inner, _) => size_bytes_ctx(inner, ctx),
        Type::FunctionPtr { .. } => 4,
        Type::Complex(inner) => 2 * size_bytes_ctx(inner, ctx),
        Type::Imaginary(inner) => size_bytes_ctx(inner, ctx),
    }
}

thread_local! {
    /// The sizes of the arrays `element_bytes` was asked about, by the
    /// shared type each is (kept here, so that no other type takes its
    /// place while its size is), those whose size no context can change.
    static ARRAY_BYTES: std::cell::RefCell<std::collections::HashMap<*const Type, (Arc<Type>, u32)>> =
        std::cell::RefCell::new(std::collections::HashMap::new());
    /// `names_no_typedef` of the shared types it was asked about, kept
    /// as `ARRAY_BYTES` keeps them.
    static NO_TYPEDEF: std::cell::RefCell<std::collections::HashMap<*const Type, (Arc<Type>, bool)>> =
        std::cell::RefCell::new(std::collections::HashMap::new());
}

/// Forget what `element_bytes`, `names_no_typedef` and `kept_layout`
/// keep: at the start of each compile, whose types are its own.
pub fn forget_type_facts() {
    ARRAY_BYTES.with(|kept| kept.borrow_mut().clear());
    NO_TYPEDEF.with(|kept| kept.borrow_mut().clear());
    LAYOUTS.with(|kept| kept.borrow_mut().clear());
    FIXED_FIELDS.with(|kept| kept.borrow_mut().clear());
}

type Fields = Arc<Vec<(String, Type)>>;

/// What `kept_layout` keeps of a structure or union.
#[derive(Clone, Copy, PartialEq, Eq, Hash)]
enum Layout {
    StructSize,
    StructAlign,
    UnionSize,
    UnionAlign,
}

thread_local! {
    /// The sizes and alignments of the structures and unions whose
    /// members no context changes, by their shared members and pack.
    static LAYOUTS: std::cell::RefCell<std::collections::HashMap<(*const Vec<(String, Type)>, u8, Layout), (Fields, u32)>> =
        std::cell::RefCell::new(std::collections::HashMap::new());
    /// `fields_fixed` of the members it was asked about.
    static FIXED_FIELDS: std::cell::RefCell<std::collections::HashMap<*const Vec<(String, Type)>, (Fields, bool)>> =
        std::cell::RefCell::new(std::collections::HashMap::new());
}

/// `layout`, the size or alignment of the structure or union of members
/// `fields` under `pack`: found once for members no context changes, as
/// each nested structure's is asked again for every level around it,
/// which for a nest of them took time in the square of its depth.
fn kept_layout(fields: &Fields, pack: u8, layout: Layout, find: impl FnOnce() -> u32) -> u32 {
    if !fields_fixed(fields) {
        return find();
    }
    let key = (Arc::as_ptr(fields), pack, layout);
    if let Some(v) = LAYOUTS.with(|kept| kept.borrow().get(&key).map(|(_, v)| *v)) {
        return v;
    }
    let v = find();
    LAYOUTS.with(|kept| kept.borrow_mut().insert(key, (fields.clone(), v)));
    v
}

/// Whether the layout of members `fields` is the same in every context:
/// no typedef in them, no structure or union named only by its tag or
/// packed as its tag says, outside what pointers point at.
fn fields_fixed(fields: &Fields) -> bool {
    let key = Arc::as_ptr(fields);
    if let Some(fixed) = FIXED_FIELDS.with(|kept| kept.borrow().get(&key).map(|(_, b)| *b)) {
        return fixed;
    }
    let fixed = fields.iter().all(|(_, t)| layout_fixed(t));
    FIXED_FIELDS.with(|kept| kept.borrow_mut().insert(key, (fields.clone(), fixed)));
    fixed
}

fn layout_fixed(ty: &Type) -> bool {
    match ty {
        Type::Typedef(_) => false,
        Type::Struct { name, fields, packed } | Type::Union { name, fields, packed } => {
            !fields.is_empty() && (name.is_none() || *packed != 0) && fields_fixed(fields)
        }
        Type::Pointer(_) | Type::FunctionPtr { .. } => true,
        Type::Unsigned(inner)
        | Type::Array(inner, _)
        | Type::Volatile(inner)
        | Type::Const(inner)
        | Type::Restrict(inner)
        | Type::Bitfield(inner, _)
        | Type::Complex(inner)
        | Type::Imaginary(inner) => layout_fixed(inner),
        _ => true,
    }
}

/// Whether no typedef name is in `part`, through its pointers, arrays,
/// qualifiers and the like (not inside a structure or a function's
/// type): a type resolving its typedefs leaves such a part as it is.
/// Each shared part is asked once, not once for every type it is in.
pub fn names_no_typedef(part: &Arc<Type>) -> bool {
    let inner = match part.as_ref() {
        Type::Typedef(_) => return false,
        Type::Unsigned(inner)
        | Type::Pointer(inner)
        | Type::Array(inner, _)
        | Type::Volatile(inner)
        | Type::Const(inner)
        | Type::Restrict(inner)
        | Type::Bitfield(inner, _)
        | Type::Complex(inner)
        | Type::Imaginary(inner) => inner,
        _ => return true,
    };
    let key = Arc::as_ptr(part);
    if let Some(kept) = NO_TYPEDEF.with(|kept| kept.borrow().get(&key).map(|(_, b)| *b)) {
        return kept;
    }
    let none = names_no_typedef(inner);
    NO_TYPEDEF.with(|kept| kept.borrow_mut().insert(key, (part.clone(), none)));
    none
}

/// The size of the elements of an array, and whether it is one no
/// context can change: an array of arrays is asked its size once, and
/// each array inside it once.  Asked again at each level of an array of
/// 4000 dimensions, its size took time in the square of them.
fn element_bytes(elem: &Arc<Type>, ctx: &dyn TypeCtx) -> (u32, bool) {
    let Type::Array(inner, Some(n)) = elem.as_ref() else {
        return (size_bytes_ctx(elem, ctx), context_free(elem));
    };
    let key = Arc::as_ptr(elem);
    if let Some(bytes) = ARRAY_BYTES.with(|kept| kept.borrow().get(&key).map(|(_, b)| *b)) {
        return (bytes, true);
    }
    let (each, fixed) = element_bytes(inner, ctx);
    let bytes = each * (*n as u32);
    if fixed {
        ARRAY_BYTES.with(|kept| kept.borrow_mut().insert(key, (elem.clone(), bytes)));
    }
    (bytes, fixed)
}

/// Whether the size of `ty`, no array, is the same in every context: no
/// typedef, structure or union in it.
fn context_free(ty: &Type) -> bool {
    match ty {
        Type::Typedef(_) | Type::Struct { .. } | Type::Union { .. } | Type::Array(..) => false,
        Type::Unsigned(inner)
        | Type::Volatile(inner)
        | Type::Const(inner)
        | Type::Restrict(inner)
        | Type::Bitfield(inner, _)
        | Type::Complex(inner)
        | Type::Imaginary(inner) => context_free(inner),
        _ => true,
    }
}

/// Size in 32-bit words, resolving tag-only references through `ctx`.
pub fn size_words_ctx(ty: &Type, ctx: &dyn TypeCtx) -> u32 {
    match ty {
        Type::Void => 0,
        Type::Bool
        | Type::Char { .. }
        | Type::Short
        | Type::Int
        | Type::Long
        | Type::Float => 1,
        Type::LongLong | Type::ULongLong | Type::Double { .. } => 2,
        Type::Unsigned(inner) => size_words_ctx(inner, ctx),
        Type::Pointer(_) | Type::FunctionPtr { .. } => 1,
        Type::Array(elem, Some(n)) => {
            // Narrow-element arrays (`char`, `signed char`, `unsigned
            // char`, `short`, `unsigned short`) are byte-packed: four
            // bytes per 32-bit word, so C99 byte-address semantics hold
            // through `(char *)` casts and `p[i]` indexing.  Without
            // packing, a `char s[5]` would reserve five words, forcing
            // pointer arithmetic into a word-stride that the
            // `(char *)&int` alias case cannot satisfy.  The same logic
            // extends to `short[N]`: with one short per word the index
            // stride (`sizeof(short) == 2`) walks half a word instead
            // of a full element, so `arr[1]` reads inside `arr[0]`.
            //
            // Multi-dimensional arrays of narrow elements byte-pack
            // contiguously across the inner-array boundaries — `short
            // m[2][3]` is six contiguous shorts, not two padded
            // 8-byte rows — so compute the total reservation from the
            // flat `size_bytes_ctx(self)` rather than the recursive
            // `size_words(elem) * n` (which would pad each inner row
            // up to a word boundary).  For wider elements (`int`,
            // `long long`) `size_bytes(elem)` is already a multiple of
            // 4 and the two formulas agree, so this branch keeps the
            // existing layout intact.
            let total_bytes = size_bytes_ctx(elem, ctx) * (*n as u32);
            total_bytes.div_ceil(4).max(1)
        }
        Type::Array(_, None) => 0,
        Type::Struct { .. } => size_bytes_ctx(ty, ctx).div_ceil(4),
        Type::Union { name, fields, .. } => {
            if fields.is_empty() {
                if let Some(uname) = name {
                    if let Some(def) = ctx.resolve_tag(uname) {
                        return def
                            .iter()
                            .map(|(_, t)| size_words_ctx(t, ctx))
                            .max()
                            .unwrap_or(0);
                    }
                }
                0
            } else {
                fields
                    .iter()
                    .map(|(_, t)| size_words_ctx(t, ctx))
                    .max()
                    .unwrap_or(0)
            }
        }
        Type::Enum { .. } => 1,
        Type::Typedef(name) => {
            if let Some(target) = ctx.resolve_typedef(name) {
                return size_words_ctx(target, ctx);
            }
            if let Some(def) = ctx.resolve_tag(name) {
                let bytes: u32 = def.iter().map(|(_, t)| size_bytes_ctx(t, ctx)).sum();
                return bytes.div_ceil(4);
            }
            1
        }
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => size_words_ctx(inner, ctx),
        Type::Bitfield(inner, _) => size_words_ctx(inner, ctx),
        Type::Complex(inner) => 2 * size_words_ctx(inner, ctx),
        Type::Imaginary(inner) => size_words_ctx(inner, ctx),
    }
}

/// Alignment in bytes, resolving tag-only references through `ctx`.
pub fn alignment_ctx(ty: &Type, ctx: &dyn TypeCtx) -> u32 {
    match ty {
        Type::Void => 1,
        Type::Char { .. } => 1,
        Type::Short => 2,
        Type::Int | Type::Long | Type::Float | Type::Double { .. } => 4,
        Type::LongLong | Type::ULongLong => 4,
        Type::Unsigned(inner) => alignment_ctx(inner, ctx),
        Type::Pointer(_) | Type::FunctionPtr { .. } => 4,
        Type::Array(elem, _) => alignment_ctx(elem, ctx),
        Type::Struct {
            name,
            fields,
            packed,
        } => {
            // For struct alignment: each field's effective alignment is
            // `min(natural_align, pack)` when `pack > 0`.  The struct
            // alignment is the max of the effective field alignments.
            let pack = if *packed != 0 {
                *packed
            } else if let Some(n) = name {
                ctx.resolve_tag_pack(n)
            } else {
                0
            };
            let cap = |a: u32| -> u32 {
                if pack > 0 {
                    a.min(pack as u32)
                } else {
                    a
                }
            };
            if fields.is_empty() {
                if let Some(sname) = name {
                    if let Some(def) = ctx.resolve_tag(sname) {
                        return def
                            .iter()
                            .map(|(_, t)| cap(alignment_ctx(t, ctx)))
                            .max()
                            .unwrap_or(1);
                    }
                }
                1
            } else {
                kept_layout(fields, pack, Layout::StructAlign, || {
                    fields.iter().map(|(_, t)| cap(alignment_ctx(t, ctx))).max().unwrap_or(1)
                })
            }
        }
        Type::Union {
            name,
            fields,
            packed,
        } => {
            // A union aligns like a struct: each member's effective alignment
            // is capped by `#pragma pack`, and the union takes the largest.
            let pack = if *packed != 0 {
                *packed
            } else if let Some(n) = name {
                ctx.resolve_tag_pack(n)
            } else {
                0
            };
            let cap = |a: u32| -> u32 {
                if pack > 0 {
                    a.min(pack as u32)
                } else {
                    a
                }
            };
            if fields.is_empty() {
                if let Some(uname) = name {
                    if let Some(def) = ctx.resolve_tag(uname) {
                        return def
                            .iter()
                            .map(|(_, t)| cap(alignment_ctx(t, ctx)))
                            .max()
                            .unwrap_or(1);
                    }
                }
                1
            } else {
                kept_layout(fields, pack, Layout::UnionAlign, || {
                    fields.iter().map(|(_, t)| cap(alignment_ctx(t, ctx))).max().unwrap_or(1)
                })
            }
        }
        Type::Enum { .. } => 4,
        Type::Typedef(name) => {
            if let Some(target) = ctx.resolve_typedef(name) {
                return alignment_ctx(target, ctx);
            }
            if let Some(def) = ctx.resolve_tag(name) {
                return def
                    .iter()
                    .map(|(_, t)| alignment_ctx(t, ctx))
                    .max()
                    .unwrap_or(1);
            }
            4
        }
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => alignment_ctx(inner, ctx),
        Type::Bitfield(inner, _) => alignment_ctx(inner, ctx),
        Type::Bool => 1,
        Type::Complex(inner) => alignment_ctx(inner, ctx),
        Type::Imaginary(inner) => alignment_ctx(inner, ctx),
    }
}

/// ctx-aware version of `struct_size_bytes` — the only difference is
/// that nested field types are measured with `size_bytes_ctx` /
/// `alignment_ctx` instead of the tag-blind methods on `Type`.
///
/// `pack` is the outer `#pragma pack(N)` cap (0 = natural alignment).
/// When `pack > 0` each field's effective alignment is `min(align,
/// pack)`.  A nested struct/union with its own non-zero `packed` value
/// overrides the outer cap (via the recursive `size_bytes_ctx`/
/// `alignment_ctx` calls, which destructure the inner `packed` field
/// themselves); otherwise the outer `pack` falls through.
/// A bitfield sits at the next free bit after the member before it, and
/// moves on only when it would cross a storage unit of its own base type
/// (the SHARC+ ABI rule: `struct { unsigned char m0; unsigned int m1:8; }`
/// is four bytes with m1 in byte 1, not eight with m1 in byte 4).
pub fn struct_size_bytes_ctx(fields: &[(String, Type)], pack: u8, ctx: &dyn TypeCtx) -> u32 {
    // Bits from the start of the struct, so a unit boundary is a multiple
    // of the base type's width and needs no separate running count.
    let mut bitpos: u32 = 0;
    let mut max_align: u32 = 1;
    let cap = |a: u32| -> u32 {
        if pack > 0 {
            a.min(pack as u32)
        } else {
            a
        }
    };

    for (_, ty) in fields {
        if let Type::Bitfield(base, width) = ty {
            let storage_bits = (size_bytes_ctx(base, ctx) * 8).max(1);
            let w = *width as u32;

            if w == 0 {
                bitpos = align_up(bitpos, storage_bits);
            } else {
                let align = cap(alignment_ctx(base, ctx));

                if align > max_align {
                    max_align = align;
                }

                // A pack packs: the bits run straight on across what
                // would otherwise be a unit boundary, which is not what
                // gcc does.
                if pack == 0 && (bitpos % storage_bits) + w > storage_bits {
                    bitpos = align_up(bitpos, storage_bits);
                }

                bitpos += w;
            }
        } else {
            let align = cap(alignment_ctx(ty, ctx));

            if align > max_align {
                max_align = align;
            }

            let off = align_up(bitpos.div_ceil(8), align);

            bitpos = (off + size_bytes_ctx(ty, ctx)) * 8;
        }
    }
    align_up(bitpos.div_ceil(8), max_align)
}

/// ctx-aware version of `struct_field_layout`. Uses `size_bytes_ctx` /
/// `alignment_ctx` so tag-only aggregate fields do not collapse to size
/// zero and mis-align every field that follows.
///
/// `pack` is the outer `#pragma pack(N)` cap (0 = natural alignment).
/// When `pack > 0` each field's effective alignment is `min(align,
/// pack)`.  When the helper recurses into an anonymous nested
/// struct/union it uses the inner aggregate's own `packed` value if
/// set, otherwise the outer `pack` falls through.
/// Where a field sits inside a *union*: every member starts at byte zero, so
/// only a nested anonymous aggregate contributes an offset.
pub fn union_field_layout_ctx(
    fields: &[(String, Type)],
    target: &str,
    pack: u8,
    ctx: &dyn TypeCtx,
) -> Option<(u32, Option<u32>, Option<u8>)> {
    for (name, ty) in fields {
        if name == target {
            return match ty {
                Type::Bitfield(_, width) => Some((0, Some(0), Some(*width))),
                _ => Some((0, None, None)),
            };
        }
        if !name.starts_with("__anon") {
            continue;
        }
        match ty {
            Type::Struct {
                fields: inner,
                packed: inner_pack,
                ..
            } => {
                let inner_p = if *inner_pack != 0 { *inner_pack } else { pack };
                if let Some(found) = struct_field_layout_ctx(inner, target, inner_p, ctx) {
                    return Some(found);
                }
            }
            Type::Union {
                fields: inner,
                packed: inner_pack,
                ..
            } => {
                let inner_p = if *inner_pack != 0 { *inner_pack } else { pack };
                if let Some(found) = union_field_layout_ctx(inner, target, inner_p, ctx) {
                    return Some(found);
                }
            }
            _ => {}
        }
    }
    None
}

pub fn struct_field_layout_ctx(
    fields: &[(String, Type)],
    target: &str,
    pack: u8,
    ctx: &dyn TypeCtx,
) -> Option<(u32, Option<u32>, Option<u8>)> {
    // The same walk as `struct_size_bytes_ctx`, reporting where a field
    // landed: the byte its storage unit starts at, and the bit within
    // that unit, which is what the initializer emitter expects.
    let mut bitpos: u32 = 0;
    let cap = |a: u32| -> u32 {
        if pack > 0 {
            a.min(pack as u32)
        } else {
            a
        }
    };

    for (name, ty) in fields {
        if let Type::Bitfield(base, width) = ty {
            let storage_bits = (size_bytes_ctx(base, ctx) * 8).max(1);
            let w = *width as u32;

            if w == 0 {
                bitpos = align_up(bitpos, storage_bits);

                if name == target {
                    return Some((bitpos / 8, Some(0), Some(*width)));
                }
            } else {
                if pack == 0 && (bitpos % storage_bits) + w > storage_bits {
                    bitpos = align_up(bitpos, storage_bits);
                }

                if name == target {
                    // A unit wider than a word (`long long`) is reached a
                    // word at a time: the word its first bit is in, and the
                    // bit within that word.
                    let unit_bits = storage_bits.min(32);
                    let within = bitpos % unit_bits;

                    return Some(((bitpos - within) / 8, Some(within), Some(*width)));
                }

                bitpos += w;
            }
        } else {
            let align = cap(alignment_ctx(ty, ctx));
            let offset = align_up(bitpos.div_ceil(8), align);

            bitpos = (offset + size_bytes_ctx(ty, ctx)) * 8;

            if name == target {
                return Some((offset, None, None));
            }
            if name.starts_with("__anon") {
                match ty {
                    Type::Struct {
                        fields: inner,
                        packed: inner_pack,
                        ..
                    } => {
                        let inner_p = if *inner_pack != 0 { *inner_pack } else { pack };
                        if let Some((nested_off, bo, bw)) =
                            struct_field_layout_ctx(inner, target, inner_p, ctx)
                        {
                            return Some((offset + nested_off, bo, bw));
                        }
                    }
                    Type::Union {
                        fields: inner,
                        packed: inner_pack,
                        ..
                    } => {
                        // Every member of a union starts at the same byte, so
                        // the struct walk cannot be reused here: it gave the
                        // second member of an anonymous union the offset it
                        // would have had in a struct.
                        let inner_p = if *inner_pack != 0 { *inner_pack } else { pack };
                        if let Some((nested_off, bo, bw)) =
                            union_field_layout_ctx(inner, target, inner_p, ctx)
                        {
                            return Some((offset + nested_off, bo, bw));
                        }
                    }
                    _ => {}
                }
            }
        }
    }
    None
}

/// Compute the size in bytes of a struct, accounting for bitfield packing
/// and natural alignment padding (C99 6.7.2.1).
fn struct_size_bytes(fields: &[(String, Type)]) -> u32 {
    // One walk, one rule: the ctx version with nothing to resolve.  Two
    // copies of the bitfield arithmetic is how they came to disagree.
    struct_size_bytes_ctx(fields, 0, &NullCtx)
}

/// Compute the byte offset and optional bit-offset of a named field in a struct.
/// Returns `(byte_offset, bit_offset, bit_width)` where `bit_offset` and `bit_width`
/// are `Some` for bitfields and `None` for regular fields.
pub fn struct_field_layout(
    fields: &[(String, Type)],
    target: &str,
) -> Option<(u32, Option<u32>, Option<u8>)> {
    struct_field_layout_ctx(fields, target, 0, &NullCtx)
}

/// Round `val` up to the next multiple of `align`.
fn align_up(val: u32, align: u32) -> u32 {
    if align == 0 {
        return val;
    }
    val.div_ceil(align) * align
}

impl Type {
    /// Size in 32-bit words (SHARC native unit).
    pub fn size_words(&self) -> u32 {
        match self {
            Type::Void => 0,
            Type::Bool => 1, // occupies 1 word on SHARC
            Type::Char { .. } | Type::Short | Type::Int | Type::Long | Type::Float => 1,
            Type::LongLong | Type::ULongLong | Type::Double { .. } => 2,
            Type::Unsigned(inner) => inner.size_words(),
            Type::Pointer(_) => 1,
            Type::Array(elem, Some(n)) => {
                // Narrow-element arrays pack four bytes per word; see
                // the ctx-aware `size_words_ctx` for rationale.
                if elem.size_bytes() == 1 {
                    (*n as u32).div_ceil(4).max(1)
                } else {
                    elem.size_words() * (*n as u32)
                }
            }
            Type::Array(_, None) => 0,
            Type::Struct { fields, .. } => {
                // Round up bytes to words.
                struct_size_bytes(fields).div_ceil(4)
            }
            Type::Union { fields, .. } => fields
                .iter()
                .map(|(_, ty)| ty.size_words())
                .max()
                .unwrap_or(0),
            Type::Enum { .. } => 1,
            Type::Typedef(_) => 1, // resolved during sema
            Type::Volatile(inner) => inner.size_words(),
            Type::Const(inner) | Type::Restrict(inner) => inner.size_words(),
            Type::Bitfield(inner, _) => inner.size_words(),
            Type::FunctionPtr { .. } => 1, // pointer-sized
            Type::Complex(inner) => 2 * inner.size_words(),
            Type::Imaginary(inner) => inner.size_words(),
        }
    }

    /// Size in bytes.
    pub fn size_bytes(&self) -> u32 {
        match self {
            Type::Void => 0,
            Type::Bool => 1, // C99 6.2.5: _Bool is 1 byte
            Type::Char { .. } => 1,
            Type::Short => 2,
            Type::Int | Type::Long | Type::Float => 4,
            Type::LongLong | Type::ULongLong | Type::Double { .. } => 8,
            Type::Unsigned(inner) => inner.size_bytes(),
            Type::Pointer(_) => 4,
            Type::Array(elem, Some(n)) => elem.size_bytes() * (*n as u32),
            Type::Array(_, None) => 0,
            Type::Struct { fields, packed, .. } => {
                if *packed != 0 {
                    struct_size_bytes_ctx(fields, *packed, &NullCtx)
                } else {
                    struct_size_bytes(fields)
                }
            }
            Type::Union { fields, .. } => fields
                .iter()
                .map(|(_, ty)| ty.size_bytes())
                .max()
                .unwrap_or(0),
            Type::Enum { .. } => 4,
            Type::Typedef(_) => 4,
            Type::Volatile(inner) => inner.size_bytes(),
            Type::Const(inner) | Type::Restrict(inner) => inner.size_bytes(),
            Type::Bitfield(inner, _) => inner.size_bytes(),
            Type::FunctionPtr { .. } => 4, // pointer-sized
            Type::Complex(inner) => 2 * inner.size_bytes(),
            Type::Imaginary(inner) => inner.size_bytes(),
        }
    }

    /// Whether this is an integer type.
    pub fn is_integer(&self) -> bool {
        matches!(
            self,
            Type::Bool
                | Type::Char { .. }
                | Type::Short
                | Type::Int
                | Type::Long
                | Type::LongLong
                | Type::ULongLong
                | Type::Enum { .. }
        ) || matches!(self, Type::Unsigned(inner) if inner.is_integer())
            || matches!(self, Type::Volatile(inner) if inner.is_integer())
            || matches!(self, Type::Const(inner) if inner.is_integer())
            || matches!(self, Type::Restrict(inner) if inner.is_integer())
            || matches!(self, Type::Bitfield(inner, _) if inner.is_integer())
    }

    /// Whether this is a pointer type.
    pub fn is_pointer(&self) -> bool {
        matches!(self, Type::Pointer(_) | Type::FunctionPtr { .. })
            || matches!(self, Type::Volatile(inner) if inner.is_pointer())
            || matches!(self, Type::Const(inner) if inner.is_pointer())
            || matches!(self, Type::Restrict(inner) if inner.is_pointer())
    }

    /// Whether this is a floating-point type.
    pub fn is_float(&self) -> bool {
        matches!(self, Type::Float | Type::Double { .. })
            || matches!(self, Type::Volatile(inner) if inner.is_float())
            || matches!(self, Type::Const(inner) if inner.is_float())
            || matches!(self, Type::Restrict(inner) if inner.is_float())
    }

    /// Whether this is `double` (or `long double`, the same binary64),
    /// possibly qualified.
    pub fn is_double(&self) -> bool {
        matches!(self, Type::Double { .. })
            || matches!(self, Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) if inner.is_double())
    }

    /// Whether this is a scalar type (arithmetic or pointer).
    /// C99 6.2.5p21: scalar types are arithmetic types and pointer types.
    pub fn is_scalar(&self) -> bool {
        self.is_integer()
            || self.is_float()
            || self.is_pointer()
            || self.is_complex()
            || self.is_imaginary()
    }

    /// Whether this is a complex type.
    pub fn is_complex(&self) -> bool {
        matches!(self, Type::Complex(_))
            || matches!(self, Type::Volatile(inner) if inner.is_complex())
            // `is_float` and `is_integer` both look through `const`; this
            // did not, so a `const float _Complex *` parameter was not a
            // complex one and `crealf(p[0])` came back through the
            // integer path as `Fn = FLOAT Rn`.
            || matches!(self, Type::Const(inner) if inner.is_complex())
            || matches!(self, Type::Restrict(inner) if inner.is_complex())
    }

    /// Whether this is an imaginary type.
    pub fn is_imaginary(&self) -> bool {
        matches!(self, Type::Imaginary(_))
            || matches!(self, Type::Volatile(inner) if inner.is_imaginary())
            || matches!(self, Type::Const(inner) if inner.is_imaginary())
            || matches!(self, Type::Restrict(inner) if inner.is_imaginary())
    }

    /// Whether this type has the volatile qualifier.
    pub fn is_volatile(&self) -> bool {
        matches!(self, Type::Volatile(_))
            // `const volatile int` -- the type of a read-only hardware
            // register -- parses with the `const` outermost in one of
            // its two spellings, and asking only about the outer
            // constructor said it was not volatile.  Every other
            // predicate here looks through both qualifiers.
            || matches!(self, Type::Const(inner) if inner.is_volatile())
            || matches!(self, Type::Restrict(inner) if inner.is_volatile())
            // A `volatile unsigned f : 3;` member keeps its qualifier
            // inside the bitfield, the way `is_integer` finds its
            // underlying type there.
            || matches!(self, Type::Bitfield(inner, _) if inner.is_volatile())
    }

    /// Whether this type, or anything reachable through array element types,
    /// carries `volatile`.
    ///
    /// `volatile int a[4]` parses as `Array(Volatile(Int), 4)`, so the plain
    /// `is_volatile` check misses it; accessing `a[i]` is still a volatile
    /// access and the optimizer must not fold it away.  Pointers are not
    /// followed: a `volatile int *` is an ordinary pointer object.
    pub fn has_volatile_object(&self) -> bool {
        match self {
            Type::Volatile(_) => true,
            Type::Const(inner) | Type::Restrict(inner) => inner.has_volatile_object(),
            Type::Array(elem, _) => elem.has_volatile_object(),
            _ => false,
        }
    }

    /// Whether this type has the restrict qualifier.
    pub fn is_restrict(&self) -> bool {
        matches!(self, Type::Restrict(_))
            || matches!(self, Type::Const(inner) | Type::Volatile(inner) if inner.is_restrict())
    }

    /// Whether this type has the const qualifier.
    pub fn is_const(&self) -> bool {
        matches!(self, Type::Const(_))
            || matches!(self, Type::Volatile(inner) | Type::Restrict(inner) if inner.is_const())
    }

    /// Natural alignment in bytes (C99 6.7.2.1).
    pub fn alignment(&self) -> u32 {
        match self {
            Type::Void => 1,
            Type::Char { .. } => 1,
            Type::Short => 2,
            Type::Int | Type::Long | Type::Float => 4,
            Type::Double { .. } => 4,
            Type::LongLong | Type::ULongLong => 4, // SHARC: 32-bit word aligned
            Type::Unsigned(inner) => inner.alignment(),
            Type::Pointer(_) | Type::FunctionPtr { .. } => 4,
            Type::Array(elem, _) => elem.alignment(),
            Type::Struct { fields, packed, .. } => fields
                .iter()
                .map(|(_, ty)| {
                    let align = ty.alignment();
                    if *packed != 0 {
                        align.min(*packed as u32)
                    } else {
                        align
                    }
                })
                .max()
                .unwrap_or(1),
            Type::Union { fields, .. } => fields
                .iter()
                .map(|(_, ty)| ty.alignment())
                .max()
                .unwrap_or(1),
            Type::Enum { .. } => 4,
            Type::Typedef(_) => 4,
            Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => inner.alignment(),
            Type::Bitfield(inner, _) => inner.alignment(),
            Type::Bool => 1,
            Type::Complex(inner) => inner.alignment(),
            Type::Imaginary(inner) => inner.alignment(),
        }
    }

    /// Integer conversion rank (C99 6.3.1.1). Higher rank = wider type.
    pub fn integer_rank(&self) -> u8 {
        match self.unqualified() {
            Type::Char { .. } => 1,
            Type::Short => 2,
            Type::Int | Type::Enum { .. } => 3,
            Type::Long => 4,
            Type::LongLong => 5,
            Type::ULongLong => 5,
            Type::Unsigned(inner) => inner.integer_rank(),
            Type::Bitfield(inner, _) => inner.integer_rank(),
            _ => 3, // default to int rank
        }
    }

    /// Whether this is a 64-bit integer type (long long or unsigned long long).
    pub fn is_long_long(&self) -> bool {
        match self.unqualified() {
            Type::LongLong | Type::ULongLong => true,
            Type::Unsigned(inner) => inner.is_long_long(),
            _ => false,
        }
    }

    /// Whether this is an unsigned integer type.
    pub fn is_unsigned(&self) -> bool {
        match self.unqualified() {
            // C99 6.2.5p2: _Bool can hold values 0 and 1; it is an
            // unsigned integer type.
            Type::Unsigned(_) | Type::ULongLong | Type::Bool => true,
            Type::Bitfield(inner, _) => inner.is_unsigned(),
            _ => false,
        }
    }

    /// Usual arithmetic conversions for two integer operands (C99 6.3.1.8).
    pub fn usual_arithmetic_conversion(a: &Type, b: &Type) -> Type {
        // If either is float/double, promote (handled by caller).
        if a.is_float() || b.is_float() {
            let long = |t: &Type| matches!(t.unqualified(), Type::Double { long: true });
            return if long(a) || long(b) {
                Type::Double { long: true }
            } else if matches!(a.unqualified(), Type::Double { .. })
                || matches!(b.unqualified(), Type::Double { .. })
            {
                Type::Double { long: false }
            } else {
                Type::Float
            };
        }

        let pa = a.integer_promoted();
        let pb = b.integer_promoted();

        // If both have the same type, done.
        if pa == pb {
            return pa;
        }

        let a_unsigned = pa.is_unsigned();
        let b_unsigned = pb.is_unsigned();
        let a_rank = pa.integer_rank();
        let b_rank = pb.integer_rank();

        if a_unsigned == b_unsigned {
            // Same signedness: use the higher rank.
            if a_rank >= b_rank {
                pa
            } else {
                pb
            }
        } else {
            // Different signedness.
            let (unsigned_ty, signed_ty, signed_rank, unsigned_rank) = if a_unsigned {
                (&pa, &pb, b_rank, a_rank)
            } else {
                (&pb, &pa, a_rank, b_rank)
            };
            if unsigned_rank >= signed_rank {
                unsigned_ty.clone()
            } else if signed_integer_can_represent_all_unsigned(signed_ty, unsigned_ty) {
                signed_ty.clone()
            } else {
                unsigned_variant_of_signed(signed_ty)
            }
        }
    }

    /// Apply integer promotions (C99 6.3.1.1).
    /// `char` and `short` promote to `int`. `unsigned short` promotes to `int`
    /// if int can represent all values (true on SHARC where int is 32 bits).
    pub fn integer_promoted(&self) -> Type {
        match self.unqualified() {
            // C99 6.3.1.1 p2 names _Bool first among the types that
            // promote to int.  It was missing, so `_Bool + _Bool` kept
            // the type _Bool, and a constant evaluator that narrows a
            // folded sum to its own type turned 1 + 1 + 0 + 1 into 1.
            Type::Bool => Type::Int,
            Type::Char { .. } | Type::Short => Type::Int,
            Type::Unsigned(inner) => match inner.as_ref() {
                Type::Char { .. } | Type::Short => Type::Int,
                _ => self.clone(),
            },
            Type::Bitfield(_, width) => {
                // Bitfields promote to int if width fits in int (always true
                // for 32-bit int).
                if (*width as u32) < 32 {
                    Type::Int
                } else {
                    self.clone()
                }
            }
            _ => self.clone(),
        }
    }

    /// Strip all qualifiers (const, volatile) from the outermost level.
    pub fn unqualified(&self) -> &Type {
        match self {
            Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => inner.unqualified(),
            _ => self,
        }
    }
}

fn integer_bits(ty: &Type) -> usize {
    ty.unqualified().size_bytes() as usize * 8
}

fn signed_integer_can_represent_all_unsigned(signed_ty: &Type, unsigned_ty: &Type) -> bool {
    debug_assert!(!signed_ty.is_unsigned());
    debug_assert!(unsigned_ty.is_unsigned());
    // A two's-complement signed N-bit integer cannot represent all values of
    // an unsigned N-bit integer. It needs strictly more value bits.
    integer_bits(signed_ty) > integer_bits(unsigned_ty)
}

fn unsigned_variant_of_signed(signed_ty: &Type) -> Type {
    match signed_ty.unqualified() {
        Type::LongLong => Type::ULongLong,
        other => Type::Unsigned(Arc::new(other.clone())),
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn size_words_primitive() {
        assert_eq!(Type::Void.size_words(), 0);
        assert_eq!(Type::Char { signed: false }.size_words(), 1);
        assert_eq!(Type::Short.size_words(), 1);
        assert_eq!(Type::Int.size_words(), 1);
        assert_eq!(Type::Long.size_words(), 1);
        assert_eq!(Type::Float.size_words(), 1);
        assert_eq!(Type::Double { long: false }.size_words(), 2);
        assert_eq!(Type::Double { long: false }.size_bytes(), 8);
        assert_eq!(Type::Double { long: false }.alignment(), 4);
    }

    #[test]
    fn size_words_pointer() {
        assert_eq!(Type::Pointer(Arc::new(Type::Int)).size_words(), 1);
    }

    #[test]
    fn size_words_array() {
        let arr = Type::Array(Arc::new(Type::Int), Some(10));
        assert_eq!(arr.size_words(), 10);
    }

    #[test]
    fn size_words_struct() {
        let s = Type::Struct {
            name: Some("point".into()),
            fields: Arc::new(vec![("x".into(), Type::Int), ("y".into(), Type::Int)]),
            packed: 0,
        };
        assert_eq!(s.size_words(), 2);
    }

    #[test]
    fn size_bytes_char() {
        assert_eq!(Type::Char { signed: false }.size_bytes(), 1);
        assert_eq!(Type::Short.size_bytes(), 2);
        assert_eq!(Type::Int.size_bytes(), 4);
    }

    #[test]
    fn is_integer_types() {
        assert!(Type::Int.is_integer());
        assert!(Type::Char { signed: false }.is_integer());
        assert!(Type::Unsigned(Arc::new(Type::Int)).is_integer());
        assert!(!Type::Float.is_integer());
        assert!(!Type::Pointer(Arc::new(Type::Int)).is_integer());
    }

    #[test]
    fn is_pointer_types() {
        assert!(Type::Pointer(Arc::new(Type::Int)).is_pointer());
        assert!(!Type::Int.is_pointer());
    }

    #[test]
    fn unsigned_size() {
        let u = Type::Unsigned(Arc::new(Type::Int));
        assert_eq!(u.size_words(), 1);
        assert_eq!(u.size_bytes(), 4);
    }

    #[test]
    fn is_float_types() {
        assert!(Type::Float.is_float());
        assert!(Type::Double { long: false }.is_float());
        assert!(!Type::Int.is_float());
        assert!(!Type::Char { signed: false }.is_float());
        assert!(!Type::Pointer(Arc::new(Type::Float)).is_float());
    }

    #[test]
    fn is_volatile_types() {
        let v = Type::Volatile(Arc::new(Type::Int));
        assert!(v.is_volatile());
        assert!(!Type::Int.is_volatile());
        assert!(!Type::Float.is_volatile());
    }

    #[test]
    fn is_const_types() {
        let c = Type::Const(Arc::new(Type::Int));
        assert!(c.is_const());
        assert!(c.is_integer());
        assert!(!Type::Int.is_const());
        assert_eq!(c.size_bytes(), 4);
        assert_eq!(c.size_words(), 1);
    }

    #[test]
    fn const_pointer_vs_pointer_to_const() {
        // const int *p  => Pointer(Const(Int))
        let ptr_to_const = Type::Pointer(Arc::new(Type::Const(Arc::new(Type::Int))));
        assert!(ptr_to_const.is_pointer());
        assert!(!ptr_to_const.is_const());

        // int *const p  => Const(Pointer(Int))
        let const_ptr = Type::Const(Arc::new(Type::Pointer(Arc::new(Type::Int))));
        assert!(const_ptr.is_const());
        assert!(const_ptr.is_pointer());
    }

    #[test]
    fn long_long_size() {
        assert_eq!(Type::LongLong.size_bytes(), 8);
        assert_eq!(Type::LongLong.size_words(), 2);
        assert_eq!(Type::ULongLong.size_bytes(), 8);
        assert_eq!(Type::ULongLong.size_words(), 2);
        assert!(Type::LongLong.is_integer());
        assert!(Type::ULongLong.is_integer());
        assert!(!Type::LongLong.is_float());
    }

    #[test]
    fn bitfield_packing() {
        // struct { unsigned x:3; unsigned y:5; unsigned z:1; }
        // All three fit in one 4-byte storage unit = 4 bytes total.
        let s = Type::Struct {
            name: None,
            fields: Arc::new(vec![
                (
                    "x".into(),
                    Type::Bitfield(Arc::new(Type::Unsigned(Arc::new(Type::Int))), 3),
                ),
                (
                    "y".into(),
                    Type::Bitfield(Arc::new(Type::Unsigned(Arc::new(Type::Int))), 5),
                ),
                (
                    "z".into(),
                    Type::Bitfield(Arc::new(Type::Unsigned(Arc::new(Type::Int))), 1),
                ),
            ]),
            packed: 0,
        };
        assert_eq!(s.size_bytes(), 4);
        assert_eq!(s.size_words(), 1);
    }

    #[test]
    fn bitfield_overflow_to_next_unit() {
        // struct { unsigned a:30; unsigned b:10; }
        // a takes 30 bits, b needs 10 more but 30+10=40 > 32, so new unit.
        // Total: 4 + 4 = 8 bytes.
        let s = Type::Struct {
            name: None,
            fields: Arc::new(vec![
                (
                    "a".into(),
                    Type::Bitfield(Arc::new(Type::Unsigned(Arc::new(Type::Int))), 30),
                ),
                (
                    "b".into(),
                    Type::Bitfield(Arc::new(Type::Unsigned(Arc::new(Type::Int))), 10),
                ),
            ]),
            packed: 0,
        };
        assert_eq!(s.size_bytes(), 8);
    }

    #[test]
    fn bitfield_field_layout() {
        let fields = vec![
            (
                "x".into(),
                Type::Bitfield(Arc::new(Type::Unsigned(Arc::new(Type::Int))), 3),
            ),
            (
                "y".into(),
                Type::Bitfield(Arc::new(Type::Unsigned(Arc::new(Type::Int))), 5),
            ),
        ];
        let (off, bit, width) = struct_field_layout(&fields, "x").unwrap();
        assert_eq!(off, 0);
        assert_eq!(bit, Some(0));
        assert_eq!(width, Some(3));

        let (off, bit, width) = struct_field_layout(&fields, "y").unwrap();
        assert_eq!(off, 0);
        assert_eq!(bit, Some(3));
        assert_eq!(width, Some(5));
    }

    #[test]
    fn bitfield_follows_a_plain_member() {
        let u = |t: Type| Type::Unsigned(Arc::new(t));
        let bf = |t: Type, w: u8| Type::Bitfield(Arc::new(t), w);

        // struct A { unsigned char m0; unsigned int m1:8; } -- four bytes,
        // m1 in byte 1.  Aligning the unit up to the base type would make
        // it eight with m1 in byte 4.
        let a = vec![
            ("m0".into(), u(Type::Char { signed: false })),
            ("m1".into(), bf(u(Type::Int), 8)),
        ];
        assert_eq!(struct_size_bytes(&a), 4);
        assert_eq!(struct_field_layout(&a, "m1"), Some((0, Some(8), Some(8))));

        // struct D { char m1; unsigned int m2:1; char m3; } -- m3 follows
        // the part-used byte, at 2.
        let d = vec![
            ("m1".into(), Type::Char { signed: false }),
            ("m2".into(), bf(u(Type::Int), 1)),
            ("m3".into(), Type::Char { signed: false }),
        ];
        assert_eq!(struct_size_bytes(&d), 4);
        assert_eq!(struct_field_layout(&d, "m3"), Some((2, None, None)));

        // A bitfield that would cross its unit still moves on: struct E
        // { unsigned char m0; unsigned int m1:28; } is eight bytes.
        let e = vec![
            ("m0".into(), u(Type::Char { signed: false })),
            ("m1".into(), bf(u(Type::Int), 28)),
        ];
        assert_eq!(struct_size_bytes(&e), 8);

        // struct G { unsigned char m0; unsigned char m1:4; unsigned char
        // m2:6; } -- three bytes: m2 crosses byte 1, so it takes byte 2.
        let g = vec![
            ("m0".into(), u(Type::Char { signed: false })),
            ("m1".into(), bf(u(Type::Char { signed: false }), 4)),
            ("m2".into(), bf(u(Type::Char { signed: false }), 6)),
        ];
        assert_eq!(struct_size_bytes(&g), 3);
    }

    #[test]
    fn struct_padding() {
        // struct { char a; int b; } should have 3 bytes padding after a.
        // Total: 1 (a) + 3 (pad) + 4 (b) = 8 bytes.
        let fields = vec![("a".into(), Type::Char { signed: false }), ("b".into(), Type::Int)];
        let s = Type::Struct {
            name: None,
            fields: Arc::new(fields.clone()),
            packed: 0,
        };
        assert_eq!(s.size_bytes(), 8);

        // offsetof(s, a) = 0, offsetof(s, b) = 4
        let (off_a, _, _) = struct_field_layout(&fields, "a").unwrap();
        assert_eq!(off_a, 0);
        let (off_b, _, _) = struct_field_layout(&fields, "b").unwrap();
        assert_eq!(off_b, 4);
    }

    #[test]
    fn struct_padding_trailing() {
        // struct { int x; char y; } should be 8 bytes (padded to int alignment).
        let s = Type::Struct {
            name: None,
            fields: Arc::new(vec![("x".into(), Type::Int), ("y".into(), Type::Char { signed: false })]),
            packed: 0,
        };
        assert_eq!(s.size_bytes(), 8);
    }

    #[test]
    fn struct_no_padding_needed() {
        // struct { int x; int y; } should be 8 bytes (no padding).
        let s = Type::Struct {
            name: None,
            fields: Arc::new(vec![("x".into(), Type::Int), ("y".into(), Type::Int)]),
            packed: 0,
        };
        assert_eq!(s.size_bytes(), 8);
    }

    #[test]
    fn struct_short_alignment() {
        // struct { char a; short b; char c; }
        // a at 0, pad 1, b at 2, c at 4, pad 1 = 6 bytes (aligned to 2).
        let s = Type::Struct {
            name: None,
            fields: Arc::new(vec![
                ("a".into(), Type::Char { signed: false }),
                ("b".into(), Type::Short),
                ("c".into(), Type::Char { signed: false }),
            ]),
            packed: 0,
        };
        assert_eq!(s.size_bytes(), 6);
    }

    #[test]
    fn usual_arithmetic_conversions() {
        // int + long -> long
        let r = Type::usual_arithmetic_conversion(&Type::Int, &Type::Long);
        assert_eq!(r, Type::Long);

        // int + unsigned int -> unsigned int
        let uint = Type::Unsigned(Arc::new(Type::Int));
        let r = Type::usual_arithmetic_conversion(&Type::Int, &uint);
        assert_eq!(r, uint);

        // long + unsigned int -> unsigned long on SHARC. `long` has higher
        // rank, but it is still 32-bit and cannot represent every uint32_t.
        let r = Type::usual_arithmetic_conversion(&Type::Long, &uint);
        assert_eq!(r, Type::Unsigned(Arc::new(Type::Long)));

        // long long can represent every unsigned int, so it remains signed.
        let r = Type::usual_arithmetic_conversion(&Type::LongLong, &uint);
        assert_eq!(r, Type::LongLong);

        // int + long long -> long long
        let r = Type::usual_arithmetic_conversion(&Type::Int, &Type::LongLong);
        assert_eq!(r, Type::LongLong);

        // float + int -> float
        let r = Type::usual_arithmetic_conversion(&Type::Float, &Type::Int);
        assert_eq!(r, Type::Float);

        // float + double -> double
        let r = Type::usual_arithmetic_conversion(&Type::Float, &Type::Double { long: false });
        assert_eq!(r, Type::Double { long: false });

        // unsigned long long + int -> unsigned long long
        let r = Type::usual_arithmetic_conversion(&Type::ULongLong, &Type::Int);
        assert_eq!(r, Type::ULongLong);
    }

    #[test]
    fn integer_promotion() {
        assert_eq!(Type::Char { signed: false }.integer_promoted(), Type::Int);
        assert_eq!(Type::Short.integer_promoted(), Type::Int);
        assert_eq!(Type::Int.integer_promoted(), Type::Int);
        assert_eq!(Type::Long.integer_promoted(), Type::Long);
        assert_eq!(Type::LongLong.integer_promoted(), Type::LongLong);
        // unsigned short -> int (int can hold all unsigned short values)
        assert_eq!(
            Type::Unsigned(Arc::new(Type::Short)).integer_promoted(),
            Type::Int,
        );
        // unsigned int stays unsigned int
        assert_eq!(
            Type::Unsigned(Arc::new(Type::Int)).integer_promoted(),
            Type::Unsigned(Arc::new(Type::Int)),
        );
    }

    #[test]
    fn alignment_types() {
        assert_eq!(Type::Char { signed: false }.alignment(), 1);
        assert_eq!(Type::Short.alignment(), 2);
        assert_eq!(Type::Int.alignment(), 4);
        assert_eq!(Type::Pointer(Arc::new(Type::Char { signed: false })).alignment(), 4);
        assert_eq!(Type::LongLong.alignment(), 4);
    }

    #[test]
    fn unqualified_strips_qualifiers() {
        let cv = Type::Const(Arc::new(Type::Volatile(Arc::new(Type::Int))));
        assert_eq!(*cv.unqualified(), Type::Int);
        assert_eq!(*Type::Int.unqualified(), Type::Int);
    }

    #[test]
    fn bool_type() {
        assert!(Type::Bool.is_integer());
        assert_eq!(Type::Bool.size_bytes(), 1);
        assert_eq!(Type::Bool.size_words(), 1);
        assert!(Type::Bool.is_scalar());
        assert!(!Type::Bool.is_float());
        assert!(!Type::Bool.is_pointer());
    }

    #[test]
    fn complex_type() {
        let fc = Type::Complex(Arc::new(Type::Float));
        assert_eq!(fc.size_bytes(), 8);
        assert_eq!(fc.size_words(), 2);
        assert!(fc.is_complex());
        assert!(fc.is_scalar());
        assert!(!fc.is_integer());
        assert!(!fc.is_float());
    }

    #[test]
    fn imaginary_type() {
        let fi = Type::Imaginary(Arc::new(Type::Float));
        assert_eq!(fi.size_bytes(), 4);
        assert_eq!(fi.size_words(), 1);
        assert!(fi.is_imaginary());
        assert!(fi.is_scalar());
        assert!(!fi.is_integer());
        assert!(!fi.is_float());
        assert!(!fi.is_complex());
    }
}
