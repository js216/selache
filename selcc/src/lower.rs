// SPDX-License-Identifier: GPL-3.0
// lower.rs --- AST to IR lowering
// Copyright (c) 2026 Jakob Kastelic

//! AST to IR lowering.
//!
//! Converts each [`Function`] into a linear sequence of [`IrOp`]s using a
//! simple stack-slot scheme for local variables and virtual registers for
//! temporaries.

use crate::det_hash::{HashMap, HashSet};
use std::sync::Arc;

use crate::ast::{BinaryOp, Expr, Function, SizeofArg, Stmt, SubExpr, UnaryOp};
use crate::error::{Error, Result};
use crate::ir::{Cond, IrOp, Label, VReg};
use crate::target;
use crate::token::IntSuffix;
use crate::types::{Type, TypeCtx};

/// How a local variable is stored.
#[derive(Clone)]
enum LocalStorage {
    /// Variable lives in a register (vreg). Used for parameters that are
    /// never reassigned, avoiding the stack round-trip.
    Reg(VReg),
    /// Variable lives on the stack at a fixed frame offset from I6.
    Stack(u32),
    /// Static local variable stored as a global with the given mangled name.
    Static(String),
}

/// Labels for break/continue inside loops and switch statements.
struct LoopContext {
    break_label: Label,
    /// `None` for switch statements (continue is illegal inside switch).
    continue_label: Option<Label>,
    /// `live_vlas.len()` outside the body: a jump out ends the VLAs past it.
    live_vlas_len: usize,
}

/// The empty unit-wide tables of a context not lowering a unit's function.
mod empty {
    use super::{HashMap, HashSet, Type};
    use std::sync::LazyLock;

    static SET: LazyLock<HashSet<String>> = LazyLock::new(HashSet::default);
    static TYPES: LazyLock<HashMap<String, Type>> = LazyLock::new(HashMap::default);
    static PARAMS: LazyLock<HashMap<String, Vec<Type>>> = LazyLock::new(HashMap::default);
    static PROTO: LazyLock<HashMap<String, usize>> = LazyLock::new(HashMap::default);

    pub(super) fn set() -> &'static HashSet<String> {
        &SET
    }
    pub(super) fn types() -> &'static HashMap<String, Type> {
        &TYPES
    }
    pub(super) fn params() -> &'static HashMap<String, Vec<Type>> {
        &PARAMS
    }
    pub(super) fn proto() -> &'static HashMap<String, usize> {
        &PROTO
    }
    /// A function's operands keep their types in cells, so a table of
    /// functions cannot be shared between threads: one per thread.
    pub(super) fn returns() -> &'static HashMap<String, &'static crate::ast::Function> {
        thread_local! {
            static RETURNS: &'static HashMap<String, &'static crate::ast::Function> = Box::leak(Box::default());
        }
        RETURNS.with(|r| *r)
    }
}

/// The unit's globals as a function sees them, and the ones the function
/// makes itself (its static locals, its compound literals' templates):
/// those kept apart, so that the unit's are not copied for each function.
struct Globals<'u> {
    unit: &'u HashMap<String, Type>,
    own: HashMap<String, Type>,
}

impl Globals<'_> {
    fn get(&self, name: &str) -> Option<&Type> {
        self.own.get(name).or_else(|| self.unit.get(name))
    }

    fn contains_key(&self, name: &str) -> bool {
        self.own.contains_key(name) || self.unit.contains_key(name)
    }

    fn insert(&mut self, name: String, ty: Type) {
        self.own.insert(name, ty);
    }
}

/// A part of the context that the types of expressions depend on: the
/// names' types, the tags, the typedefs.  Changing it in any way takes
/// a new [`type_stamp`], so that no operand keeps a type found before.
struct TypeEnv<T>(T);

impl<T> TypeEnv<T> {
    fn new(v: T) -> Self {
        TYPE_STAMP.with(TypeStamp::bump);
        Self(v)
    }
}

impl<T> std::ops::Deref for TypeEnv<T> {
    type Target = T;
    fn deref(&self) -> &T {
        &self.0
    }
}

impl<T> std::ops::DerefMut for TypeEnv<T> {
    fn deref_mut(&mut self) -> &mut T {
        TYPE_STAMP.with(TypeStamp::bump);
        &mut self.0
    }
}

/// The stamp the operands' kept types are good for, and the context
/// that last asked for one.
#[derive(Default)]
struct TypeStamp {
    stamp: std::cell::Cell<u64>,
    ctx: std::cell::Cell<u64>,
    contexts: std::cell::Cell<u64>,
}

impl TypeStamp {
    fn bump(&self) {
        self.stamp.set(self.stamp.get() + 1);
    }

    fn next_ctx(&self) -> u64 {
        self.contexts.set(self.contexts.get() + 1);
        self.contexts.get()
    }
}

thread_local! {
    static TYPE_STAMP: TypeStamp = TypeStamp::default();
}

/// The stamp an operand's type found now is good for: a new one when
/// `ctx`'s types changed, or another context asked last.
fn type_stamp(ctx: &LowerCtx) -> u64 {
    TYPE_STAMP.with(|s| {
        if s.ctx.get() != ctx.type_ctx {
            s.ctx.set(ctx.type_ctx);
            s.bump();
        }
        s.stamp.get()
    })
}

/// State maintained while lowering a single function.
struct LowerCtx<'u> {
    ops: Vec<IrOp>,
    asm_specs: Vec<crate::ast::AsmSpec>,
    asm_blocks: Vec<crate::ir::AsmBlock>,
    next_vreg: VReg,
    next_label: Label,
    /// Map from variable name to its storage location.
    locals: HashMap<String, LocalStorage>,
    /// Type of each local variable.
    local_types: TypeEnv<HashMap<String, Type>>,
    /// Known integer values for unescaped scalar locals.
    const_locals: HashMap<String, i64>,
    /// Known IEEE-754 single-precision bit patterns for unescaped float locals.
    const_float_locals: HashMap<String, u32>,
    /// Known values for direct bitfield members of unescaped local aggregates.
    const_bitfield_locals: HashMap<(String, String), i64>,
    /// Known elements of local function-pointer arrays.
    const_fn_ptr_arrays: HashMap<String, Vec<Option<String>>>,
    /// `for` counters bounded in the body being lowered: name, storage
    /// and largest value (`for_counter_bound`).
    counter_bounds: Vec<(String, String, u64)>,
    /// `LowerResult::loop_trips` so far.
    loop_trips: Vec<(Label, f64)>,
    /// The arguments of the copysignf call in the binary operation being
    /// lowered whose other operand is a NaN whenever its sign source is
    /// (`copysign_meets_its_nan`).
    copysign_nan_absorbed: Option<*const Expr>,
    /// Every name whose address the function takes anywhere.
    func_address_taken: HashSet<String>,
    /// The names whose own storage has its address taken: `&p`, not
    /// `&p[i]`.
    func_storage_taken: HashSet<String>,
    /// Const local arrays read from their template in place (`read_in_place`).
    in_place: HashSet<String>,
    /// The symbol of each block-scope object with static storage (and
    /// of each const array read in place), by its declaration, and how
    /// many of each name the function has declared so far: two blocks
    /// may each declare their own `static int v` (C99 6.2.1p4), and
    /// each is an object of its own.
    static_syms: HashMap<*const Stmt, String>,
    static_counts: HashMap<String, usize>,
    /// The `Restrict` pointers of the blocks being lowered, innermost
    /// last: each scope's are ended where it is left.
    open_restricts: Vec<VReg>,
    /// Pointer locals that only ever hold the address of a named object
    /// big enough for what they point at (`safe_pointer_locals`).
    safe_ptr_locals: HashSet<String>,
    /// The `for` counters among `counter_bounds`: these start at 0 or
    /// more, so their bound is a range from 0.
    for_counters: Vec<(String, String, u64)>,
    /// Pointers dereferenced on every path to here (`lower_stmt`), by
    /// `deref_fact_key`: the loop depth each was seen at, and whether
    /// memory writes can change it.
    deref_facts: HashMap<String, (usize, bool)>,
    /// The labels and the gotos lowered so far, in order; see
    /// `ScopeSnapshot::labels_lowered`.
    labels_lowered: Vec<String>,
    gotos_lowered: Vec<String>,
    /// The stack pointer before each VLA of the open scopes was allocated,
    /// in declaration order.  Leaving a scope, by its end or by a jump,
    /// restores the first one declared in it (C99 6.2.4p6).
    live_vlas: Vec<VReg>,
    /// `live_vlas.len()` at each label.
    label_live_vlas: HashMap<String, usize>,
    /// A `goto` to a label not lowered yet, made with VLAs live: the index
    /// of its placeholder `StackRestore`, the label, and `live_vlas` then.
    forward_vla_gotos: Vec<(usize, String, Vec<VReg>)>,
    /// Placeholders whose label turned out to keep every VLA live.
    dropped_vla_restores: Vec<usize>,
    /// Block scopes open around the statement being lowered.
    open_scopes: usize,
    /// Local pointer aliases to a known element in one of those arrays.
    const_fn_ptr_aliases: HashMap<String, (String, usize)>,
    /// Local pointer variables initialized to a constant scalar compound literal.
    const_scalar_ptr_values: HashMap<String, (i64, Type)>,
    /// Local pointer variables initialized to side-effect-free array compound literals.
    const_array_literal_ptrs: HashMap<String, (Vec<Expr>, Type, HashSet<String>)>,
    /// Whether a given vreg holds a float value.
    vreg_is_float: HashMap<VReg, bool>,
    /// Whether a given vreg is the lo half of a 64-bit register pair.
    vreg_is_64bit: HashSet<VReg>,
    /// The lo halves of the pairs among `vreg_is_64bit` that hold a
    /// `double` rather than a 64-bit integer.
    vreg_is_double: HashSet<VReg>,
    /// See `LowerResult::floating_vararg`.
    floating_vararg: bool,
    /// See `LowerResult::double_objects`.
    double_objects: Vec<u32>,
    /// See `LowerResult::long_objects`.
    long_objects: Vec<u32>,
    /// Current frame size in words.
    frame_size: u32,
    /// Every frame object as its first and last slot.
    frame_objects: Vec<(u32, u32)>,
    /// The scope each frame object was made in, by `frame_objects` index.
    object_scopes: Vec<usize>,
    /// Each scope's enclosing one; scope 0 is the function's.
    scope_parents: Vec<usize>,
    /// The scope being lowered.
    scope: usize,
    /// The scope of the statement being lowered, for its temporaries: they
    /// end with it (C99 6.5.2.2p5), so another statement's may take their
    /// slots.  None inside a loop, as for blocks there.
    temp_scope: Option<usize>,
    /// Whether any expression lowered has a type that is or reaches a
    /// volatile object: IrOp::Load carries no qualifier, so a pass that
    /// reuses a load has to know there is none to keep.
    saw_volatile: bool,
    /// See `LowerResult::volatile_loads`.
    volatile_loads: Vec<VReg>,
    /// The ops each expression being lowered made through `lower_expr`
    /// for the expressions inside it, by position, innermost last.
    inner_spans: Vec<Vec<(usize, usize)>>,
    /// Names a switch body assigns, per open switch, so each arm label can
    /// forget them: an arm is reached from the dispatch, not from the arm
    /// above it.
    switch_assigned: Vec<HashSet<String>>,
    /// Names of global variables visible to this function.
    globals: TypeEnv<Globals<'u>>,
    /// String literals collected during lowering (shared across functions).
    strings: Vec<String>,
    /// Wide string literals collected during lowering.
    wide_strings: Vec<Vec<u32>>,
    /// Stack of active loop/switch contexts for break/continue.
    loop_stack: Vec<LoopContext>,
    /// Goto label map: name -> IR label. Allocated on first use (goto or
    /// label definition), supporting forward references.
    goto_labels: HashMap<String, Label>,
    /// Struct definitions from the translation unit.
    struct_defs: TypeEnv<Vec<(String, Vec<(String, Type)>)>>,
    /// Per-tag `#pragma pack(N)` member-alignment caps from the
    /// translation unit. Storage sizing still uses the existing natural
    /// window policy, but member offsets must honor the cap.
    struct_packs: TypeEnv<Vec<(String, u8)>>,
    /// See `ast::TranslationUnit::packs_to_bytes`.
    packs_to_bytes: bool,
    /// Enum constants: name -> value.
    enum_constants: HashMap<String, i64>,
    /// Typedef mappings: name -> resolved type.
    typedefs: TypeEnv<Vec<(String, Type)>>,
    /// Name of the current function (for generating static local symbols).
    func_name: String,
    /// Static local variables: (mangled_name, type, init_expr).
    static_locals: Vec<StaticLocal>,
    /// Synthetic static templates used to initialize large automatic
    /// aggregates with constant brace lists.
    const_template_counter: u32,
    /// How many times each label name is the target of a `goto` in the whole
    /// function body.  Lets a fold decide whether the code it is about to
    /// discard holds a label anything outside it still branches to.
    func_goto_counts: HashMap<String, usize>,
    /// VLA dimension vregs: map from VLA variable name to the vreg that
    /// holds its runtime element count (needed for runtime sizeof).
    vla_dims: HashMap<String, VReg>,
    /// Every run-time dimension of a VLA, outermost first.  An index
    /// steps by the product of the dimensions *after* the one it
    /// selects, so `a[i]` needs all but the first and `b[i][j]` all but
    /// the first two; `vla_dims` (the whole object's count) would step
    /// by the size of the entire array.
    vla_dim_vregs: HashMap<String, Vec<VReg>>,
    /// Element count captured when a `typedef T name[n];` was reached.
    /// C99 6.7.5.2 p2 fixes a VLA's size where the declaration is, so a
    /// later assignment to `n` must not change it.
    vla_typedefs: HashMap<String, VReg>,
    /// The same typedef's run-time dimensions, outermost first, for
    /// striding a variable declared from it.
    vla_typedef_dims: HashMap<String, Vec<VReg>>,
    /// Set of known function names (from declarations and definitions).
    known_functions: TypeEnv<&'u HashSet<String>>,
    /// The functions declared by a prototype.  `globals` keeps each under
    /// its name with its return type, which is not an object to read.
    declared_functions: TypeEnv<&'u HashSet<String>>,
    /// The functions a call to which does not return.
    noreturn_functions: &'u HashSet<String>,
    /// Return type of the current function (for implicit return warning).
    return_type: Type,
    /// Stack of IR labels for CaseLabel/DefaultLabel statements in nested
    /// switch bodies.  Each entry is a Vec of labels allocated by
    /// `lower_switch`; a running index inside `lower_stmt` picks the next
    /// label to emit when a CaseLabel or DefaultLabel is encountered.
    switch_labels: Vec<Vec<Label>>,
    /// Running index into the innermost `switch_labels` entry.
    switch_label_idx: usize,
    /// Return type of every function defined or declared in this translation
    /// unit, keyed by function name. Used at call sites to decide whether
    /// the callee returns a struct by value (and how many words) so that
    /// the caller can route the result through the R0:R1 / hidden-pointer
    /// ABI. Populated by `emit_module` before lowering each function.
    function_return_types: TypeEnv<&'u HashMap<String, Type>>,
    /// Parameter types of every function defined or declared in this
    /// translation unit, keyed by function name. Used at call sites to
    /// implement C99 6.5.2.2p7's "implicitly converted, as if by
    /// assignment, to the types of the corresponding parameters" rule:
    /// in particular, a 32-bit-or-narrower argument passed to a
    /// `long long` parameter must be widened to a 64-bit pair before
    /// it reaches the ABI register slots, otherwise the callee reads
    /// the high word from a stale register and the value silently
    /// loses sign / zero extension. Populated by `emit_module`
    /// alongside `function_return_types`.
    function_param_types: &'u HashMap<String, Vec<Type>>,
    /// See `LowerUnitCtx::returns`.
    returns: &'u HashMap<String, &'u crate::ast::Function>,
    /// The functions whose prototype gives their parameters, and where;
    /// see `TranslationUnit::prototyped`.
    prototyped: &'u HashMap<String, usize>,
    variadic_functions: &'u HashSet<String>,
    /// The `Function::seq` of the function lowered.
    func_seq: usize,
    /// See `LowerUnitCtx::check_constraints`.
    check_constraints: bool,
    /// The warnings given, by message (`warn`).
    warned: std::cell::RefCell<HashSet<String>>,
    /// Frame slot (word index) holding the hidden struct-return pointer
    /// that the caller passed in R1 at entry. `Some` exactly when the
    /// current function returns a struct larger than
    /// `target::STRUCT_RET_MAX_REGS` words; `RetStruct` lowers to a
    /// byte-by-byte copy into `*(DM(-struct_ret_slot, I6))` followed by
    /// `R0 = <that pointer>`.
    struct_ret_slot: Option<u32>,
    /// Number of caller-stack slots occupied by *named* arguments in the
    /// current variadic function. Set by the variadic prologue; consumed
    /// by `__builtin_va_start_sel`, which yields the address of the first
    /// variadic argument (`I6 + va_named_slot_count + 1`). `None` outside
    /// variadic functions.
    va_named_slot_count: Option<u32>,
    /// Locals a callee may reach so far (`escape_points`): no value known for
    /// one survives a call.
    escaped: HashSet<String>,
    /// What `escaped` holds once each statement of the body starts:
    /// a local escapes where its address first gets out, and a loop's
    /// escapes hold for the whole loop (`escape_points`).
    escape_at: HashMap<*const Stmt, HashSet<String>>,
    /// Every local that escapes anywhere: a statement not in
    /// `escape_at` takes them all.
    escape_all: HashSet<String>,
    /// For a name, the escaping locals that using it, or taking its
    /// address, may hand on: marked as lowering reaches the use.
    escape_reach: HashMap<String, HashSet<String>>,
    /// The target of the assignment a statement throws the value of
    /// away: a bit-field's value need not be cut for it.
    discarded_target: Option<*const Expr>,
    /// This context's own number, for [`type_stamp`].
    type_ctx: u64,
}

/// Snapshot of the variable-name binding state at block-scope entry.
/// Used by [`LowerCtx::snapshot_scope`] / [`LowerCtx::restore_scope`]
/// to implement C99 6.2.1 block scoping.
struct ScopeSnapshot {
    locals: HashMap<String, LocalStorage>,
    local_types: HashMap<String, Type>,
    const_locals: HashMap<String, i64>,
    const_float_locals: HashMap<String, u32>,
    const_bitfield_locals: HashMap<(String, String), i64>,
    const_fn_ptr_arrays: HashMap<String, Vec<Option<String>>>,
    const_fn_ptr_aliases: HashMap<String, (String, usize)>,
    const_scalar_ptr_values: HashMap<String, (i64, Type)>,
    const_array_literal_ptrs: HashMap<String, (Vec<Expr>, Type, HashSet<String>)>,
    vla_dims: HashMap<String, VReg>,
    vla_dim_vregs: HashMap<String, Vec<VReg>>,
    /// Element count captured when a `typedef T name[n];` was reached.
    /// C99 6.7.5.2 p2 fixes a VLA's size where the declaration is, so a
    /// later assignment to `n` must not change it.
    vla_typedefs: HashMap<String, VReg>,
    vla_typedef_dims: HashMap<String, Vec<VReg>>,
    /// Number of typedef entries at scope entry. Inner-block typedefs
    /// are discarded by truncating back to this length (C99 6.2.1).
    typedefs_len: usize,
    open_restricts: usize,
    /// Enum constants snapshot — inner `enum { E = 9 }` must not leak
    /// out to the enclosing scope.
    enum_constants: HashMap<String, i64>,
    deref_facts: HashMap<String, (usize, bool)>,
    /// `labels_lowered` and `gotos_lowered` at scope entry: a label
    /// lowered inside that a `goto` outside the scope targets reaches
    /// what follows the scope by a path the scope's facts never saw.
    labels_lowered: usize,
    gotos_lowered: usize,
    /// `live_vlas.len()` at scope entry; the scope's VLAs end with it.
    live_vlas_len: usize,
    open_scopes: usize,
    /// The scope to go back to.
    scope: usize,
}

/// A static local variable collected during lowering.
#[derive(Clone, Debug)]
pub struct StaticLocal {
    /// Mangled symbol name (e.g., `_funcname_varname`).
    pub symbol: String,
    /// Type of the variable.
    pub ty: Type,
    /// Optional initializer expression.
    pub init: Option<Expr>,
}

impl LowerCtx<'_> {
    fn new() -> Self {
        Self {
            ops: Vec::new(),
            asm_specs: Vec::new(),
            asm_blocks: Vec::new(),
            next_vreg: 0,
            next_label: 0,
            locals: HashMap::default(),
            local_types: TypeEnv::new(HashMap::default()),
            const_locals: HashMap::default(),
            const_float_locals: HashMap::default(),
            const_bitfield_locals: HashMap::default(),
            const_fn_ptr_arrays: HashMap::default(),
            counter_bounds: Vec::new(),
            loop_trips: Vec::new(),
            copysign_nan_absorbed: None,
            func_address_taken: HashSet::default(),
            func_storage_taken: HashSet::default(),
            in_place: HashSet::default(),
            static_syms: HashMap::default(),
            static_counts: HashMap::default(),
            open_restricts: Vec::new(),
            safe_ptr_locals: HashSet::default(),
            for_counters: Vec::new(),
            deref_facts: HashMap::default(),
            labels_lowered: Vec::new(),
            gotos_lowered: Vec::new(),
            live_vlas: Vec::new(),
            label_live_vlas: HashMap::default(),
            forward_vla_gotos: Vec::new(),
            dropped_vla_restores: Vec::new(),
            open_scopes: 0,
            const_fn_ptr_aliases: HashMap::default(),
            const_scalar_ptr_values: HashMap::default(),
            const_array_literal_ptrs: HashMap::default(),
            vreg_is_float: HashMap::default(),
            vreg_is_64bit: HashSet::default(),
            vreg_is_double: HashSet::default(),
            floating_vararg: false,
            double_objects: Vec::new(),
            long_objects: Vec::new(),
            frame_size: 0,
            frame_objects: Vec::new(),
            object_scopes: Vec::new(),
            scope_parents: vec![0],
            temp_scope: None,
            scope: 0,
            saw_volatile: false,
            warned: std::cell::RefCell::default(),
            volatile_loads: Vec::new(),
            inner_spans: Vec::new(),
            globals: TypeEnv::new(Globals { unit: empty::types(), own: HashMap::default() }),
            strings: Vec::new(),
            wide_strings: Vec::new(),
            loop_stack: Vec::new(),
            goto_labels: HashMap::default(),
            struct_defs: TypeEnv::new(Vec::new()),
            struct_packs: TypeEnv::new(Vec::new()),
            packs_to_bytes: false,
            enum_constants: HashMap::default(),
            typedefs: TypeEnv::new(Vec::new()),
            func_name: String::new(),
            static_locals: Vec::new(),
            const_template_counter: 0,
            func_goto_counts: HashMap::default(),
            vla_dims: HashMap::default(),
            vla_dim_vregs: HashMap::default(),
            vla_typedefs: HashMap::default(),
            vla_typedef_dims: HashMap::default(),
            known_functions: TypeEnv::new(empty::set()),
            declared_functions: TypeEnv::new(empty::set()),
            noreturn_functions: empty::set(),
            return_type: Type::Void,
            switch_labels: Vec::new(),
            switch_assigned: Vec::new(),
            switch_label_idx: 0,
            function_return_types: TypeEnv::new(empty::types()),
            function_param_types: empty::params(),
            returns: empty::returns(),
            prototyped: empty::proto(),
            variadic_functions: empty::set(),
            func_seq: 0,
            check_constraints: true,
            struct_ret_slot: None,
            va_named_slot_count: None,
            escaped: HashSet::default(),
            escape_at: HashMap::default(),
            escape_all: HashSet::default(),
            escape_reach: HashMap::default(),
            discarded_target: None,
            type_ctx: TYPE_STAMP.with(|s| s.next_ctx()),
        }
    }

    fn alloc_vreg(&mut self) -> VReg {
        let v = self.next_vreg;
        self.next_vreg += 1;
        v
    }

    /// Allocate a vreg that is guaranteed non-zero. isel's
    /// `IrOp::Load(dst, base, off)` and `IrOp::Store(val, base, off)`
    /// treat `base == 0` as the sentinel for a frame-relative access,
    /// so a vreg that the frontend intends to use as a pointer base
    /// must never be allocated as VReg 0. The historical convention of
    /// pinning VReg 0 to the first ARG_REG makes the issue invisible
    /// for any function with at least one parameter, but a no-arg
    /// function (`int test_main(void) { ... }`) leaves VReg 0 free for
    /// the first body instruction. Skipping it here costs at most one
    /// VReg id (regalloc never maps unreferenced vregs to physical
    /// registers).
    fn alloc_vreg_ptr(&mut self) -> VReg {
        if self.next_vreg == 0 {
            self.next_vreg = 1;
        }
        let v = self.next_vreg;
        self.next_vreg += 1;
        v
    }

    fn ensure_ptr_vreg(&mut self, v: VReg) -> VReg {
        if v != 0 {
            return v;
        }
        let dst = self.alloc_vreg_ptr();
        self.emit(IrOp::Copy(dst, v));
        dst
    }

    fn alloc_label(&mut self) -> Label {
        let l = self.next_label;
        self.next_label += 1;
        l
    }

    fn alloc_vreg_float(&mut self) -> VReg {
        let v = self.alloc_vreg();
        self.vreg_is_float.insert(v, true);
        v
    }

    fn is_float_vreg(&self, vreg: VReg) -> bool {
        self.vreg_is_float.get(&vreg).copied().unwrap_or(false)
    }

    /// Allocate a 64-bit register pair (two consecutive vregs).
    /// Returns the lo vreg; hi = lo + 1.
    fn alloc_vreg_pair(&mut self) -> VReg {
        let lo = self.alloc_vreg();
        let _hi = self.alloc_vreg();
        self.vreg_is_64bit.insert(lo);
        lo
    }

    /// Whether a vreg is the lo half of a 64-bit register pair.
    fn is_64bit_vreg(&self, vreg: VReg) -> bool {
        self.vreg_is_64bit.contains(&vreg)
    }

    /// Allocate a pair for a `double`: the low word of its binary64 in
    /// lo, the sign, exponent and high mantissa in hi = lo + 1.
    fn alloc_vreg_double(&mut self) -> VReg {
        let lo = self.alloc_vreg_pair();
        self.vreg_is_double.insert(lo);
        lo
    }

    /// Whether a vreg is the lo half of a pair holding a `double`.
    fn is_double_vreg(&self, vreg: VReg) -> bool {
        self.vreg_is_double.contains(&vreg)
    }

    /// A pair for a value of a two-word scalar type, `double` or not.
    fn alloc_pair_for(&mut self, double: bool) -> VReg {
        if double {
            self.alloc_vreg_double()
        } else {
            self.alloc_vreg_pair()
        }
    }

    /// Snapshot the variable-name bindings for block-scope entry. C99
    /// 6.2.1/4 gives each `{...}` its own scope; declarations inside
    /// shadow outer same-name identifiers without destroying them. The
    /// snapshot records the current `locals`, `local_types`, and
    /// `vla_dims` maps so that [`restore_scope`] can discard any
    /// bindings introduced inside the block. Frame slots are *not*
    /// rolled back: stack storage is monotonic across a function and
    /// its layout is fixed at lowering time. Struct / union tag
    /// definitions (C99 6.2.3) live in `struct_defs` and are
    /// intentionally not part of this snapshot.
    fn snapshot_scope(&mut self) -> ScopeSnapshot {
        // Blocks inside a loop keep their objects with the scope around
        // the loop: sharing slots with a sibling there would write over
        // them each pass, and what the loop leaves invariant, an array's
        // initial contents, could no longer be hoisted out of it.
        let outer = self.scope;
        if !self.loop_stack.iter().any(|l| l.continue_label.is_some()) {
            self.scope = self.scope_parents.len();
            self.scope_parents.push(outer);
        }
        let open_scopes = self.open_scopes;
        self.open_scopes += 1;
        ScopeSnapshot {
            locals: self.locals.clone(),
            local_types: self.local_types.clone(),
            const_locals: self.const_locals.clone(),
            const_float_locals: self.const_float_locals.clone(),
            const_bitfield_locals: self.const_bitfield_locals.clone(),
            const_fn_ptr_arrays: self.const_fn_ptr_arrays.clone(),
            const_fn_ptr_aliases: self.const_fn_ptr_aliases.clone(),
            const_scalar_ptr_values: self.const_scalar_ptr_values.clone(),
            const_array_literal_ptrs: self.const_array_literal_ptrs.clone(),
            vla_dims: self.vla_dims.clone(),
            vla_dim_vregs: self.vla_dim_vregs.clone(),
            vla_typedefs: self.vla_typedefs.clone(),
            vla_typedef_dims: self.vla_typedef_dims.clone(),
            typedefs_len: self.typedefs.len(),
            open_restricts: self.open_restricts.len(),
            enum_constants: self.enum_constants.clone(),
            deref_facts: self.deref_facts.clone(),
            labels_lowered: self.labels_lowered.len(),
            gotos_lowered: self.gotos_lowered.len(),
            live_vlas_len: self.live_vlas.len(),
            open_scopes,
            scope: outer,
        }
    }

    /// Restore variable-name bindings captured by [`snapshot_scope`],
    /// ending the current block scope. Also rolls back inner-scope
    /// `typedef` and `enum { ... }` constants (C99 6.2.1). Struct and
    /// union *tag* definitions are handled separately: `struct_defs`
    /// is populated once per function by the pre-scan in
    /// `lower_function`, so rolling it back per block would hide
    /// declarations from sibling scopes.
    fn restore_scope(&mut self, snap: ScopeSnapshot) {
        self.locals = snap.locals;
        *self.local_types = snap.local_types;
        self.const_locals = snap.const_locals;
        self.const_float_locals = snap.const_float_locals;
        self.const_bitfield_locals = snap.const_bitfield_locals;
        self.const_fn_ptr_arrays = snap.const_fn_ptr_arrays;
        self.const_fn_ptr_aliases = snap.const_fn_ptr_aliases;
        self.const_scalar_ptr_values = snap.const_scalar_ptr_values;
        self.const_array_literal_ptrs = snap.const_array_literal_ptrs;
        self.vla_dims = snap.vla_dims;
        self.vla_dim_vregs = snap.vla_dim_vregs;
        self.vla_typedefs = snap.vla_typedefs;
        self.vla_typedef_dims = snap.vla_typedef_dims;
        self.typedefs.truncate(snap.typedefs_len);
        for r in self.open_restricts.split_off(snap.open_restricts) {
            self.emit(IrOp::RestrictEnd(r));
        }
        self.enum_constants = snap.enum_constants;
        self.deref_facts = snap.deref_facts;
        // A label inside the scope that a `goto` outside it targets makes
        // what follows reachable past whatever the snapshot knew; one only
        // the scope's own gotos target follows paths the facts saw.
        let inside = &self.gotos_lowered[snap.gotos_lowered..];
        let entered = self.labels_lowered[snap.labels_lowered..].iter().any(|l| {
            let total = self.func_goto_counts.get(l).copied().unwrap_or(0);
            total > inside.iter().filter(|g| *g == l).count()
        });
        if entered {
            clear_all_const_locals(self);
        }
        if let Some(&before) = self.live_vlas.get(snap.live_vlas_len) {
            self.emit(IrOp::StackRestore(before));
        }
        self.live_vlas.truncate(snap.live_vlas_len);
        self.open_scopes = snap.open_scopes;
        self.scope = snap.scope;
    }

    fn emit(&mut self, op: IrOp) {
        // `gp = &j; j = 1; g(); return j;`: g may have written j, and a
        // static local is written by a call that reenters the function.
        if matches!(
            op,
            IrOp::Call(..) | IrOp::CallIndirect(..) | IrOp::CallStruct { .. } | IrOp::CallIndirectStruct { .. }
        ) {
            let mut names = std::mem::take(&mut self.escaped);
            let statics: Vec<String> = self
                .locals
                .iter()
                .filter(|(_, s)| matches!(s, LocalStorage::Static(_)))
                .map(|(n, _)| n.clone())
                .collect();
            let added: Vec<String> = statics.into_iter().filter(|n| names.insert(n.clone())).collect();
            invalidate_const_locals(self, &names);
            // A member of a global may have been written by the call too.
            let locals = &self.locals;
            self.const_bitfield_locals
                .retain(|(base, _), _| matches!(locals.get(base), Some(LocalStorage::Reg(_) | LocalStorage::Stack(_))));
            for n in added {
                names.remove(&n);
            }
            self.escaped = names;
        }
        self.ops.push(op);
    }

    /// Get or allocate an IR label for a goto target name.
    fn goto_label(&mut self, name: &str) -> Label {
        if let Some(&lbl) = self.goto_labels.get(name) {
            lbl
        } else {
            let lbl = self.alloc_label();
            self.goto_labels.insert(name.to_string(), lbl);
            lbl
        }
    }

    /// Allocate a new stack slot and return the frame offset.
    fn alloc_stack_slot(&mut self) -> u32 {
        self.alloc_frame(1)
    }

    /// Allocate `words` consecutive frame slots for one object and return
    /// the first.  Each object's slots are recorded, so a later pass knows
    /// which slots an address of one of them can reach.
    fn alloc_frame(&mut self, words: u32) -> u32 {
        let scope = self.temp_scope.unwrap_or(self.scope);
        self.alloc_frame_in(words, scope)
    }

    /// The same for an object that lives as long as its block: a declared
    /// one, or a compound literal (C99 6.5.2.5p6).
    fn alloc_block_frame(&mut self, words: u32) -> u32 {
        self.alloc_frame_in(words, self.scope)
    }

    fn alloc_frame_in(&mut self, words: u32, scope: usize) -> u32 {
        let offset = self.frame_size;
        self.frame_size = offset + words;
        if words > 0 {
            self.frame_objects.push((offset, offset + words - 1));
            self.object_scopes.push(scope);
        }
        offset
    }

    fn next_const_template_symbol(&mut self) -> String {
        let idx = self.const_template_counter;
        self.const_template_counter += 1;
        format!("__selcc_init_{}_{}", self.func_name, idx)
    }
}

impl TypeCtx for LowerCtx<'_> {
    fn resolve_tag(&self, name: &str) -> Option<&[(String, Type)]> {
        for (def_name, def_fields) in self.struct_defs.iter() {
            if def_name == name && !def_fields.is_empty() {
                return Some(def_fields.as_slice());
            }
        }
        None
    }
    fn resolve_typedef(&self, name: &str) -> Option<&Type> {
        // The innermost declaration of the name hides the others (C99
        // 6.2.1p4): block-scope typedefs are pushed after the file's.
        for (td_name, td_ty) in self.typedefs.iter().rev() {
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

/// `__builtin_circptr(ptr, incr, base, len)`: `ptr` moved by `incr` bytes
/// within the circular buffer of `len` bytes at `base`, as the DAGs'
/// circular buffering moves it.  `ptr` must lie in the buffer and `incr`
/// be smaller than `len` in magnitude, as the DAGs require of a modify
/// (Programming Reference, Circular Buffering Mode).  It stays a call to
/// this name until `loops::dag_walks` puts it on a DAG or
/// `ir_opt::expand_circptr` computes it inline.
pub const CIRCPTR: &str = "__builtin_circptr";

/// The C library's float magnitude, which a call compiles to inline.
pub const FABSF: &str = "fabsf";

/// Whether a call to `name` stands for code the math.h macros wrote in
/// line, so that it is no call to place by: the float classification
/// builtins (a double's still calls libsel; it goes uncounted all the
/// same), and the bounds of a type name (`ast::VM_BOUNDS_PREFIX`).  The
/// other builtins lowering computes itself keep their call records, the
/// placements the corpus was measured with.
pub fn is_inline_builtin(name: &str) -> bool {
    name.starts_with(crate::ast::VM_BOUNDS_PREFIX) || name.strip_prefix("__builtin_").is_some_and(|b| {
        let b = b.strip_suffix('f').filter(|b| FLOAT_GENERIC_BUILTINS.contains(b)).unwrap_or(b);
        matches!(b, "isnan" | "isinf" | "isfinite" | "isnormal" | "signbit" | "fpclassify")
    })
}

/// What a float classification builtin tests, as the C the math.h
/// macros it replaces wrote, so that it compiles as they did and a branch
/// on it is one compare.  The argument appears once.
/// SELCC_NO=inline_float_class: libsel's helpers, called.
fn float_class_expr(ctx: &LowerCtx, name: &str, args: &[Expr]) -> Option<Expr> {
    if crate::switches::off("inline_float_class") {
        return None;
    }
    let variant = builtin_variant(ctx, name, args);
    let which = variant.as_deref().unwrap_or(name).strip_prefix("__builtin_")?.strip_suffix('f')?;
    let [x] = args else { return None };
    float_class_c(which, x)
}

/// `which` (isnan, isinf, isfinite, isnormal, signbit) of the float `x`
/// as C on its bits: `((union { float f; unsigned u; }){ .f = (float)x }).u`
/// compared, as the math.h macros read it.
pub(crate) fn float_class_c(which: &str, x: &Expr) -> Option<Expr> {
    let u = |v: i64| Expr::IntLit(v, IntSuffix::U);
    let bin = |op, l: Expr, r: Expr| Expr::Binary { op, lhs: SubExpr::new(l), rhs: SubExpr::new(r) };
    let pun = Type::Union {
        name: None,
        fields: Arc::new(vec![("f".into(), Type::Float), ("u".into(), Type::Unsigned(Arc::new(Type::Int)))]),
        packed: 0,
    };
    let x = Expr::Cast(Type::Float, SubExpr::new(x.clone()));
    let literal = Expr::InitList(vec![Expr::DesignatedInit { field: "f".into(), value: SubExpr::new(x) }]);
    let bits = Expr::Member(SubExpr::new(Expr::Cast(pun, SubExpr::new(literal))), "u".into());
    Some(match which {
        "isnan" => bin(BinaryOp::Gt, bin(BinaryOp::BitAnd, bits, u(0x7FFF_FFFF)), u(0x7F80_0000)),
        "isinf" => bin(BinaryOp::Eq, bin(BinaryOp::BitAnd, bits, u(0x7FFF_FFFF)), u(0x7F80_0000)),
        "isfinite" => bin(BinaryOp::Ne, bin(BinaryOp::BitAnd, bits, u(0x7F80_0000)), u(0x7F80_0000)),
        // The exponent field neither 0 nor all ones.
        "isnormal" => bin(
            BinaryOp::Lt,
            bin(BinaryOp::Sub, bin(BinaryOp::BitAnd, bits, u(0x7F80_0000)), u(0x0080_0000)),
            u(0x7F00_0000),
        ),
        "signbit" => Expr::Cast(Type::Int, SubExpr::new(bin(BinaryOp::Shr, bits, u(31)))),
        _ => return None,
    })
}

/// `__builtin_fpclassifyf` as tests of the bits: IEEE single's exponent
/// field is 0x7f800000.  SELCC_NO=inline_float_class: libsel's, called.
fn lower_float_class(ctx: &mut LowerCtx, name: &str, args: &[Expr]) -> Result<Option<VReg>> {
    let Some(which) = name.strip_prefix("__builtin_").and_then(|b| b.strip_suffix('f')) else {
        return Ok(None);
    };
    let arity = match which {
        "fpclassify" => 6,
        _ => return Ok(None),
    };
    if args.len() != arity || crate::switches::off("inline_float_class") {
        return Ok(None);
    }
    let classes = args[..arity - 1].iter().map(|a| lower_expr(ctx, a)).collect::<Result<Vec<_>>>()?;
    let x = lower_expr(ctx, &args[arity - 1])?;
    let x = coerce_vreg_for(ctx, x, &args[arity - 1], &Type::Float);
    let imm = |ctx: &mut LowerCtx, v: i64| {
        let r = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(r, v));
        r
    };
    let and = |ctx: &mut LowerCtx, mask: i64| {
        let m = imm(ctx, mask);
        let r = ctx.alloc_vreg();
        ctx.emit(IrOp::BitAnd(r, x, m));
        r
    };
    let v = match which {
        _ => {
            // fpclassify: the later tests are the narrower classes.
            let [nan, inf, normal, subnormal, zero] = classes[..] else { unreachable!() };
            let t = and(ctx, 0x7FFF_FFFF);
            let r = ctx.alloc_vreg();
            ctx.emit(IrOp::Copy(r, normal));
            for (k, class, cond) in [
                (0x0080_0000, subnormal, Cond::Ult),
                (0, zero, Cond::Eq),
                (0x7F80_0000, inf, Cond::Eq),
                (0x7F80_0001, nan, Cond::Uge),
            ] {
                let k = imm(ctx, k);
                let unsigned = matches!(cond, Cond::Ult | Cond::Uge);
                ctx.emit(if unsigned { IrOp::UCmp(t, k) } else { IrOp::Cmp(t, k) });
                ctx.emit(IrOp::CondMove(r, class, cond));
            }
            r
        }
    };
    Ok(Some(v))
}

/// The `<math.h>` classification and comparison macros' builtins, each
/// with a float variant ending in `f`.
const FLOAT_GENERIC_BUILTINS: [&str; 12] = [
    "isnan", "isinf", "isfinite", "isnormal", "signbit", "fpclassify",
    "isgreater", "isgreaterequal", "isless", "islessequal", "islessgreater", "isunordered",
];

/// The float variant of a classification or comparison builtin whose
/// floating arguments are all float, as the type-generic macros are.
fn builtin_variant(ctx: &LowerCtx, name: &str, args: &[Expr]) -> Option<String> {
    let base = name.strip_prefix("__builtin_")?;
    if !FLOAT_GENERIC_BUILTINS.contains(&base) {
        return None;
    }
    let floating = if base == "fpclassify" { args.get(5..)? } else { args };
    let all_float = !floating.is_empty()
        && floating.iter().all(|a| matches!(expr_type(a, ctx).map(|t| resolve_type(&t, ctx)), Some(t) if matches!(t.unqualified(), Type::Float)));
    all_float.then(|| format!("{name}f"))
}

/// The float ALU's two-operand functions, `float f(float x, float y)`:
/// `__builtin_clipf(x, y)` is `x` limited to `±|y|`, `copysignf(x, y)`
/// `x` with the sign of `y`, and `fminf` and `fmaxf` the smaller and the
/// larger, as C has them, compiled in line; the `__builtin_` spellings
/// of the three are the same.
pub const FALU_BUILTINS: [(&str, crate::ir::Falu2); 7] = [
    ("__builtin_clipf", crate::ir::Falu2::Clip),
    ("__builtin_copysignf", crate::ir::Falu2::Copysign),
    ("__builtin_fminf", crate::ir::Falu2::Min),
    ("__builtin_fmaxf", crate::ir::Falu2::Max),
    ("copysignf", crate::ir::Falu2::Copysign),
    ("fminf", crate::ir::Falu2::Min),
    ("fmaxf", crate::ir::Falu2::Max),
];

/// The float ALU function a call to `name` is, unless the translation
/// unit defines a function of that name itself.
/// SELCC_NO=inline_fminmax: copysignf, fminf and fmaxf are called.
fn falu_function(ctx: &LowerCtx, name: &str) -> Option<crate::ir::Falu2> {
    let &(_, f) = FALU_BUILTINS.iter().find(|(n, _)| *n == name)?;
    let plain_inlined = !ctx.function_return_types.contains_key(name) && !crate::switches::off("inline_fminmax");
    (name.starts_with("__builtin_") || plain_inlined).then_some(f)
}

/// `dst = f(x, y)` as C has it: the float ALU's MIN, MAX and COPYSIGN
/// answer all ones for any NaN operand, where fminf and fmaxf take the
/// other operand and copysignf keeps x's bits.  A `nan_free` operand is a
/// literal, so its NaN test is left out.  Clip, which C does not define,
/// is the instruction unless SELCC_NO=falu_builtins, then compares.
fn lower_falu2(ctx: &mut LowerCtx, f: crate::ir::Falu2, dst: VReg, x: VReg, y: VReg, nan_free: [bool; 2]) {
    use crate::ir::{Cond, Falu2};
    let mask = |ctx: &mut LowerCtx, value: i64| {
        let m = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(m, value));
        m
    };
    match f {
        Falu2::Min | Falu2::Max => {
            let (x, y) = if nan_free[1] || !nan_free[0] { (x, y) } else { (y, x) };
            // LT: GT is NOT LE, true when unordered.
            ctx.emit(IrOp::Copy(dst, y));
            ctx.emit(if f == Falu2::Min { IrOp::FCmp(x, y) } else { IrOp::FCmp(y, x) });
            ctx.emit(IrOp::CondMove(dst, x, Cond::Lt));
            if !nan_free[0] && !nan_free[1] {
                ctx.emit(IrOp::FCmp(y, y));
                ctx.emit(IrOp::CondMove(dst, x, Cond::Ne));
            }
        }
        Falu2::Copysign => {
            let (m, s) = (mask(ctx, 0x7FFF_FFFF), mask(ctx, 0x8000_0000));
            let (a, b) = (ctx.alloc_vreg(), ctx.alloc_vreg());
            ctx.emit(IrOp::BitAnd(a, x, m));
            ctx.emit(IrOp::BitAnd(b, y, s));
            ctx.emit(IrOp::BitOr(dst, a, b));
        }
        Falu2::Clip if !crate::switches::off("falu_builtins") => {
            ctx.emit(IrOp::Falu2(f, dst, x, y));
        }
        Falu2::Clip => {
            let m = mask(ctx, 0x7FFF_FFFF);
            let (hi, lo) = (ctx.alloc_vreg_float(), ctx.alloc_vreg_float());
            ctx.emit(IrOp::BitAnd(hi, y, m));
            ctx.emit(IrOp::FNeg(lo, hi));
            ctx.emit(IrOp::Copy(dst, x));
            ctx.emit(IrOp::FCmp(x, hi));
            ctx.emit(IrOp::CondMove(dst, hi, Cond::Gt));
            ctx.emit(IrOp::FCmp(x, lo));
            ctx.emit(IrOp::CondMove(dst, lo, Cond::Lt));
        }
    }
}

/// `call`'s arguments if it is `__builtin_copysignf(x, y)` of a float `y`
/// read from non-volatile objects, and `other`, the operand it is added
/// to, subtracted from or multiplied by, is a NaN whenever `y` is: SHARC
/// arithmetic, CLIP and fabsf's AND carry a NaN through.
/// Neither operand has a side effect, so both read the same `y`.
fn copysign_meets_its_nan(ctx: &LowerCtx, other: &Expr, call: &Expr) -> Option<*const Expr> {
    fn nan_follows(e: &Expr, y: &Expr) -> bool {
        match e {
            _ if e == y => true,
            Expr::Call { name, args } if name == "__builtin_clipf" || name == FABSF => {
                args.first().is_some_and(|a| nan_follows(a, y))
            }
            Expr::Unary { op: UnaryOp::Neg, operand } => nan_follows(operand, y),
            Expr::Binary { op: BinaryOp::Add | BinaryOp::Sub | BinaryOp::Mul, lhs, rhs } => {
                nan_follows(lhs, y) || nan_follows(rhs, y)
            }
            _ => false,
        }
    }
    fn pure(e: &Expr) -> bool {
        match e {
            Expr::Ident(_) | Expr::FloatLit(_) | Expr::IntLit(..) => true,
            Expr::Call { name, args } if name == "__builtin_clipf" || name == FABSF => {
                args.iter().all(pure)
            }
            Expr::Unary { operand, .. } | Expr::Cast(_, operand) => pure(operand),
            Expr::Binary { op: BinaryOp::Add | BinaryOp::Sub | BinaryOp::Mul, lhs, rhs } => {
                pure(lhs) && pure(rhs)
            }
            _ => false,
        }
    }
    let Expr::Call { name, args } = call else { return None };
    let [x, y] = args.as_slice() else { return None };
    let float = |e: &Expr| {
        matches!(expr_type(e, ctx).map(|t| resolve_type(&t, ctx)), Some(t) if matches!(t.unqualified(), Type::Float))
    };
    (falu_function(ctx, name) == Some(crate::ir::Falu2::Copysign)
        && float(&args[1])
        && float(other)
        && pure(x)
        && pure(y)
        && pure(other)
        && nan_follows(other, y)
        && !reads_volatile(ctx, other)
        && !reads_volatile(ctx, call))
        .then(|| args.as_ptr())
}

/// Collect all variable names that appear on the left side of an assignment.
fn assigned_vars(stmts: &[Stmt]) -> HashSet<String> {
    let mut set = HashSet::default();
    for stmt in stmts {
        collect_assigned(stmt, &mut set);
    }
    set
}

fn contains_call(stmts: &[Stmt]) -> bool {
    stmts.iter().any(stmt_contains_call)
}

fn stmt_contains_call(stmt: &Stmt) -> bool {
    match stmt {
        Stmt::Expr(expr) | Stmt::Return(Some(expr)) => expr_contains_call(expr),
        Stmt::Return(None) => false,
        Stmt::VarDecl { init, vla_dim, .. } => {
            init.as_ref().is_some_and(expr_contains_call)
                || vla_dim.as_ref().is_some_and(|v| expr_contains_call(&v.total))
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            expr_contains_call(cond)
                || contains_call(then_body)
                || else_body.as_ref().is_some_and(|body| contains_call(body))
        }
        Stmt::While { cond, body } => expr_contains_call(cond) || contains_call(body),
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref().is_some_and(|stmt| stmt_contains_call(stmt))
                || cond.as_ref().is_some_and(expr_contains_call)
                || step.as_ref().is_some_and(expr_contains_call)
                || contains_call(body)
        }
        Stmt::DoWhile { body, cond } => contains_call(body) || expr_contains_call(cond),
        Stmt::Block(stmts) | Stmt::DeclGroup(stmts) => contains_call(stmts),
        Stmt::Switch { expr, body } => expr_contains_call(expr) || contains_call(body),
        Stmt::CaseLabel(expr) => expr_contains_call(expr),
        Stmt::Label(_, inner) => stmt_contains_call(inner),
        Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => false,
    }
}

fn expr_contains_call(expr: &Expr) -> bool {
    match expr {
        Expr::Call { .. } | Expr::CallIndirect { .. } => true,
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::AddrOf(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand) => expr_contains_call(operand),
        Expr::Binary { op, lhs, rhs } => {
            matches!(op, BinaryOp::Div | BinaryOp::Mod)
                || expr_contains_call(lhs)
                || expr_contains_call(rhs)
        }
        Expr::Assign {
            target: lhs,
            value: rhs,
        }
        | Expr::Index(lhs, rhs)
        | Expr::Comma(lhs, rhs) => expr_contains_call(lhs) || expr_contains_call(rhs),
        Expr::CompoundAssign {
            op,
            target: lhs,
            value: rhs,
        } => {
            matches!(op, BinaryOp::Div | BinaryOp::Mod)
                || expr_contains_call(lhs)
                || expr_contains_call(rhs)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_contains_call(cond)
                || expr_contains_call(then_expr)
                || expr_contains_call(else_expr)
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => expr_contains_call(base),
        Expr::InitList(exprs) => exprs.iter().any(expr_contains_call),
        Expr::DesignatedInit { value, .. } => expr_contains_call(value),
        Expr::ArrayDesignator { index, value } => {
            expr_contains_call(index) || expr_contains_call(value)
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_)
        | Expr::Sizeof(_) => false,
    }
}

fn collect_assigned(stmt: &Stmt, set: &mut HashSet<String>) {
    match stmt {
        Stmt::Expr(expr) | Stmt::Return(Some(expr)) => collect_assigned_expr(expr, set),
        Stmt::Return(None) => {}
        Stmt::VarDecl {
            init: Some(e),
            vla_dim: Some(d),
            ..
        } => {
            collect_assigned_expr(e, set);
            collect_assigned_expr(&d.total, set);
        }
        Stmt::VarDecl { init: Some(e), .. } => collect_assigned_expr(e, set),
        Stmt::VarDecl {
            vla_dim: Some(d), ..
        } => collect_assigned_expr(&d.total, set),
        Stmt::VarDecl { init: None, .. } => {}
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            collect_assigned_expr(cond, set);
            for s in then_body {
                collect_assigned(s, set);
            }
            if let Some(els) = else_body {
                for s in els {
                    collect_assigned(s, set);
                }
            }
        }
        Stmt::While { cond, body } => {
            collect_assigned_expr(cond, set);
            for s in body {
                collect_assigned(s, set);
            }
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(i) = init {
                collect_assigned(i, set);
            }
            if let Some(c) = cond {
                collect_assigned_expr(c, set);
            }
            if let Some(s) = step {
                collect_assigned_expr(s, set);
            }
            for s in body {
                collect_assigned(s, set);
            }
        }
        Stmt::DoWhile { body, cond } => {
            for s in body {
                collect_assigned(s, set);
            }
            collect_assigned_expr(cond, set);
        }
        Stmt::Block(stmts) | Stmt::DeclGroup(stmts) => {
            for s in stmts {
                collect_assigned(s, set);
            }
        }
        Stmt::Switch { expr, body } => {
            collect_assigned_expr(expr, set);
            for s in body {
                collect_assigned(s, set);
            }
        }
        Stmt::CaseLabel(_)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => {}
        Stmt::Label(_, inner) => collect_assigned(inner, set),
    }
}

/// The variable an lvalue ultimately writes through: `v`, `v.f`, `v[i]`,
/// `v.f.g` and `(*p).f` all answer with their base name.  The constant
/// trackers are keyed on that name -- `const_bitfield_locals` on the name
/// and the field -- so an assignment through anything but a plain
/// identifier makes the base's tracked value stale just the same.
fn assigned_base_ident(target: &Expr) -> Option<&str> {
    match target {
        Expr::Ident(name) => Some(name),
        // Aggregate accesses only.  The trackers key on a base name --
        // const_bitfield_locals on the name and the field -- so writing v.f,
        // v[i] or p->f makes that base stale.
        Expr::Member(base, _) | Expr::Arrow(base, _) | Expr::Index(base, _) => {
            aggregate_base_ident(base)
        }
        Expr::Cast(_, inner) => assigned_base_ident(inner),
        // A bare `*p = x` names nothing: no tracker keys on what p points at,
        // so naming p would only cost precision.  It spilled a live value in
        // `put(char *buf, int size, int *pos, char c)` for exactly that.
        _ => None,
    }
}

/// The identifier an aggregate access is rooted at, looking through any
/// dereference on the way: `(*p).f`, `p->q->f` and `v[i][j]` all answer with
/// their base name.
fn aggregate_base_ident(expr: &Expr) -> Option<&str> {
    match expr {
        Expr::Ident(name) => Some(name),
        Expr::Member(base, _)
        | Expr::Arrow(base, _)
        | Expr::Index(base, _)
        | Expr::Deref(base)
        | Expr::Cast(_, base) => aggregate_base_ident(base),
        _ => None,
    }
}

fn collect_assigned_expr(expr: &Expr, set: &mut HashSet<String>) {
    match expr {
        Expr::Assign { target, value } => {
            if let Some(name) = assigned_base_ident(target.as_ref()) {
                set.insert(name.to_string());
            }
            collect_assigned_expr(target, set);
            collect_assigned_expr(value, set);
        }
        Expr::CompoundAssign { target, value, .. } => {
            if let Some(name) = assigned_base_ident(target.as_ref()) {
                set.insert(name.to_string());
            }
            collect_assigned_expr(target, set);
            collect_assigned_expr(value, set);
        }
        Expr::Binary { lhs, rhs, .. } => {
            collect_assigned_expr(lhs, set);
            collect_assigned_expr(rhs, set);
        }
        Expr::Unary { operand, .. } => collect_assigned_expr(operand, set),
        Expr::Call { args, .. } => {
            for a in args {
                collect_assigned_expr(a, set);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            collect_assigned_expr(func_expr, set);
            for a in args {
                collect_assigned_expr(a, set);
            }
        }
        Expr::PreInc(inner) | Expr::PreDec(inner) | Expr::PostInc(inner) | Expr::PostDec(inner) => {
            // Increment / decrement is a *modifying* operation on the
            // operand. When the operand is a plain identifier, record
            // the name as reassigned so the lowering pass binds the
            // variable to a stack slot rather than `LocalStorage::Reg`.
            // A register-bound variable in a loop body whose only
            // mutation is `x++` (e.g. `va_arg(ap, int)` expanding to
            // `*(int*)((ap)++)`) reads its value through the original
            // pre-inc vreg every iteration: the rebind that
            // `lower_inc_dec` performs at lowering time updates the
            // name → vreg map only for the rest of the lowering pass,
            // but the loop's branch-back re-executes IR that already
            // captured the *old* vreg. The result is that the
            // increment is silently dropped across iterations and
            // every va_arg returns the first variadic argument.
            if let Some(name) = assigned_base_ident(inner.as_ref()) {
                set.insert(name.to_string());
            }
            collect_assigned_expr(inner, set);
        }
        Expr::Deref(inner) | Expr::AddrOf(inner) | Expr::Cast(_, inner) => {
            collect_assigned_expr(inner, set)
        }
        Expr::Index(base, idx) => {
            collect_assigned_expr(base, set);
            collect_assigned_expr(idx, set);
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => collect_assigned_expr(base, set),
        Expr::Sizeof(_) => {}
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_assigned_expr(cond, set);
            collect_assigned_expr(then_expr, set);
            collect_assigned_expr(else_expr, set);
        }
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_) => {}
        Expr::InitList(exprs) => {
            for e in exprs {
                collect_assigned_expr(e, set);
            }
        }
        Expr::Comma(lhs, rhs) => {
            collect_assigned_expr(lhs, set);
            collect_assigned_expr(rhs, set);
        }
        Expr::DesignatedInit { value, .. } => {
            collect_assigned_expr(value, set);
        }
        Expr::ArrayDesignator { index, value } => {
            collect_assigned_expr(index, set);
            collect_assigned_expr(value, set);
        }
    }
}

/// Collect every named label defined in `stmts`, and how many times each
/// label name is the target of a `goto` there.  A fold that discards
/// statements must keep any label something outside them still branches to
/// (C99 6.8.6.1 allows a `goto` to jump into a block).
pub(crate) fn collect_labels_and_gotos(
    stmts: &[Stmt],
    labels: &mut HashSet<String>,
    gotos: &mut HashMap<String, usize>,
) {
    for stmt in stmts {
        match stmt {
            Stmt::Label(name, inner) => {
                labels.insert(name.clone());
                collect_labels_and_gotos(std::slice::from_ref(inner), labels, gotos);
            }
            Stmt::Goto(name) => {
                *gotos.entry(name.clone()).or_insert(0) += 1;
            }
            Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                collect_labels_and_gotos(then_body, labels, gotos);
                if let Some(body) = else_body {
                    collect_labels_and_gotos(body, labels, gotos);
                }
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } => {
                collect_labels_and_gotos(body, labels, gotos);
            }
            Stmt::For { init, body, .. } => {
                if let Some(init) = init {
                    collect_labels_and_gotos(std::slice::from_ref(init), labels, gotos);
                }
                collect_labels_and_gotos(body, labels, gotos);
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) | Stmt::Switch { body, .. } => {
                collect_labels_and_gotos(body, labels, gotos);
            }
            _ => {}
        }
    }
}

/// True when any statement in `stmts` defines a named label.
pub(crate) fn stmts_define_label(stmts: &[Stmt]) -> bool {
    let mut labels = HashSet::default();
    let mut gotos = HashMap::default();
    collect_labels_and_gotos(stmts, &mut labels, &mut gotos);
    !labels.is_empty()
}

fn assigned_in_stmts(stmts: &[Stmt]) -> HashSet<String> {
    let mut set = HashSet::default();
    for stmt in stmts {
        collect_assigned(stmt, &mut set);
    }
    set
}

fn add_address_taken_roots_in_stmts(stmts: &[Stmt], set: &mut HashSet<String>) {
    address_roots_in_stmts(stmts, set, lvalue_root_ident);
}

fn add_address_taken_roots_in_stmt(stmt: &Stmt, set: &mut HashSet<String>) {
    address_roots_in_stmt(stmt, set, lvalue_root_ident);
}

fn add_address_taken_roots_expr(expr: &Expr, set: &mut HashSet<String>) {
    address_roots_expr(expr, set, lvalue_root_ident);
}

/// The names of the const arrays of scalars a function's body declares,
/// once each and not static, whose every use reads an element: indexed as
/// deep as the array goes, read as a value, or in `sizeof`, and no other
/// declaration of the name anywhere in the body.  Their address goes
/// nowhere, so their template may stand for them (`in_place_consts`).
fn read_in_place(stmts: &[Stmt], ctx: &LowerCtx) -> HashSet<String> {
    let rank_of = |ty: &Type| -> Option<usize> {
        // resolve_type_chain keeps the qualifiers resolve_type drops.
        let mut t = resolve_type_chain(ty, ctx);
        let mut rank = 0;
        let mut konst = t.is_const();
        while let Type::Array(inner, Some(_)) = t.unqualified().clone() {
            rank += 1;
            t = resolve_type_chain(&inner, ctx);
            konst |= t.is_const();
        }
        let leaf = t.unqualified();
        let scalar = leaf.is_integer() || matches!(leaf, Type::Float | Type::Double { .. });
        (rank > 0 && scalar && konst).then_some(rank)
    };
    let mut found = Vec::new();
    decls(stmts, &mut found);
    let mut once: HashMap<&str, usize> = HashMap::default();
    for (n, _) in &found {
        *once.entry(n.as_str()).or_default() += 1;
    }
    let mut out = HashSet::default();
    for (name, ty) in &found {
        let Some(rank) = ty.as_ref().and_then(|t| rank_of(t)) else { continue };
        if once[name.as_str()] == 1 && stmts.iter().all(|s| stmt_reads(s, name, rank)) {
            out.insert(name.clone());
        }
    }
    return out;

    // Every declaration's name, with its type where it is neither static
    // nor of variable length.
    fn decls(stmts: &[Stmt], out: &mut Vec<(String, Option<Type>)>) {
        for s in stmts {
            decl(s, out);
        }
    }
    fn decl(stmt: &Stmt, out: &mut Vec<(String, Option<Type>)>) {
        match stmt {
            Stmt::VarDecl { name, ty, is_static, vla_dim, .. } => {
                out.push((name.clone(), (!*is_static && vla_dim.is_none()).then(|| ty.clone())))
            }
            Stmt::If { then_body, else_body, .. } => {
                decls(then_body, out);
                if let Some(b) = else_body {
                    decls(b, out);
                }
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => decls(body, out),
            Stmt::For { init, body, .. } => {
                if let Some(s) = init {
                    decl(s, out);
                }
                decls(body, out);
            }
            Stmt::Block(body) | Stmt::DeclGroup(body) => decls(body, out),
            Stmt::Label(_, inner) => decl(inner, out),
            _ => {}
        }
    }
}

/// Whether `stmt` uses `name` only to read elements of it, `rank` deep.
fn stmt_reads(stmt: &Stmt, name: &str, rank: usize) -> bool {
    let e = |x: &Expr| expr_reads(x, name, rank);
    let all = |b: &[Stmt]| b.iter().all(|s| stmt_reads(s, name, rank));
    match stmt {
        Stmt::Return(Some(x)) | Stmt::Expr(x) | Stmt::CaseLabel(x) => e(x),
        Stmt::VarDecl { init, vla_dim, .. } => init.as_ref().is_none_or(|x| e(x)) && vla_dim.as_ref().is_none_or(|v| e(&v.total)),
        Stmt::If { cond, then_body, else_body } => e(cond) && all(then_body) && else_body.as_ref().is_none_or(|b| all(b)),
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => e(cond) && all(body),
        Stmt::For { init, cond, step, body } => {
            init.as_ref().is_none_or(|s| stmt_reads(s, name, rank))
                && cond.as_ref().is_none_or(|x| e(x))
                && step.as_ref().is_none_or(|x| e(x))
                && all(body)
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) => all(body),
        Stmt::Switch { expr, body } => e(expr) && all(body),
        Stmt::Label(_, inner) => stmt_reads(inner, name, rank),
        Stmt::Return(None) | Stmt::DefaultLabel | Stmt::Break | Stmt::Continue | Stmt::Goto(_) | Stmt::EnumDecl(_) | Stmt::Typedef { .. } => true,
    }
}

/// Whether `expr` uses `name` only to read elements of it, `rank` deep.
fn expr_reads(expr: &Expr, name: &str, rank: usize) -> bool {
    // The depth of an index chain on `name`, its indexes read too.
    fn chain(expr: &Expr, name: &str, rank: usize) -> Option<usize> {
        match expr {
            Expr::Ident(n) if n == name => Some(0),
            Expr::Index(base, idx) => {
                let d = chain(base, name, rank)?;
                expr_reads(idx, name, rank).then_some(d + 1)
            }
            _ => None,
        }
    }
    fn rooted(expr: &Expr, name: &str) -> bool {
        match expr {
            Expr::Ident(n) => n == name,
            Expr::Index(base, _) | Expr::Member(base, _) | Expr::Cast(_, base) => rooted(base, name),
            _ => false,
        }
    }
    let r = |x: &Expr| expr_reads(x, name, rank);
    if let Some(d) = chain(expr, name, rank) {
        return d == rank;
    }
    match expr {
        Expr::Ident(n) => n != name,
        Expr::Sizeof(_) => true,
        Expr::AddrOf(x) | Expr::PreInc(x) | Expr::PreDec(x) | Expr::PostInc(x) | Expr::PostDec(x) => !rooted(x, name) && r(x),
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => !rooted(target, name) && r(target) && r(value),
        Expr::Unary { operand, .. } | Expr::Deref(operand) | Expr::Cast(_, operand) | Expr::Member(operand, _) | Expr::Arrow(operand, _) => r(operand),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) | Expr::Comma(lhs, rhs) => r(lhs) && r(rhs),
        Expr::Call { args, .. } => args.iter().all(r),
        Expr::CallIndirect { func_expr, args } => r(func_expr) && args.iter().all(r),
        Expr::Ternary { cond, then_expr, else_expr } => r(cond) && r(then_expr) && r(else_expr),
        Expr::InitList(items) => items.iter().all(r),
        Expr::DesignatedInit { value, .. } => r(value),
        Expr::ArrayDesignator { index, value } => r(index) && r(value),
        Expr::IntLit(..) | Expr::FloatLit(_) | Expr::DoubleLit(_) | Expr::ImagLit(_) | Expr::StringLit(_) | Expr::WideStringLit(_) | Expr::CharLit(_) => true,
    }
}

/// Parameters whose own storage has its address taken: `&p` or
/// `&p.f`, not `&p[i]` or `&p->f`, which only use p's value.
fn address_taken_params(stmts: &[Stmt]) -> HashSet<String> {
    fn storage_root(expr: &Expr) -> Option<&str> {
        match expr {
            Expr::Ident(name) => Some(name),
            Expr::Member(base, _) => storage_root(base),
            _ => None,
        }
    }
    let mut set = HashSet::default();
    address_roots_in_stmts(stmts, &mut set, storage_root);
    set
}

type Root = for<'e> fn(&'e Expr) -> Option<&'e str>;

fn address_roots_in_stmts(stmts: &[Stmt], set: &mut HashSet<String>, root: Root) {
    for stmt in stmts {
        address_roots_in_stmt(stmt, set, root);
    }
}

fn address_roots_in_stmt(stmt: &Stmt, set: &mut HashSet<String>, root: Root) {
    match stmt {
        Stmt::Return(Some(expr)) | Stmt::Expr(expr) | Stmt::CaseLabel(expr) => {
            address_roots_expr(expr, set, root);
        }
        Stmt::VarDecl { init, vla_dim, .. } => {
            if let Some(expr) = init {
                address_roots_expr(expr, set, root);
            }
            if let Some(v) = vla_dim {
                address_roots_expr(&v.total, set, root);
            }
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            address_roots_expr(cond, set, root);
            address_roots_in_stmts(then_body, set, root);
            if let Some(body) = else_body {
                address_roots_in_stmts(body, set, root);
            }
        }
        Stmt::While { cond, body } | Stmt::DoWhile { cond, body } => {
            address_roots_expr(cond, set, root);
            address_roots_in_stmts(body, set, root);
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            if let Some(stmt) = init {
                address_roots_in_stmt(stmt, set, root);
            }
            if let Some(expr) = cond {
                address_roots_expr(expr, set, root);
            }
            if let Some(expr) = step {
                address_roots_expr(expr, set, root);
            }
            address_roots_in_stmts(body, set, root);
        }
        Stmt::Block(body) | Stmt::DeclGroup(body) => address_roots_in_stmts(body, set, root),
        Stmt::Switch { expr, body } => {
            address_roots_expr(expr, set, root);
            address_roots_in_stmts(body, set, root);
        }
        Stmt::Label(_, inner) => address_roots_in_stmt(inner, set, root),
        Stmt::Return(None)
        | Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => {}
    }
}

fn address_roots_expr(expr: &Expr, set: &mut HashSet<String>, root: Root) {
    match expr {
        Expr::AddrOf(inner) => {
            if let Some(name) = root(inner) {
                set.insert(name.to_string());
            }
            address_roots_expr(inner, set, root);
        }
        Expr::Unary { operand, .. }
        | Expr::Deref(operand)
        | Expr::Cast(_, operand)
        | Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand)
        | Expr::Member(operand, _)
        | Expr::Arrow(operand, _) => address_roots_expr(operand, set, root),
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
            address_roots_expr(lhs, set, root);
            address_roots_expr(rhs, set, root);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                address_roots_expr(arg, set, root);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            address_roots_expr(func_expr, set, root);
            for arg in args {
                address_roots_expr(arg, set, root);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            address_roots_expr(cond, set, root);
            address_roots_expr(then_expr, set, root);
            address_roots_expr(else_expr, set, root);
        }
        Expr::Sizeof(arg) => {
            if let SizeofArg::Expr(inner) = arg.as_ref() {
                address_roots_expr(inner, set, root);
            }
        }
        Expr::InitList(items) => {
            for item in items {
                address_roots_expr(item, set, root);
            }
        }
        Expr::DesignatedInit { value, .. } => address_roots_expr(value, set, root),
        Expr::ArrayDesignator { index, value } => {
            address_roots_expr(index, set, root);
            address_roots_expr(value, set, root);
        }
        Expr::IntLit(..)
        | Expr::CharLit(_)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::Ident(_) => {}
    }
}

fn lvalue_root_ident(expr: &Expr) -> Option<&str> {
    match expr {
        Expr::Ident(name) => Some(name),
        Expr::Member(base, _) | Expr::Arrow(base, _) | Expr::Index(base, _) => {
            lvalue_root_ident(base)
        }
        Expr::Deref(inner) | Expr::Cast(_, inner) => lvalue_root_ident(inner),
        _ => None,
    }
}

/// The locals a callee may reach: one whose address is taken anywhere
/// but into a local pointer that itself stays put, an array named as a
/// value, and whatever such a local pointer points at once the pointer
/// itself is passed on, stored or has its address taken.
/// `int *p = &x; return *p;` leaves x unreachable; `gp = &x;`, `g(&x)`
/// and `s.q = &x` do not.  A static local is never contained: a call
/// that reenters the function reaches it.  An array inside a local
/// (`m[0]`, `s.buf`, `*m`) used as a value hands on the local's address.
/// Returned whole, and as the set escaped by the start of each statement:
/// a call before `&x` cannot write x through a pointer not yet made.
fn escape_points(
    params: &[(String, Type)],
    body: &[Stmt],
    ctx: &LowerCtx,
) -> (HashSet<String>, HashMap<*const Stmt, HashSet<String>>, HashMap<String, HashSet<String>>) {
    #[derive(Default, Clone)]
    struct Walk {
        snaps: Vec<(*const Stmt, HashSet<String>)>,
        floor: HashSet<String>,
        /// Automatic locals declared once per name, by the name.
        declared_once: HashSet<String>,
        locals: HashSet<String>,
        holds_array: HashSet<String>,
        /// Array levels of a local array whose elements hold no array:
        /// an index chain shorter than this is still an array.
        array_rank: HashMap<String, usize>,
        local_typedefs: HashSet<String>,
        direct: HashSet<String>,
        leaked: HashSet<String>,
        edges: Vec<(String, String)>,
        /// Walking a loop's body for what it lets out all through the
        /// loop: no snapshot is kept, so a loop inside is walked once,
        /// not twice at every level of a nest.
        whole: bool,
        /// Inside a loop whose start already counts all that escapes
        /// anywhere in it, none of it a new object each pass: what a loop
        /// inside lets out is counted already, and its body is not
        /// walked again for it (at each level of a nest of loops, the
        /// whole nest inside was).
        covered: bool,
    }
    // Whether `ty` is or holds an array; an unknown type counts as one.
    fn holds_array(ty: &Type, ctx: &LowerCtx, w: &Walk, depth: u32) -> bool {
        if depth > 32 {
            return true;
        }
        if let Type::Typedef(n) = ty.unqualified() {
            if w.local_typedefs.contains(n) {
                return true;
            }
        }
        match resolve_type(ty, ctx) {
            Type::Array(..) | Type::Typedef(_) => true,
            Type::Struct { name, fields, .. } | Type::Union { name, fields, .. } => {
                let fields = if fields.is_empty() {
                    match name.and_then(|n| ctx.struct_defs.iter().rev().find(|(sn, _)| *sn == n)) {
                        Some((_, f)) => f.clone(),
                        None => return true,
                    }
                } else {
                    fields.to_vec()
                };
                fields.iter().any(|(_, fty)| holds_array(fty, ctx, w, depth + 1))
            }
            _ => false,
        }
    }
    fn typedefs(s: &Stmt, w: &mut Walk) {
        match s {
            Stmt::Typedef { name, .. } => {
                w.local_typedefs.insert(name.clone());
            }
            Stmt::If { then_body, else_body, .. } => {
                then_body.iter().for_each(|s| typedefs(s, w));
                else_body.iter().flatten().for_each(|s| typedefs(s, w));
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => {
                body.iter().for_each(|s| typedefs(s, w))
            }
            Stmt::For { init, body, .. } => {
                init.iter().for_each(|s| typedefs(s, w));
                body.iter().for_each(|s| typedefs(s, w));
            }
            Stmt::Block(b) | Stmt::DeclGroup(b) => b.iter().for_each(|s| typedefs(s, w)),
            Stmt::Label(_, s) => typedefs(s, w),
            _ => {}
        }
    }
    fn decls(s: &Stmt, w: &mut Walk, ctx: &LowerCtx) {
        match s {
            Stmt::VarDecl { name, ty, is_static, .. } => {
                if *is_static {
                    return;
                }
                w.locals.insert(name.clone());
                if holds_array(ty, ctx, w, 0) {
                    w.holds_array.insert(name.clone());
                    let local_typedef = matches!(ty.unqualified(), Type::Typedef(n) if w.local_typedefs.contains(n));
                    let mut rank = 0usize;
                    let mut cur = resolve_type(ty, ctx);
                    while let Type::Array(inner, _) = cur.unqualified().clone() {
                        rank += 1;
                        cur = resolve_type(&inner, ctx);
                    }
                    if !local_typedef && rank > 0 && !holds_array(&cur, ctx, w, 0) {
                        w.array_rank.insert(name.clone(), rank);
                    }
                }
            }
            Stmt::If { then_body, else_body, .. } => {
                then_body.iter().for_each(|s| decls(s, w, ctx));
                else_body.iter().flatten().for_each(|s| decls(s, w, ctx));
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => {
                body.iter().for_each(|s| decls(s, w, ctx))
            }
            Stmt::For { init, body, .. } => {
                init.iter().for_each(|s| decls(s, w, ctx));
                body.iter().for_each(|s| decls(s, w, ctx));
            }
            Stmt::Block(b) | Stmt::DeclGroup(b) => b.iter().for_each(|s| decls(s, w, ctx)),
            Stmt::Label(_, s) => decls(s, w, ctx),
            _ => {}
        }
    }
    fn uncast(mut e: &Expr) -> &Expr {
        while let Expr::Cast(_, inner) = e {
            e = inner;
        }
        e
    }
    fn addr_into(target: &str, value: &Expr, w: &mut Walk) -> bool {
        let mut v = value;
        loop {
            match v {
                Expr::Cast(_, inner) => v = inner,
                // `p = (f(), &x)`: the left operand's value is dropped.
                Expr::Comma(lhs, rhs) if matches!(uncast(rhs), Expr::AddrOf(_)) => {
                    expr(lhs, w, false);
                    v = rhs;
                }
                _ => break,
            }
        }
        if let Expr::AddrOf(inner) = v {
            if let Some(root) = lvalue_root_ident(inner) {
                w.edges.push((target.to_string(), root.to_string()));
                expr(inner, w, false);
                return true;
            }
        }
        false
    }
    // `m[0]`, `s.buf` or `*m` as a value may be an array inside the local,
    // which decays to its address.
    // An index chain on an array of scalars no longer than its rank
    // reads an element, which hands on nothing.
    // The root is looked for only for a value used bare: the bases
    // inside a chain are not, and looking for it at each of them took
    // the chain's length each time.
    fn leak_inner_array(e: &Expr, w: &mut Walk, bare: bool) {
        if let Some(root) = bare.then(|| lvalue_root_ident(e)).flatten() {
            if !w.holds_array.contains(root) {
                return;
            }
            let mut depth = 0usize;
            let mut cur = e;
            let through_member = loop {
                match cur {
                    Expr::Index(inner, _) | Expr::Deref(inner) => {
                        depth += 1;
                        cur = inner;
                    }
                    Expr::Cast(_, inner) => cur = inner,
                    Expr::Ident(_) => break false,
                    _ => break true,
                }
            };
            let element = !through_member && w.array_rank.get(root).is_some_and(|&rank| depth >= rank);
            if !element {
                w.leaked.insert(root.to_string());
            }
        }
    }
    // `bare`: a plain use of a name, which hands its value on.
    fn expr(e: &Expr, w: &mut Walk, bare: bool) {
        match e {
            Expr::Ident(n) => {
                if bare {
                    w.leaked.insert(n.clone());
                }
            }
            Expr::AddrOf(inner) => {
                if let Some(root) = lvalue_root_ident(inner) {
                    w.direct.insert(root.to_string());
                }
                expr(inner, w, false);
            }
            Expr::Assign { target, value } => {
                let local_target = matches!(target.as_ref(), Expr::Ident(t) if w.locals.contains(t));
                let handled = match target.as_ref() {
                    Expr::Ident(t) if local_target => addr_into(t, value, w),
                    _ => false,
                };
                expr(target, w, false);
                if !handled {
                    expr(value, w, true);
                } else if bare {
                    // `g(p = &x)` hands p's new value, &x, on as well.
                    if let Expr::Ident(t) = target.as_ref() {
                        w.leaked.insert(t.clone());
                    }
                }
            }
            Expr::Deref(inner) => {
                leak_inner_array(e, w, bare);
                expr(inner, w, false)
            }
            Expr::Index(a, b) => {
                leak_inner_array(e, w, bare);
                expr(a, w, false);
                expr(b, w, true);
            }
            Expr::Member(a, _) | Expr::Arrow(a, _) => {
                leak_inner_array(e, w, bare);
                expr(a, w, false)
            }
            Expr::Unary { operand, .. }
            | Expr::Cast(_, operand) => expr(operand, w, true),
            Expr::PreInc(a) | Expr::PreDec(a) | Expr::PostInc(a) | Expr::PostDec(a) => expr(a, w, true),
            // `&x != 0` compares the address and keeps nothing of it.
            Expr::Binary { op: BinaryOp::Eq | BinaryOp::Ne | BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge, lhs, rhs } => {
                for side in [lhs, rhs] {
                    let mut v = side.as_ref();
                    while let Expr::Cast(_, inner) = v {
                        v = inner;
                    }
                    match v {
                        Expr::AddrOf(inner) => expr(inner, w, false),
                        _ => expr(side, w, false),
                    }
                }
            }
            Expr::Binary { lhs, rhs, .. } | Expr::CompoundAssign { target: lhs, value: rhs, .. } | Expr::Comma(lhs, rhs) => {
                expr(lhs, w, true);
                expr(rhs, w, true);
            }
            Expr::Ternary { cond, then_expr, else_expr } => {
                expr(cond, w, true);
                expr(then_expr, w, true);
                expr(else_expr, w, true);
            }
            Expr::Call { args, .. } | Expr::InitList(args) => args.iter().for_each(|a| expr(a, w, true)),
            Expr::CallIndirect { func_expr, args } => {
                expr(func_expr, w, false);
                args.iter().for_each(|a| expr(a, w, true));
            }
            Expr::DesignatedInit { value, .. } => expr(value, w, true),
            Expr::ArrayDesignator { index, value } => {
                expr(index, w, true);
                expr(value, w, true);
            }
            Expr::Sizeof(_) => {}
            _ => {}
        }
    }
    // The locals escaped so far: what got out directly, an array or an
    // array-holding local handed on, and what a leaked or escaped pointer
    // local points at, to the end of the chain.
    fn closure(w: &Walk) -> HashSet<String> {
        let mut escaped: HashSet<String> = w.direct.clone();
        escaped.extend(w.leaked.iter().filter(|n| w.holds_array.contains(*n)).cloned());
        let mut changed = true;
        while changed {
            changed = false;
            for (holder, target) in &w.edges {
                if (w.leaked.contains(holder) || escaped.contains(holder)) && escaped.insert(target.clone()) {
                    changed = true;
                }
            }
        }
        escaped
    }
    fn snap(s: &Stmt, w: &mut Walk) {
        let mut set = closure(w);
        set.extend(w.floor.iter().cloned());
        w.snaps.push((s as *const Stmt, set));
    }
    // What earlier statements let out counts from a statement's start;
    // its own expressions mark theirs as lowering reaches them
    // (`mark_escapes`).  A loop's whole body, back edge included, counts
    // from the loop's start and all through it.
    fn stmt(s: &Stmt, w: &mut Walk) {
        let a_loop = matches!(s, Stmt::While { .. } | Stmt::DoWhile { .. } | Stmt::For { .. });
        if w.whole {
            body_of(s, w);
        } else if a_loop && !w.covered {
            let mut whole = w.clone();
            whole.snaps.clear();
            whole.whole = true;
            body_of(s, &mut whole);
            let saved = w.floor.clone();
            // A local declared in the body is a new object each pass
            // (C99 6.2.4p5): no pointer from an earlier pass reaches it.
            let mut fresh = HashSet::default();
            if let Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::For { body, .. } = s {
                let mut names = Vec::new();
                body.iter().for_each(|b| auto_decls(b, &mut names));
                fresh.extend(names.into_iter().filter(|n| w.declared_once.contains(n)));
            }
            let escaped = closure(&whole);
            let all_counted = !escaped.iter().any(|n| fresh.contains(n));
            w.floor.extend(escaped.into_iter().filter(|n| !fresh.contains(n)));
            snap(s, w);
            w.covered = all_counted;
            body_of(s, w);
            w.covered = false;
            w.floor = saved;
        } else {
            snap(s, w);
            body_of(s, w);
        }
    }
    fn auto_decls(s: &Stmt, out: &mut Vec<String>) {
        match s {
            Stmt::VarDecl { name, is_static: false, .. } => out.push(name.clone()),
            Stmt::If { then_body, else_body, .. } => {
                then_body.iter().for_each(|s| auto_decls(s, out));
                else_body.iter().flatten().for_each(|s| auto_decls(s, out));
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => {
                body.iter().for_each(|s| auto_decls(s, out))
            }
            Stmt::For { init, body, .. } => {
                init.iter().for_each(|s| auto_decls(s, out));
                body.iter().for_each(|s| auto_decls(s, out));
            }
            Stmt::Block(b) | Stmt::DeclGroup(b) => b.iter().for_each(|s| auto_decls(s, out)),
            Stmt::Label(_, s) => auto_decls(s, out),
            _ => {}
        }
    }
    fn body_of(s: &Stmt, w: &mut Walk) {
        match s {
            Stmt::VarDecl { name, init, vla_dim, .. } => {
                if let Some(v) = vla_dim {
                    expr(&v.total, w, true);
                }
                if let Some(i) = init {
                    if !addr_into(name, i, w) {
                        expr(i, w, true);
                    }
                }
            }
            Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => expr(e, w, true),
            Stmt::If { cond, then_body, else_body } => {
                expr(cond, w, true);
                then_body.iter().for_each(|s| stmt(s, w));
                else_body.iter().flatten().for_each(|s| stmt(s, w));
            }
            Stmt::While { cond, body } | Stmt::DoWhile { body, cond } => {
                expr(cond, w, true);
                body.iter().for_each(|s| stmt(s, w));
            }
            Stmt::Switch { expr: e, body } => {
                expr(e, w, true);
                body.iter().for_each(|s| stmt(s, w));
            }
            Stmt::For { init, cond, step, body } => {
                init.iter().for_each(|s| stmt(s, w));
                cond.iter().for_each(|e| expr(e, w, true));
                step.iter().for_each(|e| expr(e, w, true));
                body.iter().for_each(|s| stmt(s, w));
            }
            Stmt::Block(b) | Stmt::DeclGroup(b) => b.iter().for_each(|s| stmt(s, w)),
            Stmt::Label(_, s) => stmt(s, w),
            _ => {}
        }
    }
    let mut w = Walk::default();
    body.iter().for_each(|s| typedefs(s, &mut w));
    for (n, ty) in params {
        w.locals.insert(n.clone());
        if !matches!(resolve_type(ty, ctx), Type::Array(..)) && holds_array(ty, ctx, &w, 0) {
            w.holds_array.insert(n.clone());
        }
    }
    body.iter().for_each(|s| decls(s, &mut w, ctx));
    let mut names = Vec::new();
    body.iter().for_each(|s| auto_decls(s, &mut names));
    let mut counts: HashMap<String, usize> = HashMap::default();
    for n in names {
        *counts.entry(n).or_default() += 1;
    }
    let params_named: HashSet<&String> = params.iter().map(|(n, _)| n).collect();
    w.declared_once = counts
        .into_iter()
        .filter(|(n, c)| *c == 1 && !params_named.contains(n))
        .map(|(n, _)| n)
        .collect();
    body.iter().for_each(|s| stmt(s, &mut w));
    let all = closure(&w);
    // Each name's escaping locals: itself, and what a chain of pointer
    // locals from it reaches.
    // Keyed by name: what using it hands on (an array-holding local
    // itself, and what a chain of pointer locals from it reaches), and,
    // under `&name`, what taking its address hands on besides.
    let mut reach: HashMap<String, HashSet<String>> = HashMap::default();
    for n in w.locals.iter() {
        let mut seen: HashSet<String> = HashSet::default();
        let mut work = vec![n.clone()];
        while let Some(h) = work.pop() {
            for (holder, target) in &w.edges {
                if *holder == h && seen.insert(target.clone()) {
                    work.push(target.clone());
                }
            }
        }
        if w.holds_array.contains(n) {
            seen.insert(n.clone());
        }
        seen.retain(|x| all.contains(x));
        if !seen.is_empty() {
            reach.insert(n.clone(), seen);
        }
        if all.contains(n) {
            reach.insert(format!("&{n}"), HashSet::from_iter([n.clone()]));
        }
    }
    (all, w.snaps.into_iter().collect(), reach)
}

/// A use of a name, or of its address, is where what it can hand on
/// escapes: calls emitted after it may reach those locals.
fn mark_escapes(ctx: &mut LowerCtx, expr: &Expr) {
    if ctx.escape_reach.is_empty() {
        return;
    }
    let (root, addr) = match expr {
        Expr::AddrOf(inner) => (lvalue_root_ident(inner), true),
        Expr::Ident(_) | Expr::Member(..) | Expr::Arrow(..) | Expr::Index(..) | Expr::Deref(_) | Expr::Cast(..) => {
            (lvalue_root_ident(expr), false)
        }
        _ => (None, false),
    };
    let Some(root) = root else { return };
    let mut set: HashSet<String> = ctx.escape_reach.get(root).cloned().unwrap_or_default();
    if addr {
        set.extend(ctx.escape_reach.get(&format!("&{root}")).cloned().unwrap_or_default());
    }
    ctx.escaped.extend(set);
}

fn body_has_goto(stmts: &[Stmt]) -> bool {
    stmts.iter().any(|s| match s {
        Stmt::Goto(_) => true,
        Stmt::If { then_body, else_body, .. } => body_has_goto(then_body) || else_body.as_deref().is_some_and(body_has_goto),
        Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => body_has_goto(body),
        Stmt::For { init, body, .. } => init.as_deref().is_some_and(|i| body_has_goto(std::slice::from_ref(i))) || body_has_goto(body),
        Stmt::Block(b) | Stmt::DeclGroup(b) => body_has_goto(b),
        Stmt::Label(_, inner) => body_has_goto(std::slice::from_ref(inner.as_ref())),
        _ => false,
    })
}

/// `invalidate_const_locals` of the names `names` finds, which it is
/// asked for only when there is a constant to forget: it walks the whole
/// of a statement or expression, and a nest of them again at each level.
fn invalidate_const_locals_with(ctx: &mut LowerCtx, names: impl Fn() -> HashSet<String>) {
    let none = ctx.const_locals.is_empty()
        && ctx.const_float_locals.is_empty()
        && ctx.const_bitfield_locals.is_empty()
        && ctx.const_fn_ptr_arrays.is_empty()
        && ctx.const_fn_ptr_aliases.is_empty()
        && ctx.const_scalar_ptr_values.is_empty()
        && ctx.const_array_literal_ptrs.is_empty();
    if !none {
        invalidate_const_locals(ctx, &names());
    }
}

fn invalidate_const_locals(ctx: &mut LowerCtx, names: &HashSet<String>) {
    for name in names {
        ctx.const_locals.remove(name);
        ctx.const_float_locals.remove(name);
        ctx.const_bitfield_locals
            .retain(|(base, _), _| base != name);
        ctx.const_fn_ptr_arrays.remove(name);
        ctx.const_fn_ptr_aliases.remove(name);
        ctx.const_fn_ptr_aliases
            .retain(|_, (array_name, _)| array_name != name);
        ctx.const_scalar_ptr_values.remove(name);
        ctx.const_array_literal_ptrs.remove(name);
        ctx.const_array_literal_ptrs
            .retain(|_, (_, _, deps)| !deps.contains(name));
    }
}

fn clear_const_local(ctx: &mut LowerCtx, name: &str) {
    ctx.const_locals.remove(name);
    ctx.const_float_locals.remove(name);
    ctx.const_bitfield_locals
        .retain(|(base, _), _| base != name);
    ctx.const_fn_ptr_arrays.remove(name);
    ctx.const_fn_ptr_aliases.remove(name);
    ctx.const_fn_ptr_aliases
        .retain(|_, (array_name, _)| array_name != name);
    ctx.const_scalar_ptr_values.remove(name);
    ctx.const_array_literal_ptrs.remove(name);
    ctx.const_array_literal_ptrs
        .retain(|_, (_, _, deps)| !deps.contains(name));
}

fn clear_all_const_locals(ctx: &mut LowerCtx) {
    ctx.const_locals.clear();
    ctx.const_float_locals.clear();
    ctx.const_bitfield_locals.clear();
    ctx.const_fn_ptr_arrays.clear();
    ctx.const_fn_ptr_aliases.clear();
    ctx.const_scalar_ptr_values.clear();
    ctx.const_array_literal_ptrs.clear();
}

/// Result of lowering a single function.
#[derive(Clone, Debug)]
pub struct LowerResult {
    /// IR operations for the function body.
    pub ops: Vec<IrOp>,
    /// String literals collected during lowering.
    pub strings: Vec<String>,
    /// Wide string literals collected during lowering.
    pub wide_strings: Vec<Vec<u32>>,
    /// Static local variables to be emitted as globals.
    pub static_locals: Vec<StaticLocal>,
    /// Total number of ABI argument slots consumed by this function's
    /// parameters. Scalars consume one slot; struct/union parameters
    /// consume `type_size_words(ty)` slots (one word per slot). The
    /// first `min(arg_slots, ARG_REGS.len())` slots arrive in the ABI
    /// argument registers; the remainder arrive on the stack. The
    /// emit_asm layer uses this to pin the correct number of incoming-
    /// argument vregs to ARG_REGS — passing `params.len()` understates
    /// the count whenever a multi-word struct precedes another
    /// parameter, leaving trailing struct words unpinned.
    pub arg_slots: u32,
    /// This function's `asm` statements, indexed by their pseudo-calls.
    pub asm_blocks: Vec<crate::ir::AsmBlock>,
    /// Every frame object as its first and last slot, so that a slot can
    /// be told apart from its neighbours: an address taken of one object
    /// reaches that object's slots and no others.
    pub frame_objects: Vec<(u32, u32)>,
    /// Whether the function touches a volatile object anywhere: its loads
    /// then all stay as they are.
    pub saw_volatile: bool,
    /// The registers loads of volatile objects load into: load reuse
    /// leaves those be.
    pub volatile_loads: Vec<VReg>,
    /// Frame slots allocated: every frame slot the body names is below it.
    pub frame_size: u32,
    /// Whether the function passes a floating argument where no
    /// parameter type converts it -- through `...` or to a function
    /// without a prototype -- as a `double` (C99 6.5.2.2p6-7).
    pub floating_vararg: bool,
    /// The frame slot each `double` local is named by in `Load64` and
    /// `Store64`: the deeper of its two words.
    pub double_objects: Vec<u32>,
    /// The same for each `long long` local.
    pub long_objects: Vec<u32>,
    /// The incoming values of the parameters declared `restrict`
    /// pointers: the argument register's vreg, or the one a stack argument
    /// is loaded into.
    pub restrict: Vec<VReg>,
    /// The scope each of `frame_objects` was made in, and each scope's
    /// enclosing one (scope 0 the function's): frame_layout's
    /// share_scope_slots gives scopes never alive at once the same slots.
    pub object_scopes: Vec<usize>,
    pub scope_parents: Vec<usize>,
    /// Scopes laid out after the rest of their parent's, never sharing
    /// with its other inner scopes: the one the inlined calls' objects sit
    /// under, whose calls run while any block of the function may be live.
    pub separate_scopes: Vec<usize>,
    /// The `for` loops whose passes the source tells (`jump_loop_trips`):
    /// the label their back jump goes to, and the passes.
    pub loop_trips: Vec<(Label, f64)>,
}

/// Lower a single function to IR, with knowledge of global variable names,
/// struct definitions, and enum constants from the translation unit.
/// When `known_functions` is empty, implicit declaration checking is skipped.
#[cfg(test)]
pub fn lower_function(
    func: &Function,
    global_types: &HashMap<String, Type>,
    struct_defs: &[(String, Vec<(String, Type)>)],
    enum_constants: &[(String, i64)],
    typedefs: &[(String, Type)],
) -> Result<LowerResult> {
    let known = HashSet::default();
    let returns = HashMap::default();
    let params = HashMap::default();
    let unit = LowerUnitCtx {
        known_functions: &known,
        declared_functions: &HashSet::default(),
        noreturn_functions: &HashSet::default(),
        function_return_types: &returns,
        function_param_types: &params,
        returns: empty::returns(),
        prototyped: &HashMap::default(),
        variadic_functions: &HashSet::default(),
        check_constraints: true,
        struct_packs: &[],
        packs_to_bytes: false,
        asm_specs: &[],
    };
    lower_function_with_known(
        func,
        global_types,
        struct_defs,
        enum_constants,
        typedefs,
        &unit,
    )
}

/// Translation-unit-level facts threaded into per-function lowering.
/// Bundling the maps into a single struct keeps the public lowering
/// entry-points under clippy's `too_many_arguments` threshold while
/// still letting the call-lowering paths read every datum it needs to
/// implement the C99 prototype-driven argument-conversion rules.
pub struct LowerUnitCtx<'a> {
    pub known_functions: &'a HashSet<String>,
    pub declared_functions: &'a HashSet<String>,
    /// See `ast::TranslationUnit::noreturn_functions`.
    pub noreturn_functions: &'a HashSet<String>,
    /// The unit's `asm` statements; see `ast::ASM_CALL_PREFIX`.
    pub asm_specs: &'a [crate::ast::AsmSpec],
    pub function_return_types: &'a HashMap<String, Type>,
    pub function_param_types: &'a HashMap<String, Vec<Type>>,
    /// The unit's functions whose body is a single `return` of an
    /// expression (`returns_of`): what `stepped_trips` may run.
    pub returns: &'a HashMap<String, &'a crate::ast::Function>,
    pub prototyped: &'a HashMap<String, usize>,
    /// The functions declared with `...`.
    pub variadic_functions: &'a HashSet<String>,
    /// Whether the C99 constraints are checked: on the source, not on
    /// what the AST passes made of it.
    pub check_constraints: bool,
    pub struct_packs: &'a [(String, u8)],
    /// See `ast::TranslationUnit::packs_to_bytes`.
    pub packs_to_bytes: bool,
}

/// A name used where no declaration before it is in scope.
/// The constraints of C99 6.5 an expression's operand types decide, held
/// where the expression is lowered: what an assignment, `&`, `sizeof`, a
/// call and the arithmetic, shift and equality operators may take.
fn check_constraints(ctx: &LowerCtx, expr: &Expr) -> Result<()> {
    if !ctx.check_constraints {
        return Ok(());
    }
    let is_function = |n: &str| ctx.function_return_types.contains_key(n) || ctx.declared_functions.contains(n);
    // A function's name used as a value is its address; expr_type gives
    // it the function's return type.
    let function_name = |e: &Expr| matches!(e, Expr::Ident(n) if names_function(ctx, n));
    let ty = |e: &Expr| {
        if function_name(e) {
            Some(Type::Pointer(Arc::new(Type::Void)))
        } else {
            expr_type(e, ctx).map(|t| resolve_type(&t, ctx))
        }
    };
    // resolve_type drops the qualifiers.
    let is_const = |e: &Expr| expr_type(e, ctx).is_some_and(|t| resolve_type_chain(&t, ctx).is_const());
    let bad = |msg: &str| Err(Error::Compile { msg: msg.to_string() });
    let is_void = |t: &Option<Type>| matches!(t.as_ref().map(Type::unqualified), Some(Type::Void));
    let is_ptr = |t: &Option<Type>| t.as_ref().is_some_and(|t| t.is_pointer() || matches!(t.unqualified(), Type::Array(..)));
    let is_flt = |t: &Option<Type>| t.as_ref().is_some_and(Type::is_float);
    // A complex or imaginary type is a floating type too (C99 6.2.5p11).
    let floating = |t: &Option<Type>| is_flt(t) || matches!(t.as_ref().map(Type::unqualified), Some(Type::Complex(_) | Type::Imaginary(_)));
    let void_pointer = |t: &Option<Type>| {
        matches!(t.as_ref().map(Type::unqualified), Some(Type::Pointer(p)) if matches!(resolve_type(p, ctx).unqualified(), Type::Void))
    };
    match expr {
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            if function_name(target) {
                return bad("assignment to a function (C99 6.5.16p2)");
            }
            let tt = ty(target);
            if !is_lvalue(target) {
                return bad("assignment to what is no lvalue (C99 6.5.16p2)");
            }
            if is_const(target) || tt.as_ref().is_some_and(|t| has_const_member(ctx, t)) {
                return bad("assignment to a const object (C99 6.5.16p2)");
            }
            if matches!(tt.as_ref().map(Type::unqualified), Some(Type::Array(..))) {
                return bad("assignment to an array (C99 6.5.16p2)");
            }
            let vt = ty(value);
            if is_void(&vt) {
                return bad("a void value assigned (C99 6.5.16.1p1)");
            }
            if let (Expr::Assign { .. }, Some(to)) = (expr, expr_type(target, ctx)) {
                if let Some(why) = assignment_violation(ctx, &to, value) {
                    return bad(why);
                }
            }
            let tag = |t: &Option<Type>| match t.as_ref().map(Type::unqualified) {
                Some(Type::Struct { name, .. }) => Some((true, name.clone())),
                Some(Type::Union { name, .. }) => Some((false, name.clone())),
                _ => None,
            };
            if let (Expr::Assign { .. }, Some(t), Some(v)) = (expr, tag(&tt), tag(&vt)) {
                if t.0 != v.0 || (t.1.is_some() && v.1.is_some() && t.1 != v.1) {
                    return bad("assignment between different structure or union types (C99 6.5.16.1p1)");
                }
            }
            if let Expr::CompoundAssign { op: BinaryOp::Add | BinaryOp::Sub, .. } = expr {
                if void_pointer(&tt) {
                    return bad("arithmetic on a pointer to void (C99 6.5.6p2)");
                }
            }
            if let Expr::CompoundAssign { op, .. } = expr {
                // C99 6.5.16.2p1, p2: += and -= take a pointer and an
                // integer or two arithmetic operands; the others the
                // operands their binary operator takes.
                let aggregate = |t: &Option<Type>| matches!(t.as_ref().map(Type::unqualified), Some(Type::Struct { .. } | Type::Union { .. }));
                let integer = |t: &Option<Type>| t.as_ref().is_some_and(|t| t.unqualified().is_integer());
                let (lo, ro) = (operand_type(ctx, target).map(|t| resolve_type(&t, ctx)), operand_type(ctx, value).map(|t| resolve_type(&t, ctx)));
                let known = lo.is_some() && ro.is_some();
                let fits = match op {
                    _ if aggregate(&lo) || aggregate(&ro) => false,
                    BinaryOp::Add | BinaryOp::Sub => match (&lo, &ro) {
                        (Some(l), Some(r)) => {
                            let (l, r) = (additive_class(ctx, l), additive_class(ctx, r));
                            let arithmetic = |c| matches!(c, Additive::Integer | Additive::Arithmetic);
                            (arithmetic(l) && arithmetic(r)) || (l == Additive::ObjectPointer && r == Additive::Integer)
                        }
                        _ => true,
                    },
                    BinaryOp::Mul | BinaryOp::Div => !is_ptr(&lo) && !is_ptr(&ro),
                    _ => integer(&lo) && integer(&ro),
                };
                if known && !fits {
                    return bad("a compound assignment its operator does not take these operands for (C99 6.5.16.2p1, p2)");
                }
            }
        }
        Expr::PreInc(target) | Expr::PostInc(target) | Expr::PreDec(target) | Expr::PostDec(target) => {
            if !is_lvalue(target) {
                return bad("increment or decrement of what is no lvalue (C99 6.5.2.4p1)");
            }
            if is_const(target) {
                return bad("increment or decrement of a const object (C99 6.5.2.4p1)");
            }
            if matches!(ty(target).as_ref().map(Type::unqualified), Some(Type::Array(..))) {
                return bad("increment or decrement of an array (C99 6.5.2.4p1, 6.3.2.1p1)");
            }
            if is_void(&ty(target)) {
                return bad("increment or decrement of a void expression (C99 6.5.2.4p1, 6.5.3.1p1)");
            }
            if void_pointer(&ty(target)) {
                return bad("arithmetic on a pointer to void (C99 6.5.6p2)");
            }
            if matches!(ty(target).as_ref().map(Type::unqualified), Some(Type::Struct { .. } | Type::Union { .. })) {
                return bad("increment or decrement of a structure or union (C99 6.5.2.4p1, 6.5.3.1p1)");
            }
            match operand_type(ctx, target).map(|t| resolve_type(&t, ctx)).as_ref().map(Type::unqualified) {
                Some(Type::FunctionPtr { .. }) => return bad("increment or decrement of a pointer to a function (C99 6.5.2.4p1, 6.5.6p2)"),
                Some(t @ Type::Pointer(_)) if additive_class(ctx, t) == Additive::Other => {
                    return bad("increment or decrement of a pointer to void, a function or an incomplete type (C99 6.5.2.4p1, 6.5.6p2)");
                }
                Some(Type::Complex(_) | Type::Imaginary(_)) => return bad("increment or decrement of a complex value (C99 6.5.2.4p1)"),
                _ => {}
            }
        }
        Expr::AddrOf(inner) => {
            if matches!(ty(inner).as_ref().map(Type::unqualified), Some(Type::Bitfield(..))) {
                return bad("& of a bit-field (C99 6.5.3.2p1)");
            }
            if !is_lvalue(inner) && !function_name(inner) && !matches!(inner.as_ref(), Expr::Deref(_)) {
                return bad("& of what is no lvalue (C99 6.5.3.2p1)");
            }
        }
        Expr::Deref(inner) => {
            let ot = operand_type(ctx, inner).map(|t| resolve_type(&t, ctx));
            if ot.as_ref().is_some_and(|t| !matches!(t.unqualified(), Type::Pointer(_) | Type::FunctionPtr { .. })) && !function_name(inner) {
                return bad("unary * of what is no pointer (C99 6.5.3.2p2)");
            }
        }
        Expr::Sizeof(arg) => match arg.as_ref() {
            crate::ast::SizeofArg::Expr(e) => {
                // The operand is not evaluated, but its names must be
                // declared (C99 6.5.1p2).
                let mut names = HashSet::default();
                collect_expr_idents(e, &mut names);
                if let Some(n) = names.iter().find(|n| {
                    !(ctx.locals.contains_key(n.as_str())
                        || ctx.local_types.contains_key(n.as_str())
                        || ctx.globals.contains_key(n.as_str())
                        || ctx.enum_constants.contains_key(n.as_str())
                        || ctx.known_functions.contains(n.as_str())
                        || is_function(n))
                }) {
                    return Err(undeclared(n));
                }
                if matches!(ty(e).as_ref().map(Type::unqualified), Some(Type::Bitfield(..))) {
                    return bad("sizeof of a bit-field (C99 6.5.3.4p1)");
                }
                if is_void(&ty(e)) {
                    return bad("sizeof of void (C99 6.5.3.4p1)");
                }
                if let Some(t) = ty(e).map(|t| resolve_type(&t, ctx)) {
                    if matches!(t.unqualified(), Type::Struct { .. } | Type::Union { .. })
                        && resolve_struct_fields(&t, ctx).is_none_or(|f| f.is_empty())
                    {
                        return bad("sizeof of an expression of incomplete type (C99 6.5.3.4p1)");
                    }
                }
                if let Expr::Ident(name) = e {
                    // A prototype is among `globals` too.
                    if !ctx.local_types.contains_key(name) && is_function(name) {
                        return bad("sizeof of a function (C99 6.5.3.4p1)");
                    }
                }
            }
            crate::ast::SizeofArg::Type(t) => {
                let t = resolve_type(t, ctx);
                if matches!(t.unqualified(), Type::Void) {
                    return bad("sizeof of void (C99 6.5.3.4p1)");
                }
                if matches!(t.unqualified(), Type::Struct { .. } | Type::Union { .. })
                    && resolve_struct_fields(&t, ctx).is_none_or(|f| f.is_empty())
                {
                    return bad("sizeof of an incomplete type (C99 6.5.3.4p1)");
                }
            }
        },
        Expr::Unary { op, operand } => {
            let ot = ty(operand);
            if is_void(&ot) {
                return bad("a void value as an operand (C99 6.5.3.3p1)");
            }
            let aggregate = matches!(ot.as_ref().map(Type::unqualified), Some(Type::Struct { .. } | Type::Union { .. }));
            match op {
                UnaryOp::LogNot if aggregate => return bad("! of a structure or union (C99 6.5.3.3p1)"),
                UnaryOp::BitNot | UnaryOp::Neg | UnaryOp::Plus if aggregate => {
                    return bad("a unary arithmetic operator on a structure or union (C99 6.5.3.3p1)")
                }
                UnaryOp::BitNot if is_flt(&ot) => return bad("~ of a floating operand (C99 6.5.3.3p1)"),
                // GNU C's conjugate.
                UnaryOp::BitNot if matches!(ot.as_ref().map(Type::unqualified), Some(Type::Complex(_) | Type::Imaginary(_))) => {
                    return bad("~ of a complex operand (C99 6.5.3.3p1)");
                }
                UnaryOp::BitNot if is_ptr(&ot) => return bad("~ of a pointer (C99 6.5.3.3p1)"),
                UnaryOp::Neg if is_ptr(&ot) => return bad("unary - of a pointer (C99 6.5.3.3p1)"),
                UnaryOp::Plus if is_ptr(&ot) => return bad("unary + of a pointer (C99 6.5.3.3p1)"),
                _ => {}
            }
        }
        Expr::Binary { op, lhs, rhs } => {
            let (lt, rt) = (ty(lhs), ty(rhs));
            if is_void(&lt) || is_void(&rt) {
                return bad("a void value as an operand (C99 6.5)");
            }
            let (lo, ro) = (operand_type(ctx, lhs).map(|t| resolve_type(&t, ctx)), operand_type(ctx, rhs).map(|t| resolve_type(&t, ctx)));
            let not_integer = |t: &Option<Type>| t.as_ref().is_some_and(|t| !t.unqualified().is_integer());
            let not_arithmetic = |t: &Option<Type>| {
                t.as_ref().is_some_and(|t| matches!(t.unqualified(), Type::Pointer(_) | Type::FunctionPtr { .. } | Type::Struct { .. } | Type::Union { .. }))
            };
            let aggregate = |t: &Option<Type>| matches!(t.as_ref().map(Type::unqualified), Some(Type::Struct { .. } | Type::Union { .. }));
            match op {
                BinaryOp::LogAnd | BinaryOp::LogOr if aggregate(&lo) || aggregate(&ro) => {
                    return bad("&& or || with an operand of no scalar type (C99 6.5.13p2, 6.5.14p2)");
                }
                BinaryOp::Lt | BinaryOp::Le | BinaryOp::Gt | BinaryOp::Ge if aggregate(&lo) || aggregate(&ro) => {
                    return bad("a relation of a structure or union (C99 6.5.8p2)");
                }
                BinaryOp::Lt | BinaryOp::Le | BinaryOp::Gt | BinaryOp::Ge
                    if [&lo, &ro].iter().any(|t| matches!(t.as_ref().map(Type::unqualified), Some(Type::FunctionPtr { .. }))) =>
                {
                    return bad("a relation of pointers to functions (C99 6.5.8p2)");
                }
                BinaryOp::Eq | BinaryOp::Ne if aggregate(&lo) || aggregate(&ro) => {
                    return bad("== or != of a structure or union (C99 6.5.9p2)");
                }
                BinaryOp::BitAnd | BinaryOp::BitOr | BinaryOp::BitXor | BinaryOp::Shl | BinaryOp::Shr | BinaryOp::Mod
                    if not_integer(&lo) || not_integer(&ro) =>
                {
                    return bad("a bitwise, shift or % operator with an operand of no integer type (C99 6.5.5p2, 6.5.7p2, 6.5.10-12)");
                }
                BinaryOp::Mul | BinaryOp::Div if not_arithmetic(&lo) || not_arithmetic(&ro) => {
                    return bad("* or / with an operand of no arithmetic type (C99 6.5.5p2)");
                }
                BinaryOp::Lt | BinaryOp::Le | BinaryOp::Gt | BinaryOp::Ge
                    if (is_ptr(&lo) && ro.as_ref().is_some_and(Type::is_integer)) || (is_ptr(&ro) && lo.as_ref().is_some_and(Type::is_integer)) =>
                {
                    return bad("a relation of a pointer and an integer (C99 6.5.8p2)");
                }
                BinaryOp::Lt | BinaryOp::Le | BinaryOp::Gt | BinaryOp::Ge | BinaryOp::Eq | BinaryOp::Ne
                    if (is_ptr(&lt) && floating(&rt)) || (is_ptr(&rt) && floating(&lt)) =>
                {
                    return bad("a pointer compared with a floating value (C99 6.5.8p2, 6.5.9p2)");
                }
                BinaryOp::Mod if is_flt(&lt) || is_flt(&rt) => return bad("% with a floating operand (C99 6.5.5p2)"),
                BinaryOp::Add | BinaryOp::Sub if additive_misfit(ctx, *op, lo.as_ref(), ro.as_ref()) => {
                    return bad(if *op == BinaryOp::Add {
                        "+ of operands it takes no pair of: two arithmetic ones, or a pointer to an object type and an integer (C99 6.5.6p2)"
                    } else {
                        "- of operands it takes no pair of: two arithmetic ones, two pointers to object types, or such a pointer and an integer (C99 6.5.6p3)"
                    });
                }
                BinaryOp::Add if is_ptr(&lt) && is_ptr(&rt) => return bad("pointer + pointer (C99 6.5.6p2)"),
                BinaryOp::Sub if is_ptr(&rt) && !is_ptr(&lt) && lt.is_some() => return bad("a pointer subtracted from what is no pointer (C99 6.5.6p3)"),
                BinaryOp::Add | BinaryOp::Sub if void_pointer(&lt) || (*op == BinaryOp::Add && void_pointer(&rt)) => {
                    return bad("arithmetic on a pointer to void (C99 6.5.6p2)");
                }
                BinaryOp::Eq | BinaryOp::Ne => {
                    let null = |e: &Expr| const_i64_expr(e) == Some(0);
                    let int_vs_ptr = (is_ptr(&lt) && rt.as_ref().is_some_and(Type::is_integer) && !null(rhs))
                        || (is_ptr(&rt) && lt.as_ref().is_some_and(Type::is_integer) && !null(lhs));
                    if int_vs_ptr {
                        return bad("a pointer compared with an integer other than 0 (C99 6.5.9p2)");
                    }
                    if pointer_operands_mismatch(ctx, lhs, rhs) {
                        warn(ctx, "== or != of pointers to incompatible types (C99 6.5.9p2)");
                    }
                    // An object pointer, `void *` too, against a function
                    // pointer, unless it is the null pointer constant.
                    let object_vs_function = |a: &Expr, b: &Expr| {
                        let (ta, tb) = (operand_type(ctx, a).map(|t| resolve_type(&t, ctx)), operand_type(ctx, b).map(|t| resolve_type(&t, ctx)));
                        matches!(ta.as_ref().map(Type::unqualified), Some(Type::Pointer(_)))
                            && matches!(tb.as_ref().map(Type::unqualified), Some(Type::FunctionPtr { .. }))
                            && !null_pointer_constant(a)
                    };
                    if object_vs_function(lhs, rhs) || object_vs_function(rhs, lhs) {
                        return bad("== or != of an object pointer and a function pointer (C99 6.5.9p2)");
                    }
                }
                // Pointers to distinct object types, `void *` and `int *`
                // too, as gcc and clang take them with a warning (those
                // to functions are refused above).
                BinaryOp::Lt | BinaryOp::Le | BinaryOp::Gt | BinaryOp::Ge
                    if is_ptr(&lo) && is_ptr(&ro) && (pointer_operands_mismatch(ctx, lhs, rhs) || void_pointer(&lo) != void_pointer(&ro)) =>
                {
                    warn(ctx, "a relation of pointers to incompatible types (C99 6.5.8p2)");
                }
                // `int (*)[]` beside `int (*)[3]`: compatible pointees, one
                // complete and one not.
                BinaryOp::Lt | BinaryOp::Le | BinaryOp::Gt | BinaryOp::Ge
                    if is_ptr(&lo) && is_ptr(&ro) && pointee_incomplete(ctx, lo.as_ref()) != pointee_incomplete(ctx, ro.as_ref()) =>
                {
                    return bad("a relation of a pointer to a complete type and one to an incomplete type (C99 6.5.8p2)");
                }
                BinaryOp::Sub if pointer_operands_mismatch(ctx, lhs, rhs) => {
                    return bad("a difference of pointers to incompatible types (C99 6.5.6p3)");
                }
                _ => {}
            }
        }
        Expr::Index(base, index) => {
            let (bt, it) = (operand_type(ctx, base).map(|t| resolve_type(&t, ctx)), operand_type(ctx, index).map(|t| resolve_type(&t, ctx)));
            let function = |t: &Option<Type>| matches!(t.as_ref().map(Type::unqualified), Some(Type::FunctionPtr { .. }));
            if function(&bt) || function(&it) {
                return bad("a subscript of a pointer to a function (C99 6.5.2.1p1)");
            }
            let not_object = |t: &Option<Type>| is_ptr(t) && t.as_ref().is_some_and(|t| additive_class(ctx, t) == Additive::Other);
            if not_object(&bt) || not_object(&it) {
                return bad("a subscript of a pointer to void or to an incomplete type (C99 6.5.2.1p1)");
            }
            if bt.is_some() && it.is_some() && !is_ptr(&bt) && !is_ptr(&it) {
                return bad("a subscript where neither operand is a pointer (C99 6.5.2.1p1)");
            }
            let not_integer = |t: &Option<Type>| t.as_ref().is_some_and(|t| !t.unqualified().is_integer());
            if (is_ptr(&bt) && not_integer(&it)) || (is_ptr(&it) && not_integer(&bt)) {
                return bad("a subscript of no integer type (C99 6.5.2.1p1)");
            }
        }
        Expr::Cast(to, operand) => {
            let aggregate = |t: &Type| matches!(t.unqualified(), Type::Struct { .. } | Type::Union { .. });
            if !matches!(resolve_type(to, ctx).unqualified(), Type::Void) && ty(operand).as_ref().is_some_and(aggregate) {
                return bad("a cast of a structure or union value (C99 6.5.4p2)");
            }
            let target = Some(resolve_type(to, ctx));
            let from = operand_type(ctx, operand).map(|t| resolve_type(&t, ctx));
            if is_void(&from) && !is_void(&target) {
                return bad("a cast of a void value to a type that is not void (C99 6.5.4p2)");
            }
            if (is_ptr(&target) && floating(&from)) || (floating(&target) && is_ptr(&from)) {
                return bad("a cast between a pointer and a floating type (C99 6.5.4p4)");
            }
        }
        Expr::Ternary { then_expr, else_expr, .. } => {
            // An operand whose type is not known here (an undeclared
            // `__builtin_abort()`) is neither.
            let (tt, et) = (ty(then_expr), ty(else_expr));
            if let Expr::Ternary { cond, .. } = expr {
                if !scalar_operand(ctx, cond) {
                    return bad("?: whose first operand is of no scalar type (C99 6.5.15p2)");
                }
            }
            if tt.is_some() && et.is_some() && is_void(&tt) != is_void(&et) {
                return bad("?: with one void operand and one not (C99 6.5.15p3)");
            }
            let tag = |t: &Option<Type>| match t.as_ref().map(Type::unqualified) {
                Some(Type::Struct { name, .. }) => Some((true, name.clone())),
                Some(Type::Union { name, .. }) => Some((false, name.clone())),
                _ => None,
            };
            if tt.is_some() && et.is_some() {
                let mismatch = match (tag(&tt), tag(&et)) {
                    (Some(a), Some(b)) => a.0 != b.0 || (a.1.is_some() && b.1.is_some() && a.1 != b.1),
                    (Some(_), None) | (None, Some(_)) => true,
                    (None, None) => false,
                };
                if mismatch {
                    return bad("?: of different structure or union types (C99 6.5.15p3)");
                }
            }
            let pointer_and_integer = |p: &Option<Type>, i: &Option<Type>, ie: &Expr| {
                is_ptr(p) && i.as_ref().is_some_and(Type::is_integer) && !null_pointer_constant(ie)
            };
            if pointer_and_integer(&tt, &et, else_expr) || pointer_and_integer(&et, &tt, then_expr) {
                return bad("?: of a pointer and an integer other than 0 (C99 6.5.15p3)");
            }
            if (is_ptr(&tt) && is_flt(&et)) || (is_flt(&tt) && is_ptr(&et)) {
                return bad("?: of a pointer and a floating value (C99 6.5.15p3)");
            }
            if conditional_misfit(ctx, then_expr, else_expr) {
                return bad("?: whose second and third operands are no pair it takes (C99 6.5.15p3)");
            }
            if let (Some(Type::Pointer(a)), Some(Type::Pointer(b))) =
                (operand_type(ctx, then_expr).map(|t| t.unqualified().clone()), operand_type(ctx, else_expr).map(|t| t.unqualified().clone()))
            {
                // Qualifiers aside, as the result takes both operands'.
                let bare = |t: &Type| resolve_type_chain(t, ctx).unqualified().clone();
                if pointees_mismatch(ctx, &bare(&a), &bare(&b)) {
                    return bad("?: of pointers to incompatible types (C99 6.5.15p3)");
                }
            }
        }
        // An object called: a local, or a global that is no function.
        // Without the unit's functions (`lower_function`) a global's entry
        // does not tell an object from a function only declared.
        Expr::Call { name, args } => {
            let unit_known = !ctx.known_functions.is_empty();
            let declared = ctx
                .local_types
                .get(name)
                .or_else(|| ctx.globals.get(name).filter(|_| unit_known && !is_function(name)));
            if let Some(t) = declared {
                let t = resolve_type(t, ctx);
                if !matches!(t.unqualified(), Type::FunctionPtr { .. }) && !is_function(name) {
                    return bad(&format!("`{name}` called, which is no function (C99 6.5.2.2p1)"));
                }
            }
            let params = match declared.map(|t| resolve_type_chain(t, ctx)) {
                Some(t) => prototype_params(&t, ctx),
                None if ctx.prototyped.get(name).is_some_and(|&at| at <= ctx.func_seq) => {
                    ctx.function_param_types.get(name).cloned()
                }
                None => None,
            };
            if args.iter().any(|a| is_void(&ty(a))) {
                return bad("a void value passed as an argument (C99 6.3.2.2p1, 6.5.2.2p2)");
            }
            if let Some(params) = params {
                check_arguments(ctx, name, &params, args)?;
                let variadic = match declared.map(|t| resolve_type_chain(t, ctx)) {
                    Some(t) => matches!(t.unqualified(), Type::FunctionPtr { variadic: true, .. })
                        || matches!(t.unqualified(), Type::Pointer(f) if matches!(resolve_type_chain(f, ctx).unqualified(), Type::FunctionPtr { variadic: true, .. })),
                    None => ctx.variadic_functions.contains(name),
                };
                if !variadic && args.len() > params.len() {
                    return bad(&format!("too many arguments to {name} (C99 6.5.2.2p2)"));
                }
            }
            if let Some(why) = callee_return_type(ctx, name).and_then(|r| bad_return_type(ctx, &r)) {
                return bad(why);
            }
        }
        // Any other expression called must be a pointer to a function.
        Expr::CallIndirect { func_expr, args } => {
            fn callable(e: &Expr, ty: &dyn Fn(&Expr) -> Option<Type>, name: &dyn Fn(&Expr) -> bool, ctx: &LowerCtx) -> bool {
                match e {
                    // A null pointer constant arm takes the other's type
                    // (C99 6.5.15p6).
                    Expr::Ternary { then_expr, else_expr, .. } => {
                        (null_pointer_constant(then_expr) || callable(then_expr, ty, name, ctx))
                            && (null_pointer_constant(else_expr) || callable(else_expr, ty, name, ctx))
                            && !(null_pointer_constant(then_expr) && null_pointer_constant(else_expr))
                    }
                    Expr::Comma(_, rhs) => callable(rhs, ty, name, ctx),
                    _ if name(e) => true,
                    _ => match ty(e) {
                        Some(t) => matches!(t.unqualified(), Type::FunctionPtr { .. }),
                        None => !matches!(e, Expr::Deref(inner) if !callable(inner, ty, name, ctx)),
                    },
                }
            }
            if !callable(func_expr, &ty, &function_name, ctx) {
                return bad("a call of what is no function or pointer to one (C99 6.5.2.2p1)");
            }
            if let Some(params) = operand_type(ctx, func_expr).and_then(|t| prototype_params(&t, ctx)) {
                check_arguments(ctx, "the callee", &params, args)?;
            }
            if let Some(why) = operand_type(ctx, func_expr).and_then(|t| pointee_return_type(&t, ctx)).and_then(|r| bad_return_type(ctx, &r)) {
                return bad(why);
            }
        }
        Expr::Member(base, _) | Expr::Arrow(base, _)
            if matches!(base.as_ref(), Expr::Ident(n) if !ctx.local_types.contains_key(n) && !ctx.globals.contains_key(n) && !names_function(ctx, n)) =>
        {
            let Expr::Ident(n) = base.as_ref() else { unreachable!() };
            return Err(Error::Compile { msg: format!("'{n}' undeclared (C99 6.5.1p2)") });
        }
        Expr::Member(base, field) => {
            match ty(base) {
                Some(t) if !matches!(t.unqualified(), Type::Struct { .. } | Type::Union { .. }) => {
                    return bad("`.` of what is no structure or union (C99 6.5.2.3p1)");
                }
                Some(t) if !has_member(ctx, &t, field) => return bad("`.` of a member the structure or union does not have (C99 6.5.2.3p1)"),
                _ => {}
            }
        }
        Expr::Arrow(base, field) => {
            let aggregate = |t: &Type| matches!(resolve_type(t, ctx).unqualified(), Type::Struct { .. } | Type::Union { .. });
            let pointee = match ty(base).as_ref().map(Type::unqualified) {
                Some(Type::Pointer(p)) | Some(Type::Array(p, _)) if aggregate(p) => Some(resolve_type(p, ctx)),
                Some(_) => return bad("`->` of what is no pointer to a structure or union (C99 6.5.2.3p2)"),
                None => None,
            };
            if pointee.is_some_and(|p| !has_member(ctx, &p, field)) {
                return bad("`->` of a member the structure or union does not have (C99 6.5.2.3p2)");
            }
        }
        _ => {}
    }
    Ok(())
}

/// Whether the structure or union `t` has a member `field`, through its
/// anonymous members too; one not complete here is taken to.
fn has_member(ctx: &LowerCtx, t: &Type, field: &str) -> bool {
    match resolve_struct_fields(t, ctx) {
        Some(fields) if !fields.is_empty() => fields.iter().any(|(n, _)| n == field) || anon_member_field(fields, field).is_some(),
        _ => true,
    }
}

/// The type `value` has as an operand: an array is a pointer to its
/// element and a function's name a pointer to it (C99 6.3.2.1p3-4).
fn operand_type(ctx: &LowerCtx, value: &Expr) -> Option<Type> {
    // `&f` and `*f` are `f` again (C99 6.5.3.2p3-4).
    if let Expr::AddrOf(inner) | Expr::Deref(inner) = value {
        if matches!(inner.as_ref(), Expr::Ident(n) if names_function(ctx, n)) {
            return operand_type(ctx, inner);
        }
    }
    // `&*p` with `p` a pointer to a function is `p` again: `*p` is the
    // function it points to (6.5.3.2p3).
    if let Expr::AddrOf(inner) = value {
        if let Expr::Deref(p) = inner.as_ref() {
            if let t @ Some(Type::FunctionPtr { .. }) = operand_type(ctx, p).map(|t| resolve_type(&t, ctx).unqualified().clone()) {
                return t;
            }
        }
    }
    // A variable length array's object is a pointer to lowering: `&vla`
    // points to the array type its declaration made.
    if let Expr::AddrOf(inner) = value {
        if let Expr::Ident(n) = inner.as_ref() {
            let whole = format!("__vmobj_{n}");
            if ctx.vla_dims.contains_key(n) && ctx.vla_typedefs.contains_key(&whole) {
                return Some(Type::Pointer(Arc::new(Type::Typedef(whole))));
            }
        }
    }
    // A function designator in either arm or after a comma becomes a
    // pointer to it (C99 6.3.2.1p4); the result has that pointer type.
    match value {
        Expr::Ternary { then_expr, else_expr, .. } => {
            // Each arm's kept, not found again: a chain of `?:` was
            // walked to its end for each of its levels.
            for arm in [then_expr, else_expr] {
                if let t @ Some(Type::FunctionPtr { .. }) = arm.memo_operand_type(type_stamp(ctx), |e| operand_type(ctx, e)) {
                    return t;
                }
            }
        }
        Expr::Comma(_, rhs) if matches!(rhs.as_ref(), Expr::Ident(n) if names_function(ctx, n)) => {
            return operand_type(ctx, rhs);
        }
        _ => {}
    }
    // A prototype's entry among `globals` is its return type.  A function
    // known no other way has no type here.
    if let Expr::Ident(n) = value {
        if !ctx.local_types.contains_key(n) {
            let declared = ctx.declared_functions.contains(n).then(|| ctx.globals.get(n)).flatten();
            if let Some(ret) = ctx.function_return_types.get(n).or(declared) {
                let params = ctx.function_param_types.get(n).cloned().unwrap_or_default();
                let void_list = params.is_empty() && ctx.prototyped.contains_key(n);
                let variadic = ctx.variadic_functions.contains(n);
                return Some(Type::FunctionPtr { return_type: Arc::new(ret.clone()), params, variadic, void_list });
            }
            if ctx.declared_functions.contains(n) || (ctx.known_functions.contains(n) && !ctx.globals.contains_key(n)) {
                return None;
            }
        }
    }
    let t = resolve_type_chain(&expr_type(value, ctx)?, ctx);
    Some(match t.unqualified() {
        Type::Array(elem, _) => Type::Pointer(elem.clone()),
        Type::Bitfield(base, _) => base.as_ref().clone(),
        _ => t,
    })
}

/// Whether `a` and `b` are compatible (C99 6.2.7), qualifiers included.
/// An enumeration is `int` here, as its objects are; a function type
/// without a parameter list takes any.
fn compatible_types(ctx: &LowerCtx, a: &Type, b: &Type) -> bool {
    let (a, b) = (resolve_type_chain(a, ctx), resolve_type_chain(b, ctx));
    if a.is_const() != b.is_const() || a.is_volatile() != b.is_volatile() || a.is_restrict() != b.is_restrict() {
        return false;
    }
    fn word(t: &Type) -> &Type {
        match t {
            Type::Enum { .. } => &Type::Int,
            _ => t,
        }
    }
    match (a.unqualified(), b.unqualified()) {
        (Type::Pointer(x), Type::Pointer(y)) => compatible_types(ctx, x, y),
        (Type::Array(x, n), Type::Array(y, m)) => compatible_types(ctx, x, y) && (n.is_none() || m.is_none() || n == m),
        (Type::Struct { name: n, .. }, Type::Struct { name: m, .. }) | (Type::Union { name: n, .. }, Type::Union { name: m, .. }) => {
            n.is_none() || m.is_none() || n == m
        }
        // C99 6.7.5.3p15: two prototypes agree in their parameters and
        // `...`; against a type with no prototype, a prototype has no
        // `...` and no parameter the default promotions would change.
        (
            Type::FunctionPtr { return_type: r, params: p, variadic: pv, void_list: pl },
            Type::FunctionPtr { return_type: q, params: o, variadic: ov, void_list: ol },
        ) => {
            let prototyped = |params: &[Type], void_list: bool| !params.is_empty() || void_list;
            let unchanged_by_promotion = |params: &[Type], variadic: bool| {
                !variadic
                    && params.iter().all(|t| {
                        let t = resolve_type_chain(t, ctx);
                        !matches!(t.unqualified(), Type::Char { .. } | Type::Short | Type::Bool | Type::Float)
                            && !matches!(t.unqualified(), Type::Unsigned(b) if matches!(b.as_ref(), Type::Char { .. } | Type::Short))
                    })
            };
            compatible_types(ctx, r, q)
                && match (prototyped(p, *pl), prototyped(o, *ol)) {
                    (true, true) => {
                        pv == ov && p.len() == o.len() && p.iter().zip(o).all(|(x, y)| compatible_types(ctx, x.unqualified(), y.unqualified()))
                    }
                    (true, false) => unchanged_by_promotion(p, *pv),
                    (false, true) => unchanged_by_promotion(o, *ov),
                    (false, false) => true,
                }
        }
        (Type::Unsigned(x), Type::Unsigned(y)) => word(x) == word(y),
        (x, y) => word(x) == word(y),
    }
}

/// Why `value` may not be assigned to an object of type `to` (C99
/// 6.5.16.1p1), the constraint an initializer and a `return` share too.
fn assignment_violation(ctx: &LowerCtx, to: &Type, value: &Expr) -> Option<&'static str> {
    let to = resolve_type_chain(to, ctx);
    // A bit-field has its declared type (C99 6.7.2.1p9): a `_Bool : 1`
    // takes a pointer as a `_Bool` does.
    let to = match to.unqualified() {
        Type::Bitfield(base, _) => resolve_type_chain(base, ctx),
        _ => to,
    };
    let from = operand_type(ctx, value)?;
    let pointer = |t: &Type| matches!(t, Type::Pointer(_) | Type::FunctionPtr { .. });
    let integer = |t: &Type| t.is_integer() && !matches!(t, Type::Bool);
    let (to_u, from_u) = (to.unqualified(), from.unqualified());
    // A _Bool takes a pointer (6.5.16.1p1), but a pointer no _Bool.
    if pointer(to_u) && from_u.is_integer() {
        return (const_i64_expr(value) != Some(0)).then_some("an integer converted to a pointer without a cast (C99 6.5.16.1p1)");
    }
    if integer(to_u) && pointer(from_u) {
        return Some("a pointer converted to an integer without a cast (C99 6.5.16.1p1)");
    }
    let floating = |t: &Type| t.is_float() || matches!(t, Type::Complex(_) | Type::Imaginary(_));
    if (pointer(to_u) && floating(from_u)) || (floating(to_u) && pointer(from_u)) {
        return Some("a pointer and a floating value (C99 6.5.16.1p1)");
    }
    let aggregate = |t: &Type| matches!(t, Type::Struct { .. } | Type::Union { .. });
    if (aggregate(to_u) || aggregate(from_u)) && !compatible_types(ctx, to_u, from_u) {
        return Some("a structure or union and an incompatible type (C99 6.5.16.1p1)");
    }
    let (Type::Pointer(a), Type::Pointer(b)) = (to_u, from_u) else {
        return match (to_u, from_u) {
            (Type::FunctionPtr { .. }, Type::FunctionPtr { .. }) if !compatible_types(ctx, to_u, from_u) => {
                Some("pointers to incompatible types (C99 6.5.16.1p1)")
            }
            (Type::FunctionPtr { .. }, Type::Pointer(_)) if !null_pointer_constant(value) => {
                Some("an object pointer converted to a function pointer (C99 6.5.16.1p1)")
            }
            (Type::Pointer(_), Type::FunctionPtr { .. }) => {
                Some("a function pointer converted to an object pointer (C99 6.5.16.1p1)")
            }
            _ => None,
        };
    };
    let (a, b) = (resolve_type_chain(a, ctx), resolve_type_chain(b, ctx));
    if (b.is_const() && !a.is_const()) || (b.is_volatile() && !a.is_volatile()) || (b.is_restrict() && !a.is_restrict()) {
        return Some("a pointer conversion that discards a qualifier (C99 6.5.16.1p1)");
    }
    if !pointees_mismatch(ctx, &a, &b) {
        return None;
    }
    if differ_in_sign_only(ctx, &a, &b) {
        warn(ctx, "pointers to integer types that differ in sign only (C99 6.5.16.1p1)");
        return None;
    }
    Some("pointers to incompatible types (C99 6.5.16.1p1)")
}

/// Whether `a` and `b`, qualifiers aside, are integer types of one rank,
/// one signed and one not, or two of the three character types: `int *`
/// to `unsigned *` breaks the constraint (C99 6.5.16.1p1) as gcc and clang
/// both take with a warning, and the conversion keeps the address.
fn differ_in_sign_only(ctx: &LowerCtx, a: &Type, b: &Type) -> bool {
    fn rank(t: &Type) -> Option<u8> {
        match t {
            Type::Char { .. } => Some(0),
            Type::Short => Some(1),
            // An enumeration is int here (compatible_types).
            Type::Int | Type::Enum { .. } => Some(2),
            Type::Long => Some(3),
            Type::LongLong | Type::ULongLong => Some(4),
            Type::Unsigned(inner) => rank(inner),
            _ => None,
        }
    }
    let bare = |t: &Type| resolve_type_chain(t, ctx).unqualified().clone();
    let (a, b) = (bare(a), bare(b));
    rank(&a).is_some() && rank(&a) == rank(&b)
}

/// A constraint violation (C99 5.1.1.3p1) that gcc and clang diagnose
/// with a warning and translate anyway, the conversion it asks for being
/// plain: written to stderr, once for each function and message.
fn warn(ctx: &LowerCtx, msg: &str) {
    if ctx.warned.borrow_mut().insert(msg.to_string()) {
        eprintln!("warning: {}: {msg}", ctx.func_name);
    }
}

/// Whether pointers to `a` and to `b` point to incompatible types, neither
/// of them void: `int *` and `unsigned *` do (C99 6.2.5p6, 6.2.7).
fn pointees_mismatch(ctx: &LowerCtx, a: &Type, b: &Type) -> bool {
    let void = |t: &Type| matches!(t.unqualified(), Type::Void);
    !void(a) && !void(b) && !compatible_types(ctx, a.unqualified(), b.unqualified())
}

/// Whether `e` designates an object (C99 6.3.2.1p1) by its form: a
/// member of a call's or an assignment's value does not.
fn is_lvalue(e: &Expr) -> bool {
    match e {
        Expr::Ident(_) | Expr::Deref(_) | Expr::Index(..) | Expr::Arrow(..) | Expr::StringLit(_) | Expr::WideStringLit(_) => true,
        Expr::Member(base, _) => is_lvalue(base),
        Expr::Cast(_, inner) => matches!(inner.as_ref(), Expr::InitList(_)),
        _ => false,
    }
}

/// Whether a structure or union of type `t` has a const member, at any
/// depth: it is no modifiable lvalue (C99 6.3.2.1p1).
fn has_const_member(ctx: &LowerCtx, t: &Type) -> bool {
    let t = resolve_type(t, ctx);
    if !matches!(t.unqualified(), Type::Struct { .. } | Type::Union { .. }) {
        return false;
    }
    resolve_struct_fields(&t, ctx).is_some_and(|fields| {
        fields.iter().any(|(_, f)| resolve_type_chain(f, ctx).is_const() || has_const_member(ctx, f))
    })
}

/// Whether `e`, a controlling expression, has a scalar type, or one not
/// known here (C99 6.8.4.1p1, 6.8.5p2, 6.5.15p2).
fn scalar_operand(ctx: &LowerCtx, e: &Expr) -> bool {
    operand_type(ctx, e)
        .map(|t| resolve_type(&t, ctx))
        .is_none_or(|t| !matches!(t.unqualified(), Type::Void | Type::Struct { .. } | Type::Union { .. }))
}

/// The return type of a callee whose type, a pointer to a function, is `t`.
fn pointee_return_type(t: &Type, ctx: &LowerCtx) -> Option<Type> {
    match resolve_type_chain(t, ctx).unqualified() {
        Type::FunctionPtr { return_type, .. } => Some(return_type.as_ref().clone()),
        Type::Pointer(inner) => match resolve_type_chain(inner, ctx).unqualified() {
            Type::FunctionPtr { return_type, .. } => Some(return_type.as_ref().clone()),
            _ => None,
        },
        _ => None,
    }
}

/// Why a call of a function returning `r` is refused: only void or a
/// complete object type may be returned (C99 6.5.2.2p1).
fn bad_return_type(ctx: &LowerCtx, r: &Type) -> Option<&'static str> {
    let t = resolve_type_chain(r, ctx);
    if matches!(t.unqualified(), Type::Void) && (t.is_const() || t.is_volatile()) {
        return Some("a call of a function returning qualified void (C99 6.5.2.2p1)");
    }
    let incomplete = matches!(t.unqualified(), Type::Struct { .. } | Type::Union { .. })
        && resolve_struct_fields(&t, ctx).is_none_or(|f| f.is_empty());
    incomplete.then_some("a call of a function returning an incomplete type (C99 6.5.2.2p1)")
}

/// The scalar objects `init` sets in an object of type `ty`, each with
/// what it is set to, as far as the braces say: an item whose braces are
/// elided ends the walk of its list, a string initializes a char array.
/// Types are borrowed: a copy at each level of a nest of braces cost the
/// nest's whole depth.
fn init_leaves<'e>(ctx: &LowerCtx, ty: &Type, init: &'e Expr, out: &mut Vec<(Type, &'e Expr)>) {
    let t = resolve_type_ref(ty, ctx);
    let Expr::InitList(items) = init else {
        // A structure or union set by one expression is set as by an
        // assignment (C99 6.7.8p13).
        if !matches!(t.unqualified(), Type::Array(..)) {
            out.push((ty.clone(), init));
        }
        return;
    };
    let members: Vec<&Type> = match t.unqualified() {
        Type::Struct { .. } | Type::Union { .. } => match resolve_struct_fields(t, ctx) {
            Some(f) => f.iter().filter(|(n, _)| !n.is_empty()).map(|(_, t)| t).collect(),
            None => return,
        },
        // `char q[4] = { "ab" };`: a braced string (C99 6.7.8p14).
        Type::Array(..) if matches!(items.as_slice(), [Expr::StringLit(_) | Expr::WideStringLit(_)]) => return,
        Type::Array(..) => Vec::new(),
        // `int x = { 1 };`: the braces hold the scalar's one value.
        _ => {
            if let [item] = items.as_slice() {
                init_leaves(ctx, ty, item, out);
            }
            return;
        }
    };
    let names: Vec<&str> = match t.unqualified() {
        Type::Struct { .. } | Type::Union { .. } => {
            resolve_struct_fields(t, ctx).map(|f| f.iter().filter(|(n, _)| !n.is_empty()).map(|(n, _)| n.as_str()).collect()).unwrap_or_default()
        }
        _ => Vec::new(),
    };
    let mut at = 0usize;
    for item in items {
        let (target, value) = match item {
            Expr::DesignatedInit { field, value } => match names.iter().position(|n| n == field) {
                Some(k) => {
                    at = k;
                    (members[k], value.as_ref())
                }
                None => return,
            },
            Expr::ArrayDesignator { value, .. } => match t.unqualified() {
                Type::Array(elem, _) => (elem.as_ref(), value.as_ref()),
                _ => return,
            },
            _ => match t.unqualified() {
                Type::Array(elem, _) => (elem.as_ref(), item),
                _ => match members.get(at) {
                    Some(m) => (*m, item),
                    None => return,
                },
            },
        };
        // A designator chain below the first link is left alone.
        if matches!(value, Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. }) {
            return;
        }
        let rt = resolve_type_ref(target, ctx);
        let aggregate = matches!(rt.unqualified(), Type::Struct { .. } | Type::Union { .. } | Type::Array(..));
        if aggregate && !matches!(value, Expr::InitList(_)) {
            // A string for a char array, a structure value for a
            // structure, or the first of the items its braces elide.
            if !matches!(value, Expr::StringLit(_) | Expr::WideStringLit(_)) {
                return;
            }
        } else {
            init_leaves(ctx, target, value, out);
        }
        at += 1;
    }
}

/// What an operand of `+` or `-` is, as C99 6.5.6 sorts them.
#[derive(PartialEq, Clone, Copy)]
enum Additive {
    Integer,
    Arithmetic,
    ObjectPointer,
    Other,
}

/// Whether `t` points to an incomplete object type: an array of unknown
/// size, or a structure or union not yet defined.
fn pointee_incomplete(ctx: &LowerCtx, t: Option<&Type>) -> bool {
    let Some(Type::Pointer(p)) = t.map(Type::unqualified) else {
        return false;
    };
    let pointee = resolve_type(p, ctx);
    match pointee.unqualified() {
        Type::Array(_, None) => true,
        Type::Struct { .. } | Type::Union { .. } => resolve_struct_fields(&pointee, ctx).is_none_or(|f| f.is_empty()),
        _ => false,
    }
}

fn additive_class(ctx: &LowerCtx, t: &Type) -> Additive {
    let t = resolve_type(t, ctx);
    match t.unqualified() {
        u if u.is_integer() => Additive::Integer,
        u if u.is_float() || matches!(u, Type::Complex(_) | Type::Imaginary(_)) => Additive::Arithmetic,
        Type::Array(..) => Additive::ObjectPointer,
        Type::Pointer(p) => {
            let pointee = resolve_type(p, ctx);
            // An array of unknown size is incomplete; one whose size is
            // fixed at run time is not.
            let unsized_array = matches!(pointee.unqualified(), Type::Array(_, None)) && !is_vla_type(ctx, p);
            let incomplete = unsized_array
                || matches!(pointee.unqualified(), Type::Struct { .. } | Type::Union { .. })
                    && resolve_struct_fields(&pointee, ctx).is_none_or(|f| f.is_empty());
            // A pointer to a function pointer is one to an object.
            if matches!(pointee.unqualified(), Type::Void) || incomplete {
                Additive::Other
            } else {
                Additive::ObjectPointer
            }
        }
        _ => Additive::Other,
    }
}

/// Whether the second and third operands of `?:` are a pair C99
/// 6.5.15p3 does not list: an arithmetic value beside a pointer that is
/// not the null pointer constant, a complex beside any pointer, or a
/// pointer to a function beside a pointer to an object.
fn conditional_misfit(ctx: &LowerCtx, a: &Expr, b: &Expr) -> bool {
    #[derive(PartialEq, Clone, Copy)]
    enum K {
        Arith,
        Object,
        Function,
        Other,
    }
    let kind = |e: &Expr| {
        operand_type(ctx, e).map(|t| match resolve_type(&t, ctx).unqualified() {
            u if u.is_integer() || u.is_float() || matches!(u, Type::Complex(_) | Type::Imaginary(_)) => K::Arith,
            Type::FunctionPtr { .. } => K::Function,
            Type::Pointer(_) | Type::Array(..) => K::Object,
            _ => K::Other,
        })
    };
    let (Some(ka), Some(kb)) = (kind(a), kind(b)) else { return false };
    let null = |e: &Expr| null_pointer_constant(e);
    match (ka, kb) {
        (K::Arith, K::Object | K::Function) => !null(a),
        (K::Object | K::Function, K::Arith) => !null(b),
        (K::Object, K::Function) | (K::Function, K::Object) => !(null(a) || null(b)),
        _ => false,
    }
}

/// Whether `op`, `+` or `-`, has operands C99 6.5.6p2-p3 give it no
/// meaning for.  An operand of no known type passes.
fn additive_misfit(ctx: &LowerCtx, op: BinaryOp, l: Option<&Type>, r: Option<&Type>) -> bool {
    use Additive::*;
    let (Some(l), Some(r)) = (l, r) else { return false };
    let (l, r) = (additive_class(ctx, l), additive_class(ctx, r));
    let arithmetic = |c| matches!(c, Integer | Arithmetic);
    let fits = (arithmetic(l) && arithmetic(r))
        || (l == ObjectPointer && r == Integer)
        || (op == BinaryOp::Add && l == Integer && r == ObjectPointer)
        || (op == BinaryOp::Sub && l == ObjectPointer && r == ObjectPointer);
    !fits
}

/// The parameter types `t`, a pointer to a function, gives, when its
/// declaration was a prototype with parameters.
fn prototype_params(t: &Type, ctx: &LowerCtx) -> Option<Vec<Type>> {
    match resolve_type_chain(t, ctx).unqualified() {
        Type::FunctionPtr { params, void_list, .. } if !params.is_empty() || *void_list => Some(params.clone()),
        Type::Pointer(inner) => match resolve_type_chain(inner, ctx).unqualified() {
            Type::FunctionPtr { params, void_list, .. } if !params.is_empty() || *void_list => Some(params.clone()),
            _ => None,
        },
        _ => None,
    }
}

/// A prototyped call's arguments: at least one per parameter, each as if
/// assigned to it (C99 6.5.2.2p2).
fn check_arguments(ctx: &LowerCtx, callee: &str, params: &[Type], args: &[Expr]) -> Result<()> {
    if args.len() < params.len() {
        return Err(Error::Compile { msg: format!("too few arguments to {callee} (C99 6.5.2.2p2)") });
    }
    for (k, (p, a)) in params.iter().zip(args).enumerate() {
        if let Some(why) = assignment_violation(ctx, p, a) {
            return Err(Error::Compile { msg: format!("argument {} of {callee}: {why}", k + 1) });
        }
    }
    Ok(())
}

/// Whether `lhs` and `rhs` are both pointers, to incompatible types
/// whatever their qualifiers, neither of them void.
fn pointer_operands_mismatch(ctx: &LowerCtx, lhs: &Expr, rhs: &Expr) -> bool {
    let bare = |t: &Type| resolve_type_chain(t, ctx).unqualified().clone();
    match (operand_type(ctx, lhs).map(|t| bare(&t)), operand_type(ctx, rhs).map(|t| bare(&t))) {
        (Some(Type::Pointer(a)), Some(Type::Pointer(b))) => pointees_mismatch(ctx, &bare(&a), &bare(&b)),
        (Some(a @ Type::FunctionPtr { .. }), Some(b @ Type::FunctionPtr { .. })) => !compatible_types(ctx, &a, &b),
        _ => false,
    }
}

/// `(type){...}`, an lvalue (C99 6.5.2.5p5).
fn compound_literal(e: &Expr) -> bool {
    matches!(e, Expr::Cast(_, inner) if matches!(inner.as_ref(), Expr::InitList(_)))
}

/// An integer constant expression 0, or one cast to `void *` (C99 6.3.2.3p3).
fn null_pointer_constant(e: &Expr) -> bool {
    match e {
        Expr::Cast(Type::Pointer(p), inner) if matches!(p.unqualified(), Type::Void) => null_pointer_constant(inner),
        _ => const_i64_expr(e) == Some(0),
    }
}

/// `check_constraints` of `expr` and every expression in it: a statement's
/// lowering may take an assignment or a call apart without passing the
/// whole through `lower_expr`.
fn check_constraints_within(ctx: &LowerCtx, expr: &Expr) -> Result<()> {
    check_constraints(ctx, expr)?;
    let mut inner: Vec<&Expr> = Vec::new();
    match expr {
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
        | Expr::DesignatedInit { value: a, .. } => inner.push(a),
        Expr::Binary { lhs: a, rhs: b, .. }
        | Expr::Comma(a, b)
        | Expr::Index(a, b)
        | Expr::Assign { target: a, value: b }
        | Expr::CompoundAssign { target: a, value: b, .. }
        | Expr::ArrayDesignator { index: a, value: b } => inner.extend([a.as_ref(), b.as_ref()]),
        Expr::Ternary { cond, then_expr, else_expr } => inner.extend([cond.as_ref(), then_expr.as_ref(), else_expr.as_ref()]),
        Expr::Call { args, .. } | Expr::InitList(args) => inner.extend(args),
        Expr::CallIndirect { func_expr, args } => {
            inner.push(func_expr);
            inner.extend(args);
        }
        Expr::Sizeof(arg) => {
            if let SizeofArg::Expr(e) = arg.as_ref() {
                inner.push(e);
            }
        }
        _ => {}
    }
    inner.into_iter().try_for_each(|e| check_constraints_within(ctx, e))
}

/// Fix the bounds of the VLA typedef `name` of type `ty` where control is:
/// at the typedef, or for a type name's (`ast::VM_BOUNDS_PREFIX`) where
/// the cast or compound literal is evaluated.  The dimensions are fixed
/// too, and a variable declared from this typedef strides by them.  Where
/// every level is known the count is their product, so that it counts the
/// same scalar the declarator path counts.
fn fix_vla_typedef(ctx: &mut LowerCtx, name: &str, ty: &Type, v: &crate::ast::VlaDims) -> Result<()> {
    let levels = vla_level_vregs(ctx, ty, &v.dims, false)?;
    let count = match levels.as_ref().and_then(|l| vla_levels_product(ctx, &l.clone())) {
        Some(total) => total,
        None => lower_expr(ctx, &v.total)?,
    };
    ctx.vla_typedefs.insert(name.to_string(), count);
    match levels {
        Some(l) => {
            ctx.vla_typedef_dims.insert(name.to_string(), l);
        }
        None => {
            ctx.vla_typedef_dims.remove(name);
        }
    }
    Ok(())
}

fn undeclared(name: &str) -> Error {
    Error::Compile { msg: format!("'{name}' undeclared") }
}

/// Whether control can run off the end of `ops` from their entry.  A
/// call to a function that never returns (`_Noreturn`) goes nowhere, so
/// a body that ends in `exit(n)`, or whose every path does, does not.
fn falls_off_end(ops: &[IrOp], noreturn: &HashSet<String>) -> bool {
    let Some(last) = ops.len().checked_sub(1) else {
        return true;
    };
    let stops = |op: &IrOp| {
        matches!(op, IrOp::Call(_, n, _) | IrOp::CallStruct { name: n, .. } if noreturn.contains(n))
    };
    let succ = crate::loops::successors(ops);
    let mut seen = vec![false; ops.len()];
    let mut work = vec![0usize];
    while let Some(i) = work.pop() {
        if !std::mem::replace(&mut seen[i], true) && !stops(&ops[i]) {
            work.extend(&succ[i]);
        }
    }
    seen[last]
        && !stops(&ops[last])
        && !matches!(ops[last], IrOp::Branch(_) | IrOp::JumpTable(..) | IrOp::Ret(_) | IrOp::RetStruct { .. })
}

/// Lower a single function with a set of known function names for
/// implicit declaration checking and a map of callee return types used
/// to route struct-by-value returns through the correct ABI path.
pub fn lower_function_with_known(
    func: &Function,
    global_types: &HashMap<String, Type>,
    struct_defs: &[(String, Vec<(String, Type)>)],
    enum_constants: &[(String, i64)],
    typedefs: &[(String, Type)],
    unit: &LowerUnitCtx<'_>,
) -> Result<LowerResult> {
    let mut ctx = LowerCtx::new();
    *ctx.globals = Globals { unit: global_types, own: HashMap::default() };
    *ctx.struct_defs = struct_defs.to_vec();
    *ctx.struct_packs = unit.struct_packs.to_vec();
    ctx.packs_to_bytes = unit.packs_to_bytes;
    *ctx.typedefs = typedefs.to_vec();
    ctx.func_name = func.name.clone();
    ctx.return_type = func.return_type.clone();
    *ctx.known_functions = unit.known_functions;
    *ctx.declared_functions = unit.declared_functions;
    ctx.noreturn_functions = unit.noreturn_functions;
    ctx.asm_specs = unit.asm_specs.to_vec();
    *ctx.function_return_types = unit.function_return_types;
    ctx.function_param_types = unit.function_param_types;
    ctx.returns = unit.returns;
    ctx.prototyped = unit.prototyped;
    ctx.variadic_functions = unit.variadic_functions;
    ctx.func_seq = func.seq;
    ctx.check_constraints = unit.check_constraints;
    for (name, val) in enum_constants {
        ctx.enum_constants.insert(name.clone(), *val);
    }

    // Collect local struct/union definitions from the function body so that
    // forward references to locally-defined types can be resolved.
    collect_local_struct_defs(&func.body, &mut ctx.struct_defs);
    let (all, at, reach) = escape_points(&func.params, &func.body, &ctx);
    // A goto may jump back past where an address got out: the whole
    // function counts from its start.
    if body_has_goto(&func.body) {
        ctx.escaped = all.clone();
    } else {
        ctx.escape_at = at;
        ctx.escape_reach = reach;
    }
    ctx.escape_all = all;

    // Determine which parameters are reassigned in the function body.
    // Volatile parameters are always treated as reassigned to force stack
    // allocation, ensuring every access goes through memory.  So is one
    // whose address is taken: its slot is filled here, on every path, not
    // where `&p` happens to be lowered, which may be an arm of `||` that
    // does not run.
    let mut reassigned = assigned_vars(&func.body);
    ctx.func_storage_taken = address_taken_params(&func.body);
    ctx.in_place = if crate::switches::off("in_place_consts") { HashSet::default() } else { read_in_place(&func.body, &ctx) };
    reassigned.extend(ctx.func_storage_taken.iter().cloned());
    let mut restrict = Vec::new();
    for (name, ty) in &func.params {
        if ty.is_volatile() {
            reassigned.insert(name.clone());
        }
    }
    let has_call = contains_call(&func.body);

    // Variadic function prologue. The SHARC+ ABI for variadic
    // callees passes the first `target::variadic_reg_slots` words of the
    // named arguments in `ARG_REGS[0..reg_named]` (R4, R8, ...) and
    // *always* pushes the last named arg (and every variadic arg)
    // onto the caller's stack so `va_start` has a fixed anchor for
    // the va_list. Callers and callees agree on this layout, libsel's
    // variadic routines (snprintf, printf, ...) among the callees.
    //
    // Inside the callee, named-argument word `w` for `w < reg_named`
    // arrives in `ARG_REGS[w]`; word `w >= reg_named` lives at
    // `DM(I6 + (w - reg_named) + 1)`, and the first variadic arg
    // sits one slot past the last stack-passed named word.
    //
    // Bind every named parameter to a local frame slot. The
    // local-copy step is mandatory for stack-passed named args: the
    // caller's pushed-arg region lies above I6 (positive offsets)
    // and is unreachable through the negative-offset `DM(-N, I6)`
    // form that the rest of the body uses for variable access. For
    // register-passed named args the same stack-slot binding keeps
    // the prologue uniform and lets the parameter survive across
    // calls (the incoming caller-saved register would otherwise be
    // clobbered). Record the count of named args that were pushed
    // onto the stack so `__builtin_va_start_sel` can compute the
    // address of the first variadic arg.
    if func.is_variadic {
        let words: Vec<usize> = func.params.iter().map(|(_, ty)| type_size_words(ty, &ctx) as usize).collect();
        // Pre-allocate vregs 0..reg_named so the prologue's
        // `Copy(param_vreg, w as VReg)` reads from the same vreg
        // ids that emit_asm pins to `ARG_REGS[0..reg_named]`. The
        // pinning is driven by `arg_slots` reported below.
        let reg_named = target::variadic_reg_slots(&words);
        for slot in 0..reg_named {
            let v = ctx.alloc_vreg();
            debug_assert_eq!(v as usize, slot);
        }
        if ctx.next_vreg == 0 {
            ctx.next_vreg = 1;
        }
        let load_word = |ctx: &mut LowerCtx, w: usize, param_vreg: VReg| {
            if w < reg_named {
                ctx.emit(IrOp::Copy(param_vreg, w as VReg));
            } else {
                ctx.emit(IrOp::LoadStackArg(param_vreg, (w - reg_named) as u32));
            }
        };
        let mut w = 0usize;
        for (i, (name, ty)) in func.params.iter().enumerate() {
            ctx.local_types.insert(name.clone(), ty.clone());
            if words[i] == 1 {
                let is_float_param = ty.is_float();
                let slot_offset = ctx.alloc_stack_slot();
                let param_vreg = ctx.alloc_vreg();
                if is_float_param {
                    ctx.vreg_is_float.insert(param_vreg, true);
                }
                if w < reg_named && is_float_param {
                    ctx.vreg_is_float.insert(w as VReg, true);
                }
                load_word(&mut ctx, w, param_vreg);
                ctx.emit(IrOp::Store(param_vreg, 0, slot_offset as i32));
                ctx.locals.insert(name.clone(), LocalStorage::Stack(slot_offset));
            } else if ty_is_wide(ty, &ctx) {
                // Recorded by its deeper slot, as a non-variadic wide
                // parameter's snapshot is.
                let double = ty_is_double(ty, &ctx);
                let slot = ctx.alloc_frame(2) + 1;
                if double {
                    ctx.double_objects.push(slot);
                } else {
                    ctx.long_objects.push(slot);
                }
                let pair = ctx.alloc_pair_for(double);
                let lo = ctx.alloc_vreg();
                let hi = ctx.alloc_vreg();
                load_word(&mut ctx, w, lo);
                load_word(&mut ctx, w + 1, hi);
                ctx.emit(IrOp::Copy(pair, lo));
                ctx.emit(IrOp::Copy(pair + 1, hi));
                ctx.emit(IrOp::Store64(pair, 0, slot as i32));
                ctx.locals.insert(name.clone(), LocalStorage::Stack(slot));
            } else if is_struct_type(ty, &ctx) {
                // Word k of the struct at byte offset 4k, as the
                // non-variadic struct parameter is unpacked.
                let n = words[i] as u32;
                let base_slot = ctx.alloc_frame(n) + n - 1;
                let base = ctx.alloc_vreg();
                ctx.emit(IrOp::FrameAddr(base, base_slot as i32));
                for k in 0..n {
                    let v = ctx.alloc_vreg();
                    load_word(&mut ctx, w + k as usize, v);
                    ctx.emit(IrOp::Store(v, base, (k * 4) as i32));
                }
                ctx.locals.insert(name.clone(), LocalStorage::Stack(base_slot));
            } else {
                return Err(Error::NotImplemented(format!(
                    "'{}': named parameter '{name}' of a variadic function has type {ty:?}",
                    func.name
                )));
            }
            w += words[i];
        }
        ctx.va_named_slot_count = Some(w.saturating_sub(reg_named) as u32);
    }

    // Bind parameters to virtual registers pre-loaded from the ABI
    // argument registers. Most scalars consume one ABI slot; 64-bit
    // integer scalars and struct/union parameters consume
    // `type_size_words(ty)` consecutive slots (one word per slot). A
    // `slot_idx` counter walks across the full
    // argument-slot sequence — using the parameter index `i` instead
    // aliases slot numbers whenever a multi-word struct precedes
    // another parameter: `dot(struct vec2 a, struct vec2 b)` would
    // map both `a`'s second word and `b`'s first word to slot 1,
    // reading the same R8 for two different fields.
    //
    // First, count total slots so emit_asm knows how many incoming-
    // argument vregs to pin to ARG_REGS (via `arg_slots` on LowerResult).
    let mut total_slots: u32 = 0;
    for (_, ty) in &func.params {
        if is_struct_type(ty, &ctx) {
            total_slots += type_size_words(ty, &ctx);
        } else if ty_is_wide(ty, &ctx) {
            total_slots += 2;
        } else if ty.is_complex() {
            total_slots += 2;
        } else {
            total_slots += 1;
        }
    }
    // The reference C ABI passes register arguments as usual up to the
    // first `_Complex` parameter and pushes everything from there on --
    // both halves of the complex and every later argument.  `reg_budget`
    // is where that cut falls; with no complex parameter it is just the
    // full `ARG_REGS` set.  The callee used to read a trailing scalar
    // out of `R4` while the caller had pushed it, so `chk(z, re, im)`
    // compared the complex against whatever `R4` held.
    let reg_budget = {
        let mut n = 0usize;
        let mut cut = None;
        for (_, ty) in &func.params {
            if ty.is_complex() {
                cut = Some(n);
                break;
            }
            n += if is_struct_type(ty, &ctx) {
                type_size_words(ty, &ctx) as usize
            } else if ty_is_wide(ty, &ctx) {
                2
            } else {
                1
            };
        }
        cut.unwrap_or(target::ARG_REGS.len())
            .min(target::ARG_REGS.len())
    };
    if !func.is_variadic {
        // Pre-allocate one vreg per register-passed argument slot so that
        // vreg IDs 0..min(total_slots, ARG_REGS.len()) coincide with slot
        // indices. emit_asm pins vregs 0..num_params to ARG_REGS[0..num_params],
        // so the correspondence must be slot-based (not param-based) to keep
        // struct-by-value consistent with the caller's flat-slot layout.
        //
        let reg_slots = (total_slots as usize).min(reg_budget);
        for slot in 0..reg_slots {
            let v = ctx.alloc_vreg();
            debug_assert_eq!(v as usize, slot);
        }
        // Past the register-passed slots nothing may be vreg 0, the frame
        // base (see the body below): a function passed all on the stack
        // gave it to the first argument it loaded.
        if ctx.next_vreg == 0 {
            ctx.next_vreg = 1;
        }

        let mut slot_idx: usize = 0;
        for (name, ty) in func.params.iter() {
            // Classify param: integer/pointer types use R-registers, float uses
            // F-registers, structs/unions are passed as consecutive words.
            let is_float_param = ty.is_float();
            ctx.local_types.insert(name.clone(), ty.clone());

            // Struct/union parameters passed by value: allocate a local stack
            // slot large enough for all words and store the incoming words.
            // The SHARC stack grows downward, so field w (byte offset
            // `w * 4`) must live at the slot `w` words above the deepest
            // reserved slot; the recorded base is therefore the deepest
            // word (`slot + num_words - 1`) and writes walk upward.
            if is_struct_type(ty, &ctx) {
                let num_words = type_size_words(ty, &ctx);
                let slot = ctx.alloc_frame(num_words);
                let base_slot = slot + num_words - 1;
                // Unpack the ABI-passed words through the same
                // byte-addressable indirect path (`FrameAddr` +
                // `Store(val, base_addr, w)` with non-zero base) that
                // `Expr::Member` reads use. Frame-direct stores
                // (`Store(val, 0, slot)`) emit the Type-2
                // `DM(-slot, I6)` form, which hits a different physical
                // bank than the Type-3 post-modify form used by reads in
                // `-char-size-8` byte-addressable mode — field y landed
                // at the word slot while reads looked at the adjacent
                // byte and returned truncated junk (`got 403` for
                // `a.x = 3, a.y = 4` -> 0x0403).
                let base_addr_vreg = ctx.alloc_vreg();
                ctx.emit(IrOp::FrameAddr(base_addr_vreg, base_slot as i32));
                for w in 0..num_words {
                    let src_slot_idx = slot_idx + w as usize;
                    let src_vreg = if src_slot_idx < reg_budget {
                        let tmp = ctx.alloc_vreg();
                        ctx.emit(IrOp::Copy(tmp, src_slot_idx as VReg));
                        tmp
                    } else {
                        let stack_off = (src_slot_idx - reg_budget) as u32;
                        let tmp = ctx.alloc_vreg();
                        ctx.emit(IrOp::LoadStackArg(tmp, stack_off));
                        tmp
                    };
                    // Offset is in bytes — `Store(val, base, off)` with a
                    // non-zero base is emitted via the byte-addressable
                    // indirect-access path, so the stride between fields
                    // must be `4 * w` (the byte-offset increment between
                    // 32-bit words) to match the layout `Expr::Member`
                    // reads back.
                    ctx.emit(IrOp::Store(src_vreg, base_addr_vreg, (w * 4) as i32));
                }
                ctx.locals
                    .insert(name.clone(), LocalStorage::Stack(base_slot));
                slot_idx += num_words as usize;
                continue;
            }

            // Complex parameter (`_Complex float` / `_Complex double`):
            // the reference C ABI passes complex values entirely on the
            // caller's stack (no `R4`/`R8`/`R12` involvement). The caller
            // pushes imag first, then real, so after `cjump`'s I6/I7 swap
            // the callee sees real at `DM(I6+1)` and imag at `DM(I6+2)`
            // — `LoadStackArg(0)` and `LoadStackArg(1)` respectively.
            //
            // Mirror that into two consecutive frame words in C99 layout
            // order (real at the *deepest* slot, imag one shallower) so
            // that `&z` walks upward through [real, imag] and libsel's
            // own `(float *)&z; p[0]; p[1]` reads recover the expected
            // components.
            //
            // One frame object of two words, not two of one: the frame
            // passes let an address reach only the object it points into,
            // so with two `&z` reached the real half alone and the store
            // of the imag half was deleted as never read.
            if ty.is_complex() {
                let imag_slot = ctx.alloc_frame(2);
                let real_slot = imag_slot + 1;
                let real_tmp = ctx.alloc_vreg_float();
                let imag_tmp = ctx.alloc_vreg_float();
                let stack_off = (slot_idx - reg_budget) as u32;
                ctx.emit(IrOp::LoadStackArg(real_tmp, stack_off));
                ctx.emit(IrOp::LoadStackArg(imag_tmp, stack_off + 1));
                ctx.emit(IrOp::Store(real_tmp, 0, real_slot as i32));
                ctx.emit(IrOp::Store(imag_tmp, 0, imag_slot as i32));
                ctx.locals
                    .insert(name.clone(), LocalStorage::Stack(real_slot));
                // The two halves sit in consecutive stack-arg slots, and
                // every parameter after them is on the stack too.
                slot_idx += 2;
                continue;
            }

            if ty_is_wide(ty, &ctx) {
                let double = ty_is_double(ty, &ctx);
                let load_word = |ctx: &mut LowerCtx, src_slot_idx: usize| {
                    let tmp = ctx.alloc_vreg();
                    if src_slot_idx < reg_budget {
                        ctx.emit(IrOp::Copy(tmp, src_slot_idx as VReg));
                    } else {
                        let stack_off = (src_slot_idx - reg_budget) as u32;
                        ctx.emit(IrOp::LoadStackArg(tmp, stack_off));
                    }
                    tmp
                };
                let needs_stack_snapshot = has_call || reassigned.contains(name);
                if needs_stack_snapshot {
                    let slot_offset = ctx.alloc_frame(2);
                    // The pair is recorded by its deepest slot, as a
                    // struct parameter is: `Store64`/`Load64` put the hi
                    // half one slot shallower, so a shallow base would
                    // write it outside the two words reserved here.
                    let storage_slot = slot_offset + 1;
                    if double {
                        ctx.double_objects.push(storage_slot);
                    } else {
                        ctx.long_objects.push(storage_slot);
                    }
                    let param_pair = ctx.alloc_pair_for(double);
                    let lo = load_word(&mut ctx, slot_idx);
                    let hi = load_word(&mut ctx, slot_idx + 1);
                    ctx.emit(IrOp::Copy(param_pair, lo));
                    ctx.emit(IrOp::Copy(param_pair + 1, hi));
                    ctx.emit(IrOp::Store64(param_pair, 0, storage_slot as i32));
                    ctx.locals
                        .insert(name.clone(), LocalStorage::Stack(storage_slot));
                } else if slot_idx + 1 < reg_budget {
                    let arg_vreg = slot_idx as VReg;
                    ctx.vreg_is_64bit.insert(arg_vreg);
                    if double {
                        ctx.vreg_is_double.insert(arg_vreg);
                    }
                    ctx.locals.insert(name.clone(), LocalStorage::Reg(arg_vreg));
                } else {
                    let param_pair = ctx.alloc_pair_for(double);
                    let lo = load_word(&mut ctx, slot_idx);
                    let hi = load_word(&mut ctx, slot_idx + 1);
                    ctx.emit(IrOp::Copy(param_pair, lo));
                    ctx.emit(IrOp::Copy(param_pair + 1, hi));
                    ctx.locals
                        .insert(name.clone(), LocalStorage::Reg(param_pair));
                }
                slot_idx += 2;
                continue;
            }

            if slot_idx >= reg_budget {
                // Parameters beyond the register-passed slots: load from
                // the caller's stack-arg area. Snapshot only when the value
                // must survive calls or reassignment; leaf use can stay in a
                // fresh vreg, which avoids frame-slot-zero aliasing with the
                // positive stack-arg area.
                let stack_offset = (slot_idx - reg_budget) as u32;
                let param_vreg = ctx.alloc_vreg();
                if is_float_param {
                    ctx.vreg_is_float.insert(param_vreg, true);
                }
                ctx.emit(IrOp::LoadStackArg(param_vreg, stack_offset));
                if func.restrict_params.contains(name) {
                    restrict.push(param_vreg);
                }
                if has_call || reassigned.contains(name) {
                    let slot_offset = ctx.alloc_stack_slot();
                    ctx.emit(IrOp::Store(param_vreg, 0, slot_offset as i32));
                    ctx.locals
                        .insert(name.clone(), LocalStorage::Stack(slot_offset));
                } else {
                    ctx.locals
                        .insert(name.clone(), LocalStorage::Reg(param_vreg));
                }
                slot_idx += 1;
                continue;
            }
            // Scalar param in a register slot: vreg `slot_idx` is the
            // pre-allocated, ABI-pinned incoming-argument vreg.
            let arg_vreg = slot_idx as VReg;
            if func.restrict_params.contains(name) {
                restrict.push(arg_vreg);
            }
            if is_float_param {
                ctx.vreg_is_float.insert(arg_vreg, true);
            }
            if has_call || reassigned.contains(name) {
                let slot_offset = ctx.alloc_stack_slot();
                let param_vreg = ctx.alloc_vreg();
                if is_float_param {
                    ctx.vreg_is_float.insert(param_vreg, true);
                }
                ctx.emit(IrOp::Copy(param_vreg, arg_vreg));
                ctx.emit(IrOp::Store(param_vreg, 0, slot_offset as i32));
                ctx.locals
                    .insert(name.clone(), LocalStorage::Stack(slot_offset));
            } else if target::ARG_REGS[slot_idx] == target::RETURN_REG {
                // The ABI argument register for this slot is R0, which is
                // also the return-value register. The regalloc pins both
                // this param vreg and RETURN_REG_VREG to physical R0, so
                // any intermediate computation that writes through
                // RETURN_REG_VREG (or that the allocator spills into R0)
                // will silently clobber the parameter. Snapshot it into a
                // fresh vreg immediately so the allocator can place it in a
                // non-conflicting register.
                let fresh = ctx.alloc_vreg();
                if is_float_param {
                    ctx.vreg_is_float.insert(fresh, true);
                }
                ctx.emit(IrOp::Copy(fresh, arg_vreg));
                ctx.locals.insert(name.clone(), LocalStorage::Reg(fresh));
            } else {
                ctx.locals.insert(name.clone(), LocalStorage::Reg(arg_vreg));
            }
            slot_idx += 1;
        }
    }

    for ((name, ty), dims) in func.params.iter().zip(func.param_vla_dims.iter()) {
        let Some(dims) = dims else { continue };
        // What the parameter points at is an object of its bounds' size,
        // the bounds evaluated on entry (C99 6.9.1p10): it becomes one VLA
        // typedef per run-time level, as a block-scope `T (*p)[n]` does, so
        // that `sizeof *a`, `a + 1` and `q - p` count whole rows.  The
        // bounds recorded against the name served subscripts alone, and
        // `int (*a)[n]` had none recorded at all.
        if let Some(ptr_ty) = vla_param_type(&mut ctx, name, ty, &dims.dims)? {
            ctx.local_types.insert(name.clone(), ptr_ty);
            continue;
        }
        let expr = &dims.total;
        // `int d[][w][w2]`: d[i][j] steps by w2, not by the row.  The
        // parser hands over the bounds' product, `w * w2`, built left to
        // right; one bound per run-time level of the row comes back off
        // its right, each evaluated once.
        let mut levels = None;
        if let Type::Pointer(row) = resolve_type(ty, &ctx) {
            let mut dynamic = 0usize;
            let mut cur = resolve_type(&row, &ctx);
            while let Type::Array(inner, size) = cur.unqualified().clone() {
                dynamic += usize::from(size.is_none());
                cur = resolve_type(&inner, &ctx);
            }
            if dynamic >= 2 {
                let mut bounds = Vec::new();
                let mut rest = expr;
                while bounds.len() + 1 < dynamic {
                    let Expr::Binary { op: BinaryOp::Mul, lhs, rhs } = rest else { break };
                    bounds.push(rhs.as_ref().clone());
                    rest = lhs;
                }
                bounds.push(rest.clone());
                bounds.reverse();
                if bounds.len() == dynamic {
                    let whole = Type::Array(row.clone(), Some(1));
                    levels = vla_level_vregs(&mut ctx, &whole, &bounds, false)?;
                }
            }
        }
        let dim_vreg = match levels {
            Some(levels) => {
                ctx.vla_dim_vregs.insert(name.clone(), levels);
                vla_product_from(&mut ctx, name, 1).expect("a row has levels")
            }
            None => lower_expr(&mut ctx, expr)?,
        };
        ctx.vla_dims.insert(name.clone(), dim_vreg);
    }

    // Hidden struct-return pointer: when this function's return type is
    // a struct larger than `target::STRUCT_RET_MAX_REGS` words, the
    // caller allocates the destination buffer and passes its address
    // in R1 (alongside the scalar argument registers R4/R8/R12). The
    // callee must write the returned struct through that pointer and
    // leave R0 = R1 on exit (the ABI convention). Capture R1
    // into a frame slot here at entry so `RetStruct` can reload it
    // regardless of how many intervening computations clobber R1.
    if is_struct_type(&func.return_type, &ctx) {
        let ret_words = type_size_words(&func.return_type, &ctx);
        if ret_words > target::STRUCT_RET_MAX_REGS {
            let ptr_vreg = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::LoadStructRetPtr(ptr_vreg));
            let slot = ctx.alloc_stack_slot();
            ctx.emit(IrOp::Store(ptr_vreg, 0, slot as i32));
            ctx.struct_ret_slot = Some(slot);
        }
    }

    // vreg 0 is the frame base Load and Store name frame slots by (isel):
    // only the first parameter may be it, arriving in its register and
    // copied out before any use.  Nothing the body computes may be it: a
    // function without parameters gave it to its first value, and once
    // inlining gave that value a definition, passes that rewrite a vreg's
    // readers rewrote every frame access with it.
    if ctx.next_vreg == 0 {
        ctx.next_vreg = 1;
    }

    // A volatile parameter's accesses reach its frame slot, as a volatile
    // local's do (see the local declaration's KeepAlive): escape every word
    // of the slot so the stack-slot forwarding and dead-store passes leave it.
    for (name, ty) in func.params.iter().filter(|_| !crate::switches::off("volatile_objects")) {
        if !object_is_volatile(ty, &ctx) {
            continue;
        }
        if let Some(LocalStorage::Stack(slot)) = ctx.locals.get(name).cloned() {
            // A multi-word object is named by one end slot or the other
            // (a wide pair by its deepest): escape the words either way.
            let words = type_size_words(ty, &ctx).max(1) as i32;
            for k in (1 - words)..words {
                let at = slot as i32 + k;
                if at < 0 {
                    continue;
                }
                let a = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(a, at));
                ctx.emit(IrOp::KeepAlive(a));
            }
        }
    }

    // Lower the function body.
    let mut body_labels = HashSet::default();
    collect_labels_and_gotos(&func.body, &mut body_labels, &mut ctx.func_goto_counts);
    add_address_taken_roots_in_stmts(&func.body, &mut ctx.func_address_taken);
    ctx.safe_ptr_locals = safe_pointer_locals(&ctx, func);

    for stmt in &func.body {
        lower_stmt(&mut ctx, stmt)?;
    }
    if !ctx.dropped_vla_restores.is_empty() {
        let dropped: HashSet<usize> = ctx.dropped_vla_restores.drain(..).collect();
        let mut i = 0;
        ctx.ops.retain(|_| {
            i += 1;
            !dropped.contains(&(i - 1))
        });
    }

    // If the function falls through without a return, emit an implicit one.
    // Check whether the code after the LAST label (the final basic block)
    // ends with Ret or unconditional Branch.  If the last op is itself a
    // Label with nothing after it, the block is empty and needs a return
    // when anything reaches it: fallthrough, or a branch to it -- a
    // `break` out of a final switch is an unconditional one.  Only a label
    // nothing reaches (a switch whose every case returned) goes without.
    let last_label_pos = ctx.ops.iter().rposition(|op| matches!(op, IrOp::Label(_)));
    let needs_ret = match last_label_pos {
        None => {
            // No labels at all — check if the function ends with Ret.
            ctx.ops
                .last()
                .is_none_or(|op| !matches!(op, IrOp::Ret(_) | IrOp::RetStruct { .. }))
        }
        Some(pos) => {
            let tail = &ctx.ops[pos + 1..];
            if tail.is_empty() {
                // Empty block after the last label.  It needs a return
                // if control can get there from the entry, falling through
                // or by any branch; a branch left dead after a return does
                // not count.
                let succ = crate::loops::successors(&ctx.ops);
                let mut seen = vec![false; ctx.ops.len()];
                let mut work = vec![0usize];
                while let Some(i) = work.pop() {
                    if !std::mem::replace(&mut seen[i], true) {
                        work.extend(&succ[i]);
                    }
                }
                seen[pos]
            } else {
                let last_tail = tail.iter().rev().find(|op| !matches!(op, IrOp::Nop));
                last_tail.is_none_or(|op| {
                    !matches!(op, IrOp::Ret(_) | IrOp::RetStruct { .. } | IrOp::Branch(_))
                })
            }
        }
    };
    if needs_ret {
        // Said of the source, once: by the lowering that checks its
        // constraints, not again by the one of what the AST passes made.
        if ctx.check_constraints && !matches!(ctx.return_type, Type::Void) && falls_off_end(&ctx.ops, ctx.noreturn_functions) {
            eprintln!(
                "warning: control reaches end of non-void function '{}'",
                func.name
            );
        }
        ctx.emit(IrOp::Ret(None));
    }

    // The SHARC+ variadic ABI passes the first `reg_named` named
    // args in `ARG_REGS[0..reg_named]` and pushes the rest. Report
    // exactly that many arg slots so `emit_asm`'s
    // `num_params = min(arg_slots, ARG_REGS.len())` pins vregs
    // 0..reg_named to the matching ARG_REGS and leaves the higher
    // arg registers free for regalloc, matching the calling convention
    // and avoiding collisions with the rest of the function body.
    let reported_arg_slots = if func.is_variadic {
        target::variadic_reg_slots(&func.params.iter().map(|(_, t)| type_size_words(t, &ctx) as usize).collect::<Vec<_>>())
            as u32
    } else if reg_budget < target::ARG_REGS.len() {
        // A `_Complex` parameter cuts register passing short: only the
        // slots ahead of it are pinned to `ARG_REGS`, and reporting the
        // full count would pin argument registers the caller never
        // wrote.
        total_slots.min(reg_budget as u32)
    } else {
        total_slots
    };
    // Every `goto` allocated a label id; if the matching `Stmt::Label` was
    // never lowered the branch would silently resolve to id 0, the function
    // entry.  Refuse to emit rather than produce an infinite loop.
    let defined: HashSet<Label> = ctx
        .ops
        .iter()
        .filter_map(|op| match op {
            IrOp::Label(id) => Some(*id),
            _ => None,
        })
        .collect();
    for (name, lbl) in &ctx.goto_labels {
        if !defined.contains(lbl) {
            return Err(Error::NotImplemented(format!(
                "goto '{}' in '{}' has no reachable label definition",
                name, func.name
            )));
        }
    }

    check_double_uses(&ctx)?;
    Ok(LowerResult {
        ops: ctx.ops,
        strings: ctx.strings,
        wide_strings: ctx.wide_strings,
        static_locals: ctx.static_locals,
        arg_slots: reported_arg_slots,
        asm_blocks: ctx.asm_blocks,
        frame_objects: ctx.frame_objects,
        saw_volatile: ctx.saw_volatile,
        volatile_loads: ctx.volatile_loads,
        frame_size: ctx.frame_size,
        floating_vararg: ctx.floating_vararg,
        double_objects: ctx.double_objects,
        long_objects: ctx.long_objects,
        restrict,
        object_scopes: ctx.object_scopes,
        scope_parents: ctx.scope_parents,
        separate_scopes: Vec::new(),
        loop_trips: ctx.loop_trips,
    })
}

/// A `double` and a 64-bit integer share the pair representation and the
/// operations that move a pair; the ones that compute must not mix them,
/// and no 32-bit computation may take a word of a `double`.  A path that
/// forgot to ask whether its pair was a `double` would otherwise compute
/// on its bits silently.
fn check_double_uses(ctx: &LowerCtx) -> Result<()> {
    let is_d = |v: VReg| ctx.vreg_is_double.contains(&v);
    let half = |v: VReg| is_d(v) || (v > 0 && is_d(v - 1));
    for op in &ctx.ops {
        let ok = match op {
            IrOp::DAdd(d, a, b) | IrOp::DSub(d, a, b) | IrOp::DMul(d, a, b) | IrOp::DDiv(d, a, b) => {
                is_d(*d) && is_d(*a) && is_d(*b)
            }
            IrOp::DNeg(d, a) => is_d(*d) && is_d(*a),
            IrOp::DCmp(a, b) => is_d(*a) && is_d(*b),
            IrOp::FloatToDouble(d, s) | IrOp::IntToDouble(d, s) => is_d(*d) && !half(*s),
            IrOp::DoubleToFloat(d, s) | IrOp::DoubleToInt(d, s) => is_d(*s) && !half(*d),
            IrOp::LongLongToDouble(d, s, _) => is_d(*d) && !is_d(*s),
            IrOp::DoubleToLongLong(d, s, _) => is_d(*s) && !is_d(*d),
            IrOp::Add64(..)
            | IrOp::Sub64(..)
            | IrOp::Mul64(..)
            | IrOp::Div64(..)
            | IrOp::UDiv64(..)
            | IrOp::Mod64(..)
            | IrOp::UMod64(..)
            | IrOp::BitAnd64(..)
            | IrOp::BitOr64(..)
            | IrOp::BitXor64(..)
            | IrOp::Shl64(..)
            | IrOp::Shr64(..)
            | IrOp::UShr64(..)
            | IrOp::Neg64(..)
            | IrOp::BitNot64(..)
            | IrOp::Cmp64(..)
            | IrOp::UCmp64(..)
            | IrOp::ExtractByte64(..)
            | IrOp::IntToLongLong(..)
            | IrOp::SExtToLongLong(..)
            | IrOp::LongLongToInt(..) => crate::ir_opt::dest_vregs(op)
                .into_iter()
                .chain(crate::ir_opt::source_vregs(op))
                .all(|v| !half(v)),
            IrOp::Add(..)
            | IrOp::Sub(..)
            | IrOp::Mul(..)
            | IrOp::MulUH(..)
            | IrOp::Div(..)
            | IrOp::UDiv(..)
            | IrOp::Mod(..)
            | IrOp::UMod(..)
            | IrOp::BitAnd(..)
            | IrOp::BitOr(..)
            | IrOp::BitXor(..)
            | IrOp::Shl(..)
            | IrOp::Shr(..)
            | IrOp::Lshr(..)
            | IrOp::Neg(..)
            | IrOp::BitNot(..)
            | IrOp::Cmp(..)
            | IrOp::UCmp(..)
            | IrOp::FAdd(..)
            | IrOp::FSub(..)
            | IrOp::FMul(..)
            | IrOp::FDiv(..)
            | IrOp::FNeg(..)
            | IrOp::FCmp(..)
            | IrOp::IntToFloat(..)
            | IrOp::FloatToInt(..)
            | IrOp::Falu2(..)
            | IrOp::CondArith { .. }
            | IrOp::Test(_)
            | IrOp::BitFieldExtract { .. }
            | IrOp::BitFieldDeposit { .. } => crate::ir_opt::dest_vregs(op)
                .into_iter()
                .chain(crate::ir_opt::source_vregs(op))
                .all(|v| !half(v)),
            _ => true,
        };
        if !ok {
            return Err(Error::Compile {
                msg: format!(
                    "internal error: '{}': {op:?} mixes a double with another kind of value",
                    ctx.func_name
                ),
            });
        }
    }
    Ok(())
}

/// The data registers an `asm` operand can be given, in order.  R0 and R1
/// carry return values and R2 the frame link across a call, so none of them
/// is handed to an operand; a template may still name them, and list them
/// as clobbered.
const ASM_OPERAND_REGS: [u8; 13] = [3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15];

/// What `%N` in a template stands for: a data register, named `F` when
/// its operand is a float and `R` otherwise, or a constant.
#[derive(Clone, Copy)]
enum AsmOperandValue {
    Reg(u8, bool),
    Imm(i64),
}

fn asm_error(msg: String) -> Error {
    Error::Compile {
        msg: format!("asm: {msg}"),
    }
}

/// An operand's C type has to fit a data register: a scalar of at most 32
/// bits.  An input is a value, so an array there is its first element's
/// address (C11 6.3.2.1), as anywhere else it is read.
fn check_asm_operand_type(ctx: &LowerCtx, expr: &Expr, which: &str, input: bool) -> Result<Type> {
    let ty = expr_type(expr, ctx)
        .ok_or_else(|| asm_error(format!("cannot tell the type of {which}")))?;
    let ty = match ty.unqualified() {
        Type::Array(elem, _) if input => Type::Pointer(elem.clone()),
        _ => ty,
    };
    let fits = !is_struct_type(&ty, ctx)
        && !ty.is_complex()
        && !matches!(ty.unqualified(), Type::Array(..) | Type::Void)
        && crate::types::size_bytes_ctx(&ty, ctx) <= 4;
    if !fits {
        return Err(asm_error(format!(
            "{which} has type {ty:?}, which does not fit a 32-bit data register"
        )));
    }
    Ok(ty)
}

/// An `"i"` or `"n"` input: an integer constant expression.
fn asm_constant(ctx: &LowerCtx, expr: &Expr) -> Option<i64> {
    const_i64_expr(expr).or_else(|| match expr {
        Expr::Ident(name) => ctx.enum_constants.get(name).copied(),
        _ => None,
    })
}

/// The register names and constants the operands stand for, spliced into
/// the template: `%N`, `%[name]` and `%%`.
fn asm_substitute(
    spec: &crate::ast::AsmSpec,
    values: &[AsmOperandValue],
) -> Result<String> {
    let names: Vec<Option<&str>> = spec
        .outputs
        .iter()
        .chain(spec.inputs.iter())
        .map(|op| op.name.as_deref())
        .collect();
    let mut out = String::new();
    let mut chars = spec.template.chars().peekable();
    while let Some(c) = chars.next() {
        if c != '%' {
            out.push(c);
            continue;
        }
        let index = match chars.peek() {
            Some('%') => {
                chars.next();
                out.push('%');
                continue;
            }
            Some('[') => {
                chars.next();
                let name: String = chars.by_ref().take_while(|&c| c != ']').collect();
                names
                    .iter()
                    .position(|n| *n == Some(name.as_str()))
                    .ok_or_else(|| asm_error(format!("no operand named [{name}]")))?
            }
            Some(d) if d.is_ascii_digit() => {
                let mut n = 0usize;
                while let Some(d) = chars.peek().and_then(|d| d.to_digit(10)) {
                    n = n * 10 + d as usize;
                    chars.next();
                }
                n
            }
            other => {
                return Err(asm_error(format!(
                    "'%{}' in the template is not %N, %[name] or %%",
                    other.map_or(String::new(), |c| c.to_string())
                )))
            }
        };
        match values.get(index) {
            Some(AsmOperandValue::Reg(r, float)) => {
                out.push_str(&format!("{}{r}", if *float { 'F' } else { 'R' }))
            }
            Some(AsmOperandValue::Imm(v)) => out.push_str(&v.to_string()),
            None => {
                return Err(asm_error(format!(
                    "%{index} names no operand; there are {}",
                    values.len()
                )))
            }
        }
    }
    Ok(out)
}

fn asm_transfers_control(instr: &selinstr::encode::Instruction) -> bool {
    use selinstr::encode::Instruction as I;
    matches!(
        instr,
        I::Branch { .. }
            | I::BranchCompute { .. }
            | I::CJump { .. }
            | I::IndirectBranch { .. }
            | I::Return { .. }
            | I::DoLoop { .. }
            | I::DoUntil { .. }
            | I::Rframe
    )
}

/// A jump that is not a call, or a loop: what may go to a label of the
/// `asm` statement's own, since control then stays in the statement.
fn asm_branches_within(instr: &selinstr::encode::Instruction) -> bool {
    use selinstr::encode::Instruction as I;
    matches!(
        instr,
        I::Branch {
            call: false,
            target: selinstr::encode::BranchTarget::Absolute(_),
            ..
        } | I::DoLoop { .. }
            | I::DoUntil { .. }
    )
}

/// A local label's name in an `asm` template.
fn is_asm_label(s: &str) -> bool {
    !s.is_empty()
        && s.chars().all(|c| c.is_ascii_alphanumeric() || c == '_' || c == '.')
        && !s.chars().all(|c| c.is_ascii_digit() || c == '.')
}

/// `asm (template : outputs : inputs : clobbers)`, GCC style, as the parser
/// left it: a call whose arguments are the outputs' addresses and then the
/// inputs (`ast::ASM_CALL_PREFIX`).
///
/// Every register operand gets its own data register from
/// `ASM_OPERAND_REGS`, none of them clobbered, so an output never shares a
/// register with an input unless it is tied to it (`"+r"`, or an input
/// constrained `"N"`), and `"=&r"` asks nothing more.  The template is
/// assembled here, so a mistake in it is reported against the C source.
/// The statement is kept where it is and treated as reading and writing
/// memory, as `volatile` and a `"memory"` clobber would ask.
fn lower_asm(ctx: &mut LowerCtx, index: &str, args: &[Expr]) -> Result<VReg> {
    let spec = index
        .parse::<usize>()
        .ok()
        .and_then(|i| ctx.asm_specs.get(i))
        .cloned()
        .ok_or_else(|| asm_error(format!("no statement numbered {index}")))?;
    let n_out = spec.outputs.len();
    if args.len() != n_out + spec.inputs.len() {
        return Err(asm_error("operand count does not match the statement".into()));
    }

    let mut clobbers = 0u16;
    for c in &spec.clobbers {
        let lower = c.trim().to_ascii_lowercase();
        if lower == "memory" || lower == "cc" {
            continue;
        }
        match lower.strip_prefix('r').and_then(|n| n.parse::<u8>().ok()) {
            Some(n) if n < target::NUM_REGS => clobbers |= 1 << n,
            _ => {
                return Err(asm_error(format!(
                    "clobber \"{c}\" is not a data register R0-R15, \"memory\" or \"cc\""
                )))
            }
        }
    }
    let mut free = ASM_OPERAND_REGS
        .iter()
        .copied()
        .filter(|r| clobbers & (1 << r) == 0);
    let mut take_reg = |which: &str| {
        free.next()
            .ok_or_else(|| asm_error(format!("no data register left for {which}")))
    };

    let mut values = Vec::new();
    let mut out_regs = Vec::new();
    let mut out_types = Vec::new();
    let mut out_targets = Vec::new();
    let mut bound = Vec::new();
    let mut in_regs: Vec<u8> = Vec::new();
    let mut in_vregs = Vec::new();

    for (i, op) in spec.outputs.iter().enumerate() {
        let which = format!("output {i}");
        let c = op.constraint.as_str();
        let (read, kind) = match (c.strip_prefix('='), c.strip_prefix('+')) {
            (Some(k), _) => (false, k),
            (_, Some(k)) => (true, k),
            _ => {
                return Err(asm_error(format!(
                    "{which}: constraint \"{c}\" must start with '=' or '+'"
                )))
            }
        };
        // `g` lets the compiler choose a register, memory or a constant;
        // a register always serves.
        if !matches!(kind.strip_prefix('&').unwrap_or(kind), "r" | "d" | "g") {
            return Err(asm_error(format!(
                "{which}: constraint \"{c}\" is not a data register (r, d or g)"
            )));
        }
        let Expr::AddrOf(target) = &args[i] else {
            return Err(asm_error(format!("{which} is not an lvalue")));
        };
        let ty = check_asm_operand_type(ctx, target, &which, false)?;
        let float = ty.is_float();
        // An lvalue other than a variable is found once, through its
        // address, however often it is read and written.
        let target = if matches!(**target, Expr::Ident(_)) {
            (**target).clone()
        } else {
            let addr = lower_expr(ctx, &args[i])?;
            let ptr = format!("{}{}.ptr{i}", crate::ast::ASM_CALL_PREFIX, ctx.asm_blocks.len());
            ctx.locals.insert(ptr.clone(), LocalStorage::Reg(addr));
            ctx.local_types.insert(ptr.clone(), Type::Pointer(Arc::new(ty.clone())));
            bound.push(ptr.clone());
            Expr::Deref(SubExpr::new(Expr::Ident(ptr)))
        };
        out_types.push(ty);
        let reg = take_reg(&which)?;
        if read {
            let v = lower_expr(ctx, &target)?;
            in_vregs.push(v);
            in_regs.push(reg);
        }
        out_targets.push(target);
        out_regs.push(reg);
        values.push(AsmOperandValue::Reg(reg, float));
    }

    for (j, op) in spec.inputs.iter().enumerate() {
        let which = format!("input {}", n_out + j);
        let expr = &args[n_out + j];
        let c = op.constraint.as_str();
        let (reg, ty) = match c {
            "r" | "d" | "g" => {
                let ty = check_asm_operand_type(ctx, expr, &which, true)?;
                (take_reg(&which)?, ty)
            }
            "i" | "n" => {
                let v = asm_constant(ctx, expr).ok_or_else(|| {
                    asm_error(format!("{which}: \"{c}\" needs an integer constant"))
                })?;
                values.push(AsmOperandValue::Imm(v));
                continue;
            }
            tie if !tie.is_empty() && tie.bytes().all(|b| b.is_ascii_digit()) => {
                let k: usize = tie.parse().unwrap_or(usize::MAX);
                let reg = *out_regs.get(k).ok_or_else(|| {
                    asm_error(format!("{which}: \"{c}\" names no output"))
                })?;
                (reg, check_asm_operand_type(ctx, expr, &which, true)?)
            }
            _ => {
                return Err(asm_error(format!(
                    "{which}: constraint \"{c}\" is not r, d, g, i, n or an output number"
                )))
            }
        };
        if in_regs.contains(&reg) {
            return Err(asm_error(format!(
                "{which} would share R{reg} with another input"
            )));
        }
        let v = lower_expr(ctx, expr)?;
        in_vregs.push(v);
        in_regs.push(reg);
        values.push(AsmOperandValue::Reg(reg, ty.is_float()));
    }

    let text = asm_substitute(&spec, &values)?;
    let block = ctx.asm_blocks.len();
    // Local labels, `name:` before a statement, become
    // `.L_asm_FUNC.N.name`: unique to this expansion of the statement,
    // however often an inlined function repeats it, and to this function,
    // as N restarts in each and the labels share the file.
    let func = ctx.func_name.clone();
    let local = |name: &str| format!(".L_asm_{func}.{block}.{name}");
    let mut body = Vec::new();
    let mut labels: Vec<(usize, String)> = Vec::new();
    let mut refs: Vec<(Option<String>, String)> = Vec::new();
    for stmt in text.split([';', '\n']) {
        let mut stmt = stmt.trim();
        // No instruction starts with a digit: `F5:4 = ...` names a register
        // pair, not a label F5.
        while let Some((name, rest)) = stmt
            .split_once(':')
            .filter(|(n, r)| is_asm_label(n.trim()) && !r.trim_start().starts_with(|c: char| c.is_ascii_digit()))
        {
            let name = name.trim();
            if labels.iter().any(|(_, n)| *n == local(name)) {
                return Err(asm_error(format!("label {name} is defined twice")));
            }
            labels.push((body.len(), local(name)));
            stmt = rest.trim();
        }
        if stmt.is_empty() {
            continue;
        }
        let (instr, target) = selas::asmparse::parse_standalone_with_label(stmt)
            .map_err(|e| asm_error(format!("\"{stmt}\": {e}")))?;
        let to_label = target.is_some() && asm_branches_within(&instr);
        if asm_transfers_control(&instr) && !to_label {
            return Err(asm_error(format!(
                "\"{stmt}\" transfers control, which the compiler cannot follow; \
                 a jump or loop may go only to a label of the statement's own"
            )));
        }
        if target.is_some() && !to_label {
            return Err(asm_error(format!("\"{stmt}\" cannot refer to a label")));
        }
        refs.push((target, stmt.to_string()));
        body.push(instr);
    }
    let mut targets = Vec::with_capacity(body.len());
    for (k, (target, stmt)) in refs.into_iter().enumerate() {
        let Some(t) = target else {
            targets.push(None);
            continue;
        };
        let name = local(&t);
        let Some(&(at, _)) = labels.iter().find(|(_, n)| *n == name) else {
            return Err(asm_error(format!(
                "\"{stmt}\": {t} is not a label of this statement"
            )));
        };
        match body[k] {
            // The label names the loop's last instruction.
            selinstr::encode::Instruction::DoLoop { .. } | selinstr::encode::Instruction::DoUntil { .. }
                if at <= k || at >= body.len() =>
            {
                return Err(asm_error(format!(
                    "\"{stmt}\": the loop must end on an instruction after it"
                )));
            }
            // A delayed branch runs the two instructions after it, which
            // must be the statement's.
            selinstr::encode::Instruction::Branch { delayed: true, .. } if k + 2 >= body.len() => {
                return Err(asm_error(format!(
                    "\"{stmt}\": a delayed branch needs two instructions of the statement after it"
                )));
            }
            _ => {}
        }
        targets.push(Some(name));
    }

    for &r in &out_regs {
        clobbers |= 1 << r;
    }
    ctx.asm_blocks.push(crate::ir::AsmBlock {
        body,
        inputs: in_regs,
        outputs: out_regs.clone(),
        clobbers,
        labels,
        targets,
    });
    let dummy = ctx.alloc_vreg();
    ctx.emit(IrOp::Call(
        dummy,
        format!("{}{block}", crate::ast::ASM_CALL_PREFIX),
        in_vregs,
    ));

    // Every output is copied out before any is stored: a store can need a
    // register, and the ones still holding outputs are reserved until then.
    let mut outs = Vec::new();
    for (i, &reg) in out_regs.iter().enumerate() {
        let v = if out_types[i].is_float() {
            ctx.alloc_vreg_float()
        } else {
            ctx.alloc_vreg()
        };
        ctx.emit(IrOp::AsmOut(v, reg));
        outs.push(v);
    }
    let mut result = Ok(dummy);
    for (i, v) in outs.into_iter().enumerate() {
        let tmp = format!("{}{block}.out{i}", crate::ast::ASM_CALL_PREFIX);
        ctx.locals.insert(tmp.clone(), LocalStorage::Reg(v));
        ctx.local_types.insert(tmp.clone(), out_types[i].clone());
        bound.push(tmp.clone());
        let assign = Expr::Assign {
            target: SubExpr::new(out_targets[i].clone()),
            value: SubExpr::new(Expr::Ident(tmp)),
        };
        if let Err(e) = lower_expr(ctx, &assign) {
            result = Err(e);
            break;
        }
    }
    for name in bound {
        ctx.locals.remove(&name);
        ctx.local_types.remove(&name);
    }
    result
}

fn lower_stmt_inner(ctx: &mut LowerCtx, stmt: &Stmt) -> Result<()> {
    // A declared name is in scope in its own initializer (C99 6.2.1p7):
    // `struct b *b = malloc(sizeof *b)`.
    if !ctx.check_constraints {
    } else if let Stmt::VarDecl { name, ty, init: Some(e), .. } = stmt {
        let shadowed = ctx.local_types.insert(name.clone(), ty.clone());
        let checked = check_constraints_within(ctx, e).and_then(|()| {
            let mut leaves = Vec::new();
            init_leaves(ctx, ty, e, &mut leaves);
            leaves
                .into_iter()
                .find_map(|(t, v)| assignment_violation(ctx, &t, v))
                .map_or(Ok(()), |why| Err(Error::Compile { msg: why.to_string() }))
        });
        match shadowed {
            Some(t) => ctx.local_types.insert(name.clone(), t),
            None => ctx.local_types.remove(name),
        };
        checked?;
    }
    // An array's length, run time or not, is of integer type (C99
    // 6.7.5.2p1) and meets the constraints of any expression.
    if let (true, Stmt::VarDecl { vla_dim: Some(d), .. } | Stmt::Typedef { vla_dim: Some(d), .. }) = (ctx.check_constraints, stmt) {
        for e in &d.dims {
            check_constraints_within(ctx, e)?;
            if operand_type(ctx, e).is_some_and(|t| !resolve_type(&t, ctx).unqualified().is_integer()) {
                return Err(Error::Compile { msg: "an array length of no integer type (C99 6.7.5.2p1)".to_string() });
            }
        }
    }
    let cond = match stmt {
        Stmt::If { cond, .. } | Stmt::While { cond, .. } | Stmt::DoWhile { cond, .. } | Stmt::For { cond: Some(cond), .. } => Some(cond),
        _ => None,
    };
    if ctx.check_constraints && cond.is_some_and(|c| !scalar_operand(ctx, c)) {
        return Err(Error::Compile { msg: "a controlling expression of no scalar type (C99 6.8.4.1p1, 6.8.5p2)".to_string() });
    }
    if let (true, Stmt::Return(Some(e))) = (ctx.check_constraints, stmt) {
        if let Some(why) = assignment_violation(ctx, &ctx.return_type.clone(), e) {
            return Err(Error::Compile { msg: why.to_string() });
        }
    }
    match stmt {
        Stmt::Expr(e)
        | Stmt::Return(Some(e))
        | Stmt::If { cond: e, .. }
        | Stmt::While { cond: e, .. }
        | Stmt::DoWhile { cond: e, .. }
        | Stmt::Switch { expr: e, .. } => check_constraints_within(ctx, e)?,
        _ => {}
    }
    match ctx.escape_at.get(&(stmt as *const Stmt)) {
        Some(set) => {
            let set = set.clone();
            ctx.escaped.extend(set);
        }
        None => {
            let all = ctx.escape_all.clone();
            ctx.escaped.extend(all);
        }
    }
    match stmt {
        // Not even a void one in the source: `return f();` is GNU C.  The
        // AST passes may make one, as an inlined call's tail.
        Stmt::Return(Some(e))
            if matches!(resolve_type_chain(&ctx.return_type, ctx).unqualified(), Type::Void)
                && (ctx.check_constraints
                    || !matches!(expr_type(e, ctx).map(|t| resolve_type(&t, ctx)).as_ref().map(Type::unqualified), Some(Type::Void))) =>
        {
            return Err(Error::Compile {
                msg: format!("an expression returned from '{}', which returns void (C99 6.8.6.4p1)", ctx.func_name),
            });
        }
        Stmt::Return(Some(e))
            if !matches!(resolve_type_chain(&ctx.return_type, ctx).unqualified(), Type::Void)
                && matches!(expr_type(e, ctx).map(|t| resolve_type(&t, ctx)).as_ref().map(Type::unqualified), Some(Type::Void)) =>
        {
            return Err(Error::Compile {
                msg: format!("a void value returned from '{}' (C99 6.8.6.4p3, 6.5.16.1p1)", ctx.func_name),
            });
        }
        Stmt::Return(None)
            if !matches!(resolve_type_chain(&ctx.return_type, ctx).unqualified(), Type::Void) =>
        {
            // C99 6.8.6.4p1, a constraint: a return without a value is for
            // a function returning void.  Taken as one, the caller read
            // whatever R0 last held.
            return Err(Error::Compile {
                msg: format!("'return' with no value in '{}', which returns a value (C99 6.8.6.4p1)", ctx.func_name),
            });
        }
        Stmt::Return(expr) => {
            // `return <struct>;` requires routing the value through the
            // struct-by-value ABI (R0:R1 for small structs, hidden-
            // pointer copy for larger ones) instead of the single-word
            // `Ret(Some(vreg))` scalar path -- the latter would collapse
            // the struct to its first loaded word and the caller would
            // read only one field of the result.
            if let Some(e) = expr {
                let returns_struct = is_struct_type(&ctx.return_type, ctx);
                if returns_struct {
                    let num_words = type_size_words(&ctx.return_type, ctx);
                    let src_addr = lower_struct_expr_addr(ctx, e)?;
                    let dst_addr = if num_words > target::STRUCT_RET_MAX_REGS {
                        // Reload the hidden struct-return pointer the
                        // caller passed in R1: it was captured into a
                        // frame slot at function entry, so any
                        // intervening user code that happened to use
                        // R1 as a scratch has not lost it.
                        let slot = ctx
                            .struct_ret_slot
                            .expect("large struct return without hidden-ptr slot");
                        let v = ctx.alloc_vreg();
                        ctx.emit(IrOp::Load(v, 0, slot as i32));
                        Some(v)
                    } else {
                        None
                    };
                    if let Some(dst_addr) = dst_addr {
                        // Copy the object's real size, not its size rounded up
                        // to whole words: a 17-byte packed struct returned
                        // through the hidden pointer used to write 20 bytes
                        // and clobber whatever followed the caller's object.
                        // The destination is the caller's hidden-pointer
                        // buffer, which is always a word-aligned frame slot, so
                        // the whole-word part of the copy can use plain stores
                        // even for a packed type; only the byte count has to be
                        // exact.
                        let byte_size = crate::types::size_bytes_ctx(&ctx.return_type, ctx);
                        let src_aligned = !lvalue_needs_unaligned_word_access(e, ctx);
                        let dst_aligned = true;
                        emit_struct_copy_exact_aligned(
                            ctx,
                            dst_addr,
                            src_addr,
                            byte_size,
                            src_aligned,
                            dst_aligned,
                        );
                        ctx.emit(IrOp::Ret(Some(dst_addr)));
                        return Ok(());
                    }
                    // RetStruct reads whole words from its source: a
                    // struct off a word boundary, such as a byte-sized
                    // element of an array, goes through an aligned copy.
                    let src_addr = if lvalue_needs_unaligned_word_access(e, ctx) {
                        let byte_size = crate::types::size_bytes_ctx(&ctx.return_type, ctx);
                        let slot = ctx.alloc_frame(num_words) + num_words - 1;
                        let tmp = ctx.alloc_vreg_ptr();
                        ctx.emit(IrOp::FrameAddr(tmp, slot as i32));
                        emit_struct_copy_exact_aligned(ctx, tmp, src_addr, byte_size, false, true);
                        tmp
                    } else {
                        src_addr
                    };
                    ctx.emit(IrOp::RetStruct {
                        src_addr,
                        dst_addr,
                        num_words,
                    });
                    return Ok(());
                }
                if ctx.return_type.is_complex() {
                    let pair = lower_complex_expr(ctx, e)?;
                    let slot = ctx.alloc_frame(2);
                    let storage_slot = slot + 1;
                    ctx.emit(IrOp::Store(pair.real, 0, storage_slot as i32));
                    ctx.emit(IrOp::Store(pair.imag, 0, (storage_slot - 1) as i32));
                    let src_addr = ctx.alloc_vreg_ptr();
                    ctx.emit(IrOp::FrameAddr(src_addr, storage_slot as i32));
                    ctx.emit(IrOp::RetStruct {
                        src_addr,
                        dst_addr: None,
                        num_words: 2,
                    });
                    return Ok(());
                }
                if ty_is_wide(&ctx.return_type.clone(), ctx) {
                    let pair = lower_return_expr(ctx, e)?;
                    let slot = ctx.alloc_frame(2);
                    // Lay out the long-long pair as a 2-word struct so
                    // `RetStruct` (which reloads via the byte-addressed
                    // indirect path with hi at `src_addr + 4` bytes)
                    // reads the same memory we wrote.  This mirrors the
                    // layout used to unpack incoming struct parameters
                    // (see the `is_struct_type` arm above): the address
                    // points at the numerically-highest frame slot,
                    // which lives at the *lowest* memory address, and
                    // successive `+4`-byte offsets walk into higher
                    // memory.  Frame-relative `Store64(pair, 0, slot)`
                    // would put hi at lo - 1 word (one slot deeper),
                    // and `RetStruct` would then re-read hi from the
                    // wrong direction (uninitialized memory above lo).
                    let base_slot = slot + 1;
                    let src_addr = ctx.alloc_vreg_ptr();
                    ctx.emit(IrOp::FrameAddr(src_addr, base_slot as i32));
                    ctx.emit(IrOp::Store(pair, src_addr, 0));
                    ctx.emit(IrOp::Store(pair + 1, src_addr, 4));
                    ctx.emit(IrOp::RetStruct {
                        src_addr,
                        dst_addr: None,
                        num_words: 2,
                    });
                    return Ok(());
                }
            }
            if let Some(Expr::Ternary {
                cond,
                then_expr,
                else_expr,
            }) = expr
            {
                let lbl_else = ctx.alloc_label();
                let lbl_end = ctx.alloc_label();
                lower_branch_if_false(ctx, cond, lbl_else)?;
                let then_val = lower_return_expr(ctx, then_expr)?;
                ctx.emit(IrOp::Ret(Some(then_val)));
                ctx.emit(IrOp::Branch(lbl_end));
                ctx.emit(IrOp::Label(lbl_else));
                let else_val = lower_return_expr(ctx, else_expr)?;
                ctx.emit(IrOp::Ret(Some(else_val)));
                ctx.emit(IrOp::Label(lbl_end));
                return Ok(());
            }
            let val = match expr {
                Some(e) => Some(lower_return_expr(ctx, e)?),
                None => None,
            };
            ctx.emit(IrOp::Ret(val));
        }
        Stmt::Expr(expr) => {
            lower_discarded_expr(ctx, expr)?;
        }
        Stmt::VarDecl {
            name,
            ty,
            init,
            is_static,
            vla_dim,
        } => {
            // A function's name is its address, whatever it returns.
            if let Some(e) = init.as_ref().filter(|e| ctx.check_constraints && !matches!(e, Expr::Ident(n) if names_function(ctx, n))) {
                if matches!(expr_type(e, ctx).map(|t| resolve_type(&t, ctx)).as_ref().map(Type::unqualified), Some(Type::Void)) {
                    return Err(Error::Compile { msg: format!("'{name}' initialized from a void value (C99 6.7.8p11)") });
                }
                if let Some(why) = initializer_shape(ctx, ty, e) {
                    return Err(Error::Compile { msg: format!("'{name}': {why}") });
                }
            }
            // Standalone struct/union definition (no variable name).
            if name.is_empty() {
                // Type already collected by collect_local_struct_defs.
            } else if *is_static
                || (ctx.in_place.contains(name)
                    && init.as_ref().is_some_and(|e| matches!(e, Expr::InitList(items) if items.iter().all(expr_is_static_template_safe))))
            {
                // A const array of scalars whose only uses read its
                // elements (`read_in_place`): its template is the object,
                // read where it is, with no copy into the frame each time the
                // block runs (csmith 312a9e39: 59535 bytes a call).  Writing
                // it is undefined (C99 6.7.3p5), and as its address goes
                // nowhere no one can tell it from a copy.
                let key: *const Stmt = stmt;
                let mangled = match ctx.static_syms.get(&key) {
                    Some(sym) => sym.clone(),
                    None => {
                        // A const array read in place is no static: its
                        // symbol is apart from theirs.
                        let spelled = if *is_static { name.clone() } else { format!("{name}.t") };
                        let k = ctx.static_counts.entry(spelled.clone()).or_insert(0);
                        let sym = static_local_symbol(&ctx.func_name, &spelled, *k);
                        *k += 1;
                        ctx.static_syms.insert(key, sym.clone());
                        sym
                    }
                };
                ctx.globals.insert(mangled.clone(), ty.clone());
                ctx.local_types.insert(name.clone(), ty.clone());
                ctx.locals
                    .insert(name.clone(), LocalStorage::Static(mangled.clone()));
                // The data is laid out away from this block, where a struct
                // defined in it is unknown: the type goes spelled out.
                ctx.static_locals.push(StaticLocal {
                    symbol: mangled,
                    ty: materialize_static_type(ty, ctx),
                    init: init.as_ref().map(|e| name_static_locals(ctx, e)),
                });
            } else if vla_dim.is_some() || typedef_vla_count(ctx, ty).is_some() || array_of_vla_typedef(ctx, ty) {
                // VLA: runtime stack allocation.
                // The parser folds every run-time dimension into one
                // product, so a second dynamic dimension's length is not
                // recorded anywhere: `vla_dims` holds n * m, which is the
                // element count `sizeof` wants and not the row stride
                // `a[i]` wants.  `scale_index_for_base` used it as the
                // stride, so `&a[1][0] - &a[0][0]` came out the size of
                // the whole object -- 36 where it is 12 -- and
                // `sizeof(a[0])` came out 0.  Refuse it rather than
                // address it wrongly; a fixed inner dimension carries its
                // own size and is unaffected.
                // Either the declarator carried the bound (`int a[n]`) or
                // the typedef did (`typedef int row_t[n]; row_t a;`), in which
                // case it was captured where the typedef was.
                // Or an array of fixed sizes of such a typedef (`row_t
                // rows[2]`): each level its own vreg, the fixed ones then
                // the typedef's, and the count their product.
                let of_typedef = if vla_dim.is_none() && typedef_vla_count(ctx, ty).is_none() {
                    array_of_vla_typedef_levels(ctx, ty)
                } else {
                    None
                };
                // One vreg per array level, so the list and a
                // subscript's depth stay in step even where a fixed
                // dimension sits beside a variable one: an index steps by
                // the product of the levels after it.
                let from_typedef = of_typedef.is_some();
                let mut dim_vregs: Vec<VReg> = Vec::new();
                if let Some(levels) = of_typedef {
                    dim_vregs = levels;
                } else if let Some(v) = vla_dim {
                    if let Some(levels) = vla_level_vregs(ctx, ty, &v.dims, true)? {
                        dim_vregs = levels;
                    }
                } else if let Some(dims) = typedef_vla_dims(ctx, ty) {
                    // `typedef int m_t[n][m]; m_t x;` -- the bounds were
                    // fixed at the typedef, so reuse the vregs taken
                    // there rather than re-reading `n` and `m` now.
                    dim_vregs = dims;
                }
                // With every level known, the object's element count is
                // their product, counted in the scalar at the bottom;
                // `v.total`, only the run-time bounds, is lowered where
                // the levels are not, so that each length is evaluated
                // once (C99 6.7.5.2p4).
                let count_vreg = match vla_dim {
                    Some(v) => match vla_levels_product(ctx, &dim_vregs) {
                        Some(total) => total,
                        None => lower_expr(ctx, &v.total)?,
                    },
                    None if from_typedef => vla_levels_product(ctx, &dim_vregs).expect("a level at least"),
                    None => typedef_vla_count(ctx, ty).expect("checked above"),
                };
                if type_has_unsized_array(&resolve_type(ty, ctx)) && dim_vregs.is_empty() {
                    return Err(Error::Compile {
                        msg: format!(
                            "{name}: a variable-length array whose inner dimension is also \
                             variable is not supported; the row stride is not recorded"
                        ),
                    });
                }
                debug_assert!(
                    dim_vregs.is_empty() || dim_vregs.len() >= 2,
                    "a level list should cover every dimension or be absent",
                );
                let ty = &resolve_type(ty, ctx);

                // The object is indexed like any other pointer, in the
                // element's own byte size, so that is what has to be
                // reserved.  Reserving `count` elements' worth of words
                // gave `int a[n]` a quarter of the room it addresses:
                // measured on the board, a[0] and a[1] came back and
                // a[2] onwards ran over whatever the frame kept there.
                let elem_ty = match ty {
                    Type::Array(elem, _) => elem,
                    _ => unreachable!("VLA must be Array type"),
                };
                let elem_bytes = if dim_vregs.is_empty() || vla_dim.is_none() {
                    vla_scalar_elem_bytes(elem_ty, ctx)
                } else {
                    // Every level is in the count now, so what it counts
                    // is the scalar below all of them.
                    vla_innermost_elem_bytes(elem_ty, ctx)
                };
                let total_vreg = if elem_bytes == 1 {
                    count_vreg
                } else {
                    let esz = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(esz, elem_bytes as i64));
                    let total = ctx.alloc_vreg();
                    ctx.emit(IrOp::Mul(total, count_vreg, esz));
                    total
                };

                // Allocate on the stack. Direct calls push the frame link and
                // return continuation at the current I7 in their delay slots,
                // so leave two guard words below a dynamic object and point
                // the C VLA at the first word above that call scratch area.
                // The reservation is in the bytes the object is indexed in,
                // so the two words are eight of them: counting the guard in
                // words left six bytes of the scratch area inside the array,
                // and a call made while the VLA was live wrote its frame
                // link over the first elements.
                let guard = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(guard, 2 * CALL_SCRATCH_WORD_BYTES));
                let total_with_guard = ctx.alloc_vreg();
                ctx.emit(IrOp::Add(total_with_guard, total_vreg, guard));
                // The function's own block ends only by returning, which
                // takes the whole frame back: there only a `goto` can leave
                // a VLA's scope.
                if ctx.open_scopes > 0 || !ctx.func_goto_counts.is_empty() {
                    let before = ctx.alloc_vreg();
                    ctx.emit(IrOp::StackSave(before));
                    ctx.live_vlas.push(before);
                }
                let ptr_vreg = ctx.alloc_vreg();
                ctx.emit(IrOp::StackAlloc(ptr_vreg, total_with_guard));
                ctx.emit(IrOp::Add(ptr_vreg, ptr_vreg, guard));

                // Store the pointer in a regular stack slot so the VLA
                // variable can be addressed like any other local.
                let slot_offset = ctx.alloc_block_frame(1);
                ctx.emit(IrOp::Store(ptr_vreg, 0, slot_offset as i32));
                ctx.locals
                    .insert(name.clone(), LocalStorage::Stack(slot_offset));
                // Store as pointer type so indexing works correctly.  A
                // run-time level below the first becomes a VLA typedef of
                // its own, counted by the level's vreg, so that `*a`,
                // `&a[i]` and their steps and differences have the size of
                // a row (C99 6.5.3.4p2, 6.5.6p8): the row's static type is
                // an unsized array, and `sizeof *a` of `int a[5][n]` was 0.
                let elem = match ty {
                    Type::Array(elem, _) => (**elem).clone(),
                    _ => unreachable!(),
                };
                let elem = match dim_vregs.split_first() {
                    Some((_, below)) => vla_object_row_levels(ctx, name, &elem, below, 1),
                    None => elem,
                };
                // The object's own type, an array whose length is fixed at run
                // time, for `&vla` to point to: complete, and compatible with
                // the unsized array of its elements (C99 6.7.5.2p6).
                let whole = format!("__vmobj_{name}");
                ctx.typedefs.push((whole.clone(), Type::Array(Arc::new(elem.clone()), None)));
                ctx.vla_typedefs.insert(whole, count_vreg);
                ctx.local_types.insert(name.clone(), Type::Pointer(Arc::new(elem)));

                // Record the dimension vreg for runtime sizeof.
                ctx.vla_dims.insert(name.clone(), count_vreg);
                if dim_vregs.is_empty() {
                    ctx.vla_dim_vregs.remove(name.as_str());
                } else {
                    ctx.vla_dim_vregs.insert(name.clone(), dim_vregs);
                }
            } else {
                // An array *of* a variable-length type -- `typedef int
                // row_t[n]; row_t rows[2];` is `int rows[2][n]` -- has a
                // run-time row stride, and nothing records it.  The fixed
                // path below would reserve no storage at all and the writes
                // would land on whatever the frame kept there.  Refuse it
                // the way a `[n][m]` declaration is refused rather than
                // emit a program that runs off its own object.
                if type_has_unsized_array_ctx(ty, ctx) {
                    return Err(Error::Compile {
                        msg: format!(
                            "{name}: an array of a variable-length array type is \
                             not supported; the row stride is not recorded"
                        ),
                    });
                }
                // Use `type_size_words` (not `ty.size_words`) so that a
                // struct declared by tag name — whose fields are resolved
                // from `ctx.struct_defs` rather than carried inline on the
                // AST type — reserves the correct number of stack slots.
                let num_words = type_size_words(ty, ctx).max(1);
                let slot_offset = ctx.alloc_block_frame(num_words);
                // For any multi-word aggregate (array, struct, union) the
                // recorded storage slot is the *last* word of the
                // contiguous block, because the SHARC stack grows downward
                // (toward more-negative offsets from I6) but C field /
                // element offsets walk upward (`&a[0] + i`, `&p + offsetof`).
                // Field 0 / element 0 therefore lives at the deepest slot
                // so that increasing member byte offsets correspond to
                // increasing memory addresses. Scalars (including
                // `long long`, which is handled via Store64/Load64 and
                // does not use member-offset arithmetic) keep their
                // historical `slot_offset` base so their two-word layout
                // is unaffected.
                // Look through `const` / `volatile` qualifiers: a
                // `const struct { ... } s = {...};` local is still an
                // aggregate, and the brace-list initializer must walk
                // the deepest-slot-first layout so member loads
                // (`s.a` / `s.b` / ...) hit the words the stores
                // wrote.  Without `unqualified()` the `Type::Const`
                // wrapper hides the `Struct` / `Array` / `Union` tag,
                // the match falls through to the scalar fallback
                // path, and each init-list item is stored at
                // `slot_base + i` while member-access lowering still
                // computes addresses from the deepest slot — so the
                // subsequent loads read uninitialised stack words.
                let is_aggregate = is_aggregate_type(ty, ctx);
                // `_Complex T` shares the multi-word stack convention:
                // its two real components are array-like (C99 6.2.5p13)
                // so the recorded base must be the deepest slot — real
                // at field 0 / lowest memory address — and the imag
                // half lives one slot shallower (one word higher in
                // memory).
                let is_complex_local = resolve_type_chain(ty, ctx).is_complex();
                // Any multi-word local is addressed from its deepest word,
                // the lowest memory address, so `&x` walks upward through
                // it.  A `long long` is two words and needs the same base
                // as an aggregate or a `_Complex`: with the shallow slot
                // its pair sat high word first, which every other place
                // that lays out a 64-bit value -- a global's `.VAR` pair,
                // an indirect `Load64`, `RetStruct` -- disagrees with, so
                // an address-taken `long long` read through a pointer
                // returned the wrong high word.
                let storage_slot = if is_aggregate || is_complex_local || num_words > 1 {
                    slot_offset + num_words - 1
                } else {
                    slot_offset
                };
                ctx.locals
                    .insert(name.clone(), LocalStorage::Stack(storage_slot));
                ctx.local_types.insert(name.clone(), ty.clone());
                if ty_is_double(ty, ctx) {
                    ctx.double_objects.push(storage_slot);
                } else if ty_is_wide(ty, ctx) {
                    ctx.long_objects.push(storage_slot);
                }
                // A volatile local's accesses have to reach memory, but
                // IrOp::Load/Store carry no volatile flag for ir_opt to see, so
                // the stack-slot forwarding and dead-store passes would treat
                // it like any other slot.  Those passes already leave a slot
                // alone once its address escapes, so escape it deliberately:
                // KeepAlive is not an internal frame-address use, which is
                // exactly what marks the slot.
                if object_is_volatile(ty, ctx) {
                    let a = ctx.alloc_vreg_ptr();
                    ctx.emit(IrOp::FrameAddr(a, storage_slot as i32));
                    ctx.emit(IrOp::KeepAlive(a));
                }
                let const_fn_ptr_array = const_fn_ptr_array_init(ctx, ty, init.as_ref());
                let const_fn_ptr_alias = const_fn_ptr_alias_init(ctx, init.as_ref());
                let const_scalar_ptr = const_scalar_compound_ptr_init(ctx, init.as_ref());
                let const_array_ptr = const_array_compound_ptr_init(ctx, init.as_ref());
                clear_const_local(ctx, name);
                if init.is_none() {
                    if let Some(len) = function_ptr_array_len(ctx, ty) {
                        ctx.const_fn_ptr_arrays
                            .insert(name.clone(), vec![None; len]);
                    }
                }
                // C99 6.7.8p11: a scalar's initializer may be enclosed in
                // braces.  Peel that brace so the scalar stores below run.
                // The aggregate helper writes a single 32-bit word at the
                // non-aggregate slot, which for a wide scalar is the high
                // half: `long long x = {-1L};` came out with an
                // uninitialised low word.
                let peeled_scalar: Option<Expr> = match init {
                    Some(Expr::InitList(items))
                        if !is_aggregate && num_words > 1 && items.len() == 1 =>
                    {
                        Some(strip_designator(&items[0]).clone())
                    }
                    _ => None,
                };
                let init = if peeled_scalar.is_some() {
                    &peeled_scalar
                } else {
                    init
                };
                if let Some(Expr::InitList(items)) = init {
                    // Aggregates store element `i` at
                    // `slot_offset + num_words - 1 - i` so that walking
                    // upward from the lowest slot (the storage base) hits
                    // fields / elements in increasing-offset order.
                    // Non-aggregate scalar initializers (including the
                    // degenerate `int x = {5};` form) keep the single
                    // slot at `slot_offset`.
                    // All zero: a zero stored in each word, not a template
                    // of zeros copied word by word.  SELCC_NO=zero_init:
                    // the template.
                    let zero_fill = is_aggregate
                        && num_words <= ZERO_STORE_MAX_WORDS
                        && items.iter().all(is_zero_init)
                        && !crate::switches::off("zero_init");
                    if zero_fill {
                        // Through the object's address, as the other
                        // aggregate stores are, 32 words from each base
                        // so every offset fits the access.
                        let zero = ctx.alloc_vreg();
                        ctx.emit(IrOp::LoadImm(zero, 0));
                        let mut base = ctx.alloc_vreg_ptr();
                        ctx.emit(IrOp::FrameAddr(base, storage_slot as i32));
                        for w in 0..num_words {
                            if w > 0 && w % 32 == 0 {
                                let step = ctx.alloc_vreg();
                                ctx.emit(IrOp::LoadImm(step, 128));
                                let next = ctx.alloc_vreg_ptr();
                                ctx.emit(IrOp::Add(next, base, step));
                                base = next;
                            }
                            ctx.emit(IrOp::Store(zero, base, ((w % 32) * 4) as i32));
                        }
                    } else if let Some(template_ty) =
                        const_aggregate_template_type(ctx, items, ty, num_words, is_aggregate)
                    {
                        let symbol = ctx.next_const_template_symbol();
                        ctx.globals.insert(symbol.clone(), template_ty.clone());
                        ctx.static_locals.push(StaticLocal {
                            symbol: symbol.clone(),
                            ty: template_ty,
                            init: Some(Expr::InitList(items.clone())),
                        });
                        let src_addr = ctx.alloc_vreg_ptr();
                        ctx.emit(IrOp::LoadGlobal(src_addr, symbol));
                        let dst_addr = ctx.alloc_vreg_ptr();
                        ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
                        emit_struct_copy(ctx, dst_addr, src_addr, num_words);
                    } else {
                        lower_aggregate_init(ctx, items, ty, slot_offset, num_words, is_aggregate)?;
                    }
                    if let Some(functions) = const_fn_ptr_array {
                        ctx.const_fn_ptr_arrays.insert(name.clone(), functions);
                    }
                } else if let Some(init_expr) = init {
                    // `char s[] = "hello"` and friends: expand the
                    // string literal into per-element stores.  Without
                    // this special case the generic scalar path below
                    // would store the *address* of the rodata copy into
                    // s[0], leaving s[1..] uninitialised garbage --- so
                    // s[4] reads whatever happened to be on the stack.
                    // The array's element count came from the literal's
                    // length (including the trailing NUL), so we always
                    // have room to walk one slot per byte.
                    if emit_string_into_byte_array(ctx, init_expr, ty, slot_offset, num_words) {
                        return Ok(());
                    }
                    // A one-word struct read through a pointer or as a
                    // member is its address to `lower_expr`, not its word:
                    // `struct b b = *&g;` stored &g (pr115199).  Copy it.
                    let read_by_address = matches!(
                        init_expr,
                        Expr::Deref(_) | Expr::Arrow(..) | Expr::Member(..) | Expr::Index(..)
                    );
                    if is_struct_type(ty, ctx) && (num_words > 1 || read_by_address) {
                        if !lower_struct_return_call_into_frame(
                            ctx,
                            init_expr,
                            storage_slot,
                            num_words,
                        )? {
                            let src_addr = lower_struct_expr_addr(ctx, init_expr)?;
                            let dst_addr = ctx.alloc_vreg_ptr();
                            // Use `storage_slot` so the copy starts at the
                            // deepest word (field 0) and walks upward.
                            ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
                            emit_struct_copy(ctx, dst_addr, src_addr, num_words);
                        }
                    } else if ty.is_complex() {
                        // C99 6.2.5p13 / SHARC+ downward stack: real
                        // at the deepest slot (= storage_slot, the
                        // lowest memory address) so `&z` walks upward
                        // through real -> imag, matching the layout
                        // libsel's callees read via
                        // `(float *)&z; p[0]; p[1]`.
                        let pair = lower_complex_expr(ctx, init_expr)?;
                        ctx.emit(IrOp::Store(pair.real, 0, storage_slot as i32));
                        ctx.emit(IrOp::Store(pair.imag, 0, (storage_slot - 1) as i32));
                    } else if ty_is_wide(ty, ctx) {
                        let val = lower_expr(ctx, init_expr)?;
                        // Widen 32-bit value to 64-bit if needed.
                        let val = if ty_is_double(ty, ctx) || ctx.is_double_vreg(val) {
                            coerce_scalar_to_type(ctx, val, init_expr, ty)
                        } else if !ctx.is_64bit_vreg(val) {
                            widen_or_convert_to_64(ctx, val, init_expr, ty)
                        } else {
                            val
                        };
                        ctx.emit(IrOp::Store64(val, 0, storage_slot as i32));
                    } else {
                        let const_int_init = if !ty.is_float() {
                            const_local_i64_expr(ctx, init_expr)
                                .map(|value| const_int_to_type(ctx, value, ty))
                        } else {
                            None
                        };
                        let val = if let Some(value) = const_int_init {
                            let val = ctx.alloc_vreg();
                            ctx.emit(IrOp::LoadImm(val, value));
                            val
                        } else {
                            let val = lower_expr(ctx, init_expr)?;
                            coerce_scalar_to_type(ctx, val, init_expr, ty)
                        };
                        // A restrict pointer whose storage is reached by no
                        // pointer: what is based on the value set here is apart
                        // from what is not, in its block (C99 6.7.3.1).
                        let val = if resolve_type_chain(ty, ctx).is_restrict() && !ctx.func_storage_taken.contains(name) {
                            let r = ctx.alloc_vreg_ptr();
                            ctx.emit(IrOp::Restrict(r, val));
                            ctx.open_restricts.push(r);
                            r
                        } else {
                            val
                        };
                        ctx.emit(IrOp::Store(val, 0, storage_slot as i32));
                        if ty.is_float() && !ty.is_volatile() {
                            if let Some(bits) = const_local_float_bits_expr(ctx, init_expr) {
                                ctx.const_float_locals.insert(name.clone(), bits);
                            } else {
                                ctx.const_float_locals.remove(name);
                            }
                            ctx.const_locals.remove(name);
                            ctx.const_bitfield_locals
                                .retain(|(base, _), _| base != name);
                        } else if let Some(value) =
                            const_int_init.filter(|_| !ty.has_volatile_object())
                        {
                            ctx.const_locals.insert(name.clone(), value);
                            ctx.const_float_locals.remove(name);
                            ctx.const_bitfield_locals
                                .retain(|(base, _), _| base != name);
                        } else {
                            clear_const_local(ctx, name);
                        }
                    }
                    if let Some(alias) = const_fn_ptr_alias {
                        ctx.const_fn_ptr_aliases.insert(name.clone(), alias);
                    }
                    if let Some(ptr_value) = const_scalar_ptr {
                        ctx.const_scalar_ptr_values.insert(name.clone(), ptr_value);
                    }
                    if let Some(array_ptr) = const_array_ptr {
                        ctx.const_array_literal_ptrs.insert(name.clone(), array_ptr);
                    }
                }
            }
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            lower_if(ctx, cond, then_body, else_body.as_deref())?;
        }
        Stmt::While { cond, body } => {
            lower_while(ctx, cond, body)?;
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            lower_for(ctx, init.as_deref(), cond.as_ref(), step.as_ref(), body)?;
        }
        Stmt::DoWhile { body, cond } => {
            lower_do_while(ctx, body, cond)?;
        }
        Stmt::Block(stmts) => {
            lower_block_with_vla_scope(ctx, stmts)?;
        }
        Stmt::DeclGroup(stmts) => {
            // Parser synthesizes this for `int a=1, b=2;` — a single
            // declaration with multiple declarators (C99 6.7/5). All
            // names are in the enclosing scope; no scope push/pop.
            for s in stmts {
                lower_stmt(ctx, s)?;
            }
        }
        Stmt::EnumDecl(consts) => {
            // Block-scoped `enum { X = v, ... };` — bind each constant
            // in the current scope. The enclosing block's
            // `restore_scope` rolls these back on scope exit so outer
            // enumerators with the same name are uncovered (C99 6.2.1).
            for (name, val) in consts {
                ctx.enum_constants.insert(name.clone(), *val);
            }
        }
        Stmt::Typedef { name, ty, vla_dim } => {
            ctx.typedefs.push((name.clone(), ty.clone()));
            // Evaluate the bound here, not where a variable of this type is
            // declared: C99 6.7.5.2 p2 fixes it at the typedef.
            if let Some(v) = vla_dim {
                fix_vla_typedef(ctx, name, ty, v)?;
            }
        }
        Stmt::Switch { expr, body } => {
            lower_switch(ctx, expr, body)?;
        }
        Stmt::CaseLabel(_) | Stmt::DefaultLabel => {
            // Emit the next IR label allocated by the enclosing lower_switch.
            if let Some(labels) = ctx.switch_labels.last() {
                let idx = ctx.switch_label_idx;
                ctx.emit(IrOp::Label(labels[idx]));
                ctx.switch_label_idx = idx + 1;
            }
            // Control arrives here from the dispatch, so nothing the arm
            // above it assigned is known -- the same reason `Stmt::Label`
            // forgets.  Without this, `case 1: s = 1; break; case 2: s +=
            // n;` carried s == 1 into the second arm and added to it.
            if let Some(assigned) = ctx.switch_assigned.last().cloned() {
                invalidate_const_locals(ctx, &assigned);
            }
        }
        Stmt::Break => {
            let lc = ctx
                .loop_stack
                .last()
                .ok_or_else(|| Error::NotImplemented("break outside loop or switch".into()))?;
            let lbl = lc.break_label;
            if let Some(&before) = ctx.live_vlas.get(lc.live_vlas_len) {
                ctx.emit(IrOp::StackRestore(before));
            }
            ctx.emit(IrOp::Branch(lbl));
        }
        Stmt::Continue => {
            // Walk the loop stack backwards to find the nearest context
            // that has a continue label (i.e. skip switch contexts).
            let (lbl, depth) = ctx
                .loop_stack
                .iter()
                .rev()
                .find_map(|lc| lc.continue_label.map(|l| (l, lc.live_vlas_len)))
                .ok_or_else(|| Error::NotImplemented("continue outside loop".into()))?;
            if let Some(&before) = ctx.live_vlas.get(depth) {
                ctx.emit(IrOp::StackRestore(before));
            }
            ctx.emit(IrOp::Branch(lbl));
        }
        Stmt::Goto(name) => {
            ctx.gotos_lowered.push(name.clone());
            // Leaving a VLA's scope ends its lifetime, and a jump can only
            // leave one: back to before its declaration, or forward out of
            // its block, where the label's count is known once it is lowered.
            if let Some(&n) = ctx.label_live_vlas.get(name.as_str()) {
                if let Some(&before) = ctx.live_vlas.get(n) {
                    ctx.emit(IrOp::StackRestore(before));
                }
            } else if let Some(&first) = ctx.live_vlas.first() {
                let at = ctx.ops.len();
                ctx.emit(IrOp::StackRestore(first));
                let live = ctx.live_vlas.clone();
                ctx.forward_vla_gotos.push((at, name.clone(), live));
            }
            let lbl = ctx.goto_label(name);
            ctx.emit(IrOp::Branch(lbl));
        }
        Stmt::Label(name, inner) => {
            // A label is a join point: control can arrive from any `goto`,
            // including a backward one, so nothing known about a local before
            // it survives.  Without this a local's initializer was propagated
            // past the label and the assignment that ran on the first pass was
            // dropped, so the second pass read the initial value.
            clear_all_const_locals(ctx);
            ctx.labels_lowered.push(name.clone());
            let n = ctx.live_vlas.len();
            ctx.label_live_vlas.insert(name.clone(), n);
            for (at, _, live) in ctx.forward_vla_gotos.extract_if(.., |(_, l, _)| l == name) {
                match live.get(n) {
                    Some(&before) => ctx.ops[at] = IrOp::StackRestore(before),
                    None => ctx.dropped_vla_restores.push(at),
                }
            }
            let lbl = ctx.goto_label(name);
            ctx.emit(IrOp::Label(lbl));
            lower_stmt(ctx, inner)?;
        }
    }
    Ok(())
}

fn lower_return_expr(ctx: &mut LowerCtx, expr: &Expr) -> Result<VReg> {
    let val = lower_expr(ctx, expr)?;
    let ret_ty = ctx.return_type.clone();
    let ret_is_64 = ty_is_wide(&ret_ty, ctx);
    let val_is_64 = ctx.is_64bit_vreg(val);

    if !val_is_64 && ret_is_64 {
        return Ok(widen_or_convert_to_64(ctx, val, expr, &ret_ty));
    }
    if val_is_64 && !ret_is_64 {
        let tmp = narrow_or_convert_from_64(ctx, val, expr, &ret_ty);
        return Ok(coerce_vreg_for(ctx, tmp, expr, &ret_ty));
    }
    Ok(coerce_vreg_for(ctx, val, expr, &ret_ty))
}

fn lower_discarded_expr(ctx: &mut LowerCtx, expr: &Expr) -> Result<()> {
    // `(void)x` evaluates x and throws the value away, so lower x itself:
    // otherwise the vreg handed back is the cast's placeholder and anchoring
    // it would pin nothing.
    let mut expr = expr;
    while let Expr::Cast(ty, inner) = expr {
        if !matches!(ty, Type::Void) {
            break;
        }
        expr = inner;
    }
    // `(void)(STAT, 0);` -- a comma whose left operand is a volatile
    // read.  Anchoring the whole expression pins the comma's *result*,
    // which is the right operand, and leaves the read with no user for
    // dead-code elimination to find.  Each operand is discarded in its
    // own right, so treat them that way.
    if let Expr::Comma(lhs, rhs) = expr {
        lower_discarded_expr(ctx, lhs)?;
        return lower_discarded_expr(ctx, rhs);
    }
    if expr_type(expr, ctx).is_some_and(|ty| is_struct_type(&ty, ctx)) {
        lower_struct_expr_addr(ctx, expr)?;
    } else {
        ctx.discarded_target = match expr {
            Expr::Assign { target, .. } | Expr::CompoundAssign { target, .. } => Some(target.as_ref() as *const Expr),
            Expr::PreInc(target) | Expr::PreDec(target) => Some(target.as_ref() as *const Expr),
            _ => None,
        };
        let value = lower_expr(ctx, expr);
        ctx.discarded_target = None;
        let value = value?;
        // `(void)MMR(STAT);` -- the read-to-clear idiom -- has no user, so
        // dead-code elimination would drop the load that C99 5.1.2.3 requires
        // to happen.  Anchor it.  A volatile read whose value *is* used needs
        // no anchor: its user already keeps it alive.
        if discarded_expr_reads_volatile(expr, ctx) {
            ctx.emit(IrOp::KeepAlive(value));
        }
    }
    Ok(())
}

/// True when evaluating `expr` performs a read of a volatile-qualified object.
///
/// Only the shapes that reach here as a discarded statement matter: a cast of
/// one (`(void)x`), a parenthesised/comma chain, and the lvalue reads
/// themselves.  Assignments are excluded -- the store is already a side effect
/// that survives on its own.
/// C99 6.5.2.3 p3: a member of a qualified struct or union has the
/// so-qualified version of its own type.
///
/// Without this `vs.a` on a `volatile struct` came back as plain `int`,
/// so a discarded read of it was not recognised as a volatile access
/// and dead-code elimination took it.
fn qualify_member_from_base(base: &Type, member: Type, ctx: &LowerCtx) -> Type {
    let resolved = resolve_type_chain(base, ctx);
    let mut out = member;
    if resolved.is_volatile() && !out.is_volatile() {
        out = Type::Volatile(Arc::new(out));
    }
    if resolved.is_const() && !out.is_const() {
        out = Type::Const(Arc::new(out));
    }
    out
}

fn discarded_expr_reads_volatile(expr: &Expr, ctx: &LowerCtx) -> bool {
    match expr {
        Expr::Cast(_, inner) => discarded_expr_reads_volatile(inner, ctx),
        Expr::Comma(lhs, rhs) => {
            discarded_expr_reads_volatile(lhs, ctx) || discarded_expr_reads_volatile(rhs, ctx)
        }
        // `p->f` is `Expr::Arrow`, not `Expr::Member`; leaving it out
        // let a discarded read of a volatile member through a pointer
        // -- `(void)regs->status;` -- go to dead-code elimination.
        //
        // The qualifier can sit behind a typedef (`typedef volatile int
        // vint; vint *p;`), and `Type::is_volatile` has no context to
        // resolve one, so ask the resolver first.
        Expr::Ident(_)
        | Expr::Deref(_)
        | Expr::Index(_, _)
        | Expr::Member(..)
        | Expr::Arrow(..) => {
            expr_type(expr, ctx).is_some_and(|ty| resolve_type_chain(&ty, ctx).is_volatile())
        }
        _ => false,
    }
}

/// Does this array type have a dimension below its outermost whose
/// length is not recorded?  That is the shape of `int a[n][m]` once the
/// parser has folded its run-time dimensions into a single product.
/// `type_has_unsized_array`, resolving a typedef at every level.  Plain
/// `resolve_type` only unwraps the outermost one, so `row_t rows[2]` stayed
/// `Array(Typedef, Some(2))` and the unsized inner array went unnoticed.
fn type_has_unsized_array_ctx(ty: &Type, ctx: &LowerCtx) -> bool {
    let mut cur = match resolve_type(ty, ctx) {
        Type::Array(elem, _) => resolve_type(&elem, ctx),
        _ => return false,
    };
    loop {
        match cur {
            Type::Array(_, None) => return true,
            Type::Array(inner, Some(_)) => cur = resolve_type(&inner, ctx),
            _ => return false,
        }
    }
}

fn type_has_unsized_array(ty: &Type) -> bool {
    let mut cur = match ty {
        Type::Array(elem, _) => elem.as_ref(),
        _ => return false,
    };
    loop {
        match cur {
            Type::Array(_, None) => return true,
            Type::Array(inner, Some(_)) => cur = inner,
            _ => return false,
        }
    }
}

/// Bytes in the stack words a direct call pushes in its delay slots:
/// the frame link and the return continuation.  A dynamic object leaves
/// two of them below itself so the call has somewhere to put them.
const CALL_SCRATCH_WORD_BYTES: i64 = 4;

/// Lower a block of statements as its own scope; leaving it ends its VLAs.
fn lower_block_with_vla_scope(ctx: &mut LowerCtx, stmts: &[Stmt]) -> Result<()> {
    let snap = ctx.snapshot_scope();
    let assigned = || {
        let mut assigned = assigned_in_stmts(stmts);
        add_address_taken_roots_in_stmts(stmts, &mut assigned);
        assigned
    };

    for (idx, s) in stmts.iter().enumerate() {
        if try_lower_array_literal_alias_decl_only(ctx, s, &stmts[idx + 1..]) {
            continue;
        }
        lower_stmt(ctx, s)?;
    }

    ctx.restore_scope(snap);
    invalidate_const_locals_with(ctx, assigned);
    Ok(())
}

/// Compute the byte offset and type of a named field within a struct.
///
/// Returned as a byte offset so that callers can add it directly to a
/// byte-addressed struct pointer (same convention as C99 `offsetof`
/// and as `scale_index_by_elem` for array indexing). Using a
/// word-scaled offset here would collide with the byte-scaled offsets
/// produced by `Expr::Index` / `Expr::Binary` pointer arithmetic and
/// cause adjacent fields to overlap on every struct access.
fn struct_field_offset(
    fields: &[(String, Type)],
    field_name: &str,
    pack: u8,
    ctx: &LowerCtx,
) -> Option<(u32, Type)> {
    // Direct lookup in top-level fields — delegate layout to the
    // ctx-aware routine so tag-only aggregate fields are sized
    // correctly rather than collapsing to 0 bytes.
    if fields.iter().any(|(n, _)| n == field_name) {
        let (byte_off, _, _) =
            crate::types::struct_field_layout_ctx(fields, field_name, pack, ctx)?;
        let ty = fields
            .iter()
            .find(|(n, _)| n == field_name)
            .map(|(_, t)| t.clone())?;
        return Some((byte_off, ty));
    }
    // Search inside anonymous struct/union members.
    for (name, ty) in fields {
        if !name.starts_with("__anon") {
            continue;
        }
        let (anon_byte_off, _, _) = crate::types::struct_field_layout_ctx(fields, name, pack, ctx)?;
        match ty {
            Type::Union { fields: inner, .. } => {
                if let Some(ft) = union_field_type(inner, field_name, ctx) {
                    return Some((anon_byte_off, ft));
                }
            }
            Type::Struct { fields: inner, .. } => {
                if let Some((nested_off, ft)) = struct_field_offset(inner, field_name, pack, ctx) {
                    return Some((anon_byte_off + nested_off, ft));
                }
            }
            _ => {}
        }
    }
    None
}

fn union_field_type(fields: &[(String, Type)], field_name: &str, ctx: &LowerCtx) -> Option<Type> {
    // Direct lookup first.
    if let Some(t) = fields
        .iter()
        .find(|(n, _)| n == field_name)
        .map(|(_, t)| t.clone())
    {
        return Some(t);
    }
    // Search inside anonymous struct/union members.
    for (name, ty) in fields {
        if !name.starts_with("__anon") {
            continue;
        }
        match ty {
            Type::Union { fields: inner, .. } => {
                if let Some(t) = union_field_type(inner, field_name, ctx) {
                    return Some(t);
                }
            }
            Type::Struct { fields: inner, .. } => {
                if let Some((_, t)) = struct_field_offset(inner, field_name, 0, ctx) {
                    return Some(t);
                }
            }
            _ => {}
        }
    }
    None
}

/// Whether `ty`, through typedefs and qualifiers, is a union.
fn is_union_type(ty: &Type, ctx: &LowerCtx) -> bool {
    matches!(resolve_type_chain(ty, ctx).unqualified(), Type::Union { .. })
}

/// Recursively scan statements for struct/union definitions in VarDecl types
/// and register them so that forward references within the function can be
/// resolved.
fn collect_local_struct_defs(stmts: &[Stmt], defs: &mut Vec<(String, Vec<(String, Type)>)>) {
    // A tag a type name defines, in a sizeof, a cast or a compound
    // literal: `sizeof (struct t { int a; })`, then `struct t` after it.
    // Only the expressions the walk below does not reach again: taking
    // every expression of every nested body at each level of a nest of
    // statements took time in the square of its depth, and the last
    // definition seen of each tag is the same.
    let mut exprs = Vec::new();
    stmts.iter().for_each(|s| level_exprs(s, &mut exprs));
    for e in exprs {
        collect_expr_type_defs(e, defs);
    }
    for stmt in stmts {
        match stmt {
            Stmt::VarDecl { ty, .. } => collect_type_defs(ty, defs),
            Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                collect_local_struct_defs(then_body, defs);
                if let Some(eb) = else_body {
                    collect_local_struct_defs(eb, defs);
                }
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } => {
                collect_local_struct_defs(body, defs)
            }
            Stmt::For { init, body, .. } => {
                if let Some(init) = init {
                    collect_local_struct_defs(std::slice::from_ref(init.as_ref()), defs);
                }
                collect_local_struct_defs(body, defs);
            }
            Stmt::Block(inner) | Stmt::DeclGroup(inner) => collect_local_struct_defs(inner, defs),
            Stmt::Switch { body, .. } => {
                collect_local_struct_defs(body, defs);
            }
            _ => {}
        }
    }
}

/// The tags the type names in `e` define.
pub(crate) fn collect_expr_type_defs(e: &Expr, defs: &mut Vec<(String, Vec<(String, Type)>)>) {
    match e {
        Expr::Sizeof(arg) => match arg.as_ref() {
            SizeofArg::Type(t) => collect_type_defs(t, defs),
            SizeofArg::Expr(x) => collect_expr_type_defs(x, defs),
        },
        Expr::Cast(t, x) => {
            collect_type_defs(t, defs);
            collect_expr_type_defs(x, defs);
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
        | Expr::DesignatedInit { value: a, .. } => collect_expr_type_defs(a, defs),
        Expr::Binary { lhs: a, rhs: b, .. }
        | Expr::Assign { target: a, value: b }
        | Expr::CompoundAssign { target: a, value: b, .. }
        | Expr::Index(a, b)
        | Expr::Comma(a, b)
        | Expr::ArrayDesignator { index: a, value: b } => {
            collect_expr_type_defs(a, defs);
            collect_expr_type_defs(b, defs);
        }
        Expr::Ternary { cond, then_expr, else_expr } => {
            collect_expr_type_defs(cond, defs);
            collect_expr_type_defs(then_expr, defs);
            collect_expr_type_defs(else_expr, defs);
        }
        Expr::Call { args, .. } | Expr::InitList(args) => args.iter().for_each(|a| collect_expr_type_defs(a, defs)),
        Expr::CallIndirect { func_expr, args } => {
            collect_expr_type_defs(func_expr, defs);
            args.iter().for_each(|a| collect_expr_type_defs(a, defs));
        }
        _ => {}
    }
}

fn collect_type_defs(ty: &Type, defs: &mut Vec<(String, Vec<(String, Type)>)>) {
    match ty {
        Type::Struct {
            name: Some(n),
            fields,
            ..
        }
        | Type::Union {
            name: Some(n),
            fields,
            ..
        } => {
            if !fields.is_empty() {
                // Replace any existing entry (local shadows file-scope).
                if let Some(pos) = defs.iter().position(|(dn, _)| dn == n) {
                    defs[pos].1 = fields.to_vec();
                } else {
                    defs.push((n.clone(), fields.to_vec()));
                }
            }
            for (_, fty) in fields.iter() {
                collect_type_defs(fty, defs);
            }
        }
        Type::Pointer(inner)
        | Type::Array(inner, _)
        | Type::Const(inner)
        | Type::Volatile(inner)
        | Type::Restrict(inner) => collect_type_defs(inner, defs),
        _ => {}
    }
}

/// Resolve a struct type to its list of fields, looking up named struct
/// references in the context's struct_defs.
fn resolve_struct_fields<'a>(ty: &'a Type, ctx: &'a LowerCtx) -> Option<&'a [(String, Type)]> {
    match ty {
        Type::Struct { fields, name, .. } | Type::Union { fields, name, .. } => {
            if fields.is_empty() {
                // Named struct/union reference with no inline fields — look up in defs.
                if let Some(sname) = name {
                    for (def_name, def_fields) in ctx.struct_defs.iter() {
                        if def_name == sname && !def_fields.is_empty() {
                            return Some(def_fields.as_slice());
                        }
                    }
                }
                None
            } else {
                Some(fields.as_slice())
            }
        }
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => resolve_struct_fields(inner, ctx),
        Type::Typedef(name) => {
            // Look up typedef — resolve to its target type, then recurse.
            if let Some(td_ty) = ctx.resolve_typedef(name) {
                return resolve_struct_fields(td_ty, ctx);
            }
            // Also try struct_defs directly (typedef name might match struct name).
            for (def_name, def_fields) in ctx.struct_defs.iter() {
                if def_name == name {
                    return Some(def_fields.as_slice());
                }
            }
            None
        }
        _ => None,
    }
}

/// If the (possibly qualified) type is a pointer, return the pointee.
/// What `*e` or `e->m` reaches through `e` of type `ty`: a pointer's
/// pointee, or an array's element, the array decaying to a pointer to
/// it (C99 6.3.2.1p3).
fn strip_to_pointer(ty: &Type) -> Option<&Type> {
    match ty.unqualified() {
        Type::Pointer(inner) | Type::Array(inner, _) => Some(inner),
        _ => None,
    }
}

/// Return the pointee type of a pointer or array type, resolving typedefs
/// first, or `None` for any other type. Used by C99 6.5.6/6.5.2.1 scaling:
/// in `ptr + int` and `arr[int]`, the integer operand is multiplied by
/// `sizeof(*ptr)` bytes before being added to the address. Without this
/// scaling every access past element zero lands on a byte offset inside the
/// first element, so `arr[1]` writes into `arr[0]` (corrupting it) and
/// `arr[3]` reads from the tail of `arr[0]`.
///
/// The typedef resolution is not optional: `typedef int *va_list; ap += 2`
/// advanced by two bytes rather than two ints while this walked the named
/// type instead of the type it names.
fn pointee_type_resolved<'a>(ty: &'a Type, ctx: &'a LowerCtx) -> Option<&'a Type> {
    let mut cur = ty.unqualified();
    while let Type::Typedef(name) = cur {
        match ctx.resolve_typedef(name) {
            Some(target) => cur = target.unqualified(),
            None => return None,
        }
    }
    match cur {
        Type::Pointer(inner) | Type::Array(inner, _) => Some(inner),
        _ => None,
    }
}

/// Walk through any `Type::Typedef` indirections, returning a clone of the
/// underlying canonical type. Used by `expr_type` so that downstream
/// pattern matches on `Type::Pointer` / `Type::Array` see through a
/// `typedef int (*P)[3]` and friends.
/// Whether `ty` is volatile, points to or holds something volatile, or
/// is an aggregate with a volatile member, a few levels down.
/// Whether `expr` reads or writes a scalar global by its name, which
/// `ReadGlobal` and `StoreGlobal` do and load reuse keeps apart by the
/// global's type, not through `saw_volatile`.  SELCC_NO=volatile_names:
/// a volatile one keeps every load of the function too.
fn names_scalar_global(expr: &Expr, ctx: &LowerCtx) -> bool {
    if crate::switches::off("volatile_names") {
        return false;
    }
    let target = match expr {
        Expr::Assign { target, .. } | Expr::CompoundAssign { target, .. } => target,
        Expr::PreInc(t) | Expr::PreDec(t) | Expr::PostInc(t) | Expr::PostDec(t) => t,
        e => e,
    };
    let Expr::Ident(name) = target else { return false };
    !ctx.locals.contains_key(name)
        && ctx.globals.get(name).is_some_and(|t| {
            !matches!(resolve_type_chain(t, ctx).unqualified(), Type::Array(..) | Type::Struct { .. } | Type::Union { .. })
        })
}

fn mentions_volatile(ty: &Type, ctx: &LowerCtx, depth: u32) -> bool {
    if depth > 6 {
        return false;
    }
    let t = resolve_type_chain(ty, ctx);
    if t.is_volatile() {
        return true;
    }
    match t.unqualified() {
        Type::Pointer(inner) | Type::Array(inner, _) => mentions_volatile(inner, ctx, depth + 1),
        Type::Struct { .. } | Type::Union { .. } => resolve_struct_fields(t.unqualified(), ctx)
            .is_some_and(|fields| fields.iter().any(|(_, f)| mentions_volatile(f, ctx, depth + 1))),
        _ => false,
    }
}

fn resolve_type_chain(ty: &Type, ctx: &LowerCtx) -> Type {
    let mut cur: Type = ty.clone();
    loop {
        // The qualifiers wrapping this level have to survive the
        // resolution: `volatile ST x` with `typedef struct S ST` is a
        // volatile struct, and unwrapping to find the typedef and not
        // putting the qualifier back made it a plain one everywhere the
        // chain is resolved.
        let was_volatile = cur.is_volatile();
        let was_const = cur.is_const();
        let was_restrict = cur.is_restrict();
        let next = match cur.unqualified() {
            Type::Typedef(name) => match ctx.resolve_typedef(name) {
                Some(target) => target.clone(),
                None => return cur,
            },
            _ => return cur,
        };
        let mut next = next;
        if was_restrict && !next.is_restrict() {
            next = Type::Restrict(Arc::new(next));
        }
        if was_volatile && !next.is_volatile() {
            next = Type::Volatile(Arc::new(next));
        }
        if was_const && !next.is_const() {
            next = Type::Const(Arc::new(next));
        }
        cur = next;
    }
}

/// Typedef-aware version of `Type::is_long_long`.  A `uint64_t`-style
/// typedef (defined in `<stdint.h>` as `typedef unsigned long long
/// uint64_t`) is a `Type::Typedef("uint64_t")` at the AST level and
/// `Type::is_long_long` returns `false` because the method has no
/// resolution context.  Local-variable initialization, identifier
/// loads, and cast-target shape decisions must look through the
/// typedef so a `uint64_t c = 0x100000000ULL;` stores both halves of
/// the pair via `Store64` instead of falling through to the 32-bit
/// scalar `Store` path (which silently truncates the high word and
/// breaks every later use of `c`).
fn ty_is_long_long(ty: &Type, ctx: &LowerCtx) -> bool {
    resolve_type(ty, ctx).is_long_long()
}

/// Typedef-aware `Type::is_double`.
fn ty_is_double(ty: &Type, ctx: &LowerCtx) -> bool {
    resolve_type(ty, ctx).is_double()
}

/// A scalar held in two words, in a register pair or two consecutive
/// memory words: `long long` or `double`.
fn ty_is_wide(ty: &Type, ctx: &LowerCtx) -> bool {
    let ty = resolve_type(ty, ctx);
    ty.is_long_long() || ty.is_double()
}

/// A pair for a value of the two-word scalar type `ty`.
fn alloc_wide(ctx: &mut LowerCtx, ty: &Type) -> VReg {
    let double = ty_is_double(ty, ctx);
    ctx.alloc_pair_for(double)
}

fn aggregate_pack(ty: &Type, ctx: &LowerCtx) -> u8 {
    match ty.unqualified() {
        Type::Struct { name, packed, .. } | Type::Union { name, packed, .. } => {
            if *packed != 0 {
                *packed
            } else {
                name.as_deref()
                    .map(|n| ctx.resolve_tag_pack(n))
                    .unwrap_or(0)
            }
        }
        Type::Typedef(name) => ctx
            .resolve_typedef(name)
            .map(|target| aggregate_pack(target, ctx))
            .unwrap_or(0),
        Type::Const(inner) | Type::Volatile(inner) | Type::Restrict(inner) => aggregate_pack(inner, ctx),
        _ => 0,
    }
}

/// Typedef-aware version of `Type::is_unsigned`.  `<stdint.h>` typedef
/// names like `uint8_t` and `uint32_t` arrive at the lowering layer as
/// `Type::Typedef("uint8_t")` and the bare `is_unsigned` method does
/// not look through typedefs, so a `(uint8_t)x` cast or `(uint64_t)x`
/// widening would be classified as signed and emit the wrong sign-/
/// zero-extension.  Resolving the typedef chain first matches the
/// signedness convention already used by `narrow_int_to_dst` (the
/// store-side counterpart of cast-truncation).
fn ty_is_unsigned(ty: &Type, ctx: &LowerCtx) -> bool {
    // `Type::is_unsigned` walks into a bitfield's base type but cannot
    // resolve a typedef there, so `uint32_t f : 32` reported itself
    // signed and widened to 64 bits with sign extension.
    match resolve_type(ty, ctx).unqualified() {
        Type::Bitfield(inner, _) => ty_is_unsigned(inner, ctx),
        other => other.is_unsigned(),
    }
}

const CONST_AGGREGATE_TEMPLATE_MIN_WORDS: u32 = 8;
const CONST_AGGREGATE_TEMPLATE_PLAIN_MIN_WORDS: u32 = 16;

/// Most words an all-zero initializer stores one by one.
const ZERO_STORE_MAX_WORDS: u32 = 128;

/// Whether an initializer item sets its object to all-zero bits.
fn is_zero_init(expr: &Expr) -> bool {
    match expr {
        Expr::InitList(items) => items.iter().all(is_zero_init),
        Expr::DesignatedInit { value, .. } | Expr::ArrayDesignator { value, .. } => is_zero_init(value),
        Expr::FloatLit(v) | Expr::DoubleLit(v) => v.to_bits() == 0,
        Expr::Cast(_, inner) if matches!(inner.as_ref(), Expr::FloatLit(_) | Expr::DoubleLit(_)) => {
            is_zero_init(inner)
        }
        e => const_i64_expr(e) == Some(0),
    }
}

fn const_aggregate_template_type(
    ctx: &LowerCtx,
    items: &[Expr],
    ty: &Type,
    num_words: u32,
    is_aggregate: bool,
) -> Option<Type> {
    if !is_aggregate || num_words < CONST_AGGREGATE_TEMPLATE_MIN_WORDS {
        return None;
    }
    if !items.iter().all(expr_is_static_template_safe) {
        return None;
    }

    let template_ty = materialize_static_type(ty, ctx);
    if !type_has_template_worthy_struct(&template_ty, ctx)
        && num_words < CONST_AGGREGATE_TEMPLATE_PLAIN_MIN_WORDS
    {
        return None;
    }
    let template_words = crate::types::size_words_ctx(&template_ty, ctx).max(1);
    (template_words == num_words).then_some(template_ty)
}

fn full_word_array_init_covers_all(ctx: &mut LowerCtx, items: &[Expr], ty: &Type) -> bool {
    let resolved_ty = resolve_type(ty, ctx);
    let (elem_ty, count) = match resolved_ty.unqualified() {
        Type::Array(elem_ty, Some(count)) => (elem_ty.clone(), *count),
        _ => return false,
    };
    if items.len() != count {
        return false;
    }

    let elem_ty = resolve_type(&elem_ty, ctx);
    let elem_is_array = matches!(elem_ty.unqualified(), Type::Array(..));
    let elem_is_other_aggregate = matches!(
        elem_ty.unqualified(),
        Type::Struct { .. } | Type::Union { .. }
    );
    for item in items {
        if matches!(
            item,
            Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. }
        ) {
            return false;
        }
        if elem_is_array {
            let inner_items = match item {
                Expr::InitList(inner_items) => inner_items.as_slice(),
                Expr::Cast(_, boxed) => match boxed.as_ref() {
                    Expr::InitList(inner_items) => inner_items.as_slice(),
                    _ => return false,
                },
                _ => return false,
            };
            if !full_word_array_init_covers_all(ctx, inner_items, &elem_ty) {
                return false;
            }
        } else if elem_is_other_aggregate
            || type_size_words(&elem_ty, ctx) != 1
            || matches!(item, Expr::InitList(_))
        {
            return false;
        }
    }
    true
}

fn expr_is_static_template_safe(expr: &Expr) -> bool {
    match expr {
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::CharLit(_)
        | Expr::StringLit(_) => true,
        Expr::Unary { operand, .. } | Expr::Cast(_, operand) => {
            expr_is_static_template_safe(operand)
        }
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) => {
            expr_is_static_template_safe(lhs) && expr_is_static_template_safe(rhs)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_is_static_template_safe(cond)
                && expr_is_static_template_safe(then_expr)
                && expr_is_static_template_safe(else_expr)
        }
        Expr::Sizeof(arg) => matches!(arg.as_ref(), SizeofArg::Type(_)),
        Expr::InitList(items) => items.iter().all(expr_is_static_template_safe),
        Expr::DesignatedInit { value, .. } => expr_is_static_template_safe(value),
        Expr::ArrayDesignator { index, value } => {
            expr_is_static_template_safe(index) && expr_is_static_template_safe(value)
        }
        Expr::ImagLit(_)
        | Expr::WideStringLit(_)
        | Expr::Ident(_)
        | Expr::Call { .. }
        | Expr::CallIndirect { .. }
        | Expr::Assign { .. }
        | Expr::Deref(_)
        | Expr::AddrOf(_)
        | Expr::Index(..)
        | Expr::Member(..)
        | Expr::Arrow(..)
        | Expr::PreInc(_)
        | Expr::PreDec(_)
        | Expr::PostInc(_)
        | Expr::PostDec(_)
        | Expr::CompoundAssign { .. } => false,
    }
}

fn materialize_static_type(ty: &Type, ctx: &LowerCtx) -> Type {
    materialize_in(ty, ctx, &mut Vec::new())
}

/// `materialize_static_type` inside the tags in `open`, being
/// spelled out around it: a reference to one of them stays a reference,
/// as `struct block *sup` inside `struct block` does, or the expansion
/// never ends (20020402-3).
fn materialize_in(ty: &Type, ctx: &LowerCtx, open: &mut Vec<String>) -> Type {
    match ty {
        Type::Unsigned(inner) => {
            Type::Unsigned(Arc::new(materialize_in(inner, ctx, open)))
        }
        Type::Pointer(inner) => {
            Type::Pointer(Arc::new(materialize_in(inner, ctx, open)))
        }
        Type::Array(elem, n) => {
            Type::Array(Arc::new(materialize_in(elem, ctx, open)), *n)
        }
        Type::Struct {
            name,
            fields,
            packed,
        } => {
            if fields.is_empty() && name.as_ref().is_some_and(|n| open.contains(n)) {
                return ty.clone();
            }
            let resolved_fields = if fields.is_empty() {
                name.as_deref()
                    .and_then(|n| ctx.resolve_tag(n))
                    .map(|f| f.to_vec())
                    .unwrap_or_default()
            } else {
                fields.to_vec()
            };
            let resolved_pack = if *packed != 0 {
                *packed
            } else {
                name.as_deref()
                    .map(|n| ctx.resolve_tag_pack(n))
                    .unwrap_or(0)
            };
            open.extend(name.clone());
            let fields = resolved_fields
                .into_iter()
                .map(|(n, t)| (n, materialize_in(&t, ctx, open)))
                .collect::<Vec<_>>()
                .into();
            if name.is_some() {
                open.pop();
            }
            Type::Struct {
                name: name.clone(),
                fields,
                packed: resolved_pack,
            }
        }
        Type::Union {
            name,
            fields,
            packed,
        } => {
            if fields.is_empty() && name.as_ref().is_some_and(|n| open.contains(n)) {
                return ty.clone();
            }
            let resolved_fields = if fields.is_empty() {
                name.as_deref()
                    .and_then(|n| ctx.resolve_tag(n))
                    .map(|f| f.to_vec())
                    .unwrap_or_default()
            } else {
                fields.to_vec()
            };
            let resolved_pack = if *packed != 0 {
                *packed
            } else {
                name.as_deref()
                    .map(|n| ctx.resolve_tag_pack(n))
                    .unwrap_or(0)
            };
            open.extend(name.clone());
            let fields = resolved_fields
                .into_iter()
                .map(|(n, t)| (n, materialize_in(&t, ctx, open)))
                .collect::<Vec<_>>()
                .into();
            if name.is_some() {
                open.pop();
            }
            Type::Union {
                name: name.clone(),
                fields,
                packed: resolved_pack,
            }
        }
        Type::Typedef(name) => ctx
            .resolve_typedef(name)
            .map(|target| materialize_in(target, ctx, open))
            .unwrap_or_else(|| ty.clone()),
        Type::Volatile(inner) => {
            Type::Volatile(Arc::new(materialize_in(inner, ctx, open)))
        }
        Type::Const(inner) => Type::Const(Arc::new(materialize_in(inner, ctx, open))),
        Type::Restrict(inner) => Type::Restrict(Arc::new(materialize_in(inner, ctx, open))),
        Type::Bitfield(inner, width) => Type::Bitfield(
            Arc::new(materialize_in(inner, ctx, open)),
            *width,
        ),
        Type::FunctionPtr {
            return_type,
            params,
            variadic,
            void_list,
        } => Type::FunctionPtr {
            return_type: Arc::new(materialize_in(return_type, ctx, open)),
            params: params
                .iter()
                .map(|p| materialize_in(p, ctx, open))
                .collect(),
            variadic: *variadic,
            void_list: *void_list,
        },
        Type::Complex(inner) => {
            Type::Complex(Arc::new(materialize_in(inner, ctx, open)))
        }
        Type::Imaginary(inner) => {
            Type::Imaginary(Arc::new(materialize_in(inner, ctx, open)))
        }
        Type::Void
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

fn type_has_template_worthy_struct(ty: &Type, ctx: &LowerCtx) -> bool {
    match ty.unqualified() {
        Type::Array(elem, _) => type_has_template_worthy_struct(elem, ctx),
        Type::Struct { fields, packed, .. } => {
            *packed != 0
                || fields.iter().any(|(_, fty)| {
                    matches!(
                        fty.unqualified(),
                        Type::Array(..)
                            | Type::Struct { .. }
                            | Type::Union { .. }
                            | Type::Bitfield(..)
                    ) || crate::types::size_bytes_ctx(fty, ctx) < 4
                })
        }
        _ => false,
    }
}

/// Is `ty` a 1-byte scalar (char / signed char / unsigned char / bool)?
/// These types are byte-packed in memory (four per 32-bit word) and
/// require a dynamic shift+mask when read or written through a pointer
/// so byte-addressed access alignments hold.
fn is_byte_scalar(ty: &Type, ctx: &LowerCtx) -> bool {
    crate::types::size_bytes_ctx(ty.unqualified(), ctx) == 1
}

/// Is `ty` a 2-byte scalar (short / unsigned short / int16_t)?  Short
/// arrays are byte-packed (two halves per 32-bit word) so an `arr[i]`
/// load striding by `sizeof(short) == 2` can land at byte offset 0 or
/// 2 of the containing word.  The load must therefore mask the
/// addressed half rather than treating the full DM read as a 32-bit
/// element.  Mirrors `is_byte_scalar`'s role for `char`-element data.
fn is_short_scalar(ty: &Type, ctx: &LowerCtx) -> bool {
    crate::types::size_bytes_ctx(ty.unqualified(), ctx) == 2
}

/// Normalize a 32-bit register value just loaded from a narrow scalar
/// global (or static-local) so subsequent uses see the canonical
/// sign-/zero-extended representation of the declared type.  Scalar
/// globals occupy one full 32-bit DM word per object; the high bits are
/// undefined-but-stable: the initialiser is emitted zero-padded
/// (`.VAR g_x. = 0x000000E1`) while later writes go through
/// `narrow_int_to_dst`, which sign-extends signed narrow types to fill
/// the word.  Without this normalisation the very first load of a
/// negative `int8_t = 0xE1` reports +225 instead of -31, and every
/// `char -> int -> long long` widening of it carries that wrong sign.
/// Mirrors `narrow_int_to_dst` (used on the store side) so the post-load
/// and post-store representations match.
fn narrow_normalize_load(ctx: &mut LowerCtx, val: VReg, ty: &Type) -> VReg {
    let resolved = resolve_type_chain(ty, ctx);
    // Floats, pointers, aggregates, longlong, anything int-sized: nothing to do.
    if resolved.is_float() {
        return val;
    }
    let bytes = crate::types::size_bytes_ctx(&resolved, ctx);
    if bytes == 0 || bytes >= 4 {
        return val;
    }
    let bits = bytes * 8;
    let mask = (1u32 << bits).wrapping_sub(1) as i64;
    let masked = ctx.alloc_vreg();
    let mask_v = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask_v, mask));
    ctx.emit(IrOp::BitAnd(masked, val, mask_v));
    if resolved.is_unsigned() || resolved == Type::Bool {
        return masked;
    }
    let shift = (32 - bits) as i64;
    let shl_v = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shl_v, shift));
    let up = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(up, masked, shl_v));
    let shr_v = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shr_v, -shift));
    let dst = ctx.alloc_vreg();
    ctx.emit(IrOp::Shr(dst, up, shr_v));
    dst
}

/// Emit a byte-granularity load from `addr` (a byte address that may
/// not be word-aligned).  Produces a 32-bit vreg holding the byte at
/// `addr`, zero-extended by default and sign-extended if `signed`.
/// Sequence:
///   word_addr = addr & ~3
///   word      = load(word_addr, 0)
///   shift     = (addr & 3) << 3
///   byte      = (word >> shift) & 0xFF
///   if signed: sign-extend from bit 7
/// The mask-off of the low two bits of the address is required
/// because `(char *)&int + 1` aims into the middle of a packed word;
/// the DM DAG fetches whole 32-bit parcels, so the software
/// byte-extract is what makes a `char *` deref satisfy C99 6.3.2.3 p7.
fn emit_byte_load(ctx: &mut LowerCtx, addr: VReg, signed: bool) -> VReg {
    // The part's (BW) and (BWSE) moves read the byte itself.
    // SELCC_NO=sub_word: the word read and the lane taken out of it.
    if !crate::switches::off("sub_word") {
        let dst = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadSub(dst, addr, 0, crate::ir::SubWidth { bytes: 1, signed }));
        return dst;
    }
    // word_addr = addr & ~3
    let mask_word = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask_word, !3i64 & 0xFFFFFFFF));
    let word_addr = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(word_addr, addr, mask_word));
    // word = load(word_addr, 0)
    let word = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(word, word_addr, 0));
    // low_bits = addr & 3
    let three = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(three, 3));
    let low_bits = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(low_bits, addr, three));
    // shift = low_bits << 3  (i.e. * 8)
    let shift_by = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shift_by, 3));
    let shift = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(shift, low_bits, shift_by));
    // shifted = word >> shift  (logical, since we're about to mask to 8 bits)
    // SHARC ASHIFT takes a negative count for right shifts; emit a
    // negation.
    let neg_shift = ctx.alloc_vreg();
    ctx.emit(IrOp::Neg(neg_shift, shift));
    let shifted = ctx.alloc_vreg();
    ctx.emit(IrOp::Lshr(shifted, word, neg_shift));
    // byte = shifted & 0xFF
    let mask_ff = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask_ff, 0xFF));
    let byte = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(byte, shifted, mask_ff));
    if !signed {
        return byte;
    }
    // Sign-extend from bit 7: (byte << 24) >> 24 arithmetic.
    let shl24 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shl24, 24));
    let up = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(up, byte, shl24));
    let neg24 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(neg24, -24));
    let down = ctx.alloc_vreg();
    ctx.emit(IrOp::Shr(down, up, neg24));
    down
}

enum ByteIndexExpr<'a> {
    Expr(&'a Expr),
    Const(i64),
}

fn strip_casts_for_byte_extract(mut expr: &Expr) -> &Expr {
    while let Expr::Cast(_, inner) = expr {
        expr = inner;
    }
    expr
}

fn byte_index_from_shift_count(expr: &Expr) -> Option<ByteIndexExpr<'_>> {
    let expr = strip_casts_for_byte_extract(expr);
    if let Some(n) = const_i64_expr(expr) {
        if (0..64).contains(&n) && n % 8 == 0 {
            return Some(ByteIndexExpr::Const(n / 8));
        }
    }
    if let Expr::Binary {
        op: BinaryOp::Mul,
        lhs,
        rhs,
    } = expr
    {
        let lhs_const = const_i64_expr(strip_casts_for_byte_extract(lhs));
        let rhs_const = const_i64_expr(strip_casts_for_byte_extract(rhs));
        if rhs_const == Some(8) {
            return Some(ByteIndexExpr::Expr(lhs));
        }
        if lhs_const == Some(8) {
            return Some(ByteIndexExpr::Expr(rhs));
        }
    }
    None
}

fn masked_64_shift_byte_parts<'a>(expr: &'a Expr) -> Option<(&'a Expr, ByteIndexExpr<'a>)> {
    let Expr::Binary {
        op: BinaryOp::BitAnd,
        lhs,
        rhs,
    } = strip_casts_for_byte_extract(expr)
    else {
        return None;
    };
    let shifted = if const_i64_expr(strip_casts_for_byte_extract(rhs)) == Some(0xFF) {
        lhs.as_ref()
    } else if const_i64_expr(strip_casts_for_byte_extract(lhs)) == Some(0xFF) {
        rhs.as_ref()
    } else {
        return None;
    };
    let Expr::Binary {
        op: BinaryOp::Shr,
        lhs: value,
        rhs: shift_count,
    } = strip_casts_for_byte_extract(shifted)
    else {
        return None;
    };
    let byte_index = byte_index_from_shift_count(shift_count)?;
    Some((value, byte_index))
}

fn lower_byte_extract_from_64_shift(
    ctx: &mut LowerCtx,
    cast_ty: &Type,
    inner: &Expr,
) -> Result<Option<VReg>> {
    if crate::types::size_bytes_ctx(cast_ty, ctx) != 1 {
        return Ok(None);
    }
    let Some((value_expr, byte_index_expr)) = masked_64_shift_byte_parts(inner) else {
        return Ok(None);
    };
    if !expr_type(value_expr, ctx).is_some_and(|ty| ty_is_long_long(&ty, ctx)) {
        return Ok(None);
    }

    let value = lower_expr(ctx, value_expr)?;
    if !ctx.is_64bit_vreg(value) {
        return Ok(None);
    }
    let byte_index = match byte_index_expr {
        ByteIndexExpr::Expr(expr) => lower_expr(ctx, expr)?,
        ByteIndexExpr::Const(n) => {
            let byte = emit_const_64bit_byte_extract(ctx, value, n);
            if ty_is_unsigned(cast_ty, ctx) {
                return Ok(Some(byte));
            }
            let shl24 = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(shl24, 24));
            let up = ctx.alloc_vreg();
            ctx.emit(IrOp::Shl(up, byte, shl24));
            let neg24 = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(neg24, -24));
            let down = ctx.alloc_vreg();
            ctx.emit(IrOp::Shr(down, up, neg24));
            return Ok(Some(down));
        }
    };
    let byte = emit_64bit_byte_extract(ctx, value, byte_index);
    if ty_is_unsigned(cast_ty, ctx) {
        return Ok(Some(byte));
    }

    let shl24 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shl24, 24));
    let up = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(up, byte, shl24));
    let neg24 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(neg24, -24));
    let down = ctx.alloc_vreg();
    ctx.emit(IrOp::Shr(down, up, neg24));
    Ok(Some(down))
}

fn emit_const_64bit_byte_extract(ctx: &mut LowerCtx, value: VReg, byte_index: i64) -> VReg {
    let word = if byte_index < 4 { value } else { value + 1 };
    let lane_bits = (byte_index & 3) * 8;
    let shifted = if lane_bits == 0 {
        let copy = ctx.alloc_vreg();
        ctx.emit(IrOp::Copy(copy, word));
        copy
    } else {
        let neg_shift = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(neg_shift, -lane_bits));
        let shifted = ctx.alloc_vreg();
        ctx.emit(IrOp::Lshr(shifted, word, neg_shift));
        shifted
    };
    let mask = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask, 0xFF));
    let byte = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(byte, shifted, mask));
    byte
}

fn emit_64bit_byte_extract(ctx: &mut LowerCtx, value: VReg, byte_index: VReg) -> VReg {
    let byte = ctx.alloc_vreg();
    ctx.emit(IrOp::ExtractByte64(byte, value, byte_index));
    byte
}

/// Emit a byte-granularity store: write the low 8 bits of `val` to the
/// byte at `addr`, preserving the other three bytes of the containing
/// word.  Read-modify-write sequence:
///   word_addr = addr & ~3
///   old       = load(word_addr, 0)
///   shift     = (addr & 3) << 3
///   clear_mask= ~(0xFF << shift)
///   cleared   = old & clear_mask
///   placed    = (val & 0xFF) << shift
///   new       = cleared | placed
///   store(word_addr, 0) = new
fn emit_byte_store(ctx: &mut LowerCtx, addr: VReg, val: VReg) {
    // (BW) writes the byte alone; SELCC_NO=sub_word: the read-modify-write.
    if !crate::switches::off("sub_word") {
        ctx.emit(IrOp::StoreSub(val, addr, 0, crate::ir::SubWidth { bytes: 1, signed: false }));
        return;
    }
    let mask_word = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask_word, !3i64 & 0xFFFFFFFF));
    let word_addr = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(word_addr, addr, mask_word));
    let old = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(old, word_addr, 0));
    let three = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(three, 3));
    let low_bits = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(low_bits, addr, three));
    let shift_by = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shift_by, 3));
    let shift = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(shift, low_bits, shift_by));
    // byte_mask = 0xFF << shift
    let ff = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(ff, 0xFF));
    let byte_mask = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(byte_mask, ff, shift));
    // clear_mask = ~byte_mask
    let clear_mask = ctx.alloc_vreg();
    ctx.emit(IrOp::BitNot(clear_mask, byte_mask));
    let cleared = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(cleared, old, clear_mask));
    // placed = (val & 0xFF) << shift
    let ff2 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(ff2, 0xFF));
    let val_byte = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(val_byte, val, ff2));
    let placed = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(placed, val_byte, shift));
    // new_word = cleared | placed
    let new_word = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(new_word, cleared, placed));
    ctx.emit(IrOp::Store(new_word, word_addr, 0));
}

/// Emit a 16-bit (short) granularity load from `addr` (a byte address
/// that is short-aligned, i.e. addr & 1 == 0, but may not be
/// word-aligned).  Produces a 32-bit vreg holding the half-word at
/// `addr`, zero-extended by default and sign-extended if `signed`.
///
/// Odd packed-struct fields must use `emit_unaligned_short_load` instead.
fn emit_short_load(ctx: &mut LowerCtx, addr: VReg, signed: bool) -> VReg {
    if !crate::switches::off("sub_word") {
        let dst = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadSub(dst, addr, 0, crate::ir::SubWidth { bytes: 2, signed }));
        return dst;
    }
    let mask_word = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask_word, !3i64 & 0xFFFFFFFF));
    let word_addr = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(word_addr, addr, mask_word));
    let word = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(word, word_addr, 0));
    let two = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(two, 2));
    let two_bit = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(two_bit, addr, two));
    let three = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(three, 3));
    let shift = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(shift, two_bit, three));
    let neg_shift = ctx.alloc_vreg();
    ctx.emit(IrOp::Neg(neg_shift, shift));
    let shifted = ctx.alloc_vreg();
    ctx.emit(IrOp::Lshr(shifted, word, neg_shift));
    let mask_ffff = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask_ffff, 0xFFFF));
    let half = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(half, shifted, mask_ffff));
    if !signed {
        return half;
    }
    // Sign-extend from bit 15: (half << 16) >> 16 arithmetic.
    let shl16 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shl16, 16));
    let up = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(up, half, shl16));
    let neg16 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(neg16, -16));
    let down = ctx.alloc_vreg();
    ctx.emit(IrOp::Shr(down, up, neg16));
    down
}

/// Emit a short-granularity store: write the low 16 bits of `val` to
/// the half-word at `addr` (byte address, short-aligned), preserving
/// the other half-word of the containing 32-bit word.
///
/// Odd packed-struct fields must use `emit_unaligned_short_store` instead.
fn emit_short_store(ctx: &mut LowerCtx, addr: VReg, val: VReg) {
    if !crate::switches::off("sub_word") {
        ctx.emit(IrOp::StoreSub(val, addr, 0, crate::ir::SubWidth { bytes: 2, signed: false }));
        return;
    }
    let mask_word = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask_word, !3i64 & 0xFFFFFFFF));
    let word_addr = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(word_addr, addr, mask_word));
    let old = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(old, word_addr, 0));
    let two = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(two, 2));
    let two_bit = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(two_bit, addr, two));
    let three = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(three, 3));
    let shift = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(shift, two_bit, three));
    let ffff = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(ffff, 0xFFFF));
    let half_mask = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(half_mask, ffff, shift));
    let clear_mask = ctx.alloc_vreg();
    ctx.emit(IrOp::BitNot(clear_mask, half_mask));
    let cleared = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(cleared, old, clear_mask));
    let ffff2 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(ffff2, 0xFFFF));
    let val_half = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(val_half, val, ffff2));
    let placed = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(placed, val_half, shift));
    let new_word = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(new_word, cleared, placed));
    ctx.emit(IrOp::Store(new_word, word_addr, 0));
}

fn emit_unaligned_short_load(ctx: &mut LowerCtx, addr: VReg, signed: bool) -> VReg {
    let low = emit_byte_load(ctx, addr, false);
    let high_addr = add_byte_offset(ctx, addr, 1);
    let high = emit_byte_load(ctx, high_addr, false);
    let shift8 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shift8, 8));
    let high_shifted = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(high_shifted, high, shift8));
    let half = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(half, low, high_shifted));
    if !signed {
        return half;
    }
    let shl16 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shl16, 16));
    let up = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(up, half, shl16));
    let neg16 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(neg16, -16));
    let down = ctx.alloc_vreg();
    ctx.emit(IrOp::Shr(down, up, neg16));
    down
}

fn emit_unaligned_short_store(ctx: &mut LowerCtx, addr: VReg, val: VReg) {
    emit_byte_store(ctx, addr, val);

    let neg8 = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(neg8, -8));
    let high = ctx.alloc_vreg();
    ctx.emit(IrOp::Lshr(high, val, neg8));
    let high_addr = add_byte_offset(ctx, addr, 1);
    emit_byte_store(ctx, high_addr, high);
}

fn emit_unaligned_word_load(ctx: &mut LowerCtx, addr: VReg) -> VReg {
    let mut acc: Option<VReg> = None;
    for byte_idx in 0..4 {
        let byte_addr = add_byte_offset(ctx, addr, byte_idx);
        let byte = emit_byte_load(ctx, byte_addr, false);
        let placed = if byte_idx == 0 {
            byte
        } else {
            let shift = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(shift, (byte_idx * 8) as i64));
            let shifted = ctx.alloc_vreg();
            ctx.emit(IrOp::Shl(shifted, byte, shift));
            shifted
        };
        acc = Some(match acc {
            Some(prev) => {
                let merged = ctx.alloc_vreg();
                ctx.emit(IrOp::BitOr(merged, prev, placed));
                merged
            }
            None => placed,
        });
    }
    acc.expect("word load always emits four byte loads")
}

fn emit_unaligned_word_store(ctx: &mut LowerCtx, addr: VReg, val: VReg) {
    for byte_idx in 0..4 {
        let byte = if byte_idx == 0 {
            val
        } else {
            let neg_shift = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(neg_shift, -((byte_idx * 8) as i64)));
            let shifted = ctx.alloc_vreg();
            ctx.emit(IrOp::Lshr(shifted, val, neg_shift));
            shifted
        };
        let byte_addr = add_byte_offset(ctx, addr, byte_idx);
        emit_byte_store(ctx, byte_addr, byte);
    }
}

fn emit_unaligned_longlong_load(ctx: &mut LowerCtx, addr: VReg, double: bool) -> VReg {
    let lo = emit_unaligned_word_load(ctx, addr);
    let hi_addr = add_byte_offset(ctx, addr, 4);
    let hi = emit_unaligned_word_load(ctx, hi_addr);
    let pair = ctx.alloc_pair_for(double);
    ctx.emit(IrOp::Copy(pair, lo));
    ctx.emit(IrOp::Copy(pair + 1, hi));
    pair
}

fn emit_unaligned_longlong_store(ctx: &mut LowerCtx, addr: VReg, val: VReg) {
    emit_unaligned_word_store(ctx, addr, val);
    let hi_addr = add_byte_offset(ctx, addr, 4);
    emit_unaligned_word_store(ctx, hi_addr, val + 1);
}

fn lvalue_static_byte_offset(expr: &Expr, ctx: &LowerCtx) -> Option<u32> {
    match expr {
        Expr::Ident(_) | Expr::Deref(_) => Some(0),
        Expr::Member(base, field) => {
            let base_ty = expr_type(base, ctx)?;
            let base_off = lvalue_static_byte_offset(base, ctx).unwrap_or(0);
            if is_union_type(&base_ty, ctx) {
                return Some(base_off);
            }
            let fields = resolve_struct_fields(&base_ty, ctx)?;
            let (off, _) = struct_field_offset(fields, field, aggregate_pack(&base_ty, ctx), ctx)?;
            Some(base_off + off)
        }
        Expr::Arrow(base, field) => {
            let base_ty = expr_type(base, ctx)?;
            let base_ty = resolve_type_chain(&base_ty, ctx);
            let pointee = strip_to_pointer(&base_ty)?;
            if is_union_type(pointee, ctx) {
                return Some(0);
            }
            let fields = resolve_struct_fields(pointee, ctx)?;
            let (off, _) = struct_field_offset(fields, field, aggregate_pack(pointee, ctx), ctx)?;
            Some(off)
        }
        _ => None,
    }
}

fn lvalue_needs_unaligned_short_access(expr: &Expr, ctx: &LowerCtx) -> bool {
    lvalue_static_byte_offset(expr, ctx).is_some_and(|off| off % 2 != 0)
}

/// Whether an index in the chain of subscripts, members and arrows `expr`
/// may leave it off an `align`-byte boundary.  Each base's answer is
/// kept with it: lowering asks again at every level of a chain, which a
/// chain of 16000 arrows took time in the square of.
fn lvalue_indexed_base_can_shift_alignment(expr: &Expr, ctx: &LowerCtx, align: u32) -> bool {
    let below = |base: &crate::ast::SubExpr| {
        base.memo_fact(type_stamp(ctx), align.trailing_zeros(), |b| lvalue_indexed_base_can_shift_alignment(b, ctx, align))
    };
    match expr {
        Expr::Index(base, _) => {
            let indexed_shift = expr_type(base, ctx)
                .and_then(|t| pointee_type_resolved(&t, ctx).cloned())
                .is_some_and(|elem| {
                    !crate::types::size_bytes_ctx(&elem, ctx)
                        .max(1)
                        .is_multiple_of(align)
                });
            indexed_shift || below(base)
        }
        Expr::Member(base, _) => below(base),
        Expr::Arrow(base, _) => below(base),
        _ => false,
    }
}

/// A short through a pointer is aligned (C99 6.3.2.3p7), but where the unit
/// packs a type to bytes, a pointer to a packed member may point anywhere.
fn lvalue_short_access_may_be_unaligned(expr: &Expr, ctx: &LowerCtx) -> bool {
    (ctx.packs_to_bytes && matches!(expr, Expr::Deref(_) | Expr::Index(..) | Expr::Arrow(..)))
        || lvalue_needs_unaligned_short_access(expr, ctx)
        || lvalue_indexed_base_can_shift_alignment(expr, ctx, 2)
}

fn lvalue_needs_unaligned_word_access(expr: &Expr, ctx: &LowerCtx) -> bool {
    lvalue_static_byte_offset(expr, ctx).is_some_and(|off| off % 4 != 0)
        || lvalue_indexed_base_can_shift_alignment(expr, ctx, 4)
}

fn is_plain_32bit_scalar(ty: &Type, ctx: &LowerCtx) -> bool {
    !is_aggregate_type(ty, ctx)
        && !ty.is_float()
        && !ty_is_long_long(ty, ctx)
        && crate::types::size_bytes_ctx(ty, ctx) == 4
}

/// Per-field bitfield layout info for a Member/Arrow lvalue.  When the
/// named field is a C99 6.7.2.1 bitfield, this carries everything needed
/// for the shift-mask load and read-modify-write store: the starting bit
/// within the storage unit, the field width in bits, and whether the
/// underlying base type is signed (controls sign-extension on load).
/// The container address comes from `lower_lvalue_addr`, which already
/// points at the storage unit start because `struct_field_layout_ctx`
/// returns a byte offset aligned to the base type.
struct BitfieldInfo {
    bit_offset: u32,
    bit_width: u8,
    signed: bool,
    /// A `_Bool` field: what it holds is the value converted to `_Bool`,
    /// 1 for anything not 0 (C99 6.3.1.2), not the value's low bit.
    boolean: bool,
}

fn direct_local_member_key(expr: &Expr) -> Option<(String, String)> {
    match expr {
        Expr::Member(base, field) => match base.as_ref() {
            Expr::Ident(base) => Some((base.clone(), field.clone())),
            _ => None,
        },
        _ => None,
    }
}

fn direct_local_member_frame_slot(ctx: &LowerCtx, expr: &Expr) -> Option<(u32, Type)> {
    let Expr::Member(base, field) = expr else {
        return None;
    };
    let Expr::Ident(base_name) = base.as_ref() else {
        return None;
    };
    let LocalStorage::Stack(base_slot) = ctx.locals.get(base_name)? else {
        return None;
    };
    let base_ty = expr_type(base, ctx)?;
    if is_union_type(&base_ty, ctx) {
        let fields = resolve_struct_fields(&base_ty, ctx)?;
        let field_ty = union_field_type(fields, field, ctx)?;
        if matches!(field_ty, Type::Bitfield(..)) {
            return None;
        }
        Some((*base_slot, field_ty))
    } else {
        let fields = resolve_struct_fields(&base_ty, ctx)?;
        let (byte_off, field_ty) =
            struct_field_offset(fields, field, aggregate_pack(&base_ty, ctx), ctx)?;
        if matches!(field_ty, Type::Bitfield(..)) {
            return None;
        }
        if byte_off % 4 != 0 {
            return None;
        }
        Some((base_slot.checked_sub(byte_off / 4)?, field_ty))
    }
}

fn const_int_to_bitfield(val: i64, info: &BitfieldInfo) -> i64 {
    if info.boolean {
        return i64::from(val != 0);
    }
    let width = info.bit_width as u32;
    if width == 0 || width >= 32 {
        return val as i32 as i64;
    }
    let mask = (1u64 << width) - 1;
    let narrowed = (val as u64) & mask;
    if !info.signed {
        return narrowed as i64;
    }
    let sign_bit = 1u64 << (width - 1);
    if narrowed & sign_bit == 0 {
        narrowed as i64
    } else {
        (narrowed | !mask) as i64
    }
}

/// If the Member/Arrow expression names a bitfield field, return its
/// layout info; otherwise `None`. Honours anonymous struct/union members
/// by re-running `struct_field_layout_ctx` on the nested field list.
fn member_bitfield_info(expr: &Expr, ctx: &LowerCtx) -> Option<BitfieldInfo> {
    let (base, field) = match expr {
        Expr::Member(base, field) => (base.as_ref(), field.as_str()),
        Expr::Arrow(base, field) => (base.as_ref(), field.as_str()),
        _ => return None,
    };
    let base_ty = expr_type(base, ctx)?;
    let struct_ty = match expr {
        Expr::Member(..) => base_ty,
        Expr::Arrow(..) => strip_to_pointer(&base_ty)?.clone(),
        _ => return None,
    };
    let fields = resolve_struct_fields(&struct_ty, ctx)?;
    if is_union_type(&struct_ty, ctx) {
        let fty = union_field_type(fields, field, ctx)?;
        if let Type::Bitfield(base, width) = &fty {
            return Some(BitfieldInfo {
                bit_offset: 0,
                bit_width: *width,
                signed: !ty_is_unsigned(base, ctx),
                boolean: resolve_type(base, ctx) == Type::Bool,
            });
        }
        return None;
    }
    let (_, bit_off, bit_width) =
        crate::types::struct_field_layout_ctx(fields, field, aggregate_pack(&struct_ty, ctx), ctx)?;
    let width = bit_width?;
    let bit_offset = bit_off?;
    // Recover the underlying integer signedness from the field's
    // declared type so signed bitfields sign-extend on load.
    let fty = fields
        .iter()
        .find(|(n, _)| n == field)
        .map(|(_, t)| t.clone())
        .or_else(|| {
            // Search inside anonymous members.
            for (name, ty) in fields {
                if !name.starts_with("__anon") {
                    continue;
                }
                if let Type::Struct { fields: inner, .. } | Type::Union { fields: inner, .. } = ty {
                    if let Some(ft) = inner
                        .iter()
                        .find(|(n, _)| n == field)
                        .map(|(_, t)| t.clone())
                    {
                        return Some(ft);
                    }
                }
            }
            None
        })?;
    // `is_unsigned` alone stops at a `Type::Typedef`, so `uint32_t f : 3`
    // read back sign-extended: 5 in three bits came out as -3.
    let (signed, boolean) = match &fty {
        Type::Bitfield(base, _) => (!ty_is_unsigned(base, ctx), resolve_type(base, ctx) == Type::Bool),
        _ => return None,
    };
    Some(BitfieldInfo {
        bit_offset,
        bit_width: width,
        signed,
        boolean,
    })
}

/// Emit IR to load a bitfield from a storage unit pointed to by
/// `container_addr`. Loads the full 32-bit unit, shifts the field into
/// the low bits, masks to the field width, and sign-extends if the
/// underlying type is signed (C99 6.7.2.1 p9). Uses the same
/// Shr/Lshr/Shl idiom as `emit_byte_load` (SHARC ASHIFT takes a negated
/// count for right shifts; see the Neg emits below).
/// A field of up to 32 bits that runs from its word into the next, as a
/// `long long` one may (`unsigned long long a:8, b:32;` puts b at bits 8
/// to 39): both words, the low part of the field from the first.
fn crosses_word(info: &BitfieldInfo) -> bool {
    info.bit_offset < 32 && info.bit_offset + u32::from(info.bit_width) > 32 && info.bit_width <= 32
}

fn emit_cross_word_bitfield_load(ctx: &mut LowerCtx, container_addr: VReg, info: &BitfieldInfo) -> VReg {
    let off = i64::from(info.bit_offset);
    let width = i64::from(info.bit_width);
    let lo = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(lo, container_addr, 0));
    let hi = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(hi, container_addr, 4));
    let down = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(down, -off));
    let lo_part = ctx.alloc_vreg();
    ctx.emit(IrOp::Lshr(lo_part, lo, down));
    let up = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(up, 32 - off));
    let hi_part = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(hi_part, hi, up));
    let joined = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(joined, lo_part, hi_part));
    if width == 32 {
        return joined;
    }
    let dst = ctx.alloc_vreg();
    ctx.emit(IrOp::BitFieldExtract { dst, src: joined, pos: 0, len: width as u8, signed: info.signed });
    dst
}

fn emit_cross_word_bitfield_store(ctx: &mut LowerCtx, container_addr: VReg, val: VReg, info: &BitfieldInfo) {
    let off = i64::from(info.bit_offset);
    let width = i64::from(info.bit_width);
    let lo_bits = 32 - off;
    // The low word takes the field's low `lo_bits` bits at `off`.
    // FDEP merges without clearing: each word's part of the field is
    // cleared first.
    let lo = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(lo, container_addr, 0));
    let keep_lo = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(keep_lo, (1i64 << off) - 1));
    let lo_kept = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(lo_kept, lo, keep_lo));
    let lo_new = ctx.alloc_vreg();
    ctx.emit(IrOp::BitFieldDeposit { dst: lo_new, base: lo_kept, src: val, pos: off as u8, len: lo_bits as u8 });
    ctx.emit(IrOp::Store(lo_new, container_addr, 0));
    // The high word takes the rest at bit 0.
    let hi = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(hi, container_addr, 4));
    let down = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(down, -lo_bits));
    let rest = ctx.alloc_vreg();
    ctx.emit(IrOp::Lshr(rest, val, down));
    let hi_len = (width - lo_bits) as u8;
    let keep_hi = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(keep_hi, i64::from(!((1u32 << hi_len) - 1) as i32)));
    let hi_kept = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(hi_kept, hi, keep_hi));
    let hi_new = ctx.alloc_vreg();
    ctx.emit(IrOp::BitFieldDeposit { dst: hi_new, base: hi_kept, src: rest, pos: 0, len: hi_len });
    ctx.emit(IrOp::Store(hi_new, container_addr, 4));
}

fn emit_bitfield_load(ctx: &mut LowerCtx, container_addr: VReg, info: &BitfieldInfo) -> VReg {
    if crosses_word(info) {
        return emit_cross_word_bitfield_load(ctx, container_addr, info);
    }
    let word = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(word, container_addr, 0));
    let width = info.bit_width as i64;
    let bit_off = info.bit_offset as i64;
    // A field that fits in one word is one FEXT, sign-extending or not.
    if width > 0 && width < 32 && bit_off >= 0 && bit_off + width <= 32 {
        let dst = ctx.alloc_vreg();
        ctx.emit(IrOp::BitFieldExtract {
            dst,
            src: word,
            pos: bit_off as u8,
            len: width as u8,
            signed: info.signed,
        });
        return dst;
    }
    // Shift right by bit_offset (logical) to bring the field to bit 0,
    // then mask to `width` bits.  The shift+mask is equivalent to a
    // single pair of shifts if we want to sign-extend, but mirroring
    // the byte-load sequence keeps the signed/unsigned paths parallel.
    let shifted = if bit_off == 0 {
        word
    } else {
        let sh_imm = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(sh_imm, bit_off));
        let neg_sh = ctx.alloc_vreg();
        ctx.emit(IrOp::Neg(neg_sh, sh_imm));
        let tmp = ctx.alloc_vreg();
        ctx.emit(IrOp::Lshr(tmp, word, neg_sh));
        tmp
    };
    if info.signed && width < 32 {
        // Sign-extension shifts discard bits above the field, so a
        // separate mask is redundant on the signed path.
        let pad = 32 - width;
        let pad_imm = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(pad_imm, pad));
        let up = ctx.alloc_vreg();
        ctx.emit(IrOp::Shl(up, shifted, pad_imm));
        let neg_pad = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(neg_pad, -pad));
        let down = ctx.alloc_vreg();
        ctx.emit(IrOp::Shr(down, up, neg_pad));
        return down;
    }

    let mask_val = if width >= 32 {
        -1i64
    } else {
        (1i64 << width) - 1
    };
    let mask_imm = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask_imm, mask_val));
    let masked = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(masked, shifted, mask_imm));
    if width >= 32 {
        return masked;
    }
    masked
}

/// The symbol of the `k`-th block-scope object named `name` with static
/// storage in function `func`, counted from 0 in the order the function
/// declares them.  A `.` is in no identifier, so no other function's
/// or name's symbol is spelled the same (`f` and `a_b`, `f_a` and `b`).
pub fn static_local_symbol(func: &str, name: &str, k: usize) -> String {
    if k == 0 {
        format!("_{func}.{name}")
    } else {
        format!("_{func}.{name}.{k}")
    }
}

/// A static local's initializer as the module's data sees it: a static
/// local it names, `static int *p = a;` with `a` a static local too, by
/// the symbol it is emitted under.
fn name_static_locals(ctx: &LowerCtx, e: &Expr) -> Expr {
    let r = |x: &Expr| SubExpr::new(name_static_locals(ctx, x));
    match e {
        Expr::Ident(n) => match ctx.locals.get(n) {
            Some(LocalStorage::Static(sym)) => Expr::Ident(sym.clone()),
            _ => e.clone(),
        },
        Expr::AddrOf(x) => Expr::AddrOf(r(x)),
        Expr::Deref(x) => Expr::Deref(r(x)),
        Expr::Cast(t, x) => Expr::Cast(t.clone(), r(x)),
        Expr::Member(x, f) => Expr::Member(r(x), f.clone()),
        Expr::Arrow(x, f) => Expr::Arrow(r(x), f.clone()),
        Expr::Index(a, b) => Expr::Index(r(a), r(b)),
        Expr::Binary { op, lhs, rhs } => Expr::Binary { op: *op, lhs: r(lhs), rhs: r(rhs) },
        Expr::Unary { op, operand } => Expr::Unary { op: *op, operand: r(operand) },
        Expr::Ternary { cond, then_expr, else_expr } => {
            Expr::Ternary { cond: r(cond), then_expr: r(then_expr), else_expr: r(else_expr) }
        }
        Expr::Comma(a, b) => Expr::Comma(r(a), r(b)),
        Expr::InitList(items) => Expr::InitList(items.iter().map(|x| name_static_locals(ctx, x)).collect()),
        Expr::DesignatedInit { field, value } => Expr::DesignatedInit { field: field.clone(), value: r(value) },
        Expr::ArrayDesignator { index, value } => Expr::ArrayDesignator { index: r(index), value: r(value) },
        _ => e.clone(),
    }
}

/// The constant `v` holds, when the ops just before, in this block,
/// load it, through copies: a def past a label may be one of several.
fn block_constant(ctx: &LowerCtx, mut v: VReg) -> Option<i64> {
    // `-k` and `~k` are lowered as an op on k's load.
    let mut negate = false;
    let mut invert = false;
    for op in ctx.ops.iter().rev().take(32) {
        match op {
            IrOp::Label(_) => return None,
            IrOp::LoadImm(d, k) if *d == v => {
                let k = if invert { !*k } else { *k };
                return Some(if negate { (k as i32).wrapping_neg() as i64 } else { k });
            }
            IrOp::Copy(d, src) if *d == v => v = *src,
            IrOp::Neg(d, src) if *d == v && !negate && !invert => {
                negate = true;
                v = *src;
            }
            IrOp::BitNot(d, src) if *d == v && !negate && !invert => {
                invert = true;
                v = *src;
            }
            _ if crate::ir_opt::dest_vregs(op).contains(&v) => return None,
            _ => {}
        }
    }
    None
}

/// What a bit-field holds once `val` is stored in it, the value of the
/// assignment (C99 6.5.16p3): `val` cut to the field's width, and
/// sign-extended from it for a signed field.
fn bitfield_value(ctx: &mut LowerCtx, val: VReg, info: &BitfieldInfo) -> VReg {
    let width = info.bit_width as i64;
    if width >= 32 {
        return val;
    }
    // A constant is cut at compile time, and one the field holds as it
    // is stays the same vreg: `(void)(s.f = 3)` costs nothing more.
    if let Some(k) = block_constant(ctx, val) {
        let cut = if info.signed { (k << (64 - width)) >> (64 - width) } else { k & ((1i64 << width) - 1) };
        if cut == k {
            return val;
        }
        let v = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(v, cut));
        return v;
    }
    if info.signed {
        let pad = 32 - width;
        let pad_imm = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(pad_imm, pad));
        let up = ctx.alloc_vreg();
        ctx.emit(IrOp::Shl(up, val, pad_imm));
        let neg_pad = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(neg_pad, -pad));
        let down = ctx.alloc_vreg();
        ctx.emit(IrOp::Shr(down, up, neg_pad));
        return down;
    }
    let mask = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(mask, (1i64 << width) - 1));
    let masked = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(masked, val, mask));
    masked
}

/// Emit IR to store `val` into a bitfield whose storage unit starts at
/// `container_addr`. Read-modify-write: load container, clear the field
/// slot, OR in `(val & field_mask) << bit_offset`, store back. This
/// matches the pattern in `emit_byte_store` and preserves bits outside
/// the field per C99 6.7.2.1.
fn emit_bitfield_store(ctx: &mut LowerCtx, container_addr: VReg, val: VReg, info: &BitfieldInfo) {
    if crosses_word(info) {
        return emit_cross_word_bitfield_store(ctx, container_addr, val, info);
    }
    let width = info.bit_width as i64;
    let bit_off = info.bit_offset as i64;
    let field_mask_val = if width >= 32 {
        -1i64
    } else {
        (1i64 << width) - 1
    };
    let shifted_mask_val = (field_mask_val as u64).wrapping_shl(bit_off as u32) as i64;

    let old = ctx.alloc_vreg();
    ctx.emit(IrOp::Load(old, container_addr, 0));
    // clear_mask = ~(field_mask << bit_offset)
    let clear_mask = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(clear_mask, !shifted_mask_val));
    let cleared = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(cleared, old, clear_mask));
    // FDEP truncates and places the field in one instruction; the
    // clear above is still needed because FDEP itself does not merge.
    if width > 0 && width < 32 && bit_off >= 0 && bit_off + width <= 32 {
        // A fresh destination: `masked_with` and `aligned4` in the
        // constant folder are never invalidated, so they read a second
        // definition of a vreg as still carrying the first one's
        // properties -- writing the deposit back into `cleared` had the
        // folder drop the *next* field write's mask as redundant.
        let new_word = ctx.alloc_vreg();
        ctx.emit(IrOp::BitFieldDeposit {
            dst: new_word,
            base: cleared,
            src: val,
            pos: bit_off as u8,
            len: width as u8,
        });
        ctx.emit(IrOp::Store(new_word, container_addr, 0));
        return;
    }
    // placed = (val & field_mask) << bit_offset
    let fm = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(fm, field_mask_val));
    let truncated = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(truncated, val, fm));
    let placed = if bit_off == 0 {
        truncated
    } else {
        let sh_imm = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(sh_imm, bit_off));
        let tmp = ctx.alloc_vreg();
        ctx.emit(IrOp::Shl(tmp, truncated, sh_imm));
        tmp
    };
    let new_word = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(new_word, cleared, placed));
    ctx.emit(IrOp::Store(new_word, container_addr, 0));
}

/// Multiply `index` by `sizeof(elem_ty)` in bytes and return a new vreg
/// holding the scaled offset. When `sizeof` is 1 (character types), the
/// input vreg is returned unchanged to avoid emitting a `× 1` multiply.
/// A `sizeof` of 0 is treated as 1 so that a forward-declared struct
/// pointer does not silently collapse every index to zero.
/// Bring a subscript or pointer offset down to the one word an address
/// occupies on this target.
fn narrow_index_to_word(ctx: &mut LowerCtx, index: VReg) -> VReg {
    if !ctx.is_64bit_vreg(index) {
        return index;
    }
    let dst = ctx.alloc_vreg();
    ctx.emit(IrOp::LongLongToInt(dst, index));
    dst
}

/// The row type of a VLA object with each run-time level a VLA typedef
/// counted by that level's vreg, `levels` holding one vreg per level of
/// `ty`.
fn vla_object_row_levels(ctx: &mut LowerCtx, name: &str, ty: &Type, levels: &[VReg], level: usize) -> Type {
    match resolve_type(ty, ctx).unqualified() {
        Type::Array(inner, size) if !levels.is_empty() => {
            let inner = vla_object_row_levels(ctx, name, inner, &levels[1..], level + 1);
            match size {
                Some(n) => Type::Array(Arc::new(inner), Some(*n)),
                None => {
                    let td = format!("__vmobj_{name}_{level}");
                    ctx.typedefs.push((td.clone(), Type::Array(Arc::new(inner), None)));
                    ctx.vla_typedefs.insert(td.clone(), levels[0]);
                    ctx.vla_typedef_dims.remove(td.as_str());
                    Type::Typedef(td)
                }
            }
        }
        _ => ty.clone(),
    }
}

/// A VLA parameter's type with what it points at made one typedef per
/// run-time level, the bounds lowered here, on entry; `None` when the
/// pointer's levels and the bounds do not pair up.
fn vla_param_type(ctx: &mut LowerCtx, name: &str, ty: &Type, dims: &[Expr]) -> Result<Option<Type>> {
    fn unsized_levels(ty: &Type) -> usize {
        match ty {
            Type::Array(inner, size) => usize::from(size.is_none()) + unsized_levels(inner),
            _ => 0,
        }
    }
    Ok(match ty {
        Type::Const(inner) => vla_param_type(ctx, name, inner, dims)?.map(|t| Type::Const(Arc::new(t))),
        Type::Volatile(inner) => vla_param_type(ctx, name, inner, dims)?.map(|t| Type::Volatile(Arc::new(t))),
        Type::Restrict(inner) => vla_param_type(ctx, name, inner, dims)?.map(|t| Type::Restrict(Arc::new(t))),
        Type::Pointer(row) if !dims.is_empty() && unsized_levels(row) == dims.len() => {
            Some(Type::Pointer(Arc::new(vla_param_levels(ctx, name, row, dims, 0)?)))
        }
        _ => None,
    })
}

fn vla_param_levels(ctx: &mut LowerCtx, name: &str, ty: &Type, dims: &[Expr], level: usize) -> Result<Type> {
    Ok(match ty {
        Type::Array(inner, None) => {
            let count = lower_expr(ctx, &dims[0])?;
            let inner = vla_param_levels(ctx, name, inner, &dims[1..], level + 1)?;
            let td = format!("__vmparam_{name}_{level}");
            ctx.typedefs.push((td.clone(), Type::Array(Arc::new(inner), None)));
            ctx.vla_typedefs.insert(td.clone(), count);
            ctx.vla_typedef_dims.remove(td.as_str());
            Type::Typedef(td)
        }
        Type::Array(inner, Some(n)) => {
            Type::Array(Arc::new(vla_param_levels(ctx, name, inner, dims, level + 1)?), Some(*n))
        }
        other => other.clone(),
    })
}

/// The run-time byte size of `ty` when it names a VLA typedef: the
/// count captured at the typedef times the element.
///
/// The element is what the count counts.  With every level of the typedef
/// recorded that is the scalar at the bottom; otherwise it is the element
/// below the run-time bound, which may itself be a VLA typedef with a
/// run-time size of its own -- each level of a `T (*p)[n][m]` is.  Taking
/// the element's static size gave 1 for an `Array(_, None)`, so `sizeof *p`
/// of `int (*p)[10][12]` came out 120.
fn vla_typedef_bytes(ctx: &mut LowerCtx, ty: &Type) -> Option<VReg> {
    let count = typedef_vla_count(ctx, ty.unqualified())?;
    let leveled = typedef_vla_dims(ctx, ty.unqualified()).is_some();
    let elem = match resolve_type(ty, ctx).unqualified() {
        Type::Array(elem, _) => Some((**elem).clone()),
        _ => None,
    };
    if !leveled {
        if let Some(elem_size) = elem.as_ref().and_then(|e| vla_typedef_bytes(ctx, e)) {
            let dst = ctx.alloc_vreg();
            ctx.emit(IrOp::Mul(dst, count, elem_size));
            return Some(dst);
        }
    }
    let elem_bytes = match &elem {
        Some(elem) if leveled => vla_innermost_elem_bytes(elem, ctx),
        Some(elem) => vla_scalar_elem_bytes(elem, ctx),
        None => 1,
    };
    let dst = ctx.alloc_vreg();
    if elem_bytes == 1 {
        ctx.emit(IrOp::Copy(dst, count));
    } else {
        let esz = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(esz, elem_bytes as i64));
        ctx.emit(IrOp::Mul(dst, count, esz));
    }
    Some(dst)
}

fn scale_index_by_elem(ctx: &mut LowerCtx, index: VReg, elem_ty: &Type) -> VReg {
    // A pointer to a VLA typedef steps by its run-time size.
    if let Some(size) = vla_typedef_bytes(ctx, elem_ty) {
        let dst = ctx.alloc_vreg();
        ctx.emit(IrOp::Mul(dst, index, size));
        return dst;
    }
    // C99 6.5.6 p8: pointer + integer advances by `sizeof(*p)` bytes.
    // Memory is byte-addressed in `-char-size-8` mode; char-element
    // arrays are byte-packed (see `size_words_ctx`) so stride-1
    // indexing walks byte-by-byte through the packed layout and
    // `(char *)&int` aliases behave as C99 requires.  Wider scalars
    // (short, int, long long) keep their byte sizes (2, 4, 8).
    let size = crate::types::size_bytes_ctx(elem_ty, ctx).max(1);
    if size == 1 {
        return index;
    }
    let sz = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(sz, size as i64));
    let dst = ctx.alloc_vreg();
    ctx.emit(IrOp::Mul(dst, index, sz));
    dst
}

/// One vreg per array level, outermost first, pairing the type's
/// dimensions with the run-time bounds recorded for them.
///
/// Recording only the run-time bounds made the list disagree with the
/// levels the moment a fixed dimension sat beside a variable one:
/// `int a[4][n]` has two levels and one bound, so a subscript at depth
/// 0 looked past the `4` it should have stepped over.  A fixed level
/// contributes its own size as a constant, which keeps the list and
/// the subscript depth in step and lets one product serve both the
/// stride and the object's element count.
///
/// For an object, `of_typedefs` takes an element that is a VLA typedef
/// as the levels captured with it; a typedef of one keeps counting its
/// rows, which its own lowering sizes.
fn vla_level_vregs(
    ctx: &mut LowerCtx,
    ty: &Type,
    dims: &[Expr],
    of_typedefs: bool,
) -> Result<Option<Vec<VReg>>> {
    // The shape first: a length is evaluated once, by whoever takes it,
    // so nothing is lowered here unless every level is.
    // An element that is a VLA typedef, `B b1[n]` with `typedef int
    // B[x]`, brings the levels captured at the typedef.
    let mut sizes: Vec<Option<usize>> = Vec::new();
    let mut cur = ty.clone();
    let mut typedef_levels: Option<Vec<VReg>> = None;
    loop {
        if of_typedefs && !sizes.is_empty() && typedef_vla_count(ctx, cur.unqualified()).is_some() {
            typedef_levels = array_of_vla_typedef_levels(ctx, cur.unqualified());
            if typedef_levels.is_none() {
                return Ok(None);
            }
            break;
        }
        match resolve_type(&cur, ctx).unqualified() {
            Type::Array(inner, size) => {
                sizes.push(*size);
                cur = (**inner).clone();
            }
            _ => break,
        }
    }
    let dynamic = sizes.iter().filter(|s| s.is_none()).count();
    let depth = sizes.len() + typedef_levels.as_ref().map_or(0, Vec::len);
    if (dynamic == 0 && typedef_levels.is_none()) || depth < 2 || dynamic != dims.len() {
        return Ok(None);
    }
    let mut levels: Vec<VReg> = Vec::new();
    let mut next_dim = 0usize;
    for size in sizes {
        match size {
            Some(n) => {
                let v = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(v, n as i64));
                levels.push(v);
            }
            None => {
                levels.push(lower_expr(ctx, &dims[next_dim])?);
                next_dim += 1;
            }
        }
    }
    levels.extend(typedef_levels.unwrap_or_default());
    Ok(Some(levels))
}

/// Product of every level: the object's element count, counted in the
/// scalar at the bottom.
fn vla_levels_product(ctx: &mut LowerCtx, levels: &[VReg]) -> Option<VReg> {
    let (first, rest) = levels.split_first()?;
    let mut acc = *first;
    for v in rest {
        let prod = ctx.alloc_vreg();
        ctx.emit(IrOp::Mul(prod, acc, *v));
        acc = prod;
    }
    Some(acc)
}

/// Whether `ty` is an array, of fixed sizes, of a VLA typedef: `typedef
/// int row_t[n]; row_t rows[2];` is `int rows[2][n]`.
fn array_of_vla_typedef(ctx: &LowerCtx, ty: &Type) -> bool {
    let mut cur = ty;
    let mut outer = false;
    loop {
        match cur.unqualified() {
            Type::Array(inner, Some(_)) => {
                outer = true;
                cur = inner;
            }
            t @ Type::Typedef(_) => return outer && typedef_vla_count(ctx, t).is_some(),
            _ => return false,
        }
    }
}

/// The levels of such an array, a vreg each: its own fixed sizes, then
/// the typedef's levels -- those captured with it, or its run-time count
/// and the fixed sizes below that.
fn array_of_vla_typedef_levels(ctx: &mut LowerCtx, ty: &Type) -> Option<Vec<VReg>> {
    let mut fixed = Vec::new();
    let mut cur = ty.clone();
    while let Type::Array(inner, Some(n)) = cur.unqualified().clone() {
        fixed.push(n);
        cur = Arc::unwrap_or_clone(inner);
    }
    let inner = match typedef_vla_dims(ctx, &cur) {
        Some(levels) => levels,
        None => {
            let mut levels = vec![typedef_vla_count(ctx, &cur)?];
            let mut below = match resolve_type(&cur, ctx).unqualified() {
                Type::Array(elem, None) => (**elem).clone(),
                _ => return None,
            };
            while let Type::Array(elem, Some(n)) = resolve_type(&below, ctx).unqualified().clone() {
                let v = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(v, n as i64));
                levels.push(v);
                below = Arc::unwrap_or_clone(elem);
            }
            levels
        }
    };
    let mut levels = Vec::new();
    for n in fixed {
        let v = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(v, n as i64));
        levels.push(v);
    }
    levels.extend(inner);
    Some(levels)
}

/// The element count captured for a VLA typedef, when `ty` names one.
/// Whether `ty` is a variable length array type, through typedefs and
/// qualifiers: its typedef carries the run-time length.
fn is_vla_type(ctx: &LowerCtx, ty: &Type) -> bool {
    match ty {
        Type::Const(t) | Type::Volatile(t) | Type::Restrict(t) => is_vla_type(ctx, t),
        Type::Typedef(name) => {
            ctx.vla_typedefs.contains_key(name) || ctx.resolve_typedef(name).is_some_and(|t| t != ty && is_vla_type(ctx, t))
        }
        _ => false,
    }
}

fn typedef_vla_count(ctx: &LowerCtx, ty: &Type) -> Option<VReg> {
    match ty {
        Type::Typedef(name) => ctx.vla_typedefs.get(name).copied(),
        _ => None,
    }
}

/// The run-time dimensions captured for a VLA typedef, when `ty` names
/// one with more than a single bound.
fn typedef_vla_dims(ctx: &LowerCtx, ty: &Type) -> Option<Vec<VReg>> {
    match ty {
        Type::Typedef(name) => ctx.vla_typedef_dims.get(name).cloned(),
        _ => None,
    }
}

/// Byte size of the scalar below every array level.
fn vla_innermost_elem_bytes(ty: &Type, ctx: &LowerCtx) -> u32 {
    let resolved = resolve_type(ty, ctx);
    match resolved.unqualified() {
        Type::Array(inner, _) => vla_innermost_elem_bytes(inner, ctx),
        other => crate::types::size_bytes_ctx(other, ctx).max(1),
    }
}

/// Byte size of the element a VLA's run-time count counts.
///
/// The count is the product of the *run-time* dimensions, so the
/// element it counts is whatever sits below them: peel the unsized
/// array layers and no others.  Taking the immediate element type gave
/// `int a[n][m]` one byte per element, since an `Array(int, None)` has
/// no size of its own, and the object was allocated at a fraction of
/// what it addresses.  Peeling every layer instead is the opposite
/// mistake: `typedef int m_t[n][3]` counts rows of three, so its
/// element is the 12-byte row and not the 4-byte int inside it.
fn vla_scalar_elem_bytes(ty: &Type, ctx: &LowerCtx) -> u32 {
    let resolved = resolve_type(ty, ctx);
    match resolved.unqualified() {
        Type::Array(inner, None) => vla_scalar_elem_bytes(inner, ctx),
        other => crate::types::size_bytes_ctx(other, ctx).max(1),
    }
}

/// The array a subscript chain is rooted at, and how many of its
/// dimensions the chain has already selected.
///
/// `b[i]` has selected none of `b`'s dimensions when its stride is
/// computed, `b[i][j]` has selected one.  The stride is the product of
/// the dimensions after that, which is why the count matters and why
/// the base expression rather than the variable name is what has to be
/// examined.
fn vla_subscript_root(base: &Expr) -> Option<(&str, usize)> {
    let mut depth = 0usize;
    let mut cur = base;
    loop {
        match cur {
            Expr::Index(inner, _) => {
                depth += 1;
                cur = inner;
            }
            Expr::Ident(name) => return Some((name.as_str(), depth)),
            _ => return None,
        }
    }
}

/// Product of the run-time dimensions from `start` onwards, or `None`
/// when there are none left.
fn vla_product_from(ctx: &mut LowerCtx, name: &str, start: usize) -> Option<VReg> {
    let dims = ctx.vla_dim_vregs.get(name)?.clone();
    let rest = dims.get(start..)?;
    let (first, more) = rest.split_first()?;
    let mut acc = *first;
    for d in more {
        let prod = ctx.alloc_vreg();
        ctx.emit(IrOp::Mul(prod, acc, *d));
        acc = prod;
    }
    Some(acc)
}

/// Element count of one step at `depth`: the dimensions *below* the one
/// being selected.  `None` when none are left, in which case the step
/// is a single element and the ordinary element-size path applies.
fn vla_stride_elems(ctx: &mut LowerCtx, name: &str, depth: usize) -> Option<VReg> {
    if ctx.vla_dim_vregs.contains_key(name) {
        return vla_product_from(ctx, name, depth + 1);
    }
    // A VLA *parameter* has already decayed to a pointer to its row --
    // `int a[n][n]` is `int (*a)[n]` -- so the one bound recorded for it
    // is the row length itself, with no outer dimension to step past.
    if depth == 0 {
        return ctx.vla_dims.get(name).copied();
    }
    None
}

fn scale_index_for_base(ctx: &mut LowerCtx, index: VReg, base: &Expr, elem_ty: &Type) -> VReg {
    if let Some((root, depth)) = vla_subscript_root(base) {
        // A run-time dimension below this one makes the step shorter
        // than the whole object: without it `&a[1][0] - &a[0][0]` comes
        // out the size of the entire array.
        if let Some(dim_vreg) = vla_stride_elems(ctx, root, depth) {
            if let Type::Array(inner, None) = resolve_type(elem_ty, ctx).unqualified() {
                // The stride is counted in the scalar at the bottom,
                // because the level product it multiplies already
                // covers every dimension below this one -- fixed ones
                // included.  Using the row's own byte size counted a
                // fixed inner dimension twice and `int b[2][n][3]`
                // stepped three times too far.
                let inner_size = vla_innermost_elem_bytes(inner, ctx);
                let row_elems = if inner_size == 1 {
                    dim_vreg
                } else {
                    let elem_sz = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(elem_sz, inner_size as i64));
                    let row_bytes = ctx.alloc_vreg();
                    ctx.emit(IrOp::Mul(row_bytes, dim_vreg, elem_sz));
                    row_bytes
                };
                let dst = ctx.alloc_vreg();
                ctx.emit(IrOp::Mul(dst, index, row_elems));
                return dst;
            }
        }
    }
    scale_index_by_elem(ctx, index, elem_ty)
}

/// Determine the C type of an integer literal based on its suffix and value
/// per C99 6.4.4.1.  For unsuffixed decimals the sequence is int -> long ->
/// long long.  For suffixed literals the suffix determines the minimum type.
pub(crate) fn int_literal_type(val: i64, suffix: IntSuffix) -> Type {
    match suffix {
        IntSuffix::None => {
            // Unsuffixed decimal: int -> long (== int on SHARC) -> long long
            if val >= i32::MIN as i64 && val <= i32::MAX as i64 {
                Type::Int
            } else {
                Type::LongLong
            }
        }
        IntSuffix::U => {
            if val as u64 <= u32::MAX as u64 {
                Type::Unsigned(Arc::new(Type::Int))
            } else {
                Type::ULongLong
            }
        }
        IntSuffix::L => {
            // On SHARC long == int (32 bits).  Hex/octal `L` literals whose
            // value does not fit signed long but does fit unsigned long have
            // type unsigned long; the lexer does not currently preserve
            // the base, so take the 32-bit unsigned interpretation for any
            // value that does not fit signed long.
            if val >= i32::MIN as i64 && val <= i32::MAX as i64 {
                Type::Int
            } else if val as u64 <= u32::MAX as u64 {
                Type::Unsigned(Arc::new(Type::Int))
            } else {
                Type::LongLong
            }
        }
        IntSuffix::UL => {
            if val as u64 <= u32::MAX as u64 {
                Type::Unsigned(Arc::new(Type::Int))
            } else {
                Type::ULongLong
            }
        }
        // The lexer resolves each constant's C99 6.4.4.1 candidate list and
        // hands on the suffix that names the resulting type, so an `LL` here
        // really is `long long`.  Reading the sign instead -- as this did
        // while the lexer could not tell `0xFFFFFFFFFFFFFFFFLL` from a folded
        // `0LL - 1LL` -- made every negative folded constant unsigned, and
        // `0 < (0LL - 1LL)` came out true.
        IntSuffix::LL => Type::LongLong,
        IntSuffix::Ull => Type::ULongLong,
    }
}

/// Infer the type of an expression from context (variable types, pointer
/// dereference, struct member access). Returns `None` when the type cannot
/// be determined.
/// C99 6.5.2.1 p2: `E1[E2]` is identical to `(*((E1)+(E2)))`. Addition is
/// commutative, so `2[arr]` is well-formed and equivalent to `arr[2]`.
/// All downstream lowering paths assume the first operand of `Expr::Index`
/// is the pointer / array operand (so its pointee type drives stride
/// scaling and aggregate-decay rules). This helper inspects both operands
/// and returns them in canonical `(pointer_or_array, integer)` order, so
/// `2[arr]` lowers identically to `arr[2]` regardless of how the user
/// wrote the subscript. When neither operand resolves to a pointer / array
/// type (e.g. an unresolved typedef in dead code), the original order is
/// preserved so existing callers that rely on the literal AST shape keep
/// working.
fn canonical_index_operands<'a, E: Typed>(
    base: &'a E,
    idx: &'a E,
    ctx: &LowerCtx,
) -> (&'a E, &'a E) {
    let base_is_ptr = base.ty(ctx)
        .as_ref()
        .map(|t| {
            let r = resolve_type_chain(t, ctx);
            matches!(r.unqualified(), Type::Pointer(_) | Type::Array(_, _))
        })
        .unwrap_or(false);
    if base_is_ptr {
        return (base, idx);
    }
    let idx_is_ptr = idx.ty(ctx)
        .as_ref()
        .map(|t| {
            let r = resolve_type_chain(t, ctx);
            matches!(r.unqualified(), Type::Pointer(_) | Type::Array(_, _))
        })
        .unwrap_or(false);
    if idx_is_ptr {
        (idx, base)
    } else {
        (base, idx)
    }
}

/// Whether the identifier `n` names a function where it is read.
/// `known_functions` also holds every extern object, so it cannot tell.
fn names_function(ctx: &LowerCtx, n: &str) -> bool {
    !ctx.local_types.contains_key(n) && (ctx.function_return_types.contains_key(n) || ctx.declared_functions.contains(n))
}

/// Whether `e` designates a function: its name, or `*` of a function or
/// of a pointer to one, which is that function again (C99 6.5.3.2p4).
fn function_designator(ctx: &LowerCtx, e: &Expr) -> bool {
    match e {
        Expr::Ident(n) => names_function(ctx, n),
        // `*&f` too: `&f` points at the function f (C99 6.5.3.2p3).
        Expr::Deref(inner) => {
            function_designator(ctx, inner)
                || matches!(inner.as_ref(), Expr::AddrOf(f) if function_designator(ctx, f))
                || expr_type(inner, ctx).is_some_and(|t| is_direct_function_ptr_type(&t, ctx))
        }
        _ => false,
    }
}

/// An expression or an operand, whose type can be asked.
trait Typed {
    fn ty(&self, ctx: &LowerCtx) -> Option<Type>;
}

impl Typed for Expr {
    fn ty(&self, ctx: &LowerCtx) -> Option<Type> {
        expr_type(self, ctx)
    }
}

impl Typed for SubExpr {
    fn ty(&self, ctx: &LowerCtx) -> Option<Type> {
        sub_type(self, ctx)
    }
}

/// [`expr_type`] of an operand, found once for as long as nothing it
/// depends on changes: asked again at every level of a long expression,
/// each level would find its whole subtree's types again.
fn sub_type(e: &SubExpr, ctx: &LowerCtx) -> Option<Type> {
    e.memo_type(type_stamp(ctx), |x| expr_type(x, ctx))
}

fn expr_type(expr: &Expr, ctx: &LowerCtx) -> Option<Type> {
    match expr {
        Expr::IntLit(val, suffix) => Some(int_literal_type(*val, *suffix)),
        // size_t (C99 6.5.3.4p4), `unsigned int` as stddef.h has it.
        Expr::Sizeof(_) => Some(Type::Unsigned(Arc::new(Type::Int))),
        Expr::CharLit(_) => Some(Type::Int),
        Expr::FloatLit(_) => Some(Type::Float),
        Expr::DoubleLit(_) => Some(Type::Double { long: false }),
        Expr::ImagLit(_) => Some(Type::Complex(Arc::new(Type::Float))),
        // C99 6.4.5: a narrow string literal has type `char[N+1]` where
        // N is the byte length of the encoded sequence; the trailing
        // NUL accounts for the +1. C99 6.5.3.4 then makes
        // `sizeof("hello")` evaluate to the array byte size (6), not
        // the pointer size that would result from array-to-pointer
        // decay.
        Expr::StringLit(s) => Some(Type::Array(
            Arc::new(Type::Char { signed: false }),
            Some(crate::lex::literal_len(s) + 1),
        )),
        // Wide string literal: `wchar_t[N+1]`. wchar_t is 32-bit on
        // SHARC and we model it as `Int` here (matches the wide-string
        // lowering elsewhere in this file).
        Expr::WideStringLit(chars) => Some(Type::Array(Arc::new(Type::Int), Some(chars.len() + 1))),
        Expr::Ident(name) => ctx
            .local_types
            .get(name)
            .cloned()
            .or_else(|| ctx.globals.get(name).cloned()),
        Expr::Cast(ty, inner) => {
            // C99 6.7.8p22: a compound literal whose declared type is an
            // array of unknown size takes its size from the initializer
            // list. Without this, `sizeof((int[]){1,2,3})` would query
            // size of `Array(Int, None)`, which is 0.
            if let (Type::Array(elem, None), Expr::InitList(items)) = (ty, inner.as_ref()) {
                return Some(Type::Array(elem.clone(), Some(crate::ast::init_list_len(items, const_i64_expr))));
            }
            Some(ty.clone())
        }
        Expr::Unary { op, operand } => {
            if *op == UnaryOp::LogNot {
                return Some(Type::Int);
            }
            // Apply integer promotion on the operand type.  Resolve the
            // typedef chain first, the way the binary arm below does:
            // integer_promoted matches on Unsigned(Char | Short), so a
            // `uint8_t` arriving as Typedef fell through unpromoted and kept
            // its unsigned type.  `~c` is then treated as unsigned, and C99
            // 6.5.3.3 p4 makes it a *signed* int -- so widening it to 64 bits
            // zero-extended and `>>` shifted in zeros.
            sub_type(operand, ctx).map(|t| resolve_type(&t, ctx).integer_promoted())
        }
        Expr::Binary { op, lhs, rhs } => {
            // Apply integer promotions, then usual arithmetic conversions.
            let lt = sub_type(lhs, ctx).map(|t| resolve_type(&t, ctx).integer_promoted());
            let rt = sub_type(rhs, ctx).map(|t| resolve_type(&t, ctx).integer_promoted());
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
                return Some(Type::Int);
            }
            // C99 6.5.7p3: a shift's result has the type of its promoted left
            // operand.  The count's type is not part of the result, so
            // `sizeof(1 >> 0LL)` is 4, not 8.
            if matches!(op, BinaryOp::Shl | BinaryOp::Shr) {
                return lt;
            }
            // C99 6.3.2.1p3: an array operand decays to a pointer to its
            // first element, so `arr + n` has pointer type.  Reported as a
            // plain array the arms below fall through to the integer case,
            // and `(arr + n) - arr` then skips the 6.5.6p9 division by the
            // element size and answers in bytes.
            let decay = |t: Type| match t.unqualified() {
                Type::Array(elem, _) => Type::Pointer(elem.clone()),
                _ => t,
            };
            let lt = lt.map(decay);
            let rt = rt.map(decay);
            // C99 6.5.6p9: subtracting two pointers yields a ptrdiff_t,
            // an integer -- not a pointer.  Reporting the pointer type here
            // made the pointer-arithmetic scaling below treat a following
            // `+ n` as pointer + integer, so `(a - b) * 100 + a->x` added
            // `a->x * sizeof(*a)` instead of `a->x`.
            if matches!(op, BinaryOp::Sub)
                && lt.as_ref().is_some_and(Type::is_pointer)
                && rt.as_ref().is_some_and(Type::is_pointer)
            {
                return Some(Type::Int);
            }
            // Complex operations: if either operand is complex, result is complex.
            match (&lt, &rt) {
                (Some(Type::Complex(e)), _) | (_, Some(Type::Complex(e))) => {
                    Some(Type::Complex(e.clone()))
                }
                (Some(l), Some(r)) if l.is_float() || r.is_float() => {
                    Some(Type::usual_arithmetic_conversion(l, r))
                }
                (Some(t), _) if t.is_float() => lt,
                (_, Some(t)) if t.is_float() => rt,
                (Some(t), _) if t.is_pointer() => lt,
                (_, Some(t)) if t.is_pointer() => rt,
                (Some(l), Some(r)) if l.is_integer() && r.is_integer() => {
                    // Usual arithmetic conversions for integers.
                    Some(Type::usual_arithmetic_conversion(l, r))
                }
                (Some(t), _) if t.is_integer() => lt,
                (_, Some(t)) if t.is_integer() => rt,
                _ => lt.or(rt),
            }
        }
        Expr::Deref(inner) => {
            let inner_ty = sub_type(inner, ctx)?;
            // Resolve typedef chains so `*p` on a `typedef int(*P)[3]; P p`
            // reports an `int[3]` value type, not None. Without this the
            // outer `[i]` cannot compute the `sizeof(int)` stride and
            // emits a raw-index Add.
            let resolved = resolve_type_chain(&inner_ty, ctx);
            // C99 6.3.2.1p4: `*f` on a function pointer is a function
            // designator, and a function designator converts straight
            // back to a pointer to it.  Reporting `None` here left
            // `(*fp)(x)` with no callee type, so the pointer's
            // parameter list -- and the conventions that depend on it
            // -- were invisible at the call.
            if is_direct_function_ptr_type(&resolved, ctx) {
                return Some(resolved);
            }
            strip_to_pointer(&resolved).cloned()
        }
        Expr::Index(a, b) => {
            // C99 6.5.2.1: subscript is commutative; `2[arr]` is equivalent
            // to `arr[2]`. Find which operand is the pointer / array.
            let (base, _) = canonical_index_operands(a, b, ctx);
            let base_ty = sub_type(base, ctx)?;
            // See Deref above for why typedef resolution is required.
            let resolved = resolve_type_chain(&base_ty, ctx);
            match resolved.unqualified() {
                // An element of a qualified *array* carries the array's
                // qualifier -- `vs.c[1]` on a volatile struct is a
                // volatile char.  A qualified *pointer* is a different
                // thing: `int *volatile p` says the pointer is
                // volatile, not what it points at, so only the array
                // case propagates.
                Type::Array(elem, _) => {
                    Some(qualify_member_from_base(&resolved, (**elem).clone(), ctx))
                }
                Type::Pointer(elem) => Some((**elem).clone()),
                _ => None,
            }
        }
        Expr::Member(base, field) => {
            let base_ty = sub_type(base, ctx)?;
            let fields = resolve_struct_fields(&base_ty, ctx)?;
            let fty = if is_union_type(&base_ty, ctx) {
                union_field_type(fields, field, ctx)?
            } else {
                let (_, fty) =
                    struct_field_offset(fields, field, aggregate_pack(&base_ty, ctx), ctx)?;
                fty
            };
            Some(qualify_member_from_base(&base_ty, fty, ctx))
        }
        Expr::Arrow(base, field) => {
            let base_ty = sub_type(base, ctx)?;
            // Resolve typedef chains so `p->x` on `typedef struct S *SP; SP p`
            // can find the pointee struct.
            let base_ty = resolve_type_chain(&base_ty, ctx);
            if let Some(pointee) = strip_to_pointer(&base_ty) {
                let fields = resolve_struct_fields(pointee, ctx)?;
                let fty = if is_union_type(pointee, ctx) {
                    union_field_type(fields, field, ctx)?
                } else {
                    let (_, fty) =
                        struct_field_offset(fields, field, aggregate_pack(pointee, ctx), ctx)?;
                    fty
                };
                // The qualifier belongs to the pointee, and `p->f` is
                // `(*p).f`: the two spellings have to agree about it.
                // They did not, so a discarded `vp->a` on a pointer to
                // a volatile struct was elided where `(*vp).a` was
                // kept.
                Some(qualify_member_from_base(pointee, fty, ctx))
            } else {
                None
            }
        }
        Expr::Assign { target, .. } | Expr::CompoundAssign { target, .. } => sub_type(target, ctx),
        Expr::Comma(_, rhs) => sub_type(rhs, ctx),
        Expr::AddrOf(inner) => match inner.as_ref() {
            Expr::Deref(p) if sub_type(p, ctx).is_some_and(|t| matches!(resolve_type(&t, ctx).unqualified(), Type::FunctionPtr { .. })) => {
                sub_type(p, ctx)
            }
            _ => sub_type(inner, ctx).map(|t| Type::Pointer(Arc::new(t))),
        },
        Expr::PostInc(inner) | Expr::PostDec(inner) | Expr::PreInc(inner) | Expr::PreDec(inner) => {
            sub_type(inner, ctx)
        }
        // C99 6.5.15: result type of `?:` follows the usual arithmetic
        // conversion of the second/third operands. For aggregate
        // (struct/union) operands the type must be the same struct on
        // both sides; report that so callers (e.g. `lower_struct_expr_addr`)
        // can detect aggregate ternaries and emit the multi-word copy
        // path instead of truncating to a single VReg.
        Expr::Ternary {
            then_expr,
            else_expr,
            ..
        } => {
            // An array operand is a pointer to its first element (C99
            // 6.3.2.1p3): `c ? "1" : row` is a `char *`, not a `char[2]`.
            let decay = |t: Option<Type>| {
                t.map(|t| match resolve_type(&t, ctx).unqualified() {
                    Type::Array(elem, _) => Type::Pointer(elem.clone()),
                    _ => t,
                })
            };
            let tt = decay(sub_type(then_expr, ctx));
            let et = decay(sub_type(else_expr, ctx));
            match (&tt, &et) {
                // Both arithmetic: integer promotion then usual arithmetic
                // conversions (C99 6.5.15p5, 6.3.1.1, 6.3.1.8).
                (Some(t), Some(e))
                    if (t.is_integer() || t.is_float()) && (e.is_integer() || e.is_float()) =>
                {
                    let pt = resolve_type(t, ctx).integer_promoted();
                    let pe = resolve_type(e, ctx).integer_promoted();
                    match (&pt, &pe) {
                        (Type::Complex(c), _) | (_, Type::Complex(c)) => {
                            Some(Type::Complex(c.clone()))
                        }
                        (a, b) if a.is_float() || b.is_float() => {
                            Some(Type::usual_arithmetic_conversion(a, b))
                        }
                        (a, b) if a.is_integer() && b.is_integer() => {
                            Some(Type::usual_arithmetic_conversion(a, b))
                        }
                        _ => Some(pt),
                    }
                }
                // A null pointer constant takes the other operand's type
                // (C99 6.5.15p6), whichever side it is on.
                (Some(t), Some(e)) if t.is_pointer() && e.is_pointer() && null_pointer_constant(then_expr) => et,
                // Pointer vs null/void/integer-zero: prefer the pointer type.
                (Some(t), _) if t.is_pointer() => tt,
                (_, Some(e)) if e.is_pointer() => et,
                // Aggregate (struct/union) operands: both branches must be the
                // same type; either is fine to report.
                _ => tt.or(et),
            }
        }
        // The result of a call has the callee's return type. Reporting
        // it here lets nested arithmetic (e.g. `f() - pi/4.0`) classify
        // the call as a float operand and apply the usual arithmetic
        // conversions on the other side, instead of treating the call's
        // type as unknown and falling back on operand-by-operand vreg
        // inspection.
        Expr::Call { name, .. } if falu_function(ctx, name).is_some() => Some(Type::Float),
        // The pointer it was handed, moved.
        Expr::Call { name, args } if name == CIRCPTR => match expr_type(args.first()?, ctx)? {
            Type::Array(elem, _) => Some(Type::Pointer(elem)),
            t => Some(t),
        },
        Expr::Call { name, .. } => ctx
            .function_return_types
            .get(name)
            .cloned()
            .or_else(|| ctx.local_types.get(name).and_then(function_ptr_ret_type))
            .or_else(|| {
                // A function this unit only declares: the parser records
                // its return type directly in `globals`, which for
                // `void (*signal(int, void (*)(int)))(int)` is a function
                // pointer, not one `signal` is a variable of (see the
                // matching note in the `Expr::Call` lowering arm).
                // `known_functions` holds extern objects too: one that
                // is a function pointer gives what it points to returns.
                let t = ctx.globals.get(name)?;
                if ctx.declared_functions.contains(name) {
                    Some(t.clone())
                } else if ctx.known_functions.contains(name) {
                    callee_pointer_signature(t, ctx).map(|(ret, _)| ret).or_else(|| Some(t.clone()))
                } else {
                    function_ptr_ret_type(t)
                }
            }),
        Expr::CallIndirect { func_expr, .. } => expr_function_ptr_ret_type(func_expr, ctx),
        _ => None,
    }
}

/// Emit IR to compute the address of an lvalue expression. Returns the vreg
/// holding the address. Used for assignment targets and address-of on complex
/// lvalues.
fn lower_lvalue_addr(ctx: &mut LowerCtx, expr: &Expr) -> Result<VReg> {
    mark_escapes(ctx, expr);
    match expr {
        Expr::Ident(name) => {
            if let Some(storage) = ctx.locals.get(name).cloned() {
                match storage {
                    LocalStorage::Stack(offset) => {
                        let dst = ctx.alloc_vreg_ptr();
                        if ctx.vla_dims.contains_key(name) {
                            ctx.emit(IrOp::Load(dst, 0, offset as i32));
                        } else {
                            ctx.emit(IrOp::FrameAddr(dst, offset as i32));
                        }
                        Ok(dst)
                    }
                    LocalStorage::Reg(_) => {
                        // A slot made here would be filled only on the
                        // paths through this `&`, and read on every path
                        // after it: an addressed variable gets its slot
                        // where it is declared.
                        Err(Error::Compile {
                            msg: format!("internal: the address of `{name}`, which is held in a register"),
                        })
                    }
                    LocalStorage::Static(ref sym) => {
                        // See note on globals below: the address vreg
                        // must not be VReg 0 since isel uses 0 as the
                        // frame-relative load/store sentinel.
                        let dst = ctx.alloc_vreg_ptr();
                        ctx.emit(IrOp::LoadGlobal(dst, sym.clone()));
                        Ok(dst)
                    }
                }
            } else if ctx.globals.contains_key(name) {
                // The vreg holding a global's address is used as the
                // base of an indirect Load/Store. isel treats `base == 0`
                // as the frame-relative sentinel, so the address vreg
                // must never be VReg 0 (which can happen in a no-arg
                // function where vreg counting starts at 0).
                let dst = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::LoadGlobal(dst, name.clone()));
                Ok(dst)
            } else if ctx.known_functions.contains(name) {
                // C99 6.3.2.1p4: `&f` on a function is the same pointer
                // the bare name decays to.  Without this arm every
                // `&func` -- `qsort(..., &cmp)`, `(&f)(x)` -- was
                // refused as an undefined variable.
                let dst = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::LoadGlobal(dst, name.clone()));
                Ok(dst)
            } else if ctx.declared_functions.contains(name) {
                let dst = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::LoadGlobal(dst, name.clone()));
                Ok(dst)
            } else {
                Err(Error::Compile { msg: format!("'{name}' undeclared (C99 6.5.1p2)") })
            }
        }
        Expr::Deref(inner) => {
            // Address of *ptr is just ptr.
            lower_expr(ctx, inner)
        }
        // A string literal is an lvalue, its array's (C99 6.5.1p4), and
        // its value is that address.
        Expr::StringLit(_) | Expr::WideStringLit(_) => lower_expr(ctx, expr),
        Expr::Index(a, b) => {
            // C99 6.5.2.1: `base[idx]` is `*(base + idx)`, where the
            // addition scales the integer index by `sizeof(*base)`.
            // Subscript is commutative (`2[arr]` == `arr[2]`); pick the
            // pointer / array operand as the base.
            let (base, idx) = canonical_index_operands(a, b, ctx);
            let base_ty = expr_type(base, ctx);
            let (base_addr, index) = lower_unsequenced(ctx, base, idx)?;
            let elem_ty = base_ty
                .as_ref()
                .and_then(|t| pointee_type_resolved(t, ctx))
                .cloned();
            let scaled = match elem_ty.as_ref() {
                Some(elem) => scale_index_for_base(ctx, index, base, elem),
                None => index,
            };
            let addr = ctx.alloc_vreg();
            ctx.emit(IrOp::Add(addr, base_addr, scaled));
            Ok(addr)
        }
        Expr::Member(base, field) => {
            let base_ty = expr_type(base, ctx).ok_or_else(|| {
                Error::NotImplemented("cannot determine struct type for member access".into())
            })?;
            let offset = if is_union_type(&base_ty, ctx) {
                let fields = resolve_struct_fields(&base_ty, ctx).ok_or_else(|| {
                    Error::NotImplemented(format!("member access on non-struct type: {base_ty:?}"))
                })?;
                let _ = union_field_type(fields, field, ctx)
                    .ok_or_else(|| Error::NotImplemented(format!("no field '{field}' in union")))?;
                0u32
            } else {
                let fields = resolve_struct_fields(&base_ty, ctx).ok_or_else(|| {
                    Error::NotImplemented(format!("member access on non-struct type: {base_ty:?}"))
                })?;
                let (off, _) =
                    struct_field_offset(fields, field, aggregate_pack(&base_ty, ctx), ctx)
                        .ok_or_else(|| {
                            Error::NotImplemented(format!("no field '{field}' in struct"))
                        })?;
                off
            };
            let base_addr = lower_lvalue_addr(ctx, base)?;
            if offset == 0 {
                Ok(base_addr)
            } else {
                let off_vreg = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(off_vreg, offset as i64));
                let addr = ctx.alloc_vreg();
                ctx.emit(IrOp::Add(addr, base_addr, off_vreg));
                Ok(addr)
            }
        }
        Expr::Arrow(base, field) => {
            let base_ty = expr_type(base, ctx).ok_or_else(|| {
                Error::NotImplemented("cannot determine type for arrow access".into())
            })?;
            // `(*pp)->n` with `pp` an `EP *`, `typedef struct E *EP`: the
            // base is the typedef, the pointer behind it.
            let base_ty = resolve_type_chain(&base_ty, ctx);
            let pointee = match strip_to_pointer(&base_ty) {
                Some(inner) => inner.clone(),
                None => {
                    return Err(Error::NotImplemented(format!(
                        "arrow on non-pointer type: {base_ty:?}"
                    )));
                }
            };
            let offset = if is_union_type(&pointee, ctx) {
                let fields = resolve_struct_fields(&pointee, ctx).ok_or_else(|| {
                    Error::NotImplemented(format!(
                        "arrow access on non-struct pointee: {pointee:?}"
                    ))
                })?;
                let _ = union_field_type(fields, field, ctx)
                    .ok_or_else(|| Error::NotImplemented(format!("no field '{field}' in union")))?;
                0u32
            } else {
                let fields = resolve_struct_fields(&pointee, ctx).ok_or_else(|| {
                    Error::NotImplemented(format!(
                        "arrow access on non-struct pointee: {pointee:?}"
                    ))
                })?;
                let (off, _) =
                    struct_field_offset(fields, field, aggregate_pack(&pointee, ctx), ctx)
                        .ok_or_else(|| {
                            Error::NotImplemented(format!("no field '{field}' in struct"))
                        })?;
                off
            };
            let ptr = lower_expr(ctx, base)?;
            if offset == 0 {
                Ok(ptr)
            } else {
                let off_vreg = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(off_vreg, offset as i64));
                let addr = ctx.alloc_vreg();
                ctx.emit(IrOp::Add(addr, ptr, off_vreg));
                Ok(addr)
            }
        }
        // Assignment expression used as lvalue: (b = a).field
        // Evaluate the full assignment, then return the address of the target.
        Expr::Assign { target, .. } => {
            lower_expr(ctx, expr)?;
            lower_lvalue_addr(ctx, target)
        }
        // Compound literal: (type){init} — allocate stack storage and
        // return its address.
        Expr::Cast(ty, inner) if matches!(inner.as_ref(), Expr::InitList(_)) => {
            // C99 6.7.8p22: an array of unknown size in a compound literal
            // takes its size from the initializer list.
            let init_len = match inner.as_ref() {
                Expr::InitList(items) => items.len(),
                _ => 0,
            };
            let resolved_ty = resolve_type(ty, ctx);
            let resolved_ty = match resolved_ty {
                Type::Array(elem, None) => Type::Array(elem, Some(init_len)),
                other => other,
            };
            let num_words = crate::types::size_words_ctx(&resolved_ty, ctx).max(1);
            let slot = ctx.alloc_block_frame(num_words);
            // See note in Stmt::Decl: aggregate compound literals
            // (array, struct, union) must place element / field 0 at
            // the deepest slot so that `+i` or `+offsetof(...)` walks
            // upward through valid storage on a downward-growing stack.
            let is_aggregate = matches!(
                resolved_ty,
                Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
            );
            let base_slot = if is_aggregate || num_words > 1 {
                slot + num_words - 1
            } else {
                slot
            };
            if let Expr::InitList(items) = inner.as_ref() {
                // `&(long long){v}` hands out the address of both words, so
                // both have to be written -- and at `base_slot`, which is
                // where that address points.  The degenerate scalar arm of
                // `lower_aggregate_init` writes one word at `slot`, leaving
                // the low half of the object holding stale frame data.
                if !is_aggregate && num_words > 1 && ty_is_wide(&resolved_ty, ctx) {
                    let first = items.first().ok_or_else(|| Error::Compile {
                        msg: "compound literal requires an initializer".to_string(),
                    })?;
                    let first = strip_designator(first);
                    let val = lower_expr(ctx, first)?;
                    let val = coerce_scalar_to_type(ctx, val, first, &resolved_ty);
                    ctx.emit(IrOp::Store64(val, 0, base_slot as i32));
                } else {
                    lower_aggregate_init(ctx, items, &resolved_ty, slot, num_words, is_aggregate)?;
                }
            }
            let dst = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst, base_slot as i32));
            Ok(dst)
        }
        // Comma operator: &(a, b) — evaluate a for side effects, return &b
        Expr::Comma(lhs, rhs) => {
            lower_discarded_expr(ctx, lhs)?;
            lower_lvalue_addr(ctx, rhs)
        }
        // Pre/post-increment as lvalue (GNU extension, but common):
        // &(++x) — increment x, return &x
        Expr::PreInc(inner) | Expr::PreDec(inner) => {
            lower_expr(ctx, expr)?;
            lower_lvalue_addr(ctx, inner)
        }
        // A struct rvalue -- `(c ? x : y).a`, `f().a` -- has no lvalue
        // address, but reading a member of one needs somewhere to read
        // from.  `lower_struct_expr_addr` already materialises a buffer
        // for each of these; without the delegation the whole
        // expression was refused.
        Expr::Ternary { .. } | Expr::Call { .. } | Expr::CallIndirect { .. }
            if expr_type(expr, ctx).is_some_and(|t| is_struct_type(&t, ctx)) =>
        {
            lower_struct_expr_addr(ctx, expr)
        }
        _ => Err(Error::NotImplemented(
            "address of complex expression".into(),
        )),
    }
}

/// Lower an expression, returning the vreg that holds the result.  The
/// loads of one that names a volatile object are noted (volatile_loads),
/// for load reuse to leave be.  SELCC_NO=volatile_loads: any volatile
/// object marks the whole function (saw_volatile).
fn lower_expr(ctx: &mut LowerCtx, expr: &Expr) -> Result<VReg> {
    check_constraints(ctx, expr)?;
    mark_escapes(ctx, expr);
    let vol = !names_scalar_global(expr, ctx) && expr_type(expr, ctx).is_some_and(|ty| mentions_volatile(&ty, ctx, 0));
    if vol && crate::switches::off("volatile_loads") {
        ctx.saw_volatile = true;
    }
    let object = vol && !crate::switches::off("volatile_loads") && expr_type(expr, ctx).is_some_and(|ty| volatile_object(&ty, ctx, 0));
    let start = ctx.ops.len();
    ctx.inner_spans.push(Vec::new());
    let r = lower_expr_inner(ctx, expr);
    let inner = ctx.inner_spans.pop().unwrap_or_default();
    if object {
        note_volatile_loads(ctx, start, &inner);
    }
    let end = ctx.ops.len();
    if let Some(outer) = ctx.inner_spans.last_mut() {
        outer.push((start, end));
    }
    r
}

/// Whether an object of type `ty` is volatile or holds a volatile member:
/// what `mentions_volatile` finds, short of a pointer's target.
fn volatile_object(ty: &Type, ctx: &LowerCtx, depth: u32) -> bool {
    if depth > 6 {
        return false;
    }
    let t = resolve_type_chain(ty, ctx);
    if t.is_volatile() {
        return true;
    }
    match t.unqualified() {
        Type::Array(inner, _) => volatile_object(inner, ctx, depth + 1),
        Type::Struct { .. } | Type::Union { .. } => resolve_struct_fields(t.unqualified(), ctx)
            .is_some_and(|fields| fields.iter().any(|(_, f)| volatile_object(f, ctx, depth + 1))),
        _ => false,
    }
}

/// Each load lowered since `start`, but for those of the expressions
/// inside it, `inner`, noted as volatile: one of those that is a volatile
/// access was noted as its own.
fn note_volatile_loads(ctx: &mut LowerCtx, start: usize, inner: &[(usize, usize)]) {
    for k in start..ctx.ops.len() {
        if inner.iter().any(|&(a, b)| (a..b).contains(&k)) {
            continue;
        }
        if let IrOp::Load(d, ..) | IrOp::LoadSub(d, ..) | IrOp::Load64(d, ..) = ctx.ops[k] {
            ctx.volatile_loads.push(d);
        }
    }
}

fn lower_expr_inner(ctx: &mut LowerCtx, expr: &Expr) -> Result<VReg> {
    match expr {
        Expr::IntLit(val, suffix) => {
            // A literal is 64-bit when either its value exceeds the 32-bit
            // signed range or its suffix forces `long long` / `unsigned long
            // long`.  The suffix check is required: `1LL << 32` must lower
            // the literal as a 64-bit pair, otherwise the shift becomes a
            // 32-bit LSHIFT-by-32 and the runtime computes zero.
            let lit_ty = int_literal_type(*val, *suffix);
            let is_64 = lit_ty.is_long_long();
            if is_64 {
                let dst = ctx.alloc_vreg_pair();
                ctx.emit(IrOp::LoadImm64(dst, *val));
                return Ok(dst);
            }
            let dst = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(dst, *val));
            Ok(dst)
        }
        Expr::FloatLit(val) => {
            // Load the float bits as an integer immediate, then the register
            // is used as an F-register by subsequent float operations.
            let bits = (*val as f32).to_bits();
            let dst = ctx.alloc_vreg_float();
            ctx.emit(IrOp::LoadImm(dst, bits as i64));
            Ok(dst)
        }
        Expr::DoubleLit(val) => Ok(emit_double_const(ctx, *val)),
        Expr::ImagLit(_) => {
            // The scalar half of an imaginary literal is the implied
            // real part — always zero. The imaginary half is recovered
            // through `lower_complex_expr` when context is complex.
            let dst = ctx.alloc_vreg_float();
            ctx.emit(IrOp::LoadImm(dst, 0));
            Ok(dst)
        }
        Expr::Ident(name) => {
            // Check locals first, then globals.
            let is_float_var = ctx.local_types.get(name).is_some_and(|t| t.is_float());
            let is_64bit_var = ctx
                .local_types
                .get(name)
                .cloned()
                .is_some_and(|t| ty_is_wide(&t, ctx));
            let is_double_var = ctx
                .local_types
                .get(name)
                .cloned()
                .is_some_and(|t| ty_is_double(&t, ctx));
            // C99 6.3.2.1: array-to-pointer decay.
            let is_array = ctx.local_types.get(name).is_some_and(|t| {
                matches!(resolve_type_chain(t, ctx).unqualified(), Type::Array(..))
            });
            if is_array {
                return lower_lvalue_addr(ctx, expr);
            }
            let volatile = local_is_volatile(ctx, name);
            if !is_float_var && !is_64bit_var && !volatile {
                if let Some(value) = ctx.const_locals.get(name).copied() {
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(dst, value));
                    return Ok(dst);
                }
            } else if is_float_var && !is_64bit_var && !volatile {
                if let Some(bits) = ctx.const_float_locals.get(name).copied() {
                    let dst = ctx.alloc_vreg_float();
                    ctx.emit(IrOp::LoadImm(dst, bits as i64));
                    return Ok(dst);
                }
            }
            if let Some(storage) = ctx.locals.get(name).cloned() {
                if is_64bit_var {
                    // 64-bit variable: load two words from stack.
                    match storage {
                        LocalStorage::Stack(offset) => {
                            let dst = ctx.alloc_pair_for(is_double_var);
                            ctx.emit(IrOp::Load64(dst, 0, offset as i32));
                            return Ok(dst);
                        }
                        LocalStorage::Reg(vreg) => {
                            // Reg-allocated 64-bit: copy the pair.
                            let dst = ctx.alloc_pair_for(is_double_var);
                            ctx.emit(IrOp::Copy64(dst, vreg));
                            return Ok(dst);
                        }
                        LocalStorage::Static(ref sym) => {
                            let dst = ctx.alloc_pair_for(is_double_var);
                            ctx.emit(IrOp::ReadGlobal64(dst, sym.clone()));
                            return Ok(dst);
                        }
                    }
                }
                match storage {
                    LocalStorage::Reg(vreg) => {
                        let dst = if is_float_var {
                            ctx.alloc_vreg_float()
                        } else {
                            ctx.alloc_vreg()
                        };
                        ctx.emit(IrOp::Copy(dst, vreg));
                        Ok(dst)
                    }
                    LocalStorage::Stack(offset) => {
                        let dst = if is_float_var {
                            ctx.alloc_vreg_float()
                        } else {
                            ctx.alloc_vreg()
                        };
                        ctx.emit(IrOp::Load(dst, 0, offset as i32));
                        // A narrow scalar on the stack owns a whole DM
                        // word, and only its low byte or half-word is the
                        // object.  A store through a `char *` to it is a
                        // read-modify-write of one byte lane, so the rest
                        // of the word keeps whatever the frame held
                        // before -- and a load that hands the raw word to
                        // a comparison then answers about the padding.
                        // `char sign; setz(&sign); if (sign == 0)` took
                        // the non-zero branch while `(unsigned char)sign`
                        // read 0, which is how libsel's vsnprintf lost
                        // the space flag's sign character.  The static-
                        // local branch below normalises for the same
                        // reason; the stack is no different.
                        let dst = if is_float_var {
                            dst
                        } else {
                            match ctx.local_types.get(name).cloned() {
                                Some(ty) => narrow_normalize_load(ctx, dst, &ty),
                                None => dst,
                            }
                        };
                        Ok(dst)
                    }
                    LocalStorage::Static(ref sym) => {
                        // Float-typed `static` locals must yield a float
                        // vreg so downstream binary-op coercion sees the
                        // value as already-floating-point. Without this,
                        // a `static const double PI = ...` read gets an
                        // int vreg, and later `q - PI` triggers a bogus
                        // IntToFloat that reinterprets the IEEE-754 bit
                        // pattern as an integer.
                        let dst = if is_float_var {
                            ctx.alloc_vreg_float()
                        } else {
                            ctx.alloc_vreg()
                        };
                        ctx.emit(IrOp::ReadGlobal(dst, sym.clone()));
                        // Static locals occupy one full DM word per
                        // narrow scalar; normalise the value so signed
                        // narrow types are sign-extended and unsigned
                        // narrow types have the high bits cleared
                        // before any subsequent use sees them.
                        let local_ty = ctx.local_types.get(name).cloned();
                        let dst = if let Some(ty) = local_ty {
                            narrow_normalize_load(ctx, dst, &ty)
                        } else {
                            dst
                        };
                        Ok(dst)
                    }
                }
            } else if ctx.declared_functions.contains(name) {
                // A function named as a value is its address, whether or
                // not its definition is above.
                let dst = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadGlobal(dst, name.clone()));
                Ok(dst)
            } else if ctx.globals.contains_key(name) {
                let is_global_array = ctx.globals.get(name).is_some_and(|t| {
                    matches!(resolve_type_chain(t, ctx).unqualified(), Type::Array(..))
                });
                if is_global_array {
                    // Global-array decay produces a pointer used as the
                    // base of an indirect Load/Store; isel treats vreg 0
                    // as the frame-relative sentinel, so reserve a
                    // non-zero vreg for the address.
                    let dst = ctx.alloc_vreg_ptr();
                    ctx.emit(IrOp::LoadGlobal(dst, name.clone()));
                    return Ok(dst);
                }
                let is_global_64 = ctx
                    .globals
                    .get(name)
                    .cloned()
                    .is_some_and(|t| ty_is_wide(&t, ctx));
                if is_global_64 {
                    let double = ctx.globals.get(name).cloned().is_some_and(|t| ty_is_double(&t, ctx));
                    let dst = ctx.alloc_pair_for(double);
                    ctx.emit(IrOp::ReadGlobal64(dst, name.clone()));
                    return Ok(dst);
                }
                // A pointer-typed global is loaded so its value can serve
                // as the base of a subsequent indirect Load/Store; isel
                // treats vreg 0 as the frame-relative sentinel, so the
                // first body instruction in a no-arg function would alias
                // the loaded pointer onto the frame and read a stack slot
                // instead of dereferencing through the pointer.
                let is_global_ptr = ctx
                    .globals
                    .get(name)
                    .is_some_and(|t| pointee_type_resolved(t, ctx).is_some());
                let is_global_float = ctx.globals.get(name).is_some_and(|t| t.is_float());
                let dst = if is_global_ptr {
                    ctx.alloc_vreg_ptr()
                } else if is_global_float {
                    // See the matching note on the static-local branch:
                    // a float-typed global must yield a float vreg or
                    // mixed arithmetic with another float operand will
                    // insert a bogus IntToFloat coercion.
                    ctx.alloc_vreg_float()
                } else {
                    ctx.alloc_vreg()
                };
                ctx.emit(IrOp::ReadGlobal(dst, name.clone()));
                // Scalar globals occupy one full DM word.  Initial
                // values are emitted zero-padded into the high bits
                // (`.VAR g_x. = 0x000000E1`) but later writes go
                // through `narrow_int_to_dst` which sign-extends signed
                // narrow types.  Normalise on every load so the
                // post-init and post-write representations agree, and
                // so a signed narrow type promoted to int (or widened
                // to long long for an `unsigned long long` parameter)
                // sees the C-canonical sign-extended value rather than
                // the raw zero-padded bit pattern.
                let glob_ty = ctx.globals.get(name).cloned();
                let dst = if let Some(ty) = glob_ty {
                    if !is_global_ptr && !is_global_float {
                        narrow_normalize_load(ctx, dst, &ty)
                    } else {
                        dst
                    }
                } else {
                    dst
                };
                Ok(dst)
            } else if let Some(&val) = ctx.enum_constants.get(name) {
                let dst = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(dst, val));
                Ok(dst)
            } else if ctx.known_functions.contains(name) {
                // Function name used as a value (function pointer).
                // Emit a LoadGlobal to get its PM address.
                let dst = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadGlobal(dst, name.clone()));
                Ok(dst)
            } else {
                Err(undeclared(name))
            }
        }
        Expr::StringLit(s) => {
            let idx = ctx.strings.len();
            ctx.strings.push(s.clone());
            let dst = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadString(dst, idx));
            Ok(dst)
        }
        Expr::WideStringLit(chars) => {
            let idx = ctx.wide_strings.len();
            ctx.wide_strings.push(chars.clone());
            let dst = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadWideString(dst, idx));
            Ok(dst)
        }
        Expr::CharLit(val) => {
            let dst = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(dst, *val));
            Ok(dst)
        }
        Expr::Unary { op, operand } => {
            let src = lower_expr(ctx, operand)?;
            let is_float = ctx.is_float_vreg(src);
            let is_64 = ctx.is_64bit_vreg(src);
            if ctx.is_double_vreg(src) {
                match op {
                    UnaryOp::Plus => return Ok(src),
                    UnaryOp::Neg => {
                        let dst = ctx.alloc_vreg_double();
                        ctx.emit(IrOp::DNeg(dst, src));
                        return Ok(dst);
                    }
                    UnaryOp::LogNot => {
                        let dst = ctx.alloc_vreg();
                        let one = ctx.alloc_vreg();
                        ctx.emit(IrOp::LoadImm(one, 1));
                        ctx.emit(IrOp::LoadImm(dst, 0));
                        lower_compare_scalar_to_zero(ctx, src);
                        ctx.emit(IrOp::CondMove(dst, one, Cond::Eq));
                        return Ok(dst);
                    }
                    UnaryOp::BitNot => {
                        return Err(Error::Compile {
                            msg: "the operand of `~` has type `double`".into(),
                        });
                    }
                }
            }
            if is_64 {
                match op {
                    UnaryOp::Plus => return Ok(src),
                    UnaryOp::Neg => {
                        let dst = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::Neg64(dst, src));
                        return Ok(dst);
                    }
                    UnaryOp::BitNot => {
                        let dst = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::BitNot64(dst, src));
                        return Ok(dst);
                    }
                    UnaryOp::LogNot => {
                        // Logical not on 64-bit: result is 32-bit (0 or 1).
                        let dst = ctx.alloc_vreg();
                        let zero_pair = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::LoadImm64(zero_pair, 0));
                        let zero = ctx.alloc_vreg();
                        ctx.emit(IrOp::LoadImm(zero, 0));
                        let one = ctx.alloc_vreg();
                        ctx.emit(IrOp::LoadImm(one, 1));
                        ctx.emit(IrOp::Cmp64(src, zero_pair));
                        let lbl_true = ctx.alloc_label();
                        let lbl_end = ctx.alloc_label();
                        ctx.emit(IrOp::BranchCond(Cond::Eq, lbl_true));
                        ctx.emit(IrOp::Copy(dst, zero));
                        ctx.emit(IrOp::Branch(lbl_end));
                        ctx.emit(IrOp::Label(lbl_true));
                        ctx.emit(IrOp::Copy(dst, one));
                        ctx.emit(IrOp::Label(lbl_end));
                        return Ok(dst);
                    }
                }
            }
            // `!x` is an int whatever x is (C99 6.5.3.3p5).  Giving it a
            // float vreg because the operand had one left the 0 or 1 to
            // be read back through TRUNC, which turned `!0.0f` into 0.
            let dst = if is_float && !matches!(op, UnaryOp::LogNot) {
                ctx.alloc_vreg_float()
            } else {
                ctx.alloc_vreg()
            };
            match op {
                UnaryOp::Plus => return Ok(src),
                UnaryOp::Neg => {
                    if is_float {
                        ctx.emit(IrOp::FNeg(dst, src));
                    } else {
                        ctx.emit(IrOp::Neg(dst, src));
                    }
                }
                UnaryOp::BitNot => ctx.emit(IrOp::BitNot(dst, src)),
                UnaryOp::LogNot => {
                    // Logical not: dst = (src == 0) ? 1 : 0
                    // The zero test follows the operand's kind: a float
                    // compared as a fixed-point word calls -0.0f nonzero,
                    // where C has it equal to zero.
                    let zero = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(zero, 0));
                    let one = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(one, 1));
                    lower_compare_scalar_to_zero(ctx, src);
                    let lbl_true = ctx.alloc_label();
                    let lbl_end = ctx.alloc_label();
                    ctx.emit(IrOp::BranchCond(Cond::Eq, lbl_true));
                    // Not equal to zero -> result is 0
                    ctx.emit(IrOp::Copy(dst, zero));
                    ctx.emit(IrOp::Branch(lbl_end));
                    ctx.emit(IrOp::Label(lbl_true));
                    ctx.emit(IrOp::Copy(dst, one));
                    ctx.emit(IrOp::Label(lbl_end));
                }
            }
            Ok(dst)
        }
        Expr::Binary { op, lhs, rhs } => lower_binary(ctx, *op, lhs, rhs),
        Expr::Call { name, args } => {
            if let Some(index) = name.strip_prefix(crate::ast::ASM_CALL_PREFIX) {
                return lower_asm(ctx, index, args);
            }
            if let Some(typedef) = name.strip_prefix(crate::ast::VM_BOUNDS_PREFIX) {
                let ty = ctx
                    .typedefs
                    .iter()
                    .rev()
                    .find(|(n, _)| n == typedef)
                    .map(|(_, t)| t.clone())
                    .ok_or_else(|| Error::Compile { msg: format!("the bounds of an unknown type name {typedef}") })?;
                let total = args
                    .iter()
                    .cloned()
                    .reduce(|lhs, rhs| Expr::Binary { op: BinaryOp::Mul, lhs: SubExpr::new(lhs), rhs: SubExpr::new(rhs) })
                    .ok_or_else(|| Error::Compile { msg: format!("the type name {typedef} with no bounds") })?;
                fix_vla_typedef(ctx, typedef, &ty, &crate::ast::VlaDims { total, dims: args.clone() })?;
                let dst = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(dst, 0));
                return Ok(dst);
            }
            if let Some(variant) = builtin_variant(ctx, name, args) {
                return lower_expr(ctx, &Expr::Call { name: variant, args: args.clone() });
            }
            if let Some(e) = float_class_expr(ctx, name, args) {
                return lower_expr(ctx, &e);
            }
            if let Some(v) = lower_float_class(ctx, name, args)? {
                return Ok(v);
            }
            // Recognised compiler builtins: lowered inline rather than
            // emitted as real call instructions.
            if let Some(component) = lower_complex_accessor_call(ctx, name, args)? {
                return Ok(component);
            }
            if let Some(f) = falu_function(ctx, name) {
                if args.len() != 2 {
                    return Err(Error::Compile {
                        msg: format!("{name} takes two floats"),
                    });
                }
                let mut vs = Vec::with_capacity(2);
                for a in args {
                    let v = lower_expr(ctx, a)?;
                    vs.push(coerce_vreg_for(ctx, v, a, &Type::Float));
                }
                let dst = ctx.alloc_vreg_float();
                // COPYSIGN's all ones differs from copysignf only for a
                // NaN y, which makes the sum or product a NaN anyway.
                // SELCC_NO=falu_builtins: the bit operations.
                if f == crate::ir::Falu2::Copysign
                    && ctx.copysign_nan_absorbed == Some(args.as_ptr())
                    && !crate::switches::off("falu_builtins")
                {
                    ctx.emit(IrOp::Falu2(f, dst, vs[0], vs[1]));
                    return Ok(dst);
                }
                let literal = |a: &Expr| matches!(a, Expr::FloatLit(v) if !v.is_nan());
                lower_falu2(ctx, f, dst, vs[0], vs[1], [literal(&args[0]), literal(&args[1])]);
                return Ok(dst);
            }
            // fabsf is the float with its sign bit cleared, NaN and -0
            // included, as C has it: one AND, not a call.
            // SELCC_NO=inline_fabs: libsel's, called.
            if name == FABSF && args.len() == 1 && !crate::switches::off("inline_fabs") {
                let v = lower_expr(ctx, &args[0])?;
                let v = coerce_vreg_for(ctx, v, &args[0], &Type::Float);
                let mask = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(mask, 0x7FFF_FFFF));
                let dst = ctx.alloc_vreg_float();
                ctx.emit(IrOp::BitAnd(dst, v, mask));
                return Ok(dst);
            }
            if name == CIRCPTR {
                if args.len() != 4 {
                    return Err(Error::Compile {
                        msg: format!("{CIRCPTR} takes a pointer, an increment, a base and a length"),
                    });
                }
                let mut vs = Vec::with_capacity(4);
                for a in args {
                    vs.push(lower_expr(ctx, a)?);
                }
                let dst = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::Call(dst, CIRCPTR.into(), vs));
                return Ok(dst);
            }
            if name == "__builtin_va_start_sel" {
                let named = ctx.va_named_slot_count.ok_or_else(|| Error::Compile {
                    msg: "__builtin_va_start_sel called outside a variadic function".into(),
                })?;
                if !args.is_empty() {
                    return Err(Error::Compile {
                        msg: "__builtin_va_start_sel takes no arguments".into(),
                    });
                }
                let dst = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::StackArgAddr(dst, named));
                return Ok(dst);
            }
            // Reject implicit function declarations (C99 requirement).
            // Only checked when known_functions is populated (production builds).
            if !ctx.known_functions.is_empty()
                && !name.starts_with("__builtin_")
                && !name.starts_with("__")
                && !ctx.known_functions.contains(name)
                && !ctx.globals.contains_key(name)
                && !ctx.locals.contains_key(name)
            {
                return Err(Error::Compile {
                    msg: format!("implicit declaration of function '{name}'"),
                });
            }
            // Resolve the callee's prototype so `lower_call_args_with_params`
            // can implement C99 6.5.2.2p7 ("converted as if by assignment to
            // the types of the corresponding parameters"). Direct call to a
            // named function uses `function_param_types`; a call through a
            // function-pointer variable falls back to its FunctionPtr type.
            let param_tys_owned: Option<Vec<Type>> = lookup_callee_param_types(ctx, name)
                .map(|p| p.to_vec())
                .or_else(|| {
                    expr_function_ptr_param_types(&Expr::Ident(name.clone()), ctx)
                        .map(|p| p.to_vec())
                });
            let arg_vregs = lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
            // The destination vreg's float/int classification must match
            // the callee's return type. Without this, a function returning
            // `double` lands in a non-float vreg, and any downstream
            // arithmetic (`q1 - pi/4.0`) sees `is_float_vreg(l) == false`
            // and inserts a bogus IntToFloat that reinterprets the IEEE-754
            // bit pattern as a signed integer.
            // Resolve the callee's return type so we can mark the
            // destination vreg as float-class when appropriate. Three
            // possible sources, in priority order:
            //   1. `function_return_types` -- functions defined in this
            //      translation unit.
            //   2. A `FunctionPtr` in locals/globals -- function pointer
            //      variables.
            //   3. A bare return type stored in `globals` -- forward
            //      declarations of external functions, which the parser
            //      records as `GlobalDecl { ty: <return type>, ... }`
            //      (params and variadic-ness are tracked separately, so
            //      `ty` here is the return type only, not a `FunctionPtr`).
            let ret_ty = ctx
                .function_return_types
                .get(name)
                .cloned()
                .or_else(|| {
                    ctx.local_types
                        .get(name)
                        .or_else(|| ctx.globals.get(name))
                        .and_then(function_ptr_ret_type)
                })
                .or_else(|| {
                    if ctx.known_functions.contains(name) {
                        ctx.globals.get(name).cloned()
                    } else {
                        None
                    }
                });
            if ret_ty.as_ref().is_some_and(|t| ty_is_wide(t, ctx)) {
                let double = ret_ty.as_ref().is_some_and(|t| ty_is_double(t, ctx));
                let slot = ctx.alloc_frame(2);
                let storage_slot = slot + 1;
                let dst_addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
                let callee_ty = ctx.local_types.get(name).or_else(|| ctx.globals.get(name));
                let is_fnptr = callee_ty.is_some_and(|t| is_function_ptr_type(t, ctx));
                if is_fnptr {
                    let addr = lower_expr(ctx, &Expr::Ident(name.clone()))?;
                    let va =
                        expr_indirect_call_reg_args(&Expr::Ident(name.clone()), ctx);
                    ctx.emit(IrOp::CallIndirectStruct {
                        addr,
                        args: arg_vregs,
                        dst_addr,
                        num_words: 2,
                        reg_args: va,
                    });
                } else {
                    ctx.emit(IrOp::CallStruct {
                        name: name.clone(),
                        args: arg_vregs,
                        dst_addr,
                        num_words: 2,
                    });
                }
                let pair = ctx.alloc_pair_for(double);
                ctx.emit(IrOp::Load64(pair, dst_addr, 0));
                return Ok(pair);
            }
            let dst = if ret_ty.as_ref().is_some_and(|t| t.is_float()) {
                ctx.alloc_vreg_float()
            } else {
                ctx.alloc_vreg()
            };
            let callee_ty = ctx.local_types.get(name).or_else(|| ctx.globals.get(name));
            let is_fnptr = callee_ty.is_some_and(|t| is_function_ptr_type(t, ctx));
            if is_fnptr {
                let addr = lower_expr(ctx, &Expr::Ident(name.clone()))?;
                let va = expr_indirect_call_reg_args(&Expr::Ident(name.clone()), ctx);
                ctx.emit(IrOp::CallIndirect(dst, addr, arg_vregs, va));
            } else {
                ctx.emit(IrOp::Call(dst, name.clone(), arg_vregs));
            }
            Ok(dst)
        }
        Expr::CallIndirect { func_expr, args } => {
            if let Some(callee) = resolve_const_function_pointer_expr(ctx, func_expr) {
                if let Some(ret_ty) = simple_direct_call_ret_type(ctx, &callee) {
                    let param_tys_owned: Option<Vec<Type>> =
                        lookup_callee_param_types(ctx, &callee).map(|p| p.to_vec());
                    let arg_vregs =
                        lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
                    let dst = if ret_ty.is_float() {
                        ctx.alloc_vreg_float()
                    } else {
                        ctx.alloc_vreg()
                    };
                    ctx.emit(IrOp::Call(dst, callee, arg_vregs));
                    return Ok(dst);
                }
            }
            let func_addr = lower_expr(ctx, func_expr)?;
            // Resolve the FunctionPtr's parameter types so 32-bit
            // arguments bound to `long long` parameters still get
            // widened to a 64-bit pair on the indirect path.
            let param_tys_owned: Option<Vec<Type>> =
                expr_function_ptr_param_types(func_expr, ctx).map(|p| p.to_vec());
            let arg_vregs = lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
            // Mirror the float-vs-int classification fix from the direct
            // `Expr::Call` arm: an indirect callee whose return type is
            // `float`/`double` must yield a float vreg so downstream
            // arithmetic does not insert a spurious IntToFloat coercion.
            let ret_ty = expr_function_ptr_ret_type(func_expr, ctx);
            if ret_ty.as_ref().is_some_and(|t| ty_is_wide(t, ctx)) {
                let double = ret_ty.as_ref().is_some_and(|t| ty_is_double(t, ctx));
                let slot = ctx.alloc_frame(2);
                let storage_slot = slot + 1;
                let dst_addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
                let va = expr_indirect_call_reg_args(func_expr, ctx);
                ctx.emit(IrOp::CallIndirectStruct {
                    addr: func_addr,
                    args: arg_vregs,
                    dst_addr,
                    num_words: 2,
                    reg_args: va,
                });
                let pair = ctx.alloc_pair_for(double);
                ctx.emit(IrOp::Load64(pair, dst_addr, 0));
                return Ok(pair);
            }
            let dst = if ret_ty.as_ref().is_some_and(|t| t.is_float()) {
                ctx.alloc_vreg_float()
            } else {
                ctx.alloc_vreg()
            };
            let va = expr_indirect_call_reg_args(func_expr, ctx);
            ctx.emit(IrOp::CallIndirect(dst, func_addr, arg_vregs, va));
            Ok(dst)
        }
        Expr::Assign { target, value } => {
            // Check if this is a struct assignment (multi-word copy).
            let target_ty = expr_type(target, ctx);

            // A complex assignment moves two words.  Only the
            // declaration path knew that; an assignment to an
            // already-declared `_Complex` fell through to the scalar
            // path below, where `lower_expr` hands back the real half
            // alone and one word is stored.  `float _Complex z; z = 3.0f
            // + 4.0f*I;` left crealf(z) reading 3 -- the integer, not
            // the float -- and cimagf(z) reading nothing at all.
            //
            // Real sits at the deeper slot so `&z` walks upward through
            // real then imag, which is the layout the initializer path
            // above writes and the one libsel's accessors read.
            if target_ty.as_ref().is_some_and(|t| t.is_complex()) {
                let pair = lower_complex_assign(ctx, target, value)?;
                return Ok(pair.real);
            }

            let is_struct = target_ty.as_ref().is_some_and(|t| is_struct_type(t, ctx));
            if is_struct {
                let byte_size = target_ty
                    .as_ref()
                    .map_or(4, |t| crate::types::size_bytes_ctx(t, ctx));
                let src_aligned = !lvalue_needs_unaligned_word_access(value, ctx);
                let dst_aligned = !lvalue_needs_unaligned_word_access(target, ctx);
                let src_addr = lower_struct_expr_addr(ctx, value)?;
                let dst_addr = lower_lvalue_addr(ctx, target)?;
                emit_struct_copy_exact_aligned(
                    ctx,
                    dst_addr,
                    src_addr,
                    byte_size,
                    src_aligned,
                    dst_aligned,
                );
                let result = ctx.alloc_vreg();
                ctx.emit(IrOp::Load(result, dst_addr, 0));
                return Ok(result);
            }

            // Check for 64-bit assignment.
            let target_is_64 = target_ty.as_ref().is_some_and(|t| ty_is_wide(t, ctx));
            let target_is_double = target_ty.as_ref().is_some_and(|t| ty_is_double(t, ctx));

            let val = lower_expr(ctx, value)?;
            let val_is_64 = ctx.is_64bit_vreg(val);

            // A `_Bool` bit-field converts as a `_Bool` (C99 6.7.2.1p9,
            // 6.3.1.2): 0.2 stored in a `_Bool : 1` is 1, not truncated
            // to 0.  Another keeps its bits through the store's mask.
            let conv_ty = target_ty.as_ref().map(|t| match resolve_type_chain(t, ctx) {
                Type::Bitfield(base, _) if matches!(resolve_type_chain(&base, ctx).unqualified(), Type::Bool) => Arc::unwrap_or_clone(base),
                _ => t.clone(),
            });

            // Coerce value to match target width.
            let val = match (target_is_64, val_is_64, conv_ty.as_ref()) {
                (_, _, Some(tty)) if target_is_double || ctx.is_double_vreg(val) => {
                    coerce_scalar_to_type(ctx, val, value, tty)
                }
                (true, false, Some(tty)) => widen_or_convert_to_64(ctx, val, value, tty),
                (true, false, None) => widen_to_64(ctx, val, value),
                // A float target wants the whole 64-bit value, not the
                // low word: truncating first and converting that gave
                // `g = 0x4584502E46A6F4DALL` the float 1.186e9.
                (false, true, Some(tty)) => narrow_or_convert_from_64(ctx, val, value, tty),
                (false, true, None) => {
                    let tmp = ctx.alloc_vreg();
                    ctx.emit(IrOp::LongLongToInt(tmp, val));
                    tmp
                }
                _ => val,
            };

            // Insert implicit float<->int conversion for non-64-bit targets.
            let val = if !target_is_64 {
                match conv_ty.as_ref() {
                    Some(tty) => coerce_scalar_to_type(ctx, val, value, tty),
                    None => val,
                }
            } else {
                val
            };

            // 64-bit stores use Store64.
            if target_is_64 {
                match target.as_ref() {
                    Expr::Ident(name) => {
                        if let Some(storage) = ctx.locals.get(name).cloned() {
                            match storage {
                                LocalStorage::Stack(offset) => {
                                    ctx.emit(IrOp::Store64(val, 0, offset as i32));
                                }
                                LocalStorage::Reg(vreg) => {
                                    ctx.emit(IrOp::Copy(vreg, val));
                                    ctx.emit(IrOp::Copy(vreg + 1, val + 1));
                                }
                                LocalStorage::Static(ref sym) => {
                                    ctx.emit(IrOp::WriteGlobal64(val, sym.clone()));
                                }
                            }
                        } else if ctx.globals.contains_key(name) {
                            ctx.emit(IrOp::WriteGlobal64(val, name.clone()));
                        } else {
                            return Err(undeclared(name));
                        }
                    }
                    Expr::Deref(inner) => {
                        let ptr = lower_expr(ctx, inner)?;
                        ctx.emit(IrOp::Store64(val, ptr, 0));
                    }
                    Expr::Member(..) | Expr::Arrow(..)
                        if lvalue_needs_unaligned_word_access(target, ctx) =>
                    {
                        let addr = lower_lvalue_addr(ctx, target)?;
                        emit_unaligned_longlong_store(ctx, addr, val);
                    }
                    _ => {
                        let addr = lower_lvalue_addr(ctx, target)?;
                        ctx.emit(IrOp::Store64(val, addr, 0));
                    }
                }
                return Ok(val);
            }

            match target.as_ref() {
                Expr::Ident(name) => {
                    let const_value = target_ty.as_ref().and_then(|ty| {
                        (!ty.is_float())
                            .then(|| {
                                const_local_i64_expr(ctx, value)
                                    .map(|v| const_int_to_type(ctx, v, ty))
                            })
                            .flatten()
                    });
                    let const_float_value = target_ty.as_ref().and_then(|ty| {
                        (ty.is_float() && !ty.is_volatile())
                            .then(|| const_local_float_bits_expr(ctx, value))
                            .flatten()
                    });
                    if let Some(storage) = ctx.locals.get(name).cloned() {
                        match storage {
                            LocalStorage::Stack(offset) => {
                                ctx.emit(IrOp::Store(val, 0, offset as i32));
                            }
                            LocalStorage::Reg(vreg) => {
                                ctx.emit(IrOp::Copy(vreg, val));
                            }
                            LocalStorage::Static(ref sym) => {
                                ctx.emit(IrOp::StoreGlobal(val, sym.clone()));
                            }
                        }
                        if let Some(value) = const_value {
                            ctx.const_locals.insert(name.clone(), value);
                            ctx.const_float_locals.remove(name);
                            ctx.const_bitfield_locals
                                .retain(|(base, _), _| base != name);
                        } else if let Some(bits) = const_float_value {
                            ctx.const_float_locals.insert(name.clone(), bits);
                            ctx.const_locals.remove(name);
                            ctx.const_bitfield_locals
                                .retain(|(base, _), _| base != name);
                        } else {
                            clear_const_local(ctx, name);
                        }
                    } else if ctx.globals.contains_key(name) {
                        ctx.emit(IrOp::StoreGlobal(val, name.clone()));
                    } else {
                        return Err(undeclared(name));
                    }
                }
                Expr::Deref(inner) => {
                    clear_all_const_locals(ctx);
                    let ptr_ty = expr_type(inner, ctx);
                    let ptr = lower_expr(ctx, inner)?;
                    // Byte-granularity store for char / bool pointee:
                    // load-modify-store the containing word so the
                    // other three bytes survive.
                    let pt = ptr_ty
                        .as_ref()
                        .and_then(|t| pointee_type_resolved(t, ctx))
                        .cloned();
                    if let Some(ref pt) = pt {
                        if is_byte_scalar(pt, ctx) {
                            emit_byte_store(ctx, ptr, val);
                            return Ok(val);
                        }
                        if is_short_scalar(pt, ctx) {
                            emit_unaligned_short_store(ctx, ptr, val);
                            return Ok(val);
                        }
                    }
                    ctx.emit(IrOp::Store(val, ptr, 0));
                }
                Expr::Index(a, b) => {
                    if !update_const_fn_ptr_array_store(ctx, target, value) {
                        clear_all_const_locals(ctx);
                    }
                    // C99 6.5.2.1: scale the index by `sizeof(*base)`.
                    // Subscript is commutative; pick the pointer / array
                    // operand as the base so `2[arr] = v` works.
                    let (base, idx) = canonical_index_operands(a, b, ctx);
                    let base_ty = expr_type(base, ctx);
                    let elem_ty_opt = base_ty.as_ref().and_then(|t| pointee_type_resolved(t, ctx)).cloned();
                    let base_addr = lower_expr(ctx, base)?;
                    let index = lower_expr(ctx, idx)?;
                    let scaled = match elem_ty_opt.as_ref() {
                        Some(elem) => scale_index_for_base(ctx, index, base, elem),
                        None => index,
                    };
                    let addr = ctx.alloc_vreg();
                    ctx.emit(IrOp::Add(addr, base_addr, scaled));
                    if let Some(ref et) = elem_ty_opt {
                        if is_byte_scalar(et, ctx) {
                            emit_byte_store(ctx, addr, val);
                            return Ok(val);
                        }
                        if is_short_scalar(et, ctx) {
                            emit_unaligned_short_store(ctx, addr, val);
                            return Ok(val);
                        }
                    }
                    ctx.emit(IrOp::Store(val, addr, 0));
                }
                Expr::Member(..) | Expr::Arrow(..) => {
                    let bitfield_const = member_bitfield_info(target, ctx).and_then(|info| {
                        direct_local_member_key(target).and_then(|key| {
                            const_local_i64_expr(ctx, value)
                                .map(|v| (key, const_int_to_bitfield(v, &info)))
                        })
                    });
                    ctx.const_locals.clear();
                    ctx.const_float_locals.clear();
                    let addr = lower_lvalue_addr(ctx, target)?;
                    if let Some(info) = member_bitfield_info(target, ctx) {
                        emit_bitfield_store(ctx, addr, val, &info);
                        match bitfield_const {
                            Some((key, value)) => {
                                ctx.const_bitfield_locals.insert(key, value);
                            }
                            None => ctx.const_bitfield_locals.clear(),
                        }
                        if ctx.discarded_target == Some(target.as_ref() as *const Expr) {
                            return Ok(val);
                        }
                        return Ok(bitfield_value(ctx, val, &info));
                    } else if target_ty.as_ref().is_some_and(|ty| is_byte_scalar(ty, ctx)) {
                        emit_byte_store(ctx, addr, val);
                    } else if target_ty
                        .as_ref()
                        .is_some_and(|ty| is_short_scalar(ty, ctx))
                    {
                        if lvalue_short_access_may_be_unaligned(target, ctx) {
                            emit_unaligned_short_store(ctx, addr, val);
                        } else {
                            emit_short_store(ctx, addr, val);
                        }
                    } else {
                        if target_ty.as_ref().is_some_and(|ty| {
                            is_plain_32bit_scalar(ty, ctx)
                                && lvalue_needs_unaligned_word_access(target, ctx)
                        }) {
                            emit_unaligned_word_store(ctx, addr, val);
                        } else {
                            ctx.emit(IrOp::Store(val, addr, 0));
                        }
                    }
                    match bitfield_const {
                        Some((key, value)) => {
                            ctx.const_bitfield_locals.insert(key, value);
                        }
                        None => ctx.const_bitfield_locals.clear(),
                    }
                }
                _ => {
                    clear_all_const_locals(ctx);
                    let addr = lower_lvalue_addr(ctx, target)?;
                    ctx.emit(IrOp::Store(val, addr, 0));
                }
            }
            Ok(val)
        }
        Expr::Deref(inner) => {
            if let Expr::Ident(name) = inner.as_ref() {
                if let Some((value, ty)) = ctx.const_scalar_ptr_values.get(name).cloned() {
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(dst, value));
                    return Ok(coerce_vreg(ctx, dst, &ty));
                }
            }
            let ptr_ty = expr_type(inner, ctx);
            // Dereferencing a function pointer reads nothing: `(*fp)(x)`
            // is `fp(x)`.  Emitting the load fetched the callee's first
            // instruction word and jumped to *that*, which is where
            // every `(*fp)(...)` call went.
            if ptr_ty
                .as_ref()
                .is_some_and(|t| is_direct_function_ptr_type(t, ctx))
                || function_designator(ctx, expr)
            {
                return lower_expr(ctx, inner);
            }
            let ptr = lower_expr(ctx, inner)?;
            let ptr = ctx.ensure_ptr_vreg(ptr);
            // Resolve typedefs so a pointer named via `typedef int (*P)[3]`
            // still reports an array pointee here; otherwise the
            // aggregate-decay branch below would miss and we'd emit a
            // scalar Load that reads only the first element.
            let pointee = ptr_ty
                .as_ref()
                .and_then(|t| pointee_type_resolved(t, ctx))
                .cloned();
            // Byte-granularity read for char / unsigned char / bool.
            // A `char *` may aim at any byte in a packed 32-bit word,
            // so load the whole word and shift/mask the target byte
            // out.  Sign-extend if the pointee is signed.  Resolve
            // typedefs first: a `uint8_t` (typedef for `unsigned char`)
            // is `Type::Typedef("uint8_t")` here, and `is_unsigned()`
            // only sees through Const/Volatile — without the resolve
            // step the load would sign-extend an unsigned byte and
            // turn `0xAA` into `0xffffffaa` once promoted to int.
            if let Some(ref pt) = pointee {
                if is_byte_scalar(pt, ctx) {
                    let signed = !resolve_type(pt, ctx).is_unsigned();
                    return Ok(emit_byte_load(ctx, ptr, signed));
                }
                if is_short_scalar(pt, ctx) {
                    // Short pointee: one 16-bit load where the short is
                    // aligned, two byte loads where a packed type may
                    // have put it anywhere.  Sign-extend per the resolved
                    // pointee signedness so an `int16_t` load surfaces
                    // negative values correctly through the int-promote.
                    let signed = !resolve_type(pt, ctx).is_unsigned();
                    if !lvalue_short_access_may_be_unaligned(expr, ctx) {
                        return Ok(emit_short_load(ctx, ptr, signed));
                    }
                    return Ok(emit_unaligned_short_load(ctx, ptr, signed));
                }
            }
            // C99 6.3.2.1p3: when the pointee is itself an aggregate
            // (array / struct / union) the "value" of `*ptr` in an
            // rvalue context is its address, not a loaded scalar word.
            // For `int (*pa)[3]`, `*pa` has type `int[3]`; emitting a
            // scalar Load here would read `arr[0]` and then any outer
            // `[i]` would treat that integer as the array base.
            if let Some(ref pt) = pointee {
                if is_aggregate_type(pt, ctx) {
                    return Ok(ptr);
                }
            }
            // A long-long pointee occupies two words; emit Load64 so
            // 64-bit semantics survive into the consumer.
            if let Some(ref pt) = pointee {
                if ty_is_wide(pt, ctx) {
                    let dst = alloc_wide(ctx, pt);
                    ctx.emit(IrOp::Load64(dst, ptr, 0));
                    return Ok(dst);
                }
            }
            // A float pointee must land in an F-register so downstream
            // casts (e.g. `(int)*p`) see a float source and emit the
            // float->int conversion rather than a silent bit-preserving
            // copy.
            let is_float_pointee = pointee.as_ref().map(|t| t.is_float()).unwrap_or(false);
            let dst = if is_float_pointee {
                ctx.alloc_vreg_float()
            } else {
                ctx.alloc_vreg()
            };
            ctx.emit(IrOp::Load(dst, ptr, 0));
            Ok(dst)
        }
        Expr::AddrOf(inner) => {
            // Use lower_lvalue_addr which handles Ident, Deref, Index, Member, Arrow.
            if let Expr::Ident(name) = inner.as_ref() {
                clear_const_local(ctx, name);
            }
            lower_lvalue_addr(ctx, inner)
        }
        Expr::Index(a, b) => {
            // C99 6.5.2.1: `base[idx]` scales the index by `sizeof(*base)`.
            // Subscript is commutative (`2[arr]` == `arr[2]`); pick the
            // pointer / array operand as the base.
            let (base, idx) = canonical_index_operands(a, b, ctx);
            if let Expr::Ident(name) = &**base {
                if let Some(index) = const_index_expr(ctx, idx) {
                    if let Some((items, elem_ty, _)) =
                        ctx.const_array_literal_ptrs.get(name).cloned()
                    {
                        if let Some(item) = items.get(index) {
                            let val = lower_expr(ctx, item)?;
                            return Ok(coerce_vreg(ctx, val, &elem_ty));
                        }
                    }
                }
            }
            let base_ty = expr_type(base, ctx);
            // Resolve typedefs so e.g. `arr3_ptr p; p[i]` (where
            // `arr3_ptr = int(*)[3]`) sees an array pointee and emits
            // the aggregate-decay return below; otherwise the bare
            // `pointee_type` would yield None on a `Type::Typedef`.
            let elem_ty = base_ty
                .as_ref()
                .and_then(|t| pointee_type_resolved(t, ctx))
                .cloned();
            let (base_addr, index) = lower_unsequenced(ctx, base, idx)?;
            let scaled = match elem_ty.as_ref() {
                Some(elem) => scale_index_for_base(ctx, index, base, elem),
                None => index,
            };
            let addr = ctx.alloc_vreg();
            ctx.emit(IrOp::Add(addr, base_addr, scaled));
            // C99 6.3.2.1p3: when the indexed element is itself an
            // aggregate (array / struct / union) its "value" in an
            // rvalue context is its address, not a loaded word.
            // Emitting a scalar Load here would read the first word of
            // the aggregate and then treat that as the base for any
            // outer `[j]` or `.field` — e.g. `m[i][j]` on
            // `int m[N][M]` would multiply-scale a garbage word
            // instead of indexing into row `m[i]`.
            if let Some(ref et) = elem_ty {
                if is_aggregate_type(et, ctx) {
                    return Ok(addr);
                }
            }
            // Byte-granularity read when indexing a char / unsigned
            // char / bool element (byte-packed in memory).
            if let Some(ref et) = elem_ty {
                if is_byte_scalar(et, ctx) {
                    // Resolve typedefs so a `uint8_t arr[]` element load
                    // zero-extends; see the matching note in the Deref
                    // branch above.
                    let signed = !resolve_type(et, ctx).is_unsigned();
                    return Ok(emit_byte_load(ctx, addr, signed));
                }
                if is_short_scalar(et, ctx) {
                    // Short element: as the Deref branch above.
                    // Sign-extend per resolved signedness so a signed
                    // `int16_t` element promotes correctly.
                    let signed = !resolve_type(et, ctx).is_unsigned();
                    if !lvalue_short_access_may_be_unaligned(expr, ctx) {
                        return Ok(emit_short_load(ctx, addr, signed));
                    }
                    return Ok(emit_unaligned_short_load(ctx, addr, signed));
                }
            }
            // A long-long element occupies two memory words; emit a
            // 64-bit load so downstream ops (shift, add, cast) see the
            // full pair. A plain `Load` would read only the low word
            // and let later 64-bit shifts treat a single word as the
            // entire value.
            if let Some(ref et) = elem_ty {
                if ty_is_wide(et, ctx) {
                    let dst = alloc_wide(ctx, et);
                    ctx.emit(IrOp::Load64(dst, addr, 0));
                    return Ok(dst);
                }
            }
            // A float element type must land in an F-register so that
            // `(int)arr[i]` sees a float source and emits the float->int
            // conversion instead of passing the raw bit pattern through.
            let dst = match elem_ty.as_ref() {
                Some(t) if t.is_float() => ctx.alloc_vreg_float(),
                _ => ctx.alloc_vreg(),
            };
            ctx.emit(IrOp::Load(dst, addr, 0));
            Ok(dst)
        }
        Expr::Member(..) | Expr::Arrow(..) => {
            // If the member itself is an aggregate (struct / union /
            // array) its "value" in C is the address of the storage,
            // not a single word loaded from it. Emitting a Load here
            // would read the first scalar word of the aggregate and
            // then treat that value as the array base for any outer
            // `[i]` or `.field` — e.g. `o.a[i]` on an inner struct
            // array would multiply-scale a garbage word instead of
            // indexing into `o.a`.
            if let Some(value) = const_local_i64_expr(ctx, expr) {
                let dst = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(dst, value));
                return Ok(dst);
            }
            if let Some((slot, ty)) = direct_local_member_frame_slot(ctx, expr) {
                let resolved = resolve_type(&ty, ctx);
                if is_plain_32bit_scalar(&resolved, ctx) {
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::Load(dst, 0, slot as i32));
                    return Ok(dst);
                }
                if resolved.is_float() && !resolved.is_double() {
                    let dst = ctx.alloc_vreg_float();
                    ctx.emit(IrOp::Load(dst, 0, slot as i32));
                    return Ok(dst);
                }
            }
            let addr = lower_lvalue_addr(ctx, expr)?;
            if let Some(info) = member_bitfield_info(expr, ctx) {
                return Ok(emit_bitfield_load(ctx, addr, &info));
            }
            let member_ty = expr_type(expr, ctx);
            if let Some(ref mty) = member_ty {
                if is_aggregate_type(mty, ctx) {
                    return Ok(addr);
                }
            }
            if let Some(ref mty) = member_ty {
                if is_byte_scalar(mty, ctx) {
                    return Ok(emit_byte_load(ctx, addr, !ty_is_unsigned(mty, ctx)));
                }
                if is_short_scalar(mty, ctx) {
                    if lvalue_short_access_may_be_unaligned(expr, ctx) {
                        return Ok(emit_unaligned_short_load(
                            ctx,
                            addr,
                            !ty_is_unsigned(mty, ctx),
                        ));
                    }
                    return Ok(emit_short_load(ctx, addr, !ty_is_unsigned(mty, ctx)));
                }
            }
            // A long-long member spans two words; emit Load64.
            if let Some(ref mty) = member_ty {
                if ty_is_wide(mty, ctx) {
                    if lvalue_needs_unaligned_word_access(expr, ctx) {
                        let double = ty_is_double(mty, ctx);
                        return Ok(emit_unaligned_longlong_load(ctx, addr, double));
                    } else {
                        let dst = alloc_wide(ctx, mty);
                        ctx.emit(IrOp::Load64(dst, addr, 0));
                        return Ok(dst);
                    }
                }
            }
            if let Some(ref mty) = member_ty {
                if is_plain_32bit_scalar(mty, ctx) && lvalue_needs_unaligned_word_access(expr, ctx)
                {
                    return Ok(emit_unaligned_word_load(ctx, addr));
                }
            }
            // A float-typed member (including reads through a union
            // that aliases int bits as float) must land in an F-register
            // so that downstream casts like `(int)u.f` know to emit a
            // float->int conversion (FIX/TRUNC) rather than a no-op copy.
            let dst = match member_ty {
                Some(ref mty) if mty.is_float() => ctx.alloc_vreg_float(),
                _ => ctx.alloc_vreg(),
            };
            ctx.emit(IrOp::Load(dst, addr, 0));
            Ok(dst)
        }
        Expr::Sizeof(arg) => {
            match arg.as_ref() {
                SizeofArg::Type(ty) => {
                    // `sizeof(row_t)` where row_t is a VLA typedef: the size
                    // is the captured count times the element, not the 0 an
                    // unsized array reports.
                    if let Some(dst) = vla_typedef_bytes(ctx, ty) {
                        return Ok(dst);
                    }
                    let size = crate::types::size_bytes_ctx(ty, ctx);
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(dst, size as i64));
                    Ok(dst)
                }
                SizeofArg::Expr(inner) => {
                    // Check if expression is a VLA variable — if so,
                    // sizeof must be computed at runtime.
                    if let Expr::Ident(name) = inner {
                        if let Some(&dim_vreg) = ctx.vla_dims.get(name.as_str()) {
                            // sizeof(vla) = count * elem_size_bytes
                            // The count counts scalars, so the size
                            // that multiplies it is the scalar's: the
                            // pointee of a multi-dimensional VLA is an
                            // unsized array and has none of its own.
                            // With every level recorded the count
                            // counts the innermost scalar; without them
                            // it counts whatever sits below the
                            // run-time bounds.
                            let leveled = ctx.vla_dim_vregs.contains_key(name.as_str());
                            let elem_bytes = match ctx.local_types.get(name.as_str()) {
                                Some(Type::Pointer(elem)) if leveled => {
                                    vla_innermost_elem_bytes(elem, ctx)
                                }
                                Some(Type::Pointer(elem)) => vla_scalar_elem_bytes(elem, ctx),
                                _ => 4,
                            };
                            let dst = ctx.alloc_vreg();
                            if elem_bytes == 1 {
                                ctx.emit(IrOp::Copy(dst, dim_vreg));
                            } else {
                                let esz = ctx.alloc_vreg();
                                ctx.emit(IrOp::LoadImm(esz, elem_bytes as i64));
                                ctx.emit(IrOp::Mul(dst, dim_vreg, esz));
                            }
                            return Ok(dst);
                        }
                    }
                    // `sizeof` of a subscript into a VLA whose rows
                    // are themselves run-time sized: the size left is
                    // the dimensions the subscript has not selected,
                    // times the scalar.  `size_bytes_ctx` answers 0 for
                    // the `Array(_, None)` such an expression has as its
                    // type.
                    if matches!(inner, Expr::Index(..)) {
                        if let Some((root, depth)) = vla_subscript_root(inner) {
                            let root = root.to_string();
                            if let Some(rest) = vla_product_from(ctx, &root, depth) {
                                let elem_bytes = match ctx.local_types.get(root.as_str()) {
                                    Some(Type::Pointer(elem)) => {
                                        vla_innermost_elem_bytes(elem, ctx)
                                    }
                                    _ => 4,
                                };
                                let dst = ctx.alloc_vreg();
                                if elem_bytes == 1 {
                                    ctx.emit(IrOp::Copy(dst, rest));
                                } else {
                                    let esz = ctx.alloc_vreg();
                                    ctx.emit(IrOp::LoadImm(esz, elem_bytes as i64));
                                    ctx.emit(IrOp::Mul(dst, rest, esz));
                                }
                                return Ok(dst);
                            }
                        }
                    }
                    // An lvalue of a VLA typedef's type, as `*q` for a
                    // pointer to one: its run-time size.  After the two
                    // above, which reuse the level vregs a subscript of the
                    // same object steps by.
                    if let Some(t) = expr_type(inner, ctx) {
                        if let Some(dst) = vla_typedef_bytes(ctx, &t) {
                            return Ok(dst);
                        }
                    }
                    // Non-VLA expression: infer type for accurate sizeof.
                    let size = match expr_type(inner, ctx) {
                        Some(ty) => crate::types::size_bytes_ctx(&ty, ctx),
                        None => 4, // default to int-sized
                    };
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(dst, size as i64));
                    Ok(dst)
                }
            }
        }
        Expr::Cast(ty, inner) => {
            // Compound literal: (type){init-list}
            if let Expr::InitList(items) = inner.as_ref() {
                return lower_compound_literal(ctx, ty, items);
            }
            // C99 6.3.1.7: a complex value converts to a real type by
            // discarding the imaginary part.  Lowering the operand as a
            // scalar handed back the real half in an integer vreg --
            // nothing marks a complex local as float -- so `(int)z`
            // compared the float's bit pattern and `(float)z` ran it
            // through `Fn = FLOAT Rn`.  Take the real half as the float
            // it is and convert from there.
            if !ty.is_complex()
                && !is_struct_type(ty, ctx)
                && expr_type(inner, ctx).is_some_and(|t| t.is_complex())
            {
                let pair = lower_complex_expr(ctx, inner)?;
                return Ok(coerce_vreg_for(ctx, pair.real, &Expr::FloatLit(0.0), ty));
            }
            if pointee_type_resolved(ty, ctx).is_some() {
                match inner.as_ref() {
                    Expr::IntLit(val, suffix)
                        if !int_literal_type(*val, *suffix).is_long_long() =>
                    {
                        let dst = ctx.alloc_vreg_ptr();
                        ctx.emit(IrOp::LoadImm(dst, *val));
                        return Ok(dst);
                    }
                    Expr::CharLit(val) => {
                        let dst = ctx.alloc_vreg_ptr();
                        ctx.emit(IrOp::LoadImm(dst, *val));
                        return Ok(dst);
                    }
                    _ => {}
                }
            }
            if *ty == Type::Bool {
                if let Some(v) = const_i64_expr(inner) {
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(dst, i64::from(v != 0)));
                    return Ok(dst);
                }
                if let Expr::FloatLit(v) = inner.as_ref() {
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(dst, i64::from(crate::flush_denormal(*v as f32) != 0.0)));
                    return Ok(dst);
                }
                if let Expr::DoubleLit(v) = inner.as_ref() {
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(dst, i64::from(*v != 0.0)));
                    return Ok(dst);
                }
            }
            if let Some(byte) = lower_byte_extract_from_64_shift(ctx, ty, inner)? {
                return Ok(byte);
            }
            let val = lower_expr(ctx, inner)?;
            if ty_is_double(ty, ctx) {
                return Ok(emit_to_double_for(ctx, val, inner));
            }
            if ctx.is_double_vreg(val) {
                if matches!(resolve_type(ty, ctx), Type::Void) {
                    return Ok(val);
                }
                return Ok(emit_from_double(ctx, val, ty));
            }
            let src_is_float = ctx.is_float_vreg(val);
            let src_is_64 = ctx.is_64bit_vreg(val);
            let dst_is_float = ty.is_float();
            let dst_is_64 = ty_is_long_long(ty, ctx);

            // C99 6.3.1.2: conversion to _Bool: any scalar != 0 becomes 1, else 0
            if *ty == Type::Bool {
                return Ok(lower_to_bool(ctx, val));
            }

            // 64-bit -> 32-bit truncation.
            if src_is_64 && !dst_is_64 {
                if dst_is_float {
                    return Ok(if is_unsigned_expr(inner, ctx) {
                        emit_uint64_to_float(ctx, val)
                    } else {
                        emit_int64_to_float(ctx, val)
                    });
                }
                let dst = if pointee_type_resolved(ty, ctx).is_some() {
                    ctx.alloc_vreg_ptr()
                } else {
                    ctx.alloc_vreg()
                };
                ctx.emit(IrOp::LongLongToInt(dst, val));
                return Ok(narrow_int_to_dst(ctx, dst, ty));
            }

            // 32-bit -> 64-bit widening.
            if !src_is_64 && dst_is_64 {
                if src_is_float {
                    // Truncating to 32 bits first saturated at the signed
                    // word range, so every float from 2^31 up came out as
                    // 0x7FFFFFFF widened.
                    return Ok(if ty_is_unsigned(ty, ctx) {
                        emit_float_to_uint64(ctx, val)
                    } else {
                        emit_float_to_int64(ctx, val)
                    });
                }
                let dst = ctx.alloc_vreg_pair();
                if is_unsigned_expr(inner, ctx) {
                    ctx.emit(IrOp::IntToLongLong(dst, val));
                } else {
                    ctx.emit(IrOp::SExtToLongLong(dst, val));
                }
                return Ok(dst);
            }

            // 64-bit -> 64-bit: just copy pair.
            if src_is_64 && dst_is_64 {
                let dst = ctx.alloc_vreg_pair();
                ctx.emit(IrOp::Copy64(dst, val));
                return Ok(dst);
            }

            if src_is_float && !dst_is_float {
                // Float -> int: TRUNC (truncate toward zero per C99).
                // A 32-bit unsigned destination reaches past the signed
                // range TRUNC stops at, so it takes the corrected path.
                if ty_is_unsigned(ty, ctx) && crate::types::size_bytes_ctx(ty, ctx) == 4 {
                    return Ok(emit_float_to_uint(ctx, val));
                }
                let dst = ctx.alloc_vreg();
                ctx.emit(IrOp::FloatToInt(dst, val));
                Ok(dst)
            } else if !src_is_float && dst_is_float {
                if !ctx.is_64bit_vreg(val) && converts_exactly(inner, ctx) {
                    return Ok(emit_exact_int_to_float(ctx, val));
                }
                // Int -> float: FLOAT reads its operand as signed, so an
                // unsigned source at or above 2^31 needs the corrected
                // path.
                if is_unsigned_expr(inner, ctx)
                    && expr_type(inner, ctx)
                        .is_some_and(|t| crate::types::size_bytes_ctx(&t, ctx) == 4)
                {
                    return Ok(emit_uint_to_float(ctx, val));
                }
                Ok(emit_word_to_float(ctx, val))
            } else {
                // Same-kind cast. For narrow integer types (char, short)
                // C requires truncation to the target width and then
                // sign/zero extension back to int (the register width).
                // Without this, `(signed char)0x80` would stay 0x80
                // instead of sign-extending to 0xFFFFFF80 (-128).
                let dst_bytes = crate::types::size_bytes_ctx(ty, ctx);
                if !dst_is_float && dst_bytes < 4 && !narrow_value_fits(ctx, inner, ty) {
                    let bits = dst_bytes * 8;
                    let mask = (1u32 << bits).wrapping_sub(1) as i64;
                    let shift = (32 - bits) as i64;
                    let masked = ctx.alloc_vreg();
                    let mask_v = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(mask_v, mask));
                    ctx.emit(IrOp::BitAnd(masked, val, mask_v));
                    if ty_is_unsigned(ty, ctx) {
                        return Ok(masked);
                    }
                    // Sign-extend: shift left then arithmetic shift right.
                    // SHARC+ ASHIFT uses the same count for both
                    // directions: positive = left, negative = right.
                    let shifted_up = ctx.alloc_vreg();
                    let shl_v = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(shl_v, shift));
                    ctx.emit(IrOp::Shl(shifted_up, masked, shl_v));
                    let shr_v = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(shr_v, -shift));
                    let dst = ctx.alloc_vreg();
                    ctx.emit(IrOp::Shr(dst, shifted_up, shr_v));
                    return Ok(dst);
                }
                let dst = if dst_is_float {
                    ctx.alloc_vreg_float()
                } else {
                    ctx.alloc_vreg()
                };
                ctx.emit(IrOp::Copy(dst, val));
                Ok(dst)
            }
        }
        Expr::PreInc(operand) | Expr::PreDec(operand) => {
            let is_inc = matches!(expr, Expr::PreInc(_));
            lower_inc_dec(ctx, operand, is_inc, true)
        }
        Expr::PostInc(operand) | Expr::PostDec(operand) => {
            let is_inc = matches!(expr, Expr::PostInc(_));
            lower_inc_dec(ctx, operand, is_inc, false)
        }
        Expr::CompoundAssign { op, target, value } => {
            lower_compound_assign(ctx, *op, target, value)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => lower_ternary(ctx, cond, then_expr, else_expr),
        Expr::InitList(items) => {
            // Nested init list (e.g. in struct/array initializers).
            // Allocate a temp slot and store each item sequentially.
            let num_words = items.len().max(1) as u32;
            let slot = ctx.alloc_frame(num_words);
            for (i, item) in items.iter().enumerate() {
                let val = lower_expr(ctx, item)?;
                ctx.emit(IrOp::Store(val, 0, (slot + i as u32) as i32));
            }
            let dst = ctx.alloc_vreg();
            ctx.emit(IrOp::Load(dst, 0, slot as i32));
            Ok(dst)
        }
        Expr::Comma(lhs, rhs) => {
            // Evaluate lhs for side effects, discard result, return rhs.
            lower_discarded_expr(ctx, lhs)?;
            lower_expr(ctx, rhs)
        }
        Expr::DesignatedInit { value, .. } | Expr::ArrayDesignator { value, .. } => {
            // In expression context, just evaluate the value.
            lower_expr(ctx, value)
        }
    }
}

/// A complex value represented as a pair of float vregs.
struct ComplexPair {
    real: VReg,
    imag: VReg,
}

/// Load a complex value from a stack slot, returning (real, imag) vregs.
/// `offset` is the slot of the real half (the deepest of the two
/// reserved slots, mirroring the struct-aggregate convention: field 0
/// lives at the deepest slot so that increasing memory addresses
/// correspond to increasing C99 component offsets — real at offset 0,
/// imag at offset sizeof(real)).
fn load_complex(ctx: &mut LowerCtx, offset: u32) -> ComplexPair {
    let real = ctx.alloc_vreg_float();
    let imag = ctx.alloc_vreg_float();
    ctx.emit(IrOp::Load(real, 0, offset as i32));
    // The imag half lives one slot shallower (one word higher in
    // memory, matching `&z + sizeof(real)` from the C99 layout).
    ctx.emit(IrOp::Load(imag, 0, (offset - 1) as i32));
    ComplexPair { real, imag }
}

/// Evaluate `value` as a complex and store it into the complex lvalue
/// `target`, returning the value -- which is what the assignment
/// expression yields, so `w = z = 1.0f + 2.0f*I` can carry the pair on
/// to the outer store instead of losing half of it.
fn lower_complex_assign(ctx: &mut LowerCtx, target: &Expr, value: &Expr) -> Result<ComplexPair> {
    let pair = lower_complex_expr(ctx, value)?;
    if let Expr::Ident(name) = target {
        if let Some(LocalStorage::Stack(offset)) = ctx.locals.get(name).cloned() {
            // Frame slots number downward as addresses rise, so
            // `offset - 1` is the word above the real half.
            ctx.emit(IrOp::Store(pair.real, 0, offset as i32));
            ctx.emit(IrOp::Store(pair.imag, 0, (offset - 1) as i32));
            return Ok(pair);
        }
    }
    // Anything else -- a global, an array element, a struct member, a
    // dereference -- through its address, where real is the first word
    // and imag the second, the layout `((float *)&z)[0]` and `[1]` read.
    let addr = lower_lvalue_addr(ctx, target)?;
    ctx.emit(IrOp::Store(pair.real, addr, 0));
    ctx.emit(IrOp::Store(pair.imag, addr, 4));
    Ok(pair)
}

/// Promote a real (scalar float) vreg to a complex pair with imag=0.
fn real_to_complex(ctx: &mut LowerCtx, real: VReg) -> ComplexPair {
    let imag = ctx.alloc_vreg_float();
    ctx.emit(IrOp::LoadImm(imag, 0));
    ComplexPair { real, imag }
}

/// Lower an expression known to be complex, returning a ComplexPair.
fn lower_complex_expr(ctx: &mut LowerCtx, expr: &Expr) -> Result<ComplexPair> {
    match expr {
        // Complex-returning function call: the reference C ABI returns the value via
        // R0 (real) and R1 (imag), the same convention used for
        // 2-word struct returns. Pipe through `CallStruct` with
        // num_words=2 so the existing R0/R1 unpack writes both halves
        // to a frame buffer in the deepest-slot-first layout, then
        // load real/imag back into vregs as a `ComplexPair`.
        Expr::Call { name, args } => {
            let param_tys_owned: Option<Vec<Type>> = lookup_callee_param_types(ctx, name)
                .map(|p| p.to_vec())
                .or_else(|| {
                    expr_function_ptr_param_types(&Expr::Ident(name.clone()), ctx)
                        .map(|p| p.to_vec())
                });
            let arg_vregs = lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
            let slot = ctx.alloc_frame(2);
            let storage_slot = slot + 1; // deepest of the two
            let dst_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
            // `name` may be a variable holding a function pointer rather
            // than a function.  Emitting `CallStruct` regardless made
            // `CJUMP fp.` -- a direct call to the pointer's own storage,
            // which is in the data section -- and the core left for a
            // word of data.
            let callee_ty = ctx.local_types.get(name).or_else(|| ctx.globals.get(name));
            if callee_ty.is_some_and(|t| is_function_ptr_type(t, ctx)) {
                let addr = lower_expr(ctx, &Expr::Ident(name.clone()))?;
                let reg_args = expr_indirect_call_reg_args(&Expr::Ident(name.clone()), ctx);
                ctx.emit(IrOp::CallIndirectStruct {
                    addr,
                    args: arg_vregs,
                    dst_addr,
                    num_words: 2,
                    reg_args,
                });
            } else {
                ctx.emit(IrOp::CallStruct {
                    name: name.clone(),
                    args: arg_vregs,
                    dst_addr,
                    num_words: 2,
                });
            }
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::Load(real, 0, storage_slot as i32));
            ctx.emit(IrOp::Load(imag, 0, (storage_slot - 1) as i32));
            Ok(ComplexPair { real, imag })
        }
        // A call through an expression rather than a name, `(*fp)(z)`.
        Expr::CallIndirect { func_expr, args } => {
            let param_tys_owned: Option<Vec<Type>> =
                expr_function_ptr_param_types(func_expr, ctx).map(|p| p.to_vec());
            let arg_vregs = lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
            let addr = lower_expr(ctx, func_expr)?;
            let slot = ctx.alloc_frame(2);
            let storage_slot = slot + 1;
            let dst_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
            ctx.emit(IrOp::CallIndirectStruct {
                addr,
                args: arg_vregs,
                dst_addr,
                num_words: 2,
                reg_args: expr_indirect_call_reg_args(func_expr, ctx),
            });
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::Load(real, 0, storage_slot as i32));
            ctx.emit(IrOp::Load(imag, 0, (storage_slot - 1) as i32));
            Ok(ComplexPair { real, imag })
        }
        Expr::ImagLit(val) => {
            // GCC imaginary literal: real = 0, imag = val.
            let bits = (*val as f32).to_bits();
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::LoadImm(real, 0));
            ctx.emit(IrOp::LoadImm(imag, bits as i64));
            Ok(ComplexPair { real, imag })
        }
        Expr::Ident(name) => {
            let ty = expr_type(expr, ctx);
            if ty.is_some_and(|t| t.is_complex()) {
                if let Some(LocalStorage::Stack(offset)) = ctx.locals.get(name).cloned() {
                    return Ok(load_complex(ctx, offset));
                }
                // A file-scope or static complex is not in `ctx.locals`;
                // the fallback below used to promote its first word as
                // real, and since that word is a float held in an
                // integer vreg it came back converted rather than
                // reinterpreted.  Address it and load both halves.
                let addr = lower_lvalue_addr(ctx, expr)?;
                let real = ctx.alloc_vreg_float();
                let imag = ctx.alloc_vreg_float();
                ctx.emit(IrOp::Load(real, addr, 0));
                ctx.emit(IrOp::Load(imag, addr, 4));
                return Ok(ComplexPair { real, imag });
            }
            // Fall back: treat as scalar promoted to complex.
            let v = lower_expr(ctx, expr)?;
            Ok(real_to_complex(ctx, v))
        }
        // `c ? z : w`.  Both arms are pairs, so the scalar ternary
        // cannot carry the result; it used to come back through the
        // real-promotion fallback with a zero imaginary half.
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } if expr_type(expr, ctx).is_some_and(|t| t.is_complex()) => {
            if let Some(cond_value) = const_condition_i64_expr(ctx, cond) {
                let chosen = if cond_value != 0 { then_expr } else { else_expr };
                return get_complex_operand(ctx, chosen);
            }
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            let else_label = ctx.alloc_label();
            let end_label = ctx.alloc_label();
            lower_branch_if_false(ctx, cond, else_label)?;
            let then_pair = get_complex_operand(ctx, then_expr)?;
            ctx.emit(IrOp::Copy(real, then_pair.real));
            ctx.emit(IrOp::Copy(imag, then_pair.imag));
            ctx.emit(IrOp::Branch(end_label));
            ctx.emit(IrOp::Label(else_label));
            let else_pair = get_complex_operand(ctx, else_expr)?;
            ctx.emit(IrOp::Copy(real, else_pair.real));
            ctx.emit(IrOp::Copy(imag, else_pair.imag));
            ctx.emit(IrOp::Label(end_label));
            let mut assigned = HashSet::default();
            collect_assigned_expr(then_expr, &mut assigned);
            collect_assigned_expr(else_expr, &mut assigned);
            invalidate_const_locals(ctx, &assigned);
            Ok(ComplexPair { real, imag })
        }
        // `w = z = 1.0f + 2.0f*I`: the inner assignment is itself a
        // complex value.  Without this the fallback below refused it --
        // and before the fallback refused anything, it handed back the
        // real half alone.
        Expr::Assign { target, value }
            if expr_type(target, ctx).is_some_and(|t| t.is_complex()) =>
        {
            lower_complex_assign(ctx, target, value)
        }
        Expr::Binary { op, lhs, rhs } => lower_complex_binary(ctx, *op, lhs, rhs),
        Expr::InitList(items) if items.len() == 2 => {
            let real = lower_expr(ctx, &items[0])?;
            let imag = lower_expr(ctx, &items[1])?;
            Ok(ComplexPair { real, imag })
        }
        // A cast to complex: `_Complex` is how a real or complex value
        // reaches a complex return type or parameter, and the fallback
        // used to promote the whole thing as real, dropping the
        // imaginary half of `return a + b*I;`.
        Expr::Cast(ty, inner) if ty.is_complex() => {
            if expr_type(inner, ctx).is_some_and(|t| t.is_complex()) {
                lower_complex_expr(ctx, inner)
            } else {
                let v = lower_expr(ctx, inner)?;
                Ok(real_to_complex(ctx, v))
            }
        }
        // Negation is componentwise.  Without this the fallback below
        // promoted `-z` as if it were real, so the imaginary half was
        // dropped and replaced with zero.
        Expr::Unary {
            op: UnaryOp::Neg,
            operand,
        } if expr_type(operand, ctx).is_some_and(|t| t.is_complex()) => {
            let p = lower_complex_expr(ctx, operand)?;
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FNeg(real, p.real));
            ctx.emit(IrOp::FNeg(imag, p.imag));
            Ok(ComplexPair { real, imag })
        }
        // An element, a member or a dereference: both words come from
        // the lvalue's address, real first, the layout
        // `((float *)&z)[0]` and `[1]` read.
        Expr::Index(..) | Expr::Member(..) | Expr::Arrow(..) | Expr::Deref(..)
            if expr_type(expr, ctx).is_some_and(|t| t.is_complex()) =>
        {
            let addr = lower_lvalue_addr(ctx, expr)?;
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::Load(real, addr, 0));
            ctx.emit(IrOp::Load(imag, addr, 4));
            Ok(ComplexPair { real, imag })
        }
        _ => {
            // Promotion is only right for a value that really is real.
            // Doing it to a complex expression this does not recognise
            // silently drops the imaginary half, which is how `-z`, an
            // array element and a struct member all came back with a
            // zero imaginary part.  Refuse instead, so the next form
            // nobody handled is a diagnostic rather than a wrong answer.
            if expr_type(expr, ctx).is_some_and(|t| t.is_complex()) {
                return Err(Error::NotImplemented(format!(
                    "complex expression: {expr:?}"
                )));
            }
            let v = lower_expr(ctx, expr)?;
            Ok(real_to_complex(ctx, v))
        }
    }
}

fn lower_complex_accessor_call(
    ctx: &mut LowerCtx,
    name: &str,
    args: &[Expr],
) -> Result<Option<VReg>> {
    let is_real = matches!(name, "creal" | "crealf");
    let is_imag = matches!(name, "cimag" | "cimagf");
    if (!is_real && !is_imag) || args.len() != 1 {
        return Ok(None);
    }
    if ctx.function_return_types.contains_key(name) {
        return Ok(None);
    }

    let arg = &args[0];
    let Some(arg_ty) = expr_type(arg, ctx) else {
        return Ok(None);
    };
    if resolve_type_chain(&arg_ty, ctx).is_complex() {
        let pair = lower_complex_expr(ctx, arg)?;
        return Ok(Some(if is_real { pair.real } else { pair.imag }));
    }

    if is_real {
        let val = lower_expr(ctx, arg)?;
        Ok(Some(coerce_vreg_for(ctx, val, arg, &Type::Double { long: false })))
    } else {
        let zero = ctx.alloc_vreg_float();
        ctx.emit(IrOp::LoadImm(zero, 0));
        Ok(Some(zero))
    }
}

/// Get the complex pair for an expression, handling both complex and real operands.
fn get_complex_operand(ctx: &mut LowerCtx, expr: &Expr) -> Result<ComplexPair> {
    let ty = expr_type(expr, ctx);
    if ty.is_some_and(|t| t.is_complex()) {
        lower_complex_expr(ctx, expr)
    } else {
        let v = lower_expr(ctx, expr)?;
        if !ctx.is_float_vreg(v) {
            let fv = emit_int_to_float_for(ctx, v, expr);
            Ok(real_to_complex(ctx, fv))
        } else {
            Ok(real_to_complex(ctx, v))
        }
    }
}

/// Perform binary arithmetic on complex operands.
fn lower_complex_binary(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    lhs: &Expr,
    rhs: &Expr,
) -> Result<ComplexPair> {
    // A double operand makes the result `double _Complex` (C99 6.3.1.8),
    // which this does not compute in float.
    for e in [lhs, rhs] {
        if expr_type(e, ctx).is_some_and(|t| ty_is_double(&t, ctx)) {
            return Err(Error::Compile {
                msg: "a double operand with a complex one makes `double _Complex`, which is not implemented: \
                      selcc's complex types are `float _Complex`"
                    .into(),
            });
        }
    }
    let l = get_complex_operand(ctx, lhs)?;
    let r = get_complex_operand(ctx, rhs)?;

    match op {
        BinaryOp::Add => {
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FAdd(real, l.real, r.real));
            ctx.emit(IrOp::FAdd(imag, l.imag, r.imag));
            Ok(ComplexPair { real, imag })
        }
        BinaryOp::Sub => {
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FSub(real, l.real, r.real));
            ctx.emit(IrOp::FSub(imag, l.imag, r.imag));
            Ok(ComplexPair { real, imag })
        }
        BinaryOp::Mul => {
            // (a+bi)(c+di) = (ac-bd) + (ad+bc)i
            let ac = ctx.alloc_vreg_float();
            let bd = ctx.alloc_vreg_float();
            let ad = ctx.alloc_vreg_float();
            let bc = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FMul(ac, l.real, r.real));
            ctx.emit(IrOp::FMul(bd, l.imag, r.imag));
            ctx.emit(IrOp::FMul(ad, l.real, r.imag));
            ctx.emit(IrOp::FMul(bc, l.imag, r.real));
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FSub(real, ac, bd));
            ctx.emit(IrOp::FAdd(imag, ad, bc));
            Ok(ComplexPair { real, imag })
        }
        BinaryOp::Div => {
            // (a+bi)/(c+di) = ((ac+bd) + (bc-ad)i) / (c^2+d^2)
            let ac = ctx.alloc_vreg_float();
            let bd = ctx.alloc_vreg_float();
            let bc = ctx.alloc_vreg_float();
            let ad = ctx.alloc_vreg_float();
            let cc = ctx.alloc_vreg_float();
            let dd = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FMul(ac, l.real, r.real));
            ctx.emit(IrOp::FMul(bd, l.imag, r.imag));
            ctx.emit(IrOp::FMul(bc, l.imag, r.real));
            ctx.emit(IrOp::FMul(ad, l.real, r.imag));
            ctx.emit(IrOp::FMul(cc, r.real, r.real));
            ctx.emit(IrOp::FMul(dd, r.imag, r.imag));
            let denom = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FAdd(denom, cc, dd));
            let num_real = ctx.alloc_vreg_float();
            let num_imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FAdd(num_real, ac, bd));
            ctx.emit(IrOp::FSub(num_imag, bc, ad));
            let real = ctx.alloc_vreg_float();
            let imag = ctx.alloc_vreg_float();
            ctx.emit(IrOp::FDiv(real, num_real, denom));
            ctx.emit(IrOp::FDiv(imag, num_imag, denom));
            Ok(ComplexPair { real, imag })
        }
        BinaryOp::Eq | BinaryOp::Ne => {
            // Complex equality: (a+bi) == (c+di) iff a==c && b==d
            let real_eq = lower_float_comparison(ctx, BinaryOp::Eq, l.real, r.real)?;
            let imag_eq = lower_float_comparison(ctx, BinaryOp::Eq, l.imag, r.imag)?;
            let both = ctx.alloc_vreg();
            ctx.emit(IrOp::BitAnd(both, real_eq, imag_eq));
            if op == BinaryOp::Ne {
                let one = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(one, 1));
                let neg = ctx.alloc_vreg();
                ctx.emit(IrOp::BitXor(neg, both, one));
                Ok(ComplexPair {
                    real: neg,
                    imag: neg,
                })
            } else {
                Ok(ComplexPair {
                    real: both,
                    imag: both,
                })
            }
        }
        _ => Err(Error::NotImplemented(format!("complex binary op: {op:?}"))),
    }
}

/// The values of two operands whose order of evaluation C leaves open
/// (C99 6.5p3), `first`'s and `second`'s: `first` is evaluated first
/// unless `second` nests deeper than `MAX_IN_TURN_DEPTH`, and deeper
/// than it.  Each value evaluated first stays live all through the
/// other, so a nest like `p[p[p[...]]]` evaluated base first kept one
/// value live for each of its levels, and the register allocator took
/// time and memory in the square of them.
fn lower_unsequenced(ctx: &mut LowerCtx, first: &Expr, second: &Expr) -> Result<(VReg, VReg)> {
    let deep = crate::ast::expr_depth(second);
    if deep > MAX_IN_TURN_DEPTH && deep > crate::ast::expr_depth(first) {
        let b = lower_expr(ctx, second)?;
        return Ok((lower_expr(ctx, first)?, b));
    }
    let a = lower_expr(ctx, first)?;
    Ok((a, lower_expr(ctx, second)?))
}

fn lower_binary(ctx: &mut LowerCtx, op: BinaryOp, lhs: &Expr, rhs: &Expr) -> Result<VReg> {
    // Short-circuit for logical operators.
    match op {
        BinaryOp::LogAnd => return lower_log_and(ctx, lhs, rhs),
        BinaryOp::LogOr => return lower_log_or(ctx, lhs, rhs),
        _ => {}
    }

    // Check for complex operands.
    let lhs_ty = expr_type(lhs, ctx);
    let rhs_ty = expr_type(rhs, ctx);
    let either_complex =
        matches!(&lhs_ty, Some(Type::Complex(_))) || matches!(&rhs_ty, Some(Type::Complex(_)));

    if either_complex {
        let pair = lower_complex_binary(ctx, op, lhs, rhs)?;
        return Ok(pair.real);
    }

    let common_is_unsigned = if matches!(op, BinaryOp::Shl | BinaryOp::Shr) {
        is_unsigned_expr(lhs, ctx)
    } else {
        binary_common_is_unsigned(ctx, lhs, rhs)
    };

    let outer = ctx.copysign_nan_absorbed;
    if matches!(op, BinaryOp::Add | BinaryOp::Sub | BinaryOp::Mul) {
        ctx.copysign_nan_absorbed =
            copysign_meets_its_nan(ctx, lhs, rhs).or_else(|| copysign_meets_its_nan(ctx, rhs, lhs));
    }
    let both = lower_unsequenced(ctx, lhs, rhs);
    ctx.copysign_nan_absorbed = outer;
    let (l, r) = both?;
    // C99 6.3.1.8: with a `double` operand the other converts to double.
    if ctx.is_double_vreg(l) || ctx.is_double_vreg(r) {
        let l = emit_to_double_for(ctx, l, lhs);
        let r = emit_to_double_for(ctx, r, rhs);
        return lower_double_binary(ctx, op, l, r);
    }
    let l_float = ctx.is_float_vreg(l);
    let r_float = ctx.is_float_vreg(r);
    let is_float = l_float || r_float;
    let l_64 = ctx.is_64bit_vreg(l);
    let r_64 = ctx.is_64bit_vreg(r);
    // C99 6.5.7p3: a shift's result type is that of the promoted *left*
    // operand; the right one is a count and carries no width.  Letting a
    // `long long` count decide made `3000000000u << 3LL` a 64-bit
    // operation, so the result kept a high word the type does not have.
    //
    // A pointer operand settles it the same way: `p + n` is a pointer,
    // which is one word here, however wide `n` is.  The 64-bit block
    // below returns before the pointer scaling further down ever runs,
    // so a `long long` index turned `ai + idx` into a 64-bit add of the
    // address and the raw index -- no scaling by the element size at
    // all.
    let either_is_pointer = lhs_ty
        .as_ref()
        .is_some_and(|t| pointee_type_resolved(t, ctx).is_some())
        || rhs_ty
            .as_ref()
            .is_some_and(|t| pointee_type_resolved(t, ctx).is_some());
    let is_64bit = if matches!(op, BinaryOp::Shl | BinaryOp::Shr) {
        l_64
    } else if either_is_pointer {
        false
    } else {
        l_64 || r_64
    };

    // Insert int-to-float conversions if needed for mixed operands.  An
    // unsigned 32-bit operand takes the corrected path: the machine's
    // FLOAT reads its operand as signed.
    let l = if is_float && !l_float {
        emit_int_to_float_for(ctx, l, lhs)
    } else {
        l
    };
    let r = if is_float && !r_float {
        emit_int_to_float_for(ctx, r, rhs)
    } else {
        r
    };

    if is_float {
        let dst = ctx.alloc_vreg_float();
        match op {
            BinaryOp::Add => ctx.emit(IrOp::FAdd(dst, l, r)),
            BinaryOp::Sub => ctx.emit(IrOp::FSub(dst, l, r)),
            BinaryOp::Mul => ctx.emit(IrOp::FMul(dst, l, r)),
            BinaryOp::Div => ctx.emit(IrOp::FDiv(dst, l, r)),
            BinaryOp::Mod => {
                // fmod: a % b = a - b * trunc(a / b)
                let quot = ctx.alloc_vreg_float();
                ctx.emit(IrOp::FDiv(quot, l, r));
                let trunc = ctx.alloc_vreg_float();
                ctx.emit(IrOp::FloatToInt(trunc, quot));
                let trunc_f = ctx.alloc_vreg_float();
                ctx.emit(IrOp::IntToFloat(trunc_f, trunc));
                let prod = ctx.alloc_vreg_float();
                ctx.emit(IrOp::FMul(prod, r, trunc_f));
                ctx.emit(IrOp::FSub(dst, l, prod));
            }
            BinaryOp::Eq
            | BinaryOp::Ne
            | BinaryOp::Lt
            | BinaryOp::Gt
            | BinaryOp::Le
            | BinaryOp::Ge => {
                return lower_float_comparison(ctx, op, l, r);
            }
            BinaryOp::LogAnd | BinaryOp::LogOr => {
                // Logical ops on floats: compare each with 0.0
                let zero = ctx.alloc_vreg_float();
                ctx.emit(IrOp::LoadImm(zero, 0));
                let l_bool = lower_float_comparison(ctx, BinaryOp::Ne, l, zero)?;
                let r_bool = lower_float_comparison(ctx, BinaryOp::Ne, r, zero)?;
                let int_dst = ctx.alloc_vreg();
                if op == BinaryOp::LogAnd {
                    ctx.emit(IrOp::BitAnd(int_dst, l_bool, r_bool));
                } else {
                    ctx.emit(IrOp::BitOr(int_dst, l_bool, r_bool));
                }
                return Ok(int_dst);
            }
            _ => {
                return Err(Error::NotImplemented(format!("float binary op: {op:?}")));
            }
        }
        return Ok(dst);
    }

    // 64-bit integer operations: widen 32-bit operands if mixed.
    if is_64bit {
        let l = if !l_64 { widen_to_64(ctx, l, lhs) } else { l };
        // A shift count is not an operand of the shift's type: C99
        // 6.5.7p3 promotes it on its own and gives the result the left
        // operand's type.  Shl64/Shr64/UShr64 read the count from the
        // lo word, so a 32-bit vreg serves directly; widening it only
        // buys a sign-fill for a hi word nothing reads.
        let r = if !r_64 && !matches!(op, BinaryOp::Shl | BinaryOp::Shr) {
            widen_to_64(ctx, r, rhs)
        } else {
            r
        };

        // Determine signedness from the usual arithmetic conversions.
        // Mixed `uint32_t`/`int64_t` compares are signed 64-bit in C
        // because `int64_t` can represent every `uint32_t` value.
        let is_unsigned = common_is_unsigned;

        let dst = ctx.alloc_vreg_pair();
        match op {
            BinaryOp::Add => ctx.emit(IrOp::Add64(dst, l, r)),
            BinaryOp::Sub => {
                if expr_is_zero_integer_literal(lhs) {
                    ctx.emit(IrOp::Neg64(dst, r));
                } else {
                    ctx.emit(IrOp::Sub64(dst, l, r));
                }
            }
            BinaryOp::Mul => ctx.emit(IrOp::Mul64(dst, l, r)),
            BinaryOp::Div => {
                if is_unsigned {
                    ctx.emit(IrOp::UDiv64(dst, l, r));
                } else {
                    lower_signed_divmod_64(ctx, dst, l, r, false);
                }
            }
            BinaryOp::Mod => {
                if is_unsigned {
                    ctx.emit(IrOp::UMod64(dst, l, r));
                } else {
                    lower_signed_divmod_64(ctx, dst, l, r, true);
                }
            }
            BinaryOp::BitAnd => ctx.emit(IrOp::BitAnd64(dst, l, r)),
            BinaryOp::BitOr => ctx.emit(IrOp::BitOr64(dst, l, r)),
            BinaryOp::BitXor => ctx.emit(IrOp::BitXor64(dst, l, r)),
            BinaryOp::Shl => ctx.emit(IrOp::Shl64(dst, l, r)),
            BinaryOp::Shr => {
                if is_unsigned {
                    ctx.emit(IrOp::UShr64(dst, l, r));
                } else {
                    ctx.emit(IrOp::Shr64(dst, l, r));
                }
            }
            BinaryOp::Eq
            | BinaryOp::Ne
            | BinaryOp::Lt
            | BinaryOp::Gt
            | BinaryOp::Le
            | BinaryOp::Ge => {
                return lower_comparison_64(ctx, op, l, r, is_unsigned);
            }
            BinaryOp::LogAnd | BinaryOp::LogOr => unreachable!(),
        }
        return Ok(dst);
    }

    let is_unsigned = common_is_unsigned;

    // C99 6.5.6: pointer + integer (and integer + pointer) scales the
    // integer operand by `sizeof(*pointer)`. Same scaling for pointer -
    // integer. (The pointer - pointer case yields an integer in units
    // of the pointee; handled below when both operands are pointers.)
    let (l, r) = match op {
        BinaryOp::Add | BinaryOp::Sub => {
            let l_pt = lhs_ty.as_ref().and_then(|t| pointee_type_resolved(t, ctx)).cloned();
            let r_pt = rhs_ty.as_ref().and_then(|t| pointee_type_resolved(t, ctx)).cloned();
            match (l_pt, r_pt, op) {
                // ptr + int  /  ptr - int: scale the right operand.  A
                // 64-bit index narrows first: the address it makes is
                // one word, so anything above the low 32 bits is past
                // every object this target can address.
                (Some(elem), None, _) => {
                    let r = narrow_index_to_word(ctx, r);
                    (l, scale_index_by_elem(ctx, r, &elem))
                }
                // int + ptr: scale the left operand. (int - ptr is
                // not legal C, so only Add here.)
                (None, Some(elem), BinaryOp::Add) => {
                    let l = narrow_index_to_word(ctx, l);
                    (scale_index_by_elem(ctx, l, &elem), r)
                }
                _ => (l, r),
            }
        }
        _ => (l, r),
    };

    let dst = ctx.alloc_vreg();
    match op {
        BinaryOp::Add => ctx.emit(IrOp::Add(dst, l, r)),
        BinaryOp::Sub => {
            // ptr - ptr (C99 6.5.6/9): difference in bytes must be
            // divided by `sizeof(*ptr)` to produce the number of
            // elements. The pre-scaled add path above leaves both
            // operands as byte addresses for this case.
            let l_pt = lhs_ty.as_ref().and_then(|t| pointee_type_resolved(t, ctx)).cloned();
            let r_pt = rhs_ty.as_ref().and_then(|t| pointee_type_resolved(t, ctx)).cloned();
            if let (Some(elem), Some(_)) = (l_pt, r_pt) {
                let raw = ctx.alloc_vreg();
                ctx.emit(IrOp::Sub(raw, l, r));
                // Match the stride used by `scale_index_by_elem` so
                // that `(p + n) - p == n` in the same byte units.
                let size = crate::types::size_bytes_ctx(&elem, ctx).max(1);
                if let Some(vsize) = vla_typedef_bytes(ctx, &elem) {
                    ctx.emit(IrOp::Div(dst, raw, vsize));
                } else if size == 1 {
                    ctx.emit(IrOp::Copy(dst, raw));
                } else {
                    let sz = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(sz, size as i64));
                    ctx.emit(IrOp::Div(dst, raw, sz));
                }
            } else {
                ctx.emit(IrOp::Sub(dst, l, r));
            }
        }
        BinaryOp::Mul => ctx.emit(IrOp::Mul(dst, l, r)),
        BinaryOp::Div => {
            if is_unsigned {
                ctx.emit(IrOp::UDiv(dst, l, r));
            } else {
                ctx.emit(IrOp::Div(dst, l, r));
            }
        }
        BinaryOp::Mod => {
            if is_unsigned {
                ctx.emit(IrOp::UMod(dst, l, r));
            } else {
                ctx.emit(IrOp::Mod(dst, l, r));
            }
        }
        BinaryOp::BitAnd => ctx.emit(IrOp::BitAnd(dst, l, r)),
        BinaryOp::BitOr => ctx.emit(IrOp::BitOr(dst, l, r)),
        BinaryOp::BitXor => ctx.emit(IrOp::BitXor(dst, l, r)),
        BinaryOp::Shl => ctx.emit(IrOp::Shl(dst, l, r)),
        BinaryOp::Shr => {
            // IrOp::Shr / Lshr both map to SHARC shift instructions
            // that use a signed count: positive counts shift left,
            // negative counts shift right. C `>>` is always a right
            // shift, so the count is negated before being handed to
            // the IR. The choice between Shr (ASHIFT, sign-extends)
            // and Lshr (LSHIFT, zero-fills) follows the C signedness
            // of the operands. Using ASHIFT for `uint32_t crc >>= 1`
            // would smear the sign bit into the high half, producing
            // wrong CRC table entries (and ultimately the
            // checksum mismatch that masked an early hang).
            let neg = ctx.alloc_vreg();
            ctx.emit(IrOp::Neg(neg, r));
            if is_unsigned {
                ctx.emit(IrOp::Lshr(dst, l, neg));
            } else {
                ctx.emit(IrOp::Shr(dst, l, neg));
            }
        }
        BinaryOp::Eq | BinaryOp::Ne | BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge => {
            return lower_comparison(ctx, op, l, r, is_unsigned);
        }
        BinaryOp::LogAnd | BinaryOp::LogOr => unreachable!(),
    }
    Ok(dst)
}

/// `l op r` on two doubles.
fn lower_double_binary(ctx: &mut LowerCtx, op: BinaryOp, l: VReg, r: VReg) -> Result<VReg> {
    let dst = ctx.alloc_vreg_double();
    match op {
        BinaryOp::Add => ctx.emit(IrOp::DAdd(dst, l, r)),
        BinaryOp::Sub => ctx.emit(IrOp::DSub(dst, l, r)),
        BinaryOp::Mul => ctx.emit(IrOp::DMul(dst, l, r)),
        BinaryOp::Div => ctx.emit(IrOp::DDiv(dst, l, r)),
        BinaryOp::Eq | BinaryOp::Ne | BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge => {
            let flag = ctx.alloc_vreg();
            let one = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(one, 1));
            ctx.emit(IrOp::LoadImm(flag, 0));
            let holds = emit_fp_compare(ctx, op, l, r, true, true);
            ctx.emit(IrOp::CondMove(flag, one, holds));
            return Ok(flag);
        }
        _ => {
            return Err(Error::Compile {
                msg: format!("invalid operands of type `double` to {op:?}"),
            });
        }
    }
    Ok(dst)
}

fn lower_comparison(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    l: VReg,
    r: VReg,
    is_unsigned: bool,
) -> Result<VReg> {
    let dst = ctx.alloc_vreg();
    let one = ctx.alloc_vreg();
    // Materialise the boolean branchlessly: dst = 0, then a SHARC conditional
    // compute sets dst = 1 when the relation holds. The immediate loads are
    // emitted before the compare so they cannot clobber the flags the
    // conditional move depends on (LoadImm does not touch ASTAT).
    ctx.emit(IrOp::LoadImm(one, 1));
    ctx.emit(IrOp::LoadImm(dst, 0));
    let cond = emit_compare_for_condition(ctx, op, l, r, is_unsigned);
    ctx.emit(IrOp::CondMove(dst, one, cond));
    Ok(dst)
}

/// Widen a 32-bit vreg to a 64-bit register pair, using sign or zero extension
/// based on the expression type.
fn widen_to_64(ctx: &mut LowerCtx, val: VReg, expr: &Expr) -> VReg {
    if ctx.is_double_vreg(val) {
        let dst = ctx.alloc_vreg_pair();
        ctx.emit(IrOp::DoubleToLongLong(dst, val, false));
        return dst;
    }
    if ctx.is_float_vreg(val) {
        // A float's bits are not the integer, so it converts rather than
        // widens.  There is no destination type here to read the
        // signedness from; `widen_or_convert_to_64` has one and every
        // caller that does uses it instead.
        return emit_float_to_int64(ctx, val);
    }
    widen_to_64_with_signedness(ctx, val, is_unsigned_expr(expr, ctx))
}

/// Bring a 64-bit pair to a 32-bit destination of `dst_ty`.  A float
/// destination converts the whole value; anything else keeps the low
/// word, which is what a narrowing integer conversion means.
fn narrow_or_convert_from_64(ctx: &mut LowerCtx, val: VReg, expr: &Expr, dst_ty: &Type) -> VReg {
    if ctx.is_double_vreg(val) {
        return emit_from_double(ctx, val, dst_ty);
    }
    if ty_is_double(dst_ty, ctx) {
        return emit_to_double_for(ctx, val, expr);
    }
    if dst_ty.is_float() {
        return if is_unsigned_expr(expr, ctx) {
            emit_uint64_to_float(ctx, val)
        } else {
            emit_int64_to_float(ctx, val)
        };
    }
    let tmp = ctx.alloc_vreg();
    ctx.emit(IrOp::LongLongToInt(tmp, val));
    tmp
}

/// Bring a 32-bit value to a 64-bit pair for a destination of `dst_ty`.
/// A float converts, reading the destination's signedness; anything else
/// widens by the source expression's.
fn widen_or_convert_to_64(ctx: &mut LowerCtx, val: VReg, expr: &Expr, dst_ty: &Type) -> VReg {
    if ty_is_double(dst_ty, ctx) {
        return emit_to_double_for(ctx, val, expr);
    }
    if ctx.is_float_vreg(val) {
        return if ty_is_unsigned(dst_ty, ctx) {
            emit_float_to_uint64(ctx, val)
        } else {
            emit_float_to_int64(ctx, val)
        };
    }
    widen_to_64(ctx, val, expr)
}

fn widen_to_64_with_signedness(ctx: &mut LowerCtx, val: VReg, unsigned: bool) -> VReg {
    let dst = ctx.alloc_vreg_pair();
    if unsigned {
        ctx.emit(IrOp::IntToLongLong(dst, val));
    } else {
        ctx.emit(IrOp::SExtToLongLong(dst, val));
    }
    dst
}

fn expr_is_zero_integer_literal(expr: &Expr) -> bool {
    matches!(expr, Expr::IntLit(0, _))
}

/// Check if an expression has unsigned type.
fn is_unsigned_expr(expr: &Expr, ctx: &LowerCtx) -> bool {
    // Resolve typedef chains before testing signedness: stdint types
    // such as `uint32_t` arrive here as `Type::Typedef("uint32_t")`,
    // and `is_unsigned` only sees through Const/Volatile, so without
    // this step every uint32_t value would be treated as signed.
    expr_type(expr, ctx).is_some_and(|t| ty_is_unsigned(&t, ctx))
}

/// Whether `e`'s value, promoted to int, is never negative: an unsigned
/// type narrower than int, or a constant at least zero.
fn never_negative(e: &Expr, ctx: &LowerCtx) -> bool {
    if crate::eval_const_int_expr(e).is_some_and(|v| (0..=i64::from(i32::MAX)).contains(&v)) {
        return true;
    }
    let Some(ty) = expr_type(e, ctx) else { return false };
    let narrow_unsigned = |t: &Type| match resolve_type_chain(t, ctx).unqualified() {
        Type::Unsigned(inner) => matches!(inner.unqualified(), Type::Char { .. } | Type::Short),
        Type::Bool => true,
        _ => false,
    };
    match resolve_type_chain(&ty, ctx).unqualified() {
        Type::Bitfield(base, width) => narrow_unsigned(base) || (ty_is_unsigned(base, ctx) && *width < 32),
        t => narrow_unsigned(t),
    }
}

fn binary_common_is_unsigned(ctx: &LowerCtx, lhs: &Expr, rhs: &Expr) -> bool {
    let Some(lty) = expr_type(lhs, ctx) else {
        return is_unsigned_expr(lhs, ctx) || is_unsigned_expr(rhs, ctx);
    };
    let Some(rty) = expr_type(rhs, ctx) else {
        return is_unsigned_expr(lhs, ctx) || is_unsigned_expr(rhs, ctx);
    };
    let lty = resolve_type_chain(&lty, ctx);
    let rty = resolve_type_chain(&rty, ctx);
    Type::usual_arithmetic_conversion(&lty, &rty).is_unsigned()
}

/// Lower a 64-bit comparison to IR.
fn lower_comparison_64(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    l: VReg,
    r: VReg,
    is_unsigned: bool,
) -> Result<VReg> {
    let dst = ctx.alloc_vreg();
    let one = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(one, 1));
    ctx.emit(IrOp::LoadImm(dst, 0));
    if is_unsigned {
        ctx.emit(IrOp::UCmp64(l, r));
    } else {
        ctx.emit(IrOp::Cmp64(l, r));
    }

    let cond = match op {
        BinaryOp::Eq => Cond::Eq,
        BinaryOp::Ne => Cond::Ne,
        BinaryOp::Lt => Cond::Lt,
        BinaryOp::Gt => Cond::Gt,
        BinaryOp::Le => Cond::Le,
        BinaryOp::Ge => Cond::Ge,
        _ => unreachable!(),
    };

    if !crate::switches::off("bool_moves") {
        ctx.emit(IrOp::CondMove(dst, one, cond));
        return Ok(dst);
    }
    // Nothing may come between the compare and the branch: a constant
    // load may become a copy, which writes the flags.
    let lbl_true = ctx.alloc_label();
    let lbl_end = ctx.alloc_label();
    ctx.emit(IrOp::BranchCond(cond, lbl_true));
    ctx.emit(IrOp::Branch(lbl_end));
    ctx.emit(IrOp::Label(lbl_true));
    ctx.emit(IrOp::Copy(dst, one));
    ctx.emit(IrOp::Label(lbl_end));
    Ok(dst)
}

fn lower_signed_divmod_64(
    ctx: &mut LowerCtx,
    dst: VReg,
    lhs: VReg,
    rhs: VReg,
    want_remainder: bool,
) {
    // Emit a single signed 64-bit runtime divide/modulo call. Doing the sign
    // handling inline (abs + unsigned divide + conditional negate) needs many
    // temporaries live across the divide call and miscompiles under register
    // pressure; the runtime helper keeps caller pressure minimal.
    if want_remainder {
        ctx.emit(IrOp::Mod64(dst, lhs, rhs));
    } else {
        ctx.emit(IrOp::Div64(dst, lhs, rhs));
    }
}

fn lower_log_and(ctx: &mut LowerCtx, lhs: &Expr, rhs: &Expr) -> Result<VReg> {
    // The right operand first: the left of a chain of `&&` is the whole
    // chain before it, which a search for its value walks to its start.
    if let Some((rhs, lhs)) = const_local_i64_expr(ctx, rhs).and_then(|r| Some((r, const_local_i64_expr(ctx, lhs)?))) {
        let dst = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(dst, i64::from(lhs != 0 && rhs != 0)));
        return Ok(dst);
    }

    // Branchless: result = (lhs != 0) & (rhs != 0), when the right operand is
    // safe to evaluate unconditionally and not deeper than a `?:` arm may
    // be for it.
    if crate::ast::expr_depth(rhs) <= MAX_SPECULATED_DEPTH && speculatable_after(ctx, lhs, rhs) {
        let l = lower_expr(ctx, lhs)?;
        let lb = if expr_is_boolean(lhs) {
            l
        } else {
            lower_bool_value(ctx, l)
        };
        let r = lower_expr(ctx, rhs)?;
        let rb = if expr_is_boolean(rhs) {
            r
        } else {
            lower_bool_value(ctx, r)
        };
        let dst = ctx.alloc_vreg();
        ctx.emit(IrOp::BitAnd(dst, lb, rb));
        return Ok(dst);
    }

    let dst = ctx.alloc_vreg();
    let zero = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(zero, 0));

    let lbl_false = ctx.alloc_label();
    let lbl_end = ctx.alloc_label();

    let l = lower_expr(ctx, lhs)?;
    lower_compare_scalar_to_zero(ctx, l);
    ctx.emit(IrOp::BranchCond(Cond::Eq, lbl_false));

    let r = lower_expr(ctx, rhs)?;
    // The right operand runs only when the left did not decide the result,
    // so what it assigns is unknown where the paths join; lowering it just
    // recorded those assignments as if they always happen.
    let mut rhs_assigned = HashSet::default();
    collect_assigned_expr(rhs, &mut rhs_assigned);
    invalidate_const_locals(ctx, &rhs_assigned);
    lower_compare_scalar_to_zero(ctx, r);
    ctx.emit(IrOp::BranchCond(Cond::Eq, lbl_false));

    let one = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(one, 1));
    ctx.emit(IrOp::Copy(dst, one));
    ctx.emit(IrOp::Branch(lbl_end));

    ctx.emit(IrOp::Label(lbl_false));
    ctx.emit(IrOp::Copy(dst, zero));

    ctx.emit(IrOp::Label(lbl_end));
    Ok(dst)
}

fn lower_log_or(ctx: &mut LowerCtx, lhs: &Expr, rhs: &Expr) -> Result<VReg> {
    // The right operand first: the left of a chain of `||` is the whole
    // chain before it, which a search for its value walks to its start.
    if let Some((rhs, lhs)) = const_local_i64_expr(ctx, rhs).and_then(|r| Some((r, const_local_i64_expr(ctx, lhs)?))) {
        let dst = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(dst, i64::from(lhs != 0 || rhs != 0)));
        return Ok(dst);
    }

    // Branchless: result = (lhs != 0) | (rhs != 0), when the right operand is
    // safe to evaluate unconditionally and not deeper than a `?:` arm may
    // be for it.
    if crate::ast::expr_depth(rhs) <= MAX_SPECULATED_DEPTH && speculatable_after(ctx, lhs, rhs) {
        let l = lower_expr(ctx, lhs)?;
        let lb = if expr_is_boolean(lhs) {
            l
        } else {
            lower_bool_value(ctx, l)
        };
        let r = lower_expr(ctx, rhs)?;
        let rb = if expr_is_boolean(rhs) {
            r
        } else {
            lower_bool_value(ctx, r)
        };
        let dst = ctx.alloc_vreg();
        ctx.emit(IrOp::BitOr(dst, lb, rb));
        return Ok(dst);
    }

    let dst = ctx.alloc_vreg();
    let zero = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(zero, 0));

    let lbl_true = ctx.alloc_label();
    let lbl_end = ctx.alloc_label();

    let l = lower_expr(ctx, lhs)?;
    lower_compare_scalar_to_zero(ctx, l);
    ctx.emit(IrOp::BranchCond(Cond::Ne, lbl_true));

    let r = lower_expr(ctx, rhs)?;
    // The right operand runs only when the left did not decide the result,
    // so what it assigns is unknown where the paths join; lowering it just
    // recorded those assignments as if they always happen.
    let mut rhs_assigned = HashSet::default();
    collect_assigned_expr(rhs, &mut rhs_assigned);
    invalidate_const_locals(ctx, &rhs_assigned);
    lower_compare_scalar_to_zero(ctx, r);
    ctx.emit(IrOp::BranchCond(Cond::Ne, lbl_true));

    ctx.emit(IrOp::Copy(dst, zero));
    ctx.emit(IrOp::Branch(lbl_end));

    ctx.emit(IrOp::Label(lbl_true));
    let one = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(one, 1));
    ctx.emit(IrOp::Copy(dst, one));

    ctx.emit(IrOp::Label(lbl_end));
    Ok(dst)
}

/// Forget what the guarded side of a `&&` or `||` established about a local.
///
/// Both operands are lowered in sequence with a branch skipping the second,
/// so anything it assigns has only happened on one of the two paths that
/// meet at the join.  The store is correctly branched around, but the
/// constant it recorded was not, and a later read folded to it:
/// `if (a || (b = -22)) out = b;` stored -22 into `out` even when `a` was
/// true and the assignment never ran.
fn invalidate_const_locals_assigned_in(ctx: &mut LowerCtx, expr: &Expr) {
    let mut assigned = HashSet::default();
    collect_assigned_expr(expr, &mut assigned);
    add_address_taken_roots_expr(expr, &mut assigned);
    invalidate_const_locals(ctx, &assigned);
}

fn lower_branch_if_false(ctx: &mut LowerCtx, expr: &Expr, false_label: Label) -> Result<()> {
    match expr {
        Expr::Call { name, args } if float_class_expr(ctx, name, args).is_some() => {
            let test = float_class_expr(ctx, name, args).unwrap();
            lower_branch_if_false(ctx, &test, false_label)
        }
        Expr::IntLit(v, _) | Expr::CharLit(v) => {
            if *v == 0 {
                ctx.emit(IrOp::Branch(false_label));
            }
            Ok(())
        }
        Expr::Unary {
            op: UnaryOp::LogNot,
            operand,
        } => lower_branch_if_true(ctx, operand, false_label),
        // A conversion to `_Bool` is 0 exactly where its operand is.
        // SELCC_NO=direct_tests: the 0 or 1 is made, then tested.
        Expr::Cast(ty, inner) if resolve_type(ty, ctx) == Type::Bool && !crate::switches::off("direct_tests") => {
            lower_branch_if_false(ctx, inner, false_label)
        }
        Expr::Binary { op, lhs, rhs }
            if matches!(
                op,
                BinaryOp::Eq
                    | BinaryOp::Ne
                    | BinaryOp::Lt
                    | BinaryOp::Gt
                    | BinaryOp::Le
                    | BinaryOp::Ge
            ) && lower_comparison_branch(ctx, *op, lhs, rhs, false_label, false)? =>
        {
            Ok(())
        }
        Expr::Binary {
            op: BinaryOp::LogAnd,
            lhs,
            rhs,
        } => {
            lower_branch_if_false(ctx, lhs, false_label)?;
            lower_branch_if_false(ctx, rhs, false_label)?;
            invalidate_const_locals_assigned_in(ctx, rhs);
            Ok(())
        }
        Expr::Binary {
            op: BinaryOp::LogOr,
            lhs,
            rhs,
        } => {
            let true_label = ctx.alloc_label();
            lower_branch_if_true(ctx, lhs, true_label)?;
            lower_branch_if_false(ctx, rhs, false_label)?;
            ctx.emit(IrOp::Label(true_label));
            invalidate_const_locals_assigned_in(ctx, rhs);
            Ok(())
        }
        _ => {
            let val = lower_expr(ctx, expr)?;
            lower_compare_scalar_to_zero(ctx, val);
            ctx.emit(IrOp::BranchCond(Cond::Eq, false_label));
            Ok(())
        }
    }
}

fn lower_branch_if_true(ctx: &mut LowerCtx, expr: &Expr, true_label: Label) -> Result<()> {
    match expr {
        Expr::Call { name, args } if float_class_expr(ctx, name, args).is_some() => {
            let test = float_class_expr(ctx, name, args).unwrap();
            lower_branch_if_true(ctx, &test, true_label)
        }
        Expr::IntLit(v, _) | Expr::CharLit(v) => {
            if *v != 0 {
                ctx.emit(IrOp::Branch(true_label));
            }
            Ok(())
        }
        Expr::Unary {
            op: UnaryOp::LogNot,
            operand,
        } => lower_branch_if_false(ctx, operand, true_label),
        Expr::Cast(ty, inner) if resolve_type(ty, ctx) == Type::Bool && !crate::switches::off("direct_tests") => {
            lower_branch_if_true(ctx, inner, true_label)
        }
        Expr::Binary { op, lhs, rhs }
            if matches!(
                op,
                BinaryOp::Eq
                    | BinaryOp::Ne
                    | BinaryOp::Lt
                    | BinaryOp::Gt
                    | BinaryOp::Le
                    | BinaryOp::Ge
            ) && lower_comparison_branch(ctx, *op, lhs, rhs, true_label, true)? =>
        {
            Ok(())
        }
        Expr::Binary {
            op: BinaryOp::LogAnd,
            lhs,
            rhs,
        } => {
            let false_label = ctx.alloc_label();
            lower_branch_if_false(ctx, lhs, false_label)?;
            lower_branch_if_true(ctx, rhs, true_label)?;
            ctx.emit(IrOp::Label(false_label));
            invalidate_const_locals_assigned_in(ctx, rhs);
            Ok(())
        }
        Expr::Binary {
            op: BinaryOp::LogOr,
            lhs,
            rhs,
        } => {
            lower_branch_if_true(ctx, lhs, true_label)?;
            lower_branch_if_true(ctx, rhs, true_label)?;
            invalidate_const_locals_assigned_in(ctx, rhs);
            Ok(())
        }
        _ => {
            let val = lower_expr(ctx, expr)?;
            lower_compare_scalar_to_zero(ctx, val);
            ctx.emit(IrOp::BranchCond(Cond::Ne, true_label));
            Ok(())
        }
    }
}

fn lower_compare_scalar_to_zero(ctx: &mut LowerCtx, val: VReg) {
    if ctx.is_double_vreg(val) {
        let zero = emit_double_const(ctx, 0.0);
        ctx.emit(IrOp::DCmp(val, zero));
    } else if ctx.is_float_vreg(val) {
        let zero = ctx.alloc_vreg();
        let fzero = ctx.alloc_vreg_float();
        ctx.emit(IrOp::LoadImm(zero, 0));
        ctx.emit(IrOp::IntToFloat(fzero, zero));
        ctx.emit(IrOp::FCmp(val, fzero));
    } else if ctx.is_64bit_vreg(val) {
        let zero_pair = ctx.alloc_vreg_pair();
        ctx.emit(IrOp::LoadImm64(zero_pair, 0));
        ctx.emit(IrOp::Cmp64(val, zero_pair));
    } else {
        let zero = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(zero, 0));
        ctx.emit(IrOp::Cmp(val, zero));
    }
}

fn lower_comparison_branch(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    lhs: &Expr,
    rhs: &Expr,
    label: Label,
    jump_if_true: bool,
) -> Result<bool> {
    if let Some(value) = constant_pointer_comparison(ctx, op, lhs, rhs) {
        if value == jump_if_true {
            ctx.emit(IrOp::Branch(label));
        }
        return Ok(true);
    }
    if let Some(value) = constant_same_scalar_lvalue_comparison(ctx, op, lhs, rhs) {
        if value == jump_if_true {
            ctx.emit(IrOp::Branch(label));
        }
        return Ok(true);
    }
    if let Some(value) = constant_integer_comparison(ctx, op, lhs, rhs) {
        if value == jump_if_true {
            ctx.emit(IrOp::Branch(label));
        }
        return Ok(true);
    }

    let lhs_ty = expr_type(lhs, ctx).map(|t| resolve_type(&t, ctx));
    let rhs_ty = expr_type(rhs, ctx).map(|t| resolve_type(&t, ctx));
    if lhs_ty.as_ref().is_some_and(Type::is_double) || rhs_ty.as_ref().is_some_and(Type::is_double) {
        let l = lower_expr(ctx, lhs)?;
        let r = lower_expr(ctx, rhs)?;
        let l = emit_to_double_for(ctx, l, lhs);
        let r = emit_to_double_for(ctx, r, rhs);
        let cond = emit_fp_compare(ctx, op, l, r, jump_if_true, true);
        ctx.emit(IrOp::BranchCond(cond, label));
        return Ok(true);
    }
    let lhs_is_float = lhs_ty.as_ref().is_some_and(|t| t.is_float());
    let rhs_is_float = rhs_ty.as_ref().is_some_and(|t| t.is_float());
    let complex = lhs_ty.as_ref().is_some_and(Type::is_complex) || rhs_ty.as_ref().is_some_and(Type::is_complex);
    let long_long =
        lhs_ty.as_ref().is_some_and(|t| ty_is_long_long(t, ctx)) || rhs_ty.as_ref().is_some_and(|t| ty_is_long_long(t, ctx));
    // SELCC_NO=direct_tests: a 64-bit comparison's 0 or 1 is made, then
    // tested.
    if complex || (long_long && (lhs_is_float || rhs_is_float || crate::switches::off("direct_tests"))) {
        return Ok(false);
    }
    if long_long {
        let is_unsigned = binary_common_is_unsigned(ctx, lhs, rhs);
        let l = lower_expr(ctx, lhs)?;
        let l = if ctx.is_64bit_vreg(l) { l } else { widen_to_64(ctx, l, lhs) };
        let r = lower_expr(ctx, rhs)?;
        let r = if ctx.is_64bit_vreg(r) { r } else { widen_to_64(ctx, r, rhs) };
        ctx.emit(if is_unsigned { IrOp::UCmp64(l, r) } else { IrOp::Cmp64(l, r) });
        ctx.emit(IrOp::BranchCond(comparison_branch_cond(op, jump_if_true), label));
        return Ok(true);
    }

    let is_unsigned = binary_common_is_unsigned(ctx, lhs, rhs);
    let l = lower_expr(ctx, lhs)?;
    let r = lower_expr(ctx, rhs)?;
    if lhs_is_float || rhs_is_float {
        let l = if lhs_is_float {
            l
        } else {
            emit_int_to_float_for(ctx, l, lhs)
        };
        let r = if rhs_is_float {
            r
        } else {
            emit_int_to_float_for(ctx, r, rhs)
        };
        let cond = emit_float_compare(ctx, op, l, r, jump_if_true);
        ctx.emit(IrOp::BranchCond(cond, label));
        return Ok(true);
    }
    let cond = emit_compare_for_branch(ctx, op, l, r, is_unsigned, jump_if_true);
    ctx.emit(IrOp::BranchCond(cond, label));
    Ok(true)
}

fn constant_integer_comparison(
    ctx: &LowerCtx,
    op: BinaryOp,
    lhs: &Expr,
    rhs: &Expr,
) -> Option<bool> {
    let lhs_val = const_local_i64_expr(ctx, lhs)?;
    let rhs_val = const_local_i64_expr(ctx, rhs)?;
    // Both operands convert to their common type before they compare (C99
    // 6.5.8p3, 6.5.9p4): an int -1 is 0xffffffff against an unsigned int.
    let lty = resolve_type_chain(&expr_type(lhs, ctx)?, ctx);
    let rty = resolve_type_chain(&expr_type(rhs, ctx)?, ctx);
    let common = Type::usual_arithmetic_conversion(&lty, &rty);
    let lhs_val = const_int_to_type(ctx, lhs_val, &common);
    let rhs_val = const_int_to_type(ctx, rhs_val, &common);
    let is_unsigned = common.is_unsigned();
    Some(match op {
        BinaryOp::Eq => lhs_val == rhs_val,
        BinaryOp::Ne => lhs_val != rhs_val,
        // Compared at 64 bits: truncating to 32 made two `long long`s that
        // differ only above bit 31 compare equal.
        BinaryOp::Lt if is_unsigned => (lhs_val as u64) < (rhs_val as u64),
        BinaryOp::Gt if is_unsigned => (lhs_val as u64) > (rhs_val as u64),
        BinaryOp::Le if is_unsigned => (lhs_val as u64) <= (rhs_val as u64),
        BinaryOp::Ge if is_unsigned => (lhs_val as u64) >= (rhs_val as u64),
        BinaryOp::Lt => lhs_val < rhs_val,
        BinaryOp::Gt => lhs_val > rhs_val,
        BinaryOp::Le => lhs_val <= rhs_val,
        BinaryOp::Ge => lhs_val >= rhs_val,
        _ => return None,
    })
}

fn constant_pointer_comparison(
    ctx: &LowerCtx,
    op: BinaryOp,
    lhs: &Expr,
    rhs: &Expr,
) -> Option<bool> {
    if !matches!(op, BinaryOp::Eq | BinaryOp::Ne) {
        return None;
    }
    let lhs_key = const_array_pointer_key(ctx, lhs)?;
    let rhs_key = const_array_pointer_key(ctx, rhs)?;
    let eq = lhs_key == rhs_key;
    Some(if op == BinaryOp::Eq { eq } else { !eq })
}

fn constant_same_scalar_lvalue_comparison(
    ctx: &LowerCtx,
    op: BinaryOp,
    lhs: &Expr,
    rhs: &Expr,
) -> Option<bool> {
    if !matches!(op, BinaryOp::Eq | BinaryOp::Ne) {
        return None;
    }
    let lhs_ty = const_scalar_lvalue_type(ctx, lhs).map(|ty| resolve_type(&ty, ctx))?;
    let rhs_ty = const_scalar_lvalue_type(ctx, rhs).map(|ty| resolve_type(&ty, ctx))?;
    if type_contains_volatile(&lhs_ty) || type_contains_volatile(&rhs_ty) {
        return None;
    }
    if !(lhs_ty.is_integer() && rhs_ty.is_integer()) {
        return None;
    }

    // One object read twice holds one value; two objects may hold the
    // same value, so a different key decides nothing.
    let lhs_key = const_scalar_lvalue_key(ctx, lhs)?;
    let rhs_key = const_scalar_lvalue_key(ctx, rhs)?;
    (lhs_key == rhs_key).then_some(op == BinaryOp::Eq)
}

fn type_contains_volatile(ty: &Type) -> bool {
    match ty {
        Type::Volatile(_) => true,
        Type::Const(inner) | Type::Restrict(inner)
        | Type::Unsigned(inner)
        | Type::Pointer(inner)
        | Type::Array(inner, _)
        | Type::Bitfield(inner, _)
        | Type::Complex(inner)
        | Type::Imaginary(inner) => type_contains_volatile(inner),
        Type::Struct { fields, .. } | Type::Union { fields, .. } => {
            fields.iter().any(|(_, ty)| type_contains_volatile(ty))
        }
        Type::FunctionPtr {
            return_type,
            params,
            ..
        } => type_contains_volatile(return_type) || params.iter().any(type_contains_volatile),
        _ => false,
    }
}

fn const_scalar_lvalue_key(ctx: &LowerCtx, expr: &Expr) -> Option<(String, i64)> {
    match expr {
        Expr::Cast(_, inner) => const_scalar_lvalue_key(ctx, inner),
        Expr::Deref(inner) => const_array_pointer_key(ctx, inner),
        Expr::Index(a, b) => {
            let (base, index) = canonical_index_operands(a, b, ctx);
            let (base_name, base_off) = const_array_pointer_key(ctx, base)?;
            let elem_ty = pointer_step_type(ctx, base)?;
            let idx = const_i64_expr(index)?;
            let elem_size = crate::types::size_bytes_ctx(&elem_ty, ctx).max(1) as i64;
            Some((base_name, base_off + idx.saturating_mul(elem_size)))
        }
        _ => None,
    }
}

fn const_scalar_lvalue_type(ctx: &LowerCtx, expr: &Expr) -> Option<Type> {
    match expr {
        Expr::Cast(_, inner) => const_scalar_lvalue_type(ctx, inner),
        Expr::Deref(inner) => pointer_step_type(ctx, inner),
        Expr::Index(..) => expr_type(expr, ctx),
        _ => None,
    }
}

fn const_array_pointer_key(ctx: &LowerCtx, expr: &Expr) -> Option<(String, i64)> {
    match expr {
        Expr::Cast(_, inner) => const_array_pointer_key(ctx, inner),
        Expr::Ident(name) => {
            let ty = ctx
                .local_types
                .get(name)
                .or_else(|| ctx.globals.get(name))
                .map(|ty| resolve_type(ty, ctx))?;
            matches!(ty.unqualified(), Type::Array(..)).then(|| (name.clone(), 0))
        }
        Expr::AddrOf(inner) => match inner.as_ref() {
            Expr::Index(base, index) => {
                let (base_name, base_off) = const_array_pointer_key(ctx, base)?;
                let elem_ty = pointer_step_type(ctx, base)?;
                let idx = const_i64_expr(index)?;
                let elem_size = crate::types::size_bytes_ctx(&elem_ty, ctx).max(1) as i64;
                Some((base_name, base_off + idx.saturating_mul(elem_size)))
            }
            Expr::Ident(name) => {
                let ty = ctx
                    .local_types
                    .get(name)
                    .or_else(|| ctx.globals.get(name))
                    .map(|ty| resolve_type(ty, ctx))?;
                matches!(ty.unqualified(), Type::Array(..)).then(|| (name.clone(), 0))
            }
            _ => None,
        },
        Expr::Binary { op, lhs, rhs } if matches!(op, BinaryOp::Add | BinaryOp::Sub) => {
            if let Some((base_name, base_off)) = const_array_pointer_key(ctx, lhs) {
                let elem_ty = pointer_step_type(ctx, lhs)?;
                let idx = const_i64_expr(rhs)?;
                let elem_size = crate::types::size_bytes_ctx(&elem_ty, ctx).max(1) as i64;
                let delta = idx.saturating_mul(elem_size);
                return Some((
                    base_name,
                    if *op == BinaryOp::Add {
                        base_off + delta
                    } else {
                        base_off - delta
                    },
                ));
            }
            if *op == BinaryOp::Add {
                if let Some((base_name, base_off)) = const_array_pointer_key(ctx, rhs) {
                    let elem_ty = pointer_step_type(ctx, rhs)?;
                    let idx = const_i64_expr(lhs)?;
                    let elem_size = crate::types::size_bytes_ctx(&elem_ty, ctx).max(1) as i64;
                    return Some((base_name, base_off + idx.saturating_mul(elem_size)));
                }
            }
            None
        }
        _ => None,
    }
}

fn pointer_step_type(ctx: &LowerCtx, expr: &Expr) -> Option<Type> {
    if let Expr::Binary { op, lhs, rhs } = expr {
        if matches!(op, BinaryOp::Add | BinaryOp::Sub) {
            if let Some(ty) = pointer_step_type(ctx, lhs) {
                return Some(ty);
            }
            if matches!(op, BinaryOp::Add) {
                if let Some(ty) = pointer_step_type(ctx, rhs) {
                    return Some(ty);
                }
            }
        }
    }

    let ty = expr_type(expr, ctx).map(|ty| resolve_type(&ty, ctx))?;
    match ty.unqualified() {
        Type::Array(elem, _) | Type::Pointer(elem) => Some((**elem).clone()),
        _ => None,
    }
}

fn const_i64_expr(expr: &Expr) -> Option<i64> {
    match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        Expr::Unary {
            op: UnaryOp::Neg,
            operand,
        } => const_i64_expr(operand).map(|v| v.saturating_neg()),
        Expr::Cast(ty, inner) if *ty == Type::Bool => {
            if let Some(v) = const_i64_expr(inner) {
                return Some(i64::from(v != 0));
            }
            match inner.as_ref() {
                Expr::FloatLit(v) => Some(i64::from(crate::flush_denormal(*v as f32) != 0.0)),
                Expr::DoubleLit(v) => Some(i64::from(*v != 0.0)),
                _ => None,
            }
        }
        Expr::Cast(ty, inner) if ty.is_integer() => const_i64_expr(inner).and_then(|v| narrow_to(ty, v)),
        // A floating value is not an integer constant, whatever its
        // operand was: `(double)1 / 3` is not 0.
        Expr::Cast(ty, _) if ty.is_float() => None,
        Expr::Cast(ty, inner) if matches!(ty.unqualified(), Type::Typedef(_)) => {
            const_i64_expr(inner).and_then(|v| narrow_to(ty, v))
        }
        Expr::Cast(_, inner) => const_i64_expr(inner),
        _ => None,
    }
}

/// `v` converted to the integer type `ty` (C99 6.3.1.3): `(short)402653184U`
/// is 0.  A char's width is the target's and a typedef names a type not
/// known here, so through either only a value every such type holds.
fn narrow_to(ty: &Type, v: i64) -> Option<i64> {
    let (bare, unsigned) = match ty.unqualified() {
        Type::Unsigned(inner) => (inner.unqualified(), true),
        Type::ULongLong => return Some(v),
        t => (t, false),
    };
    match (bare, unsigned) {
        (Type::Bool, _) => Some(i64::from(v != 0)),
        (Type::Short, false) => Some(i64::from(v as i16)),
        (Type::Short, true) => Some(i64::from(v as u16)),
        (Type::Int | Type::Long | Type::Enum { .. }, false) => Some(i64::from(v as i32)),
        (Type::Int | Type::Long, true) => Some(i64::from(v as u32)),
        (Type::LongLong, _) => Some(v),
        (Type::Char { .. }, _) => (0..=127).contains(&v).then_some(v),
        _ => (0..=1).contains(&v).then_some(v),
    }
}

fn const_int_to_type(ctx: &LowerCtx, val: i64, dst_ty: &Type) -> i64 {
    let resolved = resolve_type_chain(dst_ty, ctx);
    if resolved == Type::Bool {
        return i64::from(val != 0);
    }
    if !resolved.is_integer() {
        return val;
    }
    let dst_bytes = crate::types::size_bytes_ctx(&resolved, ctx);
    if dst_bytes == 0 || dst_bytes >= 8 {
        return val;
    }
    let bits = dst_bytes * 8;
    let mask = if bits >= 64 {
        u64::MAX
    } else {
        (1u64 << bits) - 1
    };
    let narrowed = (val as u64) & mask;
    if resolved.is_unsigned() {
        return narrowed as i64;
    }
    let sign_bit = 1u64 << (bits - 1);
    if narrowed & sign_bit == 0 {
        narrowed as i64
    } else {
        (narrowed | (!mask)) as i64
    }
}

/// Whether an object of type `ty` is volatile, through any typedefs.
fn object_is_volatile(ty: &Type, ctx: &LowerCtx) -> bool {
    match ty {
        Type::Volatile(_) => true,
        Type::Const(inner) | Type::Restrict(inner) | Type::Array(inner, _) => object_is_volatile(inner, ctx),
        Type::Typedef(name) => ctx.resolve_typedef(name).is_some_and(|t| object_is_volatile(t, ctx)),
        _ => false,
    }
}

/// Whether local `name` is a volatile object, whose every read has to
/// reach memory.
fn local_is_volatile(ctx: &LowerCtx, name: &str) -> bool {
    ctx.local_types.get(name).is_some_and(|t| object_is_volatile(t, ctx))
}

fn const_local_i64_expr(ctx: &LowerCtx, expr: &Expr) -> Option<i64> {
    match expr {
        Expr::Ident(name) if local_is_volatile(ctx, name) => None,
        Expr::Ident(name) => ctx.const_locals.get(name).copied(),
        Expr::Member(..) => direct_local_member_key(expr)
            .and_then(|key| ctx.const_bitfield_locals.get(&key).copied()),
        Expr::Binary { op, lhs, rhs } => {
            let lv = const_local_i64_expr(ctx, lhs)?;
            let rv = const_local_i64_expr(ctx, rhs)?;
            let unsigned = binary_common_is_unsigned(ctx, lhs, rhs);
            let val = eval_integer_binary(*op, lv, rv, unsigned)?;
            // Narrow the folded value to the expression's own type.  C99
            // 6.3.1.8 makes `int16 ^ uint32` a uint32, and carrying that as a
            // sign-extended i64 put 0xFFFFFFFF in the high word once it was
            // widened to uint64 -- the runtime path zero-extends it correctly,
            // so only the folded path disagreed.
            Some(match expr_type(expr, ctx) {
                Some(ty) => const_int_to_type(ctx, val, &ty),
                None => val,
            })
        }
        // `-` and `~` yield a value of the promoted operand's type (C99
        // 6.5.3.3), so the result needs the same narrowing the binary case
        // above gets.  Without it `~(0xFFFFFFFF)` was carried as
        // -4294967296 rather than 0, and the `!` in front of it saw a
        // non-zero value: `!(~0xFFFFFFFF)` folded to false.
        Expr::Unary {
            op: op @ (UnaryOp::Neg | UnaryOp::BitNot),
            operand,
        } => const_local_i64_expr(ctx, operand).map(|v| {
            let raw = match op {
                UnaryOp::Neg => v.wrapping_neg(),
                _ => !v,
            };
            match expr_type(expr, ctx) {
                Some(ty) => const_int_to_type(ctx, raw, &ty),
                None => raw,
            }
        }),
        // `!` is already an `int` 0 or 1; nothing to narrow.
        Expr::Unary {
            op: UnaryOp::LogNot,
            operand,
        } => const_local_i64_expr(ctx, operand).map(|v| i64::from(v == 0)),
        Expr::Cast(ty, _) if resolve_type_chain(ty, ctx).is_float() => None,
        Expr::Cast(ty, inner) => {
            const_local_i64_expr(ctx, inner).map(|v| const_int_to_type(ctx, v, ty))
        }
        _ => const_i64_expr(expr),
    }
}

/// The value of a condition known here; none while the constraints are
/// checked, so that the arm not taken is lowered and checked too.
fn const_condition_i64_expr(ctx: &LowerCtx, expr: &Expr) -> Option<i64> {
    if ctx.check_constraints {
        return None;
    }
    if let Some(value) = const_local_i64_expr(ctx, expr) {
        return Some(value);
    }
    if let Expr::Binary { op, lhs, rhs } = expr {
        if matches!(
            op,
            BinaryOp::Eq | BinaryOp::Ne | BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge
        ) {
            return constant_integer_comparison(ctx, *op, lhs, rhs).map(i64::from);
        }
    }
    None
}

fn function_ptr_array_len(ctx: &LowerCtx, ty: &Type) -> Option<usize> {
    let resolved = resolve_type_chain(ty, ctx);
    let Type::Array(elem_ty, len) = resolved.unqualified() else {
        return None;
    };
    if !is_function_ptr_type(elem_ty, ctx) {
        return None;
    }
    *len
}

fn const_fn_ptr_array_init(
    ctx: &LowerCtx,
    ty: &Type,
    init: Option<&Expr>,
) -> Option<Vec<Option<String>>> {
    let len = function_ptr_array_len(ctx, ty)?;

    let Expr::InitList(items) = init? else {
        return None;
    };
    if items.len() > len {
        return None;
    }
    let mut functions = vec![None; len];
    for (idx, item) in items.iter().enumerate() {
        match item {
            Expr::Ident(name) if ctx.known_functions.contains(name) => {
                functions[idx] = Some(name.clone());
            }
            _ => return None,
        }
    }
    Some(functions)
}

fn const_index_expr(ctx: &LowerCtx, expr: &Expr) -> Option<usize> {
    let value = const_local_i64_expr(ctx, expr)?;
    usize::try_from(value).ok()
}

fn const_fn_ptr_array_element(ctx: &LowerCtx, expr: &Expr) -> Option<(String, usize)> {
    let Expr::Index(lhs, rhs) = expr else {
        return None;
    };
    if let Expr::Ident(array_name) = lhs.as_ref() {
        if ctx.const_fn_ptr_arrays.contains_key(array_name) {
            return const_index_expr(ctx, rhs).map(|idx| (array_name.clone(), idx));
        }
    }
    if let Expr::Ident(array_name) = rhs.as_ref() {
        if ctx.const_fn_ptr_arrays.contains_key(array_name) {
            return const_index_expr(ctx, lhs).map(|idx| (array_name.clone(), idx));
        }
    }
    None
}

fn const_fn_ptr_alias_init(ctx: &LowerCtx, init: Option<&Expr>) -> Option<(String, usize)> {
    match init? {
        Expr::AddrOf(inner) => const_fn_ptr_array_element(ctx, inner),
        Expr::Cast(_, inner) => const_fn_ptr_alias_init(ctx, Some(inner)),
        _ => None,
    }
}

fn const_scalar_compound_ptr_init(ctx: &LowerCtx, init: Option<&Expr>) -> Option<(i64, Type)> {
    let Expr::AddrOf(inner) = init? else {
        return None;
    };
    let Expr::Cast(ty, value) = inner.as_ref() else {
        return None;
    };
    let Expr::InitList(items) = value.as_ref() else {
        return None;
    };
    let [item] = items.as_slice() else {
        return None;
    };
    let resolved = resolve_type(ty, ctx);
    if type_contains_volatile(&resolved)
        || !resolved.is_integer()
        || ty_is_long_long(&resolved, ctx)
    {
        return None;
    }
    let value = const_local_i64_expr(ctx, item)?;
    Some((const_int_to_type(ctx, value, &resolved), resolved))
}

/// True if `expr` contains a raw `/` or `%`: unsafe to evaluate speculatively
/// (the divisor may be zero on a path the source short-circuits away).
fn expr_contains_raw_division(expr: &Expr) -> bool {
    match expr {
        Expr::Binary { op, lhs, rhs } => {
            matches!(op, BinaryOp::Div | BinaryOp::Mod)
                || expr_contains_raw_division(lhs)
                || expr_contains_raw_division(rhs)
        }
        Expr::Unary { operand, .. }
        | Expr::AddrOf(operand)
        | Expr::Deref(operand)
        | Expr::Cast(_, operand) => expr_contains_raw_division(operand),
        Expr::Comma(a, b) | Expr::Index(a, b) => {
            expr_contains_raw_division(a) || expr_contains_raw_division(b)
        }
        Expr::Member(b, _) | Expr::Arrow(b, _) => expr_contains_raw_division(b),
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_contains_raw_division(cond)
                || expr_contains_raw_division(then_expr)
                || expr_contains_raw_division(else_expr)
        }
        _ => false,
    }
}

/// True if `expr` can be evaluated unconditionally in place of a short-circuit
/// operand: no side effects, no raw division, no volatile read, which done
/// early or when the source skips it is an access the program did not make
/// (C99 5.1.2.3p2), and no load from an address the guard may be what keeps
/// valid (`p ? p->d : -1` with p null).
fn is_speculatable(ctx: &LowerCtx, expr: &Expr) -> bool {
    !expr_has_runtime_side_effect(expr)
        && !expr_contains_raw_division(expr)
        && !reads_volatile(ctx, expr)
        && loads_only_named_objects(ctx, expr)
}

/// True if evaluating `expr` reads a volatile object.
fn reads_volatile(ctx: &LowerCtx, expr: &Expr) -> bool {
    match expr {
        Expr::Ident(_) | Expr::Deref(_) | Expr::Index(..) | Expr::Member(..) | Expr::Arrow(..)
            if discarded_expr_reads_volatile(expr, ctx) =>
        {
            true
        }
        Expr::AddrOf(place) => match place.as_ref() {
            Expr::Member(base, _) => reads_volatile_in_address(ctx, base),
            Expr::Arrow(base, _) | Expr::Deref(base) => reads_volatile(ctx, base),
            Expr::Index(a, b) => reads_volatile(ctx, a) || reads_volatile(ctx, b),
            _ => false,
        },
        Expr::Member(base, _) => reads_volatile_in_address(ctx, base),
        Expr::Arrow(inner, _) | Expr::Deref(inner) => reads_volatile(ctx, inner),
        Expr::Unary { operand, .. }
        | Expr::Cast(_, operand) => reads_volatile(ctx, operand),
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) | Expr::Index(lhs, rhs) => {
            reads_volatile(ctx, lhs) || reads_volatile(ctx, rhs)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            reads_volatile(ctx, cond)
                || reads_volatile(ctx, then_expr)
                || reads_volatile(ctx, else_expr)
        }
        _ => false,
    }
}

/// True if forming the address of the lvalue `place` reads a volatile
/// object: the pointer of `p->f`, an index, never the named object itself.
fn reads_volatile_in_address(ctx: &LowerCtx, place: &Expr) -> bool {
    match place {
        Expr::Member(base, _) => reads_volatile_in_address(ctx, base),
        Expr::Arrow(base, _) | Expr::Deref(base) => reads_volatile(ctx, base),
        Expr::Index(a, b) => reads_volatile_in_address(ctx, a) || reads_volatile(ctx, b),
        Expr::Ident(_) => false,
        _ => reads_volatile(ctx, place),
    }
}

/// True if every load `expr` makes is from a named object at a fixed
/// offset inside it: a variable, a member of one, or a constant in-bounds
/// element of a named array.  A load through a pointer or at a computed
/// index may read an address that does not exist, or a peripheral register.
fn loads_only_named_objects(ctx: &LowerCtx, expr: &Expr) -> bool {
    match expr {
        Expr::Ident(_)
        | Expr::IntLit(..)
        | Expr::CharLit(_)
        | Expr::FloatLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::Sizeof(_) => true,
        Expr::Member(..) | Expr::Index(..) | Expr::Deref(_) | Expr::Arrow(..) => {
            names_fixed_place(ctx, expr)
        }
        Expr::AddrOf(place) => address_loads_only_named_objects(ctx, place),
        Expr::Unary { operand, .. }
        | Expr::Cast(_, operand) => loads_only_named_objects(ctx, operand),
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) => {
            loads_only_named_objects(ctx, lhs) && loads_only_named_objects(ctx, rhs)
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            loads_only_named_objects(ctx, cond)
                && loads_only_named_objects(ctx, then_expr)
                && loads_only_named_objects(ctx, else_expr)
        }
        _ => false,
    }
}

/// True if the lvalue `place` is a named object or a part of one that
/// is certainly inside it: a member, an element at a constant index or
/// at a `for` counter's in-bounds range, or what a pointer local that
/// only holds such addresses points at.
fn names_fixed_place(ctx: &LowerCtx, place: &Expr) -> bool {
    let safe_ptr = |e: &Expr| {
        let Expr::Ident(p) = e else { return false };
        (ctx.safe_ptr_locals.contains(p) && ctx.locals.contains_key(p))
            || deref_fact_key(ctx, p).is_some_and(|(key, _)| {
                ctx.deref_facts.get(&key).is_some_and(|&(depth, _)| depth == ctx.loop_stack.len())
            })
    };
    match place {
        Expr::Ident(_) => true,
        Expr::Member(base, _) => names_fixed_place(ctx, base),
        Expr::Deref(ptr) | Expr::Arrow(ptr, _) => match ptr.as_ref() {
            Expr::AddrOf(target) => names_fixed_place(ctx, target),
            _ => safe_ptr(ptr),
        },
        Expr::Index(base, index) if safe_ptr(base) => const_local_i64_expr(ctx, index) == Some(0),
        Expr::Index(base, index) => {
            let len = match expr_type(base, ctx).map(|t| resolve_type(&t, ctx)) {
                Some(Type::Array(_, Some(n))) => n as u64,
                _ => return false,
            };
            let in_bounds = match const_local_i64_expr(ctx, index) {
                Some(i) => i >= 0 && (i as u64) < len,
                None => in_bounds_counter(ctx, index, len),
            };
            names_fixed_place(ctx, base) && in_bounds
        }
        _ => false,
    }
}

/// The key a dereference fact about pointer `name` is kept under, and
/// whether something other than an assignment to `name` can change it:
/// a global, a static or a local whose address is taken.  None for a
/// volatile pointer, which no earlier read vouches for.
fn deref_fact_key(ctx: &LowerCtx, name: &str) -> Option<(String, bool)> {
    if let Some(storage) = ctx.locals.get(name) {
        if local_is_volatile(ctx, name) {
            return None;
        }
        let indirect = matches!(storage, LocalStorage::Static(_)) || ctx.func_address_taken.contains(name);
        return Some((storage_key(storage), indirect));
    }
    let ty = ctx.globals.get(name)?;
    if ctx.declared_functions.contains(name) || object_is_volatile(ty, ctx) {
        return None;
    }
    Some((format!("G{name}"), true))
}

/// The pointer names `expr` dereferences whenever it is evaluated: not
/// under the right of `&&` or `||`, an arm of `?:`, `sizeof` or `&`.
fn unconditional_derefs<'e>(expr: &'e Expr, out: &mut Vec<&'e str>) {
    match expr {
        Expr::Deref(p) | Expr::Arrow(p, _) => {
            if let Expr::Ident(n) = p.as_ref() {
                out.push(n);
            }
            unconditional_derefs(p, out);
        }
        Expr::AddrOf(place) => address_derefs(place, out),
        Expr::Binary {
            op: BinaryOp::LogAnd | BinaryOp::LogOr,
            lhs,
            ..
        } => unconditional_derefs(lhs, out),
        Expr::Ternary { cond, .. } => unconditional_derefs(cond, out),
        Expr::Binary { lhs, rhs, .. }
        | Expr::Comma(lhs, rhs)
        | Expr::Index(lhs, rhs)
        | Expr::Assign { target: lhs, value: rhs }
        | Expr::CompoundAssign { target: lhs, value: rhs, .. }
        | Expr::ArrayDesignator { index: lhs, value: rhs } => {
            unconditional_derefs(lhs, out);
            unconditional_derefs(rhs, out);
        }
        Expr::Unary { operand: e, .. }
        | Expr::Cast(_, e)
        | Expr::Member(e, _)
        | Expr::PreInc(e)
        | Expr::PreDec(e)
        | Expr::PostInc(e)
        | Expr::PostDec(e)
        | Expr::DesignatedInit { value: e, .. } => unconditional_derefs(e, out),
        Expr::Call { args, .. } | Expr::InitList(args) => {
            args.iter().for_each(|a| unconditional_derefs(a, out));
        }
        Expr::CallIndirect { func_expr, args } => {
            unconditional_derefs(func_expr, out);
            args.iter().for_each(|a| unconditional_derefs(a, out));
        }
        Expr::Sizeof(_)
        | Expr::Ident(_)
        | Expr::IntLit(..)
        | Expr::CharLit(_)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_) => {}
    }
}

/// The dereferences taking the address of `place` makes: `&p->f` reads
/// nothing through p, `&(*q)->f` reads through q.
fn address_derefs<'e>(place: &'e Expr, out: &mut Vec<&'e str>) {
    match place {
        Expr::Deref(p) | Expr::Arrow(p, _) => unconditional_derefs(p, out),
        Expr::Member(base, _) => address_derefs(base, out),
        Expr::Index(base, index) => {
            unconditional_derefs(base, out);
            unconditional_derefs(index, out);
        }
        Expr::Ident(_) => {}
        _ => unconditional_derefs(place, out),
    }
}

/// True if `expr` can write memory other than the named objects it
/// assigns: a call, or a store through a pointer.
fn writes_memory(ctx: &LowerCtx, expr: &Expr) -> bool {
    fn named(ctx: &LowerCtx, t: &Expr) -> bool {
        match t {
            Expr::Ident(_) => true,
            Expr::Member(base, _) => named(ctx, base),
            Expr::Index(base, _) => {
                matches!(expr_type(base, ctx).map(|t| resolve_type(&t, ctx)), Some(Type::Array(..)))
                    && named(ctx, base)
            }
            _ => false,
        }
    }
    let direct = |t: &Expr| named(ctx, t);
    match expr {
        Expr::Call { .. } | Expr::CallIndirect { .. } => true,
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            !direct(target) || writes_memory(ctx, target) || writes_memory(ctx, value)
        }
        Expr::PreInc(e) | Expr::PreDec(e) | Expr::PostInc(e) | Expr::PostDec(e) => {
            !direct(e) || writes_memory(ctx, e)
        }
        Expr::Binary { lhs, rhs, .. }
        | Expr::Comma(lhs, rhs)
        | Expr::Index(lhs, rhs)
        | Expr::ArrayDesignator { index: lhs, value: rhs } => {
            writes_memory(ctx, lhs) || writes_memory(ctx, rhs)
        }
        Expr::Ternary { cond, then_expr, else_expr } => {
            writes_memory(ctx, cond) || writes_memory(ctx, then_expr) || writes_memory(ctx, else_expr)
        }
        Expr::Unary { operand: e, .. }
        | Expr::Cast(_, e)
        | Expr::Member(e, _)
        | Expr::Arrow(e, _)
        | Expr::Deref(e)
        | Expr::AddrOf(e)
        | Expr::DesignatedInit { value: e, .. } => writes_memory(ctx, e),
        Expr::InitList(items) => items.iter().any(|e| writes_memory(ctx, e)),
        _ => false,
    }
}

/// Record that the pointers `expr` always dereferences are valid from
/// here on, at loop depth `depth`.
fn note_derefs(ctx: &mut LowerCtx, expr: &Expr, depth: usize) {
    let mut names = Vec::new();
    unconditional_derefs(expr, &mut names);
    for n in names {
        if let Some((key, indirect)) = deref_fact_key(ctx, n) {
            ctx.deref_facts.insert(key, (depth, indirect));
        }
    }
}

/// Drop what `exprs` may make stale: the facts about every pointer they
/// assign, and every fact about memory if they may write it.
fn forget_derefs(ctx: &mut LowerCtx, exprs: &[&Expr]) {
    if ctx.deref_facts.is_empty() {
        return;
    }
    let mut assigned = HashSet::default();
    for e in exprs {
        collect_assigned_expr(e, &mut assigned);
    }
    for n in &assigned {
        if let Some((key, _)) = deref_fact_key(ctx, n) {
            ctx.deref_facts.remove(&key);
        }
    }
    if exprs.iter().any(|e| writes_memory(ctx, e)) {
        ctx.deref_facts.retain(|_, (_, indirect)| !*indirect);
    }
}

/// The expressions of `stmt` outside the statement lists it holds (the
/// bodies of an `if`, a loop, a block or a switch, and a `for`'s first
/// clause), which a walk over those lists reaches on its own.  A labeled
/// statement's are all its own.
pub(crate) fn level_exprs<'a>(stmt: &'a Stmt, out: &mut Vec<&'a Expr>) {
    match stmt {
        Stmt::If { cond, .. } | Stmt::While { cond, .. } | Stmt::DoWhile { cond, .. } => out.push(cond),
        Stmt::For { cond, step, .. } => out.extend(cond.iter().chain(step.iter())),
        Stmt::Switch { expr, .. } => out.push(expr),
        Stmt::Block(_) | Stmt::DeclGroup(_) => {}
        other => stmt_exprs(other, out),
    }
}

/// Every expression in `stmt`, nested statements included.
pub(crate) fn stmt_exprs<'a>(stmt: &'a Stmt, out: &mut Vec<&'a Expr>) {
    match stmt {
        Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => out.push(e),
        Stmt::VarDecl { init, vla_dim, .. } => {
            out.extend(init);
            out.extend(vla_dim.as_ref().map(|d| &d.total));
        }
        Stmt::Typedef { vla_dim, .. } => out.extend(vla_dim.as_ref().map(|d| &d.total)),
        Stmt::If { cond, then_body, else_body } => {
            out.push(cond);
            then_body.iter().chain(else_body.iter().flatten()).for_each(|s| stmt_exprs(s, out));
        }
        Stmt::While { cond, body } | Stmt::DoWhile { body, cond } => {
            out.push(cond);
            body.iter().for_each(|s| stmt_exprs(s, out));
        }
        Stmt::For { init, cond, step, body } => {
            if let Some(i) = init {
                stmt_exprs(i, out);
            }
            out.extend(cond.iter().chain(step.iter()));
            body.iter().for_each(|s| stmt_exprs(s, out));
        }
        Stmt::Switch { expr, body } => {
            out.push(expr);
            body.iter().for_each(|s| stmt_exprs(s, out));
        }
        Stmt::Block(b) | Stmt::DeclGroup(b) => b.iter().for_each(|s| stmt_exprs(s, out)),
        Stmt::Label(_, inner) => stmt_exprs(inner, out),
        _ => {}
    }
}

/// Lower one statement, keeping `deref_facts`: the pointers a statement
/// dereferences unconditionally are valid for the statements after it in
/// the same straight-line run, until something writes them.  Any other
/// statement is a join or a branch, and starts and ends with no facts;
/// an `if` or `while` condition's dereferences hold in its body.
fn lower_stmt(ctx: &mut LowerCtx, stmt: &Stmt) -> Result<()> {
    let straight = matches!(
        stmt,
        Stmt::Expr(_)
            | Stmt::VarDecl { .. }
            | Stmt::DeclGroup(_)
            | Stmt::Block(_)
            | Stmt::EnumDecl(_)
            | Stmt::Typedef { .. }
    );
    if !straight {
        ctx.deref_facts.clear();
        let depth = ctx.loop_stack.len();
        match stmt {
            Stmt::If { cond, .. } => note_derefs(ctx, cond, depth),
            Stmt::While { cond, .. } => note_derefs(ctx, cond, depth + 1),
            _ => {}
        }
        if let Stmt::If { cond, .. } | Stmt::While { cond, .. } = stmt {
            forget_derefs(ctx, &[cond]);
        }
    }
    // An expression, a return or a declaration outside a loop holds its
    // temporaries in a scope of its own.
    let temps = ctx.temp_scope.is_none()
        && matches!(stmt, Stmt::Expr(_) | Stmt::Return(_) | Stmt::VarDecl { .. })
        && !ctx.loop_stack.iter().any(|l| l.continue_label.is_some())
        && !crate::switches::off("statement_temps");
    if temps {
        ctx.temp_scope = Some(ctx.scope_parents.len());
        ctx.scope_parents.push(ctx.scope);
    }
    let lowered = lower_stmt_inner(ctx, stmt);
    if temps {
        ctx.temp_scope = None;
    }
    lowered?;
    if !straight {
        ctx.deref_facts.clear();
        return Ok(());
    }
    let depth = ctx.loop_stack.len();
    match stmt {
        Stmt::Expr(e) => note_derefs(ctx, e, depth),
        Stmt::VarDecl { init: Some(e), .. } => note_derefs(ctx, e, depth),
        _ => {}
    }
    // Only with facts to forget: a block's expressions are all of those
    // of the blocks inside it, which a nest of blocks took at each level.
    if !ctx.deref_facts.is_empty() {
        let mut exprs = Vec::new();
        stmt_exprs(stmt, &mut exprs);
        forget_derefs(ctx, &exprs);
    }
    if let Stmt::VarDecl { name, .. } = stmt {
        if let Some((key, _)) = deref_fact_key(ctx, name) {
            ctx.deref_facts.remove(&key);
        }
    }
    Ok(())
}

/// `is_speculatable` for `expr` evaluated only after `guard`, whose
/// dereferences then vouch for the same pointers in `expr`.
///
/// The guard's dereferences only add to the facts, and more facts never
/// make an operand less safe: one safe without them is safe, and the
/// guard is not walked.  A guard nested deeper than `MAX_GUARD_DEPTH`
/// vouches for nothing: a chain of `&&` walked its whole left side again
/// for each of its operands.
fn speculatable_after(ctx: &mut LowerCtx, guard: &Expr, expr: &Expr) -> bool {
    if is_speculatable(ctx, expr) {
        return true;
    }
    if crate::ast::expr_depth(guard) > MAX_GUARD_DEPTH {
        return false;
    }
    let saved = ctx.deref_facts.clone();
    if !expr_has_runtime_side_effect(guard) {
        let depth = ctx.loop_stack.len();
        note_derefs(ctx, guard, depth);
    }
    let ok = is_speculatable(ctx, expr);
    ctx.deref_facts = saved;
    ok
}

/// True if `index` is a `for` counter whose every value in the body
/// being lowered is below `len`.  Its type must hold its largest value:
/// a `signed char` counted to 200 wraps negative on the way.
fn in_bounds_counter(ctx: &LowerCtx, index: &Expr, len: u64) -> bool {
    let Expr::Ident(name) = index else {
        return false;
    };
    let Some(ty) = ctx.local_types.get(name).map(|t| resolve_type(t, ctx)) else {
        return false;
    };
    let bits = 8 * u64::from(crate::types::size_bytes_ctx(&ty, ctx));
    let room = if ty.is_unsigned() { bits } else { bits - 1 };
    let key = ctx.locals.get(name).map(storage_key);
    ctx.for_counters
        .iter()
        .rev()
        .find(|(n, k, _)| n == name && Some(k) == key.as_ref())
        .is_some_and(|&(_, _, largest)| largest < len && room < 64 && largest < 1 << room)
}

/// Every write to a name a function body makes: its declarations with
/// their types and initializers, and the values plain assignments store
/// to it (`None` for a write whose value is not one expression: `p++`,
/// `p += n`).
#[derive(Default)]
struct NameWrites<'a> {
    decls: HashMap<&'a str, Vec<(&'a Type, Option<&'a Expr>)>>,
    stores: HashMap<&'a str, Vec<Option<&'a Expr>>>,
}

impl<'a> NameWrites<'a> {
    fn stmts(&mut self, stmts: &'a [Stmt]) {
        for s in stmts {
            self.stmt(s);
        }
    }

    fn stmt(&mut self, stmt: &'a Stmt) {
        match stmt {
            Stmt::Return(Some(e)) | Stmt::Expr(e) | Stmt::CaseLabel(e) => self.expr(e),
            Stmt::VarDecl { name, ty, init, vla_dim, .. } => {
                self.decls.entry(name).or_default().push((ty, init.as_ref()));
                if let Some(e) = init {
                    self.expr(e);
                }
                if let Some(d) = vla_dim {
                    self.expr(&d.total);
                }
            }
            Stmt::If { cond, then_body, else_body } => {
                self.expr(cond);
                self.stmts(then_body);
                if let Some(e) = else_body {
                    self.stmts(e);
                }
            }
            Stmt::While { cond, body } | Stmt::DoWhile { body, cond } => {
                self.expr(cond);
                self.stmts(body);
            }
            Stmt::For { init, cond, step, body } => {
                if let Some(i) = init {
                    self.stmt(i);
                }
                for e in cond.iter().chain(step.iter()) {
                    self.expr(e);
                }
                self.stmts(body);
            }
            Stmt::Switch { expr, body } => {
                self.expr(expr);
                self.stmts(body);
            }
            Stmt::Block(b) | Stmt::DeclGroup(b) => self.stmts(b),
            Stmt::Label(_, inner) => self.stmt(inner),
            Stmt::Typedef { vla_dim: Some(d), .. } => self.expr(&d.total),
            _ => {}
        }
    }

    fn expr(&mut self, expr: &'a Expr) {
        let named = |e: &'a Expr| {
            let mut e = e;
            while let Expr::Cast(_, inner) = e {
                e = inner;
            }
            match e {
                Expr::Ident(n) => Some(n.as_str()),
                _ => None,
            }
        };
        match expr {
            Expr::Assign { target, value } => {
                if let Some(n) = named(target) {
                    let plain = matches!(target.as_ref(), Expr::Ident(_));
                    self.stores.entry(n).or_default().push(plain.then_some(value.as_ref()));
                }
                self.expr(target);
                self.expr(value);
            }
            Expr::CompoundAssign { target, value, .. } => {
                if let Some(n) = named(target) {
                    self.stores.entry(n).or_default().push(None);
                }
                self.expr(target);
                self.expr(value);
            }
            Expr::PreInc(e) | Expr::PreDec(e) | Expr::PostInc(e) | Expr::PostDec(e) => {
                if let Some(n) = named(e) {
                    self.stores.entry(n).or_default().push(None);
                }
                self.expr(e);
            }
            Expr::Unary { operand: e, .. }
            | Expr::Deref(e)
            | Expr::AddrOf(e)
            | Expr::Cast(_, e)
            | Expr::Member(e, _)
            | Expr::Arrow(e, _)
            | Expr::DesignatedInit { value: e, .. } => self.expr(e),
            Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) | Expr::Index(lhs, rhs) => {
                self.expr(lhs);
                self.expr(rhs);
            }
            Expr::ArrayDesignator { index, value } => {
                self.expr(index);
                self.expr(value);
            }
            Expr::Ternary { cond, then_expr, else_expr } => {
                self.expr(cond);
                self.expr(then_expr);
                self.expr(else_expr);
            }
            Expr::Call { args, .. } => args.iter().for_each(|a| self.expr(a)),
            Expr::CallIndirect { func_expr, args } => {
                self.expr(func_expr);
                args.iter().for_each(|a| self.expr(a));
            }
            Expr::InitList(items) => items.iter().for_each(|a| self.expr(a)),
            Expr::Sizeof(_)
            | Expr::Ident(_)
            | Expr::IntLit(..)
            | Expr::CharLit(_)
            | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
            | Expr::ImagLit(_)
            | Expr::StringLit(_)
            | Expr::WideStringLit(_) => {}
        }
    }
}

/// The type of the object a constant address `&place` names, when every
/// name in it denotes one object throughout the function.
fn place_type(place: &Expr, object_type: &dyn Fn(&str) -> Option<Type>, ctx: &LowerCtx) -> Option<Type> {
    match place {
        Expr::Ident(n) => object_type(n),
        Expr::Member(base, field) => {
            let bt = place_type(base, object_type, ctx)?;
            let fields = resolve_struct_fields(&bt, ctx)?;
            if is_union_type(&resolve_type_chain(&bt, ctx), ctx) {
                union_field_type(fields, field, ctx)
            } else {
                struct_field_offset(fields, field, aggregate_pack(&bt, ctx), ctx).map(|(_, t)| t)
            }
        }
        Expr::Index(base, index) => {
            let bt = place_type(base, object_type, ctx)?;
            match resolve_type_chain(&bt, ctx).unqualified() {
                Type::Array(elem, Some(n)) => {
                    let i = crate::eval_const_int_expr(index)?;
                    (i >= 0 && (i as usize) < *n).then(|| (**elem).clone())
                }
                _ => None,
            }
        }
        _ => None,
    }
}

/// The pointer locals of `func` whose every value is the address of a
/// named object, or of a part of one, at least as big as what the pointer
/// points at, so reading through them cannot fault: `int *p = &g;`, then
/// only `p = &h;` or `p = q;` with q another such pointer.  Each must be
/// declared once with an initializer, share its name with no parameter or
/// global, never have its address taken and not be volatile; every name
/// in an address it takes must denote one object throughout the function.
fn safe_pointer_locals(ctx: &LowerCtx, func: &Function) -> HashSet<String> {
    let mut w = NameWrites::default();
    w.stmts(&func.body);
    let params: HashSet<&str> = func.params.iter().map(|(n, _)| n.as_str()).collect();
    let object_type = |n: &str| -> Option<Type> {
        if params.contains(n) {
            return None;
        }
        match (w.decls.get(n).map(Vec::as_slice), ctx.globals.get(n)) {
            (Some([(ty, _)]), None) => Some((*ty).clone()),
            (None, Some(ty)) if !ctx.declared_functions.contains(n) => Some(ty.clone()),
            _ => None,
        }
    };
    let size = |t: &Type| u64::from(crate::types::size_bytes_ctx(t, ctx));
    // The candidates, with the size of what each points at.
    let mut pointee: HashMap<&str, u64> = HashMap::default();
    for (&n, decls) in &w.decls {
        let [(ty, Some(_))] = decls.as_slice() else { continue };
        if params.contains(n)
            || ctx.globals.contains_key(n)
            || ctx.func_address_taken.contains(n)
            || object_is_volatile(ty, ctx)
            || w.stores.get(n).is_some_and(|s| s.iter().any(Option::is_none))
        {
            continue;
        }
        if let Type::Pointer(target) = resolve_type_chain(ty, ctx).unqualified() {
            let bytes = size(target);
            if bytes > 0 {
                pointee.insert(n, bytes);
            }
        }
    }
    // How many bytes from each candidate's address certainly lie in one
    // object, the least over every value it can hold; refined down to a
    // fixed point, since candidates copy each other.
    let mut valid: HashMap<&str, u64> = pointee.keys().map(|&n| (n, u64::MAX)).collect();
    loop {
        let mut changed = false;
        for &n in pointee.keys() {
            let init = w.decls[n][0].1;
            let stored = w.stores.get(n).into_iter().flatten().flatten().copied();
            let least = init
                .into_iter()
                .chain(stored)
                .map(|v| match v {
                    Expr::AddrOf(place) => place_type(place, &object_type, ctx).map_or(0, |t| size(&t)),
                    Expr::Ident(q) if valid.contains_key(q.as_str()) => valid[q.as_str()],
                    Expr::Ident(a) => match object_type(a).map(|t| resolve_type_chain(&t, ctx)) {
                        Some(t @ Type::Array(_, Some(_))) => size(&t),
                        _ => 0,
                    },
                    _ => 0,
                })
                .min()
                .unwrap_or(0);
            if least < valid[n] {
                valid.insert(n, least);
                changed = true;
            }
        }
        if !changed {
            break;
        }
    }
    pointee
        .iter()
        .filter(|&(n, &bytes)| valid[n] >= bytes)
        .map(|(n, _)| n.to_string())
        .collect()
}

/// True if taking the address of `place` loads only from named objects:
/// `&p->d` adds to p and reads nothing through it.
fn address_loads_only_named_objects(ctx: &LowerCtx, place: &Expr) -> bool {
    match place {
        Expr::Ident(_) => true,
        Expr::Member(base, _) => address_loads_only_named_objects(ctx, base),
        Expr::Arrow(base, _) | Expr::Deref(base) => loads_only_named_objects(ctx, base),
        Expr::Index(base, index) => {
            loads_only_named_objects(ctx, base) && loads_only_named_objects(ctx, index)
        }
        _ => loads_only_named_objects(ctx, place),
    }
}

/// True if `expr` already evaluates to a 0/1 boolean (so re-normalising it
/// with `(expr != 0)` is redundant): a relational/equality compare, a logical
/// connective, or a logical-not.
fn expr_is_boolean(expr: &Expr) -> bool {
    match expr {
        Expr::Binary { op, .. } => matches!(
            op,
            BinaryOp::Lt
                | BinaryOp::Gt
                | BinaryOp::Le
                | BinaryOp::Ge
                | BinaryOp::Eq
                | BinaryOp::Ne
                | BinaryOp::LogAnd
                | BinaryOp::LogOr
        ),
        Expr::Unary {
            op: UnaryOp::LogNot,
            ..
        } => true,
        Expr::Cast(_, inner) => expr_is_boolean(inner),
        _ => false,
    }
}

/// Materialise `(v != 0)` as a branchless 0/1 boolean via conditional move.
fn lower_bool_value(ctx: &mut LowerCtx, v: VReg) -> VReg {
    let dst = ctx.alloc_vreg();
    let one = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(one, 1));
    ctx.emit(IrOp::LoadImm(dst, 0));
    lower_compare_scalar_to_zero(ctx, v);
    ctx.emit(IrOp::CondMove(dst, one, Cond::Ne));
    dst
}

fn expr_has_runtime_side_effect(expr: &Expr) -> bool {
    match expr {
        Expr::Assign { .. }
        | Expr::CompoundAssign { .. }
        | Expr::PreInc(_)
        | Expr::PreDec(_)
        | Expr::PostInc(_)
        | Expr::PostDec(_)
        | Expr::Call { .. }
        | Expr::CallIndirect { .. } => true,
        Expr::Unary { operand, .. }
        | Expr::AddrOf(operand)
        | Expr::Deref(operand)
        | Expr::Cast(_, operand) => expr_has_runtime_side_effect(operand),
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) | Expr::Index(lhs, rhs) => {
            expr_has_runtime_side_effect(lhs) || expr_has_runtime_side_effect(rhs)
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => expr_has_runtime_side_effect(base),
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_has_runtime_side_effect(cond)
                || expr_has_runtime_side_effect(then_expr)
                || expr_has_runtime_side_effect(else_expr)
        }
        Expr::Sizeof(arg) => match arg.as_ref() {
            SizeofArg::Expr(inner) => expr_has_runtime_side_effect(inner),
            SizeofArg::Type(_) => false,
        },
        Expr::InitList(items) => items.iter().any(expr_has_runtime_side_effect),
        Expr::DesignatedInit { value, .. } => expr_has_runtime_side_effect(value),
        Expr::ArrayDesignator { index, value } => {
            expr_has_runtime_side_effect(index) || expr_has_runtime_side_effect(value)
        }
        Expr::Ident(_)
        | Expr::IntLit(..)
        | Expr::CharLit(_)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_) => false,
    }
}

fn collect_expr_idents(expr: &Expr, out: &mut HashSet<String>) {
    match expr {
        Expr::Ident(name) => {
            out.insert(name.clone());
        }
        Expr::Unary { operand, .. }
        | Expr::AddrOf(operand)
        | Expr::Deref(operand)
        | Expr::Cast(_, operand) => collect_expr_idents(operand, out),
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) | Expr::Index(lhs, rhs) => {
            collect_expr_idents(lhs, out);
            collect_expr_idents(rhs, out);
        }
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            collect_expr_idents(target, out);
            collect_expr_idents(value, out);
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => collect_expr_idents(base, out),
        Expr::PreInc(inner) | Expr::PreDec(inner) | Expr::PostInc(inner) | Expr::PostDec(inner) => {
            collect_expr_idents(inner, out);
        }
        Expr::Call { args, .. } => {
            for arg in args {
                collect_expr_idents(arg, out);
            }
        }
        Expr::CallIndirect { func_expr, args } => {
            collect_expr_idents(func_expr, out);
            for arg in args {
                collect_expr_idents(arg, out);
            }
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            collect_expr_idents(cond, out);
            collect_expr_idents(then_expr, out);
            collect_expr_idents(else_expr, out);
        }
        Expr::Sizeof(arg) => {
            if let SizeofArg::Expr(inner) = arg.as_ref() {
                collect_expr_idents(inner, out);
            }
        }
        Expr::InitList(items) => {
            for item in items {
                collect_expr_idents(item, out);
            }
        }
        Expr::DesignatedInit { value, .. } => collect_expr_idents(value, out),
        Expr::ArrayDesignator { index, value } => {
            collect_expr_idents(index, out);
            collect_expr_idents(value, out);
        }
        Expr::IntLit(..)
        | Expr::CharLit(_)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_) => {}
    }
}

fn const_array_compound_ptr_init(
    ctx: &LowerCtx,
    init: Option<&Expr>,
) -> Option<(Vec<Expr>, Type, HashSet<String>)> {
    let Expr::Cast(ty, value) = init? else {
        return None;
    };
    let resolved = resolve_type(ty, ctx);
    let Type::Array(elem_ty, _) = resolved.unqualified() else {
        return None;
    };
    let elem_ty = resolve_type(elem_ty, ctx);
    if type_contains_volatile(&elem_ty) || is_aggregate_type(&elem_ty, ctx) {
        return None;
    }
    let Expr::InitList(items) = value.as_ref() else {
        return None;
    };
    // A string initializes many elements from one item: `(char[]){"xyz"}`
    // has its bytes, not the literal's address, at s[0] to s[3].
    if items.iter().any(expr_has_runtime_side_effect)
        || items.iter().any(|i| matches!(strip_designator(i), Expr::StringLit(_) | Expr::WideStringLit(_)))
    {
        return None;
    }
    let mut deps = HashSet::default();
    for item in items {
        collect_expr_idents(item, &mut deps);
    }
    Some((items.clone(), elem_ty, deps))
}

/// Whether `name` appears anywhere in `expr`.
///
/// Used to keep a store away from an alias that has no storage: the
/// array-literal alias below exists only as a set of constant values,
/// so a read of `q[1]` can be folded but a write to it has nowhere to
/// land.
fn expr_mentions_ident(name: &str, expr: &Expr) -> bool {
    crate::expr_mentions_lvalue_pub(expr, &Expr::Ident(name.to_string()))
}

fn expr_uses_alias_only_as_const_index(name: &str, expr: &Expr) -> bool {
    match expr {
        Expr::Ident(ident) => ident != name,
        Expr::Index(lhs, rhs) => {
            if matches!(lhs.as_ref(), Expr::Ident(ident) if ident == name) {
                return const_i64_expr(rhs).is_some();
            }
            if matches!(rhs.as_ref(), Expr::Ident(ident) if ident == name) {
                return const_i64_expr(lhs).is_some();
            }
            expr_uses_alias_only_as_const_index(name, lhs)
                && expr_uses_alias_only_as_const_index(name, rhs)
        }
        // ++ and -- store as well as read, so the alias must not be
        // under them at all.
        Expr::PreInc(operand)
        | Expr::PreDec(operand)
        | Expr::PostInc(operand)
        | Expr::PostDec(operand) => !expr_mentions_ident(name, operand),
        Expr::Unary { operand, .. }
        | Expr::AddrOf(operand)
        | Expr::Deref(operand)
        | Expr::Cast(_, operand) => expr_uses_alias_only_as_const_index(name, operand),
        Expr::Binary { lhs, rhs, .. } | Expr::Comma(lhs, rhs) => {
            expr_uses_alias_only_as_const_index(name, lhs)
                && expr_uses_alias_only_as_const_index(name, rhs)
        }
        Expr::Assign { target, value } | Expr::CompoundAssign { target, value, .. } => {
            // The target of a store is not a read.  Treating it as one
            // let `q[1] = 7` through, and the alias it wrote to has no
            // storage -- lowering the store then failed to resolve `q`
            // as a variable at all.
            !expr_mentions_ident(name, target)
                && expr_uses_alias_only_as_const_index(name, value)
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => {
            expr_uses_alias_only_as_const_index(name, base)
        }
        Expr::Call { args, .. } => args
            .iter()
            .all(|arg| expr_uses_alias_only_as_const_index(name, arg)),
        Expr::CallIndirect { func_expr, args } => {
            expr_uses_alias_only_as_const_index(name, func_expr)
                && args
                    .iter()
                    .all(|arg| expr_uses_alias_only_as_const_index(name, arg))
        }
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_uses_alias_only_as_const_index(name, cond)
                && expr_uses_alias_only_as_const_index(name, then_expr)
                && expr_uses_alias_only_as_const_index(name, else_expr)
        }
        Expr::Sizeof(arg) => match arg.as_ref() {
            SizeofArg::Expr(inner) => expr_uses_alias_only_as_const_index(name, inner),
            SizeofArg::Type(_) => true,
        },
        Expr::InitList(items) => items
            .iter()
            .all(|item| expr_uses_alias_only_as_const_index(name, item)),
        Expr::DesignatedInit { value, .. } => expr_uses_alias_only_as_const_index(name, value),
        Expr::ArrayDesignator { index, value } => {
            expr_uses_alias_only_as_const_index(name, index)
                && expr_uses_alias_only_as_const_index(name, value)
        }
        Expr::IntLit(..)
        | Expr::CharLit(_)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_) => true,
    }
}

fn stmt_uses_alias_only_as_const_index(name: &str, stmt: &Stmt) -> bool {
    match stmt {
        Stmt::Return(expr) => expr
            .as_ref()
            .is_none_or(|expr| expr_uses_alias_only_as_const_index(name, expr)),
        Stmt::Expr(expr) => expr_uses_alias_only_as_const_index(name, expr),
        Stmt::VarDecl {
            name: decl_name,
            init,
            vla_dim,
            ..
        } => {
            decl_name != name
                && init
                    .as_ref()
                    .is_none_or(|expr| expr_uses_alias_only_as_const_index(name, expr))
                && vla_dim
                    .as_ref()
                    .is_none_or(|v| expr_uses_alias_only_as_const_index(name, &v.total))
        }
        Stmt::If {
            cond,
            then_body,
            else_body,
        } => {
            expr_uses_alias_only_as_const_index(name, cond)
                && then_body
                    .iter()
                    .all(|stmt| stmt_uses_alias_only_as_const_index(name, stmt))
                && else_body.as_ref().is_none_or(|body| {
                    body.iter()
                        .all(|stmt| stmt_uses_alias_only_as_const_index(name, stmt))
                })
        }
        Stmt::While { cond, body } | Stmt::DoWhile { body, cond } => {
            expr_uses_alias_only_as_const_index(name, cond)
                && body
                    .iter()
                    .all(|stmt| stmt_uses_alias_only_as_const_index(name, stmt))
        }
        Stmt::For {
            init,
            cond,
            step,
            body,
        } => {
            init.as_ref()
                .is_none_or(|stmt| stmt_uses_alias_only_as_const_index(name, stmt))
                && cond
                    .as_ref()
                    .is_none_or(|expr| expr_uses_alias_only_as_const_index(name, expr))
                && step
                    .as_ref()
                    .is_none_or(|expr| expr_uses_alias_only_as_const_index(name, expr))
                && body
                    .iter()
                    .all(|stmt| stmt_uses_alias_only_as_const_index(name, stmt))
        }
        Stmt::Block(stmts) | Stmt::DeclGroup(stmts) => stmts
            .iter()
            .all(|stmt| stmt_uses_alias_only_as_const_index(name, stmt)),
        Stmt::Switch { expr, body } => {
            expr_uses_alias_only_as_const_index(name, expr)
                && body
                    .iter()
                    .all(|stmt| stmt_uses_alias_only_as_const_index(name, stmt))
        }
        Stmt::Label(_, inner) => stmt_uses_alias_only_as_const_index(name, inner),
        Stmt::CaseLabel(expr) => expr_uses_alias_only_as_const_index(name, expr),
        Stmt::DefaultLabel
        | Stmt::Break
        | Stmt::Continue
        | Stmt::Goto(_)
        | Stmt::EnumDecl(_)
        | Stmt::Typedef { .. } => true,
    }
}

fn try_lower_array_literal_alias_decl_only(ctx: &mut LowerCtx, stmt: &Stmt, rest: &[Stmt]) -> bool {
    let Stmt::VarDecl {
        name,
        ty,
        init,
        is_static: false,
        vla_dim: None,
    } = stmt
    else {
        return false;
    };
    if name.is_empty() {
        return false;
    }
    let Some(alias) = const_array_compound_ptr_init(ctx, init.as_ref()) else {
        return false;
    };
    let (_, _, deps) = &alias;
    let assigned_later = assigned_in_stmts(rest);
    if deps.iter().any(|dep| assigned_later.contains(dep)) {
        return false;
    }
    if !rest
        .iter()
        .all(|stmt| stmt_uses_alias_only_as_const_index(name, stmt))
    {
        return false;
    }
    clear_const_local(ctx, name);
    ctx.local_types.insert(name.clone(), ty.clone());
    ctx.const_array_literal_ptrs.insert(name.clone(), alias);
    true
}

fn const_fn_ptr_array_callee(ctx: &LowerCtx, array_name: &str, idx: usize) -> Option<String> {
    ctx.const_fn_ptr_arrays
        .get(array_name)
        .and_then(|functions| functions.get(idx))
        .cloned()
        .flatten()
}

fn const_fn_ptr_array_store_target(ctx: &LowerCtx, expr: &Expr) -> Option<(String, usize)> {
    let (array_name, idx) = const_fn_ptr_array_element(ctx, expr)?;
    ctx.const_fn_ptr_arrays
        .contains_key(&array_name)
        .then_some((array_name, idx))
}

fn update_const_fn_ptr_array_store(ctx: &mut LowerCtx, target: &Expr, value: &Expr) -> bool {
    let Some((array_name, idx)) = const_fn_ptr_array_store_target(ctx, target) else {
        return false;
    };
    let callee = resolve_const_function_pointer_expr(ctx, value);
    if let Some(elements) = ctx.const_fn_ptr_arrays.get_mut(&array_name) {
        if let Some(slot) = elements.get_mut(idx) {
            *slot = callee;
            return true;
        }
    }
    false
}

fn resolve_const_function_pointer_expr(ctx: &LowerCtx, expr: &Expr) -> Option<String> {
    match expr {
        Expr::Ident(name) if ctx.known_functions.contains(name) => Some(name.clone()),
        Expr::Index(..) => {
            let (array_name, idx) = const_fn_ptr_array_element(ctx, expr)?;
            const_fn_ptr_array_callee(ctx, &array_name, idx)
        }
        Expr::Deref(inner) => match inner.as_ref() {
            Expr::Ident(alias_name) => {
                let (array_name, idx) = ctx.const_fn_ptr_aliases.get(alias_name)?;
                const_fn_ptr_array_callee(ctx, array_name, *idx)
            }
            Expr::AddrOf(target) => resolve_const_function_pointer_expr(ctx, target),
            Expr::Cast(_, cast_inner) => resolve_const_function_pointer_expr(ctx, cast_inner),
            other => resolve_const_function_pointer_expr(ctx, other),
        },
        Expr::AddrOf(inner) | Expr::Cast(_, inner) => {
            resolve_const_function_pointer_expr(ctx, inner)
        }
        Expr::Comma(_, rhs) => resolve_const_function_pointer_expr(ctx, rhs),
        _ => None,
    }
}

fn simple_direct_call_ret_type(ctx: &LowerCtx, name: &str) -> Option<Type> {
    let ret_ty = ctx
        .function_return_types
        .get(name)
        .cloned()
        .or_else(|| ctx.globals.get(name).cloned())?;
    let resolved = resolve_type_chain(&ret_ty, ctx);
    if matches!(resolved.unqualified(), Type::Void)
        || is_struct_type(&ret_ty, ctx)
        || ty_is_wide(&ret_ty, ctx)
        || resolved.is_complex()
    {
        return None;
    }
    Some(ret_ty)
}

fn const_local_float_bits_expr(ctx: &LowerCtx, expr: &Expr) -> Option<u32> {
    match expr {
        Expr::FloatLit(value) => Some((*value as f32).to_bits()),
        Expr::Ident(name) if local_is_volatile(ctx, name) => None,
        Expr::Ident(name) => ctx.const_float_locals.get(name).copied(),
        Expr::Unary {
            op: UnaryOp::Neg,
            operand,
        } => Some(crate::ir_opt::float_neg_bits(const_local_float_bits_expr(ctx, operand)?)),
        Expr::Cast(ty, inner) if ty.is_float() && !ty_is_double(ty, ctx) => const_local_float_bits_expr(ctx, inner)
            .or_else(|| const_local_i64_expr(ctx, inner).map(|v| (v as f32).to_bits())),
        Expr::Binary { op, lhs, rhs } => {
            // As the part computes it, or not at all (fold_float_binary).
            let lhs = const_local_float_bits_expr(ctx, lhs)?;
            let rhs = const_local_float_bits_expr(ctx, rhs)?;
            let op = match op {
                BinaryOp::Add => IrOp::FAdd(0, 0, 0),
                BinaryOp::Sub => IrOp::FSub(0, 0, 0),
                BinaryOp::Mul => IrOp::FMul(0, 0, 0),
                BinaryOp::Div => IrOp::FDiv(0, 0, 0),
                _ => return None,
            };
            crate::ir_opt::fold_float_binary(&op, lhs, rhs)
        }
        _ => None,
    }
}

fn eval_integer_compound(op: BinaryOp, lhs: i64, rhs: i64, is_unsigned: bool) -> Option<i64> {
    eval_integer_binary(op, lhs, rhs, is_unsigned)
}

fn eval_integer_binary(op: BinaryOp, lhs: i64, rhs: i64, is_unsigned: bool) -> Option<i64> {
    match op {
        BinaryOp::Add => Some(lhs.wrapping_add(rhs)),
        BinaryOp::Sub => Some(lhs.wrapping_sub(rhs)),
        BinaryOp::Mul => Some(lhs.wrapping_mul(rhs)),
        // Width comes from the caller, which narrows the result to the
        // expression's own type; truncating to 32 bits here instead threw
        // away the top half of a `long long`.  Every operand arrives already
        // narrowed to its own type, so evaluating at 64 bits gives the same
        // answer for a 32-bit type and the right one for a 64-bit type.
        BinaryOp::Div => {
            if rhs == 0 {
                None
            } else if is_unsigned {
                Some((lhs as u64).wrapping_div(rhs as u64) as i64)
            } else {
                Some(lhs.wrapping_div(rhs))
            }
        }
        BinaryOp::Mod => {
            if rhs == 0 {
                None
            } else if is_unsigned {
                Some((lhs as u64).wrapping_rem(rhs as u64) as i64)
            } else {
                Some(lhs.wrapping_rem(rhs))
            }
        }
        BinaryOp::BitAnd => Some(lhs & rhs),
        BinaryOp::BitOr => Some(lhs | rhs),
        BinaryOp::BitXor => Some(lhs ^ rhs),
        BinaryOp::LogAnd => Some(i64::from(lhs != 0 && rhs != 0)),
        BinaryOp::LogOr => Some(i64::from(lhs != 0 || rhs != 0)),
        BinaryOp::Shl => Some(lhs.wrapping_shl(rhs as u32)),
        BinaryOp::Shr => {
            // wrapping_*, not `>>`: a shift count at or past the width is
            // a debug-build panic otherwise, and this evaluator runs on
            // whatever the source says before any range check.
            if is_unsigned {
                Some((lhs as u64).wrapping_shr(rhs as u32) as i64)
            } else {
                Some(lhs.wrapping_shr(rhs as u32))
            }
        }
        _ => None,
    }
}

fn emit_compare_for_condition(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    l: VReg,
    r: VReg,
    is_unsigned: bool,
) -> Cond {
    if is_unsigned {
        ctx.emit(IrOp::UCmp(l, r));
    } else {
        ctx.emit(IrOp::Cmp(l, r));
    }
    comparison_branch_cond(op, true)
}

fn emit_compare_for_branch(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    l: VReg,
    r: VReg,
    is_unsigned: bool,
    jump_if_true: bool,
) -> Cond {
    if is_unsigned {
        ctx.emit(IrOp::UCmp(l, r));
    } else {
        ctx.emit(IrOp::Cmp(l, r));
    }
    comparison_branch_cond(op, jump_if_true)
}

/// Compare two floats, or two doubles, for `l op r` and return the
/// condition that holds when the relation does (`jump_if_true`) or when it
/// does not.
///
/// `COMP(Fx, Fy)` on an unordered pair clears AZ and AN, so EQ, LT and LE
/// are false and their complements NE, GE and GT true (measured on the
/// ADSP-21565).  IEEE 754 makes `<`, `<=`, `>`, `>=` and `==` false on an
/// unordered pair, so a relation is tested as EQ, LT or LE -- `l > r` as
/// `r < l` -- and its negation as the complement: `!(l > r)` is GE after
/// `COMP(r, l)`, true on a NaN, never LE after `COMP(l, r)`.
fn emit_float_compare(ctx: &mut LowerCtx, op: BinaryOp, l: VReg, r: VReg, jump_if_true: bool) -> Cond {
    emit_fp_compare(ctx, op, l, r, jump_if_true, false)
}

/// `emit_float_compare` for floats or, with `double`, doubles: the
/// double-precision COMP leaves AZ and AN clear on an unordered pair too.
fn emit_fp_compare(ctx: &mut LowerCtx, op: BinaryOp, l: VReg, r: VReg, jump_if_true: bool, double: bool) -> Cond {
    let (swap, holds, fails) = match op {
        BinaryOp::Eq => (false, Cond::Eq, Cond::Ne),
        BinaryOp::Ne => (false, Cond::Ne, Cond::Eq),
        BinaryOp::Lt => (false, Cond::Lt, Cond::Ge),
        BinaryOp::Le => (false, Cond::Le, Cond::Gt),
        BinaryOp::Gt => (true, Cond::Lt, Cond::Ge),
        BinaryOp::Ge => (true, Cond::Le, Cond::Gt),
        _ => unreachable!(),
    };
    let (l, r) = if swap { (r, l) } else { (l, r) };
    ctx.emit(if double { IrOp::DCmp(l, r) } else { IrOp::FCmp(l, r) });
    if jump_if_true {
        holds
    } else {
        fails
    }
}

fn comparison_branch_cond(op: BinaryOp, jump_if_true: bool) -> Cond {
    match (op, jump_if_true) {
        (BinaryOp::Eq, true) | (BinaryOp::Ne, false) => Cond::Eq,
        (BinaryOp::Ne, true) | (BinaryOp::Eq, false) => Cond::Ne,
        (BinaryOp::Lt, true) | (BinaryOp::Ge, false) => Cond::Lt,
        (BinaryOp::Gt, true) | (BinaryOp::Le, false) => Cond::Gt,
        (BinaryOp::Le, true) | (BinaryOp::Gt, false) => Cond::Le,
        (BinaryOp::Ge, true) | (BinaryOp::Lt, false) => Cond::Ge,
        _ => unreachable!(),
    }
}

fn lower_if(
    ctx: &mut LowerCtx,
    cond: &Expr,
    then_body: &[Stmt],
    else_body: Option<&[Stmt]>,
) -> Result<()> {
    let assigned = || {
        let mut assigned = assigned_in_stmts(then_body);
        if let Some(else_stmts) = else_body {
            assigned.extend(assigned_in_stmts(else_stmts));
            add_address_taken_roots_in_stmts(else_stmts, &mut assigned);
        }
        add_address_taken_roots_expr(cond, &mut assigned);
        add_address_taken_roots_in_stmts(then_body, &mut assigned);
        assigned
    };
    // The constraint check lowers both arms: one never run still has to
    // meet them (C99 5.1.1.3).
    if let (Expr::IntLit(v, _) | Expr::CharLit(v), false) = (cond, ctx.check_constraints) {
        let taken = *v != 0;
        let (selected, discarded) = if taken {
            (Some(then_body), else_body)
        } else {
            (else_body, Some(then_body))
        };
        // Dropping the untaken arm also drops any label it defines, and a
        // `goto` elsewhere in the function is still allowed to target one
        // (C99 6.8.6.1).  Without this the branch resolved to label id 0 --
        // the function entry -- and the function restarted itself forever.
        // A label the arm reaches only from inside itself goes away with it,
        // so only an outside `goto` forces both arms through the general
        // path; the arm's own gotos are subtracted from the function total.
        let entered_by_goto = discarded.is_some_and(|body| {
            let mut labels = HashSet::default();
            let mut inner_gotos = HashMap::default();
            collect_labels_and_gotos(body, &mut labels, &mut inner_gotos);
            labels.iter().any(|l| {
                let total = ctx.func_goto_counts.get(l).copied().unwrap_or(0);
                let inner = inner_gotos.get(l).copied().unwrap_or(0);
                total > inner
            })
        });
        // A case or default label in the untaken arm is a jump target of
        // the enclosing switch (C99 6.8.4.2p4), so `switch (7) { if (0)
        // case 7: z += 3; }` runs the arm.  Dropping it also left the
        // switch dispatching to a label nothing defined.
        let entered_by_case = discarded.is_some_and(|body| body.iter().any(crate::stmt_holds_switch_label));
        if !entered_by_goto && !entered_by_case {
            if let Some(body) = selected {
                let snap = ctx.snapshot_scope();
                for s in body {
                    lower_stmt(ctx, s)?;
                }
                ctx.restore_scope(snap);
            }
            invalidate_const_locals_with(ctx, assigned);
            return Ok(());
        }
    }

    if else_body.is_none() {
        if let Some(target) = single_loop_branch_target(ctx, then_body)? {
            lower_branch_if_true(ctx, cond, target)?;
            invalidate_const_locals_with(ctx, assigned);
            return Ok(());
        }
    }

    // C99 6.8.4/3: each selection-statement substatement is itself a
    // block, so declarations in `then_body` / `else_body` must not leak
    // bindings into the enclosing scope.
    if let Some(else_stmts) = else_body {
        if try_lower_shared_comparison_if(ctx, cond, then_body, else_stmts)? {
            invalidate_const_locals_with(ctx, assigned);
            return Ok(());
        }

        let lbl_else = ctx.alloc_label();
        let lbl_end = ctx.alloc_label();
        // Branch to else when condition is zero (not nonzero).
        lower_branch_if_false(ctx, cond, lbl_else)?;
        let guarded = if_guard_bounds(ctx, cond, then_body);
        let outer = ctx.counter_bounds.len();
        ctx.counter_bounds.extend(guarded);
        let snap_then = ctx.snapshot_scope();
        for s in then_body {
            lower_stmt(ctx, s)?;
        }
        ctx.restore_scope(snap_then);
        ctx.counter_bounds.truncate(outer);
        ctx.emit(IrOp::Branch(lbl_end));
        ctx.emit(IrOp::Label(lbl_else));
        let snap_else = ctx.snapshot_scope();
        for s in else_stmts {
            lower_stmt(ctx, s)?;
        }
        ctx.restore_scope(snap_else);
        ctx.emit(IrOp::Label(lbl_end));
    } else {
        let lbl_end = ctx.alloc_label();
        lower_branch_if_false(ctx, cond, lbl_end)?;
        let guarded = if_guard_bounds(ctx, cond, then_body);
        let outer = ctx.counter_bounds.len();
        ctx.counter_bounds.extend(guarded);
        let snap_then = ctx.snapshot_scope();
        for s in then_body {
            lower_stmt(ctx, s)?;
        }
        ctx.restore_scope(snap_then);
        ctx.counter_bounds.truncate(outer);
        ctx.emit(IrOp::Label(lbl_end));
    }
    invalidate_const_locals_with(ctx, assigned);
    Ok(())
}

fn single_loop_branch_target(ctx: &LowerCtx, body: &[Stmt]) -> Result<Option<Label>> {
    let [stmt] = body else {
        return Ok(None);
    };
    match stmt {
        Stmt::Break => {
            let lc = ctx
                .loop_stack
                .last()
                .ok_or_else(|| Error::NotImplemented("break outside loop or switch".into()))?;
            // A jump that ends a VLA has to restore the stack pointer first.
            Ok((ctx.live_vlas.len() == lc.live_vlas_len).then_some(lc.break_label))
        }
        Stmt::Continue => {
            let (lbl, depth) = ctx
                .loop_stack
                .iter()
                .rev()
                .find_map(|lc| lc.continue_label.map(|l| (l, lc.live_vlas_len)))
                .ok_or_else(|| Error::NotImplemented("continue outside loop".into()))?;
            Ok((ctx.live_vlas.len() == depth).then_some(lbl))
        }
        _ => Ok(None),
    }
}

fn try_lower_shared_comparison_if(
    ctx: &mut LowerCtx,
    cond: &Expr,
    then_body: &[Stmt],
    else_body: &[Stmt],
) -> Result<bool> {
    let Expr::Binary {
        op: first_op,
        lhs: first_lhs,
        rhs: first_rhs,
    } = cond
    else {
        return Ok(false);
    };
    if *first_op != BinaryOp::Eq {
        return Ok(false);
    }
    let [Stmt::If {
        cond: nested_cond,
        then_body: nested_then,
        else_body: nested_else,
    }] = else_body
    else {
        return Ok(false);
    };
    let Expr::Binary {
        op: nested_op,
        lhs: nested_lhs,
        rhs: nested_rhs,
    } = nested_cond
    else {
        return Ok(false);
    };
    if !matches!(
        nested_op,
        BinaryOp::Lt | BinaryOp::Gt | BinaryOp::Le | BinaryOp::Ge
    ) || first_lhs.as_ref() != nested_lhs.as_ref()
        || first_rhs.as_ref() != nested_rhs.as_ref()
        || !expr_reusable_for_comparison(first_lhs, ctx)
        || !expr_reusable_for_comparison(first_rhs, ctx)
    {
        return Ok(false);
    }

    let lhs_ty = expr_type(first_lhs, ctx).map(|t| resolve_type(&t, ctx));
    let rhs_ty = expr_type(first_rhs, ctx).map(|t| resolve_type(&t, ctx));
    let unsupported = lhs_ty
        .as_ref()
        .is_some_and(|t| t.is_float() || t.is_complex() || ty_is_long_long(t, ctx))
        || rhs_ty
            .as_ref()
            .is_some_and(|t| t.is_float() || t.is_complex() || ty_is_long_long(t, ctx));
    if unsupported {
        return Ok(false);
    }

    let l = lower_expr(ctx, first_lhs)?;
    let r = lower_expr(ctx, first_rhs)?;
    let is_unsigned = binary_common_is_unsigned(ctx, first_lhs, first_rhs);
    let lbl_else = ctx.alloc_label();
    let lbl_end = ctx.alloc_label();
    let cond = emit_compare_for_branch(ctx, *first_op, l, r, is_unsigned, false);
    ctx.emit(IrOp::BranchCond(cond, lbl_else));

    let snap_then = ctx.snapshot_scope();
    for s in then_body {
        lower_stmt(ctx, s)?;
    }
    ctx.restore_scope(snap_then);
    ctx.emit(IrOp::Branch(lbl_end));

    ctx.emit(IrOp::Label(lbl_else));
    lower_if_from_existing_comparison(ctx, *nested_op, nested_then, nested_else.as_deref())?;
    ctx.emit(IrOp::Label(lbl_end));
    Ok(true)
}

fn lower_if_from_existing_comparison(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    then_body: &[Stmt],
    else_body: Option<&[Stmt]>,
) -> Result<()> {
    if let Some(else_stmts) = else_body {
        let lbl_else = ctx.alloc_label();
        let lbl_end = ctx.alloc_label();
        ctx.emit(IrOp::BranchCond(
            comparison_branch_cond(op, false),
            lbl_else,
        ));
        let snap_then = ctx.snapshot_scope();
        for s in then_body {
            lower_stmt(ctx, s)?;
        }
        ctx.restore_scope(snap_then);
        ctx.emit(IrOp::Branch(lbl_end));
        ctx.emit(IrOp::Label(lbl_else));
        let snap_else = ctx.snapshot_scope();
        for s in else_stmts {
            lower_stmt(ctx, s)?;
        }
        ctx.restore_scope(snap_else);
        ctx.emit(IrOp::Label(lbl_end));
    } else {
        let lbl_end = ctx.alloc_label();
        ctx.emit(IrOp::BranchCond(comparison_branch_cond(op, false), lbl_end));
        let snap_then = ctx.snapshot_scope();
        for s in then_body {
            lower_stmt(ctx, s)?;
        }
        ctx.restore_scope(snap_then);
        ctx.emit(IrOp::Label(lbl_end));
    }
    Ok(())
}

fn expr_reusable_for_comparison(expr: &Expr, ctx: &LowerCtx) -> bool {
    if expr_type(expr, ctx)
        .map(|ty| resolve_type(&ty, ctx).is_volatile())
        .unwrap_or(false)
    {
        return false;
    }
    match expr {
        Expr::IntLit(..)
        | Expr::FloatLit(_)
        | Expr::DoubleLit(_)
        | Expr::ImagLit(_)
        | Expr::StringLit(_)
        | Expr::WideStringLit(_)
        | Expr::CharLit(_)
        | Expr::Ident(_)
        | Expr::Sizeof(_) => true,
        Expr::Unary { operand, .. }
        | Expr::Cast(_, operand)
        | Expr::Deref(operand)
        | Expr::AddrOf(operand) => expr_reusable_for_comparison(operand, ctx),
        Expr::Binary { lhs, rhs, .. } | Expr::Index(lhs, rhs) => {
            expr_reusable_for_comparison(lhs, ctx) && expr_reusable_for_comparison(rhs, ctx)
        }
        Expr::Member(base, _) | Expr::Arrow(base, _) => expr_reusable_for_comparison(base, ctx),
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            expr_reusable_for_comparison(cond, ctx)
                && expr_reusable_for_comparison(then_expr, ctx)
                && expr_reusable_for_comparison(else_expr, ctx)
        }
        Expr::Call { .. }
        | Expr::CallIndirect { .. }
        | Expr::Assign { .. }
        | Expr::PreInc(_)
        | Expr::PreDec(_)
        | Expr::PostInc(_)
        | Expr::PostDec(_)
        | Expr::CompoundAssign { .. }
        | Expr::InitList(_)
        | Expr::Comma(_, _)
        | Expr::DesignatedInit { .. }
        | Expr::ArrayDesignator { .. } => false,
    }
}

fn lower_while(ctx: &mut LowerCtx, cond: &Expr, body: &[Stmt]) -> Result<()> {
    let continue_label = ctx.alloc_label();
    let break_label = ctx.alloc_label();
    let assigned = || {
        let mut assigned = assigned_in_stmts(body);
        collect_assigned_expr(cond, &mut assigned);
        add_address_taken_roots_expr(cond, &mut assigned);
        add_address_taken_roots_in_stmts(body, &mut assigned);
        assigned
    };
    invalidate_const_locals_with(ctx, assigned);

    ctx.emit(IrOp::Label(continue_label));
    lower_branch_if_false(ctx, cond, break_label)?;
    invalidate_const_locals_with(ctx, assigned);

    ctx.loop_stack.push(LoopContext {
        break_label,
        continue_label: Some(continue_label),
        live_vlas_len: ctx.live_vlas.len(),
    });
    // C99 6.8.5/5: the loop body is its own block.
    let snap = ctx.snapshot_scope();
    for (idx, s) in body.iter().enumerate() {
        if try_lower_array_literal_alias_decl_only(ctx, s, &body[idx + 1..]) {
            continue;
        }
        lower_stmt(ctx, s)?;
    }
    ctx.restore_scope(snap);
    ctx.loop_stack.pop();

    ctx.emit(IrOp::Branch(continue_label));
    ctx.emit(IrOp::Label(break_label));
    invalidate_const_locals_with(ctx, assigned);
    Ok(())
}

fn lower_for(
    ctx: &mut LowerCtx,
    init: Option<&Stmt>,
    cond: Option<&Expr>,
    step: Option<&Expr>,
    body: &[Stmt],
) -> Result<()> {
    // C99 6.8.5/5: the entire `for` — including the init declaration
    // in `for (int i = 0; ...; ...)` — is a block. The init binding
    // must be visible in `cond`/`step`/body but not leak to the
    // enclosing scope.
    let snap_for = ctx.snapshot_scope();
    if let Some(init_stmt) = init {
        lower_stmt(ctx, init_stmt)?;
    }
    for e in cond.into_iter().chain(step) {
        check_constraints_within(ctx, e)?;
    }
    let assigned = || {
        let mut assigned = assigned_in_stmts(body);
        if let Some(step_expr) = step {
            collect_assigned_expr(step_expr, &mut assigned);
            add_address_taken_roots_expr(step_expr, &mut assigned);
        }
        if let Some(cond_expr) = cond {
            collect_assigned_expr(cond_expr, &mut assigned);
            add_address_taken_roots_expr(cond_expr, &mut assigned);
        }
        if let Some(init_stmt) = init {
            add_address_taken_roots_in_stmt(init_stmt, &mut assigned);
        }
        add_address_taken_roots_in_stmts(body, &mut assigned);
        assigned
    };
    invalidate_const_locals_with(ctx, assigned);

    // C99 6.8.6.2: a `continue` inside a `for` must jump to the
    // post-expression (step), then fall through to the condition test.
    // We therefore split the loop top from the continue target: the
    // top label receives the back-edge after stepping, while the
    // continue label sits just before the step expression so that
    // `continue` runs the step like a normal iteration end.
    let top_label = ctx.alloc_label();
    let continue_label = ctx.alloc_label();
    let break_label = ctx.alloc_label();

    ctx.emit(IrOp::Label(top_label));
    if let Some(n) = jump_loop_trips(ctx, init, cond, step, body) {
        ctx.loop_trips.push((top_label, n));
    }
    if let Some(cond_expr) = cond {
        lower_branch_if_false(ctx, cond_expr, break_label)?;
    }

    ctx.loop_stack.push(LoopContext {
        break_label,
        continue_label: Some(continue_label),
        live_vlas_len: ctx.live_vlas.len(),
    });
    let counter = for_counter_bound(ctx, init, cond, step, body);
    let counted = counter.is_some();
    ctx.for_counters.extend(counter.clone());
    ctx.counter_bounds.extend(counter);
    // The loop body is itself a nested block.
    let snap_body = ctx.snapshot_scope();
    for (idx, s) in body.iter().enumerate() {
        if try_lower_array_literal_alias_decl_only(ctx, s, &body[idx + 1..]) {
            continue;
        }
        lower_stmt(ctx, s)?;
    }
    ctx.restore_scope(snap_body);
    if counted {
        ctx.counter_bounds.pop();
        ctx.for_counters.pop();
    }
    ctx.loop_stack.pop();

    ctx.emit(IrOp::Label(continue_label));
    if let Some(step_expr) = step {
        lower_expr(ctx, step_expr)?;
    }
    ctx.emit(IrOp::Branch(top_label));
    ctx.emit(IrOp::Label(break_label));
    ctx.restore_scope(snap_for);
    invalidate_const_locals_with(ctx, assigned);
    Ok(())
}

/// The passes of `for (v = a; v OP b; v += k)` with constants `a`, `b` and
/// `k`, where the body neither writes `v` nor leaves the loop by `break`,
/// `return` or `goto`, nor can be entered past the test: for the
/// cost the trials compare (emit_asm's `loop_cost`), which otherwise
/// charges a loop of jumps, one the hardware loops do not take, a single
/// pass.  Charged one, the loop around cctest_csmith_07ce365a's inner
/// loops, 49 passes, weighed an instruction more in each of them as one.
fn jump_loop_trips(ctx: &LowerCtx, init: Option<&Stmt>, cond: Option<&Expr>, step: Option<&Expr>, body: &[Stmt]) -> Option<f64> {
    fn leaves(stmts: &[Stmt], nested: bool) -> bool {
        stmts.iter().any(|s| match s {
            Stmt::Return(_) | Stmt::Goto(_) => true,
            Stmt::Break => !nested,
            Stmt::If { then_body, else_body, .. } => {
                leaves(then_body, nested) || else_body.as_deref().is_some_and(|e| leaves(e, nested))
            }
            Stmt::While { body, .. } | Stmt::DoWhile { body, .. } | Stmt::Switch { body, .. } => leaves(body, true),
            Stmt::For { body, .. } => leaves(body, true),
            Stmt::Block(b) | Stmt::DeclGroup(b) => leaves(b, nested),
            Stmt::Label(_, inner) => leaves(std::slice::from_ref(inner.as_ref()), nested),
            _ => false,
        })
    }
    if crate::switches::off("jump_trips") {
        return None;
    }
    let (var, n) = crate::hotness::for_trips(init, cond, step).or_else(|| stepped_trips(ctx, init?, cond?, step?))?;
    if leaves(body, false) || enterable_past_the_test(body, false) || assigned_in_stmts(body).contains(var) {
        return None;
    }
    Some(n)
}

/// The unit's functions whose body is a single `return` of an expression
/// and whose parameters and result are integers: what a loop's step may
/// call for `stepped_trips` to run it.
pub fn returns_of(functions: &[Function]) -> HashMap<String, &Function> {
    functions
        .iter()
        .filter(|f| !f.is_variadic && matches!(f.body.as_slice(), [Stmt::Return(Some(_))]))
        .map(|f| (f.name.clone(), f))
        .collect()
}

/// The most passes `stepped_trips` runs a loop for: past them it gives
/// up, as for a loop that does not end by its test.
const STEPPED_TRIPS_MOST: u32 = 1 << 16;

/// The passes of `for (v = a; cond; step)` whose test and step are
/// integer expressions of `v` and constants, the step perhaps through
/// calls of `returns` functions, as csmith's `for (g_123 = 0; (g_123 <=
/// 22); g_123 = safe_add_func_int8_t_s_s(g_123, 1))`: counted by running
/// the loop on the counter alone, in its own type.  `for_trips` reads
/// only a constant step and an ordered test, so such a loop was charged
/// one pass, and the early-unroll trial took the function whose extra
/// instruction sat in it (cctest_csmith_07ce365a, 23 passes, 0.3 %
/// slower).  SELCC_NO=stepped_trips.
fn stepped_trips<'a>(ctx: &LowerCtx, init: &'a Stmt, cond: &Expr, step: &Expr) -> Option<(&'a str, f64)> {
    if crate::switches::off("stepped_trips") {
        return None;
    }
    let (var, start) = match init {
        Stmt::Expr(Expr::Assign { target, value }) => match target.as_ref() {
            Expr::Ident(n) => (n.as_str(), value.as_ref()),
            _ => return None,
        },
        Stmt::VarDecl { name, init: Some(value), .. } => (name.as_str(), value),
        _ => return None,
    };
    let declared = ctx.local_types.get(var).or_else(|| ctx.globals.get(var))?;
    let ty = resolve_type(declared, ctx);
    if declared.is_volatile() || !ty.is_integer() {
        return None;
    }
    let env = HashMap::default();
    let mut v = crate::eval_integer_cast(&ty, int_value(ctx, start, &env, 0)?.0);
    for n in 0..STEPPED_TRIPS_MOST {
        let env: HashMap<&str, (i64, Type)> = [(var, (v, ty.clone()))].into_iter().collect();
        if int_value(ctx, cond, &env, 0)?.0 == 0 {
            return Some((var, f64::from(n)));
        }
        v = match step {
            Expr::Assign { target, value } if matches!(target.as_ref(), Expr::Ident(n) if n == var) => int_value(ctx, value, &env, 0)?.0,
            Expr::PostInc(x) | Expr::PreInc(x) if matches!(x.as_ref(), Expr::Ident(n) if n == var) => v.wrapping_add(1),
            Expr::PostDec(x) | Expr::PreDec(x) if matches!(x.as_ref(), Expr::Ident(n) if n == var) => v.wrapping_sub(1),
            Expr::CompoundAssign { op, target, value } if matches!(target.as_ref(), Expr::Ident(n) if n == var) => {
                let rhs = int_value(ctx, value, &env, 0)?;
                int_binary(*op, (v, ty.clone()), rhs)?.0
            }
            _ => return None,
        };
        v = crate::eval_integer_cast(&ty, v);
    }
    None
}

/// The value of an integer expression of the names in `env` (each with
/// its type), constants and calls of `ctx.returns` functions, and its
/// type, by C99 6.3.1 and 6.5; `None` for anything else, a division by
/// zero or an out-of-range shift.  `depth` bounds calls in calls.
fn int_value(ctx: &LowerCtx, e: &Expr, env: &HashMap<&str, (i64, Type)>, depth: u32) -> Option<(i64, Type)> {
    Some(match e {
        Expr::IntLit(v, suffix) => (*v, crate::int_literal_type_for_fold(*v, *suffix)),
        Expr::CharLit(v) => (*v, Type::Int),
        Expr::Ident(n) => env.get(n.as_str())?.clone(),
        Expr::Cast(ty, x) => {
            let ty = resolve_type(ty, ctx);
            if !ty.is_integer() || ty == Type::Bool {
                return None;
            }
            let (v, _) = int_value(ctx, x, env, depth)?;
            (crate::eval_integer_cast(&ty, v), ty)
        }
        Expr::Unary { op, operand } => {
            let (v, t) = int_value(ctx, operand, env, depth)?;
            let p = t.integer_promoted();
            match op {
                UnaryOp::Plus => (v, p),
                UnaryOp::Neg => (crate::eval_integer_cast(&p, v.wrapping_neg()), p),
                UnaryOp::BitNot => (crate::eval_integer_cast(&p, !v), p),
                UnaryOp::LogNot => (i64::from(v == 0), Type::Int),
            }
        }
        Expr::Binary { op: BinaryOp::LogAnd, lhs, rhs } => {
            let a = int_value(ctx, lhs, env, depth)?.0 != 0;
            (i64::from(a && int_value(ctx, rhs, env, depth)?.0 != 0), Type::Int)
        }
        Expr::Binary { op: BinaryOp::LogOr, lhs, rhs } => {
            let a = int_value(ctx, lhs, env, depth)?.0 != 0;
            (i64::from(a || int_value(ctx, rhs, env, depth)?.0 != 0), Type::Int)
        }
        Expr::Binary { op, lhs, rhs } => int_binary(*op, int_value(ctx, lhs, env, depth)?, int_value(ctx, rhs, env, depth)?)?,
        Expr::Ternary { cond, then_expr, else_expr } => {
            let (c, _) = int_value(ctx, cond, env, depth)?;
            let (a, ta) = int_value(ctx, then_expr, env, depth)?;
            let (b, tb) = int_value(ctx, else_expr, env, depth)?;
            let t = Type::usual_arithmetic_conversion(&ta, &tb);
            (crate::eval_integer_cast(&t, if c != 0 { a } else { b }), t)
        }
        // `(t = a, b)`, as inline_guarded_ternary_calls binds a call's
        // arguments: `b` with the local `t` holding `a` in its type.
        // Not read, the loops it steps were charged one pass
        // (cctest_csmith_f428aa68's 8-pass `g_2 = safe_add(g_2, 1)`).
        // SELCC_NO=bound_steps.
        Expr::Comma(first, rest) if !crate::switches::off("bound_steps") => {
            let Expr::Assign { target, value } = first.as_ref() else {
                return None;
            };
            let Expr::Ident(t) = target.as_ref() else {
                return None;
            };
            let ty = resolve_type(ctx.local_types.get(t.as_str())?, ctx);
            if !ty.is_integer() || ty == Type::Bool || !ctx.locals.contains_key(t.as_str()) {
                return None;
            }
            let (v, _) = int_value(ctx, value, env, depth)?;
            let mut inner: HashMap<&str, (i64, Type)> = env.iter().map(|(k, v)| (*k, v.clone())).collect();
            inner.insert(t.as_str(), (crate::eval_integer_cast(&ty, v), ty));
            int_value(ctx, rest, &inner, depth)?
        }
        Expr::Call { name, args } if depth < 8 && !ctx.locals.contains_key(name) => {
            let f = ctx.returns.get(name)?;
            let [Stmt::Return(Some(body))] = f.body.as_slice() else {
                return None;
            };
            if args.len() != f.params.len() {
                return None;
            }
            let mut inner = HashMap::default();
            for ((pname, pty), a) in f.params.iter().zip(args) {
                let pty = resolve_type(pty, ctx);
                if !pty.is_integer() || pty == Type::Bool {
                    return None;
                }
                let (v, _) = int_value(ctx, a, env, depth)?;
                inner.insert(pname.as_str(), (crate::eval_integer_cast(&pty, v), pty));
            }
            let ret = resolve_type(&f.return_type, ctx);
            if !ret.is_integer() || ret == Type::Bool {
                return None;
            }
            let (v, _) = int_value(ctx, body, &inner, depth + 1)?;
            (crate::eval_integer_cast(&ret, v), ret)
        }
        _ => return None,
    })
}

/// `a op b` for `int_value`: in the operands' common type, a shift in
/// the left one's promoted type, a comparison an `int`.
fn int_binary(op: BinaryOp, (a, ta): (i64, Type), (b, tb): (i64, Type)) -> Option<(i64, Type)> {
    if matches!(op, BinaryOp::Shl | BinaryOp::Shr) {
        let t = ta.integer_promoted();
        let bits = t.size_bytes() * 8;
        if !(0..i64::from(bits)).contains(&b) {
            return None;
        }
        let v = match op {
            BinaryOp::Shl => a.wrapping_shl(b as u32),
            _ if t.is_unsigned() => ((a as u64) >> b) as i64,
            _ => a >> b,
        };
        return Some((crate::eval_integer_cast(&t, v), t));
    }
    let t = Type::usual_arithmetic_conversion(&ta, &tb);
    let (a, b) = (crate::eval_integer_cast(&t, a), crate::eval_integer_cast(&t, b));
    let unsigned = t.is_unsigned();
    let order = if unsigned { (a as u64).cmp(&(b as u64)) } else { a.cmp(&b) };
    let v = match op {
        BinaryOp::Add => a.wrapping_add(b),
        BinaryOp::Sub => a.wrapping_sub(b),
        BinaryOp::Mul => a.wrapping_mul(b),
        BinaryOp::BitAnd => a & b,
        BinaryOp::BitOr => a | b,
        BinaryOp::BitXor => a ^ b,
        BinaryOp::Div | BinaryOp::Mod if b == 0 => return None,
        BinaryOp::Div if unsigned => ((a as u64) / (b as u64)) as i64,
        BinaryOp::Mod if unsigned => ((a as u64) % (b as u64)) as i64,
        BinaryOp::Div => a.checked_div(b)?,
        BinaryOp::Mod => a.checked_rem(b)?,
        BinaryOp::Eq => return Some((i64::from(order.is_eq()), Type::Int)),
        BinaryOp::Ne => return Some((i64::from(order.is_ne()), Type::Int)),
        BinaryOp::Lt => return Some((i64::from(order.is_lt()), Type::Int)),
        BinaryOp::Gt => return Some((i64::from(order.is_gt()), Type::Int)),
        BinaryOp::Le => return Some((i64::from(order.is_le()), Type::Int)),
        BinaryOp::Ge => return Some((i64::from(order.is_ge()), Type::Int)),
        BinaryOp::LogAnd => i64::from(a != 0 && b != 0),
        BinaryOp::LogOr => i64::from(a != 0 || b != 0),
        BinaryOp::Shl | BinaryOp::Shr => unreachable!(),
    };
    Some((crate::eval_integer_cast(&t, v), t))
}

/// Whether control can reach `stmts` without the loop test: a label a
/// `goto` may target, or a `case` of a switch outside them.
fn enterable_past_the_test(stmts: &[Stmt], in_switch: bool) -> bool {
    stmts.iter().any(|stmt| match stmt {
        Stmt::Label(..) => true,
        Stmt::CaseLabel(_) | Stmt::DefaultLabel => !in_switch,
        Stmt::Switch { body, .. } => enterable_past_the_test(body, true),
        Stmt::If { then_body, else_body, .. } => {
            enterable_past_the_test(then_body, in_switch)
                || else_body.as_ref().is_some_and(|e| enterable_past_the_test(e, in_switch))
        }
        Stmt::While { body, .. }
        | Stmt::For { body, .. }
        | Stmt::DoWhile { body, .. }
        | Stmt::Block(body)
        | Stmt::DeclGroup(body) => enterable_past_the_test(body, in_switch),
        _ => false,
    })
}

fn storage_key(storage: &LocalStorage) -> String {
    match storage {
        LocalStorage::Reg(v) => format!("r{v}"),
        LocalStorage::Stack(off) => format!("s{off}"),
        LocalStorage::Static(name) => format!("g{name}"),
    }
}

/// A `for` counter its body may take as bounded: set from a constant of
/// at least 0, tested `< C` or `<= C` against a constant, stepped by one,
/// and neither written nor addressed in the body.  Its name, its storage
/// and its largest value in the body.
fn for_counter_bound(
    ctx: &LowerCtx,
    init: Option<&Stmt>,
    cond: Option<&Expr>,
    step: Option<&Expr>,
    body: &[Stmt],
) -> Option<(String, String, u64)> {
    let Expr::Binary { op, lhs, rhs } = cond? else {
        return None;
    };
    let Expr::Ident(name) = lhs.as_ref() else {
        return None;
    };
    let limit = crate::eval_const_int_expr(rhs)?;
    let largest = match op {
        BinaryOp::Lt => limit - 1,
        BinaryOp::Le => limit,
        _ => return None,
    };
    let start = match init? {
        Stmt::VarDecl { name: n, init: Some(e), .. } if n == name => crate::eval_const_int_expr(e)?,
        Stmt::Expr(Expr::Assign { target, value })
            if matches!(target.as_ref(), Expr::Ident(n) if n == name) =>
        {
            crate::eval_const_int_expr(value)?
        }
        _ => return None,
    };
    if start < 0
        || largest < 0
        || !crate::loop_step_is_increment_of(step?, lhs)
        || enterable_past_the_test(body, false)
    {
        return None;
    }
    let key = steady_local_key(ctx, name, body)?;
    Some((name.clone(), key, largest as u64))
}

/// The storage key of local `name` if nothing but a plain assignment in
/// `body` can change it there: not static, not volatile, its address
/// never taken in the function, not assigned in `body`, and `body` not
/// enterable past the test that guards it.
fn steady_local_key(ctx: &LowerCtx, name: &str, body: &[Stmt]) -> Option<String> {
    let storage = ctx.locals.get(name)?;
    if matches!(storage, LocalStorage::Static(_))
        || ctx.func_address_taken.contains(name)
        || local_is_volatile(ctx, name)
        || ctx.local_types.get(name).is_none_or(|t| !resolve_type(t, ctx).is_integer())
        || assigned_in_stmts(body).contains(name)
        || enterable_past_the_test(body, false)
    {
        return None;
    }
    Some(storage_key(storage))
}

/// Locals an `if` condition bounds in its then-branch: each `&&` term a
/// comparison of the local against a constant; a signed local needs both
/// sides, an unsigned one only the upper.
fn if_guard_bounds(ctx: &LowerCtx, cond: &Expr, then_body: &[Stmt]) -> Vec<(String, String, u64)> {
    fn terms<'e>(e: &'e Expr, out: &mut Vec<&'e Expr>) {
        match e {
            Expr::Binary { op: BinaryOp::LogAnd, lhs, rhs } => {
                terms(lhs, out);
                terms(rhs, out);
            }
            _ => out.push(e),
        }
    }
    let mut list = Vec::new();
    terms(cond, &mut list);
    // Each local's (lowest, highest) value.
    let mut ranges: Vec<(String, Option<i64>, Option<i64>)> = Vec::new();
    for t in list {
        let Expr::Binary { op, lhs, rhs } = t else { continue };
        let flipped = match op {
            BinaryOp::Lt => BinaryOp::Gt,
            BinaryOp::Le => BinaryOp::Ge,
            BinaryOp::Gt => BinaryOp::Lt,
            BinaryOp::Ge => BinaryOp::Le,
            _ => continue,
        };
        let (name, op, c) = match (lhs.as_ref(), rhs.as_ref()) {
            (Expr::Ident(n), r) => (n, *op, crate::eval_const_int_expr(r)),
            (l, Expr::Ident(n)) => (n, flipped, crate::eval_const_int_expr(l)),
            _ => continue,
        };
        let Some(c) = c else { continue };
        // An unsigned comparison of a signed local reads it as unsigned.
        let unsigned = is_unsigned_expr(lhs, ctx) || is_unsigned_expr(rhs, ctx);
        let local_unsigned = is_unsigned_expr(&Expr::Ident(name.clone()), ctx);
        if unsigned && (c < 0 || !local_unsigned) {
            continue;
        }
        let entry = match ranges.iter().position(|(n, ..)| n == name) {
            Some(i) => &mut ranges[i],
            None => {
                let lowest = local_unsigned.then_some(0);
                ranges.push((name.clone(), lowest, None));
                ranges.last_mut().unwrap()
            }
        };
        match op {
            BinaryOp::Lt => entry.2 = Some(entry.2.map_or(c.saturating_sub(1), |h| h.min(c.saturating_sub(1)))),
            BinaryOp::Le => entry.2 = Some(entry.2.map_or(c, |h| h.min(c))),
            BinaryOp::Gt => entry.1 = Some(entry.1.map_or(c.saturating_add(1), |l| l.max(c.saturating_add(1)))),
            BinaryOp::Ge => entry.1 = Some(entry.1.map_or(c, |l| l.max(c))),
            _ => {}
        }
    }
    ranges
        .into_iter()
        .filter_map(|(name, lo, hi)| {
            let (lo, hi) = (lo?, hi?);
            if lo > hi {
                return None;
            }
            let key = steady_local_key(ctx, &name, then_body)?;
            Some((name, key, lo.unsigned_abs().max(hi.unsigned_abs())))
        })
        .collect()
}

fn lower_do_while(ctx: &mut LowerCtx, body: &[Stmt], cond: &Expr) -> Result<()> {
    // C99 6.8.6.2: `continue` in a do-while must jump to the
    // controlling condition, not back to the top of the body.
    let top_label = ctx.alloc_label();
    let continue_label = ctx.alloc_label();
    let break_label = ctx.alloc_label();
    let assigned = || {
        let mut assigned = assigned_in_stmts(body);
        collect_assigned_expr(cond, &mut assigned);
        add_address_taken_roots_expr(cond, &mut assigned);
        add_address_taken_roots_in_stmts(body, &mut assigned);
        assigned
    };
    invalidate_const_locals_with(ctx, assigned);

    ctx.emit(IrOp::Label(top_label));

    ctx.loop_stack.push(LoopContext {
        break_label,
        continue_label: Some(continue_label),
        live_vlas_len: ctx.live_vlas.len(),
    });
    // C99 6.8.5/5: loop body is its own block.
    let snap = ctx.snapshot_scope();
    for s in body {
        lower_stmt(ctx, s)?;
    }
    ctx.restore_scope(snap);
    ctx.loop_stack.pop();

    ctx.emit(IrOp::Label(continue_label));
    lower_branch_if_true(ctx, cond, top_label)?;
    ctx.emit(IrOp::Label(break_label));
    invalidate_const_locals_with(ctx, assigned);
    Ok(())
}

/// One label of a switch: a value or default.
enum CaseKind {
    Value(Expr),
    Default,
}

/// Collect all case / default label positions from a switch body,
/// recursing into nested blocks, loops, etc. (Duff's device).
fn collect_case_labels(stmts: &[Stmt], out: &mut Vec<CaseKind>) {
    for s in stmts {
        match s {
            Stmt::CaseLabel(e) => out.push(CaseKind::Value(e.clone())),
            Stmt::DefaultLabel => out.push(CaseKind::Default),
            Stmt::Block(inner) | Stmt::DeclGroup(inner) => collect_case_labels(inner, out),
            Stmt::If {
                then_body,
                else_body,
                ..
            } => {
                collect_case_labels(then_body, out);
                if let Some(eb) = else_body {
                    collect_case_labels(eb, out);
                }
            }
            Stmt::While { body, .. } | Stmt::For { body, .. } | Stmt::DoWhile { body, .. } => {
                collect_case_labels(body, out)
            }
            Stmt::Switch { .. } => {} // nested switch owns its own labels
            Stmt::Label(_, inner) => {
                collect_case_labels(std::slice::from_ref(inner.as_ref()), out);
            }
            _ => {}
        }
    }
}

fn lower_switch(ctx: &mut LowerCtx, expr: &Expr, body: &[Stmt]) -> Result<()> {
    if expr_type(expr, ctx).is_some_and(|t| !resolve_type(&t, ctx).unqualified().is_integer()) {
        return Err(Error::Compile { msg: "a switch on a value of no integer type (C99 6.8.4.2p1)".into() });
    }
    let switch_val = lower_expr(ctx, expr)?;
    let break_label = ctx.alloc_label();
    // Only some arms run, so what an arm assigns is not known afterwards.
    // `restore_scope` below rolls the tracked values back to what they were
    // before the switch, which is right for names the body declares and
    // wrong for everything it assigns: the value from before the switch
    // would be read after it.  Loops, `if` and plain blocks all invalidate
    // what their body assigns for this reason; this did not, so
    // `switch (k) { case 2: s += 40; break; }` left s at its earlier
    // constant and the function returned it.
    let assigned = assigned_in_stmts(body);

    // Collect all case/default labels from the body (may be nested).
    let mut labels_info: Vec<CaseKind> = Vec::new();
    collect_case_labels(body, &mut labels_info);

    // Allocate an IR label for each case arm.
    let ir_labels: Vec<Label> = labels_info.iter().map(|_| ctx.alloc_label()).collect();

    // Find the default case index, if any.
    let default_idx = labels_info.iter().position(|v| matches!(v, CaseKind::Default));

    let wide = ctx.is_64bit_vreg(switch_val);
    // No two cases alike once converted to the controlling expression's
    // promoted type (C99 6.8.4.2p3, p5): under an int, 0x100000000LL is 0.
    if ctx.check_constraints {
        let mut seen = HashSet::default();
        for kind in &labels_info {
            let CaseKind::Value(e) = kind else { continue };
            if let Some(v) = const_i64_expr(e) {
                let v = if wide { v } else { i64::from(v as i32) };
                if !seen.insert(v) {
                    return Err(Error::Compile { msg: format!("case {v} twice in one switch, after conversion to the controlling type (C99 6.8.4.2p3)") });
                }
            }
        }
    }
    // A case constant in the controlling expression's width (C99 6.8.4.2p5).
    let case_value = |ctx: &mut LowerCtx, e: &Expr| -> Result<VReg> {
        let v = lower_expr(ctx, e)?;
        Ok(if wide && !ctx.is_64bit_vreg(v) { widen_to_64(ctx, v, e) } else { v })
    };

    // Many constant cases: a binary search on the value, O(log n)
    // compares where the chain takes O(n).  SELCC_NO=switch_search.
    let searched = !wide && !crate::switches::off("switch_search") && {
        let unsigned = expr_type(expr, ctx)
            .is_some_and(|t| resolve_type(&t, ctx).unqualified().integer_promoted().is_unsigned());
        match switch_constants(ctx, &labels_info, unsigned)? {
            Some(cases) if cases.len() > SWITCH_CHAIN_MAX => {
                let default = default_idx.map_or(break_label, |di| ir_labels[di]);
                let cases: Vec<(i64, Label)> = cases.into_iter().map(|(k, i)| (k, ir_labels[i])).collect();
                if !emit_switch_table(ctx, switch_val, &cases, default) {
                    emit_switch_search(ctx, switch_val, unsigned, &cases, default);
                }
                true
            }
            _ => false,
        }
    };

    // Emit the comparison chain.
    for (i, kind) in labels_info.iter().enumerate().filter(|_| !searched) {
        match kind {
            CaseKind::Value(val_expr) => {
                let case_vreg = case_value(ctx, val_expr)?;
                ctx.emit(if wide { IrOp::Cmp64(switch_val, case_vreg) } else { IrOp::Cmp(switch_val, case_vreg) });
                ctx.emit(IrOp::BranchCond(Cond::Eq, ir_labels[i]));
            }
            CaseKind::Default => {}
        }
    }

    // After all comparisons: jump to default if present, otherwise break.
    if searched {
    } else if let Some(di) = default_idx {
        ctx.emit(IrOp::Branch(ir_labels[di]));
    } else {
        ctx.emit(IrOp::Branch(break_label));
    }

    // Emit the body.  A counter tracks which CaseLabel/DefaultLabel we
    // encounter so we can emit the corresponding IR label.
    ctx.loop_stack.push(LoopContext {
        break_label,
        continue_label: None,
        live_vlas_len: ctx.live_vlas.len(),
    });
    let saved_idx = ctx.switch_label_idx;
    ctx.switch_label_idx = 0;
    ctx.switch_labels.push(ir_labels);
    ctx.switch_assigned.push(assigned.clone());
    // C99 6.8.4/3: the switch substatement is itself a block.
    let snap = ctx.snapshot_scope();
    for s in body {
        lower_stmt(ctx, s)?;
    }
    ctx.restore_scope(snap);
    ctx.switch_assigned.pop();
    ctx.switch_labels.pop();
    ctx.switch_label_idx = saved_idx;
    ctx.loop_stack.pop();

    ctx.emit(IrOp::Label(break_label));
    invalidate_const_locals(ctx, &assigned);
    Ok(())
}

/// Up to how many value cases a switch tests one after another; a leaf
/// of the binary search tests as many.
const SWITCH_CHAIN_MAX: usize = 8;

/// Branch to the label of the case `x` equals, or to `default`, through
/// a table of the labels of every value from the least case to the
/// greatest: where the table, a word a value, is no larger than the
/// compares it replaces, some four words a case.  Whether it was.
/// SELCC_NO=jump_tables.
fn emit_switch_table(ctx: &mut LowerCtx, x: VReg, cases: &[(i64, Label)], default: Label) -> bool {
    let (Some(&(lo, _)), Some(&(hi, _))) = (cases.first(), cases.last()) else { return false };
    let range = hi - lo + 1;
    if crate::switches::off("jump_tables") || range > 4 * cases.len() as i64 || range > (1 << 24) {
        return false;
    }
    let mut targets = vec![default; range as usize];
    for &(k, l) in cases {
        targets[(k - lo) as usize] = l;
    }
    // `x - lo`, unsigned, past `range - 1` is no case: below the least
    // too, as it wraps (C99 6.2.5p9 holds for the 32 bits here).
    let base = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(base, lo));
    let index = ctx.alloc_vreg();
    ctx.emit(IrOp::Sub(index, x, base));
    let last = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(last, range - 1));
    ctx.emit(IrOp::UCmp(index, last));
    ctx.emit(IrOp::BranchCond(Cond::Gt, default));
    ctx.emit(IrOp::JumpTable(index, Box::new(targets)));
    true
}

/// Each value case's constant, in the promoted controlling type, with the
/// index of its label, sorted by value: None unless every one lowers to a
/// single constant.  Nothing is left emitted.
fn switch_constants(ctx: &mut LowerCtx, labels: &[CaseKind], unsigned: bool) -> Result<Option<Vec<(i64, usize)>>> {
    let mark = ctx.ops.len();
    let mut cases = Vec::new();
    let mut all = true;
    for (i, kind) in labels.iter().enumerate() {
        let CaseKind::Value(e) = kind else { continue };
        let at = ctx.ops.len();
        let v = lower_expr(ctx, e)?;
        match ctx.ops[at..] {
            [IrOp::LoadImm(d, k)] if d == v => {
                cases.push((if unsigned { i64::from(k as u32) } else { i64::from(k as i32) }, i));
            }
            _ => all = false,
        }
    }
    ctx.ops.truncate(mark);
    if !all {
        return Ok(None);
    }
    cases.sort_unstable();
    Ok(Some(cases))
}

/// Branch to the label of the case `x` equals, or to `default`: halves
/// of the sorted `cases` split on a less-than, the last few compared in
/// turn.
fn emit_switch_search(ctx: &mut LowerCtx, x: VReg, unsigned: bool, cases: &[(i64, Label)], default: Label) {
    let compare = |ctx: &mut LowerCtx, k: i64| {
        let kv = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(kv, k));
        ctx.emit(if unsigned { IrOp::UCmp(x, kv) } else { IrOp::Cmp(x, kv) });
    };
    if cases.len() <= SWITCH_CHAIN_MAX {
        for &(k, l) in cases {
            compare(ctx, k);
            ctx.emit(IrOp::BranchCond(Cond::Eq, l));
        }
        ctx.emit(IrOp::Branch(default));
        return;
    }
    let mid = cases.len() / 2;
    let below = ctx.alloc_label();
    // After an unsigned compare LT is the unsigned less-than.
    compare(ctx, cases[mid].0);
    ctx.emit(IrOp::BranchCond(Cond::Lt, below));
    emit_switch_search(ctx, x, unsigned, &cases[mid..], default);
    ctx.emit(IrOp::Label(below));
    emit_switch_search(ctx, x, unsigned, &cases[..mid], default);
}

/// What is wrong with initializing an object of type `ty` from `init`, if
/// the initializer has the wrong shape for it: an array from anything but
/// a list or a string of its element's kind (C99 6.7.8p14 to p16), a
/// structure or union from an expression of no such type (p13).
fn initializer_shape(ctx: &LowerCtx, ty: &Type, init: &Expr) -> Option<&'static str> {
    let declared = resolve_type(ty, ctx);
    match declared.unqualified() {
        Type::Array(elem, _) => {
            let elem = resolve_type(elem, ctx);
            let narrow = matches!(elem.unqualified(), Type::Char { .. }) || matches!(elem.unqualified(), Type::Unsigned(c) if matches!(c.as_ref(), Type::Char { .. }));
            let wide = matches!(elem.unqualified(), Type::Int);
            match init {
                Expr::InitList(_) => None,
                Expr::StringLit(_) if narrow => None,
                Expr::WideStringLit(_) if wide => None,
                Expr::StringLit(_) | Expr::WideStringLit(_) => Some("an array initialized from a string of another kind (C99 6.7.8p14, p15)"),
                _ => Some("an array initialized from an expression (C99 6.7.8p16)"),
            }
        }
        Type::Struct { .. } | Type::Union { .. } if !matches!(init, Expr::InitList(_)) => {
            let t = expr_type(init, ctx).map(|t| resolve_type(&t, ctx));
            match t.as_ref().map(Type::unqualified) {
                Some(Type::Struct { .. } | Type::Union { .. }) | None => None,
                Some(_) => Some("a structure or union initialized from an expression of no such type (C99 6.7.8p13)"),
            }
        }
        _ => None,
    }
}

/// A float comparison's value, 0 or 1, without a branch, as a double's
/// is (lower_binary_double): 0, and 1 by a conditional move where the
/// relation holds, the immediates loaded before the compare, which they
/// leave the flags of.
fn lower_float_comparison(ctx: &mut LowerCtx, op: BinaryOp, l: VReg, r: VReg) -> Result<VReg> {
    let dst = ctx.alloc_vreg();
    let one = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(one, 1));
    ctx.emit(IrOp::LoadImm(dst, 0));
    let cond = emit_float_compare(ctx, op, l, r, true);
    ctx.emit(IrOp::CondMove(dst, one, cond));
    Ok(dst)
}

/// For compound assignments `p += n` / `p -= n` on pointer targets,
/// scale `n` by the pointee stride so the pointer advances by the
/// same amount as the binary `p + n` path.
fn maybe_scale_ptr_rhs(ctx: &mut LowerCtx, op: BinaryOp, target: &Expr, rhs: VReg) -> VReg {
    if !matches!(op, BinaryOp::Add | BinaryOp::Sub) {
        return rhs;
    }
    let Some(ty) = expr_type(target, ctx) else {
        return rhs;
    };
    let Some(pt) = pointee_type_resolved(&ty, ctx).cloned() else {
        return rhs;
    };
    scale_index_by_elem(ctx, rhs, &pt)
}

/// Pointer arithmetic stride for `++`, `--`, `+=`, `-=` on a pointer
/// whose type is `ty`.  Matches `scale_index_by_elem`: `sizeof(*ty)`
/// in bytes so byte-packed char arrays and `(char *)&int` aliases
/// both walk byte-by-byte through the underlying storage.
/// Returns 1 for non-pointer types.
fn ptr_stride(ty: Option<&Type>, ctx: &LowerCtx) -> i64 {
    let Some(t) = ty else {
        return 1;
    };
    let Some(pt) = pointee_type_resolved(t, ctx) else {
        return 1;
    };
    crate::types::size_bytes_ctx(pt, ctx).max(1) as i64
}

fn lower_inc_dec_64(
    ctx: &mut LowerCtx,
    operand: &Expr,
    is_inc: bool,
    is_pre: bool,
    is_unsigned: bool,
) -> Result<VReg> {
    let one = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::LoadImm64(one, 1));

    let apply = |ctx: &mut LowerCtx, old_val: VReg| -> Result<VReg> {
        let new_val = emit_compound_op_64(
            ctx,
            if is_inc { BinaryOp::Add } else { BinaryOp::Sub },
            old_val,
            one,
            is_unsigned,
        )?;
        Ok(new_val)
    };

    match operand {
        Expr::Ident(name) => {
            if let Some(storage) = ctx.locals.get(name).cloned() {
                clear_const_local(ctx, name);
                let old_val = match storage {
                    LocalStorage::Stack(offset) => {
                        let dst = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::Load64(dst, 0, offset as i32));
                        dst
                    }
                    LocalStorage::Reg(vreg) => {
                        let dst = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::Copy64(dst, vreg));
                        dst
                    }
                    LocalStorage::Static(ref sym) => {
                        let dst = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::ReadGlobal64(dst, sym.clone()));
                        dst
                    }
                };
                let new_val = apply(ctx, old_val)?;
                match storage {
                    LocalStorage::Stack(offset) => {
                        ctx.emit(IrOp::Store64(new_val, 0, offset as i32));
                    }
                    LocalStorage::Reg(vreg) => {
                        ctx.emit(IrOp::Copy(vreg, new_val));
                        ctx.emit(IrOp::Copy(vreg + 1, new_val + 1));
                    }
                    LocalStorage::Static(ref sym) => {
                        ctx.emit(IrOp::WriteGlobal64(new_val, sym.clone()));
                    }
                }
                Ok(if is_pre { new_val } else { old_val })
            } else if ctx.globals.contains_key(name) {
                let old_val = ctx.alloc_vreg_pair();
                ctx.emit(IrOp::ReadGlobal64(old_val, name.clone()));
                let new_val = apply(ctx, old_val)?;
                ctx.emit(IrOp::WriteGlobal64(new_val, name.clone()));
                Ok(if is_pre { new_val } else { old_val })
            } else {
                Err(Error::Compile { msg: format!("'{name}' undeclared (C99 6.5.1p2)") })
            }
        }
        Expr::Deref(inner) => {
            let ptr = lower_expr(ctx, inner)?;
            let old_val = ctx.alloc_vreg_pair();
            ctx.emit(IrOp::Load64(old_val, ptr, 0));
            let new_val = apply(ctx, old_val)?;
            ctx.emit(IrOp::Store64(new_val, ptr, 0));
            Ok(if is_pre { new_val } else { old_val })
        }
        _ if matches!(operand, Expr::Index(..) | Expr::Member(..) | Expr::Arrow(..)) || compound_literal(operand) => {
            let addr = lower_lvalue_addr(ctx, operand)?;
            let old_val = if matches!(operand, Expr::Member(..) | Expr::Arrow(..))
                && lvalue_needs_unaligned_word_access(operand, ctx)
            {
                emit_unaligned_longlong_load(ctx, addr, false)
            } else {
                let old_val = ctx.alloc_vreg_pair();
                ctx.emit(IrOp::Load64(old_val, addr, 0));
                old_val
            };
            let new_val = apply(ctx, old_val)?;
            if matches!(operand, Expr::Member(..) | Expr::Arrow(..))
                && lvalue_needs_unaligned_word_access(operand, ctx)
            {
                emit_unaligned_longlong_store(ctx, addr, new_val);
            } else {
                ctx.emit(IrOp::Store64(new_val, addr, 0));
            }
            Ok(if is_pre { new_val } else { old_val })
        }
        _ => Err(Error::NotImplemented(
            "increment/decrement of complex expression".into(),
        )),
    }
}

fn lower_inc_dec(ctx: &mut LowerCtx, operand: &Expr, is_inc: bool, is_pre: bool) -> Result<VReg> {
    let operand_ty = expr_type(operand, ctx);
    if let Some(ref ty) = operand_ty {
        if ty_is_long_long(ty, ctx) {
            return lower_inc_dec_64(ctx, operand, is_inc, is_pre, ty_is_unsigned(ty, ctx));
        }
        if ty.is_float() || ty.is_complex() {
            // `++f` is `f += 1.0f`, not an integer step.  The path below
            // adds `stride` to whatever word the operand occupies, which
            // for a float is its bit pattern, and then converts that to
            // a float: `++1.0f` gave 1.0f back rather than 2.0f, and
            // only 0.0f came out right because its bit pattern is zero.
            // A `_Complex` is not `is_float()` and fell down the same
            // hole: `z++` on 1.0f+2.0f*I left the real half at
            // 0x3F800001, its bit pattern stepped by one.  C99 6.5.2.4
            // adds 1, which converts to (1, 0), so the real half is all
            // that moves -- which is what the complex compound
            // assignment does with a real operand.
            let op = if is_inc {
                BinaryOp::Add
            } else {
                BinaryOp::Sub
            };
            let one = Expr::FloatLit(1.0);
            if is_pre {
                return lower_compound_assign(ctx, op, operand, &one);
            }
            // The post forms yield the value from before the step, so
            // read it first.  Every lvalue the operand can be here is
            // one whose address the compound assignment recomputes
            // without side effects.
            let old_val = lower_expr(ctx, operand)?;
            let saved = if ctx.is_double_vreg(old_val) {
                let saved = ctx.alloc_vreg_double();
                ctx.emit(IrOp::Copy64(saved, old_val));
                saved
            } else {
                let saved = ctx.alloc_vreg_float();
                ctx.emit(IrOp::Copy(saved, old_val));
                saved
            };
            lower_compound_assign(ctx, op, operand, &one)?;
            return Ok(saved);
        }
    }
    let stride = ptr_stride(operand_ty.as_ref(), ctx);
    // A pointer to a VLA typedef steps by its run-time size.
    let vla_stride = operand_ty
        .as_ref()
        .and_then(|t| pointee_type_resolved(t, ctx).cloned())
        .and_then(|pt| vla_typedef_bytes(ctx, &pt));
    match operand {
        Expr::Ident(name) => {
            if let Some(storage) = ctx.locals.get(name).cloned() {
                let folded_const = ctx.const_locals.get(name).copied().filter(|_| vla_stride.is_none()).map(|old| {
                    if is_inc {
                        old.wrapping_add(stride)
                    } else {
                        old.wrapping_sub(stride)
                    }
                });
                let old_val = match &storage {
                    LocalStorage::Reg(vreg) => {
                        let dst = ctx.alloc_vreg();
                        ctx.emit(IrOp::Copy(dst, *vreg));
                        dst
                    }
                    LocalStorage::Stack(offset) => {
                        let dst = ctx.alloc_vreg();
                        ctx.emit(IrOp::Load(dst, 0, *offset as i32));
                        dst
                    }
                    LocalStorage::Static(sym) => {
                        let dst = ctx.alloc_vreg();
                        ctx.emit(IrOp::ReadGlobal(dst, sym.clone()));
                        // Normalise narrow signed/unsigned scalars: a
                        // static `int8_t c = 0xE1;` lives in a full DM
                        // word and the high bits depend on whether
                        // initialisation or a previous write was the
                        // last touch. Without normalisation, ++c on a
                        // not-yet-written slot reads 225 instead of -31
                        // and produces 226 instead of -30.
                        if let Some(ty) = ctx.local_types.get(name).cloned() {
                            narrow_normalize_load(ctx, dst, &ty)
                        } else {
                            dst
                        }
                    }
                };
                let one = ctx.alloc_vreg();
                match vla_stride {
                    Some(v) => ctx.emit(IrOp::Copy(one, v)),
                    None => ctx.emit(IrOp::LoadImm(one, stride)),
                }
                let new_val = ctx.alloc_vreg();
                if is_inc {
                    ctx.emit(IrOp::Add(new_val, old_val, one));
                } else {
                    ctx.emit(IrOp::Sub(new_val, old_val, one));
                }
                // Truncate the post-inc value back to the declared
                // narrow type.  The store-side uniformly sign-extends
                // signed narrow types so the in-memory representation
                // stays in canonical form for the next reader.
                let local_ty = ctx.local_types.get(name).cloned();
                let new_val = if let Some(ref ty) = local_ty {
                    coerce_vreg(ctx, new_val, ty)
                } else {
                    new_val
                };
                match &storage {
                    LocalStorage::Stack(offset) => {
                        ctx.emit(IrOp::Store(new_val, 0, *offset as i32));
                    }
                    LocalStorage::Reg(_) => {
                        // Update the register binding to the new value.
                        ctx.locals.insert(name.clone(), LocalStorage::Reg(new_val));
                    }
                    LocalStorage::Static(sym) => {
                        ctx.emit(IrOp::StoreGlobal(new_val, sym.clone()));
                    }
                }
                if let Some(value) = folded_const {
                    let value = local_ty
                        .as_ref()
                        .map_or(value, |ty| const_int_to_type(ctx, value, ty));
                    ctx.const_locals.insert(name.clone(), value);
                    ctx.const_float_locals.remove(name);
                    ctx.const_bitfield_locals
                        .retain(|(base, _), _| base != name);
                } else {
                    clear_const_local(ctx, name);
                }
                if is_pre {
                    Ok(new_val)
                } else {
                    Ok(old_val)
                }
            } else if ctx.globals.contains_key(name) {
                // Global variable increment/decrement
                let old_val = ctx.alloc_vreg();
                ctx.emit(IrOp::ReadGlobal(old_val, name.clone()));
                let glob_ty = ctx.globals.get(name).cloned();
                let old_val = if let Some(ref ty) = glob_ty {
                    narrow_normalize_load(ctx, old_val, ty)
                } else {
                    old_val
                };
                let one = ctx.alloc_vreg();
                match vla_stride {
                    Some(v) => ctx.emit(IrOp::Copy(one, v)),
                    None => ctx.emit(IrOp::LoadImm(one, stride)),
                }
                let new_val = ctx.alloc_vreg();
                if is_inc {
                    ctx.emit(IrOp::Add(new_val, old_val, one));
                } else {
                    ctx.emit(IrOp::Sub(new_val, old_val, one));
                }
                let new_val = if let Some(ref ty) = glob_ty {
                    coerce_vreg(ctx, new_val, ty)
                } else {
                    new_val
                };
                ctx.emit(IrOp::StoreGlobal(new_val, name.clone()));
                if is_pre {
                    Ok(new_val)
                } else {
                    Ok(old_val)
                }
            } else {
                Err(Error::Compile { msg: format!("'{name}' undeclared (C99 6.5.1p2)") })
            }
        }
        _ if matches!(operand, Expr::Deref(_) | Expr::Index(..) | Expr::Member(..) | Expr::Arrow(..)) || compound_literal(operand) => {
            clear_all_const_locals(ctx);
            let addr = lower_lvalue_addr(ctx, operand)?;
            // A bitfield occupies part of a storage word, so `f++` has to
            // extract, add, and insert the way `f += 1` does.  Loading and
            // storing the whole word instead wrote the incremented word
            // over the field's neighbours and left the field itself
            // holding the container's value.
            let bitfield = member_bitfield_info(operand, ctx);
            let old_val = if let Some(ref info) = bitfield {
                emit_bitfield_load(ctx, addr, info)
            } else if let Some(ref ty) = operand_ty {
                if is_byte_scalar(ty, ctx) {
                    emit_byte_load(ctx, addr, !ty_is_unsigned(ty, ctx))
                } else if is_short_scalar(ty, ctx) {
                    if lvalue_short_access_may_be_unaligned(operand, ctx) {
                        emit_unaligned_short_load(ctx, addr, !ty_is_unsigned(ty, ctx))
                    } else {
                        emit_short_load(ctx, addr, !ty_is_unsigned(ty, ctx))
                    }
                } else if is_plain_32bit_scalar(ty, ctx)
                    && lvalue_needs_unaligned_word_access(operand, ctx)
                {
                    emit_unaligned_word_load(ctx, addr)
                } else {
                    let old_val = ctx.alloc_vreg();
                    ctx.emit(IrOp::Load(old_val, addr, 0));
                    old_val
                }
            } else {
                let old_val = ctx.alloc_vreg();
                ctx.emit(IrOp::Load(old_val, addr, 0));
                old_val
            };
            let one = ctx.alloc_vreg();
            match vla_stride {
                Some(v) => ctx.emit(IrOp::Copy(one, v)),
                None => ctx.emit(IrOp::LoadImm(one, stride)),
            }
            let new_val = ctx.alloc_vreg();
            if is_inc {
                ctx.emit(IrOp::Add(new_val, old_val, one));
            } else {
                ctx.emit(IrOp::Sub(new_val, old_val, one));
            }
            let new_val = if let Some(ref ty) = operand_ty {
                coerce_vreg(ctx, new_val, ty)
            } else {
                new_val
            };
            if let Some(ref info) = bitfield {
                emit_bitfield_store(ctx, addr, new_val, info);
                if is_pre && ctx.discarded_target == Some(operand as *const Expr) {
                    return Ok(new_val);
                }
                return if is_pre { Ok(bitfield_value(ctx, new_val, info)) } else { Ok(old_val) };
            }
            if let Some(ref ty) = operand_ty {
                if is_byte_scalar(ty, ctx) {
                    emit_byte_store(ctx, addr, new_val);
                } else if is_short_scalar(ty, ctx) {
                    if lvalue_short_access_may_be_unaligned(operand, ctx) {
                        emit_unaligned_short_store(ctx, addr, new_val);
                    } else {
                        emit_short_store(ctx, addr, new_val);
                    }
                } else if is_plain_32bit_scalar(ty, ctx)
                    && lvalue_needs_unaligned_word_access(operand, ctx)
                {
                    emit_unaligned_word_store(ctx, addr, new_val);
                } else {
                    ctx.emit(IrOp::Store(new_val, addr, 0));
                }
            } else {
                ctx.emit(IrOp::Store(new_val, addr, 0));
            }
            if is_pre {
                Ok(new_val)
            } else {
                Ok(old_val)
            }
        }
        _ => Err(Error::NotImplemented(
            "increment/decrement of complex expression".into(),
        )),
    }
}

/// Emit the binary operation for a 64-bit compound assignment, given loaded
/// lhs and rhs 64-bit vreg pairs. Returns the result 64-bit vreg pair.
fn emit_compound_op_64(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    lhs: VReg,
    rhs: VReg,
    is_unsigned: bool,
) -> Result<VReg> {
    // A float right operand makes this a float operation: the usual
    // arithmetic conversions take the 64-bit left operand to float, not
    // the float to a 64-bit integer.  Choosing this path on the left
    // operand's width alone truncated the right one first, so
    // `long long t = 13; t -= 2.5f;` came out 11 instead of 10.  Only
    // the four arithmetic operators can reach here with a float: a shift
    // count and a modulus are both required to be integers.
    if ctx.is_float_vreg(rhs) {
        let as_float = emit_compound_op(ctx, op, lhs, rhs, is_unsigned, None)?;
        return Ok(if is_unsigned {
            emit_float_to_uint64(ctx, as_float)
        } else {
            emit_float_to_int64(ctx, as_float)
        });
    }
    let result = ctx.alloc_vreg_pair();
    match op {
        BinaryOp::Add => ctx.emit(IrOp::Add64(result, lhs, rhs)),
        BinaryOp::Sub => ctx.emit(IrOp::Sub64(result, lhs, rhs)),
        BinaryOp::Mul => ctx.emit(IrOp::Mul64(result, lhs, rhs)),
        BinaryOp::Div => {
            if is_unsigned {
                ctx.emit(IrOp::UDiv64(result, lhs, rhs));
            } else {
                lower_signed_divmod_64(ctx, result, lhs, rhs, false);
            }
        }
        BinaryOp::Mod => {
            if is_unsigned {
                ctx.emit(IrOp::UMod64(result, lhs, rhs));
            } else {
                lower_signed_divmod_64(ctx, result, lhs, rhs, true);
            }
        }
        BinaryOp::BitAnd => ctx.emit(IrOp::BitAnd64(result, lhs, rhs)),
        BinaryOp::BitOr => ctx.emit(IrOp::BitOr64(result, lhs, rhs)),
        BinaryOp::BitXor => ctx.emit(IrOp::BitXor64(result, lhs, rhs)),
        BinaryOp::Shl => ctx.emit(IrOp::Shl64(result, lhs, rhs)),
        BinaryOp::Shr => {
            if is_unsigned {
                ctx.emit(IrOp::UShr64(result, lhs, rhs));
            } else {
                ctx.emit(IrOp::Shr64(result, lhs, rhs));
            }
        }
        _ => {
            return Err(Error::NotImplemented(format!(
                "64-bit compound assignment op: {op:?}"
            )));
        }
    }
    Ok(result)
}

/// Emit the binary operation for a compound assignment, given loaded lhs and
/// rhs vregs. Returns the result vreg.
fn emit_compound_op(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    lhs: VReg,
    rhs: VReg,
    is_unsigned: bool,
    rhs_expr: Option<&Expr>,
) -> Result<VReg> {
    let lhs_float = ctx.is_float_vreg(lhs);
    let rhs_float = ctx.is_float_vreg(rhs);
    if lhs_float || rhs_float {
        let lhs = if lhs_float {
            lhs
        } else if ctx.is_64bit_vreg(lhs) {
            emit_wide_int_to_float(ctx, lhs, is_unsigned)
        } else {
            emit_word_to_float(ctx, lhs)
        };
        let rhs = if rhs_float {
            rhs
        } else if let Some(expr) = rhs_expr {
            emit_int_to_float_for(ctx, rhs, expr)
        } else if ctx.is_64bit_vreg(rhs) {
            emit_wide_int_to_float(ctx, rhs, is_unsigned)
        } else {
            emit_word_to_float(ctx, rhs)
        };
        let result = ctx.alloc_vreg_float();
        match op {
            BinaryOp::Add => ctx.emit(IrOp::FAdd(result, lhs, rhs)),
            BinaryOp::Sub => ctx.emit(IrOp::FSub(result, lhs, rhs)),
            BinaryOp::Mul => ctx.emit(IrOp::FMul(result, lhs, rhs)),
            BinaryOp::Div => ctx.emit(IrOp::FDiv(result, lhs, rhs)),
            BinaryOp::Mod => {
                let quot = ctx.alloc_vreg_float();
                ctx.emit(IrOp::FDiv(quot, lhs, rhs));
                let trunc = ctx.alloc_vreg();
                ctx.emit(IrOp::FloatToInt(trunc, quot));
                let trunc_f = ctx.alloc_vreg_float();
                ctx.emit(IrOp::IntToFloat(trunc_f, trunc));
                let prod = ctx.alloc_vreg_float();
                ctx.emit(IrOp::FMul(prod, rhs, trunc_f));
                ctx.emit(IrOp::FSub(result, lhs, prod));
            }
            _ => {
                return Err(Error::NotImplemented(format!(
                    "float compound assignment op: {op:?}"
                )));
            }
        }
        return Ok(result);
    }

    let result = ctx.alloc_vreg();
    match op {
        BinaryOp::Add => ctx.emit(IrOp::Add(result, lhs, rhs)),
        BinaryOp::Sub => ctx.emit(IrOp::Sub(result, lhs, rhs)),
        BinaryOp::Mul => ctx.emit(IrOp::Mul(result, lhs, rhs)),
        BinaryOp::Div => {
            if is_unsigned {
                ctx.emit(IrOp::UDiv(result, lhs, rhs));
            } else {
                ctx.emit(IrOp::Div(result, lhs, rhs));
            }
        }
        BinaryOp::Mod => {
            if is_unsigned {
                ctx.emit(IrOp::UMod(result, lhs, rhs));
            } else {
                ctx.emit(IrOp::Mod(result, lhs, rhs));
            }
        }
        BinaryOp::BitAnd => ctx.emit(IrOp::BitAnd(result, lhs, rhs)),
        BinaryOp::BitOr => ctx.emit(IrOp::BitOr(result, lhs, rhs)),
        BinaryOp::BitXor => ctx.emit(IrOp::BitXor(result, lhs, rhs)),
        BinaryOp::Shl => ctx.emit(IrOp::Shl(result, lhs, rhs)),
        BinaryOp::Shr => {
            // Compound `>>=` mirrors the binary `>>` lowering: the
            // SHARC ASHIFT/LSHIFT this maps to uses negative counts
            // for right shifts, so we have to negate here too. The
            // signedness flag picks the arithmetic vs logical form
            // so that `crc >>= 1` on a uint32_t zero-fills.
            let neg = ctx.alloc_vreg();
            ctx.emit(IrOp::Neg(neg, rhs));
            if is_unsigned {
                ctx.emit(IrOp::Lshr(result, lhs, neg));
            } else {
                ctx.emit(IrOp::Shr(result, lhs, neg));
            }
        }
        _ => {
            return Err(Error::NotImplemented(format!(
                "compound assignment op: {op:?}"
            )));
        }
    }
    Ok(result)
}

fn lower_compound_assign(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    target: &Expr,
    value: &Expr,
) -> Result<VReg> {
    // `E1 op= E2` computes `E1 op E2` (C99 6.5.16.2p3): in the type the
    // usual arithmetic conversions give both, or for a shift, the
    // promoted left operand's.  An `unsigned char` promotes to `int`, so
    // `uc /= (short)-5` divides signed.
    // With a float operand the flag is the integer side's own: it says
    // how that side converts to float and back.
    let float_side = [target, value]
        .iter()
        .any(|e| expr_type(e, ctx).is_some_and(|t| resolve_type_chain(&t, ctx).is_float()));
    let is_unsigned = if matches!(op, BinaryOp::Shl | BinaryOp::Shr) {
        expr_type(target, ctx).is_some_and(|t| resolve_type_chain(&t, ctx).integer_promoted().is_unsigned())
    } else if float_side {
        is_unsigned_expr(target, ctx) || is_unsigned_expr(value, ctx)
    } else {
        binary_common_is_unsigned(ctx, target, value)
            // Neither side below zero: the quotient and remainder are the
            // same either way, and the unsigned divide is the cheaper.
            || (matches!(op, BinaryOp::Div | BinaryOp::Mod) && never_negative(target, ctx) && never_negative(value, ctx))
    };

    // Detect 64-bit target: `long long x; x <<= n;` must load/op/store
    // as a two-word pair. Without this dispatch the 32-bit paths below
    // would truncate both operands and the result.
    let target_ty = expr_type(target, ctx);

    // A complex compound assignment is `z = z op w` over both halves.
    // Everything below works a word at a time, so it reached only the
    // real one and left the imaginary half of `z += w` untouched.  The
    // target is read twice, which is why a call in it is refused rather
    // than evaluated twice.
    if target_ty.as_ref().is_some_and(|t| t.is_complex()) {
        if expr_contains_call(target) {
            return Err(Error::NotImplemented(
                "complex compound assignment to a target containing a call".to_string(),
            ));
        }
        let combined = Expr::Binary {
            op,
            lhs: SubExpr::new(target.clone()),
            rhs: SubExpr::new(value.clone()),
        };
        return lower_expr(
            ctx,
            &Expr::Assign {
                target: SubExpr::new(target.clone()),
                value: SubExpr::new(combined),
            },
        );
    }

    // With a `double` on either side the operation is done in double
    // (C99 6.3.1.8) and its result converted back to the target's type:
    // `E1 = E1 op E2` with E1 evaluated once (6.5.16.2p3).  So is a
    // division or remainder of a narrower target by a `long long`: done
    // in 64 bits, its quotient is not the 32-bit one of the low words
    // (`unsigned u %= 0xF000000000000000ULL` keeps u), where the other
    // operators' low word is.
    let value_is_double = expr_type(value, ctx).is_some_and(|t| ty_is_double(&t, ctx));
    let wide_quotient = matches!(op, BinaryOp::Div | BinaryOp::Mod)
        && expr_type(value, ctx).is_some_and(|t| ty_is_long_long(&t, ctx))
        && !target_ty.as_ref().is_some_and(|t| ty_is_long_long(t, ctx) || resolve_type_chain(t, ctx).is_float());
    if let Some(tty) = target_ty.as_ref().filter(|t| ty_is_double(t, ctx) || value_is_double || wide_quotient) {
        let target = if expr_has_runtime_side_effect(target) || tty.has_volatile_object() {
            if member_bitfield_info(target, ctx).is_some() {
                return Err(Error::NotImplemented(
                    "compound assignment done in `double` or `long long` to a bitfield with side effects in its lvalue"
                        .into(),
                ));
            }
            let addr = lower_lvalue_addr(ctx, target)?;
            let name = format!("\u{1}lvalue{}", ctx.next_vreg);
            ctx.locals.insert(name.clone(), LocalStorage::Reg(addr));
            ctx.local_types.insert(name.clone(), Type::Pointer(Arc::new(tty.clone())));
            Expr::Deref(SubExpr::new(Expr::Ident(name)))
        } else {
            target.clone()
        };
        let combined = Expr::Binary {
            op,
            lhs: SubExpr::new(target.clone()),
            rhs: SubExpr::new(value.clone()),
        };
        return lower_expr(
            ctx,
            &Expr::Assign {
                target: SubExpr::new(target),
                value: SubExpr::new(combined),
            },
        );
    }

    let target_is_float = target_ty.as_ref().is_some_and(|t| t.is_float());
    let target_is_64 = target_ty.as_ref().is_some_and(|t| ty_is_long_long(t, ctx));
    if target_is_64 {
        return lower_compound_assign_64(ctx, op, target, value, is_unsigned);
    }

    match target {
        Expr::Ident(name) => {
            if let Some(storage) = ctx.locals.get(name).cloned() {
                if !target_is_float && !target_is_64 {
                    if let (Some(lhs_const), Some(rhs_const)) = (
                        ctx.const_locals.get(name).copied(),
                        const_local_i64_expr(ctx, value),
                    ) {
                        if let Some(folded) =
                            eval_integer_compound(op, lhs_const, rhs_const, is_unsigned)
                        {
                            let result = ctx.alloc_vreg();
                            ctx.emit(IrOp::LoadImm(result, folded));
                            let mut result = result;
                            if let Some(ref ty) = target_ty {
                                result = coerce_vreg(ctx, result, ty);
                            }
                            match storage {
                                LocalStorage::Stack(offset) => {
                                    ctx.emit(IrOp::Store(result, 0, offset as i32));
                                }
                                LocalStorage::Reg(vreg) => {
                                    ctx.emit(IrOp::Copy(vreg, result));
                                }
                                LocalStorage::Static(ref sym) => {
                                    ctx.emit(IrOp::StoreGlobal(result, sym.clone()));
                                }
                            }
                            let folded = target_ty
                                .as_ref()
                                .map_or(folded, |ty| const_int_to_type(ctx, folded, ty));
                            ctx.const_locals.insert(name.clone(), folded);
                            ctx.const_float_locals.remove(name);
                            ctx.const_bitfield_locals
                                .retain(|(base, _), _| base != name);
                            return Ok(result);
                        }
                    }
                }
                let lhs = match storage {
                    LocalStorage::Stack(offset) => {
                        let dst = if target_is_float {
                            ctx.alloc_vreg_float()
                        } else {
                            ctx.alloc_vreg()
                        };
                        ctx.emit(IrOp::Load(dst, 0, offset as i32));
                        dst
                    }
                    LocalStorage::Reg(vreg) => {
                        let dst = if target_is_float {
                            ctx.alloc_vreg_float()
                        } else {
                            ctx.alloc_vreg()
                        };
                        ctx.emit(IrOp::Copy(dst, vreg));
                        dst
                    }
                    LocalStorage::Static(ref sym) => {
                        let dst = if target_is_float {
                            ctx.alloc_vreg_float()
                        } else {
                            ctx.alloc_vreg()
                        };
                        ctx.emit(IrOp::ReadGlobal(dst, sym.clone()));
                        if !target_is_float {
                            if let Some(ty) = ctx.local_types.get(name).cloned() {
                                narrow_normalize_load(ctx, dst, &ty)
                            } else {
                                dst
                            }
                        } else {
                            dst
                        }
                    }
                };
                let rhs = lower_expr(ctx, value)?;
                let rhs = maybe_scale_ptr_rhs(ctx, op, target, rhs);
                let mut result = emit_compound_op(ctx, op, lhs, rhs, is_unsigned, Some(value))?;
                if let Some(ref ty) = target_ty {
                    result = coerce_vreg(ctx, result, ty);
                }
                match storage {
                    LocalStorage::Stack(offset) => {
                        ctx.emit(IrOp::Store(result, 0, offset as i32));
                    }
                    LocalStorage::Reg(vreg) => {
                        ctx.emit(IrOp::Copy(vreg, result));
                    }
                    LocalStorage::Static(ref sym) => {
                        ctx.emit(IrOp::StoreGlobal(result, sym.clone()));
                    }
                }
                clear_const_local(ctx, name);
                Ok(result)
            } else if ctx.globals.contains_key(name) {
                // Compound assignment to a global variable.
                let lhs = if target_is_float {
                    ctx.alloc_vreg_float()
                } else {
                    ctx.alloc_vreg()
                };
                ctx.emit(IrOp::ReadGlobal(lhs, name.clone()));
                let lhs = if !target_is_float {
                    if let Some(ty) = ctx.globals.get(name).cloned() {
                        narrow_normalize_load(ctx, lhs, &ty)
                    } else {
                        lhs
                    }
                } else {
                    lhs
                };
                let rhs = lower_expr(ctx, value)?;
                let rhs = maybe_scale_ptr_rhs(ctx, op, target, rhs);
                let mut result = emit_compound_op(ctx, op, lhs, rhs, is_unsigned, Some(value))?;
                if let Some(ref ty) = target_ty {
                    result = coerce_vreg(ctx, result, ty);
                }
                ctx.emit(IrOp::StoreGlobal(result, name.clone()));
                Ok(result)
            } else {
                Err(Error::Compile { msg: format!("'{name}' undeclared (C99 6.5.1p2)") })
            }
        }
        Expr::Deref(_) | Expr::Index(..) | Expr::Member(..) | Expr::Arrow(..) => {
            let folded_bitfield = member_bitfield_info(target, ctx).and_then(|info| {
                let key = direct_local_member_key(target)?;
                let lhs_const = ctx.const_bitfield_locals.get(&key).copied()?;
                let rhs_const = const_local_i64_expr(ctx, value)?;
                let folded = eval_integer_compound(op, lhs_const, rhs_const, is_unsigned)?;
                Some((key, const_int_to_bitfield(folded, &info), info))
            });
            if folded_bitfield.is_some() {
                ctx.const_locals.clear();
                ctx.const_float_locals.clear();
            } else {
                clear_all_const_locals(ctx);
            }
            let addr = lower_lvalue_addr(ctx, target)?;
            let bitfield = member_bitfield_info(target, ctx);
            if let Some((key, folded, ref info)) = folded_bitfield {
                let result = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(result, folded));
                emit_bitfield_store(ctx, addr, result, info);
                ctx.const_bitfield_locals.insert(key, folded);
                return Ok(result);
            }
            let lhs = if let Some(ref ty) = target_ty {
                if let Some(ref info) = bitfield {
                    emit_bitfield_load(ctx, addr, info)
                } else if is_byte_scalar(ty, ctx) {
                    emit_byte_load(ctx, addr, !ty_is_unsigned(ty, ctx))
                } else if is_short_scalar(ty, ctx) {
                    if lvalue_short_access_may_be_unaligned(target, ctx) {
                        emit_unaligned_short_load(ctx, addr, !ty_is_unsigned(ty, ctx))
                    } else {
                        emit_short_load(ctx, addr, !ty_is_unsigned(ty, ctx))
                    }
                } else if is_plain_32bit_scalar(ty, ctx)
                    && lvalue_needs_unaligned_word_access(target, ctx)
                {
                    emit_unaligned_word_load(ctx, addr)
                } else if target_is_float {
                    let lhs = ctx.alloc_vreg_float();
                    ctx.emit(IrOp::Load(lhs, addr, 0));
                    lhs
                } else {
                    let lhs = ctx.alloc_vreg();
                    ctx.emit(IrOp::Load(lhs, addr, 0));
                    lhs
                }
            } else if target_is_float {
                let lhs = ctx.alloc_vreg_float();
                ctx.emit(IrOp::Load(lhs, addr, 0));
                lhs
            } else {
                let lhs = ctx.alloc_vreg();
                ctx.emit(IrOp::Load(lhs, addr, 0));
                lhs
            };
            let rhs = lower_expr(ctx, value)?;
            let rhs = maybe_scale_ptr_rhs(ctx, op, target, rhs);
            let mut result = emit_compound_op(ctx, op, lhs, rhs, is_unsigned, Some(value))?;
            if let Some(ref ty) = target_ty {
                result = coerce_vreg(ctx, result, ty);
            }
            if let Some(ref info) = bitfield {
                emit_bitfield_store(ctx, addr, result, info);
                if ctx.discarded_target == Some(target as *const Expr) {
                    return Ok(result);
                }
                return Ok(bitfield_value(ctx, result, info));
            }
            if let Some(ref ty) = target_ty {
                if is_byte_scalar(ty, ctx) {
                    emit_byte_store(ctx, addr, result);
                    return Ok(result);
                }
                if is_short_scalar(ty, ctx) {
                    if lvalue_short_access_may_be_unaligned(target, ctx) {
                        emit_unaligned_short_store(ctx, addr, result);
                    } else {
                        emit_short_store(ctx, addr, result);
                    }
                    return Ok(result);
                }
                if is_plain_32bit_scalar(ty, ctx) && lvalue_needs_unaligned_word_access(target, ctx)
                {
                    emit_unaligned_word_store(ctx, addr, result);
                    return Ok(result);
                }
            }
            ctx.emit(IrOp::Store(result, addr, 0));
            Ok(result)
        }
        _ => {
            clear_all_const_locals(ctx);
            let addr = lower_lvalue_addr(ctx, target)?;
            let lhs = if target_is_float {
                ctx.alloc_vreg_float()
            } else {
                ctx.alloc_vreg()
            };
            ctx.emit(IrOp::Load(lhs, addr, 0));
            let rhs_val = lower_expr(ctx, value)?;
            let rhs_val = maybe_scale_ptr_rhs(ctx, op, target, rhs_val);
            let mut result = emit_compound_op(ctx, op, lhs, rhs_val, is_unsigned, Some(value))?;
            if let Some(ref ty) = target_ty {
                result = coerce_vreg(ctx, result, ty);
            }
            ctx.emit(IrOp::Store(result, addr, 0));
            Ok(result)
        }
    }
}

/// Compound assignment where the target is a `long long` / `unsigned long
/// long`.  Loads the lhs as a 64-bit pair, widens the rhs to 64-bit if it
/// arrived as a 32-bit value, applies the 64-bit binop, and stores the
/// result back through the appropriate 64-bit store path.
fn lower_compound_assign_64(
    ctx: &mut LowerCtx,
    op: BinaryOp,
    target: &Expr,
    value: &Expr,
    is_unsigned: bool,
) -> Result<VReg> {
    // Helper: load the 64-bit rhs, widening a 32-bit expression if needed.
    // Shift operators take a 32-bit count — do NOT widen their rhs.
    let rhs_is_shift_count = matches!(op, BinaryOp::Shl | BinaryOp::Shr);
    let load_rhs = |ctx: &mut LowerCtx| -> Result<VReg> {
        let rhs = lower_expr(ctx, value)?;
        if rhs_is_shift_count {
            // Runtime helpers and inline shift sequences read the
            // count from the lo word of the rhs pair; they ignore
            // the hi word.  Passing a plain 32-bit vreg works the
            // same way because Shl64/Shr64/UShr64 only use the lo.
            return Ok(rhs);
        }
        if ctx.is_64bit_vreg(rhs) {
            Ok(rhs)
        } else if ctx.is_float_vreg(rhs) {
            // Leave it a float: the operation is a float one, and
            // `emit_compound_op_64` takes the left operand up to meet it.
            // Converting here is what made `t -= 2.5f` subtract 2.
            Ok(rhs)
        } else {
            Ok(widen_to_64(ctx, rhs, value))
        }
    };

    match target {
        Expr::Ident(name) => {
            if let Some(storage) = ctx.locals.get(name).cloned() {
                let lhs = match storage {
                    LocalStorage::Stack(offset) => {
                        let dst = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::Load64(dst, 0, offset as i32));
                        dst
                    }
                    LocalStorage::Reg(vreg) => {
                        let dst = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::Copy64(dst, vreg));
                        dst
                    }
                    LocalStorage::Static(ref sym) => {
                        let dst = ctx.alloc_vreg_pair();
                        ctx.emit(IrOp::ReadGlobal64(dst, sym.clone()));
                        dst
                    }
                };
                let rhs = load_rhs(ctx)?;
                let result = emit_compound_op_64(ctx, op, lhs, rhs, is_unsigned)?;
                match storage {
                    LocalStorage::Stack(offset) => {
                        ctx.emit(IrOp::Store64(result, 0, offset as i32));
                    }
                    LocalStorage::Reg(vreg) => {
                        ctx.emit(IrOp::Copy(vreg, result));
                        ctx.emit(IrOp::Copy(vreg + 1, result + 1));
                    }
                    LocalStorage::Static(ref sym) => {
                        ctx.emit(IrOp::WriteGlobal64(result, sym.clone()));
                    }
                }
                Ok(result)
            } else if ctx.globals.contains_key(name) {
                let lhs = ctx.alloc_vreg_pair();
                ctx.emit(IrOp::ReadGlobal64(lhs, name.clone()));
                let rhs = load_rhs(ctx)?;
                let result = emit_compound_op_64(ctx, op, lhs, rhs, is_unsigned)?;
                ctx.emit(IrOp::WriteGlobal64(result, name.clone()));
                Ok(result)
            } else {
                Err(Error::Compile { msg: format!("'{name}' undeclared (C99 6.5.1p2)") })
            }
        }
        Expr::Deref(inner) => {
            let ptr = lower_expr(ctx, inner)?;
            let lhs = ctx.alloc_vreg_pair();
            ctx.emit(IrOp::Load64(lhs, ptr, 0));
            let rhs = load_rhs(ctx)?;
            let result = emit_compound_op_64(ctx, op, lhs, rhs, is_unsigned)?;
            ctx.emit(IrOp::Store64(result, ptr, 0));
            Ok(result)
        }
        _ => {
            let addr = lower_lvalue_addr(ctx, target)?;
            let use_unaligned = matches!(target, Expr::Member(..) | Expr::Arrow(..))
                && lvalue_needs_unaligned_word_access(target, ctx);
            let lhs = if use_unaligned {
                emit_unaligned_longlong_load(ctx, addr, false)
            } else {
                let lhs = ctx.alloc_vreg_pair();
                ctx.emit(IrOp::Load64(lhs, addr, 0));
                lhs
            };
            let rhs = load_rhs(ctx)?;
            let result = emit_compound_op_64(ctx, op, lhs, rhs, is_unsigned)?;
            if use_unaligned {
                emit_unaligned_longlong_store(ctx, addr, result);
            } else {
                ctx.emit(IrOp::Store64(result, addr, 0));
            }
            Ok(result)
        }
    }
}

/// Lower an aggregate (or degenerate scalar) initializer list into stack
/// stores, honouring C99 designated initializers (`[n] = v`, `.field = v`)
/// and the "positional continues after designator" rule.
///
/// Layout: aggregates store element / field 0 at the deepest slot
/// (`slot_base + num_words - 1`) so that adding an element / byte offset
/// to the storage base address walks upward through memory in
/// increasing-offset order.  Non-aggregate scalar init (`int x = {5};`)
/// keeps the single slot at `slot_base`.
///
/// Holes between designators are zero-filled to match C99 semantics.
/// Pack a string literal into a byte-element array in the frame.
///
/// Char arrays are byte-packed, four to a word, little-endian: the
/// literal fills the declared length and zero-pads the rest of the
/// containing word so a byte read past the NUL sees zero.  Returns
/// false when this is not a string initializing a byte array, so the
/// caller can carry on.
///
/// This lived in the declaration path alone, which is why only the
/// outermost form worked: `char q[4] = "ab"` packed, while `{"ab"}`,
/// `.c = "ab"` on a struct member and the same through a union
/// designator all fell through to the scalar store and left everything
/// past the first word unwritten.
fn emit_string_into_byte_array(
    ctx: &mut LowerCtx,
    init: &Expr,
    ty: &Type,
    slot_base: u32,
    num_words: u32,
) -> bool {
    let inner = match init {
        Expr::InitList(items) if items.len() == 1 => &items[0],
        other => other,
    };
    let Expr::StringLit(s) = inner else {
        return false;
    };
    let resolved = resolve_type(ty, ctx);
    let Type::Array(elem_ty, n) = resolved.unqualified() else {
        return false;
    };
    if crate::types::size_bytes_ctx(elem_ty, ctx) != 1 {
        return false;
    }
    let declared = n.unwrap_or(0);
    let bytes = crate::lex::literal_bytes(s);
    let total = declared.max(bytes.len());
    let packed_words = total.div_ceil(4).max(1);
    for wi in 0..packed_words {
        if wi as u32 >= num_words {
            break;
        }
        let mut w: u32 = 0;
        for b in 0..4 {
            let bi = wi * 4 + b;
            if bi < total {
                w |= (bytes.get(bi).copied().unwrap_or(0) as u32) << (b * 8);
            }
        }
        let val = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(val, w as i64));
        let elem_slot = slot_base + num_words - 1 - (wi as u32);
        emit_frame_slot_store_indirect(ctx, elem_slot, val);
    }
    true
}

/// Whether an initializer item is a whole struct or union of type `ty`
/// rather than the first scalar of one.
fn is_whole_aggregate_item(ctx: &LowerCtx, item: &Expr, ty: &Type) -> bool {
    let target = resolve_type(ty, ctx);
    if !matches!(target.unqualified(), Type::Struct { .. } | Type::Union { .. }) {
        return false;
    }
    expr_type(item, ctx).is_some_and(|t| resolve_type(&t, ctx).unqualified() == target.unqualified())
}

fn lower_aggregate_init(
    ctx: &mut LowerCtx,
    items: &[Expr],
    ty: &Type,
    slot_base: u32,
    num_words: u32,
    is_aggregate: bool,
) -> Result<()> {
    // A string initializing a byte array packs whatever wraps it: the
    // brace around `char q[4] = {"ab"}` is allowed (C99 6.7.8 p14) and
    // changes nothing.  This has to come before the byte-stride routing
    // below, which stores each item as a value and so stored the low
    // byte of the literal's *address*.
    if items.len() == 1 && emit_string_into_byte_array(ctx, &items[0], ty, slot_base, num_words) {
        return Ok(());
    }

    // Non-aggregate degenerate case: `int x = {5};` — single slot, ignore
    // anything past the first item.  No zero-fill needed.
    if !is_aggregate {
        for (i, item) in items.iter().enumerate() {
            let inner = strip_designator(item);
            let val = lower_expr(ctx, inner)?;
            ctx.emit(IrOp::Store(val, 0, (slot_base + i as u32) as i32));
        }
        return Ok(());
    }

    // Resolve struct-field metadata once (used for `.field = v` designators).
    let resolved_ty = resolve_type(ty, ctx);
    let resolved_pack = aggregate_pack(&resolved_ty, ctx);
    let struct_fields: Option<Vec<(String, Type)>> =
        resolve_struct_fields(&resolved_ty, ctx).map(|f| f.to_vec());

    // Aggregate: zero-fill every word first so holes between designators
    // (`int a[5] = {[2]=7};` leaves a[0..2] and a[3..] at 0) are set.
    // Fully covered full-word arrays do not need that defensive fill:
    // each element store overwrites the whole object.
    if !full_word_array_init_covers_all(ctx, items, &resolved_ty) {
        let zero = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(zero, 0));
        for w in 0..num_words {
            emit_frame_slot_store_indirect(ctx, slot_base + w, zero);
        }
    }

    // Byte-packed narrow-element arrays (any dimensionality) where the
    // leaf scalar is `char` (1 byte) or `short` (2 bytes).  These pack
    // contiguously across all dimensions: `int16_t m[2][3]` is six
    // contiguous shorts in three 32-bit words, not two padded 8-byte
    // rows.  Without this dispatch the generic positional loop would
    // advance one word per element regardless of leaf width and write
    // past the stack reservation that `size_words_ctx` computed for
    // the (now byte-packed) array.  Mirrors the `build_init_words`
    // file-scope flatten path so locals and globals see the same
    // layout.
    if let Type::Array(_, _) = resolved_ty.unqualified() {
        if let Some(leaf_bytes) = narrow_array_leaf_bytes(&resolved_ty, ctx) {
            if leaf_bytes == 1 {
                lower_byte_array_init(ctx, items, ty, slot_base, num_words)?;
                return Ok(());
            }
            if leaf_bytes == 2 {
                lower_short_array_init(ctx, items, ty, slot_base, num_words)?;
                return Ok(());
            }
        }
        if crate::types::array_needs_byte_stride_flatten(&resolved_ty, ctx) {
            let base_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(
                base_addr,
                (slot_base + num_words - 1) as i32,
            ));
            let init = Expr::InitList(items.to_vec());
            lower_subword_aggregate_init(ctx, &init, ty, base_addr, 0)?;
            return Ok(());
        }
    }

    // Structs: use the actual field byte offsets so char / short
    // fields at sub-word offsets (`struct { char a; char b; int c; }`)
    // pack into shared words via byte-extract stores rather than
    // claiming one word per field index.
    if struct_fields.is_some() && !is_union_type(&resolved_ty, ctx) {
        lower_struct_init(
            ctx,
            items,
            struct_fields.as_deref().unwrap(),
            resolved_pack,
            slot_base,
            num_words,
        )?;
        return Ok(());
    }

    // Element stride (in words) for arrays: each positional step or
    // `[n]` designator advances by `elem_words` words.  For structs the
    // cursor tracks the field index and we resolve to byte offsets.
    let elem_words: u32 = match resolved_ty.unqualified() {
        Type::Array(elem_ty, _) => crate::types::size_bytes_ctx(elem_ty, ctx)
            .div_ceil(4)
            .max(1),
        _ => 1,
    };

    // Cursor is the next element index (for arrays) or field index
    // (for structs).  Designators reset the cursor; positional items
    // advance it.  The element-array path additionally supports brace
    // elision (C99 6.7.8 p20-21): a positional item that targets a
    // nested aggregate and is itself NOT a brace-enclosed init list
    // consumes as many subsequent flat items as are needed to fill the
    // inner aggregate, recursively.
    let elem_is_aggregate = match resolved_ty.unqualified() {
        Type::Array(elem_ty, _) => {
            let resolved_elem = resolve_type(elem_ty, ctx);
            matches!(
                resolved_elem.unqualified(),
                Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
            )
        }
        _ => false,
    };

    let mut cursor: u32 = 0;
    let mut i = 0usize;
    while i < items.len() {
        let item = &items[i];
        // Handle designators first (they don't participate in brace
        // elision — a designator names exactly one element / field).
        let (word_off, inner_expr, next_cursor, consumed) = match item {
            Expr::ArrayDesignator { index, value } => {
                let idx = match index.as_ref() {
                    Expr::IntLit(v, _) => *v as u32,
                    _ => cursor,
                };
                let w = idx.saturating_mul(elem_words);
                (w, value.as_ref(), idx.saturating_add(1), 1usize)
            }
            Expr::DesignatedInit { field, value } => {
                if let Some(fields) = struct_fields.as_deref() {
                    if let Some((byte_off, _)) =
                        struct_field_offset(fields, field, resolved_pack, ctx)
                    {
                        let fidx = fields
                            .iter()
                            .position(|(n, _)| n == field)
                            .unwrap_or(cursor as usize) as u32;
                        // In a union every member starts at offset 0;
                        // `struct_field_offset` walks the fields like a
                        // struct, so for non-first members it returns the
                        // sum of preceding sizes — wrong for a union.
                        // Override with offset 0 so `.f = v` writes v at
                        // the union's base word.
                        let word_off = if is_union_type(&resolved_ty, ctx) {
                            0
                        } else {
                            byte_off / 4
                        };
                        (word_off, value.as_ref(), fidx.saturating_add(1), 1usize)
                    } else {
                        // Unknown field: fall back to cursor-based store.
                        (
                            cursor.saturating_mul(elem_words),
                            value.as_ref(),
                            cursor.saturating_add(1),
                            1usize,
                        )
                    }
                } else {
                    (
                        cursor.saturating_mul(elem_words),
                        value.as_ref(),
                        cursor.saturating_add(1),
                        1usize,
                    )
                }
            }
            other => {
                let w = cursor.saturating_mul(elem_words);
                (w, other, cursor.saturating_add(1), 1usize)
            }
        };

        if word_off >= num_words {
            cursor = next_cursor;
            i += consumed;
            continue;
        }

        // For aggregates the deepest slot holds word 0; element at word
        // offset `w` sits at `slot_base + num_words - 1 - w`.
        let elem_slot = slot_base + num_words - 1 - word_off;

        // Brace-enclosed nested initializer (or compound literal with
        // braces): the brace explicitly delimits the inner aggregate, so
        // recurse on just that sub-list.  C99 6.5.2.5 treats `(T){...}`
        // identically to a bare `{...}` in this position.
        let nested_items = match inner_expr {
            Expr::InitList(items) => Some(items.as_slice()),
            Expr::Cast(_, boxed) => match boxed.as_ref() {
                Expr::InitList(items) => Some(items.as_slice()),
                _ => None,
            },
            _ => None,
        };
        if let (Some(inner_items), Type::Array(elem_ty, _)) =
            (nested_items, resolved_ty.unqualified())
        {
            let resolved_elem = resolve_type(elem_ty, ctx);
            if matches!(
                resolved_elem.unqualified(),
                Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
            ) {
                let inner_words = crate::types::size_words_ctx(&resolved_elem, ctx).max(1);
                let inner_base = elem_slot + 1 - inner_words;
                lower_aggregate_init(ctx, inner_items, elem_ty, inner_base, inner_words, true)?;
                cursor = next_cursor;
                i += consumed;
                continue;
            }
        }

        // An item of the element's own struct or union type initializes
        // the whole element (C99 6.7.8p13): `{ mk(1), mk(5) }` is two
        // elements, not mk(1)'s value spread by brace elision over the
        // first element's fields, which dropped the call's result.
        if let Type::Array(elem_ty, _) = resolved_ty.unqualified() {
            if is_whole_aggregate_item(ctx, inner_expr, elem_ty) {
                let words = crate::types::size_words_ctx(&resolve_type(elem_ty, ctx), ctx).max(1);
                if !lower_struct_return_call_into_frame(ctx, inner_expr, elem_slot, words)? {
                    let src_addr = lower_struct_expr_addr(ctx, inner_expr)?;
                    let dst_addr = ctx.alloc_vreg_ptr();
                    ctx.emit(IrOp::FrameAddr(dst_addr, elem_slot as i32));
                    emit_struct_copy(ctx, dst_addr, src_addr, words);
                }
                cursor = next_cursor;
                i += consumed;
                continue;
            }
        }

        // A bare string initializing a union's byte-array member,
        // designated or as the first member.  It is not an init list,
        // so the branch below cannot see it, and the scalar store it
        // fell through to wrote the low byte of the literal's address.
        if is_union_type(&resolved_ty, ctx) && matches!(inner_expr, Expr::StringLit(_)) {
            if let Some(union_fields) = resolve_struct_fields(&resolved_ty, ctx) {
                let chosen = match item {
                    Expr::DesignatedInit { field, .. } => union_fields
                        .iter()
                        .find(|(n, _)| n == field)
                        .map(|(_, t)| t.clone()),
                    _ if cursor == 0 => union_fields.first().map(|(_, t)| t.clone()),
                    _ => None,
                };
                if let Some(fty) = chosen {
                    let inner_words = crate::types::size_words_ctx(&fty, ctx).max(1);
                    let inner_base = slot_base + num_words - inner_words;
                    if emit_string_into_byte_array(ctx, inner_expr, &fty, inner_base, inner_words)
                    {
                        cursor = next_cursor;
                        i += consumed;
                        continue;
                    }
                }
            }
        }

        // Brace-enclosed initializer for a union: the inner brace runs
        // against the first union member (C99 6.7.8 -- the first named
        // member receives the initializer when no designator is used).
        // Without this branch the InitList falls through to
        // `lower_expr` below, which treats it like a scalar and stores
        // only the first sub-expression at offset 0, leaving the rest
        // of the member zeroed, as for `union U1 v = {{a, b, c}}` whose
        // first member is a `struct S0` with 64-bit fields.
        if let (Some(inner_items), Type::Union { .. }) = (nested_items, resolved_ty.unqualified()) {
            if let Some(union_fields) = resolve_struct_fields(&resolved_ty, ctx) {
                // A designator names the member the brace initializes;
                // only without one is it the first (C99 6.7.8 p8).
                // Taking the first either way ran `.c = {'a','b'}` on a
                // `union { int i; char c[4]; }` into `i`, so `c[0]`
                // came back as the low byte of 'a' and the rest as
                // zero.
                let chosen = match item {
                    Expr::DesignatedInit { field, .. } => union_fields
                        .iter()
                        .find(|(n, _)| n == field)
                        .map(|(_, t)| t.clone()),
                    _ => union_fields.first().map(|(_, t)| t.clone()),
                };
                if let Some(fty) = chosen {
                    let inner_words = crate::types::size_words_ctx(&fty, ctx).max(1);
                    let _ = &inner_words;
                    // Union members all start at byte offset 0, so the
                    // first member's deepest slot coincides with the
                    // union's deepest slot.
                    let inner_base = slot_base + num_words - inner_words;
                    lower_aggregate_init(ctx, inner_items, &fty, inner_base, inner_words, true)?;
                    cursor = next_cursor;
                    i += consumed;
                    continue;
                }
            }
        }

        // Scalar initializer for a union initializes the selected member
        // (the first member for positional initializers) as if by assignment.
        // This matters when the member is wider than the expression, e.g.
        // `union U { long long x; } u = {-8L};`: `-8L` is a 32-bit long
        // but must be sign-extended into the 64-bit union member.
        if is_union_type(&resolved_ty, ctx) {
            let target_field_ty = match item {
                Expr::DesignatedInit { field, .. } => struct_fields
                    .as_deref()
                    .and_then(|fields| fields.iter().find(|(name, _)| name == field))
                    .map(|(_, fty)| fty.clone()),
                _ if cursor == 0 => struct_fields
                    .as_deref()
                    .and_then(|fields| fields.first())
                    .map(|(_, fty)| fty.clone()),
                _ => None,
            };
            if let Some(fty) = target_field_ty {
                if !is_aggregate_type(&fty, ctx) {
                    let val = lower_expr(ctx, inner_expr)?;
                    let val = coerce_scalar_to_type(ctx, val, inner_expr, &fty);
                    emit_frame_slot_store_indirect(ctx, elem_slot, val);
                    if ctx.is_64bit_vreg(val) && word_off + 1 < num_words {
                        emit_frame_slot_store_indirect(ctx, elem_slot - 1, val + 1);
                    }
                    cursor = next_cursor;
                    i += consumed;
                    continue;
                }
            }
        }

        // Chained designator into an aggregate element: e.g.
        // `[i].field = v` produces ArrayDesignator { i, DesignatedInit { ... }}
        // and `[i][j] = v` produces ArrayDesignator { i, ArrayDesignator { ... }}.
        // The `value` is itself a designator that must be applied within the
        // array element (which is itself an aggregate).  Recurse into
        // lower_aggregate_init for that element with a single-item slice
        // containing the inner designator so its own designator/offset logic
        // runs against the element's type.  Skip the per-element zero-fill
        // (preserving sibling writes from earlier items targeting the same
        // index) by inlining the designator dispatch via a single-item list
        // — `lower_aggregate_init` would zero the element first, but multiple
        // designators referencing the same outer index (e.g. `[0].x` then
        // `[0].y`) need to coexist.  Use a dedicated helper that bypasses
        // the zero-fill.
        if matches!(
            inner_expr,
            Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. }
        ) {
            if let Type::Array(elem_ty, _) = resolved_ty.unqualified() {
                let resolved_elem = resolve_type(elem_ty, ctx);
                if matches!(
                    resolved_elem.unqualified(),
                    Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
                ) {
                    let inner_words = crate::types::size_words_ctx(&resolved_elem, ctx).max(1);
                    let inner_base = elem_slot + 1 - inner_words;
                    lower_designator_into(ctx, inner_expr, elem_ty, inner_base, inner_words)?;
                    cursor = next_cursor;
                    i += consumed;
                    continue;
                }
            }
            // `.f.b = v` into a union: the designated member, at the
            // union's base, takes the rest of the designation.
            if let (Expr::DesignatedInit { field, .. }, true) = (item, is_union_type(&resolved_ty, ctx)) {
                let member = struct_fields
                    .as_deref()
                    .and_then(|fields| fields.iter().find(|(n, _)| n == field))
                    .map(|(_, t)| t.clone());
                if let Some(fty) = member.filter(|t| is_aggregate_type(t, ctx)) {
                    let inner_words = crate::types::size_words_ctx(&fty, ctx).max(1);
                    let inner_base = slot_base + num_words - inner_words;
                    lower_designator_into(ctx, inner_expr, &fty, inner_base, inner_words)?;
                    cursor = next_cursor;
                    i += consumed;
                    continue;
                }
            }
        }

        // Brace elision for positional items targeting a nested
        // aggregate: collect the subsequent flat items needed to fill
        // the inner aggregate and recurse.  Designators terminate the
        // run because they belong to the outer aggregate's namespace.
        // Only applies when this is a plain positional item (consumed
        // == 1 and the item is not a designator and has no inner
        // braces — the brace branch above would have caught it).
        if elem_is_aggregate
            && consumed == 1
            && !matches!(
                item,
                Expr::ArrayDesignator { .. } | Expr::DesignatedInit { .. }
            )
        {
            if let Type::Array(elem_ty, _) = resolved_ty.unqualified() {
                let resolved_elem = resolve_type(elem_ty, ctx);
                let inner_words = crate::types::size_words_ctx(&resolved_elem, ctx).max(1);
                let inner_base = elem_slot + 1 - inner_words;
                // Gather subsequent flat (non-designator, non-brace)
                // items: the inner aggregate's own recursive call will
                // stop consuming once the inner aggregate is full and
                // simply ignore extras.  We need a precise count of how
                // many outer-list items belong to this inner element so
                // the outer cursor advances correctly.  Walk a
                // shadow-aggregate filler to compute that count.
                let take = count_flat_items_for(&resolved_elem, &items[i..], ctx);
                let slice = &items[i..i + take];
                lower_aggregate_init(ctx, slice, elem_ty, inner_base, inner_words, true)?;
                cursor = next_cursor;
                i += take;
                continue;
            }
        }

        // A complex element is two words, and `coerce_scalar_to_type`
        // has no idea what a complex target is: it took the branch for
        // an integer one and stored `TRUNC` of the real half, with the
        // imaginary half never written at all.  `float _Complex
        // a[3] = {1.0f, 2.0f + 1.0f*I, 3.0f};` left crealf(a[0])
        // reading 1 -- the integer -- and every cimagf reading zero.
        if let Type::Array(elem_ty, _) = resolved_ty.unqualified() {
            if resolve_type(elem_ty, ctx).unqualified().is_complex() {
                let pair = get_complex_operand(ctx, inner_expr)?;
                emit_frame_slot_store_indirect(ctx, elem_slot, pair.real);
                if word_off + 1 < num_words {
                    emit_frame_slot_store_indirect(ctx, elem_slot - 1, pair.imag);
                }
                cursor = next_cursor;
                i += consumed;
                continue;
            }
        }

        let val = lower_expr(ctx, inner_expr)?;
        // An element initializer converts as if by assignment (C99
        // 6.7.8p11), so a narrower expression has to be widened to the
        // element type before it is stored.  `const int64_t a[5] = {-1L}`
        // lowers `-1L` to one 32-bit word; without the coercion only the
        // low half is written and the zero-fill leaves the element at
        // 0x00000000FFFFFFFF, which then reads back wrong.
        let val = match resolved_ty.unqualified() {
            Type::Array(elem_ty, _) => {
                let elem_ty = elem_ty.as_ref().clone();
                coerce_scalar_to_type(ctx, val, inner_expr, &elem_ty)
            }
            _ => val,
        };
        emit_frame_slot_store_indirect(ctx, elem_slot, val);
        // For a 64-bit scalar init landing in a slot that has room for
        // a second word (e.g. `union U { long long a; ... } v = {x};`
        // where U is two words wide), store the high half too --
        // otherwise the second word stays zero from the initial
        // zero-fill, and subsequent reads of the 64-bit field see
        // truncated data, as for `union U1 v = {0xFFA272E7E9FB3AEFLL};`.
        if ctx.is_64bit_vreg(val) && word_off + 1 < num_words {
            emit_frame_slot_store_indirect(ctx, elem_slot - 1, val + 1);
        }
        cursor = next_cursor;
        i += consumed;
    }
    Ok(())
}

/// Access one stack aggregate word through the same byte-addressable
/// indirect path used by array/member lvalue reads. Direct frame-relative
/// `Store/Load(..., base = 0, slot)` emits a different SHARC DM form and
/// does not reliably alias Type-3 indirect accesses in `-char-size-8` mode.
fn emit_frame_slot_store_indirect(ctx: &mut LowerCtx, slot: u32, val: VReg) {
    let addr = ctx.alloc_vreg_ptr();
    ctx.emit(IrOp::FrameAddr(addr, slot as i32));
    ctx.emit(IrOp::Store(val, addr, 0));
}

fn emit_frame_slot_load_indirect(ctx: &mut LowerCtx, dst: VReg, slot: u32) {
    let addr = ctx.alloc_vreg_ptr();
    ctx.emit(IrOp::FrameAddr(addr, slot as i32));
    ctx.emit(IrOp::Load(dst, addr, 0));
}

/// How many items from the front of a flat init list initialize one
/// object of type `ty` whose braces are elided (C99 6.7.8p20): each of
/// its subobjects in turn takes one braced item, one string for a
/// character array, one expression of a structure or union type, or
/// else as many items as its own subobjects take.  A designator ends
/// the run: it names a subobject of the list it stands in.
fn count_flat_items_for(ty: &Type, items: &[Expr], ctx: &mut LowerCtx) -> usize {
    fn walk(ty: &Type, items: &[Expr], at: &mut usize, ctx: &mut LowerCtx) {
        let resolved = resolve_type(ty, ctx);
        let subs: Vec<Type> = match resolved.unqualified() {
            Type::Array(elem, n) => {
                let count = n.unwrap_or(0).min(items.len() - *at);
                vec![(**elem).clone(); count]
            }
            Type::Struct { .. } | Type::Union { .. } => {
                let fields = resolve_struct_fields(&resolved, ctx).map(<[_]>::to_vec).unwrap_or_default();
                let named = fields.into_iter().filter(|f| !is_anonymous_bitfield_field(f, ctx)).map(|(_, t)| t);
                if is_union_type(&resolved, ctx) { named.take(1).collect() } else { named.collect() }
            }
            _ => {
                *at += 1;
                return;
            }
        };
        for sub in subs {
            let Some(item) = items.get(*at) else { return };
            let sub_ty = resolve_type(&sub, ctx);
            let elem_bytes = match sub_ty.unqualified() {
                Type::Array(elem, _) if resolve_type(elem, ctx).unqualified().is_integer() => {
                    Some(crate::types::size_bytes_ctx(&resolve_type(elem, ctx), ctx))
                }
                _ => None,
            };
            let whole = match item {
                Expr::ArrayDesignator { .. } | Expr::DesignatedInit { .. } => return,
                Expr::InitList(_) => true,
                Expr::Cast(_, boxed) => matches!(boxed.as_ref(), Expr::InitList(_)),
                Expr::StringLit(_) => elem_bytes == Some(1),
                Expr::WideStringLit(_) => elem_bytes.is_some(),
                // C99 6.7.8p13: an expression of the structure or union
                // type itself, not of its first member's.
                _ => expr_type(item, ctx).is_some_and(|t| match (resolve_type(&t, ctx).unqualified(), sub_ty.unqualified()) {
                    (Type::Struct { name: Some(a), .. }, Type::Struct { name: Some(b), .. })
                    | (Type::Union { name: Some(a), .. }, Type::Union { name: Some(b), .. }) => a == b,
                    (t @ (Type::Struct { .. } | Type::Union { .. }), sub) => t == sub,
                    _ => false,
                }),
            };
            if whole || !is_aggregate_type(&sub_ty, ctx) {
                *at += 1;
            } else {
                walk(&sub, items, at, ctx);
            }
        }
    }
    let mut at = 0;
    walk(ty, items, &mut at, ctx);
    at.max(1)
}

/// Walk the leaf scalar of a (possibly multi-dimensional) array type
/// and return its byte size if the leaf is a narrow scalar (`char`,
/// `unsigned char`, `bool`, `short`, `unsigned short`).  Returns None
/// for non-array types or arrays whose leaf is wider than 2 bytes.
/// Used to detect when an aggregate stack init should use byte-packed
/// flattening instead of the generic word-per-element path.
fn narrow_array_leaf_bytes(ty: &Type, ctx: &LowerCtx) -> Option<u32> {
    let mut current = resolve_type(ty, ctx);
    loop {
        match current.unqualified().clone() {
            Type::Array(elem, Some(_)) => {
                current = resolve_type(&elem, ctx);
            }
            other => {
                if matches!(
                    other.unqualified(),
                    Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
                ) {
                    return None;
                }
                let b = crate::types::size_bytes_ctx(&other, ctx);
                if b == 1 || b == 2 {
                    return Some(b);
                }
                return None;
            }
        }
    }
}

/// Flatten an arbitrarily nested array initializer into leaf-scalar
/// stores, recording each leaf's byte offset within the outermost
/// array and the lowered vreg holding its (already masked) value.
/// `byte_offset` is the starting byte offset of the current sub-array.
/// Designators (`[i] = v`) jump the inner cursor; positional items
/// advance one element each.  Mirrors the file-scope
/// `flatten_narrow_array_init` so locals and globals share the same
/// layout.
fn flatten_narrow_array_local(
    ctx: &mut LowerCtx,
    init: &Expr,
    ty: &Type,
    leaf_bytes: u32,
    byte_offset: u32,
    out: &mut Vec<(u32, VReg)>,
) -> Result<()> {
    let resolved = resolve_type(ty, ctx);
    match resolved.unqualified() {
        Type::Array(elem, Some(n)) => {
            let elem_bytes = crate::types::size_bytes_ctx(elem, ctx);
            // A string initializing a row of bytes (C99 6.7.8p14), with
            // or without braces: its bytes, then zeros to the row's end.
            // Taken leaf by leaf it stored the low byte of the literal's
            // address in the row's first element.
            let string = match init {
                Expr::StringLit(lit) => Some(lit),
                Expr::InitList(items) if items.len() == 1 => match &items[0] {
                    Expr::StringLit(lit) => Some(lit),
                    _ => None,
                },
                _ => None,
            };
            if let (Some(lit), 1) = (string, elem_bytes) {
                let bytes = crate::lex::literal_bytes(lit);
                for i in 0..*n {
                    let v = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(v, i64::from(bytes.get(i).copied().unwrap_or(0))));
                    out.push((byte_offset + i as u32, v));
                }
                return Ok(());
            }
            let items: &[Expr] = match init {
                Expr::InitList(items) => items.as_slice(),
                _ => {
                    return flatten_narrow_array_local(
                        ctx,
                        init,
                        elem,
                        leaf_bytes,
                        byte_offset,
                        out,
                    );
                }
            };
            let mut cursor: u32 = 0;
            for item in items {
                let (idx, inner) = match item {
                    Expr::ArrayDesignator { index, value } => {
                        let i = match index.as_ref() {
                            Expr::IntLit(v, _) => *v as u32,
                            _ => cursor,
                        };
                        (i, value.as_ref())
                    }
                    Expr::DesignatedInit { value, .. } => (cursor, value.as_ref()),
                    other => (cursor, other),
                };
                let inner_off = byte_offset + idx * elem_bytes;
                flatten_narrow_array_local(ctx, inner, elem, leaf_bytes, inner_off, out)?;
                cursor = idx + 1;
            }
            Ok(())
        }
        _ => {
            // Leaf scalar: lower the value and mask to leaf width.
            // C99 6.7.8 permits brace-elided scalar initializers wrapped
            // in extra braces (e.g. `signed char arr[3] = { 0, {1}, 2 };`),
            // which the parser delivers here as a single-element
            // `InitList`.  Peel that one wrapper before lowering;
            // multi-element or empty `InitList` at a scalar slot remains
            // a hard error.  Mirrors the file-scope
            // `flatten_narrow_array_init` peel.
            let scalar = match init {
                Expr::InitList(items) if items.len() == 1 => &items[0],
                Expr::InitList(_) => {
                    return Err(Error::Compile {
                        msg: format!(
                            "narrow array element requires a scalar initializer; \
                             got {init:?}"
                        ),
                    });
                }
                other => other,
            };
            let val = lower_expr(ctx, scalar)?;
            // Masking is a truncation, not a conversion: a float source
            // has to become an integer first.  Without this `signed char
            // a[1] = { f; }` masked the float's bit pattern, so 1.0f
            // stored as 0x00.
            let val = if ctx.is_float_vreg(val) {
                coerce_vreg_for(ctx, val, scalar, &resolved)
            } else {
                val
            };
            let mask_v = ctx.alloc_vreg();
            let mask = if leaf_bytes == 1 { 0xFFi64 } else { 0xFFFFi64 };
            ctx.emit(IrOp::LoadImm(mask_v, mask));
            let masked = ctx.alloc_vreg();
            ctx.emit(IrOp::BitAnd(masked, val, mask_v));
            out.push((byte_offset, masked));
            Ok(())
        }
    }
}

/// Initialise a byte-packed narrow-element array (any dimensionality)
/// from an aggregate init list.  Leaf-element stores share a 32-bit
/// word at four byte lanes (1-byte leaf) or two half-word lanes
/// (2-byte leaf).  Designators `[n] = v` write byte index `n *
/// elem_size`; positional items continue from the cursor.  Word
/// storage is written in one `Store` per word, accumulating multiple
/// leaves with shift-and-or.  Used for both `char` (`leaf_bytes=1`)
/// and `short` (`leaf_bytes=2`) leaf types so multi-dim layouts pack
/// contiguously across row boundaries.
fn lower_narrow_array_init(
    ctx: &mut LowerCtx,
    items: &[Expr],
    ty: &Type,
    slot_base: u32,
    num_words: u32,
    leaf_bytes: u32,
) -> Result<()> {
    // Walk the (possibly nested) init list into a flat list of
    // (byte_offset, leaf_vreg) entries.
    let outer_init = Expr::InitList(items.to_vec());
    let mut entries: Vec<(u32, VReg)> = Vec::new();
    flatten_narrow_array_local(ctx, &outer_init, ty, leaf_bytes, 0, &mut entries)?;

    // Bucket by word index (byte_off / 4).  A missing leaf stays zero
    // from the outer zero-fill that `lower_aggregate_init` emitted.
    let lane_bits: u32 = if leaf_bytes == 1 { 8 } else { 16 };
    let lane_mod: u32 = 4 / leaf_bytes;
    for wi in 0..num_words {
        let slot = slot_base + num_words - 1 - wi;
        let mut word_acc: Option<VReg> = None;
        for &(byte_off, v) in &entries {
            if byte_off / 4 != wi {
                continue;
            }
            let lane_idx = (byte_off / leaf_bytes) % lane_mod;
            let lane = lane_idx * lane_bits;
            let shifted = if lane == 0 {
                v
            } else {
                let sh = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(sh, lane as i64));
                let out = ctx.alloc_vreg();
                ctx.emit(IrOp::Shl(out, v, sh));
                out
            };
            word_acc = Some(match word_acc {
                None => shifted,
                Some(prev) => {
                    let merged = ctx.alloc_vreg();
                    ctx.emit(IrOp::BitOr(merged, prev, shifted));
                    merged
                }
            });
        }
        if let Some(w) = word_acc {
            emit_frame_slot_store_indirect(ctx, slot, w);
        }
    }
    Ok(())
}

/// Local-stack byte-packed init for a `char[]` / `unsigned char[]`
/// array; defers to the unified narrow-array path with a 1-byte leaf.
fn lower_byte_array_init(
    ctx: &mut LowerCtx,
    items: &[Expr],
    ty: &Type,
    slot_base: u32,
    num_words: u32,
) -> Result<()> {
    lower_narrow_array_init(ctx, items, ty, slot_base, num_words, 1)
}

/// Local-stack byte-packed init for a `short[]` / `unsigned short[]`
/// array; defers to the unified narrow-array path with a 2-byte leaf.
fn lower_short_array_init(
    ctx: &mut LowerCtx,
    items: &[Expr],
    ty: &Type,
    slot_base: u32,
    num_words: u32,
) -> Result<()> {
    lower_narrow_array_init(ctx, items, ty, slot_base, num_words, 2)
}

fn add_byte_offset(ctx: &mut LowerCtx, base_addr: VReg, byte_off: u32) -> VReg {
    if byte_off == 0 {
        return base_addr;
    }
    let off = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(off, byte_off as i64));
    let addr = ctx.alloc_vreg();
    ctx.emit(IrOp::Add(addr, base_addr, off));
    addr
}

fn lower_subword_aggregate_init(
    ctx: &mut LowerCtx,
    init: &Expr,
    ty: &Type,
    base_addr: VReg,
    byte_base: u32,
) -> Result<()> {
    let resolved = resolve_type(ty, ctx);
    match resolved.unqualified() {
        Type::Struct { .. } | Type::Union { .. } => {
            let fields = resolve_struct_fields(&resolved, ctx)
                .ok_or_else(|| Error::Compile {
                    msg: "nested aggregate initializer references unresolved tag".to_string(),
                })?
                .to_vec();
            let is_union = matches!(resolved.unqualified(), Type::Union { .. });
            let items = match init {
                Expr::InitList(items) => items.as_slice(),
                Expr::Cast(_, boxed) => match boxed.as_ref() {
                    Expr::InitList(items) => items.as_slice(),
                    _ => {
                        return Err(Error::Compile {
                            msg: "nested aggregate initializer requires braces".to_string(),
                        });
                    }
                },
                _ => {
                    return Err(Error::Compile {
                        msg: "nested aggregate initializer requires braces".to_string(),
                    });
                }
            };
            let mut cursor = 0usize;
            for item in items {
                let (fidx, inner) = match item {
                    Expr::DesignatedInit { field, value } => {
                        let idx = fields
                            .iter()
                            .position(|(n, _)| n == field)
                            .unwrap_or(cursor);
                        (idx, value.as_ref())
                    }
                    other => (cursor, other),
                };
                if fidx >= fields.len() {
                    break;
                }
                let (fname, fty) = fields[fidx].clone();
                let field_off = if is_union {
                    0
                } else {
                    let pack = aggregate_pack(&resolved, ctx);
                    crate::types::struct_field_layout_ctx(&fields, &fname, pack, ctx)
                        .map(|(off, _, _)| off)
                        .unwrap_or(0)
                };
                lower_subword_aggregate_init(ctx, inner, &fty, base_addr, byte_base + field_off)?;
                cursor = fidx + 1;
                if is_union {
                    break;
                }
            }
            Ok(())
        }
        Type::Array(elem, Some(n)) => {
            // A string initializing a byte array here, where the array
            // does not start on a word boundary: store its bytes.
            // Recursing into the element type instead handed the
            // literal to the scalar arm, which stored the low byte of
            // its address at offset 0 and nothing after it.
            let string = match init {
                Expr::StringLit(lit) => Some(lit.clone()),
                Expr::InitList(items) if items.len() == 1 => match &items[0] {
                    Expr::StringLit(lit) => Some(lit.clone()),
                    _ => None,
                },
                _ => None,
            };
            if let Some(lit) = string {
                if crate::types::size_bytes_ctx(elem, ctx) == 1 {
                    let bytes = crate::lex::literal_bytes(&lit);
                    for i in 0..*n {
                        let byte = bytes.get(i).copied().unwrap_or(0);
                        let val = ctx.alloc_vreg();
                        ctx.emit(IrOp::LoadImm(val, byte as i64));
                        let addr = add_byte_offset(ctx, base_addr, byte_base + i as u32);
                        emit_byte_store(ctx, addr, val);
                    }
                    return Ok(());
                }
            }
            let items = match init {
                Expr::InitList(items) => items.as_slice(),
                _ => {
                    return lower_subword_aggregate_init(ctx, init, elem, base_addr, byte_base);
                }
            };
            let elem_bytes = crate::types::size_bytes_ctx(elem, ctx).max(1);
            let mut cursor = 0u32;
            for item in items {
                let (idx, inner) = match item {
                    Expr::ArrayDesignator { index, value } => {
                        let i = match index.as_ref() {
                            Expr::IntLit(v, _) => *v as u32,
                            _ => cursor,
                        };
                        (i, value.as_ref())
                    }
                    other => (cursor, other),
                };
                lower_subword_aggregate_init(
                    ctx,
                    inner,
                    elem,
                    base_addr,
                    byte_base + idx * elem_bytes,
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
            let val = lower_expr(ctx, scalar)?;
            // The initializer converts to the member's type, the same as
            // an assignment to it would.  Only the 64-bit widening was
            // done here, so a float member took an integer's bits and an
            // integer member took a float's.
            let val = coerce_scalar_to_type(ctx, val, scalar, &resolved);
            let bytes = crate::types::size_bytes_ctx(&resolved, ctx);
            let addr = add_byte_offset(ctx, base_addr, byte_base);
            if bytes == 1 {
                emit_byte_store(ctx, addr, val);
            } else if bytes == 2 {
                if !byte_base.is_multiple_of(2) {
                    emit_unaligned_short_store(ctx, addr, val);
                } else {
                    emit_short_store(ctx, addr, val);
                }
            } else if ty_is_wide(&resolved, ctx) {
                if byte_base.is_multiple_of(4) {
                    ctx.emit(IrOp::Store(val, addr, 0));
                    let next = add_byte_offset(ctx, base_addr, byte_base + 4);
                    ctx.emit(IrOp::Store(val + 1, next, 0));
                } else {
                    emit_unaligned_longlong_store(ctx, addr, val);
                }
            } else if bytes == 4 {
                // A float is four bytes like any other word here: the
                // store writes the object representation either way, and
                // `#pragma pack` inside an array puts the member off a
                // word boundary as readily for a float as for a
                // uint32_t.  Refusing it here rejected the translation
                // unit.
                if byte_base.is_multiple_of(4) {
                    ctx.emit(IrOp::Store(val, addr, 0));
                } else {
                    emit_unaligned_word_store(ctx, addr, val);
                }
            } else if byte_base.is_multiple_of(4) {
                ctx.emit(IrOp::Store(val, addr, 0));
            } else {
                return Err(Error::NotImplemented(format!(
                    "unaligned {bytes}-byte nested aggregate leaf initializer"
                )));
            }
            Ok(())
        }
    }
}

/// Initialise a struct from an aggregate init list using real field
/// byte offsets.  Char / short fields at sub-word offsets share a
/// 32-bit word with their neighbours via byte-extract stores so the
/// layout matches what `struct_field_layout_ctx` reports to member-
/// access code.  Positional items walk fields in declaration order;
/// The type of a field reached through an anonymous struct or union member,
/// with the index of the anonymous member it lives in.  C11 6.7.2.1 p13
/// makes such a field a member of the enclosing struct, so a designator may
/// name it directly.
fn anon_member_field(fields: &[(String, Type)], target: &str) -> Option<(usize, Type)> {
    for (i, (name, ty)) in fields.iter().enumerate() {
        if !name.starts_with("__anon") {
            continue;
        }
        if let Type::Struct { fields: inner, .. } | Type::Union { fields: inner, .. } = ty {
            if let Some((_, t)) = inner.iter().find(|(n, _)| n == target) {
                return Some((i, t.clone()));
            }
            if let Some((_, t)) = anon_member_field(inner, target) {
                return Some((i, t));
            }
        }
    }
    None
}

/// `.field = v` designators jump to that field and subsequent
/// positional items continue from there.
/// Whether an earlier item set a byte of another member within the words
/// the member at `byte_off..end` takes: whole-word stores for it would
/// write over that byte.
fn overwrites_earlier(earlier: &[(u32, u32)], byte_off: u32, end: u32) -> bool {
    let (lo, hi) = (byte_off / 4 * 4, end.div_ceil(4) * 4);
    earlier.iter().any(|&(from, to)| from < hi && to > lo && (to <= byte_off || from >= end))
}

fn lower_struct_init(
    ctx: &mut LowerCtx,
    items: &[Expr],
    fields: &[(String, Type)],
    pack: u8,
    slot_base: u32,
    num_words: u32,
) -> Result<()> {
    let mut cursor: usize = 0;
    // The bytes each item so far set.
    let mut set: Vec<(u32, u32)> = Vec::new();
    for item in items {
        // Set when the designator names a field inside an anonymous member,
        // which is not in `fields` under its own name.
        let mut nested: Option<(String, Type)> = None;
        let (mut fidx, inner, positional) = match item {
            Expr::DesignatedInit { field, value } => {
                let idx = match fields.iter().position(|(n, _)| n == field) {
                    Some(idx) => idx,
                    None => match anon_member_field(fields, field) {
                        // struct_field_layout_ctx already resolves a name
                        // through anonymous members to an absolute offset,
                        // so only the type has to be recovered here.
                        Some((aidx, fty)) => {
                            nested = Some((field.clone(), fty));
                            aidx
                        }
                        // Unknown name: keep the old cursor fallback rather
                        // than refuse the program.
                        None => cursor,
                    },
                };
                (idx, value.as_ref(), false)
            }
            Expr::ArrayDesignator { .. } => {
                return Err(Error::Compile { msg: "`[...]` designating a member of a structure or union (C99 6.7.8p7)".to_string() });
            }
            other => (cursor, other, true),
        };
        if positional {
            while fidx < fields.len() && is_anonymous_bitfield_field(&fields[fidx], ctx) {
                fidx += 1;
            }
        }
        if fidx >= fields.len() {
            if positional {
                return Err(Error::Compile { msg: "an initializer past the last member of a structure (C99 6.7.8p2)".to_string() });
            }
            cursor = fidx + 1;
            continue;
        }
        let (fname, fty): (&str, &Type) = match &nested {
            Some((n, t)) => (n.as_str(), t),
            None => (fields[fidx].0.as_str(), &fields[fidx].1),
        };
        let Some((byte_off, bit_off, bit_width)) =
            crate::types::struct_field_layout_ctx(fields, fname, pack, ctx)
        else {
            cursor = fidx + 1;
            continue;
        };
        let word_off = byte_off / 4;
        if word_off >= num_words {
            cursor = fidx + 1;
            continue;
        }
        let elem_slot = slot_base + num_words - 1 - word_off;
        let end = byte_off + crate::types::size_bytes_ctx(&resolve_type(fty, ctx), ctx);
        let earlier = set.clone();
        set.push((byte_off, end));
        // Nested aggregate field with a brace-enclosed initializer:
        // `.in = { ... }` where `in` is itself a struct / array / union.
        // Recurse so the inner brace runs through its own
        // designator/cursor logic (with its own zero-fill).  Without
        // this, `lower_expr` would attempt to evaluate the InitList as
        // a scalar value and store a single garbage word, dropping the
        // sibling fields entirely.  A nested compound literal
        // `(type){...}` for the same field is equivalent at the
        // initializer level (C99 6.5.2.5 makes `{...}` and
        // A string initializing a byte-array member -- `.name = "ab"`
        // -- is not an init list and so never reached the recursion
        // below; it went to the scalar store, which wrote the low byte
        // of the literal's address and left the rest of the member
        // untouched.
        if matches!(inner, Expr::StringLit(_)) {
            let resolved_fty = resolve_type(fty, ctx);
            if matches!(resolved_fty.unqualified(), Type::Array(..)) {
                if byte_off % 4 == 0 {
                    let inner_words = crate::types::size_words_ctx(&resolved_fty, ctx).max(1);
                    let inner_base = elem_slot + 1 - inner_words;
                    if emit_string_into_byte_array(ctx, inner, fty, inner_base, inner_words) {
                        cursor = fidx + 1;
                        continue;
                    }
                } else {
                    // Off a word boundary the member is written byte by
                    // byte, the same route a braced list there takes.
                    let base_addr = ctx.alloc_vreg_ptr();
                    ctx.emit(IrOp::FrameAddr(
                        base_addr,
                        (slot_base + num_words - 1) as i32,
                    ));
                    lower_subword_aggregate_init(ctx, inner, fty, base_addr, byte_off)?;
                    cursor = fidx + 1;
                    continue;
                }
            }
        }

        // `(T){...}` interchangeable in initializer context); peel
        // its `Expr::Cast` wrapper so the same recursion applies.
        let init_list = match inner {
            Expr::InitList(items) => Some(items.as_slice()),
            Expr::Cast(_, boxed) => match boxed.as_ref() {
                Expr::InitList(items) => Some(items.as_slice()),
                _ => None,
            },
            _ => None,
        };
        if let Some(inner_items) = init_list {
            let resolved_fty = resolve_type(fty, ctx);
            let fty_is_aggregate = matches!(
                resolved_fty.unqualified(),
                Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
            );
            if fty_is_aggregate {
                let inner_words = crate::types::size_words_ctx(&resolved_fty, ctx).max(1);
                // Laid out by whole words the member also writes the
                // other members its first or last word holds: an earlier
                // item's `.m1 = 75` in byte 6 lost to `.m0 = {...}`, a
                // char[2][3] at byte 0.  Then it is stored by its bytes.
                if byte_off % 4 != 0 || overwrites_earlier(&earlier, byte_off, end) {
                    let base_addr = ctx.alloc_vreg_ptr();
                    ctx.emit(IrOp::FrameAddr(
                        base_addr,
                        (slot_base + num_words - 1) as i32,
                    ));
                    lower_subword_aggregate_init(ctx, inner, fty, base_addr, byte_off)?;
                    cursor = fidx + 1;
                    continue;
                }
                // Inner's deepest slot must coincide with the outer
                // field's deepest slot (`elem_slot`).  With the inner
                // call laying out word `i` at
                // `inner_base + inner_words - 1 - i`, equating its
                // word-0 slot to `elem_slot` gives
                // `inner_base = elem_slot - inner_words + 1`.
                let inner_base = elem_slot + 1 - inner_words;
                lower_aggregate_init(ctx, inner_items, fty, inner_base, inner_words, true)?;
                cursor = fidx + 1;
                continue;
            }
        }
        // Chained designator into an aggregate field: e.g. `.f.g = v` or
        // `.a[3] = v`.  The field is itself aggregate and the value is
        // another designator; recurse without zero-filling so sibling
        // designators on the same field coexist.
        if matches!(
            inner,
            Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. }
        ) {
            let resolved_fty = resolve_type(fty, ctx);
            let fty_is_aggregate = matches!(
                resolved_fty.unqualified(),
                Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
            );
            if fty_is_aggregate {
                let inner_words = crate::types::size_words_ctx(&resolved_fty, ctx).max(1);
                let inner_base = elem_slot + 1 - inner_words;
                lower_designator_into(ctx, inner, fty, inner_base, inner_words)?;
                cursor = fidx + 1;
                continue;
            }
        }
        // A complex member is two words; see the matching note in
        // `lower_aggregate_init`.
        if resolve_type(fty, ctx).unqualified().is_complex() {
            let pair = get_complex_operand(ctx, inner)?;
            emit_frame_slot_store_indirect(ctx, elem_slot, pair.real);
            emit_frame_slot_store_indirect(ctx, elem_slot - 1, pair.imag);
            cursor = fidx + 1;
            continue;
        }
        // A struct member initialized from a struct value is a copy of
        // all of it, as an assignment would be (C99 6.7.8p13).
        if is_struct_type(fty, ctx) && expr_type(inner, ctx).is_some_and(|t| is_struct_type(&t, ctx)) {
            let byte_size = crate::types::size_bytes_ctx(fty, ctx);
            let src_aligned = !lvalue_needs_unaligned_word_access(inner, ctx);
            let src_addr = lower_struct_expr_addr(ctx, inner)?;
            let base_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(base_addr, (slot_base + num_words - 1) as i32));
            let dst_addr = add_byte_offset(ctx, base_addr, byte_off);
            emit_struct_copy_exact_aligned(ctx, dst_addr, src_addr, byte_size, src_aligned, byte_off % 4 == 0);
            cursor = fidx + 1;
            continue;
        }

        let val = lower_expr(ctx, inner)?;
        let resolved_fty = resolve_type(fty, ctx);
        // A member initializer converts to the member's type, exactly as
        // an assignment to it would.  Only the 64-bit widening happened
        // here, so `struct { int t; float a; } p = {1, n};` stored n's
        // bits in a float member.  A bitfield keeps the raw value: the
        // masking below is its conversion.
        let val = if matches!(resolved_fty.unqualified(), Type::Bitfield(_, _)) {
            if ctx.is_double_vreg(val) {
                emit_from_double(ctx, val, &Type::Int)
            } else {
                val
            }
        } else {
            coerce_scalar_to_type(ctx, val, inner, fty)
        };
        if let Type::Bitfield(_, _) = resolved_fty.unqualified() {
            let bit_off = bit_off.unwrap_or(0);
            let width = bit_width.unwrap_or(32) as u32;
            let bit_pos = (byte_off % 4) * 8 + bit_off;
            let field_mask = if width >= 32 {
                u32::MAX as i64
            } else {
                ((1u32 << width) - 1) as i64
            };
            let mask_v = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(mask_v, field_mask));
            let val_bits = ctx.alloc_vreg();
            ctx.emit(IrOp::BitAnd(val_bits, val, mask_v));
            // The bits from `bit_pos` of the word in `slot`, `bits` of
            // them, are `v`'s low ones.
            let merge = |ctx: &mut LowerCtx, slot: u32, v: VReg, bit_pos: u32, bits: u32| {
                let placed = if bit_pos == 0 {
                    v
                } else {
                    let sh = ctx.alloc_vreg();
                    ctx.emit(IrOp::LoadImm(sh, bit_pos as i64));
                    let out = ctx.alloc_vreg();
                    ctx.emit(IrOp::Shl(out, v, sh));
                    out
                };
                let mask = if bits >= 32 { u32::MAX as u64 } else { (1u64 << bits) - 1 };
                let old = ctx.alloc_vreg();
                emit_frame_slot_load_indirect(ctx, old, slot);
                let clear_v = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(clear_v, !(mask.wrapping_shl(bit_pos) as i64)));
                let cleared = ctx.alloc_vreg();
                ctx.emit(IrOp::BitAnd(cleared, old, clear_v));
                let merged = ctx.alloc_vreg();
                ctx.emit(IrOp::BitOr(merged, cleared, placed));
                emit_frame_slot_store_indirect(ctx, slot, merged);
            };
            if bit_pos + width > 32 {
                // A packed field across a word: its high bits start the
                // next word, the slot below.
                let low = 32 - bit_pos;
                merge(ctx, elem_slot, val_bits, bit_pos, low);
                // Lshr takes the count negated, as LSHIFT does.
                let sh = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(sh, -(low as i64)));
                let high = ctx.alloc_vreg();
                ctx.emit(IrOp::Lshr(high, val_bits, sh));
                merge(ctx, elem_slot - 1, high, 0, width - low);
            } else {
                merge(ctx, elem_slot, val_bits, bit_pos, width);
            }
            cursor = fidx + 1;
            continue;
        }
        let fbytes = crate::types::size_bytes_ctx(fty, ctx);
        if fbytes == 2 && !byte_off.is_multiple_of(2) {
            let base_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(
                base_addr,
                (slot_base + num_words - 1) as i32,
            ));
            let addr = add_byte_offset(ctx, base_addr, byte_off);
            emit_unaligned_short_store(ctx, addr, val);
        } else if ty_is_wide(fty, ctx) && !byte_off.is_multiple_of(4) {
            let base_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(
                base_addr,
                (slot_base + num_words - 1) as i32,
            ));
            let addr = add_byte_offset(ctx, base_addr, byte_off);
            emit_unaligned_longlong_store(ctx, addr, val);
        } else if fbytes == 4 && !byte_off.is_multiple_of(4) {
            // A float is four bytes like any other word: the store
            // writes the object representation either way.  Excluding it
            // here dropped the whole initializer -- `#pragma pack(1)`
            // with a float member emitted no stores at all, and the
            // struct was left holding whatever the stack had.
            let base_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(
                base_addr,
                (slot_base + num_words - 1) as i32,
            ));
            let addr = add_byte_offset(ctx, base_addr, byte_off);
            emit_unaligned_word_store(ctx, addr, val);
        } else if fbytes == 1 {
            // Char-width field: merge into the containing word via
            // byte-extract store, preserving any neighbouring bytes
            // already present in the same word.
            let lane = (byte_off % 4) * 8;
            let ff = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(ff, 0xFF));
            let val_byte = ctx.alloc_vreg();
            ctx.emit(IrOp::BitAnd(val_byte, val, ff));
            let placed = if lane == 0 {
                val_byte
            } else {
                let sh = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(sh, lane as i64));
                let out = ctx.alloc_vreg();
                ctx.emit(IrOp::Shl(out, val_byte, sh));
                out
            };
            // Read-modify-write the word so earlier byte fields
            // already written to the same slot survive.
            let old = ctx.alloc_vreg();
            emit_frame_slot_load_indirect(ctx, old, elem_slot);
            let mask_v = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(mask_v, !(0xFFi64 << lane) & 0xFFFFFFFF));
            let cleared = ctx.alloc_vreg();
            ctx.emit(IrOp::BitAnd(cleared, old, mask_v));
            let merged = ctx.alloc_vreg();
            ctx.emit(IrOp::BitOr(merged, cleared, placed));
            emit_frame_slot_store_indirect(ctx, elem_slot, merged);
        } else if fbytes == 2 {
            // 16-bit field: merge into the containing word via
            // halfword-extract store. A `short` at byte-offset 2 sits
            // in the high half of word 0 alongside earlier byte/short
            // fields in the low half (e.g. `struct { int8_t f0;
            // uint16_t f1; }`).  A plain word Store at `elem_slot`
            // here would clobber those earlier fields with the new
            // halfword value in the LOW half of the word -- losing
            // f0 and putting f1's bytes at the wrong byte offset.
            let lane = (byte_off % 4) * 8;
            let ffff = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(ffff, 0xFFFF));
            let val_half = ctx.alloc_vreg();
            ctx.emit(IrOp::BitAnd(val_half, val, ffff));
            let placed = if lane == 0 {
                val_half
            } else {
                let sh = ctx.alloc_vreg();
                ctx.emit(IrOp::LoadImm(sh, lane as i64));
                let out = ctx.alloc_vreg();
                ctx.emit(IrOp::Shl(out, val_half, sh));
                out
            };
            let old = ctx.alloc_vreg();
            emit_frame_slot_load_indirect(ctx, old, elem_slot);
            let mask_v = ctx.alloc_vreg();
            ctx.emit(IrOp::LoadImm(mask_v, !(0xFFFFi64 << lane) & 0xFFFFFFFF));
            let cleared = ctx.alloc_vreg();
            ctx.emit(IrOp::BitAnd(cleared, old, mask_v));
            let merged = ctx.alloc_vreg();
            ctx.emit(IrOp::BitOr(merged, cleared, placed));
            emit_frame_slot_store_indirect(ctx, elem_slot, merged);
        } else {
            // Wider (word-aligned) field: store the whole scalar. 64-bit
            // fields occupy two aggregate words in increasing byte-offset
            // order; direct frame Store64 uses scalar-local layout, so write
            // the two aggregate words explicitly here.
            emit_frame_slot_store_indirect(ctx, elem_slot, val);
            if ty_is_wide(fty, ctx) && word_off + 1 < num_words {
                emit_frame_slot_store_indirect(ctx, elem_slot - 1, val + 1);
            }
        }
        cursor = fidx + 1;
    }
    Ok(())
}

fn is_anonymous_bitfield_field((name, ty): &(String, Type), ctx: &LowerCtx) -> bool {
    name.starts_with("__anon")
        && matches!(resolve_type(ty, ctx).unqualified(), Type::Bitfield(_, _))
}

/// Apply a single chained designator expression (`[i].field = v`,
/// `.field[j] = v`, `[i][j] = v`, possibly deeper) to a sub-aggregate
/// at `slot_base..slot_base+num_words` of type `ty`, WITHOUT zero-
/// filling.  The non-zero-fill is essential: sibling designators
/// targeting the same outer index (e.g. `[0].x = 1, [0].y = 2`) must
/// coexist, and the outer `lower_aggregate_init` already zeroed the
/// whole aggregate up front.  At each level we resolve the head
/// designator's slot offset, then either recurse (if the value is
/// another designator and the head's target type is itself aggregate)
/// or fall through to the scalar store at the leaf slot.  Brace-
/// enclosed nested init lists at the leaf delegate to
/// `lower_aggregate_init` (which does zero-fill its own sub-aggregate,
/// matching C99 semantics — a brace-enclosed designated initializer
/// like `[0] = {1,2}` reinitialises the entire element).
fn lower_designator_into(
    ctx: &mut LowerCtx,
    expr: &Expr,
    ty: &Type,
    slot_base: u32,
    num_words: u32,
) -> Result<()> {
    let resolved_ty = resolve_type(ty, ctx);
    let resolved_pack = aggregate_pack(&resolved_ty, ctx);
    match expr {
        Expr::ArrayDesignator { index, value } => {
            let idx = match index.as_ref() {
                Expr::IntLit(v, _) => *v as u32,
                _ => 0,
            };
            let (elem_bytes, elem_words) = match resolved_ty.unqualified() {
                Type::Array(elem_ty, _) => (
                    crate::types::size_bytes_ctx(elem_ty, ctx).max(1),
                    crate::types::size_words_ctx(elem_ty, ctx).max(1),
                ),
                _ => (4, 1),
            };
            let byte_off = idx.saturating_mul(elem_bytes);
            let word_off = byte_off / 4;
            if word_off >= num_words {
                return Ok(());
            }
            let elem_slot = slot_base + num_words - 1 - word_off;
            if let Type::Array(elem_ty, _) = resolved_ty.unqualified() {
                let inner_base = elem_slot + 1 - elem_words;
                lower_designator_or_scalar(
                    ctx,
                    value,
                    elem_ty,
                    inner_base,
                    elem_slot,
                    elem_words,
                    byte_off % 4,
                )?;
            }
            Ok(())
        }
        Expr::DesignatedInit { field, value } => {
            let fields = resolve_struct_fields(&resolved_ty, ctx).map(|f| f.to_vec());
            if let Some(fields) = fields {
                if let Some((byte_off, fty)) =
                    struct_field_offset(&fields, field, resolved_pack, ctx)
                {
                    let word_off = if is_union_type(&resolved_ty, ctx) {
                        0
                    } else {
                        byte_off / 4
                    };
                    if word_off >= num_words {
                        return Ok(());
                    }
                    let elem_slot = slot_base + num_words - 1 - word_off;
                    let fty_words = crate::types::size_words_ctx(&fty, ctx).max(1);
                    let inner_base = elem_slot + 1 - fty_words;
                    lower_designator_or_scalar(
                        ctx,
                        value,
                        &fty,
                        inner_base,
                        elem_slot,
                        fty_words,
                        byte_off % 4,
                    )?;
                }
            }
            Ok(())
        }
        _ => {
            // Should not reach here with a non-designator at the top
            // level — caller checks before invoking.  Fall through to
            // scalar store at slot_base + num_words - 1 to be safe.
            let val = lower_expr(ctx, expr)?;
            emit_frame_slot_store_indirect(ctx, slot_base + num_words - 1, val);
            Ok(())
        }
    }
}

/// Helper used by `lower_designator_into` after one level of designator
/// has been resolved to a target sub-aggregate or scalar slot.  Handles
/// (a) further chained designators (recurse), (b) brace-enclosed nested
/// init lists (delegate to `lower_aggregate_init`, which zero-fills the
/// inner aggregate per C99), or (c) a leaf scalar value (direct store
/// at `leaf_slot`).
fn lower_designator_or_scalar(
    ctx: &mut LowerCtx,
    value: &Expr,
    target_ty: &Type,
    inner_base: u32,
    leaf_slot: u32,
    inner_words: u32,
    byte_lane: u32,
) -> Result<()> {
    let resolved_target = resolve_type(target_ty, ctx);
    let target_is_aggregate = matches!(
        resolved_target.unqualified(),
        Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
    );
    match value {
        Expr::DesignatedInit { .. } | Expr::ArrayDesignator { .. } if target_is_aggregate => {
            lower_designator_into(ctx, value, target_ty, inner_base, inner_words)
        }
        Expr::InitList(items) if target_is_aggregate => {
            lower_aggregate_init(ctx, items, target_ty, inner_base, inner_words, true)
        }
        Expr::Cast(_, boxed)
            if target_is_aggregate && matches!(boxed.as_ref(), Expr::InitList(_)) =>
        {
            if let Expr::InitList(items) = boxed.as_ref() {
                lower_aggregate_init(ctx, items, target_ty, inner_base, inner_words, true)?;
            }
            Ok(())
        }
        _ => {
            let inner = strip_designator(value);
            let val = lower_expr(ctx, inner)?;
            let val = if ty_is_double(target_ty, ctx) || ctx.is_double_vreg(val) {
                coerce_scalar_to_type(ctx, val, inner, target_ty)
            } else if ty_is_long_long(target_ty, ctx) && !ctx.is_64bit_vreg(val) {
                widen_or_convert_to_64(ctx, val, inner, target_ty)
            } else {
                val
            };
            let fbytes = crate::types::size_bytes_ctx(target_ty, ctx);
            if fbytes == 1 {
                let base_addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(base_addr, leaf_slot as i32));
                let addr = add_byte_offset(ctx, base_addr, byte_lane);
                emit_byte_store(ctx, addr, val);
            } else if fbytes == 2 {
                let base_addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(base_addr, leaf_slot as i32));
                let addr = add_byte_offset(ctx, base_addr, byte_lane);
                if byte_lane.is_multiple_of(2) {
                    emit_short_store(ctx, addr, val);
                } else {
                    emit_unaligned_short_store(ctx, addr, val);
                }
            } else if ty_is_wide(target_ty, ctx) && byte_lane != 0 {
                let base_addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(base_addr, leaf_slot as i32));
                let addr = add_byte_offset(ctx, base_addr, byte_lane);
                emit_unaligned_longlong_store(ctx, addr, val);
            } else if fbytes == 4 && !resolved_target.is_float() && byte_lane != 0 {
                let base_addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(base_addr, leaf_slot as i32));
                let addr = add_byte_offset(ctx, base_addr, byte_lane);
                emit_unaligned_word_store(ctx, addr, val);
            } else {
                emit_frame_slot_store_indirect(ctx, leaf_slot, val);
                if ty_is_wide(target_ty, ctx) && inner_words > 1 {
                    emit_frame_slot_store_indirect(ctx, leaf_slot - 1, val + 1);
                }
            }
            Ok(())
        }
    }
}

/// Peel a designator wrapper, returning the inner value expression.
/// Used in scalar contexts where designators are meaningless but may
/// still appear syntactically (e.g. `int x = {.f = 5}` — degenerate).
fn strip_designator(expr: &Expr) -> &Expr {
    match expr {
        Expr::DesignatedInit { value, .. } | Expr::ArrayDesignator { value, .. } => {
            strip_designator(value)
        }
        other => other,
    }
}

/// Lower a C99 compound literal: `(type){init-list}`.
///
/// Allocates a temporary stack slot, initializes it via the shared
/// `lower_aggregate_init` path (honouring designators, zero-fill, and the
/// deepest-slot-first layout aggregates require on a downward-growing
/// stack), then returns an rvalue appropriate for the type: aggregates
/// (array / struct / union) decay to the base address of the storage;
/// scalars are loaded back into a vreg.
fn lower_compound_literal(ctx: &mut LowerCtx, ty: &Type, items: &[Expr]) -> Result<VReg> {
    // C99 6.7.8p22: an array of unknown size in a compound literal takes
    // its size from the initializer list.  Re-form the type as a sized
    // array before we compute its word count, or the unsized form reports
    // size 0 and we truncate storage to a single word.
    let resolved_ty = resolve_type(ty, ctx);
    let resolved_ty = match resolved_ty {
        Type::Array(elem, None) => Type::Array(elem, Some(crate::ast::init_list_len(items, const_i64_expr))),
        other => other,
    };
    let num_words = crate::types::size_words_ctx(&resolved_ty, ctx).max(1);
    let slot = ctx.alloc_block_frame(num_words);

    let is_aggregate = matches!(
        resolved_ty,
        Type::Array(..) | Type::Struct { .. } | Type::Union { .. }
    );
    let is_array = matches!(resolved_ty, Type::Array(..));

    // A wide scalar literal -- `(long long){v}` -- needs both of its words.
    // The degenerate scalar arm of `lower_aggregate_init` writes one 32-bit
    // word and the scalar read-back below loads one, so the high half came
    // from re-extending the low half rather than from the value itself.
    if !is_aggregate && num_words > 1 && ty_is_wide(&resolved_ty, ctx) {
        let inner = items.first().ok_or_else(|| Error::Compile {
            msg: "compound literal requires an initializer".to_string(),
        })?;
        let inner = strip_designator(inner);
        let val = lower_expr(ctx, inner)?;
        let val = coerce_scalar_to_type(ctx, val, inner, &resolved_ty);
        let storage_slot = slot + num_words - 1;
        ctx.emit(IrOp::Store64(val, 0, storage_slot as i32));
        let dst = alloc_wide(ctx, &resolved_ty);
        ctx.emit(IrOp::Load64(dst, 0, storage_slot as i32));
        return Ok(dst);
    }

    lower_aggregate_init(ctx, items, &resolved_ty, slot, num_words, is_aggregate)?;

    if is_array {
        // C99 6.3.2.1: an array rvalue decays to a pointer to its first
        // element.  The init helper places element 0 at the deepest slot
        // so callers can walk upward through valid storage on a
        // downward-growing stack; return that slot's address.
        let base_slot = slot + num_words - 1;
        let dst = ctx.alloc_vreg_ptr();
        ctx.emit(IrOp::FrameAddr(dst, base_slot as i32));
        return Ok(dst);
    }

    // Struct / union compound-literal rvalues do NOT decay: by-value
    // callers (function-argument passing, struct return, struct
    // assignment) detect the struct type and route through
    // `lower_struct_expr_addr` which has its own `Expr::Cast(_, InitList)`
    // arm.  If `lower_expr` is reached directly for a struct compound
    // literal (e.g. evaluated for side effects) all that matters is that
    // the initializer stores have run; the returned scalar is unused
    // beyond satisfying the VReg contract, so load word 0 as a
    // placeholder.

    // Scalar compound literal: return the loaded value.
    let dst = if resolved_ty.is_float() {
        ctx.alloc_vreg_float()
    } else {
        ctx.alloc_vreg()
    };
    ctx.emit(IrOp::Load(dst, 0, slot as i32));
    Ok(dst)
}

/// `resolve_type` without the copy.
fn resolve_type_ref<'a>(ty: &'a Type, ctx: &'a LowerCtx) -> &'a Type {
    crate::types::peel(ty, ctx)
}

/// Resolve a type through typedefs to its underlying type.
fn resolve_type(ty: &Type, ctx: &LowerCtx) -> Type {
    resolve_type_ref(ty, ctx).clone()
}

/// The deepest arm of a `?:`, or right operand of `&&` or `||`, evaluated
/// unconditionally (see `lower_ternary`).
const MAX_SPECULATED_DEPTH: u32 = 32;

/// The deepest operand left to its turn when the order is open
/// (`lower_unsequenced`): deeper than any the programs selcc is tested
/// on have, so that their code stays as it was.
const MAX_IN_TURN_DEPTH: u32 = 256;

/// The deepest guard whose dereferences make an operand safe to evaluate
/// unconditionally (see `speculatable_after`).
const MAX_GUARD_DEPTH: u32 = 256;

fn lower_ternary(
    ctx: &mut LowerCtx,
    cond: &Expr,
    then_expr: &Expr,
    else_expr: &Expr,
) -> Result<VReg> {
    let branch_assigned = || {
        let mut branch_assigned = HashSet::default();
        collect_assigned_expr(then_expr, &mut branch_assigned);
        collect_assigned_expr(else_expr, &mut branch_assigned);
        branch_assigned
    };

    let result_ty = ternary_scalar_result_type(ctx, then_expr, else_expr);
    let result_is_64 = result_ty.as_ref().is_some_and(|t| ty_is_wide(t, ctx));
    let result = if result_is_64 {
        let double = result_ty.as_ref().is_some_and(|t| ty_is_double(t, ctx));
        ctx.alloc_pair_for(double)
    } else if result_ty.as_ref().is_some_and(|t| t.is_float()) {
        ctx.alloc_vreg_float()
    } else {
        ctx.alloc_vreg()
    };

    if let Some(cond_value) = const_condition_i64_expr(ctx, cond) {
        let chosen = if cond_value != 0 {
            then_expr
        } else {
            else_expr
        };
        return lower_ternary_arm(ctx, chosen, result_ty.as_ref(), result_is_64);
    }

    // Branchless select for a 32-bit result whose arms are both safe to
    // evaluate unconditionally: compute both arms, then a conditional move
    // picks the right one based on the condition's flags. Removes the two
    // branches a ternary otherwise needs (common in inlined shift guards,
    // and in a float's `a > b ? a : b`, the move a copy of its bits).
    // Not for an arm nested deeper than `MAX_SPECULATED_DEPTH`: both arms
    // of every select in it would be live at once, and a chain of a
    // thousand `?:` held a thousand values, which the allocator's graph
    // took in the square of.
    if !result_is_64
        && crate::ast::expr_depth(then_expr).max(crate::ast::expr_depth(else_expr)) <= MAX_SPECULATED_DEPTH
        && speculatable_after(ctx, cond, then_expr)
        && speculatable_after(ctx, cond, else_expr)
    {
        let tv = lower_ternary_arm(ctx, then_expr, result_ty.as_ref(), result_is_64)?;
        let ev = lower_ternary_arm(ctx, else_expr, result_ty.as_ref(), result_is_64)?;
        ctx.emit(IrOp::Copy(result, ev));
        let c = lower_expr(ctx, cond)?;
        lower_compare_scalar_to_zero(ctx, c);
        ctx.emit(IrOp::CondMove(result, tv, Cond::Ne));
        invalidate_const_locals_with(ctx, branch_assigned);
        return Ok(result);
    }

    let else_label = ctx.alloc_label();
    let end_label = ctx.alloc_label();

    lower_branch_if_false(ctx, cond, else_label)?;
    let base_const_locals = ctx.const_locals.clone();
    let base_const_float_locals = ctx.const_float_locals.clone();
    let base_const_bitfield_locals = ctx.const_bitfield_locals.clone();

    // Then branch.
    let then_val = lower_ternary_arm(ctx, then_expr, result_ty.as_ref(), result_is_64)?;
    if result_is_64 {
        ctx.emit(IrOp::Copy64(result, then_val));
    } else {
        ctx.emit(IrOp::Copy(result, then_val));
    }
    ctx.emit(IrOp::Branch(end_label));
    ctx.const_locals = base_const_locals.clone();
    ctx.const_float_locals = base_const_float_locals.clone();
    ctx.const_bitfield_locals = base_const_bitfield_locals.clone();

    // Else branch.
    ctx.emit(IrOp::Label(else_label));
    let else_val = lower_ternary_arm(ctx, else_expr, result_ty.as_ref(), result_is_64)?;
    if result_is_64 {
        ctx.emit(IrOp::Copy64(result, else_val));
    } else {
        ctx.emit(IrOp::Copy(result, else_val));
    }
    ctx.emit(IrOp::Label(end_label));
    ctx.const_locals = base_const_locals;
    ctx.const_float_locals = base_const_float_locals;
    ctx.const_bitfield_locals = base_const_bitfield_locals;
    invalidate_const_locals_with(ctx, branch_assigned);

    Ok(result)
}

fn lower_ternary_arm(
    ctx: &mut LowerCtx,
    expr: &Expr,
    result_ty: Option<&Type>,
    result_is_64: bool,
) -> Result<VReg> {
    let val = lower_expr(ctx, expr)?;
    if let Some(ty) = result_ty.filter(|ty| ty_is_double(ty, ctx) || ctx.is_double_vreg(val)) {
        return Ok(coerce_scalar_to_type(ctx, val, expr, ty));
    }
    let val_is_64 = ctx.is_64bit_vreg(val);
    if result_is_64 {
        return Ok(if val_is_64 {
            val
        } else {
            widen_to_64(ctx, val, expr)
        });
    }
    let val = if val_is_64 {
        match result_ty {
            Some(ty) => narrow_or_convert_from_64(ctx, val, expr, ty),
            None => {
                let tmp = ctx.alloc_vreg();
                ctx.emit(IrOp::LongLongToInt(tmp, val));
                tmp
            }
        }
    } else {
        val
    };
    Ok(if let Some(ty) = result_ty {
        coerce_vreg_for(ctx, val, expr, ty)
    } else {
        val
    })
}

fn ternary_scalar_result_type(ctx: &LowerCtx, then_expr: &Expr, else_expr: &Expr) -> Option<Type> {
    // Resolve before asking anything about the type.  `is_integer` and
    // `integer_promoted` both match on concrete variants and see straight
    // past a Typedef, so a `uint8_t` arm was neither recognised as an
    // integer nor promoted -- the same oversight that made `~someUint8`
    // unsigned.  No probe reaches a wrong answer through here today; this
    // keeps it that way.
    let tt = resolve_type(&expr_type(then_expr, ctx)?, ctx);
    let et = resolve_type(&expr_type(else_expr, ctx)?, ctx);
    if (tt.is_integer() || tt.is_float()) && (et.is_integer() || et.is_float()) {
        let pt = tt.integer_promoted();
        let pe = et.integer_promoted();
        if pt.is_float() || pe.is_float() {
            return Some(Type::usual_arithmetic_conversion(&pt, &pe));
        }
        if pt.is_integer() && pe.is_integer() {
            return Some(Type::usual_arithmetic_conversion(&pt, &pe));
        }
    }
    // An array arm is a pointer to its first element (C99 6.3.2.1p3); kept
    // an array, `c ? "1" : row` was narrowed to the two bytes of `char[2]`.
    match tt.unqualified() {
        Type::Array(elem, _) => Some(Type::Pointer(elem.clone())),
        _ => Some(tt),
    }
}

/// Check whether a type is an aggregate in the C99 sense (struct, union,
/// or array). Aggregates, when used as an rvalue, decay to their address
/// rather than a loaded scalar value; callers that lower `Expr::Member` /
/// `Expr::Arrow` to a value must treat them specially.
fn is_aggregate_type(ty: &Type, ctx: &LowerCtx) -> bool {
    match ty {
        Type::Struct { .. } | Type::Union { .. } | Type::Array(_, _) => true,
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => is_aggregate_type(inner, ctx),
        Type::Typedef(name) => {
            if let Some(td_ty) = ctx.resolve_typedef(name) {
                return is_aggregate_type(td_ty, ctx);
            }
            // Typedef may alias a struct tag directly.
            for (def_name, def_fields) in ctx.struct_defs.iter() {
                if def_name == name && !def_fields.is_empty() {
                    return true;
                }
            }
            false
        }
        _ => false,
    }
}

/// Check whether a type resolves to a struct or union (multi-word aggregate).
fn is_struct_type(ty: &Type, ctx: &LowerCtx) -> bool {
    match ty {
        Type::Struct { .. } | Type::Union { .. } => true,
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => is_struct_type(inner, ctx),
        Type::Typedef(name) => {
            if let Some(td_ty) = ctx.resolve_typedef(name) {
                return is_struct_type(td_ty, ctx);
            }
            false
        }
        _ => false,
    }
}

/// Get the size in words of a type, resolving typedefs and named struct
/// references through the context. Thin wrapper over `size_words_ctx`
/// kept for readability at call sites that historically used it.
fn type_size_words(ty: &Type, ctx: &LowerCtx) -> u32 {
    crate::types::size_words_ctx(ty, ctx)
}

/// Check whether a type resolves to a function pointer, following typedefs.
/// Whether `ty` is itself a pointer to a function, as opposed to a
/// pointer to one.  `is_function_ptr_type` looks through `Pointer`,
/// which is what a call site wants -- `(*pp)(x)` ends at a function
/// either way -- but `*pp` on an `int (**pp)(int)` is a real load, and
/// treating it as the no-op that `*fp` is returned the address of the
/// pointer instead of the pointer.
fn is_direct_function_ptr_type(ty: &Type, ctx: &LowerCtx) -> bool {
    match ty {
        Type::FunctionPtr { .. } => true,
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => is_direct_function_ptr_type(inner, ctx),
        Type::Typedef(name) => ctx
            .resolve_typedef(name)
            .is_some_and(|t| is_direct_function_ptr_type(t, ctx)),
        _ => false,
    }
}

fn is_function_ptr_type(ty: &Type, ctx: &LowerCtx) -> bool {
    match ty {
        Type::FunctionPtr { .. } => true,
        Type::Pointer(inner) => is_function_ptr_type(inner, ctx),
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => is_function_ptr_type(inner, ctx),
        Type::Typedef(name) => {
            if let Some(td_ty) = ctx.resolve_typedef(name) {
                return is_function_ptr_type(td_ty, ctx);
            }
            false
        }
        _ => false,
    }
}

/// Emit a word-by-word copy from src_addr to dst_addr for `num_words` words.
fn emit_struct_copy(ctx: &mut LowerCtx, dst_addr: VReg, src_addr: VReg, num_words: u32) {
    let stride = if num_words > 1 {
        let stride = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(stride, 4));
        Some(stride)
    } else {
        None
    };
    let mut src_word_addr = src_addr;
    let mut dst_word_addr = dst_addr;
    for i in 0..num_words {
        // Keep the indirect Load/Store offset at zero. The isel path
        // carries non-zero indirect offsets through an i8 instruction
        // field, so byte offset 128 would otherwise wrap to -128 in
        // large aggregate copies.
        let tmp = ctx.alloc_vreg();
        ctx.emit(IrOp::Load(tmp, src_word_addr, 0));
        ctx.emit(IrOp::Store(tmp, dst_word_addr, 0));
        if i + 1 < num_words {
            let stride = stride.expect("stride exists for multi-word copy");
            let next_src = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::Add(next_src, src_word_addr, stride));
            src_word_addr = next_src;
            let next_dst = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::Add(next_dst, dst_word_addr, stride));
            dst_word_addr = next_dst;
        }
    }
}

/// Emit an exact-size aggregate assignment copy. Unlike `emit_struct_copy`,
/// this never rounds the object size up to a full word at the destination,
/// so assigning `struct { short x; }` into a packed array element preserves
/// the neighboring element that shares the same 32-bit storage word.
/// Copy `byte_size` bytes from `src_addr` to `dst_addr`. When the source or
/// destination is known to be word-aligned (`src_aligned` / `dst_aligned`),
/// the word-sized chunks use plain aligned Load/Store instead of the
/// shift-and-mask unaligned sequence — a large win for struct/union copies of
/// word-aligned aggregates (e.g. an array element `g[i] = v`), which would
/// otherwise emit ~7 instructions per word.
fn emit_struct_copy_exact_aligned(
    ctx: &mut LowerCtx,
    dst_addr: VReg,
    src_addr: VReg,
    byte_size: u32,
    src_aligned: bool,
    dst_aligned: bool,
) {
    let mut byte_off = 0;
    while byte_off + 4 <= byte_size {
        let src = add_byte_offset(ctx, src_addr, byte_off);
        let dst = add_byte_offset(ctx, dst_addr, byte_off);
        let val = if src_aligned {
            let v = ctx.alloc_vreg();
            ctx.emit(IrOp::Load(v, src, 0));
            v
        } else {
            emit_unaligned_word_load(ctx, src)
        };
        if dst_aligned {
            ctx.emit(IrOp::Store(val, dst, 0));
        } else {
            emit_unaligned_word_store(ctx, dst, val);
        }
        byte_off += 4;
    }
    if byte_off + 2 <= byte_size {
        let src = add_byte_offset(ctx, src_addr, byte_off);
        let dst = add_byte_offset(ctx, dst_addr, byte_off);
        let val = emit_unaligned_short_load(ctx, src, false);
        emit_unaligned_short_store(ctx, dst, val);
        byte_off += 2;
    }
    if byte_off < byte_size {
        let src = add_byte_offset(ctx, src_addr, byte_off);
        let dst = add_byte_offset(ctx, dst_addr, byte_off);
        let val = emit_byte_load(ctx, src, false);
        emit_byte_store(ctx, dst, val);
    }
}

/// Lower an expression that produces a struct value, returning the address
/// of the struct on the stack rather than loading a single word.
fn lower_struct_return_call_into_frame(
    ctx: &mut LowerCtx,
    expr: &Expr,
    storage_slot: u32,
    target_words: u32,
) -> Result<bool> {
    match expr {
        Expr::Call { name, args } => {
            let ret_ty = callee_return_type(ctx, name);
            if !ret_ty.as_ref().is_some_and(|t| is_struct_type(t, ctx)) {
                return Ok(false);
            }
            let ret_words = ret_ty
                .as_ref()
                .map_or(target_words, |ty| type_size_words(ty, ctx).max(1));
            if ret_words != target_words {
                return Ok(false);
            }
            let param_tys_owned: Option<Vec<Type>> = lookup_callee_param_types(ctx, name)
                .map(|p| p.to_vec())
                .or_else(|| {
                    expr_function_ptr_param_types(&Expr::Ident(name.clone()), ctx)
                        .map(|p| p.to_vec())
                });
            let arg_vregs = lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
            let dst_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
            let callee_ty = ctx.local_types.get(name).or_else(|| ctx.globals.get(name));
            if callee_ty.is_some_and(|t| is_function_ptr_type(t, ctx)) {
                let addr = lower_expr(ctx, &Expr::Ident(name.clone()))?;
                let va = expr_indirect_call_reg_args(&Expr::Ident(name.clone()), ctx);
                ctx.emit(IrOp::CallIndirectStruct {
                    addr,
                    args: arg_vregs,
                    dst_addr,
                    num_words: target_words,
                    reg_args: va,
                });
            } else {
                ctx.emit(IrOp::CallStruct {
                    name: name.clone(),
                    args: arg_vregs,
                    dst_addr,
                    num_words: target_words,
                });
            }
            Ok(true)
        }
        Expr::CallIndirect { func_expr, args } => {
            let ret_ty = expr_function_ptr_ret_type(func_expr, ctx);
            if !ret_ty.as_ref().is_some_and(|t| is_struct_type(t, ctx)) {
                return Ok(false);
            }
            let ret_words = ret_ty
                .as_ref()
                .map_or(target_words, |ty| type_size_words(ty, ctx).max(1));
            if ret_words != target_words {
                return Ok(false);
            }
            let fn_addr = lower_expr(ctx, func_expr)?;
            let param_tys_owned: Option<Vec<Type>> =
                expr_function_ptr_param_types(func_expr, ctx).map(|p| p.to_vec());
            let arg_vregs = lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
            let dst_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
            let va = expr_indirect_call_reg_args(func_expr, ctx);
            ctx.emit(IrOp::CallIndirectStruct {
                addr: fn_addr,
                args: arg_vregs,
                dst_addr,
                num_words: target_words,
                reg_args: va,
            });
            Ok(true)
        }
        _ => Ok(false),
    }
}

fn lower_struct_expr_addr(ctx: &mut LowerCtx, expr: &Expr) -> Result<VReg> {
    mark_escapes(ctx, expr);
    match expr {
        Expr::Ident(_) | Expr::Member(..) | Expr::Arrow(..) | Expr::Deref(..) | Expr::Index(..) => {
            lower_lvalue_addr(ctx, expr)
        }
        Expr::Assign { target, value } => {
            let target_ty = expr_type(target, ctx);
            if target_ty.as_ref().is_some_and(|t| is_struct_type(t, ctx)) {
                let byte_size = target_ty
                    .as_ref()
                    .map_or(4, |t| crate::types::size_bytes_ctx(t, ctx));
                let src_aligned = !lvalue_needs_unaligned_word_access(value, ctx);
                let dst_aligned = !lvalue_needs_unaligned_word_access(target, ctx);
                let src_addr = lower_struct_expr_addr(ctx, value)?;
                let dst_addr = lower_lvalue_addr(ctx, target)?;
                emit_struct_copy_exact_aligned(
                    ctx,
                    dst_addr,
                    src_addr,
                    byte_size,
                    src_aligned,
                    dst_aligned,
                );
                return Ok(dst_addr);
            }

            let val = lower_expr(ctx, expr)?;
            let slot = ctx.alloc_stack_slot();
            ctx.emit(IrOp::Store(val, 0, slot as i32));
            let addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(addr, slot as i32));
            Ok(addr)
        }
        // Ternary on aggregate operands (C99 6.5.15): `cond ? x : y`
        // where x and y are structs. The scalar `lower_ternary` path
        // would Copy a single VReg (only field 0) from one branch into
        // the result, which silently truncates the aggregate to its
        // first word. Materialise an explicit destination buffer and
        // copy *all* words from the selected operand into it on each
        // arm, mirroring the struct-assignment flow.
        Expr::Ternary {
            cond,
            then_expr,
            else_expr,
        } => {
            let ty = expr_type(expr, ctx);
            let is_struct = ty.as_ref().is_some_and(|t| is_struct_type(t, ctx));
            if !is_struct {
                // Fall through to the generic scalar path below.
                let val = lower_expr(ctx, expr)?;
                let slot = ctx.alloc_stack_slot();
                ctx.emit(IrOp::Store(val, 0, slot as i32));
                let addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(addr, slot as i32));
                return Ok(addr);
            }
            let num_words = type_size_words(ty.as_ref().unwrap(), ctx).max(1);
            // Reserve the destination buffer up front. Field 0 of an
            // aggregate lives at the highest address (deepest frame
            // slot) on SHARC's downward-growing stack; emit_struct_copy
            // walks word w to byte offset w*4, so we point each
            // per-arm `dst_addr` at the deepest slot of the
            // reservation.
            let slot = ctx.alloc_frame(num_words);
            let storage_slot = slot + num_words - 1;

            // Lower cond / Cmp / branch *before* materialising the
            // destination address vreg. A vreg created here would have
            // to stay live across the conditional Cmp+BranchCond and
            // across both arms (which themselves call back into
            // `lower_expr`, allocate vregs, and may evict caller-saved
            // physical registers); the register allocator does not
            // currently rematerialise frame addresses across that
            // boundary, so the value gets clobbered in one arm.
            // Instead, re-emit `FrameAddr` inside each arm and at the
            // join point: FrameAddr is a pure function of the slot
            // index, so the three vregs all denote the same address.
            let cond_val = lower_expr(ctx, cond)?;
            let else_label = ctx.alloc_label();
            let end_label = ctx.alloc_label();
            lower_compare_scalar_to_zero(ctx, cond_val);
            ctx.emit(IrOp::BranchCond(Cond::Eq, else_label));

            // Then arm: copy x's words into dst.
            let then_addr = lower_struct_expr_addr(ctx, then_expr)?;
            let dst_then = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_then, storage_slot as i32));
            emit_struct_copy(ctx, dst_then, then_addr, num_words);
            ctx.emit(IrOp::Branch(end_label));

            // Else arm: copy y's words into dst.
            ctx.emit(IrOp::Label(else_label));
            let else_addr = lower_struct_expr_addr(ctx, else_expr)?;
            let dst_else = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_else, storage_slot as i32));
            emit_struct_copy(ctx, dst_else, else_addr, num_words);
            ctx.emit(IrOp::Label(end_label));

            // Materialise the address again at the join point so the
            // caller (which expects a single VReg holding the buffer
            // base) gets a fresh, unconditionally-defined value.
            let dst_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
            Ok(dst_addr)
        }
        // Struct / union compound literal: `(struct foo){...}`.  The
        // lvalue-addr arm at `lower_lvalue_addr` already allocates frame
        // storage, runs `lower_aggregate_init`, and returns the address
        // of the deepest slot (where field 0 lives on a downward-growing
        // stack).  Reuse it so by-value callers get a real struct-base
        // address rather than the truncated `lower_expr` rvalue.
        Expr::Cast(_, inner) if matches!(inner.as_ref(), Expr::InitList(_)) => {
            lower_lvalue_addr(ctx, expr)
        }
        Expr::Comma(lhs, rhs) => {
            lower_discarded_expr(ctx, lhs)?;
            if expr_type(rhs, ctx).is_some_and(|ty| is_struct_type(&ty, ctx)) {
                lower_struct_expr_addr(ctx, rhs)
            } else {
                let val = lower_expr(ctx, rhs)?;
                let slot = ctx.alloc_stack_slot();
                ctx.emit(IrOp::Store(val, 0, slot as i32));
                let addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(addr, slot as i32));
                Ok(addr)
            }
        }
        // Call returning a struct by value. The ordinary `lower_expr`
        // path collapses the returned aggregate to a single VReg
        // (field-zero only), which discards every word past R0 and
        // hands the caller a truncated value. Lower the call through
        // `CallStruct` / `CallIndirectStruct` instead, which writes
        // all `num_words` words of the result into a caller-side
        // frame buffer, then return that buffer's address.
        Expr::Call { name, args } => {
            let ret_ty = callee_return_type(ctx, name);
            let is_struct_ret = ret_ty.as_ref().is_some_and(|t| is_struct_type(t, ctx));
            if !is_struct_ret {
                let val = lower_expr(ctx, expr)?;
                let slot = ctx.alloc_stack_slot();
                ctx.emit(IrOp::Store(val, 0, slot as i32));
                let addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(addr, slot as i32));
                return Ok(addr);
            }
            let ret_ty = ret_ty.unwrap();
            let num_words = type_size_words(&ret_ty, ctx).max(1);
            let param_tys_owned: Option<Vec<Type>> = lookup_callee_param_types(ctx, name)
                .map(|p| p.to_vec())
                .or_else(|| {
                    expr_function_ptr_param_types(&Expr::Ident(name.clone()), ctx)
                        .map(|p| p.to_vec())
                });
            let arg_vregs = lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
            // Reserve the `num_words`-slot buffer and point the
            // destination address at the *deepest* slot: field 0 of an
            // aggregate lives at the highest address (deepest frame
            // slot) because SHARC stacks grow downward while C field
            // offsets walk upward. `emit_struct_copy` then stores word
            // w at `dst_addr + w * 4` (byte offset), which lands in
            // slot (deepest - w). Pointing `dst_addr` at `slot`
            // (shallowest) instead would put field 0 at the wrong
            // slot and the caller would read the wrong field order.
            let slot = ctx.alloc_frame(num_words);
            let storage_slot = slot + num_words - 1;
            let dst_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
            let callee_ty = ctx.local_types.get(name).or_else(|| ctx.globals.get(name));
            let is_fnptr = callee_ty.is_some_and(|t| is_function_ptr_type(t, ctx));
            if is_fnptr {
                let addr = lower_expr(ctx, &Expr::Ident(name.clone()))?;
                let va = expr_indirect_call_reg_args(&Expr::Ident(name.clone()), ctx);
                ctx.emit(IrOp::CallIndirectStruct {
                    addr,
                    args: arg_vregs,
                    dst_addr,
                    num_words,
                    reg_args: va,
                });
            } else {
                ctx.emit(IrOp::CallStruct {
                    name: name.clone(),
                    args: arg_vregs,
                    dst_addr,
                    num_words,
                });
            }
            Ok(dst_addr)
        }
        Expr::CallIndirect { func_expr, args } => {
            let ret_ty = expr_function_ptr_ret_type(func_expr, ctx);
            let is_struct_ret = ret_ty.as_ref().is_some_and(|t| is_struct_type(t, ctx));
            if !is_struct_ret {
                let val = lower_expr(ctx, expr)?;
                let slot = ctx.alloc_stack_slot();
                ctx.emit(IrOp::Store(val, 0, slot as i32));
                let addr = ctx.alloc_vreg_ptr();
                ctx.emit(IrOp::FrameAddr(addr, slot as i32));
                return Ok(addr);
            }
            let ret_ty = ret_ty.unwrap();
            let num_words = type_size_words(&ret_ty, ctx).max(1);
            let fn_addr = lower_expr(ctx, func_expr)?;
            let param_tys_owned: Option<Vec<Type>> =
                expr_function_ptr_param_types(func_expr, ctx).map(|p| p.to_vec());
            let arg_vregs = lower_call_args_with_params(ctx, args, param_tys_owned.as_deref())?;
            // See direct-call branch for the rationale behind
            // pointing `dst_addr` at the deepest slot.
            let slot = ctx.alloc_frame(num_words);
            let storage_slot = slot + num_words - 1;
            let dst_addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(dst_addr, storage_slot as i32));
            let va = expr_indirect_call_reg_args(func_expr, ctx);
            ctx.emit(IrOp::CallIndirectStruct {
                addr: fn_addr,
                args: arg_vregs,
                dst_addr,
                num_words,
                reg_args: va,
            });
            Ok(dst_addr)
        }
        _ => {
            let val = lower_expr(ctx, expr)?;
            let ty = expr_type(expr, ctx);
            let num_words = ty.as_ref().map_or(1, |t| type_size_words(t, ctx));
            let slot = ctx.alloc_frame(num_words);
            ctx.emit(IrOp::Store(val, 0, slot as i32));
            let addr = ctx.alloc_vreg_ptr();
            ctx.emit(IrOp::FrameAddr(addr, slot as i32));
            Ok(addr)
        }
    }
}

/// Lower a call's argument list into vregs using the same ABI flattening
/// as parameter binding: multi-word scalars, complex values, and
/// struct-by-value arguments become one vreg per 32-bit slot.
/// Resolve the parameter type list of a directly-named callee.
/// Returns `Some(&Vec<Type>)` for in-TU functions whose `Function`
/// definition we already collected; returns `None` for forward
/// declarations that survive only as `GlobalDecl { ty: <return>, ...
/// }` (no params), function pointers (handled by the indirect
/// branch), and builtin/implicit callees.
/// The return type of a callee named directly.  A function defined in
/// this translation unit is in `function_return_types`; a variable
/// holding a function pointer carries it in its own type; and a
/// function only *declared* here has it recorded in `globals` under its
/// own name, which is where an `extern div_t div(int, int);` keeps it.
///
/// Leaving that last one out is how a cross-unit struct return came
/// back as a single word: the caller never asked for the two-word
/// unpack, so `div(-7, 2).rem` read the quotient again.
fn callee_return_type(ctx: &LowerCtx, name: &str) -> Option<Type> {
    ctx.function_return_types
        .get(name)
        .cloned()
        .or_else(|| {
            ctx.local_types
                .get(name)
                .or_else(|| ctx.globals.get(name))
                .and_then(function_ptr_ret_type)
        })
        .or_else(|| {
            ctx.known_functions
                .contains(name)
                .then(|| ctx.globals.get(name).cloned())
                .flatten()
        })
}

fn lookup_callee_param_types<'a>(ctx: &'a LowerCtx, name: &str) -> Option<&'a [Type]> {
    ctx.function_param_types.get(name).map(|v| v.as_slice())
}

/// Resolve the parameter type list of an indirect-callee expression
/// by looking through its `Type::FunctionPtr`. Used for
/// `Expr::CallIndirect` and for direct calls through a function
/// pointer variable.
fn expr_function_ptr_param_types(expr: &Expr, ctx: &LowerCtx) -> Option<Vec<Type>> {
    match expr {
        Expr::Ident(name) => ctx
            .local_types
            .get(name)
            .or_else(|| ctx.globals.get(name))
            .and_then(|t| callee_pointer_signature(t, ctx))
            .map(|(_, params)| params),
        // `(*fp)(x)` and `fp(x)` name the same callee.
        Expr::Deref(inner) => expr_function_ptr_param_types(inner, ctx),
        // `ops[i](x)`, `s.f(x)`: the pointer's own type says.
        _ => expr_type(expr, ctx)
            .and_then(|t| callee_pointer_signature(&t, ctx))
            .map(|(_, params)| params),
    }
}

/// The return and parameter types of the function a pointer of type `ty`
/// calls, through typedefs and pointers to pointers.
fn callee_pointer_signature(ty: &Type, ctx: &LowerCtx) -> Option<(Type, Vec<Type>)> {
    match resolve_type_chain(ty, ctx).unqualified() {
        Type::FunctionPtr {
            return_type, params, ..
        } => Some(((**return_type).clone(), params.clone())),
        Type::Pointer(inner) => callee_pointer_signature(inner, ctx),
        _ => None,
    }
}

/// The named-parameter count of an indirect callee whose type says it is
/// variadic, or `None` when it is not.  A variadic callee reads its
/// arguments off the caller's stack from a fixed anchor rather than out of
/// the argument registers, and for an indirect call the pointer's type is
/// the only thing that says so.
fn function_ptr_variadic_named(ty: &Type, ctx: &LowerCtx) -> Option<usize> {
    match ty {
        Type::FunctionPtr {
            params, variadic, ..
        } => variadic.then(|| params.len()),
        Type::Pointer(inner) | Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => {
            function_ptr_variadic_named(inner, ctx)
        }
        Type::Typedef(name) => ctx
            .resolve_typedef(name)
            .and_then(|t| function_ptr_variadic_named(t, ctx)),
        _ => None,
    }
}

/// How many argument slots an indirect call still passes in `ARG_REGS`;
/// `None` for the default of all of them.  A variadic pointer cuts the
/// sequence at its named count, and a `_Complex` parameter cuts it at
/// that parameter -- the SHARC+ ABI pushes the complex and every
/// argument after it.  Calling a complex-parameter callee through a
/// pointer used to take the plain register path while the callee read
/// its arguments off the stack.
fn expr_indirect_call_reg_args(expr: &Expr, ctx: &LowerCtx) -> Option<usize> {
    let variadic = expr_function_ptr_variadic_named(expr, ctx);
    let params = expr_function_ptr_param_types(expr, ctx);
    if let Some(named) = variadic {
        let words: Vec<usize> = match &params {
            Some(ps) if ps.len() == named => ps.iter().map(|t| type_size_words(t, ctx) as usize).collect(),
            _ => vec![1; named],
        };
        return Some(target::variadic_reg_slots(&words));
    }
    let params = params?;
    let mut n = 0usize;
    for t in &params {
        if t.is_complex() {
            return Some(n.min(target::ARG_REGS.len()));
        }
        n += type_size_words(t, ctx) as usize;
    }
    None
}

fn expr_function_ptr_variadic_named(expr: &Expr, ctx: &LowerCtx) -> Option<usize> {
    match expr {
        Expr::Ident(name) => ctx
            .local_types
            .get(name)
            .or_else(|| ctx.globals.get(name))
            .and_then(|t| function_ptr_variadic_named(t, ctx)),
        Expr::Deref(inner) => expr_function_ptr_variadic_named(inner, ctx),
        _ => expr_type(expr, ctx).and_then(|t| function_ptr_variadic_named(&t, ctx)),
    }
}

/// Lower a call's arguments, applying C99 6.5.2.2p7 implicit
/// "as-if-by-assignment" conversions when the callee's prototype is
/// available via `param_types`.
///
/// The pure-arg-type path (when `param_types` is `None` or the slot is
/// missing) preserves the legacy behaviour: each argument is lowered
/// according to its own type. That path is correct for variadic
/// extra-args (default argument promotions handled by `lower_expr`)
/// and unprototyped K&R callees.
///
/// The prototyped path widens narrow integer arguments to 64 bits when
/// the parameter is `long long`, matching the assignment semantics. A
/// `uint32_t` argument bound to a `unsigned long long` parameter must
/// be zero-extended to a (low, high) pair *before* it lands in the ABI
/// slots — otherwise the callee reads a stale high word out of an
/// unrelated incoming register and silently loses both sign and zero
/// extension. The signedness used for the widening comes from the
/// argument expression (so `(int)x` zero-extends as `int`, while
/// `(uint32_t)x` zero-extends as `uint32_t`); after the widen the bit
/// pattern is reinterpreted at the parameter's type, which matches
/// C99 6.3.1.3 conversion rules.
fn lower_call_args_with_params(
    ctx: &mut LowerCtx,
    args: &[Expr],
    param_types: Option<&[Type]>,
) -> Result<Vec<VReg>> {
    let mut arg_vregs = Vec::new();
    for (i, arg) in args.iter().enumerate() {
        let arg_ty = expr_type(arg, ctx);
        let arg_is_struct = arg_ty.as_ref().is_some_and(|t| is_struct_type(t, ctx));
        let arg_is_complex = arg_ty.as_ref().is_some_and(|t| t.is_complex());
        // Resolve the param type for this slot, when a prototype is
        // available. Slots past the named-param count (variadic
        // extras, or unprototyped callees) leave `param_ty` as None
        // and fall through to the legacy arg-type-only path.
        let param_ty = param_types.and_then(|pts| pts.get(i));
        let param_is_long_long = param_ty.is_some_and(|t| ty_is_long_long(t, ctx));
        // A `double` parameter, or, with no parameter to convert to, a
        // floating argument: the default argument promotions take a
        // `float` to `double` (C99 6.5.2.2p6-7).  Either way two words.
        let to_double = match param_ty {
            Some(t) => ty_is_double(t, ctx),
            None => arg_ty.as_ref().is_some_and(|t| resolve_type(t, ctx).is_float()),
        };
        if to_double && !arg_is_struct && !arg_is_complex {
            ctx.floating_vararg |= param_ty.is_none();
            let val = lower_expr(ctx, arg)?;
            let val = emit_to_double_for(ctx, val, arg);
            arg_vregs.push(val);
            arg_vregs.push(val + 1);
            continue;
        }
        if arg_is_struct {
            let nw = arg_ty.as_ref().map_or(1, |t| type_size_words(t, ctx));
            let addr = lower_struct_expr_addr(ctx, arg)?;
            for w in 0..nw {
                let tmp = ctx.alloc_vreg();
                ctx.emit(IrOp::Load(tmp, addr, (w * 4) as i32));
                arg_vregs.push(tmp);
            }
        } else if arg_is_complex {
            // C99 6.2.5p13: a complex value is laid out as two
            // contiguous reals. The ABI passes them as two consecutive
            // argument slots so the callee, which receives the value
            // by value and reads it through `&z`, sees the same
            // [real, imag] pair its frame layout expects.
            let pair = lower_complex_expr(ctx, arg)?;
            arg_vregs.push(pair.real);
            arg_vregs.push(pair.imag);
        } else if param_is_long_long
            || (param_ty.is_none() && arg_ty.as_ref().is_some_and(|t| ty_is_long_long(t, ctx)))
        {
            // Either the argument itself is `long long` or the
            // prototype's parameter is `long long`. With no prototype
            // the legacy/default path also passes a `long long`
            // expression as a pair. With a prototype for a narrower
            // parameter, though, C99 6.5.2.2p7 converts as if by
            // assignment first; that case must consume one ABI slot,
            // not the source expression's two-word width.
            let pair = lower_expr(ctx, arg)?;
            let pair = if ctx.is_double_vreg(pair) {
                emit_from_double(ctx, pair, param_ty.unwrap_or(&Type::LongLong))
            } else if ctx.is_64bit_vreg(pair) {
                pair
            } else if ctx.is_float_vreg(pair) {
                // A float converts to the parameter's type; widening its
                // bit pattern put 0x3F800000 in the low word for 1.0f.
                let unsigned_param = param_ty
                    .is_some_and(|t| ty_is_unsigned(t, ctx));
                if unsigned_param {
                    emit_float_to_uint64(ctx, pair)
                } else {
                    emit_float_to_int64(ctx, pair)
                }
            } else {
                let unsigned = arg_ty
                    .as_ref()
                    .map(|ty| ty_is_unsigned(ty, ctx))
                    .unwrap_or_else(|| is_unsigned_expr(arg, ctx));
                widen_to_64_with_signedness(ctx, pair, unsigned)
            };
            arg_vregs.push(pair);
            arg_vregs.push(pair + 1);
        } else {
            let val = lower_expr(ctx, arg)?;
            let val = if let Some(param_ty) = param_ty {
                coerce_call_arg_to_param(ctx, val, arg, param_ty)
            } else {
                val
            };
            arg_vregs.push(val);
        }
    }
    Ok(arg_vregs)
}

fn coerce_call_arg_to_param(
    ctx: &mut LowerCtx,
    val: VReg,
    arg: &Expr,
    param_ty: &Type,
) -> VReg {
    if ctx.is_double_vreg(val) {
        return emit_from_double(ctx, val, param_ty);
    }
    let param_is_64 = ty_is_long_long(param_ty, ctx);
    let val_is_64 = ctx.is_64bit_vreg(val);

    // The conversion a call performs on an argument is the parameter's,
    // and for a float parameter it has to read the argument's
    // signedness.  Inlining the callee hid this: the inliner
    // substitutes the argument expression, which converts correctly, so
    // only a call that survives to a real call showed it.
    if param_ty.is_float() && !ctx.is_float_vreg(val) {
        return emit_int_to_float_for(ctx, val, arg);
    }
    if val_is_64 && !param_is_64 {
        let tmp = ctx.alloc_vreg();
        ctx.emit(IrOp::LongLongToInt(tmp, val));
        coerce_vreg(ctx, tmp, param_ty)
    } else if !val_is_64 && param_is_64 {
        // The 64-bit-parameter path normally handles this before
        // flattening the pair. Keep this branch for completeness when
        // callers reuse the scalar coercion helper.
        val
    } else if narrow_value_fits(ctx, arg, param_ty) {
        val
    } else {
        coerce_vreg(ctx, val, param_ty)
    }
}

/// Pull the return type out of a `Type::FunctionPtr`, peeling any
/// cv qualifiers / typedefs in the process. Returns `None` for any
/// non-function-pointer type.
fn function_ptr_ret_type(ty: &Type) -> Option<Type> {
    match ty {
        Type::FunctionPtr { return_type, .. } => Some((**return_type).clone()),
        Type::Pointer(inner) => function_ptr_ret_type(inner),
        Type::Volatile(inner) | Type::Const(inner) | Type::Restrict(inner) => function_ptr_ret_type(inner),
        _ => None,
    }
}

/// Resolve the return type of a function-pointer expression by looking
/// up its identifier in the local/global type tables.
fn expr_function_ptr_ret_type(expr: &Expr, ctx: &LowerCtx) -> Option<Type> {
    match expr {
        Expr::Ident(name) => ctx
            .local_types
            .get(name)
            .or_else(|| ctx.globals.get(name))
            .and_then(|t| callee_pointer_signature(t, ctx))
            .map(|(ret, _)| ret),
        // `(*fp)(x)` and `fp(x)` name the same callee; without this the
        // deref spelling lost the return type and a float result came
        // back through the integer path as `Fn = FLOAT Rn`.
        Expr::Deref(inner) => expr_function_ptr_ret_type(inner, ctx),
        // `ops[i](x)`, `s.f(x)`: the pointer's own type says.
        _ => expr_type(expr, ctx)
            .and_then(|t| callee_pointer_signature(&t, ctx))
            .map(|(ret, _)| ret),
    }
}

/// Coerce a scalar initializer/assignment value to the destination scalar type.
/// Handles 32<->64-bit widening/truncation before delegating narrower scalar
/// conversions to `coerce_vreg`.
/// Convert an integer operand to `float`, picking the signed or unsigned
/// path from the expression it came from.
fn emit_int_to_float_for(ctx: &mut LowerCtx, val: VReg, expr: &Expr) -> VReg {
    if ctx.is_64bit_vreg(val) {
        return emit_wide_int_to_float(ctx, val, is_unsigned_expr(expr, ctx));
    }
    if converts_exactly(expr, ctx) {
        return emit_exact_int_to_float(ctx, val);
    }
    let unsigned_word = is_unsigned_expr(expr, ctx)
        && expr_type(expr, ctx).is_some_and(|t| crate::types::size_bytes_ctx(&t, ctx) == 4);
    if unsigned_word {
        return emit_uint_to_float(ctx, val);
    }
    emit_word_to_float(ctx, val)
}

/// A 32-bit integer's top 24 bits and its low 8 as two floats, each
/// converted exactly.  FLOAT rounds toward zero on this part whatever
/// MODE1 says (measured; see selsim's FLOAT), so the conversion to
/// nearest is left to the one addition that puts them together.
fn word_halves_to_float(ctx: &mut LowerCtx, val: VReg) -> (VReg, VReg) {
    let top_mask = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(top_mask, -256));
    let top = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(top, val, top_mask));
    let low_mask = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(low_mask, 255));
    let low = ctx.alloc_vreg();
    ctx.emit(IrOp::BitAnd(low, val, low_mask));
    let ftop = ctx.alloc_vreg_float();
    ctx.emit(IrOp::IntToFloat(ftop, top));
    let flow = ctx.alloc_vreg_float();
    ctx.emit(IrOp::IntToFloat(flow, low));
    (ftop, flow)
}

/// The largest magnitude `expr` can take, where its form bounds it:
/// literals, masks, narrow types, and the arithmetic between them that
/// cannot wrap.
fn magnitude_bound(expr: &Expr, ctx: &LowerCtx) -> Option<u64> {
    let narrow = |e: &Expr| {
        expr_type(e, ctx)
            .map(|t| resolve_type(&t, ctx))
            .filter(|t| t.is_integer() && crate::types::size_bytes_ctx(t, ctx) <= 2)
            .map(|t| (1u64 << (8 * crate::types::size_bytes_ctx(&t, ctx))) - 1)
    };
    let literal = |e: &Expr| match e {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(*v),
        _ => None,
    };
    let bound = match expr {
        Expr::IntLit(v, _) | Expr::CharLit(v) => Some(v.unsigned_abs()),
        Expr::Ident(name) => {
            let key = ctx.locals.get(name).map(storage_key);
            ctx.counter_bounds
                .iter()
                .rev()
                .find(|(n, k, _)| n == name && Some(k) == key.as_ref())
                .map(|&(_, _, b)| b)
        }
        Expr::Cast(ty, inner) => {
            let ty = resolve_type(ty, ctx);
            let room = ty
                .is_integer()
                .then(|| (1u64 << (8 * crate::types::size_bytes_ctx(&ty, ctx) - 1)) - 1);
            let no_wider = expr_type(inner, ctx).is_some_and(|t| {
                crate::types::size_bytes_ctx(&ty, ctx) <= crate::types::size_bytes_ctx(&t, ctx)
            });
            match inner.as_ref() {
                // An unsigned difference that wrapped below zero, converted
                // to a signed type no wider, is the difference again.
                Expr::Binary { op: BinaryOp::Sub, lhs, rhs }
                    if !ty.is_unsigned()
                        && no_wider
                        && is_unsigned_expr(lhs, ctx)
                        && is_unsigned_expr(rhs, ctx) =>
                {
                    magnitude_bound(lhs, ctx)
                        .zip(magnitude_bound(rhs, ctx))
                        .map(|(l, r)| l.max(r))
                        .filter(|&b| room.is_some_and(|room| b <= room))
                }
                // A negative value converted to an unsigned type wraps.
                _ if !ty.is_unsigned() || is_unsigned_expr(inner, ctx) => {
                    magnitude_bound(inner, ctx).filter(|&b| room.is_some_and(|room| b <= room))
                }
                _ => None,
            }
        }
        Expr::Unary { op: UnaryOp::LogNot, .. } => Some(1),
        Expr::Binary { op, lhs, rhs } => {
            // Unsigned arithmetic stays in range only on unsigned operands.
            let in_range = !is_unsigned_expr(expr, ctx)
                || is_unsigned_expr(lhs, ctx) && is_unsigned_expr(rhs, ctx);
            let (l, r) = (magnitude_bound(lhs, ctx), magnitude_bound(rhs, ctx));
            match op {
                BinaryOp::Add if in_range => l?.checked_add(r?),
                BinaryOp::Sub if !is_unsigned_expr(expr, ctx) => l?.checked_add(r?),
                BinaryOp::Mul if in_range => l?.checked_mul(r?),
                BinaryOp::BitAnd => [literal(lhs), literal(rhs)]
                    .into_iter()
                    .flatten()
                    .filter(|&c| c >= 0)
                    .map(|c| c as u64)
                    .min(),
                // Any word shifted right by k keeps at most 32 - k bits.
                BinaryOp::Shr => match literal(rhs) {
                    Some(k @ 0..=31) => l.map(|l| (l >> k) + 1).or_else(|| {
                        expr_type(lhs, ctx)
                            .map(|t| resolve_type(&t, ctx))
                            .filter(|t| t.is_integer() && crate::types::size_bytes_ctx(t, ctx) <= 4)
                            .map(|_| 1u64 << (32 - k))
                    }),
                    _ => None,
                },
                BinaryOp::Mod => literal(rhs).filter(|&c| c != 0).map(|c| c.unsigned_abs() - 1),
                BinaryOp::Eq
                | BinaryOp::Ne
                | BinaryOp::Lt
                | BinaryOp::Le
                | BinaryOp::Gt
                | BinaryOp::Ge
                | BinaryOp::LogAnd
                | BinaryOp::LogOr => Some(1),
                _ => None,
            }
        }
        _ => None,
    };
    bound.filter(|&b| b < 1 << 32).or_else(|| narrow(expr))
}

/// Whether the integer `expr` is small enough, 2^24 at most, that
/// FLOAT converts it exactly.
fn converts_exactly(expr: &Expr, ctx: &LowerCtx) -> bool {
    let integer = match expr {
        Expr::Cast(ty, inner) if !resolve_type(ty, ctx).is_integer() => inner,
        _ => expr,
    };
    magnitude_bound(integer, ctx).is_some_and(|b| b <= 1 << 24)
}

/// Convert an integer `converts_exactly` vouches for: FLOAT alone.
fn emit_exact_int_to_float(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let dst = ctx.alloc_vreg_float();
    ctx.emit(IrOp::IntToFloat(dst, val));
    dst
}

/// Convert a 32-bit integer read as signed to `float`, rounding to
/// nearest (see `word_halves_to_float`).
fn emit_word_to_float(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let (ftop, flow) = word_halves_to_float(ctx, val);
    let dst = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FAdd(dst, ftop, flow));
    dst
}

/// Convert a 32-bit integer to `float` reading it as unsigned.  FLOAT
/// reads its operand as signed, so from 2^31 up the top part comes out
/// 2^32 low; adding 2^32 back is exact, and the low part's addition
/// still rounds once.
fn emit_uint_to_float(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let dst = ctx.alloc_vreg_float();
    let big_label = ctx.alloc_label();
    let end_label = ctx.alloc_label();
    let (ftop, flow) = word_halves_to_float(ctx, val);

    lower_compare_scalar_to_zero(ctx, val);
    ctx.emit(IrOp::BranchCond(Cond::Lt, big_label));
    let small = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FAdd(small, ftop, flow));
    ctx.emit(IrOp::Copy(dst, small));
    ctx.emit(IrOp::Branch(end_label));

    ctx.emit(IrOp::Label(big_label));
    let two32 = ctx.alloc_vreg_float();
    ctx.emit(IrOp::LoadImm(two32, i64::from(f32::to_bits(4294967296.0))));
    let top_up = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FAdd(top_up, ftop, two32));
    let big = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FAdd(big, top_up, flow));
    ctx.emit(IrOp::Copy(dst, big));
    ctx.emit(IrOp::Label(end_label));
    dst
}

/// Truncate a `float` to a 32-bit integer read as unsigned.  The
/// machine's TRUNC instruction saturates at the signed range, so a value
/// at or above 2^31 has 2^31 taken off first -- exactly, since both are
/// powers of two -- and put back into the integer afterwards.
fn emit_float_to_uint(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let dst = ctx.alloc_vreg();
    let big_label = ctx.alloc_label();
    let end_label = ctx.alloc_label();

    let bound = ctx.alloc_vreg_float();
    ctx.emit(IrOp::LoadImm(bound, f32::to_bits(2147483648.0) as i64));
    ctx.emit(IrOp::FCmp(val, bound));
    ctx.emit(IrOp::BranchCond(Cond::Ge, big_label));

    let small = ctx.alloc_vreg();
    ctx.emit(IrOp::FloatToInt(small, val));
    ctx.emit(IrOp::Copy(dst, small));
    ctx.emit(IrOp::Branch(end_label));

    ctx.emit(IrOp::Label(big_label));
    let shifted = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FSub(shifted, val, bound));
    let as_int = ctx.alloc_vreg();
    ctx.emit(IrOp::FloatToInt(as_int, shifted));
    let sign_bit = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(sign_bit, 0x8000_0000u32 as i32 as i64));
    let restored = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(restored, as_int, sign_bit));
    ctx.emit(IrOp::Copy(dst, restored));
    ctx.emit(IrOp::Label(end_label));
    dst
}

/// Split a 64-bit pair into its low and high 32-bit words.
fn split_64_words(ctx: &mut LowerCtx, val: VReg) -> (VReg, VReg) {
    let lo = ctx.alloc_vreg();
    ctx.emit(IrOp::LongLongToInt(lo, val));
    let thirty_two = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(thirty_two, 32));
    let hi_pair = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::UShr64(hi_pair, val, thirty_two));
    let hi = ctx.alloc_vreg();
    ctx.emit(IrOp::LongLongToInt(hi, hi_pair));
    (lo, hi)
}

/// Convert a 64-bit integer to `float`, reading it as the caller says.
fn emit_wide_int_to_float(ctx: &mut LowerCtx, val: VReg, unsigned: bool) -> VReg {
    if unsigned {
        emit_uint64_to_float(ctx, val)
    } else {
        emit_int64_to_float(ctx, val)
    }
}

/// Convert a 64-bit integer read as unsigned to `float`.
///
/// With the high word zero the low word converts alone.  Otherwise the
/// value is shifted down to 30 or 31 significant bits, everything shifted
/// out kept as a sticky bit, converted with its one rounding, and scaled
/// back by the shift, which is exact.  The shift comes from the exponent
/// of the high word converted: the position of its top bit, or one more
/// when the conversion rounded up.
fn emit_uint64_to_float(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let dst = ctx.alloc_vreg_float();
    let (lo, hi) = split_64_words(ctx, val);
    let low_word_only = ctx.alloc_label();
    let end_label = ctx.alloc_label();

    lower_compare_scalar_to_zero(ctx, hi);
    ctx.emit(IrOp::BranchCond(Cond::Eq, low_word_only));

    let imm = |ctx: &mut LowerCtx, v: i64| {
        let r = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(r, v));
        r
    };
    let fhi = emit_uint_to_float(ctx, hi);
    let hi_bits = ctx.alloc_vreg();
    ctx.emit(IrOp::Copy(hi_bits, fhi));
    let down_mant = imm(ctx, -23);
    let biased = ctx.alloc_vreg();
    ctx.emit(IrOp::Lshr(biased, hi_bits, down_mant));
    // Top bit of the value at 32 + (biased - 127); keep it at bit 30.
    let bias_less_two = imm(ctx, 125);
    let shift = ctx.alloc_vreg();
    ctx.emit(IrOp::Sub(shift, biased, bias_less_two));

    let top_pair = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::UShr64(top_pair, val, shift));
    let top = ctx.alloc_vreg();
    ctx.emit(IrOp::LongLongToInt(top, top_pair));
    let sixty_four = imm(ctx, 64);
    let back = ctx.alloc_vreg();
    ctx.emit(IrOp::Sub(back, sixty_four, shift));
    let out_pair = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::Shl64(out_pair, val, back));
    let (out_lo, out_hi) = split_64_words(ctx, out_pair);
    let out_any = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(out_any, out_lo, out_hi));
    // 1 when any bit was shifted out: x | -x has its sign set for x != 0.
    let out_neg = ctx.alloc_vreg();
    ctx.emit(IrOp::Neg(out_neg, out_any));
    let out_sign = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(out_sign, out_any, out_neg));
    let down_sign = imm(ctx, -31);
    let sticky = ctx.alloc_vreg();
    ctx.emit(IrOp::Lshr(sticky, out_sign, down_sign));
    let word = ctx.alloc_vreg();
    ctx.emit(IrOp::BitOr(word, top, sticky));
    let fword = emit_word_to_float(ctx, word);

    let bias = imm(ctx, 127);
    let scale_exp = ctx.alloc_vreg();
    ctx.emit(IrOp::Add(scale_exp, shift, bias));
    let mant_bits = imm(ctx, 23);
    let scale_bits = ctx.alloc_vreg();
    ctx.emit(IrOp::Shl(scale_bits, scale_exp, mant_bits));
    let scale = ctx.alloc_vreg_float();
    ctx.emit(IrOp::Copy(scale, scale_bits));
    let scaled = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FMul(scaled, fword, scale));
    ctx.emit(IrOp::Copy(dst, scaled));
    ctx.emit(IrOp::Branch(end_label));

    ctx.emit(IrOp::Label(low_word_only));
    let only = emit_uint_to_float(ctx, lo);
    ctx.emit(IrOp::Copy(dst, only));
    ctx.emit(IrOp::Label(end_label));
    dst
}

/// Convert a 64-bit integer read as signed to `float`.
///
/// Negative values are converted by magnitude: the two's-complement
/// negation of the most negative value is itself, whose bit pattern read
/// as unsigned is exactly 2^63, which is the magnitude wanted.
fn emit_int64_to_float(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let dst = ctx.alloc_vreg_float();
    let negative = ctx.alloc_label();
    let end_label = ctx.alloc_label();
    let (_, hi) = split_64_words(ctx, val);

    lower_compare_scalar_to_zero(ctx, hi);
    ctx.emit(IrOp::BranchCond(Cond::Lt, negative));
    let positive = emit_uint64_to_float(ctx, val);
    ctx.emit(IrOp::Copy(dst, positive));
    ctx.emit(IrOp::Branch(end_label));

    ctx.emit(IrOp::Label(negative));
    let magnitude = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::Neg64(magnitude, val));
    let fmag = emit_uint64_to_float(ctx, magnitude);
    let negated = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FNeg(negated, fmag));
    ctx.emit(IrOp::Copy(dst, negated));
    ctx.emit(IrOp::Label(end_label));
    dst
}

/// Truncate a non-negative `float` to a 64-bit integer read as unsigned.
///
/// `hi = trunc(v * 2^-32)` and `lo = trunc(v - hi * 2^32)`.  The split is
/// exact for every float: writing `v = m * 2^e` with `m` under 2^24, `hi`
/// is either `m << (e - 32)` or `m >> (32 - e)`, so it needs no more
/// significant bits than `m` does and converting it back introduces no
/// error; the remainder is then what is left of `m`, which is exact for
/// the same reason.
fn emit_float_to_uint64(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let inv_two32 = ctx.alloc_vreg_float();
    ctx.emit(IrOp::LoadImm(
        inv_two32,
        i64::from(f32::to_bits(1.0 / 4294967296.0)),
    ));
    let quotient = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FMul(quotient, val, inv_two32));
    let hi = emit_float_to_uint(ctx, quotient);

    let fhi = emit_uint_to_float(ctx, hi);
    let two32 = ctx.alloc_vreg_float();
    ctx.emit(IrOp::LoadImm(two32, i64::from(f32::to_bits(4294967296.0))));
    let whole = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FMul(whole, fhi, two32));
    let remainder = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FSub(remainder, val, whole));
    let lo = emit_float_to_uint(ctx, remainder);

    let lo_pair = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::IntToLongLong(lo_pair, lo));
    let hi_pair = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::IntToLongLong(hi_pair, hi));
    let thirty_two = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(thirty_two, 32));
    let hi_placed = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::Shl64(hi_placed, hi_pair, thirty_two));
    let dst = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::BitOr64(dst, hi_placed, lo_pair));
    dst
}

/// Truncate a `float` to a 64-bit integer read as signed.
fn emit_float_to_int64(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let dst = ctx.alloc_vreg_pair();
    let negative = ctx.alloc_label();
    let end_label = ctx.alloc_label();

    lower_compare_scalar_to_zero(ctx, val);
    ctx.emit(IrOp::BranchCond(Cond::Lt, negative));
    let positive = emit_float_to_uint64(ctx, val);
    ctx.emit(IrOp::Copy64(dst, positive));
    ctx.emit(IrOp::Branch(end_label));

    ctx.emit(IrOp::Label(negative));
    let magnitude = ctx.alloc_vreg_float();
    ctx.emit(IrOp::FNeg(magnitude, val));
    let umag = emit_float_to_uint64(ctx, magnitude);
    let negated = ctx.alloc_vreg_pair();
    ctx.emit(IrOp::Neg64(negated, umag));
    ctx.emit(IrOp::Copy64(dst, negated));
    ctx.emit(IrOp::Label(end_label));
    dst
}

/// A `double` constant in a fresh pair.
fn emit_double_const(ctx: &mut LowerCtx, value: f64) -> VReg {
    let dst = ctx.alloc_vreg_double();
    ctx.emit(IrOp::LoadImm64(dst, value.to_bits() as i64));
    dst
}

/// Convert whatever arithmetic value `val` holds to `double`.  An
/// integer converts by the signedness `unsigned` gives; `unsigned`
/// matters only for a 32-bit or 64-bit integer.
fn emit_to_double(ctx: &mut LowerCtx, val: VReg, unsigned: bool) -> VReg {
    if ctx.is_double_vreg(val) {
        return val;
    }
    let dst = ctx.alloc_vreg_double();
    if ctx.is_float_vreg(val) {
        ctx.emit(IrOp::FloatToDouble(dst, val));
    } else if ctx.is_64bit_vreg(val) {
        ctx.emit(IrOp::LongLongToDouble(dst, val, unsigned));
    } else if unsigned {
        // FLOAT reads its operand as signed: with the top bit flipped it
        // is the value less 2^31, which converts exactly, and so does
        // adding the 2^31 back.
        let top = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(top, 0x8000_0000u32 as i32 as i64));
        let flipped = ctx.alloc_vreg();
        ctx.emit(IrOp::BitXor(flipped, val, top));
        let less = ctx.alloc_vreg_double();
        ctx.emit(IrOp::IntToDouble(less, flipped));
        let bias = emit_double_const(ctx, 2147483648.0);
        ctx.emit(IrOp::DAdd(dst, less, bias));
    } else {
        ctx.emit(IrOp::IntToDouble(dst, val));
    }
    dst
}

/// `emit_to_double` with the signedness of the expression `val` came
/// from.
fn emit_to_double_for(ctx: &mut LowerCtx, val: VReg, expr: &Expr) -> VReg {
    let unsigned = if ctx.is_64bit_vreg(val) {
        is_unsigned_expr(expr, ctx)
    } else {
        is_unsigned_expr(expr, ctx)
            && expr_type(expr, ctx).is_some_and(|t| crate::types::size_bytes_ctx(&t, ctx) == 4)
    };
    emit_to_double(ctx, val, unsigned)
}

/// Convert the `double` in `val` to the scalar type `dst_ty`: a real
/// floating type rounds, an integer type truncates toward zero (C99
/// 6.3.1.4).
fn emit_from_double(ctx: &mut LowerCtx, val: VReg, dst_ty: &Type) -> VReg {
    let ty = resolve_type(dst_ty, ctx);
    if ty == Type::Bool {
        return lower_to_bool(ctx, val);
    }
    if ty.is_double() {
        return val;
    }
    if ty.is_float() {
        let dst = ctx.alloc_vreg_float();
        ctx.emit(IrOp::DoubleToFloat(dst, val));
        return dst;
    }
    let unsigned = ty_is_unsigned(&ty, ctx);
    if ty.is_long_long() {
        let dst = ctx.alloc_vreg_pair();
        ctx.emit(IrOp::DoubleToLongLong(dst, val, unsigned));
        return dst;
    }
    if unsigned && crate::types::size_bytes_ctx(&ty, ctx) == 4 {
        return emit_double_to_uint(ctx, val);
    }
    let int_val = ctx.alloc_vreg();
    ctx.emit(IrOp::DoubleToInt(int_val, val));
    narrow_int_to_dst(ctx, int_val, dst_ty)
}

/// Truncate a `double` to a 32-bit integer read as unsigned.  TRUNC
/// stops at the signed range, so from 2^31 up the value has 2^31 taken
/// off first, exactly, and the top bit put back in the integer.  Both
/// are computed and the compare picks one.
fn emit_double_to_uint(ctx: &mut LowerCtx, val: VReg) -> VReg {
    let bound = emit_double_const(ctx, 2147483648.0);
    let small = ctx.alloc_vreg();
    ctx.emit(IrOp::DoubleToInt(small, val));
    let shifted = ctx.alloc_vreg_double();
    ctx.emit(IrOp::DSub(shifted, val, bound));
    let low = ctx.alloc_vreg();
    ctx.emit(IrOp::DoubleToInt(low, shifted));
    let top = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(top, 0x8000_0000u32 as i32 as i64));
    let big = ctx.alloc_vreg();
    ctx.emit(IrOp::BitXor(big, low, top));
    let dst = ctx.alloc_vreg();
    ctx.emit(IrOp::Copy(dst, small));
    ctx.emit(IrOp::DCmp(val, bound));
    ctx.emit(IrOp::CondMove(dst, big, Cond::Ge));
    dst
}

fn coerce_scalar_to_type(ctx: &mut LowerCtx, val: VReg, src_expr: &Expr, dst_ty: &Type) -> VReg {
    if ty_is_double(dst_ty, ctx) {
        return emit_to_double_for(ctx, val, src_expr);
    }
    if ctx.is_double_vreg(val) {
        return emit_from_double(ctx, val, dst_ty);
    }
    // An integer reaching a float destination converts by the source's
    // signedness, which only the expression can supply.
    if dst_ty.is_float() && !ctx.is_float_vreg(val) {
        return emit_int_to_float_for(ctx, val, src_expr);
    }
    let dst_is_64 = ty_is_long_long(dst_ty, ctx);
    let val_is_64 = ctx.is_64bit_vreg(val);
    // A float reaching a 64-bit destination needs the whole conversion,
    // not a 32-bit truncate saturated into the signed word range and then
    // widened.
    if dst_is_64 && !val_is_64 && ctx.is_float_vreg(val) {
        return if ty_is_unsigned(dst_ty, ctx) {
            emit_float_to_uint64(ctx, val)
        } else {
            emit_float_to_int64(ctx, val)
        };
    }
    let val = if dst_is_64 && !val_is_64 {
        widen_to_64(ctx, val, src_expr)
    } else if !dst_is_64 && val_is_64 {
        let tmp = ctx.alloc_vreg();
        ctx.emit(IrOp::LongLongToInt(tmp, val));
        tmp
    } else {
        val
    };
    if dst_is_64 || narrow_value_fits(ctx, src_expr, dst_ty) {
        val
    } else {
        coerce_vreg(ctx, val, dst_ty)
    }
}

/// Insert an implicit float-to-int or int-to-float conversion if the source
/// vreg type does not match the destination type, and truncate to the
/// destination width for narrow integer destinations (char, short).
/// `coerce_vreg` with the source expression in hand.  An integer
/// reaching a float converts by the *source's* signedness, which only
/// the expression carries: `coerce_vreg` alone has to assume signed, and
/// on a 32-bit value with its top bit set that is a different number.
fn coerce_vreg_for(ctx: &mut LowerCtx, val: VReg, src: &Expr, dst_ty: &Type) -> VReg {
    // A value stored in a bit-field converts to the field's declared type
    // (C99 6.7.2.1p9); the store cuts it to the width afterwards.  For a
    // `_Bool` field that is 1 for anything not 0: cutting the raw value
    // to its one bit stored 0 for 2.
    if let Type::Bitfield(inner, _) = dst_ty {
        return coerce_vreg_for(ctx, val, src, inner);
    }
    if ty_is_double(dst_ty, ctx) {
        return emit_to_double_for(ctx, val, src);
    }
    if ctx.is_double_vreg(val) {
        return emit_from_double(ctx, val, dst_ty);
    }
    if dst_ty.is_float() && !ctx.is_float_vreg(val) {
        return emit_int_to_float_for(ctx, val, src);
    }
    if narrow_value_fits(ctx, src, dst_ty) {
        return val;
    }
    coerce_vreg(ctx, val, dst_ty)
}

/// True when converting `src` to the narrow integer type `dst_ty` leaves
/// its value as it is: `src` has a narrow integer type of the same
/// signedness and no wider.  Every value of a narrow type is kept
/// sign- or zero-extended to the word where it is made (loads, stores,
/// casts, arguments, returns), so there is nothing left to narrow.
fn narrow_value_fits(ctx: &LowerCtx, src: &Expr, dst_ty: &Type) -> bool {
    let dst = resolve_type(dst_ty, ctx);
    let dst_bytes = crate::types::size_bytes_ctx(&dst, ctx);
    if !dst.is_integer() || dst_bytes == 0 || dst_bytes >= 4 {
        return false;
    }
    let Some(src_ty) = expr_type(src, ctx) else {
        return false;
    };
    let src = resolve_type(&src_ty, ctx);
    if matches!(dst, Type::Bool) || matches!(src, Type::Bool) || !src.is_integer() {
        return matches!(dst, Type::Bool) && matches!(src, Type::Bool);
    }
    let src_bytes = crate::types::size_bytes_ctx(&src, ctx);
    src_bytes != 0 && src_bytes <= dst_bytes && src.is_unsigned() == dst.is_unsigned()
}

fn coerce_vreg(ctx: &mut LowerCtx, val: VReg, dst_ty: &Type) -> VReg {
    // As in `coerce_vreg_for`: a bit-field converts as its declared type.
    if let Type::Bitfield(inner, _) = dst_ty {
        return coerce_vreg(ctx, val, inner);
    }
    // C99 6.3.1.2: any scalar conversion to _Bool yields 0 or 1.
    // Without this, `_Bool b = 42;` would store the raw 42 byte and a
    // later `b == 1` test would fail.
    if resolve_type(dst_ty, ctx) == Type::Bool {
        return lower_to_bool(ctx, val);
    }
    // No source expression here: an integer converts as signed.
    if ty_is_double(dst_ty, ctx) {
        return emit_to_double(ctx, val, false);
    }
    if ctx.is_double_vreg(val) {
        return emit_from_double(ctx, val, dst_ty);
    }
    let src_is_float = ctx.is_float_vreg(val);
    let dst_is_float = dst_ty.is_float();
    if src_is_float && !dst_is_float {
        // A 32-bit unsigned destination reaches past the signed range the
        // truncate instruction stops at.
        if ty_is_unsigned(dst_ty, ctx) && crate::types::size_bytes_ctx(dst_ty, ctx) == 4 {
            let int_val = emit_float_to_uint(ctx, val);
            return narrow_int_to_dst(ctx, int_val, dst_ty);
        }
        let int_val = ctx.alloc_vreg();
        ctx.emit(IrOp::FloatToInt(int_val, val));
        narrow_int_to_dst(ctx, int_val, dst_ty)
    } else if !src_is_float && dst_is_float {
        if ctx.is_64bit_vreg(val) {
            // No source expression here to read the signedness from;
            // every caller that has one goes through
            // `coerce_scalar_to_type` instead.
            return emit_int64_to_float(ctx, val);
        }
        emit_word_to_float(ctx, val)
    } else if !src_is_float && !dst_is_float {
        // Integer -> integer assignment to a narrow type (char, short)
        // requires truncation to the target width. Without this,
        // `unsigned char c; c += 1;` starting at 255 would store 256
        // into the underlying 32-bit slot and read back 256 instead of
        // wrapping to 0.
        narrow_int_to_dst(ctx, val, dst_ty)
    } else {
        val
    }
}

/// Truncate a 32-bit integer vreg to `dst_ty`'s width. For narrower-than-int
/// types (1- or 2-byte), masks to the type's bit width; for unsigned the
/// masked value is the result, for signed it is sign-extended back to 32
/// bits via shift-left/arithmetic-shift-right. For `int`-or-wider
/// destinations the input is returned unchanged. The signedness check
/// goes through `resolve_type_chain` so a `uint8_t`-style typedef resolves
/// to its `unsigned char` underlying type instead of being treated as
/// signed (which would sign-extend 0xFF into 0xFFFFFFFF and break
/// `<stdint.h>` clients).
fn narrow_int_to_dst(ctx: &mut LowerCtx, val: VReg, dst_ty: &Type) -> VReg {
    let dst_bytes = crate::types::size_bytes_ctx(dst_ty, ctx);
    if dst_bytes == 0 || dst_bytes >= 4 {
        return val;
    }
    let resolved = resolve_type_chain(dst_ty, ctx);
    let bits = dst_bytes * 8;
    if resolved.is_unsigned() {
        let mask = (1u32 << bits).wrapping_sub(1) as i64;
        let masked = ctx.alloc_vreg();
        let mask_v = ctx.alloc_vreg();
        ctx.emit(IrOp::LoadImm(mask_v, mask));
        ctx.emit(IrOp::BitAnd(masked, val, mask_v));
        return masked;
    }
    // Signed narrowing: (val << (32-bits)) >> (32-bits) arithmetic. The
    // left shift already discards the high bits, so a pre-mask `val & 0xFF`
    // / `& 0xFFFF` would be redundant --- skip it (saves an AND + immediate
    // load per signed sub-int cast, which recurs heavily in inlined helpers).
    let shift = (32 - bits) as i64;
    let shifted_up = ctx.alloc_vreg();
    let shl_v = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shl_v, shift));
    ctx.emit(IrOp::Shl(shifted_up, val, shl_v));
    let shr_v = ctx.alloc_vreg();
    ctx.emit(IrOp::LoadImm(shr_v, -shift));
    let dst = ctx.alloc_vreg();
    ctx.emit(IrOp::Shr(dst, shifted_up, shr_v));
    dst
}

/// C99 6.3.1.2 conversion to `_Bool`: any nonzero scalar becomes 1, zero
/// becomes 0.  SELCC_NO=bool_moves: a branch around the 0 and the 1.
fn lower_to_bool(ctx: &mut LowerCtx, val: VReg) -> VReg {
    if !crate::switches::off("bool_moves") {
        return lower_bool_value(ctx, val);
    }
    lower_compare_scalar_to_zero(ctx, val);
    let dst = ctx.alloc_vreg();
    let label_true = ctx.alloc_label();
    let label_end = ctx.alloc_label();
    ctx.emit(IrOp::BranchCond(Cond::Ne, label_true));
    ctx.emit(IrOp::LoadImm(dst, 0));
    ctx.emit(IrOp::Branch(label_end));
    ctx.emit(IrOp::Label(label_true));
    ctx.emit(IrOp::LoadImm(dst, 1));
    ctx.emit(IrOp::Label(label_end));
    dst
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::ir::SubWidth;
    use crate::parse;

    /// A void function whose last block is reached only by jumps -- the
    /// end of a final switch its cases `break` to, a `for (;;)` left by a
    /// `break` from a block, a label only `goto`s reach -- still returns.
    /// Without the return it ran on into whatever the assembler placed
    /// next, and a caller's callee-saved registers came back wrong.
    #[test]
    fn a_last_block_reached_only_by_jumps_returns() {
        for body in [
            "switch (c) { case 0: s = 1; break; default: s = 2; break; }",
            "switch (c) { case 2: s += 5; break; case 7: s -= 1; break; }",
            "for (;;) { s += c; if (s > 40) { s = 0; break; } }",
            "if (c) { s = 3; goto out; } s = 4; goto out; out:;",
        ] {
            let src = format!("volatile int s;\nvoid f(int c) {{ {body} }}\n");
            let asm = crate::compile_to_asm(&src, "t.c", &Default::default()).expect("compiles");
            assert!(asm.contains("JUMP (M14,I12)"), "{body}: no return\n{asm}");
        }
    }

    // Constant div, mod and shift used to be evaluated at 32 bits whatever
    // the operands' type, so the top half of a `long long` was discarded and
    // the folder answered a different question from the emitted code.  Only
    // reachable when an AST pass has not already folded the expression, which
    // is why the corpus did not catch it -- these pin the arithmetic itself.
    #[test]
    fn const_mod_keeps_the_high_word() {
        // 4294967295 % 3 == 0; truncated to i32 it is -1 % 3 == -1
        assert_eq!(
            eval_integer_binary(BinaryOp::Mod, 4294967295, 3, false),
            Some(0)
        );
        assert_eq!(
            eval_integer_binary(BinaryOp::Div, 8589934592, 2, false),
            Some(4294967296)
        );
        assert_eq!(
            eval_integer_binary(BinaryOp::Shr, 8589934592, 1, false),
            Some(4294967296)
        );
    }

    #[test]
    fn const_div_family_still_right_at_32_bits() {
        // Operands arrive narrowed to their own type, so the 32-bit answers
        // must be unchanged by evaluating at 64 bits.
        assert_eq!(eval_integer_binary(BinaryOp::Div, -7, 2, false), Some(-3));
        assert_eq!(eval_integer_binary(BinaryOp::Mod, -7, 2, false), Some(-1));
        assert_eq!(eval_integer_binary(BinaryOp::Shr, -8, 1, false), Some(-4));
        assert_eq!(
            eval_integer_binary(BinaryOp::Div, 0xFFFF_FFFF, 2, true),
            Some(0x7FFF_FFFF)
        );
        assert_eq!(
            eval_integer_binary(BinaryOp::Shr, 0xFFFF_FFFF, 4, true),
            Some(0x0FFF_FFFF)
        );
        assert_eq!(eval_integer_binary(BinaryOp::Div, 1, 0, false), None);
        assert_eq!(eval_integer_binary(BinaryOp::Mod, 1, 0, true), None);
    }

    fn lower_first_function_with_unit_packs(src: &str) -> Vec<IrOp> {
        let processed = crate::preprocess_only(
            src,
            "lower-packed-short-test.c",
            &crate::cli::Options::default(),
        )
        .unwrap();
        let unit = parse::parse(&processed).unwrap();
        let known = HashSet::default();
        let returns = HashMap::default();
        let params = HashMap::default();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        lower_function_with_known(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops
    }

    fn returned_load_imm(ops: &[IrOp]) -> Option<i64> {
        let mut ret = ops.iter().find_map(|op| match op {
            IrOp::Ret(Some(v)) => Some(*v),
            _ => None,
        })?;
        for op in ops.iter().rev() {
            match op {
                IrOp::LoadImm(v, imm) if *v == ret => return Some(*imm),
                IrOp::Copy(dst, src) if *dst == ret => ret = *src,
                _ => {}
            }
        }
        None
    }

    /// A `for` of constant bounds and step gets its passes, unless its
    /// body writes the counter or leaves the loop.
    #[test]
    fn a_counted_for_notes_its_passes() {
        let trips = |body: &str| {
            let src = format!("void f(int h) {{ int g; for (g = -26; g <= 22; ++g) {{ {body} }} }}");
            let unit = parse::parse(&src).unwrap();
            lower_function(&unit.functions[0], &HashMap::default(), &unit.struct_defs, &unit.enum_constants, &unit.typedefs)
                .unwrap()
                .loop_trips
                .iter()
                .map(|&(_, n)| n)
                .collect::<Vec<f64>>()
        };
        assert_eq!(trips("h++;"), vec![49.0]);
        assert_eq!(trips("while (h) { h--; if (h == 3) break; }"), vec![49.0]);
        assert_eq!(trips("if (h) break;"), Vec::<f64>::new());
        assert_eq!(trips("if (h) return;"), Vec::<f64>::new());
        assert_eq!(trips("g += h;"), Vec::<f64>::new());
    }

    /// A `for` whose step calls a function of one `return` is counted by
    /// running it in the counter's type, and given up past its most passes.
    #[test]
    fn a_for_stepped_through_a_call_notes_its_passes() {
        let trips = |decl: &str, head: &str| {
            let src = format!(
                "typedef signed char int8_t;\n\
                 static int8_t add8(int8_t a, int8_t b) {{ return a + b; }}\n\
                 static unsigned subu(unsigned a, unsigned b) {{ return a - b; }}\n\
                 static int subs(int a, int b) {{ return ((a ^ b) & (((a ^ ((a ^ b) & ~2147483647)) - b) ^ b)) < 0 ? a : a - b; }}\n\
                 {decl}\n\
                 void f(int h) {{ for ({head}) {{ h++; }} }}"
            );
            let unit = parse::parse(&src).unwrap();
            let types: HashMap<String, Type> = unit.globals.iter().map(|g| (g.name.clone(), g.ty.clone())).collect();
            let known: HashSet<String> = unit.functions.iter().map(|f| f.name.clone()).collect();
            let returns = returns_of(&unit.functions);
            let unit_ctx = LowerUnitCtx {
                known_functions: &known,
                declared_functions: &HashSet::default(),
                noreturn_functions: &HashSet::default(),
                function_return_types: &HashMap::default(),
                function_param_types: &HashMap::default(),
                returns: &returns,
                prototyped: &HashMap::default(),
                variadic_functions: &HashSet::default(),
                check_constraints: false,
                struct_packs: &unit.struct_packs,
                packs_to_bytes: unit.packs_to_bytes,
                asm_specs: &[],
            };
            let f = unit.functions.iter().find(|f| f.name == "f").unwrap();
            lower_function_with_known(f, &types, &unit.struct_defs, &unit.enum_constants, &unit.typedefs, &unit_ctx)
                .unwrap()
                .loop_trips
                .iter()
                .map(|&(_, n)| n)
                .collect::<Vec<f64>>()
        };
        assert_eq!(trips("int8_t g;", "g = 0; g <= 22; g = add8(g, 1)"), vec![23.0]);
        // A call inline_guarded_ternary_calls replaced by its body, the
        // arguments bound to temps: `h` is a local of `f`.
        assert_eq!(trips("int8_t g;", "g = 0; g <= 22; g = (h = g, (int8_t)(h + 1))"), vec![23.0]);
        // A global bound is no temp: its value outlives the step.
        assert_eq!(trips("int8_t g; int8_t g2;", "g = 0; g <= 22; g = (g2 = g, (int8_t)(g2 + 1))"), Vec::<f64>::new());
        assert_eq!(trips("int8_t g;", "g = 100; g > 0; g = add8(g, 10)"), vec![3.0]);
        assert_eq!(trips("int8_t g;", "g = 2; g == 5; g = add8(g, 9)"), vec![0.0]);
        assert_eq!(trips("int g;", "g = -21; g >= -40; g = subs(g, 4)"), vec![5.0]);
        assert_eq!(trips("unsigned g;", "g = 28; g >= 4; g = subu(g, 1)"), vec![25.0]);
        assert_eq!(trips("unsigned g;", "g = 28; g >= 4; g = subu(g, 9)"), vec![3.0]);
        // 28, 19, 10, 1, 4294967288 and on: past the most before 4.
        assert_eq!(trips("unsigned g;", "g = 28; g != 4; g = subu(g, 9)"), Vec::<f64>::new());
        assert_eq!(trips("int8_t g; int k;", "g = 0; g <= 22; g = add8(g, k)"), Vec::<f64>::new());
    }

    #[test]
    fn a_volatile_locals_loads_are_noted() {
        // Load reuse leaves the volatile local's loads (slot 0) be by their
        // registers; the function's other loads stay free to reuse.
        let unit = parse::parse("int f(int c) { volatile int x = c; int a = x; return a + x; }").unwrap();
        let r = lower_function(&unit.functions[0], &HashMap::default(), &unit.struct_defs, &unit.enum_constants, &unit.typedefs)
            .unwrap();
        let loads: Vec<VReg> = r
            .ops
            .iter()
            .filter_map(|op| match op {
                IrOp::Load(d, 0, 0) => Some(*d),
                _ => None,
            })
            .collect();
        assert_eq!(loads.len(), 2, "{:?}", r.ops);
        assert!(loads.iter().all(|d| r.volatile_loads.contains(d)), "{:?} {:?}", r.ops, r.volatile_loads);
        assert!(!r.saw_volatile);
    }

    #[test]
    fn lower_return_42() {
        let unit = parse::parse("int main() { return 42; }").unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should contain a LoadImm and a Ret
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 42))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Ret(Some(_)))));
    }

    #[test]
    fn block_assignment_invalidates_restored_outer_const_local() {
        let unit = parse::parse(
            "int f(void) {
                int x = 10;
                int *outer = &x;
                int r = 0;
                {
                    int x = 20;
                    int *inner = &x;
                    r = *outer + *inner;
                }
                return r;
            }",
        )
        .unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let ret_vreg = ops
            .iter()
            .find_map(|op| match op {
                IrOp::Ret(Some(vreg)) => Some(*vreg),
                _ => None,
            })
            .expect("return value");
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::Load(dst, 0, 2) if *dst == ret_vreg)),
            "return must reload r's stack slot after the inner block assigns it, got: {ops:?}"
        );
    }

    #[test]
    fn lower_add_params() {
        let unit = parse::parse("int f(int a, int b) { return a + b; }").unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should contain at least one Add and a Ret
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add(_, _, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Ret(Some(_)))));
    }

    #[test]
    fn lowers_masked_ull_byte_extract_without_generic_64bit_shift() {
        let src = "int f(unsigned long long v, int i) {
                       return (unsigned char)((v >> (i * 8)) & 0xFFULL);
                   }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::UShr64(..) | IrOp::Shr64(..))),
            "masked byte extract should avoid the generic 64-bit shift: {ops:?}"
        );
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::ExtractByte64(..))),
            "masked byte extract should lower to the dedicated byte-extract op: {ops:?}"
        );
    }

    #[test]
    fn lower_const_local_explicit_unsigned_short_cast_truncates() {
        let src = "int f(void) { unsigned int full = 0x12345; unsigned short s = (unsigned short)full; return (int)s; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert_eq!(returned_load_imm(&ops), Some(0x2345), "{ops:?}");
    }

    #[test]
    fn lower_const_local_implicit_unsigned_short_assignment_truncates() {
        let src =
            "int f(void) { unsigned int full = 0x12345; unsigned short s = full; return (int)s; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert_eq!(returned_load_imm(&ops), Some(0x2345), "{ops:?}");
    }

    #[test]
    fn lower_const_local_assignment_update_to_unsigned_short_truncates() {
        let src = "int f(void) { unsigned short s = 0; unsigned int full = 0x12345; s = full; return (int)s; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert_eq!(returned_load_imm(&ops), Some(0x2345), "{ops:?}");
    }

    #[test]
    fn lower_const_local_signed_short_assignment_sign_extends() {
        let src = "int f(void) { short s = 0x8001; return (int)s; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert_eq!(returned_load_imm(&ops), Some(-32767), "{ops:?}");
    }

    #[test]
    fn lower_const_bool_logical_locals_fold() {
        let src = "int f(void) { _Bool a = 1, b = 0; _Bool c = a && !b; return (int)c; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert_eq!(returned_load_imm(&ops), Some(1), "{ops:?}");
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::Branch(_) | IrOp::BranchCond(..))),
            "constant logical bool locals should not lower to short-circuit branches: {ops:?}"
        );
    }

    #[test]
    fn lower_const_bool_cast_index_normalizes_to_one() {
        let src = "int f(void) { int arr[2] = {0x10, 0x20}; return arr[(_Bool)42]; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 1))),
            "constant _Bool cast should normalize nonzero values to 1: {ops:?}"
        );
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::LoadImm(_, 42) | IrOp::BranchCond(..))),
            "constant _Bool cast should not leave the raw value or runtime bool branch: {ops:?}"
        );
    }

    #[test]
    fn lower_const_float_bool_cast_normalizes_to_one() {
        let src = "int f(void) { return (_Bool)3.14f; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert_eq!(returned_load_imm(&ops), Some(1), "{ops:?}");
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::BranchCond(..))),
            "constant float-to-_Bool cast should not lower to a runtime branch: {ops:?}"
        );
    }

    #[test]
    fn params_in_calling_functions_are_snapshotted_to_stack() {
        let unit = parse::parse("int g(int); int f(int x) { g(1); return x; }").unwrap();
        let func = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let ops = lower_function(
            func,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(matches!(ops.first(), Some(IrOp::Copy(_, 0))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store(_, 0, _))));
        assert!(ops
            .iter()
            .any(|op| matches!(op, IrOp::Call(_, name, _) if name == "g")));
    }

    #[test]
    fn params_in_dividing_functions_are_snapshotted_to_stack() {
        let unit = parse::parse("int f(int x, int y) { int z = x / y; return x + z; }").unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(matches!(ops.first(), Some(IrOp::Copy(_, 0))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store(_, 0, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Div(..))));
    }

    #[test]
    fn lower_if_else() {
        let src = "int f(int x) { if (x) { return 1; } else { return 0; } }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should contain at least one Cmp, BranchCond, and Label
        assert!(ops.iter().any(|op| matches!(op, IrOp::Cmp(_, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::BranchCond(_, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Label(_))));
    }

    #[test]
    fn lower_if_float_compare_branches_directly() {
        let src = "int f(float x) { if (x > 1.0f) return 0; return 1; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::FCmp(_, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::BranchCond(_, _))));
        let fcmp_idx = ops
            .iter()
            .position(|op| matches!(op, IrOp::FCmp(_, _)))
            .unwrap();
        assert!(
            matches!(ops.get(fcmp_idx + 1), Some(IrOp::BranchCond(_, _))),
            "float comparison in branch context should branch from flags: {ops:?}"
        );
    }

    #[test]
    fn lower_else_if_reuses_same_comparison_operands() {
        let src = "int f(int mid) { int arr[7] = {2,5,8,13,21,34,55}; if (arr[mid] == 13) return 1; else if (arr[mid] < 13) return 2; return 3; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let indirect_loads = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Load(_, base, _) if *base != 0))
            .count();
        assert_eq!(
            indirect_loads, 1,
            "shared else-if comparison should not reload arr[mid]: {ops:?}"
        );
    }

    #[test]
    fn lower_while_loop() {
        let src = "int f(int x) { while (x) { x = x - 1; } return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should contain Branch (unconditional back-edge)
        assert!(ops.iter().any(|op| matches!(op, IrOp::Branch(_))));
    }

    #[test]
    fn lower_var_decl_with_init() {
        let src = "int f() { int x = 5; return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 5))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store(_, _, 0))));
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::Load(_, _, 0))),
            "constant scalar local should return from the tracked value without a reload: {ops:?}"
        );
    }

    #[test]
    fn lower_float_add() {
        let src = "float f(float a, float b) { return a + b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::FAdd(_, _, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Ret(Some(_)))));
    }

    #[test]
    fn lower_float_sub_mul() {
        let src = "float f(float a, float b) { return a * b - a; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::FMul(_, _, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::FSub(_, _, _))));
    }

    #[test]
    fn lower_float_literal() {
        let src = "float f() { return 2.75f; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should load the float bits as an immediate.
        let bits = 2.75f32.to_bits() as i64;
        assert!(ops
            .iter()
            .any(|op| matches!(op, IrOp::LoadImm(_, v) if *v == bits)));
    }

    #[test]
    fn lower_sizeof() {
        let src = "int f() { return sizeof(int); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // sizeof(int) = 4
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 4))));
    }

    #[test]
    fn lower_ternary() {
        let src = "int f(int x) { return x > 0 ? x : 0; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should have branches for the ternary.
        assert!(ops.iter().any(|op| matches!(op, IrOp::BranchCond(_, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Branch(_))));
        let cmp_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Cmp(_, _)))
            .count();
        assert_eq!(
            cmp_count, 1,
            "ternary comparison condition should branch directly: {ops:?}"
        );
    }

    #[test]
    fn lower_return_ternary_avoids_result_spill() {
        let src = "int f(int x) { return x == 7 ? 0x55 : 0xaa; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert_eq!(
            ops.iter().filter(|op| matches!(op, IrOp::Ret(_))).count(),
            2,
            "return ternary should lower to direct returns: {ops:?}"
        );
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::Store(_, 0, _))),
            "return ternary should not spill a synthetic result slot: {ops:?}"
        );
    }

    #[test]
    fn lower_ternary_discards_untaken_branch_constants() {
        let src = "int f(void) { int a = 0, b = 0, c = 0; int x = 5; (x > 3) ? (a = x, b = x * 2) : (c = x * 3); return a + b + c; }";
        let unit = parse::parse(src).unwrap();
        // As the code is made, after the constraints were checked: the
        // check lowers the arm not taken too.
        let known = HashSet::default();
        let none = HashMap::default();
        let lower_unit = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &known,
            noreturn_functions: &HashSet::default(),
            function_return_types: &none,
            function_param_types: &HashMap::default(),
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &known,
            check_constraints: false,
            struct_packs: &[],
            packs_to_bytes: false,
            asm_specs: &[],
        };
        let ops = lower_function_with_known(&unit.functions[0], &none, &unit.struct_defs, &unit.enum_constants, &unit.typedefs, &lower_unit)
            .unwrap()
            .ops;
        assert!(
            !ops.windows(2).any(|window| matches!(
                window,
                [IrOp::LoadImm(v, 30), IrOp::Ret(Some(r))] if v == r
            )),
            "ternary branch assignments must not fold following return to 30: {ops:?}"
        );
        assert!(
            !ops.iter().any(|op| matches!(
                op,
                IrOp::Branch(_) | IrOp::BranchCond(_, _) | IrOp::Label(_)
            )),
            "constant ternary condition should lower only the taken arm: {ops:?}"
        );
    }

    #[test]
    fn lower_array_address_equivalence_folds_branch_condition() {
        let src = "int f(void) { int arr[4]; return (&arr[2] == arr + 2) ? 0x55 : 0xaa; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::Cmp(_, _))),
            "equivalent array address comparison should fold before IR compare: {ops:?}"
        );
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 0x55))));
    }

    #[test]
    fn lower_equivalent_array_lvalue_comparison_folds_branch_condition() {
        let src = "int f(void) { int arr[4]; return (arr[2] == *(arr + 2) && *(arr + 3) == 3[arr]) ? 0x55 : 0xaa; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::Cmp(_, _))),
            "equivalent scalar array lvalue comparisons should fold before IR compare: {ops:?}"
        );
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 0x55))));
    }

    /// fabsf compiles to an AND that clears the sign bit, not a call.
    #[test]
    fn fabsf_is_a_sign_mask() {
        let src = "float fabsf(float x); float f(float x) { return fabsf(x); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(!ops.iter().any(|op| matches!(op, IrOp::Call(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 0x7FFF_FFFF))) && ops.iter().any(|op| matches!(op, IrOp::BitAnd(..))), "{ops:?}");
    }

    #[test]
    fn lower_float_ternary_keeps_float_result() {
        let src = "float f(float x, int c) { float a; a = c ? -x : x; return a; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::FNeg(_, _))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::IntToFloat(_, _))));
    }

    #[test]
    fn lower_compound_assign() {
        let src = "int f(int y) { int x = 10; x += y; return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add(_, _, _))));
        // Should store the result back.
        let store_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Store(_, _, _)))
            .count();
        assert!(
            store_count >= 2,
            "expected at least 2 stores (init + compound)"
        );
    }

    #[test]
    fn lower_const_local_compound_assign_chain_folds() {
        let src = "int f(void) { int x = 100; x /= 5; x %= 7; x &= 15; x |= 16; x ^= 4; x >>= 1; return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 9))));
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::Div(..) | IrOp::Mod(..))),
            "constant compound chain should not emit runtime div/mod IR: {ops:?}"
        );
    }

    #[test]
    fn lower_float_compound_assign_uses_float_op() {
        let src = "float f(void) { float x = 2.0f; x *= 0.5f; return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::FMul(_, _, _))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::Mul(_, _, _))));
    }

    #[test]
    fn lower_pre_increment() {
        let src = "int f() { int x = 5; ++x; return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add(_, _, _))));
    }

    #[test]
    fn lower_post_increment() {
        let src = "int f() { int x = 5; x++; return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add(_, _, _))));
    }

    #[test]
    fn lower_long_long_pre_decrement_stores_both_words() {
        let src = "long long g; void f(void) { --g; }";
        let unit = parse::parse(src).unwrap();
        let globals: HashMap<String, Type> = vec![("g".to_string(), Type::LongLong)]
            .into_iter()
            .collect();
        let ops = lower_function(
            &unit.functions[0],
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Sub64(..))));
        assert!(ops
            .iter()
            .any(|op| matches!(op, IrOp::WriteGlobal64(_, name) if name == "g")));
        assert!(!ops
            .iter()
            .any(|op| matches!(op, IrOp::StoreGlobal(_, name) if name == "g")));
    }

    fn int_to_float_ops(src: &str) -> usize {
        let unit = parse::parse(src).unwrap();
        lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops
        .iter()
        .filter(|op| matches!(op, IrOp::IntToFloat(..)))
        .count()
    }

    /// An integer the expression bounds to 2^24 converts with one FLOAT;
    /// any other takes the two halves that round to nearest.
    #[test]
    fn a_bounded_integer_converts_with_one_float() {
        assert_eq!(int_to_float_ops("float f(int x) { return (float)((x & 63) - 32); }"), 1);
        assert_eq!(int_to_float_ops("float f(short x) { return (float)x; }"), 1);
        assert_eq!(int_to_float_ops("float f(unsigned x) { return (float)(x % 1000u); }"), 1);
        assert_eq!(int_to_float_ops("float f(int x) { return (float)x; }"), 2);
        assert_eq!(int_to_float_ops("float f(int x) { return (float)((x & 0x1FFFFFF) + 1); }"), 2);
        assert_eq!(int_to_float_ops("float f(int x) { return (float)(unsigned)((x & 7) - 8); }"), 2);
        assert_eq!(int_to_float_ops("float f(int x) { return (float)((x & 7) + 3u); }"), 2);
        assert_eq!(int_to_float_ops("float f(unsigned x) { return (float)(int)((x & 63u) - 30u); }"), 1);
        assert_eq!(int_to_float_ops("float f(unsigned x) { return (float)(int)(x - 30u); }"), 2);
        assert_eq!(int_to_float_ops("float f(unsigned x) { return (float)(unsigned)((x & 63u) - 30u); }"), 2);
        assert_eq!(int_to_float_ops("float f(int x) { return (float)(x < 3) + (float)!x; }"), 2);
        assert_eq!(int_to_float_ops("float f(int x) { return (float)(x >> 15); }"), 1);
        assert_eq!(int_to_float_ops("float f(unsigned x) { return (float)(x >> 8); }"), 1);
        assert_eq!(int_to_float_ops("float f(unsigned x) { return (float)(x >> 7); }"), 2);
        assert_eq!(int_to_float_ops("float f(long long x) { return (float)(int)(x >> 40); }"), 2);
        let typedefs = "typedef unsigned int u32; typedef int i32;";
        assert_eq!(int_to_float_ops(&format!("{typedefs} float f(int x) {{ return (float)(u32)((x & 7) - 8); }}")), 2);
        assert_eq!(int_to_float_ops(&format!("{typedefs} float f(u32 x) {{ return (float)(i32)((x & 63u) - 30u); }}")), 1);
    }

    /// A `for` counter tested against a constant is bounded in the body,
    /// unless the body writes it, takes its address, or can be entered
    /// past the test.
    #[test]
    fn a_counted_loop_bounds_its_counter() {
        let one = "float f(void) { float s = 0.0f; for (int j = 0; j < 256; j++) s += (float)j; return s; }";
        assert_eq!(int_to_float_ops(one), 1);
        let unbounded = "float f(int n) { float s = 0.0f; for (int j = 0; j < n; j++) s += (float)j; return s; }";
        assert_eq!(int_to_float_ops(unbounded), 2);
        let written = "float f(void) { float s = 0.0f;
            for (int j = 0; j < 256; j++) { j += 99999999; s += (float)j; } return s; }";
        assert_eq!(int_to_float_ops(written), 2);
        let addressed = "float f(void) { float s = 0.0f; int *p = 0;
            for (int j = 0; j < 256; j++) { p = &j; s += (float)j; } return s + (float)(p != 0); }";
        assert_eq!(int_to_float_ops(addressed), 3);
        let entered = "float f(int c) { float s = 0.0f; int j = 99999999;
            switch (c) { for (j = 0; j < 256; j++) { case 1: s += (float)j; } } return s; }";
        assert_eq!(int_to_float_ops(entered), 2);
        let shadowed = "float f(int x) { float s = 0.0f;
            for (int j = 0; j < 256; j++) { int j = x; s += (float)j; } return s; }";
        assert_eq!(int_to_float_ops(shadowed), 2);
        let volatile = "float f(void) { float s = 0.0f;
            for (volatile int j = 0; j < 256; j++) s += (float)j; return s; }";
        assert_eq!(int_to_float_ops(volatile), 2);
        let volatile_typedef = "typedef volatile int vi; float f(void) { float s = 0.0f;
            for (vi j = 0; j < 256; j++) s += (float)j; return s; }";
        assert_eq!(int_to_float_ops(volatile_typedef), 2);
        let typedef_counter = "typedef int i32; float f(void) { float s = 0.0f;
            for (i32 j = 0; j < 256; j++) s += (float)j; return s; }";
        assert_eq!(int_to_float_ops(typedef_counter), 1);
    }

    /// A counter whose address the function takes elsewhere can change
    /// through that pointer inside the loop.
    #[test]
    fn an_addressed_counter_is_not_bounded() {
        let src = "float f(void) { float s = 0.0f; int j; int *p = &j;
            for (j = 0; j < 256; j++) { *p += 99999999; s += (float)j; } return s; }";
        assert_eq!(int_to_float_ops(src), 2);
    }

    /// An `if` that compares a local against constants bounds it in the
    /// then-branch only.
    #[test]
    fn an_if_guard_bounds_its_local() {
        let both = "float f(int q) { float r = 0.0f;
            if (q > -32768 && q < 32768) r = (float)q; return r; }";
        assert_eq!(int_to_float_ops(both), 1);
        let reversed = "float f(int q) { float r = 0.0f;
            if (-32768 < q && 32768 >= q) r = (float)q; return r; }";
        assert_eq!(int_to_float_ops(reversed), 1);
        let one_side = "float f(int q) { float r = 0.0f; if (q < 100) r = (float)q; return r; }";
        assert_eq!(int_to_float_ops(one_side), 2);
        let unsigned = "float f(unsigned q) { float r = 0.0f; if (q < 100u) r = (float)q; return r; }";
        assert_eq!(int_to_float_ops(unsigned), 1);
        let either = "float f(int q) { float r = 0.0f;
            if (q > -5 || q < 5) r = (float)q; return r; }";
        assert_eq!(int_to_float_ops(either), 2);
        let other_arm = "float f(int q) { float r;
            if (q > -5 && q < 5) r = 1.0f; else r = (float)q; return r; }";
        assert_eq!(int_to_float_ops(other_arm), 2);
        let written = "float f(int q) { float r = 0.0f;
            if (q > -5 && q < 5) { q *= 99999999; r = (float)q; } return r; }";
        assert_eq!(int_to_float_ops(written), 2);
        let through_pointer = "float f(int q) { float r = 0.0f; int *p = &q;
            if (q > -5 && q < 5) { *p = 99999999; r = (float)q; } return r; }";
        assert_eq!(int_to_float_ops(through_pointer), 2);
    }

    #[test]
    fn lower_long_long_post_increment_returns_old_pair() {
        let src = "long long f(void) { long long x = -1; return x++; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add64(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store64(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::RetStruct { .. })));
    }

    #[test]
    fn lower_byte_index_post_increment_preserves_packed_word() {
        let src = "typedef unsigned char uint8_t; uint8_t a[2]; int f(void) { return a[1]++; }";
        let unit = parse::parse(src).unwrap();
        let globals: HashMap<String, Type> = vec![(
            "a".to_string(),
            Type::Array(Arc::new(Type::Typedef("uint8_t".to_string())), Some(2)),
        )]
        .into_iter()
        .collect();
        let ops = lower_function(
            &unit.functions[0],
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(
            op,
            IrOp::StoreSub(_, _, _, SubWidth { bytes: 1, .. })
        )));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::Store(..))));
    }

    #[test]
    fn lower_pointer_deref() {
        let src = "int f(int *p) { return *p; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Load(_, _, _))));
    }

    #[test]
    fn lower_cast_int_to_float() {
        let src = "float f(int x) { return (float)x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::IntToFloat(_, _))));
    }

    #[test]
    fn lower_cast_to_bool() {
        // C99 6.3.1.2: conversion to _Bool compares != 0
        let src = "int f(int x) { return (_Bool)x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // A Cmp and a CondMove(Ne) for the bool conversion
        assert!(ops.iter().any(|op| matches!(op, IrOp::Cmp(_, _))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::CondMove(_, _, Cond::Ne))));
    }

    #[test]
    fn lower_break_in_while() {
        let src = "int f() { int i = 0; while (i < 10) { if (i == 5) break; i++; } return i; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let branch_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Branch(_)))
            .count();
        assert!(
            branch_count <= 1,
            "if-break should branch directly to the loop exit without a separate unconditional break: {ops:?}"
        );
    }

    #[test]
    fn lower_continue_in_for() {
        let src = "int f() { int sum = 0; int i; for (i = 0; i < 10; i++) { if (i == 3) continue; sum += i; } return sum; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let branch_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Branch(_)))
            .count();
        assert!(
            branch_count <= 1,
            "if-continue should branch directly to the continue label without a separate unconditional continue: {ops:?}"
        );
    }

    #[test]
    fn lower_switch_cases() {
        let src = "int f(int x) { switch(x) { case 0: return 10; case 1: return 20; default: return 0; } }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let cmp_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Cmp(_, _)))
            .count();
        assert!(
            cmp_count >= 2,
            "expected at least 2 Cmps for case 0 and case 1"
        );
    }

    #[test]
    fn lower_goto_forward() {
        let src = "int f(int x) { if (x) goto done; x = 42; done: return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Branch(_))));
        let label_count = ops.iter().filter(|op| matches!(op, IrOp::Label(_))).count();
        assert!(
            label_count >= 1,
            "expected at least 1 label for goto target"
        );
    }

    #[test]
    fn lower_break_in_do_while() {
        let src = "int f() { int i = 0; do { i++; if (i == 3) break; } while (i < 10); return i; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let branch_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Branch(_)))
            .count();
        assert_eq!(
            branch_count, 0,
            "if-break in do-while should lower to a direct conditional exit: {ops:?}"
        );
        assert!(ops.iter().any(|op| matches!(op, IrOp::BranchCond(..))));
    }

    #[test]
    fn lower_switch_with_break() {
        let src = "int f(int x) { int y = 0; switch(x) { case 0: y = 10; break; case 1: y = 20; break; default: y = 30; break; } return y; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let branch_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Branch(_)))
            .count();
        assert!(
            branch_count >= 3,
            "expected branches for case breaks and default jump"
        );
    }

    #[test]
    fn lower_struct_member() {
        let src = "struct point { int x; int y; };\nint f() { struct point p; p.x = 10; p.y = 20; return p.x + p.y; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should contain stores for field assignments and loads for reads.
        let store_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Store(..)))
            .count();
        assert!(
            store_count >= 2,
            "expected at least 2 stores for p.x and p.y assignments"
        );
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add(..))));
    }

    #[test]
    fn lower_union_bitfield_member_masks_storage_word() {
        let src = "union u { unsigned f0; unsigned f1 : 27; }; int f(void) { union u g = { 0xffffffffU }; return g.f1; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::BitAnd(..) | IrOp::BitFieldExtract { .. })),
            "expected union bitfield load to mask the storage word: {ops:?}"
        );
    }

    #[test]
    fn lower_bitfield_compound_assign_preserves_storage_word() {
        let src = "struct s { unsigned a : 3; unsigned b : 5; }; int f(struct s v) { return (v.b &= 3U); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::BitOr(..) | IrOp::BitFieldDeposit { .. })),
            "expected bitfield compound store to merge with neighbouring bits: {ops:?}"
        );
    }

    #[test]
    fn lower_short_member_assignment_preserves_storage_word() {
        let src = "struct s { short a; short b; };
                   int f(void) { struct s v = { 0x1122, 0x3344 }; v.b = 0x55; return v.a; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::BitOr(..))),
            "expected short member assignment to merge with neighbouring halfword: {ops:?}"
        );
    }

    #[test]
    fn lower_array_element_init_widens_narrow_constant() {
        // `const long long a[2] = {-1L, -1L};` -- `-1L` is a 32-bit long,
        // and an element initializer converts as if by assignment, so each
        // element takes two stores.  Writing only the low word left the
        // element at 0x00000000FFFFFFFF, which compares against an int
        // the opposite way round.
        // Copied into the frame (SELCC_NO=in_place_consts): read in place,
        // the template holds it (a_const_local_array_only_read_is_its_template).
        let src = "long long f(int i) { const long long a[2] = {(-1L), (-1L)}; return a[i]; }";
        let unit = parse::parse(src).unwrap();
        let ops = crate::switches::with_off("in_place_consts", || {
            lower_function(&unit.functions[0], &HashMap::default(), &unit.struct_defs, &unit.enum_constants, &unit.typedefs)
        })
        .unwrap()
        .ops;
        // Sign extension of the narrow constant is what the widening adds;
        // without it the value reaches the slot as a single word.
        let widened = ops
            .iter()
            .any(|op| matches!(op, IrOp::SExtToLongLong(..)));
        assert!(
            widened,
            "expected the -1L element initializer to be sign-extended to \
             64 bits before it is stored; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_braced_scalar_64bit_init_writes_both_words() {
        // C99 6.7.8p11 allows braces around a scalar's initializer.  The
        // aggregate helper's degenerate arm wrote one word at the
        // non-aggregate slot, which for a wide scalar is the high half,
        // leaving the low word holding whatever the frame had.
        let src = "long long f(void) { long long x = {(-1L)}; return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::Store64(..))),
            "expected the braced scalar to take the 64-bit store path; \
             got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_typedef_pointer_add_scales_by_pointee() {
        // `typedef int *ip; ip p; p += 2;` advances eight bytes.  Asking
        // the named type for its pointee instead of the type it names
        // returned None, and the index went in unscaled.
        let src = "typedef int *ip; int *f(ip p) { p += 2; return p; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::LoadImm(_, 4) | IrOp::LoadImm(_, 8))),
            "expected a 4-byte element stride to reach the add; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_array_decay_pointer_difference_divides_by_element() {
        // `(a + 2) - a` counts elements, not bytes.  Left as an array the
        // operand is not reported as a pointer, and the C99 6.5.6p9
        // division by the element size never runs.
        let src = "static int a[4]; int f(void) { return (a + 2) - a; }";
        let unit = parse::parse(src).unwrap();
        let globals: HashMap<String, Type> = unit
            .globals
            .iter()
            .map(|g| (g.name.clone(), g.ty.clone()))
            .collect();
        let ops = lower_function(
            &unit.functions[0],
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::Div(..))),
            "expected the pointer difference to divide by the element \
             size; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_aggregate_init_scalar_64bit_writes_both_words() {
        // `union U { long long f0; int f1; } v = {0x1122334455667788LL};`
        // -- the scalar lives in slot_base's deepest word (low half of
        // the 8-byte value) and a second store at slot_base + 0 must
        // write the high half.  Without that, reads of v.f0 truncate
        // to the low 32 bits and the high half stays zero from the
        // zero-fill.
        let src = "union u { long long f0; int f1; };
                   long long f(void) { union u v = {0xFFA272E7E9FB3AEFLL}; return v.f0; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // The fix must emit two value-carrying Stores beyond the
        // initial zero-fill -- one per 32-bit half of the 64-bit
        // scalar.  Counting all Store ops would include the zero-
        // fill stores too, so filter to those whose source vreg is
        // NOT the immediate zero-fill vreg.  A simpler proxy: at
        // least one Store at a non-deepest slot must exist (the
        // high-half store goes one word shallower).
        let stores: Vec<_> = ops
            .iter()
            .filter_map(|op| match op {
                IrOp::Store(v, base, off) => Some((*v, *base, *off)),
                _ => None,
            })
            .collect();
        // Distinct offset count >= 2 means we wrote at least two
        // different slots after the zero-fill (which writes both).
        let distinct_offsets: crate::det_hash::HashSet<_> =
            stores.iter().map(|(_, _, off)| *off).collect();
        assert!(
            distinct_offsets.len() >= 2,
            "expected stores at >= 2 distinct slots so both halves of \
             the 64-bit union scalar init land; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_union_scalar_init_sign_extends_to_first_member() {
        let src = "union u { long long f0; int f1; };
                   long long f(void) { union u v = {-8L}; return v.f0; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::SExtToLongLong(..))),
            "expected 32-bit long initializer to sign-extend into the 64-bit union member; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_union_init_braced_first_member_writes_all_fields() {
        // `union U { struct S { long long a; long long b; }; ... } v
        // = {{1, 2}};` -- the inner brace runs against the union's
        // first member (a 16-byte struct).  Without the union arm in
        // lower_aggregate_init the inner InitList would fall through
        // to `lower_expr`, which lowers it as a scalar and stores
        // only the first sub-expression -- leaving the second 64-bit
        // field (and everything past it) at zero.
        let src = "struct s { long long a; long long b; };
                   union u { struct s f0; int f1; };
                   long long f(void) { union u v = {{0x1122334455667788LL, 0x99AABBCCDDEEFF00LL}}; return v.f0.b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // The fix routes the inner brace through lower_struct_init,
        // which emits a store for every field of the inner struct.
        // Pre-fix only the first sub-expression of the InitList was
        // lowered, so at most one explicit value-store appeared.
        // A real union+struct init now produces stores for both
        // 64-bit halves of each long-long field -- at least four
        // value-carrying stores beyond the zero-fill.
        let stores = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Store(..)))
            .count();
        assert!(
            stores >= 4,
            "expected the inner struct init to emit per-field stores; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_struct_init_short_at_offset_two_preserves_byte_field() {
        // `struct { int8_t f0; uint16_t f1; }` puts f0 at byte 0 and
        // f1 at byte 2 -- both in the same 32-bit storage word.  The
        // f1 initializer must merge its halfword value into the high
        // half of the word; a plain word Store at the struct base
        // would clobber f0 with the LOW byte of f1.
        let src = "struct s { signed char f0; unsigned short f1; };
                   int f(void) { struct s v = { 0xE3, 0x3705 }; return v.f0; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // After the fix the f1 store is a load-modify-store that
        // OR-merges with the existing word.  Before the fix it was a
        // plain word Store, so no merging BitOr appeared in the
        // initializer sequence -- detect that here.
        let bitors = ops
            .iter()
            .filter(|op| matches!(op, IrOp::BitOr(..)))
            .count();
        assert!(
            bitors >= 2,
            "expected the f1 short initializer to read-modify-write \
             its containing word, preserving f0; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_packed_nested_short_load_uses_byte_composition() {
        let src = "typedef unsigned char uint8_t;
                   typedef unsigned short uint16_t;
                   typedef unsigned long long uint64_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct inner { uint16_t f0; signed char f1; };
                   #pragma pack(pop)
                   #pragma pack(push)
                   #pragma pack(1)
                   struct outer { uint64_t f0; uint8_t f1; struct inner f2; };
                   #pragma pack(pop)
                   unsigned f(struct outer *p) { return p->f2.f0; }";
        let ops = lower_first_function_with_unit_packs(src);
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::BitOr(..))),
            "expected odd-offset short load to combine two byte loads; got ops: {ops:?}"
        );
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 1))),
            "expected odd-offset short load to read the second byte at addr+1; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_packed_nested_short_store_splits_into_bytes() {
        let src = "typedef unsigned char uint8_t;
                   typedef unsigned short uint16_t;
                   typedef unsigned long long uint64_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct inner { uint16_t f0; signed char f1; };
                   #pragma pack(pop)
                   #pragma pack(push)
                   #pragma pack(1)
                   struct outer { uint64_t f0; uint8_t f1; struct inner f2; };
                   #pragma pack(pop)
                   void f(struct outer *p) { p->f2.f0 = 0x29E1U; }";
        let ops = lower_first_function_with_unit_packs(src);
        let stores = ops
            .iter()
            .filter(|op| matches!(op, IrOp::StoreSub(_, _, _, SubWidth { bytes: 1, .. })))
            .count();
        assert!(
            stores >= 2,
            "expected odd-offset short store to write two byte lanes; got ops: {ops:?}"
        );
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, -8))),
            "expected odd-offset short store to extract the high byte; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_short_pointer_to_packed_field_load_uses_byte_composition() {
        let src = "typedef signed char int8_t;
                   typedef int int32_t;
                   typedef unsigned char uint8_t;
                   typedef unsigned short uint16_t;
                   typedef unsigned int uint32_t;
                   typedef unsigned long long uint64_t;
                   typedef long long int64_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct inner { uint64_t f0; uint8_t f1; int64_t f2; const uint32_t f3; };
                   #pragma pack(pop)
                   #pragma pack(push)
                   #pragma pack(1)
                   struct outer { int32_t f0; const int8_t f1; struct inner f2; uint16_t f3; };
                   #pragma pack(pop)
                   uint16_t f(void) { struct outer g; uint16_t *p = &g.f3; return *p; }";
        let ops = lower_first_function_with_unit_packs(src);
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::BitOr(..))),
            "expected pointer short load to combine two byte loads; got ops: {ops:?}"
        );
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 1))),
            "expected pointer short load to read addr+1; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_short_pointer_to_packed_field_store_splits_into_bytes() {
        let src = "typedef signed char int8_t;
                   typedef int int32_t;
                   typedef unsigned char uint8_t;
                   typedef unsigned short uint16_t;
                   typedef unsigned int uint32_t;
                   typedef unsigned long long uint64_t;
                   typedef long long int64_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct inner { uint64_t f0; uint8_t f1; int64_t f2; const uint32_t f3; };
                   #pragma pack(pop)
                   #pragma pack(push)
                   #pragma pack(1)
                   struct outer { int32_t f0; const int8_t f1; struct inner f2; uint16_t f3; };
                   #pragma pack(pop)
                   void f(void) { struct outer g; uint16_t *p = &g.f3; *p = 0x6a27U; }";
        let ops = lower_first_function_with_unit_packs(src);
        let stores = ops
            .iter()
            .filter(|op| matches!(op, IrOp::StoreSub(_, _, _, SubWidth { bytes: 1, .. })))
            .count();
        assert!(
            stores >= 2,
            "expected pointer short store to write two byte lanes; got ops: {ops:?}"
        );
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, -8))),
            "expected pointer short store to extract the high byte; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_short_pointer_compound_assign_splits_store() {
        let src = "typedef signed char int8_t;
                   typedef int int32_t;
                   typedef unsigned char uint8_t;
                   typedef unsigned short uint16_t;
                   typedef unsigned int uint32_t;
                   typedef unsigned long long uint64_t;
                   typedef long long int64_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct inner { uint64_t f0; uint8_t f1; int64_t f2; const uint32_t f3; };
                   #pragma pack(pop)
                   #pragma pack(push)
                   #pragma pack(1)
                   struct outer { int32_t f0; const int8_t f1; struct inner f2; uint16_t f3; };
                   #pragma pack(pop)
                   void f(void) { struct outer g; uint16_t *p = &g.f3; *p |= 0x6a27U; }";
        let ops = lower_first_function_with_unit_packs(src);
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, -8))),
            "expected compound pointer short store to split the high byte; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_short_member_after_odd_stride_array_index_uses_byte_composition() {
        let src = "typedef unsigned char uint8_t;
                   typedef unsigned short uint16_t;
                   typedef unsigned long long uint64_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct packed { uint64_t f0; uint16_t f1; };
                   #pragma pack(pop)
                   struct outer { struct packed f0; uint8_t f1; };
                   uint16_t f(void) { struct outer g[2]; return g[1].f0.f1; }";
        let ops = lower_first_function_with_unit_packs(src);
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::BitOr(..))),
            "expected short member load after odd array stride to combine two byte loads; \
             got ops: {ops:?}"
        );
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 1))),
            "expected short member load after odd array stride to read addr+1; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_packed_nested_word_load_uses_byte_composition() {
        let src = "typedef unsigned char uint8_t;
                   typedef unsigned int uint32_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct inner { uint32_t f0; };
                   #pragma pack(pop)
                   #pragma pack(push)
                   #pragma pack(1)
                   struct outer { uint8_t f0; struct inner f1; };
                   #pragma pack(pop)
                   uint32_t f(struct outer *p) { return p->f1.f0; }";
        let ops = lower_first_function_with_unit_packs(src);
        let bitors = ops
            .iter()
            .filter(|op| matches!(op, IrOp::BitOr(..)))
            .count();
        assert!(
            bitors >= 1,
            "expected odd-offset word load to combine split word loads; got ops: {ops:?}"
        );
        let loads = ops
            .iter()
            .filter(|op| matches!(op, IrOp::LoadSub(_, _, _, SubWidth { bytes: 1, .. })))
            .count();
        assert!(
            loads == 4,
            "expected odd-offset word load to read four bytes; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_pragma_pack_top_level_word_field_uses_packed_offset() {
        let src = "typedef unsigned short uint16_t;
                   typedef unsigned int uint32_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct s { uint32_t f0; uint16_t f1; const uint32_t f2; uint32_t f3; };
                   #pragma pack(pop)
                   uint32_t f(struct s *p) { return p->f2; }";
        let ops = lower_first_function_with_unit_packs(src);
        let bitors = ops
            .iter()
            .filter(|op| matches!(op, IrOp::BitOr(..)))
            .count();
        assert!(
            bitors >= 1,
            "expected f2 at packed byte offset 6 to use an unaligned word load; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_array_of_small_struct_is_not_narrow_scalar_array() {
        let src = "typedef unsigned char uint8_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct s { const uint8_t f0; signed char f1; };
                   #pragma pack(pop)
                   int f(void) { struct s a[1] = {{0UL, 0x5EL}}; return a[0].f1; }";
        let ops = lower_first_function_with_unit_packs(src);
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::Store(..))),
            "expected packed struct array initializer to lower as aggregate stores; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_array_of_small_union_uses_byte_stride_initializer() {
        let src = "union u { unsigned short f0; };
                   int f(void) {
                       union u a[2][3][1] =
                           {{{{0xffffU}},{{0x0db5U}},{{0xffffU}}},
                            {{{0x0db5U}},{{0xffffU}},{{0x0db5U}}}};
                       return 0;
                   }";
        let ops = lower_first_function_with_unit_packs(src);
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 10))),
            "expected byte-stride aggregate initializer to place the last \
             two-byte union at byte offset 10; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_packed_struct_array_assignment_copies_exact_bytes() {
        let src = "typedef unsigned short uint16_t;
                   #pragma pack(push)
                   #pragma pack(1)
                   struct s { uint16_t f0; };
                   #pragma pack(pop)
                   void f(void) { struct s a = {0x1234U}; struct s g[5]; g[3] = a; }";
        let ops = lower_first_function_with_unit_packs(src);
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::StoreSub(..))),
            "expected packed struct assignment to use byte stores; got ops: {ops:?}"
        );
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, -8))),
            "expected packed struct assignment to split and copy the high byte; got ops: {ops:?}"
        );
    }

    #[test]
    fn lower_struct_local_bitfield_init_packs_fields() {
        let src = "struct s { unsigned a : 3; unsigned b : 5; }; int f(void) { struct s v = { 1U, 2U }; return v.b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::BitOr(..))),
            "expected local bitfield initializer to pack shared storage: {ops:?}"
        );
    }

    #[test]
    fn lower_anonymous_bitfield_does_not_consume_init() {
        let src = "struct s { unsigned a : 3; unsigned : 0; unsigned b : 5; unsigned c : 5; };
                   int f(void) { struct s v = { 1U, 2U, 3U }; return 0; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 5))),
            "expected c initializer to shift by b's 5-bit width: {ops:?}"
        );
    }

    #[test]
    fn lower_discarded_struct_return_uses_struct_abi() {
        let src = "struct s { int a; int b; int c; };
                   struct s g(void) { struct s x = { 1, 2, 3 }; return x; }
                   int f(void) { (g(), 1); return 0; }";
        let unit = parse::parse(src).unwrap();
        let known = HashSet::from_iter(["g".to_string(), "f".to_string()]);
        let returns = unit
            .functions
            .iter()
            .map(|f| (f.name.clone(), f.return_type.clone()))
            .collect::<HashMap<_, _>>();
        let params = unit
            .functions
            .iter()
            .map(|f| {
                (
                    f.name.clone(),
                    f.params.iter().map(|(_, t)| t.clone()).collect(),
                )
            })
            .collect::<HashMap<_, Vec<Type>>>();
        let lower_unit = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let f = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let ops = lower_function_with_known(
            f,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &lower_unit,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::CallStruct { name, .. } if name == "g")),
            "discarded struct-return call must still use struct ABI: {ops:?}"
        );
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::Call(_, name, _) if name == "g")),
            "discarded struct-return call must not use scalar ABI: {ops:?}"
        );
    }

    #[test]
    fn lower_union_narrow_member_uses_narrow_load() {
        let src = "union u { int f0; signed char f1; short f2; }; int f(void) { union u g = { 0xD48D0EE8L }; return g.f1 + g.f2; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let narrow = |bytes| {
            ops.iter().any(|op| {
                matches!(op, IrOp::LoadSub(_, _, 0, w) if *w == SubWidth { bytes, signed: true })
            })
        };
        assert!(
            narrow(1) && narrow(2),
            "expected byte and short union member loads to be narrow: {ops:?}"
        );
    }

    #[test]
    fn lower_assign_deref() {
        let src = "void f(int *p) { *p = 42; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 42))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store(..))));
    }

    #[test]
    fn lower_assign_index() {
        let src = "void f(int *arr) { arr[3] = 99; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 99))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store(..))));
    }

    #[test]
    fn lower_arrow_access() {
        let src = "struct s { int val; };\nint f(struct s *p) { return p->val; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Load(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Ret(Some(_)))));
    }

    #[test]
    fn lower_arrow_assign() {
        let src = "struct s { int a; int b; };\nvoid f(struct s *p) { p->b = 5; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // p->b has byte offset 4 (second `int` field), so the lowered
        // IR should contain a LoadImm(_, 4) feeding the address Add.
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 4))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store(..))));
    }

    #[test]
    fn lower_compound_assign_deref() {
        let src = "void f(int *p) { *p += 10; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Load(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store(..))));
    }

    #[test]
    fn lower_inc_dec_deref() {
        let src = "void f(int *p) { ++(*p); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Load(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store(..))));
    }

    #[test]
    fn lower_init_list() {
        let src = "int f() { int arr[3] = {10, 20, 30}; return arr[1]; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should have three stores for the init list elements.
        let store_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Store(..)))
            .count();
        assert!(
            store_count >= 3,
            "expected at least 3 stores for init list, got {store_count}"
        );
    }

    #[test]
    fn lower_stack_array_zero_init_uses_indirect_frame_stores() {
        let src = "int f(void) { int arr[8] = {0}; return arr[1]; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        assert!(result.static_locals.is_empty());
        assert!(
            result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::Store(_, base, 0) if *base != 0)),
            "expected aggregate zero-fill through indirect frame stores: {:?}",
            result.ops
        );
        assert!(
            !result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::Store(_, 0, off) if (0..8).contains(off))),
            "stack aggregate init must not use frame-relative stores: {:?}",
            result.ops
        );
    }

    #[test]
    fn lower_full_word_array_init_elides_zero_fill() {
        let src = "int f(void) { int m[2][2] = {{1, 2}, {3, 4}}; return m[1][1]; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        let zero_stores = result
            .ops
            .windows(2)
            .filter(|w| {
                matches!(w[0], IrOp::LoadImm(_, 0))
                    && matches!(w[1], IrOp::Store(_, base, 0) if base != 0)
            })
            .count();
        assert_eq!(
            zero_stores, 0,
            "fully covered full-word array init should not zero-fill first: {:?}",
            result.ops
        );
    }

    #[test]
    fn lower_large_static_template_copy_materializes_word_addresses() {
        let src = "int f(void) { int arr[100] = {1}; return arr[25]; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        assert_eq!(result.static_locals.len(), 1);
        assert!(
            !result.ops.iter().any(|op| matches!(
                op,
                IrOp::Load(_, base, off) | IrOp::Store(_, base, off)
                    if *base != 0 && *off != 0
            )),
            "large aggregate copies must not rely on truncating indirect offsets: {:?}",
            result.ops
        );
    }

    #[test]
    fn lower_struct_array_return_element_keeps_initializer_storage() {
        let src = r#"
            struct S { unsigned int a; long long b; };
            struct S f(void) {
                struct S arr[4] = {{0u, 1LL}, {0u, 1LL}, {0u, 1LL}, {0u, 1LL}};
                return arr[0];
            }
        "#;
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        assert!(
            result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::LoadStructRetPtr(v) if *v != 0)),
            "hidden struct-return pointer must not use frame-sentinel vreg 0: {:?}",
            result.ops
        );
        assert!(
            !result.static_locals.is_empty()
                || result
                    .ops
                    .iter()
                    .any(|op| matches!(op, IrOp::Store(_, base, 0) if *base != 0)),
            "array-of-struct initializer must materialize storage before return: {:?}",
            result.ops
        );
        assert!(
            result.ops.iter().any(|op| matches!(op, IrOp::Ret(Some(_)))),
            "3-word struct return should return the copied hidden buffer pointer: {:?}",
            result.ops
        );
    }

    #[test]
    fn lower_stack_string_array_init_uses_indirect_frame_stores() {
        let src = "int f(void) { char s[8] = \"abcdefg\"; return s[4]; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        assert!(
            result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::Store(_, base, 0) if *base != 0)),
            "expected string array init through indirect frame stores: {:?}",
            result.ops
        );
        assert!(
            !result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::Store(_, 0, off) if (0..2).contains(off))),
            "string array init must not use frame-relative aggregate stores: {:?}",
            result.ops
        );
    }

    #[test]
    fn lower_large_const_aggregate_init_uses_static_template_copy() {
        let items = (0..20)
            .map(|i| format!("{{{}, {}}}", i & 0xff, i + 1))
            .collect::<Vec<_>>()
            .join(",");
        let src = format!(
            "struct s {{ unsigned char a; int b; }}; int f(void) {{ struct s arr[20] = {{{items}}}; return arr[19].b; }}"
        );
        let unit = parse::parse(&src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        assert_eq!(result.static_locals.len(), 1);
        let symbol = &result.static_locals[0].symbol;
        assert!(symbol.starts_with("__selcc_init_f_"));
        assert!(matches!(
            &result.static_locals[0].init,
            Some(Expr::InitList(_))
        ));
        assert!(
            result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::LoadGlobal(_, s) if s == symbol)),
            "expected large aggregate initializer to load a static template: {:?}",
            result.ops
        );
    }

    #[test]
    fn lower_large_const_scalar_array_uses_static_template_copy() {
        let items = (0..20).map(|i| i.to_string()).collect::<Vec<_>>().join(",");
        let src = format!("int f(void) {{ int arr[20] = {{{items}}}; return arr[19]; }}");
        let unit = parse::parse(&src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        assert_eq!(result.static_locals.len(), 1);
        let symbol = &result.static_locals[0].symbol;
        assert!(
            result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::LoadGlobal(_, s) if s == symbol)),
            "expected large scalar array initializer to load a static template: {:?}",
            result.ops
        );
    }

    #[test]
    fn lower_static_local() {
        let src = "int counter() { static int n = 0; n++; return n; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        // Static local should produce a static local entry.
        assert_eq!(result.static_locals.len(), 1);
        assert_eq!(result.static_locals[0].symbol, "_counter.n");
        // Areferences to a static local uses ReadGlobal/StoreGlobal.
        assert!(result
            .ops
            .iter()
            .any(|op| matches!(op, IrOp::ReadGlobal(_, ref s) if s == "_counter.n")));
        assert!(result
            .ops
            .iter()
            .any(|op| matches!(op, IrOp::StoreGlobal(_, ref s) if s == "_counter.n")));
    }

    #[test]
    fn static_locals_of_one_name_in_two_blocks_are_two_objects() {
        let src = "int f(void) { int r = 0; { static int v = 1; r += v++; } { static int v = 2; r += v++; } return r; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        let syms: Vec<&str> = result.static_locals.iter().map(|s| s.symbol.as_str()).collect();
        assert_eq!(syms, ["_f.v", "_f.v.1"]);
        for sym in syms {
            assert!(result.ops.iter().any(|op| matches!(op, IrOp::StoreGlobal(_, ref s) if s == sym)), "{sym}");
        }
    }

    #[test]
    fn lower_implicit_float_to_int() {
        let src = "int f() { float x = 3.14f; int y = x; return y; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::FloatToInt(_, _))));
    }

    #[test]
    fn lower_implicit_int_to_float() {
        let src = "float f() { int x = 5; float y = x; return y; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::IntToFloat(_, _))));
    }

    #[test]
    fn lower_implicit_float_to_int_assign() {
        let src = "void f() { int y; float x = 2.5f; y = x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::FloatToInt(_, _))));
    }

    #[test]
    fn lower_indirect_call() {
        let src = "typedef int (*fn_t)(int);\nint f(fn_t fp, int x) { return fp(x); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops
            .iter()
            .any(|op| matches!(op, IrOp::CallIndirect(..))));
    }

    #[test]
    fn lower_struct_copy_assign() {
        let src = "struct pt { int x; int y; };\nvoid f() { struct pt a; struct pt b; a.x = 1; a.y = 2; b = a; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let load_count = ops.iter().filter(|op| matches!(op, IrOp::Load(..))).count();
        let store_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Store(..)))
            .count();
        assert!(
            load_count >= 2,
            "expected at least 2 loads for struct copy, got {load_count}"
        );
        assert!(
            store_count >= 4,
            "expected at least 4 stores, got {store_count}"
        );
    }

    #[test]
    fn lower_struct_chain_assign() {
        let src =
            "struct pt { int x; int y; };\nvoid f() { struct pt a; struct pt b; struct pt c; c = b = a; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let load_count = ops.iter().filter(|op| matches!(op, IrOp::Load(..))).count();
        let store_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Store(..)))
            .count();
        assert!(
            load_count >= 4,
            "expected at least 4 loads for two struct copies, got {load_count}"
        );
        assert!(
            store_count >= 4,
            "expected at least 4 stores for two struct copies, got {store_count}"
        );
    }

    #[test]
    fn lower_struct_pass_by_value() {
        let src = "struct pt { int x; int y; };\nvoid g(struct pt p);\nvoid f() { struct pt a; a.x = 1; a.y = 2; g(a); }";
        let unit = parse::parse(src).unwrap();
        let globals: HashMap<String, Type> =
            vec![("g".to_string(), Type::Void)].into_iter().collect();
        let ops = lower_function(
            &unit.functions[0],
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops
            .iter()
            .any(|op| matches!(op, IrOp::Call(_, ref n, ref args) if n == "g" && args.len() == 2)));
    }

    #[test]
    fn lower_struct_compound_literal_argument_passes_all_words() {
        let src = "struct cl_pair { int a; int b; }; static int cl_sum(struct cl_pair p) { return p.a + p.b; } int test_main(void) { return cl_sum((struct cl_pair){10, 20}); }";
        let unit = parse::parse(src).unwrap();
        let known: HashSet<_> = unit.functions.iter().map(|f| f.name.clone()).collect();
        let returns: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| (f.name.clone(), f.return_type.clone()))
            .collect();
        let params: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| {
                (
                    f.name.clone(),
                    f.params.iter().map(|(_, t)| t.clone()).collect(),
                )
            })
            .collect();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let ops = lower_function_with_known(
            unit.functions
                .iter()
                .find(|f| f.name == "test_main")
                .unwrap(),
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        let args = ops
            .iter()
            .find_map(|op| match op {
                IrOp::Call(_, name, args) if name == "cl_sum" => Some(args.clone()),
                _ => None,
            })
            .expect("expected call to cl_sum");
        assert_eq!(
            args.len(),
            2,
            "struct argument should flatten to two words: {ops:?}"
        );

        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::Load(dst, base, 0) if *dst == args[0] && *base != 0)),
            "first struct word should be loaded from byte offset 0: {ops:?}"
        );
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::Load(dst, base, 4) if *dst == args[1] && *base != 0)),
            "second struct word should be loaded from byte offset 4: {ops:?}"
        );
    }

    #[test]
    fn lower_array_decay_to_pointer() {
        let src = "void g(int *p);\nvoid f() { int arr[5]; g(arr); }";
        let unit = parse::parse(src).unwrap();
        let globals: HashMap<String, Type> =
            vec![("g".to_string(), Type::Void)].into_iter().collect();
        let ops = lower_function(
            &unit.functions[0],
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops
            .iter()
            .any(|op| matches!(op, IrOp::Call(_, ref n, _) if n == "g")));
    }

    #[test]
    fn lower_typedef_array_decay_to_pointer() {
        let src = "typedef int arr5_t[5]; int f() { arr5_t a = {1,2,3,4,5}; return a[4]; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::FrameAddr(..))));
    }

    #[test]
    fn lower_sizeof_array() {
        let src = "int f() { int arr[10]; return sizeof(arr); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 40))));
    }

    #[test]
    fn lower_long_long_var_decl_and_add() {
        let src = "long long f() { long long a = 1; long long b = 2; return a + b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should contain 64-bit store, load, and add operations.
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store64(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Load64(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Add64(..))));
    }

    #[test]
    fn lower_long_long_sub() {
        let src = "long long f(long long a, long long b) { return a - b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Sub64(..))));
    }

    #[test]
    fn lower_long_long_ternary_preserves_pair_result() {
        let src =
            "long long f(int c, unsigned long long r) { return (long long)(c ? 0ULL - r : r); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Neg64(..))));
        assert!(
            ops.iter()
                .filter(|op| matches!(op, IrOp::Copy64(..)))
                .count()
                >= 2
        );
    }

    #[test]
    fn lower_zero_minus_long_long_uses_neg64() {
        let src = "unsigned long long f(unsigned long long r) { return 0ULL - r; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Neg64(..))));
    }

    #[test]
    fn lower_long_long_param_consumes_two_abi_slots() {
        let src = "int f(char *out, unsigned long long val, int base, int upper) { return (int)val + base + upper; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        assert_eq!(result.arg_slots, 5);
        assert!(result.ops.iter().any(|op| matches!(op, IrOp::Copy64(_, 1))));
    }

    /// A struct parameter named by a typedef was taken for a scalar: one
    /// slot, R4 only, and its other words read from frame slots nothing
    /// wrote (pr30185, 20000717-5).
    #[test]
    fn typedef_struct_param_takes_a_slot_per_word() {
        let src = "typedef struct S { int a, b, c; } T; int f(T x, int y) { return x.c + y; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        assert_eq!(result.arg_slots, 4);
        for w in 0..3 {
            assert!(result.ops.iter().any(|op| matches!(op, IrOp::Copy(_, s) if *s == w)), "word {w} unread");
        }
    }

    fn lowered_ops(src: &str, name: &str) -> Vec<IrOp> {
        let unit = parse::parse(src).unwrap();
        let func = unit.functions.iter().find(|f| f.name == name).unwrap();
        let globals: HashMap<String, Type> = unit.globals.iter().map(|g| (g.name.clone(), g.ty.clone())).collect();
        lower_function(func, &globals, &unit.struct_defs, &unit.enum_constants, &unit.typedefs).unwrap().ops
    }

    /// `.f.b = x` in a union's struct member stores x in the member's
    /// second word (20071029-1).
    #[test]
    fn nested_designator_into_a_union_member() {
        let ops = lowered_ops(
            "typedef union { struct { int a, b; } f; long c; } T;
             int g(int x) { T t = { .f.b = x }; return t.f.b; }",
            "g",
        );
        let copy = ops.iter().find_map(|op| match op {
            IrOp::Copy(d, 0) => Some(*d),
            _ => None,
        });
        let base = ops.iter().find_map(|op| match op {
            IrOp::Store(v, a, 0) if Some(*v) == copy => Some(*a),
            _ => None,
        });
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::FrameAddr(a, 0) if Some(*a) == base)),
            "{ops:?}"
        );
    }

    /// An int stored through a pointer to a typedef of float converts
    /// (pr57359).
    #[test]
    fn store_through_a_typedef_float_pointer_converts() {
        let ops = lowered_ops("typedef float B; void f(B *q, int i) { q[i] = i; }", "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::IntToFloat(..))), "{ops:?}");
    }

    /// `struct b b = *p;` copies the struct p points at, not p (pr115199).
    #[test]
    fn one_word_struct_from_a_dereference_is_a_copy() {
        let ops = lowered_ops("struct b { char *c; }; char f(struct b *p) { struct b b = *p; return b.c[0]; }", "f");
        let p_copies: Vec<VReg> = ops
            .iter()
            .filter_map(|op| match op {
                IrOp::Copy(d, 0) => Some(*d),
                _ => None,
            })
            .chain([0])
            .collect();
        assert!(ops.iter().any(|op| matches!(op, IrOp::Load(_, b, _) if p_copies.contains(b))), "{ops:?}");
    }

    /// A local whose address was taken is read again after a call
    /// (pr49651).
    #[test]
    fn a_call_forgets_the_value_of_an_escaped_local() {
        let ops = lowered_ops(
            "int *volatile gp; void g(void); int f(void) { int j; gp = &j; j = 1; g(); return j; }",
            "f",
        );
        let call = ops.iter().position(|op| matches!(op, IrOp::Call(..))).unwrap();
        assert!(ops[call..].iter().any(|op| matches!(op, IrOp::Load(..))), "{ops:?}");
    }

    /// A call before `&x` gets out keeps x's value; one after forgets it.
    #[test]
    fn a_call_before_the_address_escapes_keeps_the_value() {
        let ops = lowered_ops(
            "int *volatile gp; void g(void); int f(void) { int x = 5; g(); int r = x; gp = &x; return r; }",
            "f",
        );
        let call = ops.iter().position(|op| matches!(op, IrOp::Call(..))).unwrap();
        assert!(!ops[call..].iter().any(|op| matches!(op, IrOp::Load(..))), "{ops:?}");
        let ops = lowered_ops(
            "int *volatile gp; void g(void); int f(void) { int x = 5; gp = &x; g(); return x; }",
            "f",
        );
        let call = ops.iter().position(|op| matches!(op, IrOp::Call(..))).unwrap();
        assert!(ops[call..].iter().any(|op| matches!(op, IrOp::Load(..))), "{ops:?}");
    }

    /// In a loop, `&x` taken after the call still reaches it through the
    /// back edge: the call forgets x's value.
    #[test]
    fn a_loop_counts_an_escape_after_the_call() {
        let ops = lowered_ops(
            "int *volatile gp; void g(void); int f(int n) { int x = 5, s = 0; \
             for (int i = 0; i < n; i++) { x = 5; g(); s += x; gp = &x; } return s; }",
            "f",
        );
        // `s += x` after the call reads both s and x from memory.
        let call = ops.iter().position(|op| matches!(op, IrOp::Call(..))).unwrap();
        let end = call + ops[call..].iter().position(|op| matches!(op, IrOp::StoreGlobal(..))).unwrap();
        let loads = ops[call..end].iter().filter(|op| matches!(op, IrOp::Load(..))).count();
        assert!(loads >= 2, "{ops:?}");
    }

    /// A local declared in the loop body is a new object each pass: `&x`
    /// after the call does not reach the call through the back edge.
    #[test]
    fn a_local_declared_in_the_loop_is_fresh_each_pass() {
        let ops = lowered_ops(
            "int *volatile gp; void g(void); int f(int n) { int s = 0; \
             for (int i = 0; i < n; i++) { int x = 5; g(); s += x; gp = &x; } return s; }",
            "f",
        );
        let call = ops.iter().position(|op| matches!(op, IrOp::Call(..))).unwrap();
        let end = call + ops[call..].iter().position(|op| matches!(op, IrOp::StoreGlobal(..))).unwrap();
        let loads = ops[call..end].iter().filter(|op| matches!(op, IrOp::Load(..))).count();
        assert!(loads <= 1, "{ops:?}");
    }

    /// `h(p = &x)` hands &x to h, which may keep it: a later call may
    /// write x.
    #[test]
    fn an_address_assigned_inside_an_argument_escapes() {
        let ops = lowered_ops(
            "void h(int *q); void g(void); int f(void) { int x = 5; int *p; h(p = &x); x = 7; g(); return x; }",
            "f",
        );
        let call = ops.iter().rposition(|op| matches!(op, IrOp::Call(..))).unwrap();
        assert!(ops[call..].iter().any(|op| matches!(op, IrOp::Load(..))), "{ops:?}");
    }

    /// An array member passed as a value hands on its struct's address:
    /// a bit-field of that struct is read again after the call.
    #[test]
    fn an_array_member_argument_escapes_its_struct() {
        let ops = lowered_ops(
            "struct S { int buf[2]; unsigned b : 3; }; void g(int *p);
             int f(void) { struct S s; s.b = 1; g(s.buf); return s.b; }",
            "f",
        );
        let call = ops.iter().position(|op| matches!(op, IrOp::Call(..))).unwrap();
        assert!(ops[call..].iter().any(|op| matches!(op, IrOp::Load(..))), "{ops:?}");
    }

    /// A static local's initializer names another static local by the
    /// symbol it is emitted under (builtin-prefetch-2).
    #[test]
    fn static_local_initializer_names_static_locals_by_symbol() {
        let unit = parse::parse("int f(void) { static int gx[4]; static int *hx = gx; return *hx; }").unwrap();
        let r = lower_function(&unit.functions[0], &HashMap::default(), &unit.struct_defs, &unit.enum_constants, &unit.typedefs)
            .unwrap();
        let hx = r.static_locals.iter().find(|s| s.symbol == "_f.hx").expect("hx");
        assert_eq!(hx.init, Some(Expr::Ident("_f.gx".into())));
    }

    /// A constant initializer's template type of a struct pointing to its
    /// own kind keeps the pointer a reference: spelling it out never ended
    /// (20020402-3).
    #[test]
    fn template_of_a_self_referencing_struct_ends() {
        let ops = lowered_ops(
            "struct block { unsigned long long s, e; void *f; struct block *sup; unsigned char flag; int n; };
             int f(void) { struct block a = { 0, 0x10000, 0, 0, 1, 20 }; return a.n; }",
            "f",
        );
        assert!(!ops.is_empty());
    }

    /// `d[0][j]` in `int d[][w][w2]` steps j by w2 (llvm vla): beside
    /// the row's `w * w2` there is a second run-time multiply.
    #[test]
    fn vla_parameter_inner_levels_have_their_own_strides() {
        let ops = lowered_ops("int f(int w, int w2, int d[][w][w2], int j) { return d[0][j][0]; }", "f");
        let consts: HashSet<VReg> = ops
            .iter()
            .filter_map(|op| match op {
                IrOp::LoadImm(d, _) => Some(*d),
                _ => None,
            })
            .collect();
        let muls = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Mul(_, a, b) if !consts.contains(a) && !consts.contains(b)))
            .count();
        assert!(muls >= 2, "{ops:?}");
    }

    /// A variadic function's named `long long` takes two words: the
    /// variadic area starts past both (20071213-1).
    #[test]
    fn variadic_named_parameters_count_words() {
        let ops = lowered_ops("int f(int i, long long j, ...) { return (int)__builtin_va_start_sel(); }", "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::StackArgAddr(_, 2))), "{ops:?}");
    }

    /// Elements of two arrays may hold equal values: their compare is
    /// made at run time (pr108064).
    #[test]
    fn different_objects_are_compared_at_run_time() {
        let ops = lowered_ops(
            "int f(int x) { int c[1], e[1]; c[0] = x; e[0] = x; if (c[0] != e[0]) return 1; return 0; }",
            "f",
        );
        assert!(ops.iter().any(|op| matches!(op, IrOp::Cmp(..))), "{ops:?}");
    }

    /// `uc /= s` divides in int, signed (20030128-1).
    #[test]
    fn compound_division_of_promoted_operands_is_signed() {
        let ops = lowered_ops("unsigned char x; int f(short y) { x /= y; return x; }", "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::Div(..))), "{ops:?}");
        assert!(!ops.iter().any(|op| matches!(op, IrOp::UDiv(..))), "{ops:?}");
    }

    /// `uc /= us` and `uc /= 7`: neither side is ever negative, so the
    /// unsigned divide gives the same quotient and is kept.
    #[test]
    fn compound_division_of_never_negative_operands_is_unsigned() {
        for src in [
            "unsigned char x; int f(unsigned short y) { x /= y; return x; }",
            "unsigned char x; int f(void) { x /= 7; return x; }",
            "unsigned short x; int f(unsigned char y) { x %= y; return x; }",
        ] {
            let ops = lowered_ops(src, "f");
            assert!(!ops.iter().any(|op| matches!(op, IrOp::Div(..) | IrOp::Mod(..))), "{src}: {ops:?}");
            if !src.contains("/= 7") {
                assert!(ops.iter().any(|op| matches!(op, IrOp::UDiv(..) | IrOp::UMod(..))), "{src}: {ops:?}");
            }
        }
    }

    /// The value of `l.m = j` is the 11-bit field's, sign-extended
    /// (921016-1).
    #[test]
    fn bitfield_assignment_value_is_the_field() {
        let ops = lowered_ops(
            "struct { signed int m : 11; } l; int f(int j) { return (l.m = j) == j; }",
            "f",
        );
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, -21))), "{ops:?}");
    }

    #[test]
    fn lower_long_long_call_arg_flattens_to_two_slots() {
        let src = "int g(char *, unsigned long long, int, int); int f(char *out, unsigned long long val) { return g(out, val, 10, 0); }";
        let unit = parse::parse(src).unwrap();
        let func = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let ops = lower_function(
            func,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops
            .iter()
            .any(|op| matches!(op, IrOp::Call(_, name, args) if name == "g" && args.len() == 5)));
    }

    // C99 6.3.1.8: int16 ^ uint32 has type uint32, so widening the result to
    // uint64 must zero-extend.  Sign-extending put 0xFFFFFFFF in the high word.
    #[test]
    fn lower_int16_xor_uint32_to_ulonglong_zero_extends() {
        let src = "typedef unsigned int uint32_t;
                   typedef short int16_t;
                   typedef unsigned long long uint64_t;
                   uint64_t g;
                   void f(void) { uint32_t n = 928482938u; int16_t neg = -27294;
                                  g = (neg ^ n); }";
        let unit = parse::parse(src).unwrap();
        let func = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let globals: HashMap<String, Type> = unit
            .globals
            .iter()
            .map(|g| (g.name.clone(), g.ty.clone()))
            .collect();
        let ops = lower_function(
            func,
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::SExtToLongLong(..))),
            "int16 ^ uint32 is unsigned and must not sign-extend: {ops:?}"
        );
    }

    #[test]
    fn lower_unsigned_member_to_ulonglong_call_zero_extends() {
        let src = "typedef unsigned int uint32_t;
                   void g(unsigned long long);
                   struct S { uint32_t f0; };
                   const struct S s = { 18446744073709551609UL };
                   void f(void) { g(s.f0); }";
        let unit = parse::parse(src).unwrap();
        let func = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let mut globals: HashMap<String, Type> = unit
            .globals
            .iter()
            .map(|g| (g.name.clone(), g.ty.clone()))
            .collect();
        globals.insert(
            "g".to_string(),
            Type::FunctionPtr {
                return_type: Arc::new(Type::Void),
                params: vec![Type::ULongLong],
                variadic: false,
                void_list: false,
            },
        );
        let ops = lower_function(
            func,
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::IntToLongLong(..))),
            "expected unsigned member call arg to zero-extend: {ops:?}"
        );
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::SExtToLongLong(..))),
            "unsigned member call arg must not sign-extend: {ops:?}"
        );
    }

    #[test]
    fn lower_long_long_call_arg_to_short_param_consumes_one_slot() {
        let src = "typedef unsigned short uint16_t; uint16_t g(uint16_t, unsigned int); int f(long long x) { return g(x, 2); }";
        let unit = parse::parse(src).unwrap();
        let func = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let known = HashSet::from_iter(["g".to_string(), "f".to_string()]);
        let returns = HashMap::from_iter([
            ("g".to_string(), Type::Typedef("uint16_t".to_string())),
            ("f".to_string(), Type::Int),
        ]);
        let params = HashMap::from_iter([(
            "g".to_string(),
            vec![
                Type::Typedef("uint16_t".to_string()),
                Type::Unsigned(Arc::new(Type::Int)),
            ],
        )]);
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let ops = lower_function_with_known(
            func,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        assert!(ops
            .iter()
            .any(|op| matches!(op, IrOp::Call(_, name, args) if name == "g" && args.len() == 2)));
        assert!(ops.iter().any(|op| matches!(op, IrOp::LongLongToInt(..))));
    }

    #[test]
    fn lower_long_long_bitwise() {
        let src = "long long f(long long a, long long b) { return a & b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::BitAnd64(..))));
    }

    #[test]
    fn lower_long_long_negate() {
        let src = "long long f(long long a) { return -a; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Neg64(..))));
    }

    #[test]
    fn lower_long_long_compare() {
        let src = "int f(long long a, long long b) { return a < b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Cmp64(..))));
    }

    #[test]
    fn lower_unsigned_long_long_compare() {
        let src = "int f(unsigned long long a, unsigned long long b) { return a > b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::UCmp64(..))));
    }

    #[test]
    fn lower_high_hex_ll_literal_compare_is_unsigned() {
        let src = "typedef unsigned int uint32_t; int f(uint32_t x) { return 0xEFA42B4837182ABBLL <= x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::UCmp64(..))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::Cmp64(..))));
    }

    #[test]
    fn lower_uint32_vs_int64_compare_is_signed() {
        let src = "typedef unsigned int uint32_t; typedef long long int64_t; int f(uint32_t a, int64_t b) { return a > b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Cmp64(..))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::UCmp64(..))));
    }

    #[test]
    fn lower_uint16_array_vs_int16_compare_promotes_to_signed_int() {
        let src = "typedef unsigned short uint16_t; typedef short int16_t; static uint16_t g[1] = { 0x804e }; extern unsigned char h(void); int f(int16_t s) { unsigned char x = 5; return ((x = h()) >= x, g[0]) > s ? 1 : 2; }";
        let unit = parse::parse(src).unwrap();
        let func = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let globals: HashMap<String, Type> = unit
            .globals
            .iter()
            .map(|g| (g.name.clone(), g.ty.clone()))
            .collect();
        let returns = HashMap::from_iter([
            ("h".to_string(), Type::Unsigned(Arc::new(Type::Char { signed: false }))),
            ("f".to_string(), Type::Int),
        ]);
        let known = HashSet::from_iter(["h".to_string(), "f".to_string()]);
        let params = HashMap::default();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let ops = lower_function(
            func,
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Cmp(..))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::UCmp(..))));

        let ops = lower_function_with_known(
            func,
            &globals,
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Cmp(..))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::UCmp(..))));
    }

    #[test]
    fn lower_uint32_vs_lognot_int64_compare_is_unsigned() {
        let src = "typedef unsigned int uint32_t; typedef long long int64_t; int f(uint32_t a, int64_t b) { return a > !b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::UCmp(..))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::Cmp(..))));
    }

    #[test]
    fn lower_if_lognot_long_long_uses_64bit_zero_compare() {
        let src = "int f(long long x) { if (!x) return 1; return 0; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm64(_, 0)))
                && ops.iter().any(|op| matches!(op, IrOp::Cmp64(..))),
            "direct branch lowering for !long long must compare both words: {ops:?}"
        );
    }

    #[test]
    fn lower_expression_log_and_long_long_uses_64bit_zero_compare() {
        let src = "int f(long long x) { return x && 1; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::Cmp64(..))),
            "expression-valued && must test both words of a long long: {ops:?}"
        );
    }

    #[test]
    fn lower_comparison_result_vs_int64_is_signed() {
        let src = "typedef unsigned int uint32_t; typedef long long int64_t; struct S { int64_t x; }; int f(uint32_t a, struct S s) { return (a == 1U) <= s.x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Cmp64(..))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::UCmp64(..))));
    }

    #[test]
    fn lower_typedef_call_bitxor_compare_keeps_unsigned() {
        let src = "typedef unsigned int uint32_t; uint32_t h(void); int f(int p) { return ((h() ^ -1L) < p); }";
        let unit = parse::parse(src).unwrap();
        let func = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let known = HashSet::from_iter(["h".to_string(), "f".to_string()]);
        let returns = HashMap::from_iter([
            ("h".to_string(), Type::Typedef("uint32_t".to_string())),
            ("f".to_string(), Type::Int),
        ]);
        let params = HashMap::default();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let ops = lower_function_with_known(
            func,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::UCmp(..))));
    }

    #[test]
    fn lower_cast_int_to_long_long() {
        let src = "long long f(int x) { return (long long)x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::SExtToLongLong(..))));
    }

    #[test]
    fn lower_cast_unsigned_int_to_long_long_zero_extends() {
        let src = "long long f(unsigned int x) { return (long long)x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::IntToLongLong(..))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::SExtToLongLong(..))));
    }

    #[test]
    fn lower_return_unsigned_int_as_long_long_zero_extends() {
        let src = "const long long f(unsigned int x) { return x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::IntToLongLong(..))));
        assert!(!ops.iter().any(|op| matches!(op, IrOp::SExtToLongLong(..))));
    }

    #[test]
    fn lower_cast_long_long_to_int() {
        let src = "int f(long long x) { return (int)x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::LongLongToInt(..))));
    }

    #[test]
    fn lower_cast_long_long_to_signed_char_sign_extends() {
        let src = "int f(long long x) { return (signed char)x; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::LongLongToInt(..))));
        // Signed narrowing sign-extends via Shl+Shr; the left shift discards
        // the high bits, so no redundant pre-mask AND should be emitted.
        assert!(ops.iter().any(|op| matches!(op, IrOp::Shl(..))));
        assert!(ops.iter().any(|op| matches!(op, IrOp::Shr(..))));
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::BitAnd(..))),
            "signed narrowing must not emit a redundant pre-mask AND"
        );
    }

    #[test]
    fn lower_long_long_assign() {
        let src = "void f() { long long x; x = 42; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // The assignment to a long long should widen the 32-bit literal and use Store64.
        assert!(ops.iter().any(|op| matches!(op, IrOp::Store64(..))));
    }

    #[test]
    fn lower_long_long_mul() {
        let src = "long long f(long long a, long long b) { return a * b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Mul64(..))));
    }

    #[test]
    fn lower_signed_long_long_div_uses_runtime_helper() {
        // Signed 64-bit division is emitted as a single ___div64 runtime call
        // (IrOp::Div64). The earlier inline abs+unsigned-divide sequence needed
        // too many values live across the divide and miscompiled.
        let src = "long long f(long long a, long long b) { return a / b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Div64(..))));
    }

    #[test]
    fn lower_signed_long_long_mod_uses_runtime_helper() {
        let src = "long long f(long long a, long long b) { return a % b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(ops.iter().any(|op| matches!(op, IrOp::Mod64(..))));
    }

    #[test]
    fn lower_sizeof_long_long() {
        let src = "int f() { return sizeof(long long); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // sizeof(long long) = 8
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 8))));
    }

    #[test]
    fn lower_vla_emits_stack_alloc() {
        let src = "int f(int n) { int a[n]; return 0; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        // VLA lowering should produce a StackAlloc instruction.
        assert!(
            result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::StackAlloc(_, _))),
            "expected StackAlloc in IR for VLA, got: {:#?}",
            result.ops
        );
    }

    #[test]
    fn lower_vla_block_scope_save_restore() {
        let src = r#"
            int f(int n) {
                { int a[n]; }
                return 0;
            }
        "#;
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap();
        // Block containing VLA should save and restore the stack pointer.
        assert!(
            result.ops.iter().any(|op| matches!(op, IrOp::StackSave(_))),
            "expected StackSave for VLA block scope"
        );
        assert!(
            result
                .ops
                .iter()
                .any(|op| matches!(op, IrOp::StackRestore(_))),
            "expected StackRestore for VLA block scope"
        );
    }

    /// The stack pointer each `StackRestore` puts back, in order, and the
    /// `StackSave`s it may come from.
    fn vla_restores(src: &str) -> (Vec<VReg>, Vec<VReg>) {
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let saves = ops.iter().filter_map(|op| if let IrOp::StackSave(v) = op { Some(*v) } else { None }).collect();
        let restores = ops.iter().filter_map(|op| if let IrOp::StackRestore(v) = op { Some(*v) } else { None }).collect();
        (saves, restores)
    }

    #[test]
    fn vla_in_loop_body_ends_on_every_exit() {
        // The end of the pass, `continue`, `break` and a forward `goto`
        // each leave the body's block and so end its VLA.
        let (saves, restores) = vla_restores(
            r#"
            void g(int *p);
            int f(int n) {
                for (int i = 0; i < n; i++) {
                    int a[n];
                    g(a);
                    if (i == 1) continue;
                    if (i == 2) break;
                    if (i == 3) goto out;
                }
            out:
                return 0;
            }
        "#,
        );
        assert_eq!(saves.len(), 1);
        assert_eq!(restores, vec![saves[0]; 4]);
    }

    #[test]
    fn forward_goto_inside_vla_scope_keeps_it() {
        let (saves, restores) = vla_restores(
            r#"
            void g(int *p);
            int f(int n) {
                while (n--) {
                    int a[n + 1];
                    goto x;
                x:
                    g(a);
                }
                return 0;
            }
        "#,
        );
        assert_eq!(saves.len(), 1);
        assert_eq!(restores, vec![saves[0]], "only the end of the body");
    }

    #[test]
    fn lower_goto_before_vla_ok() {
        // Jumping backward (before the VLA) should be fine.
        let src = r#"
            int f(int n) {
                start: ;
                int a[n];
                goto start;
                return 0;
            }
        "#;
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        );
        assert!(result.is_ok(), "goto before VLA should be allowed");
    }

    #[test]
    fn lower_variadic_loads_named_args_from_caller_stack() {
        // SHARC+ variadic ABI passes every argument (including the named
        // ones) on the caller's stack, so the variadic prologue must
        // load the named params from `LoadStackArg(i)` and copy them to
        // local frame slots — not spill ARG_REGS that the caller never
        // populated.
        let src = "int sum(int count, ...) { return count; }";
        let unit = parse::parse(src).unwrap();
        let func = &unit.functions[0];
        assert!(func.is_variadic);
        let ops = lower_function(
            func,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let stack_arg_loads = ops
            .iter()
            .filter(|op| matches!(op, IrOp::LoadStackArg(..)))
            .count();
        assert!(
            stack_arg_loads >= 1,
            "expected at least 1 LoadStackArg for the named param, got {stack_arg_loads}"
        );
        let store_count = ops
            .iter()
            .filter(|op| matches!(op, IrOp::Store(..)))
            .count();
        assert!(
            store_count >= 1,
            "expected at least 1 Store to materialise the named param locally, got {store_count}"
        );
    }

    #[test]
    fn lower_variadic_named_param_on_stack() {
        // Named parameter of a variadic function is accessible as a
        // stack-allocated local (required for va_start to take &last).
        let src = "int sum(int count, ...) { return count; }";
        let unit = parse::parse(src).unwrap();
        let func = &unit.functions[0];
        let ops = lower_function(
            func,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // 'count' is on the stack, so reading it should use Load (not just Copy).
        let load_count = ops.iter().filter(|op| matches!(op, IrOp::Load(..))).count();
        assert!(
            load_count >= 1,
            "expected at least 1 Load for reading 'count' from stack, got {load_count}"
        );
    }

    #[test]
    fn lower_address_of_local_uses_frame_addr() {
        // Taking the address of a local variable should use FrameAddr
        // to produce an absolute address.
        let src = "int f() { int x = 5; int *p = &x; return *p; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::FrameAddr(..))),
            "expected FrameAddr for &x, got: {ops:?}"
        );
    }

    #[test]
    fn lower_variadic_addr_of_named_param() {
        // Taking address of a named parameter in a variadic function
        // should produce a FrameAddr (the param is forced onto the stack).
        let src = "int f(int count, ...) { int *p = &count; return *p; }";
        let unit = parse::parse(src).unwrap();
        let func = &unit.functions[0];
        let ops = lower_function(
            func,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::FrameAddr(..))),
            "expected FrameAddr from &count in variadic function, got: {ops:?}"
        );
    }

    #[test]
    fn lower_complex_add() {
        let src = "float _Complex f() { float _Complex a; float _Complex b; return a + b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Complex addition emits two FAdd ops (real + real, imag + imag).
        let fadd_count = ops.iter().filter(|op| matches!(op, IrOp::FAdd(..))).count();
        assert!(
            fadd_count >= 2,
            "expected at least 2 FAdd for complex add, got {fadd_count}"
        );
    }

    #[test]
    fn lower_complex_return_uses_pair_return() {
        let src = "float _Complex f(float _Complex z) { return z; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(
                op,
                IrOp::RetStruct {
                    dst_addr: None,
                    num_words: 2,
                    ..
                }
            )),
            "expected complex return to use two-word RetStruct, got: {ops:?}"
        );
        assert!(
            !ops.iter().any(|op| matches!(op, IrOp::Ret(Some(_)))),
            "complex return must not collapse to scalar Ret: {ops:?}"
        );
    }

    #[test]
    fn lower_typedef_struct_local_uses_deepest_slot_base() {
        let src = r#"
            typedef struct { long long quot; long long rem; } pair_t;
            pair_t f(void) {
                pair_t r;
                return r;
            }
        "#;
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::FrameAddr(_, 4))),
            "typedef struct local should use the deepest word as its base, got: {ops:?}"
        );
    }

    #[test]
    fn lower_complex_sub() {
        let src = "float _Complex f() { float _Complex a; float _Complex b; return a - b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        let fsub_count = ops.iter().filter(|op| matches!(op, IrOp::FSub(..))).count();
        assert!(
            fsub_count >= 2,
            "expected at least 2 FSub for complex sub, got {fsub_count}"
        );
    }

    #[test]
    fn lower_complex_mul() {
        let src = "float _Complex f() { float _Complex a; float _Complex b; return a * b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Complex multiply: ac, bd, ad, bc = 4 FMul, then FSub + FAdd.
        let fmul_count = ops.iter().filter(|op| matches!(op, IrOp::FMul(..))).count();
        assert!(
            fmul_count >= 4,
            "expected at least 4 FMul for complex mul, got {fmul_count}"
        );
    }

    #[test]
    fn lower_complex_div() {
        let src = "float _Complex f() { float _Complex a; float _Complex b; return a / b; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Complex division uses FMul, FAdd, FSub, FDiv.
        let fdiv_count = ops.iter().filter(|op| matches!(op, IrOp::FDiv(..))).count();
        assert!(
            fdiv_count >= 2,
            "expected at least 2 FDiv for complex div, got {fdiv_count}"
        );
    }

    #[test]
    fn lower_real_plus_complex() {
        let src = "float _Complex f(float r) { float _Complex c; return r + c; }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        // Should produce FAdd for the real parts.
        assert!(ops.iter().any(|op| matches!(op, IrOp::FAdd(..))));
    }

    #[test]
    fn lower_complex_accessors_inline_extern_calls() {
        let src = "int f() { float _Complex z = 2.0f + 3.0f * __builtin_complex_i; return (int)crealf(z) + (int)cimagf(z); }";
        let unit = parse::parse(src).unwrap();
        let ops = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        )
        .unwrap()
        .ops;
        assert!(
            !ops.iter().any(|op| matches!(
                op,
                IrOp::Call(_, name, _) if name == "crealf" || name == "cimagf"
            )),
            "extern complex accessors should lower inline, got: {ops:?}"
        );
    }

    #[test]
    fn lower_complex_accessors_preserve_local_definitions() {
        let src = "float crealf(float _Complex z) { return 7.0f; } int f() { float _Complex z; return (int)crealf(z); }";
        let unit = parse::parse(src).unwrap();
        let known: HashSet<_> = unit.functions.iter().map(|f| f.name.clone()).collect();
        let returns: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| (f.name.clone(), f.return_type.clone()))
            .collect();
        let params: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| {
                (
                    f.name.clone(),
                    f.params.iter().map(|(_, t)| t.clone()).collect(),
                )
            })
            .collect();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let f = unit.functions.iter().find(|f| f.name == "f").unwrap();
        let ops = lower_function_with_known(
            f,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::Call(_, name, _) if name == "crealf")),
            "same-translation-unit creal definition must remain callable, got: {ops:?}"
        );
    }

    #[test]
    fn lower_const_function_pointer_array_calls_direct() {
        let src = "static int cplx_fn1(void) { return 10; } static int cplx_fn2(void) { return 20; } int test_main(void) { int (*arr[2])(void) = {cplx_fn1, cplx_fn2}; int (*(*pp))(void) = &arr[0]; return (*pp)() + arr[1](); }";
        let unit = parse::parse(src).unwrap();
        let known: HashSet<_> = unit.functions.iter().map(|f| f.name.clone()).collect();
        let returns: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| (f.name.clone(), f.return_type.clone()))
            .collect();
        let params: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| {
                (
                    f.name.clone(),
                    f.params.iter().map(|(_, t)| t.clone()).collect(),
                )
            })
            .collect();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let test_main = unit
            .functions
            .iter()
            .find(|f| f.name == "test_main")
            .unwrap();
        let ops = lower_function_with_known(
            test_main,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::Call(_, name, args) if name == "cplx_fn1" && args.is_empty())),
            "(*pp)() should resolve to a direct cplx_fn1 call, got: {ops:?}"
        );
        assert!(
            ops.iter()
                .any(|op| matches!(op, IrOp::Call(_, name, args) if name == "cplx_fn2" && args.is_empty())),
            "arr[1]() should resolve to a direct cplx_fn2 call, got: {ops:?}"
        );
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::CallIndirect(..))),
            "constant function pointer array calls should not stay indirect, got: {ops:?}"
        );
    }

    #[test]
    fn lower_assigned_function_pointer_array_call_direct() {
        let src = "static int *cpd_fn1(void) { static int x; return &x; } int test_main(void) { int *(*arr[1])(void); arr[0] = cpd_fn1; return *arr[0](); }";
        let unit = parse::parse(src).unwrap();
        let known: HashSet<_> = unit.functions.iter().map(|f| f.name.clone()).collect();
        let returns: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| (f.name.clone(), f.return_type.clone()))
            .collect();
        let params: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| {
                (
                    f.name.clone(),
                    f.params.iter().map(|(_, t)| t.clone()).collect(),
                )
            })
            .collect();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let test_main = unit
            .functions
            .iter()
            .find(|f| f.name == "test_main")
            .unwrap();
        let ops = lower_function_with_known(
            test_main,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(
                |op| matches!(op, IrOp::Call(_, name, args) if name == "cpd_fn1" && args.is_empty())
            ),
            "assigned function-pointer array call should resolve direct, got: {ops:?}"
        );
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::CallIndirect(..))),
            "assigned function-pointer array call should not stay indirect, got: {ops:?}"
        );
    }

    #[test]
    fn lower_function_pointer_array_parameter_loads_callee_elements() {
        let src = "static int a(void) { return 3; } static int b(void) { return 5; } static int sum(int (*fp[2])(void)) { return fp[0]() * 10 + fp[1](); }";
        let unit = parse::parse(src).unwrap();
        let known: HashSet<_> = unit.functions.iter().map(|f| f.name.clone()).collect();
        let returns: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| (f.name.clone(), f.return_type.clone()))
            .collect();
        let params: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| {
                (
                    f.name.clone(),
                    f.params.iter().map(|(_, t)| t.clone()).collect(),
                )
            })
            .collect();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let sum = unit.functions.iter().find(|f| f.name == "sum").unwrap();
        let ops = lower_function_with_known(
            sum,
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;

        let loaded_vregs: HashSet<_> = ops
            .iter()
            .filter_map(|op| match op {
                IrOp::Load(dst, _, _) => Some(*dst),
                _ => None,
            })
            .collect();
        let indirect_addrs: Vec<_> = ops
            .iter()
            .filter_map(|op| match op {
                IrOp::CallIndirect(_, addr, ..) => Some(*addr),
                _ => None,
            })
            .collect();
        assert_eq!(
            indirect_addrs.len(),
            2,
            "expected two indirect calls: {ops:?}"
        );
        assert!(
            indirect_addrs
                .iter()
                .all(|addr| loaded_vregs.contains(addr)),
            "function-pointer array parameter calls must load callee elements, got: {ops:?}"
        );
    }

    #[test]
    fn lower_scalar_compound_literal_pointer_deref_folds_value() {
        let src = "int test_main(void) { int *p = &(int){0x42}; return *p; }";
        let unit = parse::parse(src).unwrap();
        let known: HashSet<_> = unit.functions.iter().map(|f| f.name.clone()).collect();
        let returns: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| (f.name.clone(), f.return_type.clone()))
            .collect();
        let params: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| {
                (
                    f.name.clone(),
                    f.params.iter().map(|(_, t)| t.clone()).collect(),
                )
            })
            .collect();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let ops = lower_function_with_known(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        assert!(
            ops.iter().any(|op| matches!(op, IrOp::LoadImm(_, 0x42))),
            "constant compound literal pointee should load as an immediate, got: {ops:?}"
        );
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::Load(_, base, _) if *base != 0)),
            "constant compound literal pointee should not require indirect load, got: {ops:?}"
        );
    }

    #[test]
    fn lower_array_compound_literal_pointer_index_reuses_initializer_expr() {
        let src = "int test_main(void) { int sum = 0; for (int i = 1; i <= 5; i++) { const int *p = (const int[]){i, i * 2}; sum += p[0]; } return sum; }";
        let unit = parse::parse(src).unwrap();
        let known: HashSet<_> = unit.functions.iter().map(|f| f.name.clone()).collect();
        let returns: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| (f.name.clone(), f.return_type.clone()))
            .collect();
        let params: HashMap<_, _> = unit
            .functions
            .iter()
            .map(|f| {
                (
                    f.name.clone(),
                    f.params.iter().map(|(_, t)| t.clone()).collect(),
                )
            })
            .collect();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let ops = lower_function_with_known(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
        .unwrap()
        .ops;
        assert!(
            !ops.iter()
                .any(|op| matches!(op, IrOp::Load(_, base, _) if *base != 0)),
            "p[0] from a side-effect-free array compound literal should not require an indirect load, got: {ops:?}"
        );
    }

    #[test]
    fn lower_implicit_function_rejected() {
        let src = "int f() { return unknown_func(42); }";
        let unit = parse::parse(src).unwrap();
        let mut known = HashSet::default();
        known.insert("f".to_string());
        let returns = HashMap::default();
        let params = HashMap::default();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let result = lower_function_with_known(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        );
        assert!(
            result.is_err(),
            "expected error for implicit function declaration"
        );
        let err = result.unwrap_err();
        let msg = format!("{err}");
        assert!(
            msg.contains("implicit declaration"),
            "expected implicit declaration error, got: {msg}"
        );
    }

    #[test]
    fn lower_declared_function_accepted() {
        let src = "extern int bar(int);\nint f() { return bar(42); }";
        let unit = parse::parse(src).unwrap();
        let mut known = HashSet::default();
        known.insert("f".to_string());
        known.insert("bar".to_string());
        let returns = HashMap::default();
        let params = HashMap::default();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &[],
        };
        let result = lower_function_with_known(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        );
        assert!(result.is_ok(), "expected declared function to be accepted");
    }

    #[test]
    fn lower_implicit_return_warning() {
        // This should emit a warning to stderr but not fail.
        let src = "int f() { int x = 42; }";
        let unit = parse::parse(src).unwrap();
        let result = lower_function(
            &unit.functions[0],
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
        );
        // Should succeed (warning, not error).
        assert!(result.is_ok());
        // The last op should be Ret(None) (implicit return).
        let ops = result.unwrap().ops;
        assert!(matches!(ops.last(), Some(IrOp::Ret(None))));
    }

    fn lower_with_asm(src: &str) -> Result<LowerResult> {
        let unit = parse::parse(src).unwrap();
        let known = HashSet::default();
        let returns = HashMap::default();
        let params = HashMap::default();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &HashSet::default(),
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &unit.asm_specs,
        };
        lower_function_with_known(
            unit.functions.last().unwrap(),
            &HashMap::default(),
            &unit.struct_defs,
            &unit.enum_constants,
            &unit.typedefs,
            &unit_ctx,
        )
    }

    fn asm_error_of(src: &str) -> String {
        match lower_with_asm(src) {
            Ok(_) => panic!("expected an asm error for {src}"),
            Err(e) => e.to_string(),
        }
    }

    fn asm_body_text(block: &crate::ir::AsmBlock) -> Vec<String> {
        block
            .body
            .iter()
            .map(|i| selinstr::instruction_to_text(i).unwrap())
            .collect()
    }

    /// `g` takes a register, as `r` does.
    #[test]
    fn asm_g_operands_take_registers() {
        let r = lower_with_asm(
            r#"int f(int a) {
                   int r;
                   asm("%0 = %1 + %1" : "=g"(r) : "g"(a));
                   return r;
               }"#,
        )
        .unwrap();
        let [block] = &r.asm_blocks[..] else { panic!("one block") };
        assert_eq!(asm_body_text(block), ["R3 = R4 + R4"]);
    }

    #[test]
    fn asm_operands_take_registers_in_order() {
        let r = lower_with_asm(
            r#"int f(int a, int b) {
                   int r;
                   asm("%0 = %1 + %2" : "=r"(r) : "r"(a), "r"(b));
                   return r;
               }"#,
        )
        .unwrap();
        let [block] = &r.asm_blocks[..] else { panic!("one block") };
        assert_eq!(block.outputs, [3]);
        assert_eq!(block.inputs, [4, 5]);
        assert_eq!(block.clobbers, 1 << 3);
        assert_eq!(asm_body_text(block), ["R3 = R4 + R5"]);
        let call = r.ops.iter().find_map(|op| match op {
            IrOp::Call(_, name, args) if name.starts_with(crate::ast::ASM_CALL_PREFIX) => {
                Some(args.len())
            }
            _ => None,
        });
        assert_eq!(call, Some(2));
        assert_eq!(r.ops.iter().filter(|op| matches!(op, IrOp::AsmOut(_, 3))).count(), 1);
    }

    #[test]
    fn asm_template_splits_statements_and_names_operands() {
        let r = lower_with_asm(
            r#"enum { K = 3 };
               int f(int a) {
                   int v = a, w;
                   asm("%[w] = LSHIFT %[v] BY %2;\n%[v] = %[v] + %[w]; %[w] = LSHIFT %[w] BY %3"
                       : [v] "+d"(v), [w] "=&r"(w)
                       : "i"(K), "n"(-2));
                   return v + w;
               }"#,
        )
        .unwrap();
        let [block] = &r.asm_blocks[..] else { panic!("one block") };
        assert_eq!(block.outputs, [3, 4]);
        assert_eq!(block.inputs, [3]);
        assert_eq!(
            asm_body_text(block),
            ["R4=LSHIFT R3 BY 0x3", "R3 = R3 + R4", "R4=LSHIFT R4 BY -0x2"]
        );
    }

    #[test]
    fn asm_float_operands_are_f_registers() {
        let r = lower_with_asm(
            r#"float f(float x) {
                   float r;
                   asm("%0 = %1 * %1" : "=r"(r) : "r"(x));
                   return r;
               }"#,
        )
        .unwrap();
        assert_eq!(asm_body_text(&r.asm_blocks[0]), ["F3 = F4 * F4"]);
    }

    #[test]
    fn asm_tied_input_shares_the_output_register() {
        let r = lower_with_asm(
            r#"int f(int a) {
                   int r;
                   asm("%0 = %0 + %0" : "=r"(r) : "0"(a));
                   return r;
               }"#,
        )
        .unwrap();
        let block = &r.asm_blocks[0];
        assert_eq!(block.outputs, [3]);
        assert_eq!(block.inputs, [3]);
    }

    #[test]
    fn asm_clobbers_are_skipped_and_recorded() {
        let r = lower_with_asm(
            r#"int f(int a) {
                   int r;
                   asm("R3 = 0; %0 = %1" : "=r"(r) : "r"(a) : "R3", "r5", "memory", "cc");
                   return r;
               }"#,
        )
        .unwrap();
        let block = &r.asm_blocks[0];
        assert_eq!(block.outputs, [4]);
        assert_eq!(block.inputs, [6]);
        assert_eq!(block.clobbers, 1 << 3 | 1 << 5 | 1 << 4);
    }

    #[test]
    fn asm_register_pairs_are_not_labels() {
        let r = lower_with_asm(r#"void f(void) { asm("F5:4 = F5:4 * F7:6; l: F1:0 = CVT F3" : : : "r0", "r1", "r4", "r5"); }"#).unwrap();
        assert_eq!(asm_body_text(&r.asm_blocks[0]).len(), 2);
    }

    #[test]
    fn asm_without_operands_or_body() {
        let r = lower_with_asm(r#"void f(void) { asm(""); asm("NOP; ; NOP"); }"#).unwrap();
        assert!(r.asm_blocks[0].body.is_empty());
        assert_eq!(r.asm_blocks[1].body.len(), 2);
    }

    #[test]
    fn asm_percent_percent_is_a_literal_percent() {
        let spec = crate::ast::AsmSpec {
            template: "a%%b %0".into(),
            outputs: vec![crate::ast::AsmOperand { name: None, constraint: "=r".into() }],
            inputs: Vec::new(),
            clobbers: Vec::new(),
        };
        let text = asm_substitute(&spec, &[AsmOperandValue::Reg(7, false)]).unwrap();
        assert_eq!(text, "a%b R7");
    }

    #[test]
    fn asm_output_through_a_pointer_is_found_once() {
        let r = lower_with_asm(
            r#"void f(int *q) {
                   asm("%0 = 5" : "=r"(*q++));
               }"#,
        )
        .unwrap();
        let adds = r
            .ops
            .iter()
            .filter(|op| matches!(op, IrOp::Add(..)))
            .count();
        assert_eq!(adds, 1, "{:#?}", r.ops);
    }

    #[test]
    fn asm_rejects_what_it_cannot_honour() {
        let cases: &[(&str, &str)] = &[
            (r#"void f(void) { int r; asm("" : "=m"(r)); }"#, "not a data register"),
            (r#"void f(void) { int r; asm("" : "r"(r)); }"#, "must start with '=' or '+'"),
            (r#"void f(int a) { asm("" : : "m"(a)); }"#, "is not r, d, g, i, n"),
            (r#"void f(void) { asm("NOP" : : : "i4"); }"#, "is not a data register"),
            (r#"void f(void) { asm("NOP" : : : "r16"); }"#, "is not a data register"),
            (r#"void f(int a) { asm("R3 = %1" : : "r"(a)); }"#, "%1 names no operand"),
            (r#"void f(int a) { asm("R3 = %[x]" : : [y] "r"(a)); }"#, "no operand named [x]"),
            (r#"void f(int a) { asm("R3 = %c0" : : "r"(a)); }"#, "is not %N, %[name] or %%"),
            (r#"void f(void) { asm("JUMP (PC, 2)"); }"#, "transfers control"),
            (r#"void f(void) { asm("RTS"); }"#, "transfers control"),
            (r#"void f(void) { asm("R3 = R3 + 7"); }"#, "unknown register"),
            (r#"void f(void) { asm("BOGUS R3"); }"#, "BOGUS R3"),
            (r#"void f(int a) { asm("" : : "i"(a)); }"#, "needs an integer constant"),
            (r#"void f(int a) { asm("" : : "1"(a)); }"#, "names no output"),
            (
                r#"void f(int a) { int r; asm("" : "=r"(r) : "0"(a), "0"(a)); }"#,
                "would share R3",
            ),
            (
                r#"struct s { int x; }; void f(struct s v) { asm("" : : "r"(v)); }"#,
                "does not fit",
            ),
            (r#"void f(long long v) { asm("" : : "r"(v)); }"#, "does not fit"),
            (
                r#"void f(int a) {
                       asm("" : : "r"(a), "r"(a), "r"(a), "r"(a), "r"(a), "r"(a), "r"(a),
                                  "r"(a), "r"(a), "r"(a), "r"(a), "r"(a), "r"(a), "r"(a));
                   }"#,
                "no data register left for input 13",
            ),
            (
                r#"void f(int a) { asm("" : : "r"(a) : "r3", "r4", "r5", "r6", "r7", "r8",
                                   "r9", "r10", "r11", "r12", "r13", "r14", "r15"); }"#,
                "no data register left for input 0",
            ),
        ];
        for (src, want) in cases {
            let got = asm_error_of(src);
            assert!(got.contains(want), "{src}\nwant: {want}\ngot:  {got}");
        }
    }

    /// The named function of `src`, lowered with the unit's functions,
    /// prototypes and globals in view as `emit_module` gives them.
    fn lower_in_unit(src: &str, name: &str) -> Result<LowerResult> {
        let processed = crate::preprocess_only(src, "double-test.c", &crate::cli::Options::default()).unwrap();
        let unit = parse::parse(&processed).unwrap();
        let globals: HashMap<String, Type> = unit.globals.iter().map(|g| (g.name.clone(), g.ty.clone())).collect();
        let returns: HashMap<String, Type> =
            unit.functions.iter().map(|f| (f.name.clone(), f.return_type.clone())).collect();
        let mut params: HashMap<String, Vec<Type>> = unit.declared_param_types.clone();
        params.extend(unit.functions.iter().map(|f| (f.name.clone(), f.params.iter().map(|(_, t)| t.clone()).collect())));
        let known: HashSet<String> = unit
            .functions
            .iter()
            .map(|f| f.name.clone())
            .chain(unit.declared_functions.iter().cloned())
            .collect();
        let unit_ctx = LowerUnitCtx {
            known_functions: &known,
            declared_functions: &unit.declared_functions,
            noreturn_functions: &HashSet::default(),
            function_return_types: &returns,
            function_param_types: &params,
            returns: empty::returns(),
            prototyped: &HashMap::default(),
            variadic_functions: &HashSet::default(),
            check_constraints: true,
            struct_packs: &unit.struct_packs,
            packs_to_bytes: unit.packs_to_bytes,
            asm_specs: &unit.asm_specs,
        };
        let func = unit.functions.iter().find(|f| f.name == name).expect("function");
        lower_function_with_known(func, &globals, &unit.struct_defs, &unit.enum_constants, &unit.typedefs, &unit_ctx)
    }

    fn lower_ops(src: &str, name: &str) -> Vec<IrOp> {
        lower_in_unit(src, name).unwrap().ops
    }

    #[test]
    fn double_arithmetic_lowers_to_double_operations() {
        let ops = lower_ops("double f(double a, double b) { return a * b + a / b - -a; }", "f");
        for (what, found) in [
            ("DMul", ops.iter().any(|op| matches!(op, IrOp::DMul(..)))),
            ("DDiv", ops.iter().any(|op| matches!(op, IrOp::DDiv(..)))),
            ("DAdd", ops.iter().any(|op| matches!(op, IrOp::DAdd(..)))),
            ("DSub", ops.iter().any(|op| matches!(op, IrOp::DSub(..)))),
            ("DNeg", ops.iter().any(|op| matches!(op, IrOp::DNeg(..)))),
        ] {
            assert!(found, "no {what}: {ops:?}");
        }
        assert!(
            !ops.iter().any(|op| matches!(
                op,
                IrOp::Add64(..) | IrOp::Sub64(..) | IrOp::Mul64(..) | IrOp::Neg64(..) | IrOp::FAdd(..) | IrOp::FMul(..)
            )),
            "a double computed as something else: {ops:?}"
        );
    }

    /// C99 6.3.1.8: the other operand of a `double` converts to `double`,
    /// each by its own type.
    #[test]
    fn operands_convert_to_double_by_their_type() {
        let src = "double f(int i, unsigned u, float x, long long l, unsigned long long ul, double d) \
                   { return d + i + u + x + l + ul; }";
        let ops = lower_ops(src, "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::IntToDouble(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::FloatToDouble(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::LongLongToDouble(_, _, false))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::LongLongToDouble(_, _, true))), "{ops:?}");
        // The unsigned word: its top bit flipped, converted, 2^31 added.
        let two31 = 2147483648f64.to_bits() as i64;
        assert!(ops.iter().any(|op| matches!(op, IrOp::BitXor(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::LoadImm64(_, v) if *v == two31)), "{ops:?}");
    }

    #[test]
    fn conversions_from_double_follow_the_destination() {
        let src = "int f(double d) { unsigned u = d; long long l = d; unsigned long long ul = d; \
                   float x = d; _Bool b = d; signed char c = d; return u + l + ul + x + b + c; }";
        let ops = lower_ops(src, "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::DoubleToLongLong(_, _, false))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::DoubleToLongLong(_, _, true))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::DoubleToFloat(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::DCmp(..))), "{ops:?}");
        // unsigned: a truncation from 2^31 down and one above, chosen by
        // a compare, as well as the signed truncations.
        assert!(ops.iter().filter(|op| matches!(op, IrOp::DoubleToInt(..))).count() >= 3, "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::CondMove(_, _, Cond::Ge))), "{ops:?}");
    }

    #[test]
    fn double_relations_compare_as_doubles() {
        let ops = lower_ops("int f(double a, double b) { return a < b; }", "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::DCmp(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::CondMove(_, _, Cond::Lt))), "{ops:?}");
        // `!(a >= b)` is GT after COMP(b, a): true on a NaN, as it must be.
        let ops = lower_ops("int f(double a, int b) { if (a >= b) return 1; return 2; }", "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::DCmp(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::BranchCond(Cond::Gt, _))), "{ops:?}");
        assert!(!ops.iter().any(|op| matches!(op, IrOp::FCmp(..) | IrOp::Cmp64(..))), "{ops:?}");
    }

    /// A `float` passed where there is no parameter for it is promoted
    /// to `double` (C99 6.5.2.2p6-7) and takes two argument words.
    #[test]
    fn float_arguments_without_a_parameter_become_doubles() {
        for src in [
            "int printf(const char *, ...); int f(float x) { return printf(\"\", x); }",
            "int k(); int f(float x) { return k(x); }",
        ] {
            let ops = lower_ops(src, "f");
            assert!(ops.iter().any(|op| matches!(op, IrOp::FloatToDouble(..))), "{src}: {ops:?}");
            let args = ops.iter().find_map(|op| match op {
                IrOp::Call(_, _, args) => Some(args.len()),
                _ => None,
            });
            let want = if src.contains("printf") { 3 } else { 2 };
            assert_eq!(args, Some(want), "{src}: {ops:?}");
        }
    }

    #[test]
    fn a_double_parameter_takes_two_argument_slots() {
        let r = lower_in_unit("double f(int a, double b, int c) { return a + b + c; }", "f").unwrap();
        assert_eq!(r.arg_slots, 4);
    }

    /// A variadic callee reads its named arguments by their words: the
    /// words ahead of the last named one in registers, as far as they go,
    /// and two stack words for a two-word parameter.
    #[test]
    fn a_wide_named_parameter_of_a_variadic_function_takes_two_words() {
        let stack_args = |r: &LowerResult| -> Vec<u32> {
            r.ops
                .iter()
                .filter_map(|op| match op {
                    IrOp::LoadStackArg(_, k) => Some(*k),
                    _ => None,
                })
                .collect()
        };
        let r = lower_in_unit("double v(int a, double x, ...) { return x + a; }", "v").unwrap();
        assert_eq!(r.arg_slots, 1);
        assert_eq!(stack_args(&r), [0, 1]);
        let r = lower_in_unit("long long w(int a, int b, long long x, int c, ...) { return x + a + b + c; }", "w").unwrap();
        assert_eq!(r.arg_slots, 3);
        assert_eq!(stack_args(&r), [0, 1]);
    }

    /// A floating value is not an integer constant: `(double)1 / 3` and
    /// `(float)1 / 3` compare unequal to zero.
    #[test]
    fn a_floating_cast_is_not_an_integer_constant() {
        let ops = lower_ops("int f(void) { return (double)1 / 3 == 0; }", "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::DDiv(..))), "{ops:?}");
        let ops = lower_ops("int f(void) { return (float)1 / 3 == 0; }", "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::FDiv(..))), "{ops:?}");
    }

    /// The return type of a call through an element of an array of
    /// function pointers comes from the pointer's type: a `float` result
    /// is not an integer to convert, and a `double` one is two words.
    #[test]
    fn a_call_through_an_array_element_returns_the_pointers_type() {
        let src = "typedef float (*fp)(float); int f(fp *t) { float r = t[0](2.0f); return r > 1.0f; }";
        let ops = lower_ops(src, "f");
        assert!(!ops.iter().any(|op| matches!(op, IrOp::IntToFloat(..))), "{ops:?}");
        let src = "typedef double (*dp)(double); int f(dp *t) { double r = t[1](2.0); return r > 1.0; }";
        let ops = lower_ops(src, "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::CallIndirectStruct { num_words: 2, .. })), "{ops:?}");
        assert!(!ops.iter().any(|op| matches!(op, IrOp::IntToDouble(..))), "{ops:?}");
    }

    /// `E1 op= E2` evaluates E1 once (C99 6.5.16.2p3), also when the
    /// operation is done in `double`.
    #[test]
    fn a_double_compound_assignment_evaluates_its_target_once() {
        let ops = lower_ops("void f(double *p, int i) { p[i++] += 1.0; }", "f");
        assert_eq!(ops.iter().filter(|op| matches!(op, IrOp::Load64(..))).count(), 1, "{ops:?}");
        assert_eq!(ops.iter().filter(|op| matches!(op, IrOp::Store64(..))).count(), 1, "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::DAdd(..))), "{ops:?}");
    }

    /// A pair holding a double must not reach an integer operation, nor a
    /// word of one a 32-bit computation.
    #[test]
    fn mixing_a_double_with_an_integer_is_an_internal_error() {
        let mut ctx = LowerCtx::new();
        let d = ctx.alloc_vreg_double();
        let l = ctx.alloc_vreg_pair();
        ctx.emit(IrOp::Add64(l, l, d));
        assert!(check_double_uses(&ctx).is_err());
        let mut ctx = LowerCtx::new();
        let d = ctx.alloc_vreg_double();
        let f = ctx.alloc_vreg_float();
        ctx.emit(IrOp::FAdd(f, f, d + 1));
        assert!(check_double_uses(&ctx).is_err());
        let mut ctx = LowerCtx::new();
        let d = ctx.alloc_vreg_double();
        let l = ctx.alloc_vreg_pair();
        ctx.emit(IrOp::DAdd(d, d, l));
        assert!(check_double_uses(&ctx).is_err());
        let mut ctx = LowerCtx::new();
        let d = ctx.alloc_vreg_double();
        let e = ctx.alloc_vreg_double();
        ctx.emit(IrOp::DAdd(d, d, e));
        ctx.emit(IrOp::Copy64(e, d));
        assert!(check_double_uses(&ctx).is_ok());
    }

    #[test]
    fn double_locals_globals_and_returns_move_two_words() {
        let src = "double g; double f(double *p, long double q) { double l = *p; g = l + q; return g; }";
        let ops = lower_ops(src, "f");
        assert!(ops.iter().any(|op| matches!(op, IrOp::WriteGlobal64(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::ReadGlobal64(..))), "{ops:?}");
        assert!(ops.iter().any(|op| matches!(op, IrOp::RetStruct { num_words: 2, .. })), "{ops:?}");
    }
}
