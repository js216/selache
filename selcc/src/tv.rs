// SPDX-License-Identifier: GPL-3.0
// tv.rs --- Translation validation: each IR pass checked by running it
// Copyright (c) 2026 Jakob Kastelic

//! `SELCC_TV=1` runs every function before and after each IR pass on
//! random inputs and compares what the two compute: the value returned,
//! the memory left behind, the calls made (their arguments and what memory
//! they could see) and the volatile accesses, in order.  A pass whose
//! output computes something else is wrong code, caught here before
//! instruction selection and allocation hide it.  `SELCC_TV_FNS=f,g`
//! checks only the functions named; `SELCC_TV_DUMP=DIR` writes the IR
//! before and after each pass found wrong to DIR; `SELCC_TV_STATS=1`
//! prints a line for each pass checked, and for a function no input
//! could test, why (with the dump directory, its IR as lowered too).
//! Off, a pass costs one test of an `Option`.  xtest/tv_fuzz.py runs it
//! on the fuzzers' programs and on corpus files.
//!
//! Volatile memory is what the code as lowered reads as volatile on each
//! input.  In the frame those bytes are told by their slots, so from the
//! first pass that moves slots (the frame layout may let objects share
//! one) the frame holds nothing volatile.
//!
//! The interpreter gives the IR the meaning instruction selection gives
//! it: byte addresses; a frame slot `s` at `I6 - 4 (s + 1)`; the shifts
//! the shifter makes; flags set by the compares as AZ and AN, by the
//! fixed-point ALU's results as the part sets them, kept by what the
//! compiler counts as leaving them, and unknown after anything else;
//! floats as the part computes them (denormals flushed, a NaN all ones);
//! SIMD regions with each value's twin in its S register.
//!
//! What C leaves undefined, as far as the IR shows it, is undefined
//! here: a value never written (a vreg, a frame word), a division by
//! zero, a conversion out of range, an access outside every object (or,
//! through a frame address, outside its object).  An input on which the
//! code before the pass does any of it is no test of the pass.  A shift
//! by 32 or more makes an undefined value, as an unwritten word does; an
//! undefined value the code before computes matches whatever the code
//! after computes.
//!
//! Calls are not interpreted: the first run of each input records for
//! each call what it was given (name, arguments, the memory it can reach:
//! globals, the buffers the inputs made and the objects its arguments
//! point into) and makes up its answer and its writes from that; each
//! later run must make the same calls with the same arguments and
//! memory, and is given the same answers.

use std::rc::Rc;

use crate::det_hash::HashMap;
use crate::ir::{Cond, CondOp, DagOp, Falu2, IrOp, Label, VReg};

/// What the function is given to run on, gathered by the caller.
pub struct Facts {
    pub name: String,
    /// Argument slots that arrive in registers: vregs `0..reg_args`.
    pub reg_args: u32,
    pub arg_slots: u32,
    /// What each argument slot holds, as far as its type tells.
    pub hints: Vec<Hint>,
    pub frame_size: u32,
    pub objects: Vec<(u32, u32)>,
    pub strings: Vec<Vec<u8>>,
    pub wide_strings: Vec<Vec<u32>>,
    pub globals: Vec<Global>,
    pub restrict: Vec<VReg>,
    pub volatile_loads: Vec<VReg>,
    pub variadic: bool,
}

/// A global object: its size, its words where it is read-only, and
/// whether it is volatile.
pub struct Global {
    pub name: String,
    pub bytes: u32,
    pub words: Option<Vec<u32>>,
    pub volatile: bool,
}

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
pub enum Hint {
    Int,
    Ptr,
    Float,
    /// The low or high word of a double.
    DoubleLo,
    DoubleHi,
    Any,
}

/// What the checkers need of the unit: its objects' sizes, and what each
/// function's argument slots hold.
#[derive(Default)]
pub struct UnitFacts {
    pub sizes: HashMap<String, u32>,
    pub hints: HashMap<String, Vec<Hint>>,
}

/// Whether `SELCC_TV` is set at all.
pub fn on() -> bool {
    std::env::var("SELCC_TV").is_ok_and(|v| !v.is_empty() && v != "0")
}

thread_local! {
    /// The checker of the function being compiled, kept between its
    /// compilations: its inputs are found once.
    static CURRENT: std::cell::RefCell<Option<Checker>> = const { std::cell::RefCell::new(None) };
}

/// The checker for a compilation of `name` starting from `ir`, where
/// `SELCC_TV` asks for one.
pub fn take(name: &str, ir: &[IrOp], facts: impl FnOnce() -> Facts) -> Option<Checker> {
    if !enabled(name) {
        return None;
    }
    match CURRENT.with_borrow_mut(Option::take) {
        Some(mut c) if c.facts.name == name => {
            c.begin(ir);
            Some(c)
        }
        _ => Some(Checker::new(facts(), ir)),
    }
}

/// Keep the checker for the function's next compilation.
pub fn put(c: Option<Checker>) {
    if c.is_some() {
        CURRENT.with_borrow_mut(|k| *k = c);
    }
}

/// Forget the checker: the next function is another.
pub fn clear() {
    CURRENT.with_borrow_mut(|k| *k = None);
}

/// Whether `SELCC_TV` asks for `name` to be checked.
pub fn enabled(name: &str) -> bool {
    static ON: std::sync::OnceLock<(bool, Vec<String>)> = std::sync::OnceLock::new();
    let (on, only) = ON.get_or_init(|| {
        let on = std::env::var("SELCC_TV").is_ok_and(|v| !v.is_empty() && v != "0");
        let only = std::env::var("SELCC_TV_FNS")
            .unwrap_or_default()
            .split(',')
            .map(|s| s.trim().to_string())
            .filter(|s| !s.is_empty())
            .collect();
        (on, only)
    });
    *on && (only.is_empty() || only.iter().any(|f| f == name))
}

// ---------------------------------------------------------------- values

/// A word: its bits, whether they are defined, and the input word it was
/// made from (0 for none), by which a word used as an address is learned
/// to be a pointer.
#[derive(Clone, Copy, Debug, Default, PartialEq, Eq)]
struct Val {
    v: u32,
    d: bool,
    o: u32,
    /// Where `d` is false, the bits that are defined all the same: a
    /// bit-field written into a word nothing else wrote is defined in
    /// its own bits.  Only the bit operations a bit-field's store and
    /// load are made of keep it; anything else counts the word as
    /// undefined.
    m: u32,
}

/// An origin that is a frame object's address, not an input word.
const FRAME_TAG: u32 = 0x8000_0000;

/// The most memory what the calls of one run saw may take (see
/// `Run::call`): six inputs, each with the run before a pass and the one
/// after, stay within a few hundred megabytes.
const SEEN_BYTES: usize = 8 << 20;

const POISON: Val = Val { v: 0, d: false, o: 0, m: 0 };

/// The bits of `x` that are defined.
fn known(x: Val) -> u32 {
    if x.d {
        !0
    } else {
        x.m
    }
}

/// `v` with only the bits `m` defined.
fn partial(v: u32, m: u32) -> Val {
    if m == !0 {
        val(v)
    } else {
        Val { v, d: false, o: 0, m }
    }
}

fn val(v: u32) -> Val {
    Val { v, d: true, o: 0, m: 0 }
}

fn both(a: Val, b: Val, v: u32) -> Val {
    Val { v, d: a.d && b.d, o: 0, m: 0 }
}

fn mix(h: u64, x: u64) -> u64 {
    let mut z = h ^ x.wrapping_mul(0x9E37_79B9_7F4A_7C15);
    z = (z ^ (z >> 30)).wrapping_mul(0xBF58_476D_1CE4_E5B9);
    z = (z ^ (z >> 27)).wrapping_mul(0x94D0_49BB_1331_11EB);
    z ^ (z >> 31)
}

fn hash_str(s: &str) -> u64 {
    s.bytes().fold(0xCBF2_9CE4_8422_2325, |h, b| mix(h, b as u64))
}

struct Rng(u64);

impl Rng {
    fn next(&mut self) -> u64 {
        self.0 = mix(self.0, 0x1234_5678);
        self.0
    }
    fn below(&mut self, n: u64) -> u64 {
        self.next() % n.max(1)
    }
    /// An integer of the kinds code meets: small, at an edge, any.
    fn int(&mut self) -> u32 {
        match self.below(20) {
            0..=7 => self.below(11) as u32,
            8..=9 => (self.below(5) as i32 - 5) as u32,
            10..=12 => [0x8000_0000, 0x7FFF_FFFF, 0x80, 0xFF, 0xFFFF, 0x7FFF, 0x8000, 0x1_0000, 0xFFFF_FFFF, 0x7F, 0x100, 0xFFFF_FF80]
                [self.below(12) as usize],
            13 => 1 << self.below(32),
            14..=15 => self.below(1000) as u32,
            _ => self.next() as u32,
        }
    }
    fn float(&mut self) -> u32 {
        match self.below(6) {
            0 => [0.0f32, 1.0, -1.0, 0.5, -0.0, 2.0, 100.0, -3.25, 1e-30, 1e30][self.below(10) as usize].to_bits(),
            1 => (self.below(200) as f32 - 100.0).to_bits(),
            _ => (self.next() as u32 & 0x807F_FFFF) | ((self.below(60) as u32 + 100) << 23),
        }
    }
}

// ---------------------------------------------------------------- memory

#[derive(Clone, Copy, Debug, PartialEq, Eq)]
enum Kind {
    Global,
    Buffer,
    Frame,
    Alloca,
    Sret,
    Str,
}

#[derive(Clone)]
struct Region {
    base: u32,
    bytes: Vec<u8>,
    /// Each byte's defined bits.
    def: Vec<u8>,
    /// The input word each word was made from, while it holds it.
    orig: Vec<u32>,
    ro: bool,
    vol: bool,
    /// The bytes the code as lowered read as volatile on this input
    /// (see `Checker::find_inputs`).
    volb: Vec<bool>,
    kind: Kind,
    name: String,
}

impl Region {
    fn new(base: u32, len: usize, kind: Kind, name: &str) -> Region {
        Region {
            base,
            bytes: vec![0; len],
            def: vec![0; len],
            orig: vec![0; len.div_ceil(4)],
            volb: vec![false; len],
            ro: false,
            vol: false,
            kind,
            name: name.to_string(),
        }
    }
    fn end(&self) -> u64 {
        self.base as u64 + self.bytes.len() as u64
    }
    fn set_word(&mut self, off: usize, w: Val) {
        for k in 0..4 {
            if off + k < self.bytes.len() {
                self.bytes[off + k] = (w.v >> (8 * k)) as u8;
                self.def[off + k] = (known(w) >> (8 * k)) as u8;
            }
        }
        if off % 4 == 0 {
            self.orig[off / 4] = w.o;
        } else {
            self.orig[off / 4] = 0;
            if off / 4 + 1 < self.orig.len() {
                self.orig[off / 4 + 1] = 0;
            }
        }
    }
}

#[derive(Clone, Default)]
struct Mem {
    r: Vec<Rc<Region>>,
}

impl Mem {
    fn find(&self, addr: u32, len: u32) -> Option<usize> {
        let i = self.r.partition_point(|r| r.base <= addr);
        let k = i.checked_sub(1)?;
        (addr as u64 + len as u64 <= self.r[k].end()).then_some(k)
    }
    fn insert(&mut self, r: Region) {
        let i = self.r.partition_point(|x| x.base <= r.base);
        self.r.insert(i, Rc::new(r));
    }
}

// ---------------------------------------------------------------- inputs

/// One input: memory as the function finds it, and its arguments.
#[derive(Clone)]
struct Image {
    mem: Mem,
    args: Vec<Val>,
    /// The key of each input word, by its origin number less one.
    seeds: Vec<u64>,
    sret: u32,
}

const I6: u32 = 0x0080_0000;
const GLOBALS: u32 = 0x0010_0000;
const STRINGS: u32 = 0x0060_0000;
const BUFFERS: u32 = 0x0100_0000;
const SRET: u32 = 0x00F0_0000;
const BUFFER_BYTES: usize = 512;
const K_ARG: u64 = 0xA1;
const K_STACK: u64 = 0xA2;

/// Where everything lies, the same for every input and every run.
struct Layout {
    globals: HashMap<String, u32>,
    strings: Vec<u32>,
    wide_strings: Vec<u32>,
    /// Frame words below I6, and stack argument words above it.
    frame_words: u32,
    stack_words: u32,
    sp0: u32,
}

struct Builder<'a> {
    kinds: &'a HashMap<u64, Hint>,
    rng: Rng,
    mem: Mem,
    seeds: Vec<u64>,
    next_buffer: u32,
    /// Buffers made so far: an alias may point into one.
    buffers: Vec<u32>,
}

impl Builder<'_> {
    fn seed(&mut self, key: u64, hint: Hint) -> Val {
        let hint = match self.kinds.get(&key) {
            Some(&h) => h,
            None => hint,
        };
        let v = match hint {
            Hint::Ptr => self.pointer(key),
            Hint::Float => self.rng.float(),
            Hint::DoubleLo | Hint::DoubleHi => {
                // Halves of one double each drawn: a pair of floats' bits
                // make a double of the same sort.
                let f = self.rng.float();
                if hint == Hint::DoubleHi {
                    let x = f64::from(f32::from_bits(f)).to_bits();
                    (x >> 32) as u32
                } else {
                    0
                }
            }
            _ => self.rng.int(),
        };
        self.seeds.push(key);
        Val { v, d: true, o: self.seeds.len() as u32, m: 0 }
    }

    fn pointer(&mut self, key: u64) -> u32 {
        let restrict = self.kinds.get(&(key ^ 0x5E57)).is_some();
        match self.rng.below(10) {
            5 | 6 if !restrict && !self.buffers.is_empty() => {
                let b = self.buffers[self.rng.below(self.buffers.len() as u64) as usize];
                b + 4 * self.rng.below(8) as u32 + 128
            }
            7 if !restrict => {
                let writable: Vec<(u32, usize)> = self
                    .mem
                    .r
                    .iter()
                    .filter(|r| r.kind == Kind::Global && !r.ro && !r.vol && r.bytes.len() >= 4)
                    .map(|r| (r.base, r.bytes.len()))
                    .collect();
                if writable.is_empty() {
                    return self.buffer(key) + 128;
                }
                let (b, len) = writable[self.rng.below(writable.len() as u64) as usize];
                b + 4 * self.rng.below((len / 4) as u64) as u32
            }
            8 => self.buffer(key),
            _ => self.buffer(key) + 128,
        }
    }

    fn buffer(&mut self, key: u64) -> u32 {
        let base = self.next_buffer;
        self.next_buffer += BUFFER_BYTES as u32 + 64;
        let mut r = Region::new(base, BUFFER_BYTES, Kind::Buffer, "buffer");
        for w in 0..BUFFER_BYTES / 4 {
            let v = self.seed(mix(key, w as u64 + 1), Hint::Int);
            r.set_word(4 * w, v);
        }
        self.mem.insert(r);
        self.buffers.push(base);
        base
    }
}

fn build_image(facts: &Facts, lay: &Layout, kinds: &HashMap<u64, Hint>, n: u64) -> Image {
    let mut b = Builder {
        kinds,
        rng: Rng(mix(hash_str(&facts.name), n)),
        mem: Mem::default(),
        seeds: Vec::new(),
        next_buffer: BUFFERS,
        buffers: Vec::new(),
    };
    for g in &facts.globals {
        let base = lay.globals[&g.name];
        let mut r = Region::new(base, g.bytes.max(4) as usize, Kind::Global, &g.name);
        r.vol = g.volatile;
        match &g.words {
            Some(words) => {
                r.ro = true;
                for (w, &x) in words.iter().enumerate() {
                    if 4 * w < r.bytes.len() {
                        r.set_word(4 * w, val(x));
                    }
                }
                for k in 4 * words.len()..r.bytes.len() {
                    r.def[k] = 0xff;
                }
            }
            None => {
                let key = hash_str(&g.name);
                for w in 0..r.bytes.len().div_ceil(4) {
                    let v = b.seed(mix(key, w as u64), Hint::Int);
                    r.set_word(4 * w, v);
                }
            }
        }
        b.mem.insert(r);
    }
    for (i, s) in facts.strings.iter().enumerate() {
        let mut r = Region::new(lay.strings[i], s.len() + 1, Kind::Str, "string");
        r.bytes[..s.len()].copy_from_slice(s);
        r.def.iter_mut().for_each(|d| *d = 0xff);
        r.ro = true;
        b.mem.insert(r);
    }
    for (i, s) in facts.wide_strings.iter().enumerate() {
        let mut r = Region::new(lay.wide_strings[i], 4 * (s.len() + 1), Kind::Str, "wide string");
        for (w, &x) in s.iter().enumerate() {
            r.set_word(4 * w, val(x));
        }
        r.def.iter_mut().for_each(|d| *d = 0xff);
        r.ro = true;
        b.mem.insert(r);
    }
    let lo = I6 - 4 * lay.frame_words;
    let mut frame = Region::new(lo, 4 * (lay.frame_words + 1 + lay.stack_words) as usize, Kind::Frame, "frame");
    for k in 0..lay.stack_words {
        let slot = facts.reg_args + k;
        let hint = facts.hints.get(slot as usize).copied().unwrap_or(Hint::Any);
        let v = b.seed(mix(K_STACK, k as u64), hint);
        frame.set_word((4 * (lay.frame_words + 1 + k)) as usize, v);
    }
    b.mem.insert(frame);
    b.mem.insert(Region::new(SRET, 1024, Kind::Sret, "returned struct"));
    let mut args = Vec::new();
    for k in 0..facts.reg_args {
        let hint = facts.hints.get(k as usize).copied().unwrap_or(Hint::Any);
        args.push(b.seed(mix(K_ARG, k as u64), hint));
    }
    Image { mem: b.mem, args, seeds: b.seeds, sret: SRET }
}

// ---------------------------------------------------------------- runs

/// Where a call's argument or an access points: an absolute address, or
/// a frame object and an offset in it (frame objects move when the frame
/// is laid out).  Objects that share slots all hold the place: two places
/// are the same where they name one object and offset in common.
#[derive(Clone, Copy, Debug, Eq)]
enum Place {
    Abs(u32),
    Obj([(u32, u32); 8], u8),
}

impl PartialEq for Place {
    fn eq(&self, other: &Place) -> bool {
        match (self, other) {
            (Place::Abs(a), Place::Abs(b)) => a == b,
            (Place::Obj(a, n), Place::Obj(b, m)) => a[..*n as usize].iter().any(|x| b[..*m as usize].contains(x)),
            _ => false,
        }
    }
}

impl Place {
    fn first(self) -> Option<(usize, u32)> {
        match self {
            Place::Obj(a, _) => Some((a[0].0 as usize, a[0].1)),
            Place::Abs(_) => None,
        }
    }
    fn plus(self, k: u32) -> Place {
        match self {
            Place::Abs(a) => Place::Abs(a + k),
            Place::Obj(mut a, n) => {
                for x in &mut a[..n as usize] {
                    x.1 = x.1.wrapping_add(k);
                }
                Place::Obj(a, n)
            }
        }
    }
}

struct CallRec {
    name: String,
    args: Vec<(Place, bool)>,
    seen: Vec<(Place, Vec<u8>, Vec<bool>)>,
    out: u64,
    writes: Vec<(Place, Val)>,
}

#[derive(Debug, PartialEq, Eq)]
struct VolRec {
    write: bool,
    at: Place,
    val: Val,
}

/// What a run did.
struct Trace {
    calls: Vec<CallRec>,
    vol_hits: Vec<(u32, u32)>,
    vols: Vec<VolRec>,
    ret: Vec<Val>,
    mem: Mem,
    steps: u64,
}

enum Stop {
    /// Undefined behaviour, as the IR shows it.
    Ub(String),
    /// An access outside every object through a word made from input
    /// word `o`.
    Bad(u32, u32),
    /// Something the interpreter does not model.
    Unsupported(String),
    Timeout,
    /// The run did something else than the run it replays, at once.
    Differs(String),
}

struct Prog<'a> {
    ops: &'a [IrOp],
    labels: HashMap<Label, usize>,
    nregs: usize,
    objects: &'a [(u32, u32)],
    volatile: &'a [VReg],
    /// Where the frame was laid out anew by the pass checked: each new
    /// slot's old one and back, and the objects as they were, by which
    /// places are told as the code before told them.
    remap: Option<Remap>,
    /// Whether the objects are lowering's own, one per slot: a frame
    /// address then carries its object.  Once slots are shared, a slot
    /// no longer tells whose address it is.
    tag: bool,
}

struct Remap {
    to_new: HashMap<i32, i32>,
    objects: Vec<(u32, u32)>,
}

/// How `after` moved the frame slots of `before`, where it did nothing
/// else: each old slot's new one (slots may come to share one).  None
/// where it moved none or did more.
fn slot_moves(before: &[IrOp], after: &[IrOp], objects: &[(u32, u32)]) -> Option<Remap> {
    if before.len() != after.len() {
        return None;
    }
    let mut to_new: HashMap<i32, i32> = HashMap::default();
    let mut moved = false;
    for (b, a) in before.iter().zip(after) {
        if b == a {
            continue;
        }
        let (old, new, n) = match (b, a) {
            (IrOp::Load(x, 0, s), IrOp::Load(y, 0, t)) | (IrOp::Store(x, 0, s), IrOp::Store(y, 0, t)) if x == y => (*s, *t, 1),
            (IrOp::Load64(x, 0, s), IrOp::Load64(y, 0, t)) | (IrOp::Store64(x, 0, s), IrOp::Store64(y, 0, t)) if x == y => (*s, *t, 2),
            (IrOp::FrameAddr(x, s), IrOp::FrameAddr(y, t)) if x == y => (*s, *t, 1),
            _ => return None,
        };
        for k in 0..n {
            if *to_new.entry(old - k).or_insert(new - k) != new - k {
                return None;
            }
        }
        moved = true;
    }
    if !moved {
        return None;
    }
    // A slot reached only through an address moves with its object.
    for &(first, last) in objects {
        let d = (first as i32..=last as i32).find_map(|s| to_new.get(&s).map(|&n| n - s));
        if let Some(d) = d {
            for s in first as i32..=last as i32 {
                to_new.entry(s).or_insert(s + d);
            }
        }
    }
    Some(Remap { to_new, objects: objects.to_vec() })
}

fn prog<'a>(ops: &'a [IrOp], objects: &'a [(u32, u32)], volatile: &'a [VReg]) -> Prog<'a> {
    let mut labels = HashMap::default();
    let mut nregs = 0usize;
    for (i, op) in ops.iter().enumerate() {
        if let IrOp::Label(l) = op {
            labels.entry(*l).or_insert(i);
        }
        for v in crate::ir_opt::dest_vregs(op).into_iter().chain(crate::ir_opt::source_vregs(op)) {
            nregs = nregs.max(v as usize + 2);
        }
        if let IrOp::Ret(Some(v)) = op {
            nregs = nregs.max(*v as usize + 2);
        }
    }
    Prog { ops, labels, nregs, objects, volatile, remap: None, tag: false }
}

#[derive(Clone, Copy, Default)]
struct Flags {
    az: bool,
    an: bool,
    d: bool,
}

struct LoopFrame {
    end: Label,
    top: usize,
    end_pc: usize,
    left: u64,
}

struct Run<'a> {
    p: &'a Prog<'a>,
    lay: &'a Layout,
    reference: Option<&'a Trace>,
    regs: Vec<Val>,
    twins: Vec<Val>,
    flags: Flags,
    mem: Mem,
    sp: u32,
    dag_i: [Val; 16],
    dag_m: [Val; 16],
    dag_b: [Val; 16],
    dag_l: [Val; 16],
    simd: bool,
    mode1: u32,
    loops: Vec<LoopFrame>,
    calls: Vec<CallRec>,
    /// The bytes `calls` saw, all told.
    seen_bytes: usize,
    /// The accesses the volatile registers made.
    vol_hits: Vec<(u32, u32)>,
    vols: Vec<VolRec>,
    last_out: u64,
    steps: u64,
    limit: u64,
    sret: u32,
}

fn word_bits(f: f32) -> u32 {
    f.to_bits()
}

/// A float register's value as the ALU reads it: a denormal is zero.
fn fin(x: u32) -> f32 {
    if x & 0x7F80_0000 == 0 {
        f32::from_bits(x & 0x8000_0000)
    } else {
        f32::from_bits(x)
    }
}

/// A float result as the part leaves it: a NaN is all ones, a result
/// below the normal range is zero.
fn fout(f: f32) -> u32 {
    if f.is_nan() {
        0xFFFF_FFFF
    } else if f != 0.0 && !f.is_normal() && f.is_finite() {
        f.to_bits() & 0x8000_0000
    } else {
        word_bits(f)
    }
}

fn is_nan_bits(x: u32) -> bool {
    x & 0x7F80_0000 == 0x7F80_0000 && x & 0x007F_FFFF != 0
}

fn f2(op: impl Fn(f32, f32) -> f32, a: u32, b: u32) -> u32 {
    if is_nan_bits(a) || is_nan_bits(b) {
        return 0xFFFF_FFFF;
    }
    fout(op(fin(a), fin(b)))
}

impl<'a> Run<'a> {
    fn r(&self, v: VReg) -> Val {
        self.regs.get(v as usize).copied().unwrap_or(POISON)
    }
    fn w(&mut self, v: VReg, x: Val) {
        let i = v as usize;
        if i >= self.regs.len() {
            self.regs.resize(i + 2, POISON);
        }
        self.regs[i] = x;
    }
    fn t(&self, v: VReg) -> Val {
        self.twins.get(v as usize).copied().unwrap_or(POISON)
    }
    fn wt(&mut self, v: VReg, x: Val) {
        let i = v as usize;
        if i >= self.twins.len() {
            self.twins.resize(i + 2, POISON);
        }
        self.twins[i] = x;
    }
    fn r64(&self, v: VReg) -> (u64, bool) {
        let (lo, hi) = (self.r(v), self.r(v + 1));
        (((hi.v as u64) << 32) | lo.v as u64, lo.d && hi.d)
    }
    fn w64(&mut self, v: VReg, x: u64, d: bool) {
        self.w(v, Val { v: x as u32, d, o: 0, m: 0 });
        self.w(v + 1, Val { v: (x >> 32) as u32, d, o: 0, m: 0 });
    }
    fn alu_flags(&mut self, x: Val) {
        self.flags = Flags { az: x.v == 0, an: (x.v as i32) < 0, d: x.d };
    }
    fn cond(&self, c: Cond) -> Option<bool> {
        let f = self.flags;
        if !f.d {
            return None;
        }
        Some(match c {
            Cond::Eq => f.az,
            Cond::Ne | Cond::NonZero => !f.az,
            Cond::Lt | Cond::Ult => f.an,
            Cond::Ge | Cond::Uge => !f.an,
            Cond::Le => f.an || f.az,
            Cond::Gt => !(f.an || f.az),
        })
    }

    fn frame_addr(slot: i32) -> u32 {
        (I6 as i64 - 4 * (slot as i64 + 1)) as u32
    }

    /// The frame object `addr` lies in, by the objects of this run's code.
    fn object_of(&self, addr: u32) -> Option<(usize, u32)> {
        for (i, &(first, last)) in self.p.objects.iter().enumerate() {
            let lo = Self::frame_addr(last as i32);
            let hi = Self::frame_addr(first as i32) + 4;
            if addr >= lo && addr < hi {
                return Some((i, addr - lo));
            }
        }
        None
    }
    /// The place of `a`; a frame object's address taken anywhere else,
    /// as a random index takes it, is still told by its object.
    fn place_of(&self, a: Val) -> Place {
        let p = self.place(a.v);
        match (p, self.p.objects.get((a.o & !FRAME_TAG) as usize)) {
            (Place::Abs(_), Some(&(_, last))) if a.o & FRAME_TAG != 0 && self.p.remap.is_none() => {
                let mut c = [(0u32, 0u32); 8];
                c[0] = (a.o & !FRAME_TAG, a.v.wrapping_sub(Self::frame_addr(last as i32)));
                Place::Obj(c, 1)
            }
            _ => p,
        }
    }

    fn place(&self, addr: u32) -> Place {
        let frame = I6 - 4 * self.lay.frame_words;
        if addr >= frame && addr <= I6 {
            if self.p.remap.is_some() {
                return Place::Abs(addr);
            }
            // The objects it is in, then those it is just past the end of
            // (`&f + 1`).
            let objects = self.p.objects;
            let mut a = [(0u32, 0u32); 8];
            let mut n = 0u8;
            for past in [false, true] {
                for (i, &(first, last)) in objects.iter().enumerate() {
                    let lo = Self::frame_addr(last as i32);
                    let hi = Self::frame_addr(first as i32) + 4;
                    if addr >= lo && (if past { addr == hi } else { addr < hi }) && n < 8 {
                        a[n as usize] = (i as u32, addr - lo);
                        n += 1;
                    }
                }
            }
            if n > 0 {
                return Place::Obj(a, n);
            }
        }
        Place::Abs(addr)
    }
    fn unplace(&self, p: Place) -> Option<u32> {
        match p {
            Place::Abs(a) => Some(a),
            Place::Obj(..) => {
                let (i, off) = p.first()?;
                match &self.p.remap {
                    // The object moved whole: its lowest slot tells where
                    // to, also for an address just past its end.
                    Some(m) => {
                        let last = m.objects.get(i)?.1 as i32;
                        Some(Self::frame_addr(m.to_new.get(&last).copied().unwrap_or(last)).wrapping_add(off))
                    }
                    None => self.p.objects.get(i).map(|&(_, last)| Self::frame_addr(last as i32).wrapping_add(off)),
                }
            }
        }
    }

    /// Whether `got`, a place of this run, is `want`, one of the run
    /// replayed: under a new frame, where any object `want` may be in or
    /// just past went, or, for an address only just past objects (which
    /// may be no object's at all, as the frame's top is), where it was.
    fn same(&self, want: Place, got: Place) -> bool {
        let (Some(m), Place::Obj(c, n), Place::Abs(a)) = (&self.p.remap, want, got) else {
            return self.here(want) == got;
        };
        let mut past = true;
        let mut was = None;
        for &(i, off) in &c[..n as usize] {
            let Some(&(first, last)) = m.objects.get(i as usize) else { continue };
            let last = last as i32;
            if Self::frame_addr(m.to_new.get(&last).copied().unwrap_or(last)).wrapping_add(off) == a {
                return true;
            }
            past &= off == 4 * (last - first as i32 + 1) as u32;
            was = Some(Self::frame_addr(last).wrapping_add(off));
        }
        past && was == Some(a)
    }

    /// A place of the run replayed as this run's frame has it.
    fn here(&self, p: Place) -> Place {
        match (&self.p.remap, p) {
            (Some(_), Place::Obj(..)) => self.unplace(p).map_or(p, Place::Abs),
            (Some(m), Place::Abs(a)) => Place::Abs(moved(Some(m), I6 - 4 * self.lay.frame_words, a)),
            _ => p,
        }
    }

    fn region(&self, addr: Val, len: u32) -> Result<usize, Stop> {
        if !addr.d {
            return Err(Stop::Ub("an access through an undefined address".into()));
        }
        if addr.o & FRAME_TAG != 0 {
            if let Some(&(first, last)) = self.p.objects.get((addr.o & !FRAME_TAG) as usize) {
                let lo = Self::frame_addr(last as i32) as u64;
                let hi = Self::frame_addr(first as i32) as u64 + 4;
                if (addr.v as u64) < lo || addr.v as u64 + len as u64 > hi {
                    return Err(Stop::Ub(format!("an access at 0x{:x}, outside its frame object", addr.v)));
                }
            }
        }
        self.mem.find(addr.v, len).ok_or(Stop::Bad(addr.v, addr.o))
    }

    fn load(&mut self, addr: Val, len: u32, vol: bool) -> Result<Val, Stop> {
        let k = self.region(addr, len)?;
        let r = &self.mem.r[k];
        let off = (addr.v - r.base) as usize;
        let mut v = 0u32;
        let mut m = if len < 4 { !0u32 << (8 * len) } else { 0 };
        for i in 0..len as usize {
            v |= (r.bytes[off + i] as u32) << (8 * i);
            m |= (r.def[off + i] as u32) << (8 * i);
        }
        let o = if len == 4 && off % 4 == 0 { r.orig[off / 4] } else { 0 };
        let x = if m == !0 { Val { v, d: true, o, m: 0 } } else { Val { v, d: false, o: 0, m } };
        let marked = r.volb[off..off + len as usize].iter().any(|&b| b);
        if vol {
            self.vol_hits.push((addr.v, len));
        }
        if r.vol || vol || marked {
            let at = self.place(addr.v);
            self.volatile(VolRec { write: false, at, val: x })?;
        }
        Ok(x)
    }

    fn store(&mut self, addr: Val, len: u32, x: Val) -> Result<(), Stop> {
        let k = self.region(addr, len)?;
        let (ro, vol) = (self.mem.r[k].ro, self.mem.r[k].vol);
        let off = (addr.v - self.mem.r[k].base) as usize;
        let vol = vol || self.mem.r[k].volb[off..off + len as usize].iter().any(|&b| b);
        if ro {
            return Err(Stop::Ub(format!("a store to read-only {}", self.mem.r[k].name)));
        }
        let r = Rc::make_mut(&mut self.mem.r[k]);
        let off = (addr.v - r.base) as usize;
        if len == 4 {
            r.set_word(off, x);
        } else {
            for i in 0..len as usize {
                r.bytes[off + i] = (x.v >> (8 * i)) as u8;
                r.def[off + i] = (known(x) >> (8 * i)) as u8;
            }
            r.orig[off / 4] = 0;
        }
        if vol {
            let at = self.place(addr.v);
            self.volatile(VolRec { write: true, at, val: x })?;
        }
        Ok(())
    }

    fn volatile(&mut self, rec: VolRec) -> Result<(), Stop> {
        if let Some(reference) = self.reference {
            let k = self.vols.len();
            match reference.vols.get(k) {
                None => return Err(Stop::Differs(format!("volatile access #{k} ({rec:?}) is one the code before did not make"))),
                Some(want) => {
                    if want.write != rec.write || !self.same(want.at, rec.at) || (want.val.d && (!rec.val.d || moved(self.p.remap.as_ref(), I6 - 4 * self.lay.frame_words, want.val.v) != rec.val.v)) {
                        return Err(Stop::Differs(format!("volatile access #{k}: {rec:?}, before {want:?}")));
                    }
                }
            }
        }
        self.vols.push(rec);
        Ok(())
    }

    fn addr(&self, base: VReg, off: i64) -> Val {
        let b = self.r(base);
        Val { v: (b.v as i64 + off) as u32, d: b.d, o: b.o, m: 0 }
    }

    fn frame(slot: i32) -> Val {
        val(Self::frame_addr(slot))
    }

    /// A word access at `a`, in SIMD mode its twin at the next word too.
    fn load_word(&mut self, dst: VReg, a: Val, vol: bool) -> Result<(), Stop> {
        let x = self.load(a, 4, vol)?;
        if self.simd {
            let y = self.load(Val { v: a.v.wrapping_add(4), ..a }, 4, vol)?;
            self.wt(dst, y);
        }
        self.w(dst, x);
        Ok(())
    }
    fn store_word(&mut self, src: VReg, a: Val) -> Result<(), Stop> {
        let x = self.r(src);
        self.store(a, 4, x)?;
        if self.simd {
            let y = self.t(src);
            self.store(Val { v: a.v.wrapping_add(4), ..a }, 4, y)?;
        }
        Ok(())
    }

    fn jump(&mut self, l: Label) -> Result<usize, Stop> {
        let t = *self.p.labels.get(&l).ok_or_else(|| Stop::Unsupported(format!("a jump to label {l}, which is nowhere")))?;
        while let Some(f) = self.loops.last() {
            if t >= f.top && t <= f.end_pc {
                break;
            }
            self.loops.pop();
        }
        Ok(t)
    }

    fn circ(&self, i: usize, at: u32, next: i64) -> u32 {
        let l = self.dag_l[i];
        if !l.d || l.v == 0 {
            return next as u32;
        }
        let len = 4 * l.v as i64;
        let b = self.dag_b[i].v as i64;
        let _ = at;
        if next >= b + len {
            (next - len) as u32
        } else if next < b {
            (next + len) as u32
        } else {
            next as u32
        }
    }

    fn dag_access(&mut self, i: u8, m: Option<u8>, off: i32) -> Result<Val, Stop> {
        let i = i as usize;
        let base = self.dag_i[i];
        match m {
            Some(m) => {
                let mv = self.dag_m[m as usize];
                if !mv.d {
                    return Err(Stop::Ub("a DAG step by an undefined M".into()));
                }
                let next = base.v as i64 + 4 * (mv.v as i32 as i64);
                let n = self.circ(i, base.v, next);
                self.dag_i[i] = Val { v: n, d: base.d, o: base.o, m: 0 };
                Ok(base)
            }
            None => Ok(Val { v: (base.v as i64 + 4 * off as i64) as u32, ..base }),
        }
    }

    fn call(&mut self, name: &str, args: &[VReg], ret_words: Option<(Val, u32)>) -> Result<Val, Stop> {
        let k = self.calls.len();
        let argv: Vec<Val> = args.iter().map(|&a| self.r(a)).collect();
        let places: Vec<(Place, bool)> = argv.iter().map(|a| (self.place_of(*a), a.d)).collect();
        // What the callee can reach: globals, the input buffers, and the
        // objects the arguments point into.
        let mut reach: Vec<usize> = Vec::new();
        for (i, r) in self.mem.r.iter().enumerate() {
            if matches!(r.kind, Kind::Global | Kind::Buffer) && !r.ro {
                reach.push(i);
            }
        }
        let mut pointed: Vec<(Place, u32, u32)> = Vec::new();
        for a in &argv {
            if !a.d {
                continue;
            }
            if self.p.remap.is_some() && self.object_of(a.v).is_some() {
                continue;
            }
            if let Some((obj, _)) = self.object_of(a.v) {
                let (first, last) = self.p.objects[obj];
                let lo = Self::frame_addr(last as i32);
                let len = 4 * (first - last + 1);
                let p = Place::Obj([(obj as u32, 0); 8], 1);
                if !pointed.iter().any(|q| q.0 == p) {
                    pointed.push((p, lo, len));
                }
            } else if let Some(i) = self.mem.find(a.v, 1) {
                if matches!(self.mem.r[i].kind, Kind::Alloca) && !reach.contains(&i) {
                    reach.push(i);
                }
            }
        }
        let mut seen: Vec<(Place, Vec<u8>, Vec<bool>)> = Vec::new();
        for &i in &reach {
            let r = &self.mem.r[i];
            let n = r.bytes.len().min(1024);
            seen.push((Place::Abs(r.base), r.bytes[..n].to_vec(), r.def[..n].iter().map(|&d| d == 0xff).collect()));
        }
        for &(p, lo, len) in &pointed {
            let Some(i) = self.mem.find(lo, len) else { continue };
            let r = &self.mem.r[i];
            let off = (lo - r.base) as usize;
            seen.push((p, r.bytes[off..off + len as usize].to_vec(), r.def[off..off + len as usize].iter().map(|&d| d == 0xff).collect()));
        }
        let (out, writes) = match self.reference {
            Some(reference) => {
                let Some(want) = reference.calls.get(k) else {
                    return Err(Stop::Differs(format!("call #{k} of {name} is one the code before did not make")));
                };
                if want.name != name {
                    return Err(Stop::Differs(format!("call #{k} is of {name}, before of {}", want.name)));
                }
                if want.args.len() != places.len() {
                    return Err(Stop::Differs(format!("call #{k} of {name} passes {} arguments, before {}", places.len(), want.args.len())));
                }
                for (j, (w, g)) in want.args.iter().zip(&places).enumerate() {
                    if w.1 && (!g.1 || !self.same(w.0, g.0)) {
                        return Err(Stop::Differs(format!("call #{k} of {name}: argument {j} is {:?}, before {:?}", show(g), show(w))));
                    }
                }
                for (p, bytes, def) in &want.seen {
                    if self.p.remap.is_some() && matches!(p, Place::Obj(..)) {
                        continue;
                    }
                    let here = seen.iter().find(|s| s.0 == *p);
                    // Frame addresses in it as this run's frame has them.
                    let mut bytes = bytes.clone();
                    if let Some(m) = &self.p.remap {
                        let lo = I6 - 4 * self.lay.frame_words;
                        for w in 0..bytes.len() / 4 {
                            if def[4 * w..4 * w + 4].iter().all(|&d| d) {
                                let v = u32::from_le_bytes(bytes[4 * w..4 * w + 4].try_into().unwrap());
                                bytes[4 * w..4 * w + 4].copy_from_slice(&moved(Some(m), lo, v).to_le_bytes());
                            }
                        }
                    }
                    for (b, (&x, &d)) in bytes.iter().zip(def).enumerate() {
                        if !d {
                            continue;
                        }
                        let got = here.and_then(|h| h.2.get(b).copied().filter(|&gd| gd).map(|_| h.1[b]));
                        if got != Some(x) {
                            return Err(Stop::Differs(format!(
                                "call #{k} of {name} finds byte {b} of {} {}, before 0x{x:02x}",
                                self.place_name(*p),
                                got.map_or("undefined".to_string(), |g| format!("0x{g:02x}"))
                            )));
                        }
                    }
                }
                (want.out, want.writes.clone())
            }
            None => {
                let mut h = mix(hash_str(name), k as u64);
                for (j, (p, d)) in places.iter().enumerate() {
                    if *d {
                        h = mix(h, mix(j as u64, place_bits(*p)));
                    }
                }
                for (p, bytes, def) in &seen {
                    let mut g = place_bits(*p);
                    for (b, (&x, &d)) in bytes.iter().zip(def).enumerate() {
                        if d {
                            g = mix(g, ((b as u64) << 8) | x as u64);
                        }
                    }
                    h = mix(h, g);
                }
                let mut writes = Vec::new();
                for (p, bytes, _) in &seen {
                    for w in 0..bytes.len() / 4 {
                        let x = mix(mix(h, place_bits(*p)), w as u64);
                        if x % 8 == 0 {
                            let at = p.plus(4 * w as u32);
                            writes.push((at, val((x >> 32) as u32)));
                        }
                    }
                }
                (h, writes)
            }
        };
        for &(p, x) in &writes {
            let a = self.unplace(p).ok_or_else(|| Stop::Differs(format!("call #{k} of {name} writes {}, which is not here", self.place_name(p))))?;
            let at = self.mem.find(a, 4).ok_or_else(|| Stop::Differs(format!("call #{k} of {name} writes 0x{a:x}, outside memory")))?;
            if self.mem.r[at].ro {
                continue;
            }
            let r = Rc::make_mut(&mut self.mem.r[at]);
            let off = (a - r.base) as usize;
            r.set_word(off, x);
        }
        if let Some((dst, n)) = ret_words {
            for w in 0..n {
                let a = Val { v: dst.v.wrapping_add(4 * w), ..dst };
                self.store(a, 4, val(mix(out, 0x200 + w as u64) as u32))?;
            }
        }
        // What the calls saw is kept for the runs after: bounded, as a
        // loop of calls over a big array saw gigabytes.
        // Each byte is kept with its definedness, each piece with two
        // vectors' upkeep.
        self.seen_bytes += seen.iter().map(|s| 2 * s.1.len() + 64).sum::<usize>();
        if self.seen_bytes > SEEN_BYTES {
            return Err(Stop::Unsupported("calls that see too much memory".into()));
        }
        self.calls.push(CallRec { name: name.to_string(), args: places, seen, out, writes });
        self.last_out = out;
        self.flags = Flags::default();
        Ok(val(mix(out, 0x100) as u32))
    }

    fn place_name(&self, p: Place) -> String {
        match p {
            Place::Abs(a) => match self.mem.find(a, 1) {
                Some(i) => format!("{} 0x{a:x}", self.mem.r[i].name),
                None => format!("0x{a:x}"),
            },
            Place::Obj(..) => {
                let (i, off) = p.first().unwrap_or_default();
                format!("frame object {i} +{off}")
            }
        }
    }

    fn callee_at(&self, a: Val) -> Result<String, Stop> {
        if !a.d {
            return Err(Stop::Ub("a call through an undefined pointer".into()));
        }
        match self.mem.find(a.v, 1) {
            Some(i) if self.mem.r[i].base == a.v && self.mem.r[i].kind == Kind::Global => Ok(self.mem.r[i].name.clone()),
            _ => Err(Stop::Ub(format!("a call through 0x{:x}, no function", a.v))),
        }
    }

    fn exec(&mut self) -> Result<Vec<Val>, Stop> {
        let ops = self.p.ops;
        let mut pc = 0usize;
        loop {
            let Some(op) = ops.get(pc) else { return Ok(Vec::new()) };
            self.steps += 1;
            if self.steps > self.limit {
                return Err(Stop::Timeout);
            }
            let simd = self.simd;
            let mut next = pc + 1;
            // In a SIMD region a compute runs on the twins too.
            macro_rules! lane2 {
                ($d:expr, $a:expr, $b:expr, $f:expr) => {{
                    let (a, b) = (self.r($a), self.r($b));
                    let x: Val = ($f)(a, b)?;
                    if simd {
                        let (ta, tb) = (self.t($a), self.t($b));
                        let y: Val = ($f)(ta, tb)?;
                        self.wt($d, y);
                    }
                    self.w($d, x);
                    x
                }};
            }
            macro_rules! lane1 {
                ($d:expr, $a:expr, $f:expr) => {{
                    let a = self.r($a);
                    let x: Val = ($f)(a)?;
                    if simd {
                        let ta = self.t($a);
                        let y: Val = ($f)(ta)?;
                        self.wt($d, y);
                    }
                    self.w($d, x);
                    x
                }};
            }
            macro_rules! no_simd {
                () => {
                    if simd {
                        return Err(Stop::Unsupported(format!("{op:?} in a SIMD region")));
                    }
                };
            }
            let ok = |x: Val| -> Result<Val, Stop> { Ok(x) };
            match op {
                IrOp::LoadImm(d, v) => {
                    self.w(*d, val(*v as u32));
                    if simd {
                        self.wt(*d, val(*v as u32));
                    }
                }
                IrOp::AsmOut(d, reg) => {
                    let x = val(mix(self.last_out, 0x300 + *reg as u64) as u32);
                    self.w(*d, x);
                    self.flags = Flags::default();
                }
                IrOp::Copy(d, s) | IrOp::Restrict(d, s) => {
                    let x = lane1!(*d, *s, ok);
                    self.alu_flags(x);
                }
                IrOp::Add(d, a, b) => {
                    let x = lane2!(*d, *a, *b, |a: Val, b: Val| ok(Val { v: a.v.wrapping_add(b.v), d: a.d && b.d, o: if a.o != 0 { a.o } else { b.o }, m: 0 }));
                    self.alu_flags(x);
                }
                IrOp::Sub(d, a, b) => {
                    let x = lane2!(*d, *a, *b, |a: Val, b: Val| ok(Val { v: a.v.wrapping_sub(b.v), d: a.d && b.d, o: a.o, m: 0 }));
                    self.alu_flags(x);
                }
                IrOp::Mul(d, a, b) => {
                    lane2!(*d, *a, *b, |a: Val, b: Val| ok(both(a, b, a.v.wrapping_mul(b.v))));
                    self.flags = Flags::default();
                }
                IrOp::MulUH(d, a, b) => {
                    no_simd!();
                    let (a, b) = (self.r(*a), self.r(*b));
                    self.w(*d, both(a, b, ((a.v as u64 * b.v as u64) >> 32) as u32));
                    self.flags = Flags::default();
                }
                IrOp::Div(d, a, b) | IrOp::Mod(d, a, b) | IrOp::UDiv(d, a, b) | IrOp::UMod(d, a, b) => {
                    no_simd!();
                    let (x, y) = (self.r(*a), self.r(*b));
                    let r = if !x.d || !y.d {
                        POISON
                    } else if y.v == 0 {
                        return Err(Stop::Ub("a division by zero".into()));
                    } else {
                        let (sx, sy) = (x.v as i32, y.v as i32);
                        match op {
                            IrOp::Div(..) | IrOp::Mod(..) if sx == i32::MIN && sy == -1 => return Err(Stop::Ub("INT_MIN / -1".into())),
                            IrOp::Div(..) => val((sx / sy) as u32),
                            IrOp::Mod(..) => val((sx % sy) as u32),
                            IrOp::UDiv(..) => val(x.v / y.v),
                            _ => val(x.v % y.v),
                        }
                    };
                    self.w(*d, r);
                    self.flags = Flags::default();
                }
                IrOp::BitAnd(d, a, b) => {
                    // A bit is defined where both are, or where either is a 0.
                    let x = lane2!(*d, *a, *b, |a: Val, b: Val| {
                        let (ma, mb) = (known(a), known(b));
                        ok(partial(a.v & b.v, (ma & mb) | (ma & !a.v) | (mb & !b.v)))
                    });
                    self.alu_flags(x);
                }
                IrOp::BitOr(d, a, b) => {
                    // A bit is defined where both are, or where either is a 1.
                    let x = lane2!(*d, *a, *b, |a: Val, b: Val| {
                        let (ma, mb) = (known(a), known(b));
                        ok(partial(a.v | b.v, (ma & mb) | (ma & a.v) | (mb & b.v)))
                    });
                    self.alu_flags(x);
                }
                IrOp::BitXor(d, a, b) => {
                    let x = lane2!(*d, *a, *b, |a: Val, b: Val| ok(both(a, b, a.v ^ b.v)));
                    self.alu_flags(x);
                }
                IrOp::Shl(d, a, b) | IrOp::Lshr(d, a, b) | IrOp::Shr(d, a, b) => {
                    let arith = matches!(op, IrOp::Shr(..));
                    let f = |a: Val, b: Val| -> Result<Val, Stop> {
                        if !b.d || (!a.d && a.m == 0) {
                            return Ok(POISON);
                        }
                        let n = b.v as i32;
                        // Out of range the value is unknown, not the run
                        // undefined: a pass may compute it ahead of the
                        // test that guards its use.
                        if !(-31..=31).contains(&n) {
                            return Ok(POISON);
                        }
                        let v = if n >= 0 {
                            a.v << n
                        } else if arith {
                            ((a.v as i32) >> -n) as u32
                        } else {
                            a.v >> -n
                        };
                        // The bits shifted in are defined (zeros, or the
                        // sign bit's copies where that is).
                        let m = known(a);
                        let m = if n >= 0 {
                            (m << n) | ((1u32 << n) - 1)
                        } else if arith {
                            let k = (m >> -n) | !(u32::MAX >> -n);
                            if m >> 31 == 1 { k } else { k & (u32::MAX >> -n) }
                        } else {
                            (m >> -n) | !(u32::MAX >> -n)
                        };
                        Ok(partial(v, m))
                    };
                    lane2!(*d, *a, *b, f);
                    self.flags = Flags::default();
                }
                IrOp::Neg(d, s) => {
                    let x = lane1!(*d, *s, |a: Val| ok(Val { v: a.v.wrapping_neg(), d: a.d, o: 0, m: 0 }));
                    self.alu_flags(x);
                }
                IrOp::BitNot(d, s) => {
                    let x = lane1!(*d, *s, |a: Val| ok(Val { v: !a.v, d: a.d, o: 0, m: 0 }));
                    self.alu_flags(x);
                }
                IrOp::Cmp(a, b) | IrOp::UCmp(a, b) => {
                    no_simd!();
                    let (x, y) = (self.r(*a), self.r(*b));
                    let lt = if matches!(op, IrOp::Cmp(..)) { (x.v as i32) < (y.v as i32) } else { x.v < y.v };
                    self.flags = Flags { az: x.v == y.v, an: lt, d: x.d && y.d };
                }
                IrOp::Test(v) => {
                    no_simd!();
                    let x = self.r(*v);
                    self.alu_flags(x);
                }
                IrOp::Ret(v) => {
                    return Ok(match v {
                        Some(v) => vec![self.r(*v)],
                        None => Vec::new(),
                    });
                }
                IrOp::LoadStructRetPtr(d) => self.w(*d, val(self.sret)),
                IrOp::RetStruct { src_addr, dst_addr, num_words } => {
                    let src = self.r(*src_addr);
                    let mut words = Vec::new();
                    for w in 0..*num_words {
                        words.push(self.load(Val { v: src.v.wrapping_add(4 * w), ..src }, 4, false)?);
                    }
                    return Ok(match dst_addr {
                        Some(dv) if *num_words > crate::target::STRUCT_RET_MAX_REGS => {
                            let dst = self.r(*dv);
                            for (w, x) in words.into_iter().enumerate() {
                                self.store(Val { v: dst.v.wrapping_add(4 * w as u32), ..dst }, 4, x)?;
                            }
                            vec![dst]
                        }
                        _ => words,
                    });
                }
                IrOp::Call(d, name, args) if name == crate::lower::CIRCPTR => {
                    let [p, incr, base, len] = args[..] else {
                        return Err(Stop::Unsupported("circptr's arguments".into()));
                    };
                    let (p, incr, base, len) = (self.r(p), self.r(incr), self.r(base), self.r(len));
                    let mut t = p.v.wrapping_add(incr.v);
                    if t >= base.v.wrapping_add(len.v) {
                        t = t.wrapping_sub(len.v);
                    }
                    if t < base.v {
                        t = t.wrapping_add(len.v);
                    }
                    let x = Val { v: t, d: p.d && incr.d && base.d && len.d, o: p.o, m: 0 };
                    self.w(*d, x);
                    if simd {
                        self.wt(*d, x);
                    }
                    self.flags = Flags::default();
                }
                IrOp::Call(d, name, args) => {
                    no_simd!();
                    let x = self.call(name, args, None)?;
                    self.w(*d, x);
                }
                IrOp::CallIndirect(d, a, args, _) => {
                    no_simd!();
                    let name = self.callee_at(self.r(*a))?;
                    let x = self.call(&name, args, None)?;
                    self.w(*d, x);
                }
                IrOp::CallStruct { name, args, dst_addr, num_words } => {
                    no_simd!();
                    let dst = self.r(*dst_addr);
                    self.call(name, args, Some((dst, *num_words)))?;
                }
                IrOp::CallIndirectStruct { addr, args, dst_addr, num_words, .. } => {
                    no_simd!();
                    let name = self.callee_at(self.r(*addr))?;
                    let dst = self.r(*dst_addr);
                    self.call(&name, args, Some((dst, *num_words)))?;
                }
                IrOp::RestrictEnd(_) | IrOp::Nop | IrOp::KeepAlive(_) | IrOp::Label(_) => {
                    if let IrOp::Label(l) = op {
                        let mut again = None;
                        while let Some(f) = self.loops.last_mut() {
                            if f.end != *l || f.end_pc != pc {
                                break;
                            }
                            f.left -= 1;
                            if f.left > 0 {
                                again = Some(f.top);
                                break;
                            }
                            self.loops.pop();
                        }
                        if let Some(t) = again {
                            next = t;
                        }
                    }
                }
                IrOp::Branch(l) => next = self.jump(*l)?,
                IrOp::BranchCond(c, l) => {
                    no_simd!();
                    match self.cond(*c) {
                        None => return Err(Stop::Ub("a branch on undefined flags".into())),
                        Some(true) => next = self.jump(*l)?,
                        Some(false) => {}
                    }
                }
                IrOp::JumpTable(v, targets) => {
                    no_simd!();
                    let x = self.r(*v);
                    if !x.d {
                        return Err(Stop::Ub("a switch on an undefined value".into()));
                    }
                    let Some(&l) = targets.get(x.v as usize) else {
                        return Err(Stop::Ub(format!("a jump table index {} out of range", x.v)));
                    };
                    next = self.jump(l)?;
                    self.flags = Flags::default();
                }
                IrOp::CondMove(d, s, c) => {
                    no_simd!();
                    match self.cond(*c) {
                        None => self.w(*d, POISON),
                        Some(true) => {
                            let x = self.r(*s);
                            self.w(*d, x);
                            self.alu_flags(x);
                        }
                        Some(false) => {}
                    }
                }
                IrOp::CondArith { dst, a, b, cond, op: cop } => {
                    no_simd!();
                    match self.cond(*cond) {
                        None => self.w(*dst, POISON),
                        Some(true) => {
                            let (x, y) = (self.r(*a), self.r(*b));
                            let v = match cop {
                                CondOp::Add => x.v.wrapping_add(y.v),
                                CondOp::Sub => x.v.wrapping_sub(y.v),
                                CondOp::And => x.v & y.v,
                                CondOp::Or => x.v | y.v,
                                CondOp::Xor => x.v ^ y.v,
                            };
                            let r = both(x, y, v);
                            self.w(*dst, r);
                            self.alu_flags(r);
                        }
                        Some(false) => {}
                    }
                }
                IrOp::Load(d, 0, slot) => {
                    let vol = self.p.volatile.contains(d);
                    self.load_word(*d, Self::frame(*slot), vol)?;
                }
                IrOp::Load(d, b, off) => {
                    let vol = self.p.volatile.contains(d);
                    let a = self.addr(*b, *off as i64);
                    self.load_word(*d, a, vol)?;
                }
                IrOp::Store(s, 0, slot) => self.store_word(*s, Self::frame(*slot))?,
                IrOp::Store(s, b, off) => {
                    let a = self.addr(*b, *off as i64);
                    self.store_word(*s, a)?;
                }
                IrOp::LoadBcast(d, b, off) => {
                    let a = if *b == 0 { Self::frame(*off) } else { self.addr(*b, *off as i64) };
                    let x = self.load(a, 4, false)?;
                    self.w(*d, x);
                    self.wt(*d, x);
                }
                IrOp::Mode1(on, bits) => {
                    if *on {
                        self.mode1 |= bits;
                    } else {
                        self.mode1 &= !bits;
                    }
                }
                IrOp::LoadSub(d, b, off, w) => {
                    no_simd!();
                    let vol = self.p.volatile.contains(d);
                    let a = self.addr(*b, *off as i64);
                    let len = w.bytes as u32;
                    if len == 2 && a.v % 2 != 0 {
                        return Err(Stop::Ub("a short at an odd address".into()));
                    }
                    let x = self.load(a, len, vol)?;
                    let bits = 8 * len;
                    let v = if w.signed { (((x.v << (32 - bits)) as i32) >> (32 - bits)) as u32 } else { x.v };
                    self.w(*d, Val { v, d: x.d, o: 0, m: 0 });
                }
                IrOp::StoreSub(s, b, off, w) => {
                    no_simd!();
                    let a = self.addr(*b, *off as i64);
                    let len = w.bytes as u32;
                    if len == 2 && a.v % 2 != 0 {
                        return Err(Stop::Ub("a short at an odd address".into()));
                    }
                    let x = self.r(*s);
                    self.store(a, len, x)?;
                }
                IrOp::LoadGlobal(d, name) => {
                    let a = *self.lay.globals.get(name).ok_or_else(|| Stop::Unsupported(format!("symbol {name}")))?;
                    self.w(*d, val(a));
                    if simd {
                        self.wt(*d, val(a));
                    }
                }
                IrOp::ReadGlobal(d, name) => {
                    no_simd!();
                    let a = *self.lay.globals.get(name).ok_or_else(|| Stop::Unsupported(format!("symbol {name}")))?;
                    let x = self.load(val(a), 4, false)?;
                    self.w(*d, x);
                }
                IrOp::StoreGlobal(s, name) => {
                    no_simd!();
                    let a = *self.lay.globals.get(name).ok_or_else(|| Stop::Unsupported(format!("symbol {name}")))?;
                    let x = self.r(*s);
                    self.store(val(a), 4, x)?;
                }
                IrOp::ReadGlobal64(d, name) => {
                    no_simd!();
                    let a = *self.lay.globals.get(name).ok_or_else(|| Stop::Unsupported(format!("symbol {name}")))?;
                    let lo = self.load(val(a), 4, false)?;
                    let hi = self.load(val(a + 4), 4, false)?;
                    self.w(*d, lo);
                    self.w(*d + 1, hi);
                }
                IrOp::WriteGlobal64(s, name) => {
                    no_simd!();
                    let a = *self.lay.globals.get(name).ok_or_else(|| Stop::Unsupported(format!("symbol {name}")))?;
                    let (lo, hi) = (self.r(*s), self.r(*s + 1));
                    self.store(val(a), 4, lo)?;
                    self.store(val(a + 4), 4, hi)?;
                }
                IrOp::LoadString(d, i) => {
                    let a = *self.lay.strings.get(*i).ok_or_else(|| Stop::Unsupported(format!("string {i}")))?;
                    self.w(*d, val(a));
                }
                IrOp::LoadWideString(d, i) => {
                    let a = *self.lay.wide_strings.get(*i).ok_or_else(|| Stop::Unsupported(format!("wide string {i}")))?;
                    self.w(*d, val(a));
                }
                IrOp::FAdd(d, a, b) => {
                    lane2!(*d, *a, *b, |a: Val, b: Val| ok(both(a, b, f2(|x, y| x + y, a.v, b.v))));
                    self.flags = Flags::default();
                }
                IrOp::FSub(d, a, b) => {
                    lane2!(*d, *a, *b, |a: Val, b: Val| ok(both(a, b, f2(|x, y| x - y, a.v, b.v))));
                    self.flags = Flags::default();
                }
                IrOp::FMul(d, a, b) => {
                    // The multiplier leaves the ALU's flags.
                    lane2!(*d, *a, *b, |a: Val, b: Val| ok(both(a, b, f2(|x, y| x * y, a.v, b.v))));
                }
                IrOp::FDiv(d, a, b) => {
                    no_simd!();
                    let (x, y) = (self.r(*a), self.r(*b));
                    if x.d && y.d && fin(y.v) == 0.0 {
                        return Err(Stop::Ub("a float division by zero".into()));
                    }
                    self.w(*d, both(x, y, f2(|x, y| x / y, x.v, y.v)));
                    self.flags = Flags::default();
                }
                IrOp::FNeg(d, s) => {
                    lane1!(*d, *s, |a: Val| ok(Val { v: if is_nan_bits(a.v) { 0xFFFF_FFFF } else { fout(-fin(a.v)) }, d: a.d, o: 0, m: 0 }));
                    self.flags = Flags::default();
                }
                IrOp::IntToFloat(d, s) => {
                    lane1!(*d, *s, |a: Val| ok(Val { v: fout(a.v as i32 as f32), d: a.d, o: 0, m: 0 }));
                    self.flags = Flags::default();
                }
                IrOp::FloatToInt(d, s) => {
                    let f = |a: Val| -> Result<Val, Stop> {
                        if !a.d {
                            return Ok(POISON);
                        }
                        let x = fin(a.v) as f64;
                        if is_nan_bits(a.v) || x.trunc() < i32::MIN as f64 || x.trunc() > i32::MAX as f64 {
                            return Err(Stop::Ub("a float out of int's range converted".into()));
                        }
                        Ok(val(x.trunc() as i32 as u32))
                    };
                    lane1!(*d, *s, f);
                    self.flags = Flags::default();
                }
                IrOp::FCmp(a, b) => {
                    no_simd!();
                    let (x, y) = (self.r(*a), self.r(*b));
                    let (fx, fy) = (fin(x.v), fin(y.v));
                    let un = is_nan_bits(x.v) || is_nan_bits(y.v);
                    self.flags = Flags { az: !un && fx == fy, an: !un && fx < fy, d: x.d && y.d };
                }
                IrOp::Falu2(f, d, a, b) => {
                    let g = |a: Val, b: Val| -> Result<Val, Stop> {
                        if is_nan_bits(a.v) || is_nan_bits(b.v) {
                            return Ok(both(a, b, 0xFFFF_FFFF));
                        }
                        let (x, y) = (fin(a.v), fin(b.v));
                        let v = match f {
                            Falu2::Clip => {
                                if x.abs() < y.abs() {
                                    fout(x)
                                } else {
                                    fout(y.abs().copysign(x))
                                }
                            }
                            Falu2::Copysign => fout(x.copysign(y)),
                            Falu2::Min => {
                                if x == 0.0 && y == 0.0 {
                                    if x.is_sign_negative() || y.is_sign_negative() { (-0.0f32).to_bits() } else { 0 }
                                } else {
                                    fout(if x < y { x } else { y })
                                }
                            }
                            Falu2::Max => {
                                if x == 0.0 && y == 0.0 {
                                    if x.is_sign_positive() || y.is_sign_positive() { 0 } else { (-0.0f32).to_bits() }
                                } else {
                                    fout(if x > y { x } else { y })
                                }
                            }
                        };
                        Ok(both(a, b, v))
                    };
                    lane2!(*d, *a, *b, g);
                    self.flags = Flags::default();
                }
                IrOp::HardwareLoop { count, end_label } => {
                    no_simd!();
                    let end_pc = *self.p.labels.get(end_label).ok_or_else(|| Stop::Unsupported("a loop end nowhere".into()))?;
                    let left = if *count as u32 == 0 { 1u64 << 32 } else { *count as u32 as u64 };
                    self.loops.push(LoopFrame { end: *end_label, top: pc + 1, end_pc, left });
                }
                IrOp::HardwareLoopReg { count, end_label } => {
                    no_simd!();
                    let c = self.r(*count);
                    if !c.d {
                        return Err(Stop::Ub("a loop count undefined".into()));
                    }
                    let end_pc = *self.p.labels.get(end_label).ok_or_else(|| Stop::Unsupported("a loop end nowhere".into()))?;
                    let left = if c.v == 0 { 1u64 << 32 } else { c.v as u64 };
                    self.loops.push(LoopFrame { end: *end_label, top: pc + 1, end_pc, left });
                }
                IrOp::StackSave(d) => {
                    no_simd!();
                    self.w(*d, val(self.sp));
                    self.flags = Flags::default();
                }
                IrOp::StackRestore(s) => {
                    no_simd!();
                    let x = self.r(*s);
                    if !x.d || x.v < self.sp || x.v > self.lay.sp0 {
                        return Err(Stop::Ub("a stack restore to no saved place".into()));
                    }
                    self.sp = x.v;
                    let sp = self.sp;
                    self.mem.r.retain(|r| r.kind != Kind::Alloca || r.base >= sp);
                    self.flags = Flags::default();
                }
                IrOp::StackAlloc(d, n) => {
                    no_simd!();
                    let x = self.r(*n);
                    if !x.d || x.v > 1 << 20 {
                        return Err(Stop::Ub("a variable-length array of undefined or huge size".into()));
                    }
                    self.sp -= x.v;
                    let r = Region::new(self.sp, x.v as usize, Kind::Alloca, "variable-length array");
                    self.mem.insert(r);
                    self.w(*d, val(self.sp));
                    self.flags = Flags::default();
                }
                IrOp::SameAs(d, v) => {
                    let (x, y) = (self.r(*d), self.r(*v));
                    if x.d && y.d && x.v != y.v {
                        return Err(Stop::Differs(format!("SameAs(v{d}, v{v}): v{d} loaded 0x{:x}, v{v} holds 0x{:x}", x.v, y.v)));
                    }
                    if x.d && !y.d {
                        return Err(Stop::Differs(format!("SameAs(v{d}, v{v}): v{v} undefined")));
                    }
                    self.w(*d, y);
                }
                IrOp::FrameAddr(d, slot) => {
                    // The address carries its object, outside which an
                    // access through it is undefined.
                    let a = Self::frame(*slot);
                    let o = if self.p.tag { self.object_of(a.v).map_or(0, |(i, _)| FRAME_TAG | i as u32) } else { 0 };
                    self.w(*d, Val { o, ..a });
                }
                IrOp::LoadStackArg(d, k) => {
                    no_simd!();
                    let x = self.load(val(I6 + 4 * (k + 1)), 4, false)?;
                    self.w(*d, x);
                }
                IrOp::StackArgAddr(d, k) => self.w(*d, val(I6 + 4 * (k + 1))),
                IrOp::LoadImm64(d, v) => {
                    no_simd!();
                    self.w64(*d, *v as u64, true);
                }
                IrOp::Copy64(d, s) => {
                    no_simd!();
                    let (lo, hi) = (self.r(*s), self.r(*s + 1));
                    self.w(*d, lo);
                    self.w(*d + 1, hi);
                    self.flags = Flags::default();
                }
                IrOp::Add64(d, a, b)
                | IrOp::Sub64(d, a, b)
                | IrOp::Mul64(d, a, b)
                | IrOp::BitAnd64(d, a, b)
                | IrOp::BitOr64(d, a, b)
                | IrOp::BitXor64(d, a, b)
                | IrOp::Div64(d, a, b)
                | IrOp::UDiv64(d, a, b)
                | IrOp::Mod64(d, a, b)
                | IrOp::UMod64(d, a, b) => {
                    no_simd!();
                    let ((x, dx), (y, dy)) = (self.r64(*a), self.r64(*b));
                    let dd = dx && dy;
                    if dd && matches!(op, IrOp::Div64(..) | IrOp::UDiv64(..) | IrOp::Mod64(..) | IrOp::UMod64(..)) {
                        if y == 0 {
                            return Err(Stop::Ub("a division by zero".into()));
                        }
                        if matches!(op, IrOp::Div64(..) | IrOp::Mod64(..)) && x as i64 == i64::MIN && y as i64 == -1 {
                            return Err(Stop::Ub("LLONG_MIN / -1".into()));
                        }
                    }
                    let r = if !dd {
                        0
                    } else {
                        match op {
                            IrOp::Add64(..) => x.wrapping_add(y),
                            IrOp::Sub64(..) => x.wrapping_sub(y),
                            IrOp::Mul64(..) => x.wrapping_mul(y),
                            IrOp::BitAnd64(..) => x & y,
                            IrOp::BitOr64(..) => x | y,
                            IrOp::BitXor64(..) => x ^ y,
                            IrOp::Div64(..) => ((x as i64) / (y as i64)) as u64,
                            IrOp::UDiv64(..) => x / y,
                            IrOp::Mod64(..) => ((x as i64) % (y as i64)) as u64,
                            _ => x % y,
                        }
                    };
                    self.w64(*d, r, dd);
                    self.flags = Flags::default();
                }
                IrOp::Shl64(d, a, b) | IrOp::Shr64(d, a, b) | IrOp::UShr64(d, a, b) => {
                    no_simd!();
                    let (x, dx) = self.r64(*a);
                    let n = self.r(*b);
                    let r = match op {
                        IrOp::Shl64(..) => x.wrapping_shl(n.v),
                        IrOp::Shr64(..) => ((x as i64).wrapping_shr(n.v)) as u64,
                        _ => x.wrapping_shr(n.v),
                    };
                    // Out of range the value is unknown (see Shl).
                    self.w64(*d, r, dx && n.d && n.v <= 63);
                    self.flags = Flags::default();
                }
                IrOp::BitFieldExtract { dst, src, pos, len, signed } => {
                    no_simd!();
                    let x = self.r(*src);
                    let (pos, len) = (*pos as u32, *len as u32);
                    let v = if len == 0 || pos >= 32 {
                        0
                    } else {
                        let f = ((x.v as u64 >> pos) & ((1u64 << len) - 1)) as u32;
                        if *signed && len < 32 && f & (1 << (len - 1)) != 0 { f | !((1u32 << len) - 1) } else { f }
                    };
                    // Defined where the field's own bits are.
                    let fm = if len == 0 || pos >= 32 { 0 } else { (((1u64 << len) - 1) << pos) as u32 };
                    self.w(*dst, if known(x) & fm == fm { val(v) } else { POISON });
                    self.flags = Flags::default();
                }
                IrOp::BitFieldDeposit { dst, base, src, pos, len } => {
                    no_simd!();
                    let (b, s) = (self.r(*base), self.r(*src));
                    let (pos, len) = (*pos as u32, *len as u32);
                    let fm = if len == 0 || pos >= 32 { 0 } else { (((1u64 << len) - 1) << pos) as u32 };
                    let field = ((s.v as u64) << pos) as u32 & fm;
                    let sm = (known(s) as u64) << pos;
                    let sm = sm as u32 & fm;
                    let (bm, v) = (known(b), b.v | field);
                    // The bits merged in are defined where both are, or
                    // where either is a 1.
                    let m = (bm & !fm) | (bm & sm) | (bm & b.v & fm) | (sm & field);
                    self.w(*dst, partial(v, m));
                    self.flags = Flags::default();
                }
                IrOp::ExtractByte64(d, s, i) => {
                    no_simd!();
                    let (x, dx) = self.r64(*s);
                    let k = self.r(*i);
                    if dx && k.d && k.v > 7 {
                        return Err(Stop::Ub("a byte index past a 64-bit value".into()));
                    }
                    self.w(*d, Val { v: ((x >> (8 * (k.v & 7))) & 0xFF) as u32, d: dx && k.d, o: 0, m: 0 });
                    self.flags = Flags::default();
                }
                IrOp::Neg64(d, s) | IrOp::BitNot64(d, s) => {
                    no_simd!();
                    let (x, dx) = self.r64(*s);
                    let r = if matches!(op, IrOp::Neg64(..)) { x.wrapping_neg() } else { !x };
                    self.w64(*d, r, dx);
                    self.flags = Flags::default();
                }
                IrOp::Cmp64(a, b) | IrOp::UCmp64(a, b) => {
                    no_simd!();
                    let ((x, dx), (y, dy)) = (self.r64(*a), self.r64(*b));
                    let lt = if matches!(op, IrOp::Cmp64(..)) { (x as i64) < (y as i64) } else { x < y };
                    self.flags = Flags { az: x == y, an: lt, d: dx && dy };
                }
                IrOp::Load64(d, b, off) => {
                    no_simd!();
                    let a = if *b == 0 { Self::frame(*off) } else { self.addr(*b, 4 * *off as i64) };
                    let lo = self.load(a, 4, false)?;
                    let hi = self.load(Val { v: a.v.wrapping_add(4), ..a }, 4, false)?;
                    self.w(*d, lo);
                    self.w(*d + 1, hi);
                }
                IrOp::Store64(s, b, off) => {
                    no_simd!();
                    let a = if *b == 0 { Self::frame(*off) } else { self.addr(*b, 4 * *off as i64) };
                    let (lo, hi) = (self.r(*s), self.r(*s + 1));
                    self.store(a, 4, lo)?;
                    self.store(Val { v: a.v.wrapping_add(4), ..a }, 4, hi)?;
                }
                IrOp::IntToLongLong(d, s) | IrOp::SExtToLongLong(d, s) => {
                    no_simd!();
                    let x = self.r(*s);
                    let hi = if matches!(op, IrOp::SExtToLongLong(..)) { ((x.v as i32) >> 31) as u32 } else { 0 };
                    self.w(*d, Val { v: x.v, d: x.d, o: 0, m: 0 });
                    self.w(*d + 1, Val { v: hi, d: x.d, o: 0, m: 0 });
                    self.flags = Flags::default();
                }
                IrOp::LongLongToInt(d, s) => {
                    no_simd!();
                    let x = self.r(*s);
                    self.w(*d, Val { o: 0, ..x });
                    self.flags = Flags::default();
                }
                IrOp::DAdd(d, a, b) | IrOp::DSub(d, a, b) | IrOp::DMul(d, a, b) | IrOp::DDiv(d, a, b) => {
                    no_simd!();
                    let ((x, dx), (y, dy)) = (self.r64(*a), self.r64(*b));
                    let (fx, fy) = (f64::from_bits(x), f64::from_bits(y));
                    if dx && dy && matches!(op, IrOp::DDiv(..)) && fy == 0.0 {
                        return Err(Stop::Ub("a double division by zero".into()));
                    }
                    let r = match op {
                        IrOp::DAdd(..) => fx + fy,
                        IrOp::DSub(..) => fx - fy,
                        IrOp::DMul(..) => fx * fy,
                        _ => fx / fy,
                    };
                    self.w64(*d, dbits(r), dx && dy);
                    self.flags = Flags::default();
                }
                IrOp::DNeg(d, s) => {
                    no_simd!();
                    let (x, dx) = self.r64(*s);
                    self.w64(*d, x ^ (1 << 63), dx);
                    self.flags = Flags::default();
                }
                IrOp::DCmp(a, b) => {
                    no_simd!();
                    let ((x, dx), (y, dy)) = (self.r64(*a), self.r64(*b));
                    let (fx, fy) = (f64::from_bits(x), f64::from_bits(y));
                    self.flags = Flags { az: fx == fy, an: fx < fy, d: dx && dy };
                }
                IrOp::FloatToDouble(d, s) => {
                    no_simd!();
                    let x = self.r(*s);
                    let f = if is_nan_bits(x.v) { f64::NAN } else { fin(x.v) as f64 };
                    self.w64(*d, dbits(f), x.d);
                    self.flags = Flags::default();
                }
                IrOp::IntToDouble(d, s) => {
                    no_simd!();
                    let x = self.r(*s);
                    self.w64(*d, (x.v as i32 as f64).to_bits(), x.d);
                    self.flags = Flags::default();
                }
                IrOp::DoubleToFloat(d, s) => {
                    no_simd!();
                    let (x, dx) = self.r64(*s);
                    self.w(*d, Val { v: fout(f64::from_bits(x) as f32), d: dx, o: 0, m: 0 });
                    self.flags = Flags::default();
                }
                IrOp::DoubleToInt(d, s) => {
                    no_simd!();
                    let (x, dx) = self.r64(*s);
                    let f = f64::from_bits(x).trunc();
                    if dx && !(f >= i32::MIN as f64 && f <= i32::MAX as f64) {
                        return Err(Stop::Ub("a double out of int's range converted".into()));
                    }
                    self.w(*d, Val { v: f as i32 as u32, d: dx, o: 0, m: 0 });
                    self.flags = Flags::default();
                }
                IrOp::LongLongToDouble(d, s, unsigned) => {
                    no_simd!();
                    let (x, dx) = self.r64(*s);
                    let f = if *unsigned { x as f64 } else { x as i64 as f64 };
                    self.w64(*d, f.to_bits(), dx);
                    self.flags = Flags::default();
                }
                IrOp::DoubleToLongLong(d, s, unsigned) => {
                    no_simd!();
                    let (x, dx) = self.r64(*s);
                    let f = f64::from_bits(x).trunc();
                    let ok = if *unsigned { f > -1.0 && f < 18446744073709551616.0 } else { f >= -9223372036854775808.0 && f < 9223372036854775808.0 };
                    if dx && !ok {
                        return Err(Stop::Ub("a double out of range converted".into()));
                    }
                    let r = if *unsigned { f as u64 } else { f as i64 as u64 };
                    self.w64(*d, r, dx);
                    self.flags = Flags::default();
                }
                IrOp::Dag(dop) => self.dag(dop)?,
                IrOp::Simd(on) => self.simd = *on,
                IrOp::SetTwin(a, b) => {
                    let x = self.r(*b);
                    self.wt(*a, x);
                }
                IrOp::GetTwin(b, a) => {
                    let x = self.t(*a);
                    self.w(*b, x);
                }
            }
            pc = next;
        }
    }

    fn dag(&mut self, d: &DagOp) -> Result<(), Stop> {
        match *d {
            DagOp::Init { i, addr, circ } => {
                if let Some((b, l)) = circ {
                    self.dag_b[i as usize] = self.r(b);
                    self.dag_l[i as usize] = self.r(l);
                }
                self.dag_i[i as usize] = self.r(addr);
            }
            DagOp::SetM { m, value } => self.dag_m[m as usize] = self.r(value),
            DagOp::Load { dst, i, m, off, bcast } => {
                let a = self.dag_access(i, m, off)?;
                let held = match i {
                    1 => self.mode1 & crate::target::MODE1_BDCST1 != 0,
                    9 => self.mode1 & crate::target::MODE1_BDCST9 != 0,
                    _ => false,
                };
                let vol = self.p.volatile.contains(&dst);
                if self.simd && (bcast || held) {
                    let x = self.load(a, 4, vol)?;
                    self.w(dst, x);
                    self.wt(dst, x);
                } else {
                    self.load_word(dst, a, vol)?;
                }
            }
            DagOp::LoadAt { dst, i, m } => {
                let base = self.dag_i[i as usize];
                let mv = self.dag_m[m as usize];
                let a = Val { v: (base.v as i64 + 4 * mv.v as i32 as i64) as u32, d: base.d && mv.d, o: base.o, m: 0 };
                let vol = self.p.volatile.contains(&dst);
                self.load_word(dst, a, vol)?;
            }
            DagOp::Store { src, i, m, off } => {
                let a = self.dag_access(i, m, off)?;
                self.store_word(src, a)?;
            }
            DagOp::Modify { i, m, words } => {
                let step = match m {
                    Some(m) => {
                        let mv = self.dag_m[m as usize];
                        if !mv.d {
                            return Err(Stop::Ub("a DAG step by an undefined M".into()));
                        }
                        mv.v as i32 as i64
                    }
                    None => words as i64,
                };
                let base = self.dag_i[i as usize];
                let n = self.circ(i as usize, base.v, base.v as i64 + 4 * step);
                self.dag_i[i as usize] = Val { v: n, ..base };
            }
            DagOp::Get { dst, i } => {
                let x = self.dag_i[i as usize];
                self.w(dst, x);
            }
            DagOp::End { i } => self.dag_l[i as usize] = val(0),
        }
        Ok(())
    }
}

fn dbits(f: f64) -> u64 {
    if f.is_nan() { 0x7FF8_0000_0000_0000 } else { f.to_bits() }
}

fn place_bits(p: Place) -> u64 {
    match p {
        Place::Abs(a) => a as u64,
        Place::Obj(..) => {
            let (i, off) = p.first().unwrap_or_default();
            (1 << 40) | ((i as u64) << 20) | off as u64
        }
    }
}

fn show(a: &(Place, bool)) -> String {
    if !a.1 {
        return "undefined".into();
    }
    match a.0 {
        Place::Abs(x) => format!("0x{x:x}"),
        Place::Obj(c, n) => c[..n as usize].iter().map(|(i, off)| format!("frame object {i} +{off}")).collect::<Vec<_>>().join(" or "),
    }
}

// ---------------------------------------------------------------- checker

const INPUTS: usize = 6;
const TRIES: u64 = 40;
const STEPS: u64 = 400_000;

/// The checker of one function's passes.
pub struct Checker {
    facts: Facts,
    lay: Layout,
    kinds: HashMap<u64, Hint>,
    images: Vec<Image>,
    /// The code the last pass left, its frame objects, and what it did on
    /// each input (None where that was nothing to compare).
    prev: Vec<IrOp>,
    prev_objects: Vec<(u32, u32)>,
    traces: Vec<Option<Trace>>,
    objects: Vec<(u32, u32)>,
    stats: bool,
    dump: Option<String>,
    found: usize,
    /// The passes already reported wrong in this function.
    reported: crate::det_hash::HashSet<String>,
}

impl Checker {
    pub fn new(facts: Facts, ir: &[IrOp]) -> Checker {
        let mut facts = facts;
        // Names the code uses that the unit's globals do not: externs of
        // unknown size, functions whose address is taken.
        let known: crate::det_hash::HashSet<String> = facts.globals.iter().map(|g| g.name.clone()).collect();
        let mut extra: Vec<String> = Vec::new();
        for op in ir {
            match op {
                IrOp::LoadGlobal(_, n) | IrOp::ReadGlobal(_, n) | IrOp::StoreGlobal(_, n) | IrOp::ReadGlobal64(_, n) | IrOp::WriteGlobal64(_, n) => {
                    if !known.contains(n) && !extra.contains(n) {
                        extra.push(n.clone());
                    }
                }
                _ => {}
            }
        }
        extra.sort();
        for n in extra {
            facts.globals.push(Global { name: n, bytes: 256, words: None, volatile: false });
        }
        let mut globals = HashMap::default();
        let mut at = GLOBALS;
        for g in &facts.globals {
            globals.insert(g.name.clone(), at);
            at += (g.bytes.max(4) + 15) / 16 * 16 + 64;
        }
        let mut s = STRINGS;
        let strings = facts
            .strings
            .iter()
            .map(|x| {
                let a = s;
                s += (x.len() as u32 + 1).div_ceil(16) * 16 + 16;
                a
            })
            .collect();
        let wide_strings = facts
            .wide_strings
            .iter()
            .map(|x| {
                let a = s;
                s += 4 * (x.len() as u32 + 1).div_ceil(4) * 4 + 16;
                a
            })
            .collect();
        let max_slot = ir
            .iter()
            .filter_map(|op| match op {
                IrOp::Load(_, 0, s) | IrOp::Store(_, 0, s) | IrOp::Load64(_, 0, s) | IrOp::Store64(_, 0, s) | IrOp::FrameAddr(_, s) => Some(*s),
                _ => None,
            })
            .max()
            .unwrap_or(0)
            .max(0) as u32;
        let frame_words = facts.frame_size.max(max_slot + 1) + 1024;
        let max_stack = ir
            .iter()
            .filter_map(|op| match op {
                IrOp::LoadStackArg(_, k) | IrOp::StackArgAddr(_, k) => Some(*k + 1),
                _ => None,
            })
            .max()
            .unwrap_or(0);
        let stack_words = facts.arg_slots.saturating_sub(facts.reg_args).max(max_stack) + if facts.variadic { 16 } else { 0 };
        let lay = Layout {
            globals,
            strings,
            wide_strings,
            frame_words,
            stack_words,
            sp0: I6 - 4 * frame_words - 64,
        };
        let mut kinds = HashMap::default();
        for &r in &facts.restrict {
            if r < facts.reg_args {
                kinds.insert(mix(K_ARG, r as u64) ^ 0x5E57, Hint::Ptr);
            }
        }
        let objects = facts.objects.clone();
        let mut c = Checker {
            facts,
            lay,
            kinds,
            images: Vec::new(),
            prev: ir.to_vec(),
            prev_objects: objects.clone(),
            traces: Vec::new(),
            objects,
            stats: std::env::var("SELCC_TV_STATS").is_ok_and(|v| !v.is_empty()),
            dump: std::env::var("SELCC_TV_DUMP").ok().filter(|d| !d.is_empty()),
            found: 0,
            reported: Default::default(),
        };
        c.find_inputs(ir);
        c
    }

    /// Inputs on which the code as lowered does nothing undefined,
    /// learning on the way which input words it uses as pointers.
    fn find_inputs(&mut self, ir: &[IrOp]) {
        let vol = self.facts.volatile_loads.clone();
        let objects = self.objects.clone();
        let mut p = prog(ir, &objects, &vol);
        p.tag = objects == self.facts.objects;
        let mut n = 0u64;
        let mut why: Option<String> = None;
        while self.images.len() < INPUTS && n < TRIES {
            let img = build_image(&self.facts, &self.lay, &self.kinds, n);
            n += 1;
            match self.run(&p, &img, None, STEPS) {
                Ok(t) => {
                    // What the volatile loads read is volatile memory
                    // from here on, whichever load reads it after the
                    // passes copied, renamed or moved them: the runs are
                    // made again so.
                    let mut img = img;
                    for &(a, len) in &t.vol_hits {
                        if let Some(k) = img.mem.find(a, len) {
                            let r = Rc::make_mut(&mut img.mem.r[k]);
                            let off = (a - r.base) as usize;
                            r.volb[off..off + len as usize].iter_mut().for_each(|b| *b = true);
                        }
                    }
                    let mut q = prog(ir, &objects, &[]);
                    q.tag = p.tag;
                    let t = self.run(&q, &img, None, STEPS).ok();
                    self.images.push(img);
                    self.traces.push(t);
                }
                Err(Stop::Bad(_, o)) if o != 0 && o & FRAME_TAG == 0 => {
                    let key = img.seeds[o as usize - 1];
                    if self.kinds.get(&key) == Some(&Hint::Ptr) {
                        continue;
                    }
                    self.kinds.insert(key, Hint::Ptr);
                }
                Err(e) => {
                    why.get_or_insert(match e {
                        Stop::Ub(w) | Stop::Unsupported(w) | Stop::Differs(w) => w,
                        Stop::Bad(a, _) => format!("an access at 0x{a:x}"),
                        Stop::Timeout => "too many steps".into(),
                    });
                }
            }
        }
        if self.images.is_empty() && self.stats {
            eprintln!("selcc: tv-stats: {}: no input: {}", self.facts.name, why.unwrap_or_default());
            if let Some(dir) = &self.dump {
                let text = ir.iter().enumerate().map(|(k, op)| format!("{k:5}  {op:?}\n")).collect::<String>();
                let _ = std::fs::write(format!("{dir}/{}.lowered", self.facts.name), text);
            }
        }
    }

    fn run(&self, p: &Prog, img: &Image, reference: Option<&Trace>, limit: u64) -> Result<Trace, Stop> {
        let mut regs = vec![POISON; p.nregs.max(img.args.len())];
        regs[..img.args.len()].copy_from_slice(&img.args);
        let mut r = Run {
            p,
            lay: &self.lay,
            reference,
            regs,
            twins: Vec::new(),
            flags: Flags::default(),
            mem: img.mem.clone(),
            sp: self.lay.sp0,
            dag_i: [POISON; 16],
            // The C runtime's M5-M7 and M13-M15: 0, 1 and -1.
            dag_m: std::array::from_fn(|m| match m {
                5 | 13 => val(0),
                6 | 14 => val(1),
                7 | 15 => val(u32::MAX),
                _ => POISON,
            }),
            dag_b: [POISON; 16],
            dag_l: [val(0); 16],
            simd: false,
            mode1: 0,
            loops: Vec::new(),
            calls: Vec::new(),
            seen_bytes: 0,
            vol_hits: Vec::new(),
            vols: Vec::new(),
            last_out: 0,
            steps: 0,
            limit,
            sret: img.sret,
        };
        let ret = r.exec()?;
        Ok(Trace { calls: r.calls, vol_hits: r.vol_hits, vols: r.vols, ret, mem: r.mem, steps: r.steps })
    }

    /// Start again from `ir`, as another compilation of the function
    /// does.
    pub fn begin(&mut self, ir: &[IrOp]) {
        self.objects = self.facts.objects.clone();
        self.prev = ir.to_vec();
        self.prev_objects = self.objects.clone();
        let objects = self.objects.clone();
        self.traces = (0..self.images.len()).map(|i| self.record(ir, &objects, i)).collect();
    }

    /// The frame objects of the code from here on.
    pub fn set_objects(&mut self, objects: &[(u32, u32)]) {
        self.objects = objects.to_vec();
    }

    /// What `ops` does on input `i`, its calls answered afresh.
    fn record(&self, ops: &[IrOp], objects: &[(u32, u32)], i: usize) -> Option<Trace> {
        let mut p = prog(ops, objects, &[]);
        p.tag = objects == self.facts.objects.as_slice();
        self.run(&p, &self.images[i], None, STEPS).ok()
    }

    /// Compare `ir`, what pass `pass` left, with what the pass before
    /// left.
    pub fn check(&mut self, pass: &str, ir: &[IrOp]) {
        if ir == self.prev.as_slice() && self.objects == self.prev_objects {
            return;
        }
        let remap = slot_moves(&self.prev, ir, &self.prev_objects);
        // Slots moved under objects the pass did not tell of: the objects
        // move with them.
        if let Some(m) = remap.as_ref().filter(|_| self.objects == self.prev_objects) {
            self.objects = self
                .objects
                .iter()
                .map(|&(first, last)| {
                    let (a, b) = (m.to_new.get(&(first as i32)).copied(), m.to_new.get(&(last as i32)).copied());
                    match (a, b) {
                        (Some(a), Some(b)) if a >= 0 && b >= 0 => (a.min(b) as u32, a.max(b) as u32),
                        _ => (first, last),
                    }
                })
                .collect();
        }
        let objects = self.objects.clone();
        let mut p = prog(ir, &objects, &[]);
        p.tag = remap.is_none() && objects == self.facts.objects;
        // New objects over the same slots: places are told by the frame,
        // the objects of the code before telling the places it recorded.
        p.remap = remap.or_else(|| (objects != self.prev_objects).then(|| Remap { to_new: HashMap::default(), objects: self.prev_objects.clone() }));
        // The frame bytes the code as lowered read as volatile are told
        // by their slots, and a pass that moves slots may let objects
        // share one: a volatile local's bytes then say nothing of what
        // else comes to lie there.  From the first such pass on, the
        // frame holds nothing volatile, in the run replayed as in this
        // one (volatile locals are checked up to there).
        if p.remap.is_some() {
            let lo = I6 - 4 * self.lay.frame_words;
            let mut cleared = false;
            for img in &mut self.images {
                let Some(k) = img.mem.find(lo, I6 - lo) else { continue };
                let (from, to) = ((lo - img.mem.r[k].base) as usize, (I6 - img.mem.r[k].base) as usize);
                if img.mem.r[k].volb[from..to].iter().any(|&b| b) {
                    Rc::make_mut(&mut img.mem.r[k]).volb[from..to].iter_mut().for_each(|b| *b = false);
                    cleared = true;
                }
            }
            if cleared {
                let (prev, prev_objects) = (self.prev.clone(), self.prev_objects.clone());
                for i in 0..self.images.len() {
                    if self.traces[i].is_some() {
                        self.traces[i] = self.record(&prev, &prev_objects, i);
                    }
                }
            }
        }
        let mut compared = 0;
        let mut skipped = 0;
        let mut traces = Vec::new();
        let mut bad: Option<(usize, String)> = None;
        let mut unsupported: Option<String> = None;
        for i in 0..self.images.len() {
            let Some(reference) = self.traces[i].as_ref() else {
                traces.push(None);
                skipped += 1;
                continue;
            };
            let limit = (reference.steps * 4).max(reference.steps + 100_000);
            let why = match self.run(&p, &self.images[i], Some(reference), limit) {
                Ok(t) => match compare(reference, &t, p.remap.as_ref(), I6 - 4 * self.lay.frame_words) {
                    None => {
                        compared += 1;
                        traces.push(Some(t));
                        continue;
                    }
                    Some(why) => why,
                },
                Err(Stop::Unsupported(w)) => {
                    skipped += 1;
                    unsupported.get_or_insert(w);
                    traces.push(None);
                    continue;
                }
                Err(Stop::Ub(w)) => format!("does what is undefined: {w}"),
                Err(Stop::Bad(a, _)) => format!("accesses 0x{a:x}, outside every object"),
                Err(Stop::Timeout) => format!("runs past {limit} steps (before: {})", reference.steps),
                Err(Stop::Differs(w)) => w,
            };
            bad.get_or_insert((i, why));
            traces.push(None);
        }
        if let Some((i, why)) = bad.as_ref().filter(|_| self.reported.insert(pass.to_string())) {
            self.found += 1;
            eprintln!("selcc: tv: {}: pass {pass} changes what the code computes (input {i}): {why}", self.facts.name);
            if let Some(dir) = &self.dump {
                let base = format!("{dir}/{}.{pass}.{}", self.facts.name, self.found);
                let text = |ops: &[IrOp]| ops.iter().enumerate().map(|(k, op)| format!("{k:5}  {op:?}\n")).collect::<String>();
                let _ = std::fs::write(format!("{base}.before"), text(&self.prev));
                let _ = std::fs::write(format!("{base}.after"), text(ir));
            }
        }
        if self.stats {
            eprintln!(
                "selcc: tv-stats: {}: pass {pass}: inputs {compared} skipped {skipped} wrong {}{}",
                self.facts.name,
                usize::from(bad.is_some()),
                unsupported.map_or(String::new(), |w| format!(" ({w})"))
            );
        }
        // An input the pass got wrong is still one to check the passes
        // after it on, from what this one left; and where places were told
        // by the frame before, each is told again by this one's.
        let retell = p.remap.is_some() || objects != self.prev_objects;
        for (i, t) in traces.iter_mut().enumerate() {
            if t.is_none() || retell {
                *t = self.record(ir, &objects, i);
            }
        }
        self.traces = traces;
        self.prev = ir.to_vec();
        self.prev_objects = objects;
    }

    /// How many passes this checker found wrong.
    pub fn found(&self) -> usize {
        self.found
    }
}


/// `v` as the frame laid out anew has it, where it is a frame address
/// (`lo` the frame's lowest).
fn moved(m: Option<&Remap>, lo: u32, v: u32) -> u32 {
    match m {
        Some(m) if v >= lo && v < I6 => {
            let s = ((I6 - 1 - v) / 4) as i32;
            let b = v - Run::frame_addr(s);
            m.to_new.get(&s).map_or(v, |&n| Run::frame_addr(n) + b)
        }
        _ => v,
    }
}

/// How `after` differs from `before`, where `before` is defined.
fn compare(before: &Trace, after: &Trace, m: Option<&Remap>, lo: u32) -> Option<String> {
    if after.calls.len() != before.calls.len() {
        return Some(format!("makes {} calls, before {}", after.calls.len(), before.calls.len()));
    }
    if after.vols.len() != before.vols.len() {
        return Some(format!("makes {} volatile accesses, before {}", after.vols.len(), before.vols.len()));
    }
    if after.ret.len() != before.ret.len() {
        return Some(format!("returns {} words, before {}", after.ret.len(), before.ret.len()));
    }
    for (k, (a, b)) in after.ret.iter().zip(&before.ret).enumerate() {
        if b.d && (!a.d || a.v != moved(m, lo, b.v)) {
            return Some(format!(
                "returns word {k} {}, before 0x{:x}",
                if a.d { format!("0x{:x}", a.v) } else { "undefined".into() },
                b.v
            ));
        }
    }
    for rb in &before.mem.r {
        if !matches!(rb.kind, Kind::Global | Kind::Buffer | Kind::Sret) {
            continue;
        }
        let Some(k) = after.mem.find(rb.base, rb.bytes.len() as u32) else {
            return Some(format!("leaves no {}", rb.name));
        };
        let ra = &after.mem.r[k];
        if Rc::ptr_eq(ra, rb) {
            continue;
        }
        // A frame address left in memory names the slot as the frame
        // after the pass has it.
        let mut want = rb.bytes.clone();
        if m.is_some() {
            for w in 0..want.len() / 4 {
                if rb.def[4 * w..4 * w + 4].iter().all(|&d| d == 0xff) {
                    let v = u32::from_le_bytes(want[4 * w..4 * w + 4].try_into().unwrap());
                    want[4 * w..4 * w + 4].copy_from_slice(&moved(m, lo, v).to_le_bytes());
                }
            }
        }
        for i in 0..rb.bytes.len() {
            let db = rb.def[i];
            if db != 0 && (ra.def[i] & db != db || (ra.bytes[i] ^ want[i]) & db != 0) {
                return Some(format!(
                    "leaves byte {i} of {} (0x{:x}) {}, before 0x{:02x}",
                    rb.name,
                    rb.base + i as u32,
                    if ra.def[i] & db == db { format!("0x{:02x}", ra.bytes[i]) } else { "undefined".into() },
                    want[i]
                ));
            }
        }
    }
    None
}

#[cfg(test)]
mod tests {
    use super::*;

    fn facts(reg_args: u32) -> Facts {
        Facts {
            name: "f".into(),
            reg_args,
            arg_slots: reg_args,
            hints: vec![Hint::Int; reg_args as usize],
            frame_size: 4,
            objects: vec![(0, 0)],
            strings: Vec::new(),
            wide_strings: Vec::new(),
            globals: vec![Global { name: "g".into(), bytes: 4, words: None, volatile: false }],
            restrict: Vec::new(),
            volatile_loads: Vec::new(),
            variadic: false,
        }
    }

    fn wrong(before: &[IrOp], after: &[IrOp], reg_args: u32) -> usize {
        let mut c = Checker::new(facts(reg_args), before);
        assert!(!c.images.is_empty(), "no input runs the code before");
        c.check("test", after);
        c.found
    }

    #[test]
    fn an_add_made_a_subtract_is_found() {
        let before = [IrOp::Add(5, 0, 1), IrOp::Ret(Some(5))];
        let after = [IrOp::Sub(5, 0, 1), IrOp::Ret(Some(5))];
        assert_eq!(wrong(&before, &after, 2), 1);
        let same = [IrOp::Add(5, 1, 0), IrOp::Ret(Some(5))];
        assert_eq!(wrong(&before, &same, 2), 0);
    }

    #[test]
    fn a_store_dropped_is_found_and_an_undefined_value_is_free() {
        let before = [IrOp::LoadImm(3, 7), IrOp::StoreGlobal(3, "g".into()), IrOp::Ret(None)];
        let after = [IrOp::Ret(None)];
        assert_eq!(wrong(&before, &after, 0), 1);
        // A frame word never written may read as anything.
        let before = [IrOp::Load(3, 0, 0), IrOp::Ret(Some(3))];
        let after = [IrOp::LoadImm(3, 0), IrOp::Ret(Some(3))];
        assert_eq!(wrong(&before, &after, 0), 0);
    }

    #[test]
    fn a_pointer_argument_is_learned_and_a_store_through_it_kept() {
        let before = [IrOp::LoadImm(3, 1), IrOp::Store(3, 0 + 1, 0), IrOp::Ret(None)];
        let after = [IrOp::Ret(None)];
        let mut f = facts(2);
        f.hints = vec![Hint::Int, Hint::Int];
        let mut c = Checker::new(f, &before);
        assert!(!c.images.is_empty());
        c.check("test", &after);
        assert_eq!(c.found, 1);
    }

    #[test]
    fn a_call_sees_the_stores_before_it() {
        let call = IrOp::Call(4, "h".into(), Vec::new());
        let before = [IrOp::LoadImm(3, 7), IrOp::StoreGlobal(3, "g".into()), call.clone(), IrOp::Ret(Some(4))];
        let after = [call.clone(), IrOp::LoadImm(3, 7), IrOp::StoreGlobal(3, "g".into()), IrOp::Ret(Some(4))];
        assert_eq!(wrong(&before, &after, 0), 1);
    }

    #[test]
    fn two_volatile_reads_merged_are_found() {
        let read = |d| IrOp::Load(d, 1, 0);
        let before = [IrOp::LoadGlobal(1, "g".into()), read(3), read(4), IrOp::BitXor(5, 3, 4), IrOp::Ret(Some(5))];
        let after = [IrOp::LoadGlobal(1, "g".into()), read(3), IrOp::Copy(4, 3), IrOp::BitXor(5, 3, 4), IrOp::Ret(Some(5))];
        let mut f = facts(0);
        f.globals[0].volatile = true;
        let mut c = Checker::new(f, &before);
        assert!(!c.images.is_empty());
        c.check("test", &after);
        assert_eq!(c.found, 1);
        // Not volatile, the merge is free.
        assert_eq!(wrong(&before, &after, 0), 0);
    }

    #[test]
    fn a_volatile_local_moved_to_another_slot_is_no_change() {
        // A volatile local in slot 1 (its read noted by lowering), a
        // plain one in slot 0; the layout swaps their slots.
        let code = |v: i32, p: i32| {
            vec![
                IrOp::LoadImm(2, 5),
                IrOp::Store(2, 0, v),
                IrOp::LoadImm(6, 9),
                IrOp::Store(6, 0, p),
                IrOp::Load(3, 0, v),
                IrOp::Load(4, 0, p),
                IrOp::Add(5, 3, 4),
                IrOp::Ret(Some(5)),
            ]
        };
        let mut f = facts(0);
        f.frame_size = 8;
        f.objects = vec![(0, 0), (1, 1)];
        f.volatile_loads = vec![3];
        let mut c = Checker::new(f, &code(1, 0));
        assert!(!c.images.is_empty());
        c.check("test", &code(0, 1));
        assert_eq!(c.found, 0);
    }

    #[test]
    fn a_hardware_loop_runs_its_count() {
        // r5 = 0; do 3 times r5 += r6(=2); return r5
        let before = [
            IrOp::LoadImm(5, 0),
            IrOp::LoadImm(6, 2),
            IrOp::HardwareLoop { count: 3, end_label: 1 },
            IrOp::Add(5, 5, 6),
            IrOp::Label(1),
            IrOp::Ret(Some(5)),
        ];
        let after = [IrOp::LoadImm(5, 6), IrOp::Ret(Some(5))];
        assert_eq!(wrong(&before, &after, 0), 0);
        let after = [IrOp::LoadImm(5, 4), IrOp::Ret(Some(5))];
        assert_eq!(wrong(&before, &after, 0), 1);
    }
}
