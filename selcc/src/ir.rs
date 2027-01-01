// SPDX-License-Identifier: GPL-3.0
// ir.rs --- Three-address code intermediate representation
// Copyright (c) 2026 Jakob Kastelic

//! Three-address code intermediate representation.
//!
//! Virtual registers (`VReg`) are assigned during lowering and later mapped
//! to physical SHARC data registers by the register allocator.

/// Virtual register handle.
pub type VReg = u32;

/// Label handle used for branch targets.
pub type Label = u32;

/// Condition for conditional branches.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Cond {
    Eq,
    Ne,
    Lt,
    Ge,
    Le,
    Gt,
    /// Unsigned less-than after UCmp.
    Ult,
    /// Unsigned greater-or-equal after UCmp.
    Uge,
    /// Branch if value is nonzero (used for logical tests).
    NonZero,
}

impl Cond {
    /// The condition that holds where this one does not: its code is 16
    /// from this one's, so after a float compare too, unordered included.
    pub fn opposite(self) -> Cond {
        match self {
            Cond::Eq => Cond::Ne,
            Cond::Ne | Cond::NonZero => Cond::Eq,
            Cond::Lt => Cond::Ge,
            Cond::Ge => Cond::Lt,
            Cond::Le => Cond::Gt,
            Cond::Gt => Cond::Le,
            Cond::Ult => Cond::Uge,
            Cond::Uge => Cond::Ult,
        }
    }
}

/// One `asm` statement as instruction selection sees it: the assembled
/// body, with its operands already in physical registers.  The statement
/// is an `IrOp::Call` to `ast::ASM_CALL_PREFIX` + the block's index, whose
/// arguments are the input values in the order of `inputs`, followed by an
/// `IrOp::AsmOut` for each output.
#[derive(Debug, Clone, PartialEq)]
pub struct AsmBlock {
    pub body: Vec<selinstr::encode::Instruction>,
    /// The data register each input is placed in.
    pub inputs: Vec<u8>,
    /// The data register each output is read from.
    pub outputs: Vec<u8>,
    /// Data registers the body may change: the clobber list and the
    /// outputs, as a bit per register.
    pub clobbers: u16,
    /// Local labels: each the index of the instruction it names (the
    /// body's length for its end) and its name, unique to this block.
    pub labels: Vec<(usize, String)>,
    /// The local label each instruction branches or loops to.
    pub targets: Vec<Option<String>>,
}

/// How many bytes a `LoadSub` or `StoreSub` moves, and whether a load
/// sign-extends them.
#[derive(Debug, Clone, Copy, PartialEq, Eq, Hash)]
pub struct SubWidth {
    pub bytes: u8,
    pub signed: bool,
}

/// A single IR operation in three-address code form.
#[derive(Debug, Clone, PartialEq)]
pub enum IrOp {
    /// vreg = constant
    LoadImm(VReg, i64),
    /// dst = the data register an inline asm left an output in; see
    /// `AsmBlock`.
    AsmOut(VReg, u8),
    /// dst = src
    Copy(VReg, VReg),
    /// dst = lhs + rhs
    Add(VReg, VReg, VReg),
    /// dst = lhs - rhs
    Sub(VReg, VReg, VReg),
    /// dst = lhs * rhs
    Mul(VReg, VReg, VReg),
    /// dst = high 32 bits of the unsigned 64-bit product lhs * rhs
    /// (unsigned multiply-high). Used by magic-number division.
    MulUH(VReg, VReg, VReg),
    /// dst = lhs / rhs (signed 32-bit divide, runtime call)
    Div(VReg, VReg, VReg),
    /// dst = lhs / rhs (unsigned 32-bit divide, runtime call)
    UDiv(VReg, VReg, VReg),
    /// dst = lhs % rhs (signed 32-bit modulo, runtime call)
    Mod(VReg, VReg, VReg),
    /// dst = lhs % rhs (unsigned 32-bit modulo, runtime call)
    UMod(VReg, VReg, VReg),
    /// dst = lhs & rhs
    BitAnd(VReg, VReg, VReg),
    /// dst = lhs | rhs
    BitOr(VReg, VReg, VReg),
    /// dst = lhs ^ rhs
    BitXor(VReg, VReg, VReg),
    /// dst = lhs << rhs
    Shl(VReg, VReg, VReg),
    /// dst = lhs >> rhs (arithmetic)
    Shr(VReg, VReg, VReg),
    /// dst = lhs >> rhs (logical, zero-fill). Used for unsigned `>>`.
    /// Lowering matches `Shr` (rhs negated by the front-end) but the
    /// instruction selector emits LSHIFT instead of ASHIFT so that
    /// the high-order bits are zero-filled rather than sign-extended.
    Lshr(VReg, VReg, VReg),
    /// dst = -src
    Neg(VReg, VReg),
    /// dst = ~src
    BitNot(VReg, VReg),
    /// Compare lhs, rhs (signed) -- sets flags for a subsequent BranchCond
    Cmp(VReg, VReg),
    /// Compare lhs, rhs (unsigned) -- sets flags for a subsequent BranchCond
    UCmp(VReg, VReg),
    /// Return with optional value register
    Ret(Option<VReg>),
    /// Copy the incoming hidden struct-return pointer (passed by the
    /// caller in R1 per the SHARC+ C-ABI) into `dst`. Only legal at
    /// function entry: the R1 value is clobberable by any intervening
    /// instruction, so the frontend emits this op before any other
    /// use of R1. A no-op for struct returns small enough to travel
    /// in R0:R1 directly.
    LoadStructRetPtr(VReg),
    /// Return a struct by value of `num_words` 32-bit words living at
    /// `src_addr`. For `num_words ≤ target::STRUCT_RET_MAX_REGS` the
    /// words are read into R0 (and R1 for the two-word case) directly
    /// by isel. For larger structs the caller's destination pointer
    /// -- which arrived in R1 at entry and was captured into a frame
    /// slot by a `LoadStructRetPtr` / `Store` pair -- is reloaded into
    /// `dst_addr` by the frontend and passed here; isel copies the
    /// `num_words` words through that pointer and sets R0 = dst_addr.
    RetStruct {
        src_addr: VReg,
        dst_addr: Option<VReg>,
        num_words: u32,
    },
    /// dst = call name(args...)
    Call(VReg, String, Vec<VReg>),
    /// dst = call indirect through addr_vreg(args...).  The last field
    /// carries the callee's named-parameter count when the pointer's type
    /// is variadic; a variadic callee reads its arguments off the caller's
    /// stack rather than out of the argument registers.
    /// Call `(*addr)(args...)`.  The last field is how many argument
    /// slots still travel in `ARG_REGS`; `None` means all of them.
    /// Two conventions cut the register sequence short, and for an
    /// indirect call the pointer's type is the only thing that says so:
    /// a variadic callee anchors its `va_list` on the caller's stack,
    /// and a `_Complex` parameter pushes itself and every argument
    /// after it.
    CallIndirect(VReg, VReg, Vec<VReg>, Option<usize>),
    /// Call `name(args...)` whose return type is a struct of `num_words`
    /// 32-bit words, placing the returned value into the caller-side
    /// buffer at `dst_addr`. For `num_words ≤ 2` the callee returns the
    /// words in R0 (and R1 when num_words == 2); for larger structs the
    /// caller passes `dst_addr` in R1 as a hidden first argument and
    /// the callee writes through that pointer. The isel lowering picks
    /// the right path from `num_words`.
    CallStruct {
        name: String,
        args: Vec<VReg>,
        dst_addr: VReg,
        num_words: u32,
    },
    /// Indirect counterpart of `CallStruct`: the callee address lives
    /// in `addr`. Same ABI split rules as `CallStruct`.
    CallIndirectStruct {
        addr: VReg,
        args: Vec<VReg>,
        dst_addr: VReg,
        num_words: u32,
        /// How many argument slots still travel in `ARG_REGS`; see
        /// `CallIndirect`.
        reg_args: Option<usize>,
    },
    /// `dst = src`, where `dst` is a `restrict` pointer of a block: an
    /// inlined function's parameter, or a block's local.  A copy no pass
    /// sees through, so that what is based on it stays told apart from
    /// what is not (C99 6.7.3.1), between it and its `RestrictEnd`.
    Restrict(VReg, VReg),
    /// The end of the block of the `Restrict` making the vreg, which it
    /// names but does not read: past it what is based on the pointer is
    /// told apart from nothing.  Missing, the pointer tells nothing apart.
    RestrictEnd(VReg),
    /// Unconditional jump
    Branch(Label),
    /// A jump to `targets[index]`, `index` in range by a test before it:
    /// a dense switch.  It never falls through.
    JumpTable(VReg, Box<Vec<Label>>),
    /// Conditional jump based on most recent Cmp
    BranchCond(Cond, Label),
    /// Conditional move based on the most recent Cmp/UCmp: `if cond { dst = src }`.
    /// When the condition is false `dst` keeps its previous value, so `dst` is
    /// both read and written. Lowers to a SHARC conditional compute
    /// (`IF cond Rn = Rx`), letting relational/boolean values be materialised
    /// branchlessly. No flag-clobbering op may sit between the Cmp and this op.
    CondMove(VReg, VReg, Cond),
    /// Label marker
    Label(Label),
    /// dst = mem[base + offset]
    Load(VReg, VReg, i32),
    /// mem[base + offset] = src
    Store(VReg, VReg, i32),
    /// dst = mem[base + offset] into both PEx and PEy, in a SIMD region:
    /// the word itself, not the next one, in the S register (MODE1
    /// BDCST1, Programming Reference, Broadcast Load Mode).  Only
    /// `simd::pair_lanes` makes it, and `simd::settle_broadcasts` turns
    /// what `loops::dag_walks` left of it into DAG operations.
    LoadBcast(VReg, VReg, i32),
    /// `BIT SET MODE1 bits` (true) or `BIT CLR MODE1 bits`: broadcast
    /// held around a loop of SIMD regions (`simd::hoist_broadcast_mode`).
    Mode1(bool, u32),
    /// dst = the byte or half-word at base + offset, zero- or
    /// sign-extended: the part's (BW), (BWSE), (SW) and (SWSE) moves.  A
    /// half-word's address is even.
    LoadSub(VReg, VReg, i32, SubWidth),
    /// The low byte or half-word of src to base + offset, the rest of
    /// the word it lies in untouched.
    StoreSub(VReg, VReg, i32, SubWidth),
    /// dst = address of global symbol
    LoadGlobal(VReg, String),
    /// dst = value at global symbol (32-bit scalar read)
    ReadGlobal(VReg, String),
    /// *global_addr = src
    StoreGlobal(VReg, String),
    /// dst = 64-bit value at global symbol (read lo and hi words)
    ReadGlobal64(VReg, String),
    /// Store 64-bit value to global symbol
    WriteGlobal64(VReg, String),
    /// dst = address of string literal (by index in the string table)
    LoadString(VReg, usize),
    /// dst = address of wide string literal (by index in the wide string table)
    LoadWideString(VReg, usize),
    /// dst = lhs + rhs (float)
    FAdd(VReg, VReg, VReg),
    /// dst = lhs - rhs (float)
    FSub(VReg, VReg, VReg),
    /// dst = lhs * rhs (float)
    FMul(VReg, VReg, VReg),
    /// dst = lhs / rhs (float, runtime call)
    FDiv(VReg, VReg, VReg),
    /// dst = -src (float)
    FNeg(VReg, VReg),
    /// dst = FLOAT src (integer to float conversion)
    IntToFloat(VReg, VReg),
    /// dst = TRUNC src (float to integer conversion, truncation toward
    /// zero per C99 6.3.1.4p1)
    FloatToInt(VReg, VReg),
    /// Compare float: sets flags for subsequent BranchCond.  On an
    /// unordered pair `Eq`, `Lt` and `Le` are false and `Ne`, `Ge` and `Gt`
    /// true, so `Ge` is the complement of `Lt`, not `Le` with the operands
    /// swapped: a pass may invert a condition but not mirror it.
    FCmp(VReg, VReg),
    /// Hardware loop: LCNTR = count, DO end_label UNTIL LCE.
    /// The body follows immediately and ends at `end_label`.
    HardwareLoop { count: i64, end_label: Label },
    /// Hardware loop with a runtime count held in a vreg.
    HardwareLoopReg { count: VReg, end_label: Label },
    /// dst = current stack pointer (save for VLA restore)
    StackSave(VReg),
    /// Restore stack pointer from saved value (VLA scope exit)
    StackRestore(VReg),
    /// dst = allocate `count` words on the stack (VLA). Returns pointer to
    /// the allocated region. Stack grows downward: SP -= count, dst = SP.
    StackAlloc(VReg, VReg),
    /// No operation (placeholder for asm stubs, etc.)
    Nop,
    /// Keep `vreg`'s defining op alive through dead-code elimination.
    ///
    /// A `volatile` read whose result is discarded -- `(void)MMR(STAT);`, the
    /// read-to-clear idiom every peripheral uses -- has no user, so DCE would
    /// delete the load that C99 5.1.2.3 requires to happen.  Anchoring the
    /// loaded vreg here keeps it.  Emits no machine code.
    KeepAlive(VReg),

    /// `SameAs(d, v)`, right after the load into `d`: what the load reads
    /// there, `v` holds already.  Instruction selection copies `v` rather
    /// than load, and the allocator loads after all where holding `v` would
    /// cost a spill or a register saved for the caller (`avail`).
    SameAs(VReg, VReg),
    /// dst = I6 + offset (compute absolute address of a frame slot).
    /// Used by address-of for local variables so that the resulting pointer
    /// is an absolute memory address usable for indirect load/store.
    FrameAddr(VReg, i32),
    /// dst = caller-pushed stack argument at index `k` (0 = first
    /// argument beyond `target::ARG_REGS`). The SHARC+ C-ABI places
    /// these above the callee's frame pointer: arg `k` lives at
    /// `DM(I6 + k + 1)`. A separate opcode is
    /// required because the ordinary `Load(dst, 0, slot)` path maps
    /// `slot` into the NEGATIVE-offset local-slot region below `I6`.
    LoadStackArg(VReg, u32),
    /// dst = address of caller-pushed stack argument at index `k`.
    /// Computes `I6 + k + 1` without dereferencing. Used to anchor a
    /// `va_list` at the first variadic argument (which lives one slot
    /// past the last named argument in the caller's pushed-args area).
    StackArgAddr(VReg, u32),

    // ---- 64-bit integer operations (hi/lo register pairs) ----
    // Each 64-bit value occupies two consecutive vregs: (lo, hi).
    // The first VReg of each pair is the "lo" word, hi = lo + 1.
    /// Load a 64-bit immediate into a register pair (lo, hi).
    /// dst_lo = low 32 bits, dst_lo+1 = high 32 bits.
    LoadImm64(VReg, i64),
    /// Copy a 64-bit register pair: dst_lo = src_lo, dst_hi = src_hi.
    Copy64(VReg, VReg),
    /// dst = lhs + rhs (64-bit add with carry)
    Add64(VReg, VReg, VReg),
    /// dst = lhs - rhs (64-bit subtract with borrow)
    Sub64(VReg, VReg, VReg),
    /// dst = lhs * rhs (64-bit multiply via runtime call)
    Mul64(VReg, VReg, VReg),
    /// dst = lhs / rhs (64-bit signed divide via runtime call)
    Div64(VReg, VReg, VReg),
    /// dst = lhs / rhs (64-bit unsigned divide via runtime call)
    UDiv64(VReg, VReg, VReg),
    /// dst = lhs % rhs (64-bit signed modulo via runtime call)
    Mod64(VReg, VReg, VReg),
    /// dst = lhs % rhs (64-bit unsigned modulo via runtime call)
    UMod64(VReg, VReg, VReg),
    /// dst = lhs & rhs (64-bit bitwise AND)
    BitAnd64(VReg, VReg, VReg),
    /// dst = lhs | rhs (64-bit bitwise OR)
    BitOr64(VReg, VReg, VReg),
    /// dst = lhs ^ rhs (64-bit bitwise XOR)
    BitXor64(VReg, VReg, VReg),
    /// dst = lhs << rhs (64-bit left shift, rhs is 32-bit count)
    Shl64(VReg, VReg, VReg),
    /// dst = lhs >> rhs (64-bit arithmetic right shift, rhs is 32-bit count)
    Shr64(VReg, VReg, VReg),
    /// dst = lhs >> rhs (64-bit logical right shift, rhs is 32-bit count)
    UShr64(VReg, VReg, VReg),
    /// dst = the `len` bits of `src` starting at bit `pos`, brought
    /// down to bit 0 -- `FEXT`, and its sign-extending form when
    /// `signed`. `pos + len` must not exceed 32.
    BitFieldExtract {
        dst: VReg,
        src: VReg,
        pos: u8,
        len: u8,
        signed: bool,
    },
    /// dst = base | (the low `len` bits of `src` placed at bit `pos`)
    /// -- `Rn = Rn OR FDEP Rx BY pos:len`. The caller clears the field
    /// in `base` first; FDEP itself does not. `pos + len` must not
    /// exceed 32.
    BitFieldDeposit {
        dst: VReg,
        base: VReg,
        src: VReg,
        pos: u8,
        len: u8,
    },
    /// dst = (src >> (byte_index * 8)) & 0xff, where src is 64-bit.
    ExtractByte64(VReg, VReg, VReg),
    /// dst = -src (64-bit negate)
    Neg64(VReg, VReg),
    /// dst = ~src (64-bit bitwise NOT)
    BitNot64(VReg, VReg),
    /// Compare two 64-bit values, sets flags for subsequent BranchCond.
    /// The condition code encodes signed/unsigned context.
    Cmp64(VReg, VReg),
    /// Unsigned 64-bit compare for unsigned long long.
    UCmp64(VReg, VReg),
    /// Load 64-bit value from memory: dst_lo = mem[base+offset], dst_hi = mem[base+offset+1]
    Load64(VReg, VReg, i32),
    /// Store 64-bit value to memory: mem[base+offset] = src_lo, mem[base+offset+1] = src_hi
    Store64(VReg, VReg, i32),
    /// Zero-extend a 32-bit value to 64 bits: dst_lo = src, dst_hi = 0
    IntToLongLong(VReg, VReg),
    /// Sign-extend a 32-bit value to 64 bits: dst_lo = src, dst_hi = src >> 31
    SExtToLongLong(VReg, VReg),
    /// Truncate a 64-bit value to 32 bits: dst = src_lo
    LongLongToInt(VReg, VReg),

    // ---- double operations (binary64 in a pair, as a 64-bit integer
    // is held: lo = the low word of its bits, hi = lo + 1) ----
    /// dst = lhs + rhs
    DAdd(VReg, VReg, VReg),
    /// dst = lhs - rhs
    DSub(VReg, VReg, VReg),
    /// dst = lhs * rhs
    DMul(VReg, VReg, VReg),
    /// dst = lhs / rhs, a runtime call: the part has no divide
    DDiv(VReg, VReg, VReg),
    /// dst = -src
    DNeg(VReg, VReg),
    /// Compare two doubles: sets the flags as `FCmp` does.
    DCmp(VReg, VReg),
    /// dst (double) = src (float)
    FloatToDouble(VReg, VReg),
    /// dst (float) = src (double), rounded to nearest
    DoubleToFloat(VReg, VReg),
    /// dst (double) = src, a signed 32-bit integer
    IntToDouble(VReg, VReg),
    /// dst = src (double) truncated toward zero to a signed 32-bit integer
    DoubleToInt(VReg, VReg),
    /// dst (double) = src, a 64-bit integer read as unsigned when the
    /// flag says so; a runtime call
    LongLongToDouble(VReg, VReg, bool),
    /// dst (64-bit integer) = src (double) truncated toward zero, to an
    /// unsigned integer when the flag says so; a runtime call
    DoubleToLongLong(VReg, VReg, bool),
    /// A pointer walked in a DAG register through a hardware loop; see
    /// `loops::dag_walks`.
    Dag(DagOp),
    /// dst = one of the float ALU's two-operand functions of lhs, rhs;
    /// `lower::FALU_BUILTINS` names them for C.
    Falu2(Falu2, VReg, VReg, VReg),
    /// Set the flags as `Cmp(x, 0)` would for an `Eq` or `Ne` reader, by
    /// passing `x` through the ALU; see `loops::flag_tests`.
    Test(VReg),
    /// `if cond { dst = a op b }`: `dst` keeps its value otherwise, so it
    /// is read as well as written.  Reads the flags of the most recent
    /// compare, as `CondMove` does.
    CondArith {
        dst: VReg,
        a: VReg,
        b: VReg,
        cond: Cond,
        op: CondOp,
    },
    /// Turn SIMD mode on or off (`BIT SET/CLR MODE1 PEYEN`): between the
    /// two every compute runs on the S registers too and every data load
    /// or store also moves the next word; see `simd::pair_lanes`.
    Simd(bool),
    /// `S(a) = b`: the S register paired with `a`'s holds `b`, the second
    /// lane of a SIMD pair whose first is `a`.
    SetTwin(VReg, VReg),
    /// `b = S(a)`: read the second lane back.
    GetTwin(VReg, VReg),
}

/// What a `CondArith` computes: the ALU's two-operand fixed-point
/// operations.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum CondOp {
    Add,
    Sub,
    And,
    Or,
    Xor,
}

/// Two-operand float ALU functions, with the Programming Reference's
/// semantics (32-bit and 40-bit Operations): a NaN operand gives all ones
/// and a denormal is flushed to zero.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Falu2 {
    /// `Fx`, or `|Fy|` with the sign of `Fx` where `|Fx|` is not less.
    Clip,
    /// `Fx` with the sign of `Fy`.
    Copysign,
    /// The smaller; of the zeros, -0.
    Min,
    /// The larger; of the zeros, +0.
    Max,
}

/// The operations of a DAG walk (`loops::dag_walks`): a pointer held in
/// the DAG1 index register `Ii` for the length of a hardware loop, its
/// strides in M registers.  Offsets and M values count 32-bit words, which
/// the DAG scales to bytes in byte space (Programming Reference, Enhanced
/// Modify Instruction for Address Scaling).
#[derive(Debug, Clone, PartialEq)]
pub enum DagOp {
    /// `Ii = addr`; with `circ = (base, len)` first `Bi = base` and
    /// `Li = len`, `len` in words.
    Init { i: u8, addr: VReg, circ: Option<(VReg, VReg)> },
    /// `Mm = value`, in words.
    SetM { m: u8, value: VReg },
    /// `dst = DM(Ii, Mm)` with `m`, else `dst = DM(off, Ii)`; with
    /// `bcast`, a broadcast load, `i` 1 or 9 (`IrOp::LoadBcast`).
    Load { dst: VReg, i: u8, m: Option<u8>, off: i32, bcast: bool },
    /// `DM(Ii, Mm) = src` with `m`, else `DM(off, Ii) = src`.
    Store { src: VReg, i: u8, m: Option<u8>, off: i32 },
    /// `dst = DM(Mm, Ii)`: a gather at `Ii + Mm` words, I unchanged
    /// (`loops::dag_gathers`, run last before isel: no pass before it
    /// meets one).
    LoadAt { dst: VReg, i: u8, m: u8 },
    /// `MODIFY(Ii, Mm)` with `m`, else `MODIFY(Ii, words)`.
    Modify { i: u8, m: Option<u8>, words: i32 },
    /// `dst = Ii`.
    Get { dst: VReg, i: u8 },
    /// `Li = 0`: the walk was circular and is done.
    End { i: u8 },
}

impl DagOp {
    pub fn dests(&self) -> Vec<VReg> {
        match self {
            DagOp::Load { dst, .. } | DagOp::LoadAt { dst, .. } | DagOp::Get { dst, .. } => vec![*dst],
            _ => Vec::new(),
        }
    }

    pub fn sources(&self) -> Vec<VReg> {
        match self {
            DagOp::Init { addr, circ, .. } => {
                let mut v = vec![*addr];
                if let Some((b, l)) = circ {
                    v.extend([*b, *l]);
                }
                v
            }
            DagOp::SetM { value, .. } => vec![*value],
            DagOp::Store { src, .. } => vec![*src],
            _ => Vec::new(),
        }
    }

    /// The same operation with every vreg passed through `f`.
    pub fn map(&self, f: &mut dyn FnMut(VReg) -> VReg) -> DagOp {
        match self.clone() {
            DagOp::Init { i, addr, circ } => DagOp::Init {
                i,
                addr: f(addr),
                circ: circ.map(|(b, l)| (f(b), f(l))),
            },
            DagOp::SetM { m, value } => DagOp::SetM { m, value: f(value) },
            DagOp::Load { dst, i, m, off, bcast } => DagOp::Load { dst: f(dst), i, m, off, bcast },
            DagOp::LoadAt { dst, i, m } => DagOp::LoadAt { dst: f(dst), i, m },
            DagOp::Store { src, i, m, off } => DagOp::Store { src: f(src), i, m, off },
            DagOp::Get { dst, i } => DagOp::Get { dst: f(dst), i },
            other => other,
        }
    }
}

/// Refuses IR in which anything defines vreg 0, the frame base of Load and
/// Store: a pass that rewrites a vreg's readers would take every frame
/// access for a reader of it.
impl IrOp {
    /// The labels `self` may jump to.
    pub fn targets(&self) -> Vec<Label> {
        match self {
            IrOp::Branch(l) | IrOp::BranchCond(_, l) => vec![*l],
            IrOp::JumpTable(_, targets) => targets.to_vec(),
            _ => Vec::new(),
        }
    }

    /// Every label `self` names: the one it marks, the ones it may jump
    /// to and a hardware loop's end.
    pub fn labels(&self) -> Vec<Label> {
        match self {
            IrOp::Label(l) | IrOp::HardwareLoop { end_label: l, .. } | IrOp::HardwareLoopReg { end_label: l, .. } => vec![*l],
            _ => self.targets(),
        }
    }

    /// The labels `self` may jump to, to retarget.
    pub fn targets_mut(&mut self) -> Vec<&mut Label> {
        match self {
            IrOp::Branch(l) | IrOp::BranchCond(_, l) => vec![l],
            IrOp::JumpTable(_, targets) => targets.iter_mut().collect(),
            _ => Vec::new(),
        }
    }
}

/// One past the largest label `ops` name, from which a pass numbers the
/// labels it makes, so that none of them is one the code has.  Every pass
/// over the IR takes its fresh labels from here.  (The machine code's
/// `asm` labels, counted down from `Label::MAX`, are never in the IR.)
pub fn label_past(ops: &[IrOp]) -> Label {
    ops.iter().flat_map(IrOp::labels).max().map_or(0, |l| l + 1)
}

thread_local! {
    /// The passes of the loops of jumps whose count the source tells, by
    /// the label their back jump goes to (`LowerResult::loop_trips`), for
    /// the function being compiled: emit_asm's `loop_cost` reads them.
    static LOOP_TRIPS: std::cell::RefCell<crate::det_hash::HashMap<Label, f64>> =
        std::cell::RefCell::new(crate::det_hash::HashMap::default());
}

/// The loop trips of the function about to be compiled.
pub fn set_loop_trips(trips: &[(Label, f64)]) {
    LOOP_TRIPS.with_borrow_mut(|m| *m = trips.iter().copied().collect());
}

/// The loop trips as the passes left them.
pub fn loop_trips() -> crate::det_hash::HashMap<Label, f64> {
    LOOP_TRIPS.with_borrow(Clone::clone)
}

/// A pass that copies code gives label `from`'s copy the name `to`: a
/// loop's copy runs as many passes as the loop.  Every pass that copies
/// labels under fresh names tells it here.
pub fn label_copied(from: Label, to: Label) {
    LOOP_TRIPS.with_borrow_mut(|m| {
        if let Some(&n) = m.get(&from) {
            m.insert(to, n);
        }
    });
}

pub fn check_frame_base(ir: &[IrOp], at: &str) -> crate::error::Result<()> {
    match ir.iter().find(|op| crate::ir_opt::dest_vregs(op).contains(&0)) {
        Some(op) => Err(crate::error::Error::Compile {
            msg: format!("internal error: {at}, {op:?} defines vreg 0, the frame base"),
        }),
        None => Ok(()),
    }
}

/// Compress the live virtual-register set in `ir` into the tag-bit-safe
/// range below `UREG_FIXED_TAG`, returning the renumbered op stream.
///
/// Background. `MachInstr` carries register operands as `u8` and uses
/// bit 7 (0x80, `UREG_FIXED_TAG`) plus a low-nibble group code
/// (0x10 = I-reg, 0x20 = M-reg) to distinguish a fixed register
/// encoding (an I-register reload, the indirect-call frame-link push)
/// from a raw vreg id awaiting allocation. Lowering allocates vregs
/// from a u32 counter (`LowerCtx::next_vreg`) that grows monotonically
/// for every fresh value: a function with enough simultaneously-live
/// values (e.g. a three-level array index where every intermediate
/// pointer arithmetic step occupies its own vreg) crosses 128 and the
/// `*dst as u8` truncations in isel start producing ids whose bit 7 is
/// set. The regalloc rewrite then sees `LoadImm { ureg: 144 }` (= 0x90,
/// `UREG_FIXED_TAG | I0`), takes its tag fast-path, and emits
/// `I0 = imm` -- silently miscompiling the function with stray writes
/// into the index-register file.
///
/// This pass is the structural fix: it walks the IR, collects every
/// vreg id actually referenced (plus the implicit `lo+1` mate of every
/// 64-bit pair anchor so the 64-bit lo/hi adjacency survives the
/// renumbering), and assigns each a fresh dense id below the tag bit. Vregs
/// in the parameter range (0..num_params) are kept identity-mapped so
/// the ARG_REGS pinning installed by `regalloc::Allocator::new`
/// continues to resolve correctly.
///
/// Pair anchors are detected from the 64-bit op shape: any IrOp whose
/// IR variant name ends in `64` references one or more `lo` halves and
/// implicitly uses `lo + 1` for the hi half. Those pair lo halves are
/// allocated *first*, two contiguous slots at a time, so `map[lo] + 1
/// == map[lo + 1]` after renumbering. Single-use vregs (32-bit
/// scalars, pointers, addresses) consume one slot each afterward.
pub fn renumber_vregs(ir: &[IrOp], num_params: u32) -> crate::error::Result<Vec<IrOp>> {
    use std::collections::{BTreeMap, BTreeSet};

    // Pair anchors: lo-half vregs of any 64-bit op. The hi half is
    // implicit at `lo + 1` and may not appear elsewhere in the op
    // stream, so we synthesise it into the used set below.
    let mut anchors: BTreeSet<VReg> = BTreeSet::new();
    // Every vreg explicitly mentioned in the op stream.
    let mut used: BTreeSet<VReg> = BTreeSet::new();

    let record_used = |v: VReg, used: &mut BTreeSet<VReg>| {
        used.insert(v);
    };
    let record_anchor = |v: VReg, anchors: &mut BTreeSet<VReg>, used: &mut BTreeSet<VReg>| {
        anchors.insert(v);
        used.insert(v);
        used.insert(v + 1);
    };

    for op in ir {
        match op {
            IrOp::KeepAlive(v) => {
                used.insert(*v);
            }
            IrOp::SameAs(d, v) => {
                used.insert(*d);
                used.insert(*v);
            }
            IrOp::AsmOut(d, _) => record_used(*d, &mut used),
            IrOp::BitFieldExtract { dst, src, .. } => {
                record_used(*dst, &mut used);
                record_used(*src, &mut used);
            }
            IrOp::BitFieldDeposit { dst, base, src, .. } => {
                record_used(*dst, &mut used);
                record_used(*base, &mut used);
                record_used(*src, &mut used);
            }
            IrOp::LoadImm(d, _)
            | IrOp::LoadGlobal(d, _)
            | IrOp::ReadGlobal(d, _)
            | IrOp::StoreGlobal(d, _)
            | IrOp::LoadString(d, _)
            | IrOp::LoadWideString(d, _)
            | IrOp::StackSave(d)
            | IrOp::StackRestore(d)
            | IrOp::FrameAddr(d, _)
            | IrOp::LoadStackArg(d, _)
            | IrOp::StackArgAddr(d, _)
            | IrOp::LoadStructRetPtr(d) => {
                record_used(*d, &mut used);
            }
            IrOp::Copy(a, b)
            | IrOp::Neg(a, b)
            | IrOp::BitNot(a, b)
            | IrOp::Cmp(a, b)
            | IrOp::UCmp(a, b)
            | IrOp::CondMove(a, b, _)
            | IrOp::FNeg(a, b)
            | IrOp::IntToFloat(a, b)
            | IrOp::FloatToInt(a, b)
            | IrOp::FCmp(a, b)
            | IrOp::StackAlloc(a, b)
            | IrOp::Load(a, b, _)
            | IrOp::LoadBcast(a, b, _)
            | IrOp::Store(a, b, _)
            | IrOp::LoadSub(a, b, _, _)
            | IrOp::StoreSub(a, b, _, _) => {
                record_used(*a, &mut used);
                record_used(*b, &mut used);
            }
            IrOp::Add(a, b, c)
            | IrOp::Sub(a, b, c)
            | IrOp::Mul(a, b, c)
            | IrOp::MulUH(a, b, c)
            | IrOp::Div(a, b, c)
            | IrOp::UDiv(a, b, c)
            | IrOp::Mod(a, b, c)
            | IrOp::UMod(a, b, c)
            | IrOp::BitAnd(a, b, c)
            | IrOp::BitOr(a, b, c)
            | IrOp::BitXor(a, b, c)
            | IrOp::Shl(a, b, c)
            | IrOp::Shr(a, b, c)
            | IrOp::Lshr(a, b, c)
            | IrOp::FAdd(a, b, c)
            | IrOp::FSub(a, b, c)
            | IrOp::FMul(a, b, c)
            | IrOp::FDiv(a, b, c) => {
                record_used(*a, &mut used);
                record_used(*b, &mut used);
                record_used(*c, &mut used);
            }
            IrOp::Ret(opt) => {
                if let Some(v) = opt {
                    record_used(*v, &mut used);
                }
            }
            IrOp::Call(d, _, args) => {
                record_used(*d, &mut used);
                for a in args {
                    record_used(*a, &mut used);
                }
            }
            IrOp::CallIndirect(d, addr, args, _) => {
                record_used(*d, &mut used);
                record_used(*addr, &mut used);
                for a in args {
                    record_used(*a, &mut used);
                }
            }
            IrOp::CallStruct {
                name: _,
                args,
                dst_addr,
                ..
            } => {
                record_used(*dst_addr, &mut used);
                for a in args {
                    record_used(*a, &mut used);
                }
            }
            IrOp::CallIndirectStruct {
                addr,
                args,
                dst_addr,
                ..
            } => {
                record_used(*addr, &mut used);
                record_used(*dst_addr, &mut used);
                for a in args {
                    record_used(*a, &mut used);
                }
            }
            IrOp::RetStruct {
                src_addr, dst_addr, ..
            } => {
                record_used(*src_addr, &mut used);
                if let Some(v) = dst_addr {
                    record_used(*v, &mut used);
                }
            }
            IrOp::Branch(_)
            | IrOp::BranchCond(_, _)
            | IrOp::Label(_)
            | IrOp::HardwareLoop { .. }
            | IrOp::Nop => {}
            IrOp::JumpTable(index, _) => record_used(*index, &mut used),
            IrOp::Restrict(d, s) => {
                record_used(*d, &mut used);
                record_used(*s, &mut used);
            }
            IrOp::RestrictEnd(d) => record_used(*d, &mut used),
            IrOp::HardwareLoopReg { count, .. } => record_used(*count, &mut used),
            IrOp::Dag(d) => {
                for v in d.dests().into_iter().chain(d.sources()) {
                    record_used(v, &mut used);
                }
            }
            IrOp::Falu2(_, a, b, c) => {
                record_used(*a, &mut used);
                record_used(*b, &mut used);
                record_used(*c, &mut used);
            }
            IrOp::Test(v) => record_used(*v, &mut used),
            IrOp::Simd(_) | IrOp::Mode1(..) => {}
            IrOp::SetTwin(a, b) | IrOp::GetTwin(a, b) => {
                record_used(*a, &mut used);
                record_used(*b, &mut used);
            }
            IrOp::CondArith { dst, a, b, .. } => {
                record_used(*dst, &mut used);
                record_used(*a, &mut used);
                record_used(*b, &mut used);
            }

            // ---- 64-bit ops: lo halves are pair anchors. -------
            IrOp::LoadImm64(lo, _) => record_anchor(*lo, &mut anchors, &mut used),
            IrOp::Copy64(a, b)
            | IrOp::Neg64(a, b)
            | IrOp::BitNot64(a, b)
            | IrOp::Cmp64(a, b)
            | IrOp::UCmp64(a, b) => {
                record_anchor(*a, &mut anchors, &mut used);
                record_anchor(*b, &mut anchors, &mut used);
            }
            IrOp::Add64(a, b, c)
            | IrOp::Sub64(a, b, c)
            | IrOp::Mul64(a, b, c)
            | IrOp::Div64(a, b, c)
            | IrOp::UDiv64(a, b, c)
            | IrOp::Mod64(a, b, c)
            | IrOp::UMod64(a, b, c)
            | IrOp::BitAnd64(a, b, c)
            | IrOp::BitOr64(a, b, c)
            | IrOp::BitXor64(a, b, c) => {
                record_anchor(*a, &mut anchors, &mut used);
                record_anchor(*b, &mut anchors, &mut used);
                record_anchor(*c, &mut anchors, &mut used);
            }
            // Shift count is a 32-bit single, not a 64-bit pair.
            IrOp::Shl64(a, b, c) | IrOp::Shr64(a, b, c) | IrOp::UShr64(a, b, c) => {
                record_anchor(*a, &mut anchors, &mut used);
                record_anchor(*b, &mut anchors, &mut used);
                record_used(*c, &mut used);
            }
            IrOp::ExtractByte64(dst, src, byte_index) => {
                record_used(*dst, &mut used);
                record_anchor(*src, &mut anchors, &mut used);
                record_used(*byte_index, &mut used);
            }
            // base is a 32-bit address, dst/src is the 64-bit pair.
            IrOp::Load64(dst, base, _) => {
                record_anchor(*dst, &mut anchors, &mut used);
                record_used(*base, &mut used);
            }
            IrOp::Store64(src, base, _) => {
                record_anchor(*src, &mut anchors, &mut used);
                record_used(*base, &mut used);
            }
            IrOp::ReadGlobal64(dst, _) | IrOp::WriteGlobal64(dst, _) => {
                record_anchor(*dst, &mut anchors, &mut used);
            }
            IrOp::IntToLongLong(dst, src) | IrOp::SExtToLongLong(dst, src) => {
                record_anchor(*dst, &mut anchors, &mut used);
                record_used(*src, &mut used);
            }
            IrOp::LongLongToInt(dst, src) => {
                record_used(*dst, &mut used);
                record_anchor(*src, &mut anchors, &mut used);
            }
            IrOp::DAdd(a, b, c) | IrOp::DSub(a, b, c) | IrOp::DMul(a, b, c) | IrOp::DDiv(a, b, c) => {
                record_anchor(*a, &mut anchors, &mut used);
                record_anchor(*b, &mut anchors, &mut used);
                record_anchor(*c, &mut anchors, &mut used);
            }
            IrOp::DNeg(a, b)
            | IrOp::DCmp(a, b)
            | IrOp::LongLongToDouble(a, b, _)
            | IrOp::DoubleToLongLong(a, b, _) => {
                record_anchor(*a, &mut anchors, &mut used);
                record_anchor(*b, &mut anchors, &mut used);
            }
            IrOp::FloatToDouble(dst, src) | IrOp::IntToDouble(dst, src) => {
                record_anchor(*dst, &mut anchors, &mut used);
                record_used(*src, &mut used);
            }
            IrOp::DoubleToFloat(dst, src) | IrOp::DoubleToInt(dst, src) => {
                record_used(*dst, &mut used);
                record_anchor(*src, &mut anchors, &mut used);
            }
        }
    }

    // Build the renumbering map. Parameter slots (0..num_params) keep
    // identity so the ARG_REGS pinning in regalloc still resolves.
    // The remaining ids are first allocated in pair-aligned doubles
    // for every anchor, then in singles for every non-anchor id.
    let mut map: BTreeMap<VReg, VReg> = BTreeMap::new();
    let mut next: VReg = num_params;
    // Vreg ids that collide with regalloc's return-pseudo-vreg sentinels
    // (`target::RETURN_REG_VREG` = 0xFF, `target::RETURN_REG_HI_VREG` =
    // 0xFE). The dense numbering must skip these — otherwise a real vreg
    // shares its id with the return-pseudo-vreg, regalloc's
    // `spill_caller_saved` excludes it from the across-CJUMP spill set,
    // and the value silently survives in physical R0/R1 only to be
    // clobbered by the callee's return.
    // Closure over the helper centralises the rule for
    // `bump_past_reserved` below.
    //
    let is_reserved = |v: VReg| -> bool {
        v == crate::target::RETURN_REG_VREG
            || v == crate::target::RETURN_REG_HI_VREG
    };
    let bump_past_reserved = |next: &mut VReg| {
        while is_reserved(*next) {
            *next += 1;
        }
    };
    // Identity-map the parameter slots that actually appear.
    for v in &used {
        if *v < num_params {
            map.insert(*v, *v);
        }
    }
    // Bump `next` past any parameter-pair anchor whose hi half lands
    // inside or at the boundary of the parameter range; the identity
    // mapping above already reserved both halves.
    while next < num_params {
        next += 1;
    }
    // Reserve vreg 0 for the isel `base==0` frame-relative sentinel in
    // `IrOp::Load`/`IrOp::Store`. The frontend emits a literal `0` in
    // the base position to mean "frame-relative access", so vreg 0 must
    // map to itself and must never be reassigned to a real value. When
    // the function has no parameters, the dense numbering would
    // otherwise start at 0 and reuse that id for the first non-pair
    // vreg, defeating the `alloc_vreg_ptr` guarantee that pointer bases
    // are non-zero. Pinning 0 -> 0 here and bumping `next` past 0
    // preserves the invariant after compression.
    map.entry(0).or_insert(0);
    if next == 0 {
        next = 1;
    }
    bump_past_reserved(&mut next);
    // Anchors first: two consecutive slots each. Skip anchors that
    // are already identity-mapped (parameter pair lo halves, or the
    // base==0 sentinel pin above).
    for &a in &anchors {
        // For each anchor we need TWO consecutive slots (lo, lo+1).
        // Bump past reserved ids so neither half lands on a sentinel.
        // Loop until `next` and `next + 1` are both safe.
        while is_reserved(next) || is_reserved(next + 1) {
            next += 1;
        }
        if map.contains_key(&a) {
            // The lo half is already pinned (parameter slot or the
            // vreg-0 sentinel). The hi half must still land at
            // `map[a] + 1` to preserve the 64-bit pair-adjacency
            // invariant that isel relies on (`*lo as u32` and `*lo +
            // 1 as u32` must address the two consecutive halves of
            // the same pair after renumbering). Without this, a
            // 64-bit anchor that happens to use vreg 0 as its lo
            // half (e.g. a no-arg function whose first body value is
            // a `long long` literal) would have its hi half
            // independently renumbered to whatever single-slot id
            // came next, breaking every Load64/Store64/arith expansion
            // that targets the pair.
            let lo_dense = map[&a];
            let hi_dense = lo_dense + 1;
            map.entry(a + 1).or_insert(hi_dense);
            // Bump `next` past the hi-half slot so it is not handed
            // out to a subsequent single. Skip the bump if the
            // parameter range already accounted for both halves.
            if next <= hi_dense {
                next = hi_dense + 1;
            }
            continue;
        }
        // Skip the anchor's hi-half if it was independently mapped
        // already (rare: only when an op uses `a + 1` as a 32-bit
        // single elsewhere). The pair allocation below assumes the
        // hi half has not been bound yet.
        if map.contains_key(&(a + 1)) {
            // Defensive: the hi half was already bound to something
            // else, so we cannot give the pair contiguous slots.
            // Bail out by mapping the lo half normally; this loses
            // 64-bit pair adjacency but keeps the renumbering total.
            map.insert(a, next);
            next += 1;
            continue;
        }
        map.insert(a, next);
        map.insert(a + 1, next + 1);
        next += 2;
    }
    // Singles: every used vreg not yet mapped.
    for &v in &used {
        if map.contains_key(&v) {
            continue;
        }
        bump_past_reserved(&mut next);
        map.insert(v, next);
        next += 1;
    }

    // Every renumbered id stays below UREG_FIXED_TAG, or it collides with
    // the tagged-fixed encoding the regalloc rewrite reads. A function past
    // the cap is one selcc cannot compile: a diagnostic, not a panic.
    if next >= crate::target::UREG_FIXED_TAG {
        return Err(crate::error::Error::NotImplemented(format!(
            "function needs {next} virtual registers, past the {} \
             selcc can number",
            crate::target::UREG_FIXED_TAG
        )));
    }

    // Apply mapping. `apply` is a single-vreg lookup; vregs missing
    // from the map (only possible if the analysis above missed a
    // variant) are left untouched -- but `assert!` below the renumber
    // catches any such omission early.
    let apply = |v: VReg| -> VReg { *map.get(&v).unwrap_or(&v) };

    Ok(ir.iter().map(|op| map_vregs(op, &apply)).collect())
}

/// `op` with every vreg it names, read or written, passed through `apply`.
/// A 64-bit pair is named by its low half.
pub fn map_vregs(op: &IrOp, apply: &dyn Fn(VReg) -> VReg) -> IrOp {
    match op {
        IrOp::KeepAlive(v) => IrOp::KeepAlive(apply(*v)),
        IrOp::SameAs(d, v) => IrOp::SameAs(apply(*d), apply(*v)),
        IrOp::AsmOut(d, r) => IrOp::AsmOut(apply(*d), *r),
        IrOp::BitFieldExtract {
            dst,
            src,
            pos,
            len,
            signed,
        } => IrOp::BitFieldExtract {
            dst: apply(*dst),
            src: apply(*src),
            pos: *pos,
            len: *len,
            signed: *signed,
        },
        IrOp::BitFieldDeposit {
            dst,
            base,
            src,
            pos,
            len,
        } => IrOp::BitFieldDeposit {
            dst: apply(*dst),
            base: apply(*base),
            src: apply(*src),
            pos: *pos,
            len: *len,
        },
        IrOp::LoadImm(d, x) => IrOp::LoadImm(apply(*d), *x),
        IrOp::Copy(a, b) => IrOp::Copy(apply(*a), apply(*b)),
        IrOp::Add(a, b, c) => IrOp::Add(apply(*a), apply(*b), apply(*c)),
        IrOp::Sub(a, b, c) => IrOp::Sub(apply(*a), apply(*b), apply(*c)),
        IrOp::Mul(a, b, c) => IrOp::Mul(apply(*a), apply(*b), apply(*c)),
        IrOp::MulUH(a, b, c) => IrOp::MulUH(apply(*a), apply(*b), apply(*c)),
        IrOp::Div(a, b, c) => IrOp::Div(apply(*a), apply(*b), apply(*c)),
        IrOp::UDiv(a, b, c) => IrOp::UDiv(apply(*a), apply(*b), apply(*c)),
        IrOp::Mod(a, b, c) => IrOp::Mod(apply(*a), apply(*b), apply(*c)),
        IrOp::UMod(a, b, c) => IrOp::UMod(apply(*a), apply(*b), apply(*c)),
        IrOp::BitAnd(a, b, c) => IrOp::BitAnd(apply(*a), apply(*b), apply(*c)),
        IrOp::BitOr(a, b, c) => IrOp::BitOr(apply(*a), apply(*b), apply(*c)),
        IrOp::BitXor(a, b, c) => IrOp::BitXor(apply(*a), apply(*b), apply(*c)),
        IrOp::Shl(a, b, c) => IrOp::Shl(apply(*a), apply(*b), apply(*c)),
        IrOp::Shr(a, b, c) => IrOp::Shr(apply(*a), apply(*b), apply(*c)),
        IrOp::Lshr(a, b, c) => IrOp::Lshr(apply(*a), apply(*b), apply(*c)),
        IrOp::Neg(a, b) => IrOp::Neg(apply(*a), apply(*b)),
        IrOp::BitNot(a, b) => IrOp::BitNot(apply(*a), apply(*b)),
        IrOp::Cmp(a, b) => IrOp::Cmp(apply(*a), apply(*b)),
        IrOp::UCmp(a, b) => IrOp::UCmp(apply(*a), apply(*b)),
        IrOp::Ret(opt) => IrOp::Ret(opt.map(apply)),
        IrOp::LoadStructRetPtr(d) => IrOp::LoadStructRetPtr(apply(*d)),
        IrOp::Call(d, n, args) => IrOp::Call(
            apply(*d),
            n.clone(),
            args.iter().map(|a| apply(*a)).collect(),
        ),
        IrOp::CallIndirect(d, addr, args, va) => IrOp::CallIndirect(
            apply(*d),
            apply(*addr),
            args.iter().map(|a| apply(*a)).collect(),
            *va,
        ),
        IrOp::CallStruct {
            name,
            args,
            dst_addr,
            num_words,
        } => IrOp::CallStruct {
            name: name.clone(),
            args: args.iter().map(|a| apply(*a)).collect(),
            dst_addr: apply(*dst_addr),
            num_words: *num_words,
        },
        IrOp::CallIndirectStruct {
            addr,
            args,
            dst_addr,
            num_words,
            reg_args,
        } => IrOp::CallIndirectStruct {
            addr: apply(*addr),
            args: args.iter().map(|a| apply(*a)).collect(),
            dst_addr: apply(*dst_addr),
            num_words: *num_words,
            reg_args: *reg_args,
        },
        IrOp::RetStruct {
            src_addr,
            dst_addr,
            num_words,
        } => IrOp::RetStruct {
            src_addr: apply(*src_addr),
            dst_addr: dst_addr.map(apply),
            num_words: *num_words,
        },
        IrOp::Branch(l) => IrOp::Branch(*l),
        IrOp::JumpTable(index, targets) => IrOp::JumpTable(apply(*index), targets.clone()),
        IrOp::Restrict(d, s) => IrOp::Restrict(apply(*d), apply(*s)),
        IrOp::RestrictEnd(d) => IrOp::RestrictEnd(apply(*d)),
        IrOp::BranchCond(c, l) => IrOp::BranchCond(*c, *l),
        IrOp::CondMove(a, b, c) => IrOp::CondMove(apply(*a), apply(*b), *c),
        IrOp::Label(l) => IrOp::Label(*l),
        IrOp::Load(d, b, off) => IrOp::Load(apply(*d), apply(*b), *off),
        IrOp::LoadBcast(d, b, off) => IrOp::LoadBcast(apply(*d), apply(*b), *off),
        IrOp::Store(s, b, off) => IrOp::Store(apply(*s), apply(*b), *off),
        IrOp::LoadSub(d, b, off, w) => IrOp::LoadSub(apply(*d), apply(*b), *off, *w),
        IrOp::StoreSub(s, b, off, w) => IrOp::StoreSub(apply(*s), apply(*b), *off, *w),
        IrOp::LoadGlobal(d, n) => IrOp::LoadGlobal(apply(*d), n.clone()),
        IrOp::ReadGlobal(d, n) => IrOp::ReadGlobal(apply(*d), n.clone()),
        IrOp::StoreGlobal(s, n) => IrOp::StoreGlobal(apply(*s), n.clone()),
        IrOp::ReadGlobal64(d, n) => IrOp::ReadGlobal64(apply(*d), n.clone()),
        IrOp::WriteGlobal64(s, n) => IrOp::WriteGlobal64(apply(*s), n.clone()),
        IrOp::LoadString(d, idx) => IrOp::LoadString(apply(*d), *idx),
        IrOp::LoadWideString(d, idx) => IrOp::LoadWideString(apply(*d), *idx),
        IrOp::FAdd(a, b, c) => IrOp::FAdd(apply(*a), apply(*b), apply(*c)),
        IrOp::FSub(a, b, c) => IrOp::FSub(apply(*a), apply(*b), apply(*c)),
        IrOp::FMul(a, b, c) => IrOp::FMul(apply(*a), apply(*b), apply(*c)),
        IrOp::FDiv(a, b, c) => IrOp::FDiv(apply(*a), apply(*b), apply(*c)),
        IrOp::FNeg(a, b) => IrOp::FNeg(apply(*a), apply(*b)),
        IrOp::IntToFloat(a, b) => IrOp::IntToFloat(apply(*a), apply(*b)),
        IrOp::FloatToInt(a, b) => IrOp::FloatToInt(apply(*a), apply(*b)),
        IrOp::FCmp(a, b) => IrOp::FCmp(apply(*a), apply(*b)),
        IrOp::HardwareLoop { count, end_label } => IrOp::HardwareLoop {
            count: *count,
            end_label: *end_label,
        },
        IrOp::HardwareLoopReg { count, end_label } => IrOp::HardwareLoopReg {
            count: apply(*count),
            end_label: *end_label,
        },
        IrOp::StackSave(d) => IrOp::StackSave(apply(*d)),
        IrOp::StackRestore(d) => IrOp::StackRestore(apply(*d)),
        IrOp::StackAlloc(a, b) => IrOp::StackAlloc(apply(*a), apply(*b)),
        IrOp::Nop => IrOp::Nop,
        IrOp::FrameAddr(d, off) => IrOp::FrameAddr(apply(*d), *off),
        IrOp::LoadStackArg(d, k) => IrOp::LoadStackArg(apply(*d), *k),
        IrOp::StackArgAddr(d, k) => IrOp::StackArgAddr(apply(*d), *k),
        IrOp::Dag(d) => IrOp::Dag(d.map(&mut |v| apply(v))),
        IrOp::Falu2(f, a, b, c) => IrOp::Falu2(*f, apply(*a), apply(*b), apply(*c)),
        IrOp::Test(v) => IrOp::Test(apply(*v)),
        IrOp::Simd(on) => IrOp::Simd(*on),
        IrOp::Mode1(on, bits) => IrOp::Mode1(*on, *bits),
        IrOp::SetTwin(a, b) => IrOp::SetTwin(apply(*a), apply(*b)),
        IrOp::GetTwin(a, b) => IrOp::GetTwin(apply(*a), apply(*b)),
        IrOp::CondArith { dst, a, b, cond, op } => IrOp::CondArith {
            dst: apply(*dst),
            a: apply(*a),
            b: apply(*b),
            cond: *cond,
            op: *op,
        },
        IrOp::DAdd(a, b, c) => IrOp::DAdd(apply(*a), apply(*b), apply(*c)),
        IrOp::DSub(a, b, c) => IrOp::DSub(apply(*a), apply(*b), apply(*c)),
        IrOp::DMul(a, b, c) => IrOp::DMul(apply(*a), apply(*b), apply(*c)),
        IrOp::DDiv(a, b, c) => IrOp::DDiv(apply(*a), apply(*b), apply(*c)),
        IrOp::DNeg(a, b) => IrOp::DNeg(apply(*a), apply(*b)),
        IrOp::DCmp(a, b) => IrOp::DCmp(apply(*a), apply(*b)),
        IrOp::FloatToDouble(a, b) => IrOp::FloatToDouble(apply(*a), apply(*b)),
        IrOp::DoubleToFloat(a, b) => IrOp::DoubleToFloat(apply(*a), apply(*b)),
        IrOp::IntToDouble(a, b) => IrOp::IntToDouble(apply(*a), apply(*b)),
        IrOp::DoubleToInt(a, b) => IrOp::DoubleToInt(apply(*a), apply(*b)),
        IrOp::LongLongToDouble(a, b, u) => IrOp::LongLongToDouble(apply(*a), apply(*b), *u),
        IrOp::DoubleToLongLong(a, b, u) => IrOp::DoubleToLongLong(apply(*a), apply(*b), *u),
        IrOp::LoadImm64(d, x) => IrOp::LoadImm64(apply(*d), *x),
        IrOp::Copy64(a, b) => IrOp::Copy64(apply(*a), apply(*b)),
        IrOp::Add64(a, b, c) => IrOp::Add64(apply(*a), apply(*b), apply(*c)),
        IrOp::Sub64(a, b, c) => IrOp::Sub64(apply(*a), apply(*b), apply(*c)),
        IrOp::Mul64(a, b, c) => IrOp::Mul64(apply(*a), apply(*b), apply(*c)),
        IrOp::Div64(a, b, c) => IrOp::Div64(apply(*a), apply(*b), apply(*c)),
        IrOp::UDiv64(a, b, c) => IrOp::UDiv64(apply(*a), apply(*b), apply(*c)),
        IrOp::Mod64(a, b, c) => IrOp::Mod64(apply(*a), apply(*b), apply(*c)),
        IrOp::UMod64(a, b, c) => IrOp::UMod64(apply(*a), apply(*b), apply(*c)),
        IrOp::BitAnd64(a, b, c) => IrOp::BitAnd64(apply(*a), apply(*b), apply(*c)),
        IrOp::BitOr64(a, b, c) => IrOp::BitOr64(apply(*a), apply(*b), apply(*c)),
        IrOp::BitXor64(a, b, c) => IrOp::BitXor64(apply(*a), apply(*b), apply(*c)),
        IrOp::Shl64(a, b, c) => IrOp::Shl64(apply(*a), apply(*b), apply(*c)),
        IrOp::Shr64(a, b, c) => IrOp::Shr64(apply(*a), apply(*b), apply(*c)),
        IrOp::UShr64(a, b, c) => IrOp::UShr64(apply(*a), apply(*b), apply(*c)),
        IrOp::ExtractByte64(a, b, c) => IrOp::ExtractByte64(apply(*a), apply(*b), apply(*c)),
        IrOp::Neg64(a, b) => IrOp::Neg64(apply(*a), apply(*b)),
        IrOp::BitNot64(a, b) => IrOp::BitNot64(apply(*a), apply(*b)),
        IrOp::Cmp64(a, b) => IrOp::Cmp64(apply(*a), apply(*b)),
        IrOp::UCmp64(a, b) => IrOp::UCmp64(apply(*a), apply(*b)),
        IrOp::Load64(d, b, off) => IrOp::Load64(apply(*d), apply(*b), *off),
        IrOp::Store64(s, b, off) => IrOp::Store64(apply(*s), apply(*b), *off),
        IrOp::IntToLongLong(d, s) => IrOp::IntToLongLong(apply(*d), apply(*s)),
        IrOp::SExtToLongLong(d, s) => IrOp::SExtToLongLong(apply(*d), apply(*s)),
        IrOp::LongLongToInt(d, s) => IrOp::LongLongToInt(apply(*d), apply(*s)),
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    /// `renumber_vregs` must skip dense ids whose `u16` truncation
    /// equals `RETURN_REG_VREG` (0xFF) or `RETURN_REG_HI_VREG` (0xFE).
    /// Regalloc keys both its physical-register map and its
    /// caller-saved spill exclusion list off these `u16` ids, so a
    /// real vreg numerically equal to either sentinel is mis-treated
    /// as the return-pseudo-vreg: it survives across a CJUMP in
    /// physical R0/R1 only to be clobbered by the callee's return
    /// value.
    ///
    /// This test stitches a synthetic IR stream with enough used
    /// single-slot vregs (plus a vreg 0 sentinel and one parameter)
    /// to push the dense renumbering through the 254/255 window, then
    /// verifies the renumbering map skips both reserved ids.
    #[test]
    fn renumber_vregs_skips_return_pseudo_vreg_ids() {
        let mut ir: Vec<IrOp> = Vec::new();
        // Parameter vreg (identity-mapped 0..num_params=1). Force vreg 0
        // to appear so the sentinel pin lives in the map; vreg 1 is the
        // real parameter slot.
        ir.push(IrOp::Load(1, 0, 0));
        // 300 distinct single-slot vregs, IDs 100..400 (chosen to push
        // dense numbering through the reserved 254/255 window after the
        // 0/1 pins consume slots 0..2).
        for i in 100..400u32 {
            ir.push(IrOp::LoadImm(i, i as i64));
        }
        let out = renumber_vregs(&ir, 1).unwrap();

        // Walk the renumbered ops; collect every vreg id that appears as
        // a writer. None of them should equal 0xFE or 0xFF: the dense
        // numbering must skip those slots.
        let mut seen: Vec<VReg> = Vec::new();
        for op in &out {
            if let IrOp::LoadImm(d, _) = op {
                seen.push(*d);
            }
        }
        assert!(
            !seen.contains(&(crate::target::RETURN_REG_VREG as VReg)),
            "renumbered ids include RETURN_REG_VREG (0xFF); seen = {seen:?}"
        );
        assert!(
            !seen.contains(&(crate::target::RETURN_REG_HI_VREG as VReg)),
            "renumbered ids include RETURN_REG_HI_VREG (0xFE); seen = {seen:?}"
        );
        // The dense renumber must still cover all 300 inputs.
        assert_eq!(seen.len(), 300);
    }

    /// 64-bit pair anchors must keep `hi == lo + 1` while still
    /// skipping the reserved sentinel ids.  A naive "skip 254/255 in
    /// singles only" fix lets a pair land on (lo=253, hi=254) and the
    /// hi half collides with RETURN_REG_HI_VREG — same miscompile as
    /// the single-vreg case, but for a 64-bit value.
    ///
    /// To actually exercise the pair-around-reserved-window check
    /// (`while is_reserved(next) || is_reserved(next + 1)` in the
    /// anchors loop), we must drive `next` to land at exactly `0xFD`
    /// just before allocating a 64-bit anchor.  Singles run AFTER
    /// anchors in the renumbering, so the only way to advance `next`
    /// before a test anchor is to pre-allocate other anchors.  Each
    /// anchor takes two slots; with `num_params = 1` and the vreg-0
    /// sentinel pinning `map[0] = 0`, `next` starts at `1`.  126
    /// pre-anchors then advance `next` to `1 + 126*2 = 253 = 0xFD`,
    /// so the very next anchor would naturally land at `(lo=253,
    /// hi=254)` — and `hi == RETURN_REG_HI_VREG (0xFE)` collides
    /// without the fix.  Singles before the anchor would all bump
    /// past 254/255 individually, but never line up `next` adjacent
    /// to the reserved window for a *pair*.
    #[test]
    fn renumber_vregs_keeps_64bit_pair_adjacent_around_reserved_window() {
        let mut ir: Vec<IrOp> = Vec::new();
        // Parameter vreg (identity-mapped 0..num_params=1) and the
        // vreg-0 sentinel pin so `next` starts at 1.
        ir.push(IrOp::Load(1, 0, 0));
        // 126 pre-anchors with non-overlapping IDs so each one
        // consumes a fresh (lo, hi=lo+1) pair of dense slots, walking
        // `next` from 1 to 1 + 126*2 = 253. Adjacent anchor IDs
        // (100, 101, ..., 225) would *chain* through the
        // `if map.contains_key(&a)` branch and only advance `next` by
        // one per anchor — never landing at 253.  Spacing IDs by 4
        // keeps every anchor's hi half (id+1) outside the next
        // anchor's lo half (id+4).
        for i in 0..126u32 {
            let id = 1000 + i * 4;
            ir.push(IrOp::LoadImm64(id, id as i64));
        }
        // Now insert the test 64-bit anchor.  Anchors iterate in
        // sorted order through a BTreeSet, so picking an ID larger
        // than every pre-anchor guarantees this one is processed last
        // and sees `next == 253`. Without the pair-around-reserved
        // check it would land at lo=253, hi=254 (hi collides with
        // RETURN_REG_HI_VREG). With the check, `next` bumps to 256
        // first so the pair lands at lo=256, hi=257.
        ir.push(IrOp::LoadImm64(9999, 0));
        let out = renumber_vregs(&ir, 1).unwrap();

        let mut saw_test_anchor = false;
        for op in &out {
            if let IrOp::LoadImm64(lo, _) = op {
                let lo = *lo;
                let hi = lo + 1;
                assert_ne!(
                    lo as u32,
                    crate::target::RETURN_REG_VREG,
                    "pair lo collides with RETURN_REG_VREG: lo={lo}"
                );
                assert_ne!(
                    lo as u32,
                    crate::target::RETURN_REG_HI_VREG,
                    "pair lo collides with RETURN_REG_HI_VREG: lo={lo}"
                );
                assert_ne!(
                    hi as u32,
                    crate::target::RETURN_REG_VREG,
                    "pair hi collides with RETURN_REG_VREG: hi={hi}"
                );
                assert_ne!(
                    hi as u32,
                    crate::target::RETURN_REG_HI_VREG,
                    "pair hi collides with RETURN_REG_HI_VREG: hi={hi}"
                );
                if lo >= 253 {
                    saw_test_anchor = true;
                }
            }
        }
        // Sanity: confirm the test actually drove `next` into the
        // reserved-window territory (lo >= 253). Without this guard,
        // a future refactor that re-orders anchors could silently
        // demote the test to "passes for unrelated reasons".
        assert!(
            saw_test_anchor,
            "expected at least one renumbered pair to land at lo >= 253; \
             the test did not actually exercise the reserved-window \
             pair-bump path"
        );
    }

    #[test]
    fn a_function_can_have_more_vregs_than_a_16_bit_field_holds() {
        // The register fields carried vreg ids in a u16 with the tag in
        // bit 15, so a function needing more than 0x8000 of them was
        // refused outright.  The fields are u32 now and the tag is
        // bit 31, so a function needing this many is ordinary.
        let ir: Vec<IrOp> = (0..0x9000u32).map(|v| IrOp::LoadImm(v, 1)).collect();
        let out = renumber_vregs(&ir, 0).expect("0x9000 vregs must renumber");
        assert_eq!(out.len(), ir.len());
        let highest = out
            .iter()
            .map(|op| match op {
                IrOp::LoadImm(v, _) => *v,
                other => panic!("unexpected op {other:?}"),
            })
            .max()
            .expect("non-empty");
        assert!(
            highest > 0x8000,
            "the renumbering should have had to go past the old cap, \
             but the highest id is {highest:#x}"
        );
        assert!(
            highest < crate::target::UREG_FIXED_TAG,
            "every id must stay clear of the tag bit, but {highest:#x} \
             is not"
        );
    }

    #[test]
    fn renumber_vregs_keeps_pointer_base_nonzero() {
        let ir = vec![IrOp::LoadImm(1, 0x31018064), IrOp::Load(2, 1, 0)];
        let out = renumber_vregs(&ir, 0).unwrap();
        assert!(
            matches!(out[1], IrOp::Load(2, base, 0) if base != 0),
            "pointer base must not collide with frame sentinel: {out:?}"
        );
    }

    /// Every operand of an op is renumbered, each to an id of its own,
    /// even one no other op names (an operand the analysis missed would
    /// keep its old id and share it with a renumbered value).
    #[test]
    fn renumber_vregs_renumbers_every_operand() {
        type Three = fn(VReg, VReg, VReg) -> IrOp;
        let threes: [Three; 18] = [
            IrOp::Add,
            IrOp::Sub,
            IrOp::Mul,
            IrOp::MulUH,
            IrOp::Div,
            IrOp::UDiv,
            IrOp::Mod,
            IrOp::UMod,
            IrOp::BitAnd,
            IrOp::BitOr,
            IrOp::BitXor,
            IrOp::Shl,
            IrOp::Shr,
            IrOp::Lshr,
            IrOp::FAdd,
            IrOp::FSub,
            IrOp::FMul,
            IrOp::FDiv,
        ];
        for make in threes {
            let op = make(1000, 1001, 1002);
            let out = renumber_vregs(std::slice::from_ref(&op), 0).unwrap();
            let ids = std::cell::RefCell::new(Vec::new());
            map_vregs(&out[0], &|v| {
                ids.borrow_mut().push(v);
                v
            });
            let mut ids = ids.into_inner();
            assert!(ids.iter().all(|&v| v < 16), "{op:?} -> {out:?}");
            ids.sort_unstable();
            ids.dedup();
            assert_eq!(ids.len(), 3, "{op:?} -> {out:?}");
        }
    }
}
