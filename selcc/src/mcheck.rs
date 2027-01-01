// SPDX-License-Identifier: GPL-3.0
// mcheck.rs --- Check the passes after register allocation symbolically
// Copyright (c) 2026 Jakob Kastelic

//! An independent check of each machine-code pass that runs after
//! register allocation: the peepholes, the packer and the schedulers
//! that move instructions.  It shares no code with the passes it checks:
//! what each instruction reads and writes is worked out here again, from
//! the Programming Reference's description of each instruction form.
//!
//! The code before and after a pass is cut into regions at every place
//! control can reach other than by falling through: a branch target, a
//! hardware loop's top and the place after its end, the place after an
//! unconditional transfer, an `asm` statement.  Each region is run
//! symbolically, before and after, from the same unknown entry state.
//! A value is a term: an operation applied to the terms of its operands,
//! every operation left uninterpreted but for the few identities a
//! register move or a `PASS` is.  Memory is a chain of stores; a load
//! looks past a store only to an address provably elsewhere (the same
//! base at another offset, another symbol, a symbol against the frame),
//! and stores to provably different places are kept in one order, so two
//! orders of the same independent stores compare equal.  Every way out
//! of the region (a branch, a loop's back edge, a return, the fall into
//! the next region) has to be taken under the same condition, with every
//! location the code after the pass can still read there holding the
//! same term.  That is translation validation by symbolic evaluation, as
//! Tristan and Leroy validated list scheduling, with equality of terms
//! standing in for a solver.
//!
//! What it does not model: the secondary processing element (a region
//! that switches SIMD on is not checked), the sticky status bits, the
//! pipeline's timing.  A region holding an instruction it does not model
//! is left unchecked and counted, never passed.

use crate::det_hash::HashMap;
use crate::ir::Label;
use crate::mach::{MachInstr, RelocKind};
use selinstr::encode::{
    AluOp, BranchTarget, ComputeOp, DfaluOp, DmulOp, FaluOp, Instruction, LoopCounter, MemWidth, MulAcc, MulDst,
    MulMod, MulOp, MultiOp, Mr, ShiftOp, SubAddr, SubWord,
};
use std::collections::BTreeMap;

/// A location: R0-15 (0-15), I (16-31), M (32-47), L (48-63), B (64-79),
/// S (80-95), the status groups and the like (96-111), a universal
/// register from 0x60 to 0x7F (128 + code - 0x60 + 32, 160-191).
type Loc = u8;
const I: Loc = 16;
const M: Loc = 32;
const L: Loc = 48;
const B: Loc = 64;
const S: Loc = 80;
/// The ALU's flags (AZ AN AV AC AS AI).
const ALUF: Loc = 96;
/// The multiplier's (MN MV MU MI).
const MULF: Loc = 97;
/// The shifter's (SV SZ SS).
const SHFF: Loc = 98;
/// The compare accumulator.
const CACC: Loc = 99;
/// The bit test flag.
const BTF: Loc = 100;
const MRF: Loc = 101;
const MRB: Loc = 102;
/// All of memory.
const MEM: Loc = 103;
/// The loop counter and loop stacks.
const LOOP: Loc = 104;
/// The bit FIFO.
const BFF: Loc = 105;
/// A register this model has no place for.
const OTHER: Loc = 127;
const UREG6: Loc = 160;
const MODE1: Loc = UREG6 + 0x12;
const ASTATX: u32 = 0x76;
const FLAGS_REG: Loc = UREG6 + 0x15;

fn loc_name(l: Loc) -> String {
    match l {
        0..=15 => format!("R{l}"),
        16..=31 => format!("I{}", l - I),
        32..=47 => format!("M{}", l - M),
        48..=63 => format!("L{}", l - L),
        64..=79 => format!("B{}", l - B),
        80..=95 => format!("S{}", l - S),
        ALUF => "ALU flags".into(),
        MULF => "multiplier flags".into(),
        SHFF => "shifter flags".into(),
        CACC => "CACC".into(),
        BTF => "BTF".into(),
        MRF => "MRF".into(),
        MRB => "MRB".into(),
        MEM => "memory".into(),
        LOOP => "loop state".into(),
        BFF => "bit FIFO".into(),
        160..=191 => format!("ureg 0x{:02X}", (l - UREG6) as u32 + 0x60),
        _ => format!("loc {l}"),
    }
}

/// The location a universal register code names; ASTATx is its parts.
fn ureg_loc(u: u32) -> Loc {
    match u {
        0x00..=0x5F => u as Loc,
        0x60..=0x7F => UREG6 + (u - 0x60) as Loc,
        _ => OTHER,
    }
}

/// A set of locations.
#[derive(Clone, Copy, PartialEq, Eq, Default)]
struct Set([u64; 4]);

impl Set {
    fn add(&mut self, l: Loc) {
        self.0[(l >> 6) as usize] |= 1 << (l & 63);
    }
    fn del(&mut self, l: Loc) {
        self.0[(l >> 6) as usize] &= !(1 << (l & 63));
    }
    fn has(&self, l: Loc) -> bool {
        self.0[(l >> 6) as usize] & (1 << (l & 63)) != 0
    }
    fn union(&mut self, o: &Set) {
        for k in 0..4 {
            self.0[k] |= o.0[k];
        }
    }
    fn iter(&self) -> impl Iterator<Item = Loc> + '_ {
        (0..=255u8).filter(|&l| self.has(l))
    }
}

type T = u32;

/// A term.  Addresses are kept as a base and an offset (`Add`, `Sym`) so
/// two can be told apart.
#[derive(Clone, PartialEq, Eq, Hash, Debug)]
enum Node {
    /// A location's value where the region starts.
    Init(Loc),
    Const(u32),
    /// A symbol's address plus an offset.
    Sym(String, i64),
    /// A base term plus an offset, the base neither a constant, a symbol
    /// nor a sum.
    Add(T, i64),
    App(String, Vec<T>),
    /// if c then a else b.
    Ite(T, T, T),
    /// Memory `m` with the word(s) at `addr` of width `w` set to `v`.
    Store(T, T, u8, T),
    /// The value at `addr`, width `w`, in memory `m`.
    Load(T, T, u8),
}

/// Access widths: word-addressed ones below 0x10, byte-addressed ones
/// from 0x10 (the low bits the size in bytes).
const W_WORD: u8 = 1;
const W_LONG: u8 = 2;

#[derive(Default)]
struct Terms {
    nodes: Vec<Node>,
    map: HashMap<Node, T>,
    /// No address in the function's own frame leaves it: a callee
    /// cannot read the frame, and the frame is gone at the return.
    private_frame: bool,
    /// The region checked starts the function: its entry values hold
    /// no address in the frame.
    fresh_frame: bool,
    /// Results of mentions_frame, prune, strip_frame and frame_over,
    /// each a walk that large functions repeat.
    memo_mentions: std::cell::RefCell<HashMap<(T, bool), bool>>,
    memo_prune: HashMap<(T, T, u8, bool, bool), T>,
    memo_strip: HashMap<T, T>,
    memo_over: HashMap<(T, T), T>,
}

impl Terms {
    fn mk(&mut self, n: Node) -> T {
        if let Some(&t) = self.map.get(&n) {
            return t;
        }
        let t = self.nodes.len() as T;
        self.nodes.push(n.clone());
        self.map.insert(n, t);
        t
    }
    fn app(&mut self, key: impl Into<String>, args: Vec<T>) -> T {
        self.mk(Node::App(key.into(), args))
    }
    fn konst(&mut self, v: u32) -> T {
        self.mk(Node::Const(v))
    }
    /// `t + k`, for an address.
    fn add(&mut self, t: T, k: i64) -> T {
        if k == 0 {
            return t;
        }
        match self.nodes[t as usize].clone() {
            Node::Const(c) => self.konst((c as i64 + k) as u32),
            Node::Sym(s, o) => self.mk(Node::Sym(s, o + k)),
            Node::Add(b, o) => {
                if o + k == 0 {
                    b
                } else {
                    self.mk(Node::Add(b, o + k))
                }
            }
            _ => self.mk(Node::Add(t, k)),
        }
    }
    /// `a + b`, for an address.
    fn add_t(&mut self, a: T, b: T) -> T {
        match (self.nodes[a as usize].clone(), self.nodes[b as usize].clone()) {
            (_, Node::Const(c)) => self.add(a, c as i32 as i64),
            (Node::Const(c), _) => self.add(b, c as i32 as i64),
            _ => self.app("addr+", vec![a, b]),
        }
    }
    fn ite(&mut self, c: T, a: T, b: T) -> T {
        if a == b {
            return a;
        }
        if let Node::App(k, x) = &self.nodes[c as usize] {
            if k == "not" && x.len() == 1 {
                let c = x[0];
                return self.ite(c, b, a);
            }
        }
        // Where c holds, a choice by c inside a is its first arm; where
        // it does not, inside b, its second.
        let a = self.assume(a, c, true, 4);
        let b = self.assume(b, c, false, 4);
        if a == b {
            return a;
        }
        self.mk(Node::Ite(c, a, b))
    }

    /// `t` with every choice by `c` in its top `depth` levels made as
    /// `c` is `holds`.
    fn assume(&mut self, t: T, c: T, holds: bool, depth: u32) -> T {
        if depth == 0 {
            return t;
        }
        match self.nodes[t as usize].clone() {
            Node::Ite(c2, x, y) if c2 == c => self.assume(if holds { x } else { y }, c, holds, depth - 1),
            Node::Ite(c2, x, y) => {
                let (x2, y2) = (self.assume(x, c, holds, depth - 1), self.assume(y, c, holds, depth - 1));
                if (x2, y2) == (x, y) {
                    t
                } else if x2 == y2 {
                    x2
                } else {
                    self.mk(Node::Ite(c2, x2, y2))
                }
            }
            Node::App(k, args) => {
                let new: Vec<T> = args.iter().map(|&x| self.assume(x, c, holds, depth - 1)).collect();
                if new == args {
                    t
                } else {
                    self.mk(Node::App(k, new))
                }
            }
            _ => t,
        }
    }
    /// The base and offset of an address.
    fn split(&self, a: T) -> (Option<&str>, T, i64) {
        match &self.nodes[a as usize] {
            Node::Sym(s, o) => (Some(s.as_str()), a, *o),
            Node::Add(b, o) => (None, *b, *o),
            _ => (None, a, 0),
        }
    }
    fn size(w: u8) -> i64 {
        match w {
            W_LONG => 2,
            w if w >= 0x10 => (w & 0xF) as i64,
            _ => 1,
        }
    }
    /// A store's address in the function's own frame: below I6 as it
    /// came in, or below the stack pointer.
    fn in_frame(&self, a: T) -> bool {
        let (s, b, o) = self.split(a);
        s.is_none()
            && match self.nodes[b as usize] {
                Node::Init(l) if l == I + 6 => o < 0,
                Node::Init(l) => l == I + 7,
                _ => false,
            }
    }
    /// Memory `m`'s stores into the frame, on every way, over `under`
    /// for the rest: the memory a callee that cannot see the frame
    /// leaves.
    fn frame_over(&mut self, m: T, under: T, depth: u32) -> T {
        if let Some(&r) = self.memo_over.get(&(m, under)) {
            return r;
        }
        let r = self.frame_over_walk(m, under, depth);
        self.memo_over.insert((m, under), r);
        r
    }
    fn frame_over_walk(&mut self, m: T, under: T, depth: u32) -> T {
        let mut frame = Vec::new();
        let mut t = m;
        while let Node::Store(prev, a, w, v) = self.nodes[t as usize] {
            if w < 0x10 && self.in_frame(a) {
                frame.push((a, w, v));
            }
            t = prev;
        }
        let mut r = match self.nodes[t as usize] {
            Node::Ite(c, m1, m2) if depth > 0 => {
                let (r1, r2) = (self.frame_over(m1, under, depth - 1), self.frame_over(m2, under, depth - 1));
                self.ite(c, r1, r2)
            }
            _ => under,
        };
        for &(a, w, v) in frame.iter().rev() {
            r = self.store(r, a, w, v);
        }
        r
    }
    /// Memory `m` without the stores into the frame, on every way.
    fn strip_frame(&mut self, m: T, depth: u32) -> T {
        if let Some(&r) = self.memo_strip.get(&m) {
            return r;
        }
        let r = self.strip_frame_walk(m, depth);
        self.memo_strip.insert(m, r);
        r
    }
    fn strip_frame_walk(&mut self, m: T, depth: u32) -> T {
        let mut other = Vec::new();
        let mut t = m;
        while let Node::Store(prev, a, w, v) = self.nodes[t as usize] {
            if !(w < 0x10 && self.in_frame(a)) {
                other.push((a, w, v));
            }
            t = prev;
        }
        if let Node::Ite(c, m1, m2) = self.nodes[t as usize] {
            if depth > 0 {
                let (m1, m2) = (self.strip_frame(m1, depth - 1), self.strip_frame(m2, depth - 1));
                t = self.ite(c, m1, m2);
            }
        }
        for &(a, w, v) in other.iter().rev() {
            t = self.store(t, a, w, v);
        }
        t
    }
    /// Whether `t` may be made from I6 or I7 (so, too deep to tell).
    /// `loaded`: a word loaded from memory may be one stored there;
    /// else only the caller's I6, pushed at a call, is ever stored.
    fn mentions_frame(&self, t: T, depth: u32, loaded: bool) -> bool {
        if depth == 0 {
            return true;
        }
        if let Some(&r) = self.memo_mentions.borrow().get(&(t, loaded)) {
            return r;
        }
        let r = self.mentions_frame_walk(t, depth, loaded);
        self.memo_mentions.borrow_mut().insert((t, loaded), r);
        r
    }
    fn mentions_frame_walk(&self, t: T, depth: u32, loaded: bool) -> bool {
        let kids: Vec<T> = match &self.nodes[t as usize] {
            Node::Init(l) => return *l == I + 6 || *l == I + 7,
            Node::Const(_) | Node::Sym(..) => return false,
            Node::Add(b, _) => vec![*b],
            Node::App(_, xs) => xs.clone(),
            Node::Ite(c, x, y) => vec![*c, *x, *y],
            // As memory: what its stores left, not where.
            Node::Store(m, _, _, v) => vec![*m, *v],
            Node::Load(m, x, _) if loaded => vec![*m, *x],
            Node::Load(_, x, _) => vec![*x],
        };
        kids.into_iter().any(|k| self.mentions_frame(k, depth - 1, loaded))
    }
    /// Whether the places two accesses touch are provably apart.
    fn apart(&self, a: T, wa: u8, b: T, wb: u8) -> bool {
        let (sa, ba, oa) = self.split(a);
        let (sb, bb, ob) = self.split(b);
        let frame = |t: T| matches!(self.nodes[t as usize], Node::Init(l) if l == I + 6 || l == I + 7);
        match (sa, sb) {
            (Some(x), Some(y)) if x != y => return true,
            (Some(_), None) if frame(bb) => return true,
            (None, Some(_)) if frame(ba) => return true,
            _ => {}
        }
        let same = match (sa, sb) {
            (Some(x), Some(y)) => x == y,
            (None, None) => ba == bb,
            _ => false,
        };
        // Word and byte addresses of the same memory: no telling.
        if (wa >= 0x10) == (wb >= 0x10) && same && (oa + Self::size(wa) <= ob || ob + Self::size(wb) <= oa) {
            return true;
        }
        if !(self.private_frame || self.fresh_frame) || frame(ba) == frame(bb) {
            return false;
        }
        // One is in the frame, the other not made plainly from I6 or
        // I7.  A private frame's address is made from them alone: no
        // address made without them reaches it.  Where the function
        // starts its frame is new: nothing there yet points into it,
        // but what the code makes from I6 or I7 or stores.
        let (f, other) = if frame(ba) { (a, b) } else { (b, a) };
        self.in_frame(f)
            && ((self.private_frame && !self.mentions_frame(other, 24, false))
                || (self.fresh_frame && !self.mentions_frame(other, 24, true)))
    }
    /// The order provably separate stores are kept in.
    fn key(&self, a: T) -> T {
        a
    }
    /// Memory `m` after storing `v` at `a`: a store to the same place
    /// overwrites, and stores to provably different places keep one
    /// order, so any two orders of them are the same term.
    fn store(&mut self, m: T, a: T, w: u8, v: T) -> T {
        // Storing what the place already holds changes nothing.
        if let Node::Load(m2, a2, w2) = self.nodes[v as usize] {
            if m2 == m && a2 == a && w2 == w {
                return m;
            }
        }
        if self.load(m, a, w) == v {
            return m;
        }
        if let Node::Store(prev, a2, w2, v2) = self.nodes[m as usize].clone() {
            if a2 == a && w2 == w {
                return self.store(prev, a, w, v);
            }
            if self.apart(a, w, a2, w2) && (self.key(a) < self.key(a2) || self.holds(prev, a, w)) {
                let inner = self.store(prev, a, w, v);
                return self.mk(Node::Store(inner, a2, w2, v2));
            }
        }
        self.mk(Node::Store(m, a, w, v))
    }
    /// Whether memory `m` holds a store to exactly `a` behind stores
    /// provably apart from it.
    fn holds(&self, mut m: T, a: T, w: u8) -> bool {
        while let Node::Store(prev, a2, w2, _) = self.nodes[m as usize] {
            if a2 == a && w2 == w {
                return true;
            }
            if !self.apart(a, w, a2, w2) {
                return false;
            }
            m = prev;
        }
        false
    }
    /// Memory `m` as the place `a` sees it: without the stores provably
    /// apart from it, down `depth` joins.
    fn prune(&mut self, m: T, a: T, w: u8, depth: u32) -> T {
        let key = (m, a, w, self.private_frame, self.fresh_frame);
        if let Some(&r) = self.memo_prune.get(&key) {
            return r;
        }
        let r = self.prune_walk(m, a, w, depth);
        self.memo_prune.insert(key, r);
        r
    }
    fn prune_walk(&mut self, m: T, a: T, w: u8, depth: u32) -> T {
        let mut kept = Vec::new();
        let mut t = m;
        while let Node::Store(prev, a2, w2, v) = self.nodes[t as usize] {
            if !self.apart(a, w, a2, w2) {
                kept.push((a2, w2, v));
            }
            t = prev;
        }
        if let Node::Ite(c, m1, m2) = self.nodes[t as usize] {
            if depth > 0 {
                let (p1, p2) = (self.prune(m1, a, w, depth - 1), self.prune(m2, a, w, depth - 1));
                t = self.ite(c, p1, p2);
            }
        }
        for &(a2, w2, v) in kept.iter().rev() {
            t = self.mk(Node::Store(t, a2, w2, v));
        }
        t
    }
    fn load(&mut self, mut m: T, a: T, w: u8) -> T {
        // Stores provably apart from the place are passed over; those
        // that may touch it are kept, and the load reads from them alone.
        let mut kept = Vec::new();
        while let Node::Store(prev, a2, w2, v) = self.nodes[m as usize] {
            if a2 == a && w2 == w {
                if kept.is_empty() {
                    return v;
                }
                // Nothing under it can reach the place.
                kept.push(m);
                m = prev;
                break;
            }
            if !self.apart(a, w, a2, w2) {
                kept.push(m);
            }
            m = prev;
        }
        if !kept.is_empty() {
            // What reaches the place under the stores kept, too, on
            // every way.
            m = self.prune(m, a, w, 12);
            for &k in kept.iter().rev() {
                if let Node::Store(_, a2, w2, v) = self.nodes[k as usize] {
                    m = self.mk(Node::Store(m, a2, w2, v));
                }
            }
            return self.mk(Node::Load(m, a, w));
        }
        // From memory two ways made, what each way leaves there.
        if let Node::Ite(c, m1, m2) = self.nodes[m as usize] {
            let v1 = self.load(m1, a, w);
            let v2 = self.load(m2, a, w);
            return self.ite(c, v1, v2);
        }
        self.mk(Node::Load(m, a, w))
    }
    /// A pair of subterms where `a` and `b` part: down nodes of the
    /// same kind, through the first argument that differs.
    fn first_diff(&self, mut a: T, mut b: T) -> (T, T) {
        loop {
            let kids = |n: &Node| -> Option<(String, Vec<T>)> {
                Some(match n {
                    Node::Add(x, o) => (format!("add {o}"), vec![*x]),
                    Node::App(k, xs) => (format!("app {k}"), xs.clone()),
                    Node::Ite(c, x, y) => ("ite".into(), vec![*c, *x, *y]),
                    Node::Store(m, x, w, v) => (format!("store {w}"), vec![*m, *x, *v]),
                    Node::Load(m, x, w) => (format!("load {w}"), vec![*m, *x]),
                    _ => return None,
                })
            };
            let (Some((ka, xa)), Some((kb, xb))) = (kids(&self.nodes[a as usize]), kids(&self.nodes[b as usize])) else {
                return (a, b);
            };
            if ka != kb || xa.len() != xb.len() {
                return (a, b);
            }
            // Down the first argument that differs.
            match xa.into_iter().zip(xb).find(|(x, y)| x != y) {
                Some((x, y)) => (a, b) = (x, y),
                None => return (a, b),
            }
        }
    }
    fn show(&self, t: T, depth: u32) -> String {
        if depth == 0 {
            return "…".into();
        }
        match &self.nodes[t as usize] {
            Node::Init(l) => format!("{}@entry", loc_name(*l)),
            Node::Const(c) => format!("{c:#x}"),
            Node::Sym(s, o) => format!("{s}{o:+}"),
            Node::Add(b, o) => format!("({}{o:+})", self.show(*b, depth - 1)),
            Node::App(k, a) => {
                let args: Vec<String> = a.iter().map(|&x| self.show(x, depth - 1)).collect();
                format!("{k}({})", args.join(", "))
            }
            Node::Ite(c, a, b) => format!(
                "if {} then {} else {}",
                self.show(*c, depth - 1),
                self.show(*a, depth - 1),
                self.show(*b, depth - 1)
            ),
            Node::Store(m, a, w, v) => format!(
                "{}[{}:{w}] := {}",
                self.show(*m, depth - 1),
                self.show(*a, depth - 1),
                self.show(*v, depth - 1)
            ),
            Node::Load(m, a, w) => format!("{}[{}:{w}]", self.show(*m, depth - 1), self.show(*a, depth - 1)),
        }
    }
}

/// The variant name of an operation, from its debug form.
fn name<D: std::fmt::Debug>(x: &D) -> String {
    let s = format!("{x:?}");
    s.split([' ', '{', '(']).next().unwrap_or("").to_string()
}

/// What a region's run does, step by step.
#[derive(Clone, Debug)]
enum Op {
    /// The data part of instruction i.
    Exec(usize),
    /// A call at instruction i, once its delay slots ran.
    Call(usize),
    /// Evaluate the condition `c` (31 for true) at instruction i and keep
    /// it for the next exit; `via` the target register pair of an
    /// indirect jump.
    Cond(u8, Option<(u8, u8)>),
    /// Leave the region (by the last condition kept).
    Exit(Exit),
    /// The label the next exit's jump names.
    Jump(Label),
}

#[derive(Clone, Debug, PartialEq, Eq)]
enum Exit {
    /// To the region with this key.
    Goto(String),
    /// A return through the return address.
    Return,
    /// Through the jump table named.
    Table(String),
}

/// Why a region cannot be checked.
#[derive(Debug)]
struct Unmodelled(String);

/// A function's code cut into regions.
struct Cfg {
    /// Each region's first instruction, in order.
    starts: Vec<usize>,
    /// Each region's key, as its start is reached.
    keys: Vec<String>,
    /// Region index by start.
    at: HashMap<usize, usize>,
    /// Loop ends: the last instruction of a body -> its top.
    loop_end: HashMap<usize, usize>,
    /// Label -> instruction.
    labels: HashMap<Label, usize>,
}

fn is_jump_table(mi: &MachInstr) -> Option<&str> {
    mi.reloc.as_ref().filter(|r| r.kind == RelocKind::JumpTable).map(|r| r.symbol.as_str())
}

fn cfg(code: &[MachInstr], labels: &HashMap<Label, usize>) -> Cfg {
    let n = code.len();
    let mut reasons: BTreeMap<usize, Vec<String>> = BTreeMap::new();
    let mut add = |i: usize, why: String| {
        if i <= n {
            reasons.entry(i).or_default().push(why);
        }
    };
    add(0, "entry".into());
    let mut loop_end = HashMap::default();
    for (i, mi) in code.iter().enumerate() {
        if let Some(sym) = is_jump_table(mi) {
            for l in crate::isel::jump_table_targets(sym).unwrap_or_default() {
                if let Some(&t) = labels.get(&l) {
                    add(t, format!("L{l}"));
                }
            }
        }
        if mi.is_asm() {
            add(i, format!("asm{}", asm_ordinal(code, i)));
            add(i + 1, format!("asm{}+", asm_ordinal(code, i)));
        }
        match mi.instr {
            Instruction::Branch { call: false, cond, target: BranchTarget::PcRelative(l), delayed, .. }
                if mi.reloc.is_none() =>
            {
                if let Some(&t) = labels.get(&(l as Label)) {
                    add(t, format!("L{l}"));
                }
                if cond == 31 {
                    add(i + if delayed { 3 } else { 1 }, format!("after{l}"));
                }
            }
            // The end label is at the place after the body (the last
            // instruction of the body is the one before it).
            Instruction::DoLoop { end_pc, .. } => {
                if let Some(&e) = labels.get(&(end_pc as Label)) {
                    add(i + 1, format!("top{end_pc}"));
                    add(e, format!("exit{end_pc}"));
                    if e > i + 1 {
                        loop_end.insert(e - 1, i + 1);
                    }
                }
            }
            Instruction::IndirectBranch { call: false, cond: 31, delayed, .. } => {
                add(i + if delayed { 3 } else { 1 }, "afterret".into());
            }
            _ => {}
        }
    }
    let mut starts = Vec::new();
    let mut keys = Vec::new();
    for (i, mut why) in reasons {
        if i >= n {
            continue;
        }
        why.sort();
        why.dedup();
        // The place after a return or jump that nothing else names is
        // dead code; its key is its ordinal among such places.
        starts.push(i);
        keys.push(why.join(","));
    }
    // Keys made unique by ordinal where they repeat (afterret).
    let mut seen: HashMap<String, usize> = HashMap::default();
    for k in keys.iter_mut() {
        let c = seen.entry(k.clone()).or_insert(0);
        if *c > 0 {
            k.push_str(&format!("#{c}"));
        }
        *c += 1;
    }
    let at = starts.iter().enumerate().map(|(r, &s)| (s, r)).collect();
    Cfg { starts, keys, at, loop_end, labels: labels.clone() }
}

fn asm_ordinal(code: &[MachInstr], i: usize) -> usize {
    code[..i].iter().filter(|m| m.is_asm()).count()
}

impl Cfg {
    fn end(&self, r: usize, n: usize) -> usize {
        self.starts.get(r + 1).copied().unwrap_or(n)
    }
    fn key_at(&self, i: usize) -> String {
        self.at.get(&i).map(|&r| self.keys[r].clone()).unwrap_or_else(|| format!("@{i}"))
    }
    /// The steps of region r.
    fn ops(&self, code: &[MachInstr], r: usize) -> Result<Vec<Op>, Unmodelled> {
        let (s, e) = (self.starts[r], self.end(r, code.len()));
        let mut ops = Vec::new();
        let mut i = s;
        let mut open = true;
        while i < e {
            let mi = &code[i];
            let mut next = i + 1;
            let slots = |ops: &mut Vec<Op>, i: usize| -> Result<(), Unmodelled> {
                for k in 1..=2 {
                    if i + k >= code.len() || Self::control(&code[i + k].instr) {
                        return Err(Unmodelled(format!("delay slot {} of {i}", i + k)));
                    }
                    ops.push(Op::Exec(i + k));
                }
                Ok(())
            };
            match mi.instr {
                Instruction::Branch { call: false, cond, target: BranchTarget::PcRelative(l), delayed, .. }
                    if mi.reloc.is_none() =>
                {
                    let t = *self.labels.get(&(l as Label)).ok_or_else(|| Unmodelled(format!("label {l}")))?;
                    ops.push(Op::Cond(cond, None));
                    if delayed {
                        slots(&mut ops, i)?;
                        next = i + 3;
                    }
                    ops.push(Op::Jump(l as Label));
                    ops.push(Op::Exit(Exit::Goto(self.key_at(t))));
                    if cond == 31 {
                        open = false;
                    }
                }
                Instruction::CJump { delayed, .. } => {
                    if delayed {
                        slots(&mut ops, i)?;
                        next = i + 3;
                    }
                    ops.push(Op::Call(i));
                }
                Instruction::IndirectBranch { call, cond, pm_i, pm_m, delayed, compute: None, .. } => {
                    if call {
                        if cond != 31 {
                            return Err(Unmodelled(format!("conditional indirect call at {i}")));
                        }
                        if delayed {
                            slots(&mut ops, i)?;
                            next = i + 3;
                        }
                        ops.push(Op::Call(i));
                    } else {
                        ops.push(Op::Cond(cond, Some((pm_i, pm_m))));
                        if delayed {
                            slots(&mut ops, i)?;
                            next = i + 3;
                        }
                        ops.push(Op::Exit(match is_jump_table(mi) {
                            Some(t) => Exit::Table(t.to_string()),
                            None => Exit::Return,
                        }));
                        if cond == 31 {
                            open = false;
                        }
                    }
                }
                ref x if Self::control(x) => {
                    if !matches!(x, Instruction::DoLoop { .. }) {
                        return Err(Unmodelled(format!("{} at {i}", name(x))));
                    }
                    ops.push(Op::Exec(i));
                }
                _ => ops.push(Op::Exec(i)),
            }
            // A loop's back edge leaves after its last instruction.
            for k in i..next {
                if let Some(&top) = self.loop_end.get(&k) {
                    ops.push(Op::Cond(15, None));
                    ops.push(Op::Exit(Exit::Goto(self.key_at(top))));
                }
            }
            if !open {
                return Ok(ops);
            }
            i = next;
        }
        if e < code.len() {
            ops.push(Op::Cond(31, None));
            ops.push(Op::Exit(Exit::Goto(self.key_at(e))));
        } else {
            ops.push(Op::Cond(31, None));
            ops.push(Op::Exit(Exit::Goto("end".into())));
        }
        Ok(ops)
    }

    fn control(x: &Instruction) -> bool {
        matches!(
            x,
            Instruction::Branch { .. }
                | Instruction::BranchCompute { .. }
                | Instruction::CJump { .. }
                | Instruction::CJumpPc { .. }
                | Instruction::IndirectBranch { .. }
                | Instruction::JumpElseMove { .. }
                | Instruction::Return { .. }
                | Instruction::DoLoop { .. }
                | Instruction::DoUntil { .. }
                | Instruction::Idle
                | Instruction::EmuIdle
        )
    }
}

/// The symbolic machine state, with a record of what was read before it
/// was written (for liveness).
struct Sim<'a> {
    terms: &'a mut Terms,
    st: HashMap<Loc, T>,
    /// The M registers the code never writes, at their ABI values.
    fixed_m: [Option<u32>; 16],
    used: Set,
    defd: Set,
}

/// The ABI's fixed modifier values.
const FIXED_M: [(u8, u32); 6] = [(5, 0), (6, 1), (7, u32::MAX), (13, 0), (14, 1), (15, u32::MAX)];

impl<'a> Sim<'a> {
    fn new(terms: &'a mut Terms, fixed_m: [Option<u32>; 16]) -> Self {
        Sim { terms, st: HashMap::default(), fixed_m, used: Set::default(), defd: Set::default() }
    }
    fn rd(&mut self, l: Loc) -> T {
        if !self.defd.has(l) {
            self.used.add(l);
        }
        if let Some(&t) = self.st.get(&l) {
            return t;
        }
        if (M..M + 16).contains(&l) {
            if let Some(v) = self.fixed_m[(l - M) as usize] {
                return self.terms.konst(v);
            }
        }
        self.terms.mk(Node::Init(l))
    }
    fn set(&mut self, l: Loc, t: T) {
        self.defd.add(l);
        self.st.insert(l, t);
    }
    fn get(&mut self, l: Loc) -> T {
        match self.st.get(&l) {
            Some(&t) => t,
            None => {
                if (M..M + 16).contains(&l) {
                    if let Some(v) = self.fixed_m[(l - M) as usize] {
                        return self.terms.konst(v);
                    }
                }
                self.terms.mk(Node::Init(l))
            }
        }
    }
    fn r(&mut self, x: u32) -> T {
        self.rd((x & 15) as Loc)
    }
    fn rd_ureg(&mut self, u: u32) -> T {
        if u == ASTATX {
            let parts = [ALUF, MULF, SHFF, CACC, BTF].map(|l| self.rd(l)).to_vec();
            return self.terms.app("astat", parts);
        }
        self.rd(ureg_loc(u))
    }
    /// The writes of a universal register.
    fn wr_ureg(&mut self, u: u32, t: T, w: &mut Vec<(Loc, T)>) {
        match u {
            ASTATX => {
                for (k, l) in [ALUF, MULF, SHFF, CACC, BTF].into_iter().enumerate() {
                    let p = self.terms.app(format!("astat.{k}"), vec![t]);
                    w.push((l, p));
                }
            }
            // PX is PX2:PX1.
            0x6B..=0x6D => {
                for c in 0x6Bu32..=0x6D {
                    let p = if c == u {
                        t
                    } else {
                        let old = self.get(ureg_loc(c));
                        self.terms.app(format!("px{u:x}->{c:x}"), vec![t, old])
                    };
                    w.push((ureg_loc(c), p));
                }
            }
            _ => w.push((ureg_loc(u), t)),
        }
    }
    fn cond(&mut self, c: u8) -> Option<T> {
        let c = c & 31;
        if c == 31 {
            return None;
        }
        if c >= 16 {
            let p = self.cond(c - 16)?;
            return Some(self.terms.app("not", vec![p]));
        }
        let l = match c {
            0..=4 => ALUF,
            5 | 6 => MULF,
            7 | 8 => SHFF,
            9..=12 => FLAGS_REG,
            13 => BTF,
            14 => OTHER,
            _ => LOOP,
        };
        let f = self.rd(l);
        Some(self.terms.app(format!("cond{c}"), vec![f]))
    }

    /// The writes of a compute, all reads done first.
    fn compute(&mut self, op: &ComputeOp, w: &mut Vec<(Loc, T)>) {
        let mode = self.rd(MODE1);
        match *op {
            ComputeOp::Alu(a) => self.alu(&a, mode, w),
            ComputeOp::Falu(f) => self.falu(&f, mode, w),
            ComputeOp::Mul(m) => self.mul(&m, mode, w),
            ComputeOp::Shift(s) => self.shift(&s, mode, w),
            ComputeOp::Dfalu(d) => {
                let (rs, ws) = d.regs();
                let mut ins: Vec<T> = rs.iter().map(|&x| self.r(x)).collect();
                ins.push(mode);
                let key = format!("df.{}", name(&d));
                for (k, &x) in ws.iter().enumerate() {
                    let t = self.terms.app(format!("{key}.{k}"), ins.clone());
                    w.push(((x & 15) as Loc, t));
                }
                let f = self.terms.app(format!("{key}.f"), ins.clone());
                w.push((ALUF, f));
                if matches!(d, DfaluOp::Comp { .. }) {
                    ins.push(self.rd(CACC));
                    let t = self.terms.app("cacc", ins);
                    w.push((CACC, t));
                }
            }
            ComputeOp::Dmul(d) => {
                let (rs, ws) = d.regs();
                let mut ins: Vec<T> = rs.iter().map(|&x| self.r(x)).collect();
                ins.push(mode);
                let key = format!("dm.{}", name(&d));
                for (k, &x) in ws.iter().enumerate() {
                    let t = self.terms.app(format!("{key}.{k}"), ins.clone());
                    w.push(((x & 15) as Loc, t));
                }
                for (l, s) in [(MULF, "f"), (MRF, "mrf"), (MRB, "mrb")] {
                    let t = self.terms.app(format!("{key}.{s}"), ins.clone());
                    w.push((l, t));
                }
            }
            ComputeOp::Multi(mo) => self.multi(&mo, mode, w),
        }
    }

    fn alu(&mut self, a: &AluOp, mode: T, w: &mut Vec<(Loc, T)>) {
        use AluOp::*;
        let (rn, xs): (Option<u32>, Vec<u32>) = match *a {
            Add { rn, rx, ry }
            | Sub { rn, rx, ry }
            | AddCi { rn, rx, ry }
            | SubCi { rn, rx, ry }
            | Avg { rn, rx, ry }
            | And { rn, rx, ry }
            | Or { rn, rx, ry }
            | Xor { rn, rx, ry }
            | Min { rn, rx, ry }
            | Max { rn, rx, ry }
            | Clip { rn, rx, ry } => (Some(rn), vec![rx, ry]),
            Comp { rx, ry } | CompU { rx, ry } => (None, vec![rx, ry]),
            Pass { rn, rx }
            | Neg { rn, rx }
            | PassCi { rn, rx }
            | PassCiMinus1 { rn, rx }
            | Inc { rn, rx }
            | Dec { rn, rx }
            | Abs { rn, rx }
            | Not { rn, rx } => (Some(rn), vec![rx]),
        };
        let mut ins: Vec<T> = xs.iter().map(|&x| self.r(x)).collect();
        ins.push(mode);
        if matches!(a, AddCi { .. } | SubCi { .. } | PassCi { .. } | PassCiMinus1 { .. }) {
            ins.push(self.rd(ALUF));
        }
        let key = format!("a.{}", name(a));
        if let Some(rn) = rn {
            // A fixed-point PASS moves its operand's value.
            let t = if matches!(a, Pass { .. }) { ins[0] } else { self.terms.app(key.clone(), ins.clone()) };
            w.push(((rn & 15) as Loc, t));
        }
        // A PASS of a logical operation's result sets the flags as the
        // operation did: AZ and AN by the value, AV and AC clear.
        let f = match (&a, &self.terms.nodes[ins[0] as usize]) {
            (Pass { .. }, Node::App(k, args)) if ["a.And", "a.Or", "a.Xor", "a.Not"].contains(&k.as_str()) && args.last() == Some(&mode) => {
                let (k, args) = (k.clone(), args.clone());
                self.terms.app(format!("{k}.f"), args)
            }
            _ => self.terms.app(format!("{key}.f"), ins.clone()),
        };
        w.push((ALUF, f));
        if rn.is_none() {
            ins.push(self.rd(CACC));
            let t = self.terms.app("cacc", ins);
            w.push((CACC, t));
        }
    }

    fn falu(&mut self, f: &FaluOp, mode: T, w: &mut Vec<(Loc, T)>) {
        use FaluOp::*;
        let (rn, xs): (Option<u32>, Vec<u32>) = match *f {
            Add { rn, rx, ry }
            | Sub { rn, rx, ry }
            | Avg { rn, rx, ry }
            | AbsAdd { rn, rx, ry }
            | AbsSub { rn, rx, ry }
            | Scalb { rn, rx, ry }
            | FixBy { rn, rx, ry }
            | FloatBy { rn, rx, ry }
            | TruncBy { rn, rx, ry }
            | Copysign { rn, rx, ry }
            | Min { rn, rx, ry }
            | Max { rn, rx, ry }
            | Clip { rn, rx, ry } => (Some(rn), vec![rx, ry]),
            Comp { rx, ry } => (None, vec![rx, ry]),
            Pass { rn, rx }
            | Neg { rn, rx }
            | Rnd { rn, rx }
            | Mant { rn, rx }
            | Abs { rn, rx }
            | Logb { rn, rx }
            | Recips { rn, rx }
            | Rsqrts { rn, rx }
            | Fix { rn, rx }
            | Float { rn, rx }
            | Trunc { rn, rx } => (Some(rn), vec![rx]),
        };
        let mut ins: Vec<T> = xs.iter().map(|&x| self.r(x)).collect();
        ins.push(mode);
        let key = format!("f.{}", name(f));
        if let Some(rn) = rn {
            let t = self.terms.app(key.clone(), ins.clone());
            w.push(((rn & 15) as Loc, t));
        }
        let fl = self.terms.app(format!("{key}.f"), ins.clone());
        w.push((ALUF, fl));
        if rn.is_none() {
            ins.push(self.rd(CACC));
            let t = self.terms.app("cacc", ins);
            w.push((CACC, t));
        }
    }

    fn mr(m: Mr) -> Loc {
        match m {
            Mr::F => MRF,
            Mr::B => MRB,
        }
    }

    fn mul(&mut self, m: &MulOp, mode: T, w: &mut Vec<(Loc, T)>) {
        use MulOp::*;
        let key = format!("m.{}", name(m));
        let (out, mut ins, keyx): (Option<Loc>, Vec<T>, String) = match *m {
            Fix { dst, acc, m: md, rx, ry } => {
                let mut ins = vec![self.r(rx), self.r(ry)];
                let acck = match acc {
                    MulAcc::None => "".to_string(),
                    MulAcc::Add(r) => {
                        ins.push(self.rd(Self::mr(r)));
                        format!("+{}", r.name())
                    }
                    MulAcc::Sub(r) => {
                        ins.push(self.rd(Self::mr(r)));
                        format!("-{}", r.name())
                    }
                };
                let out = match dst {
                    MulDst::Reg(r) => (r & 15) as Loc,
                    MulDst::Mr(r) => Self::mr(r),
                };
                (Some(out), ins, format!("{key}{acck}.{}", modk(md)))
            }
            Sat { rn, mr, signed, frac } => {
                let ins = vec![self.rd(Self::mr(mr))];
                (Some(rn.map(|r| (r & 15) as Loc).unwrap_or(Self::mr(mr))), ins, format!("{key}.{signed}.{frac}"))
            }
            Rnd { rn, mr, signed } => {
                let ins = vec![self.rd(Self::mr(mr))];
                (Some(rn.map(|r| (r & 15) as Loc).unwrap_or(Self::mr(mr))), ins, format!("{key}.{signed}"))
            }
            Clr(mr) => (Some(Self::mr(mr)), vec![], key.clone()),
            FMul { rn, rx, ry } => (Some((rn & 15) as Loc), vec![self.r(rx), self.r(ry)], key.clone()),
            ReadMr0f { rn } | ReadMr1f { rn } | ReadMr2f { rn } => {
                (Some((rn & 15) as Loc), vec![self.rd(MRF)], key.clone())
            }
            ReadMr0b { rn } | ReadMr1b { rn } | ReadMr2b { rn } => {
                (Some((rn & 15) as Loc), vec![self.rd(MRB)], key.clone())
            }
            WriteMr0f { rn } | WriteMr1f { rn } | WriteMr2f { rn } => {
                (Some(MRF), vec![self.r(rn), self.rd(MRF)], key.clone())
            }
            WriteMr0b { rn } | WriteMr1b { rn } | WriteMr2b { rn } => {
                (Some(MRB), vec![self.r(rn), self.rd(MRB)], key.clone())
            }
        };
        ins.push(mode);
        if let Some(o) = out {
            let t = self.terms.app(keyx.clone(), ins.clone());
            w.push((o, t));
        }
        let f = self.terms.app(format!("{keyx}.f"), ins);
        w.push((MULF, f));
    }

    fn shift(&mut self, s: &ShiftOp, mode: T, w: &mut Vec<(Loc, T)>) {
        use ShiftOp::*;
        let key = format!("s.{}", name(s));
        let (rn, xs, fifo): (Option<u32>, Vec<u32>, bool) = match *s {
            Lshift { rn, rx, ry }
            | Ashift { rn, rx, ry }
            | Rot { rn, rx, ry }
            | Bclr { rn, rx, ry }
            | Bset { rn, rx, ry }
            | Btgl { rn, rx, ry }
            | Fext { rn, rx, ry }
            | Fdep { rn, rx, ry }
            | FextSe { rn, rx, ry }
            | FdepSe { rn, rx, ry } => (Some(rn), vec![rx, ry], false),
            OrLshift { rn, rx, ry } | OrAshift { rn, rx, ry } | OrFdep { rn, rx, ry } | OrFdepSe { rn, rx, ry } => {
                (Some(rn), vec![rx, ry, rn], false)
            }
            Btst { rx, ry } => (None, vec![rx, ry], false),
            Exp { rn, rx } | ExpEx { rn, rx } | Leftz { rn, rx } | Lefto { rn, rx } | Fpack { rn, rx } | Funpack { rn, rx } => {
                (Some(rn), vec![rx], false)
            }
            Bitdep { rx, ry } => (None, vec![rx, ry], true),
            Bitext { rn, rx, .. } => (Some(rn), vec![rx], true),
            BffwrpRead { rn } => (Some(rn), vec![], true),
            BffwrpWrite { rx } => (None, vec![rx], true),
        };
        let mut ins: Vec<T> = xs.iter().map(|&x| self.r(x)).collect();
        ins.push(mode);
        if fifo {
            ins.push(self.rd(BFF));
            let t = self.terms.app(format!("{key}.{s:?}.bff"), ins.clone());
            w.push((BFF, t));
        }
        if let Some(rn) = rn {
            let t = self.terms.app(key.clone(), ins.clone());
            w.push(((rn & 15) as Loc, t));
        }
        let f = self.terms.app(format!("{key}.f"), ins);
        w.push((SHFF, f));
    }

    fn multi(&mut self, mo: &MultiOp, mode: T, w: &mut Vec<(Loc, T)>) {
        match *mo {
            MultiOp::MulAlu { fp, mul_sel, alu_sel, rm, ra, rxm, rym, rxa, rya } => {
                let (xm, ym, xa, ya) = (rxm & 3, 4 + (rym & 3), 8 + (rxa & 3), 12 + (rya & 3));
                let mulop = if fp {
                    MulOp::FMul { rn: rm, rx: xm, ry: ym }
                } else {
                    let (dst, acc, m) = match mul_sel {
                        0 => (MulDst::Reg(rm), MulAcc::None, MulMod::SSFR),
                        1 => (MulDst::Mr(Mr::F), MulAcc::Add(Mr::F), MulMod::SSF),
                        2 => (MulDst::Reg(rm), MulAcc::Add(Mr::F), MulMod::SSFR),
                        3 => (MulDst::Mr(Mr::F), MulAcc::Sub(Mr::F), MulMod::SSF),
                        _ => (MulDst::Reg(rm), MulAcc::Sub(Mr::F), MulMod::SSFR),
                    };
                    MulOp::Fix { dst, acc, m, rx: xm, ry: ym }
                };
                self.mul(&mulop, mode, w);
                if fp {
                    let f = match alu_sel {
                        0 => FaluOp::Add { rn: ra, rx: xa, ry: ya },
                        1 => FaluOp::Sub { rn: ra, rx: xa, ry: ya },
                        2 => FaluOp::FloatBy { rn: ra, rx: xa, ry: ya },
                        3 => FaluOp::FixBy { rn: ra, rx: xa, ry: ya },
                        4 => FaluOp::Avg { rn: ra, rx: xa, ry: ya },
                        5 => FaluOp::Abs { rn: ra, rx: xa },
                        6 => FaluOp::Max { rn: ra, rx: xa, ry: ya },
                        _ => FaluOp::Min { rn: ra, rx: xa, ry: ya },
                    };
                    self.falu(&f, mode, w);
                } else {
                    let a = match alu_sel {
                        0 => AluOp::Add { rn: ra, rx: xa, ry: ya },
                        1 => AluOp::Sub { rn: ra, rx: xa, ry: ya },
                        _ => AluOp::Avg { rn: ra, rx: xa, ry: ya },
                    };
                    self.alu(&a, mode, w);
                }
            }
            MultiOp::MulDualAddSub { fp, rm, ra, rs, rxm, rym, rxa, rya } => {
                let (xm, ym, xa, ya) = (rxm & 3, 4 + (rym & 3), 8 + (rxa & 3), 12 + (rya & 3));
                let mulop = if fp {
                    MulOp::FMul { rn: rm, rx: xm, ry: ym }
                } else {
                    MulOp::Fix { dst: MulDst::Reg(rm), acc: MulAcc::None, m: MulMod::SSFR, rx: xm, ry: ym }
                };
                self.mul(&mulop, mode, w);
                self.dual(fp, ra, rs, xa, ya, mode, w);
            }
            MultiOp::DualAddSub { fp, ra, rs, rx, ry } => self.dual(fp, ra, rs, rx, ry, mode, w),
            MultiOp::DMulAddSub { sub, rm, ra, rxm, rym, rxa, rya } => {
                let mut v = Vec::new();
                self.compute(&ComputeOp::Dmul(DmulOp::Mul { rn: rm, rx: rxm & 3, ry: 4 + (rym & 3) }), &mut v);
                let a = if sub {
                    DfaluOp::Sub { rn: ra, rx: 8 + (rxa & 3), ry: 12 + (rya & 3) }
                } else {
                    DfaluOp::Add { rn: ra, rx: 8 + (rxa & 3), ry: 12 + (rya & 3) }
                };
                self.compute(&ComputeOp::Dfalu(a), &mut v);
                w.extend(v);
            }
        }
    }

    #[allow(clippy::too_many_arguments)]
    fn dual(&mut self, fp: bool, ra: u32, rs: u32, x: u32, y: u32, mode: T, w: &mut Vec<(Loc, T)>) {
        let ins = vec![self.r(x), self.r(y), mode];
        let p = if fp { "f" } else { "a" };
        let a = self.terms.app(format!("{p}.Add"), ins.clone());
        let s = self.terms.app(format!("{p}.Sub"), ins.clone());
        let f = self.terms.app(format!("{p}.dual.f"), ins);
        w.push(((ra & 15) as Loc, a));
        w.push(((rs & 15) as Loc, s));
        w.push((ALUF, f));
    }

    /// An access of memory: a load into `w`, or a store of `val`.
    fn access(&mut self, addr: T, width: u8, write: bool, ureg: u32, key: &str, w: &mut Vec<(Loc, T)>, mem: &mut T) {
        let wk = width;
        if write {
            let v = self.rd_ureg(ureg);
            let v = if key.is_empty() { v } else { self.terms.app(format!("st.{key}"), vec![v]) };
            *mem = self.terms.store(*mem, addr, wk, v);
        } else {
            let v = self.terms.load(*mem, addr, wk);
            let v = if key.is_empty() { v } else { self.terms.app(format!("ld.{key}"), vec![v]) };
            self.wr_ureg(ureg, v, w);
        }
    }

    /// I register `i` plus M register `m` (post-modify: the address is I,
    /// and I moves).
    fn dag(&mut self, i: u8, step: T, post: bool, w: &mut Vec<(Loc, T)>) -> T {
        let it = self.rd(I + i);
        let sum = self.terms.add_t(it, step);
        if post {
            w.push((I + i, sum));
            it
        } else {
            sum
        }
    }

    /// The writes of instruction `mi`'s data part.
    fn exec(&mut self, mi: &MachInstr) -> Result<(), Unmodelled> {
        let mut w: Vec<(Loc, T)> = Vec::new();
        let mut mem = self.rd_mem_lazy();
        let mem0 = mem;
        let mut cond: u8 = 31;
        let sym = mi.reloc.as_ref().filter(|r| r.kind == RelocKind::Addr24).map(|r| r.symbol.clone());
        match mi.instr {
            Instruction::Nop | Instruction::Sync => {}
            Instruction::LoadImm { ureg, value } => {
                let t = match (&sym, is_jump_table(mi)) {
                    (Some(s), _) => self.terms.mk(Node::Sym(s.clone(), value as i32 as i64)),
                    (None, Some(s)) => self.terms.mk(Node::Sym(s.to_string(), value as i32 as i64)),
                    _ => self.terms.konst(value),
                };
                self.wr_ureg(ureg, t, &mut w);
            }
            Instruction::Compute { cond: c, compute } => {
                cond = c;
                self.compute(&compute, &mut w);
            }
            Instruction::ComputeLoadStore { compute, access, dreg, offset, cond: c } => {
                cond = c;
                if let Some(op) = compute {
                    self.compute(&op, &mut w);
                }
                let i = (access.i_reg & 7) + if access.pm { 8 } else { 0 };
                let k = self.terms.konst(offset as i32 as u32);
                let a = self.dag(i, k, access.post_modify, &mut w);
                self.access(a, W_WORD, access.write, dreg, "", &mut w, &mut mem);
            }
            Instruction::UregDagMove { pm, write, ureg, i_reg, m_reg, cond: c, compute, post_modify, lw } => {
                cond = c;
                if let Some(op) = compute {
                    self.compute(&op, &mut w);
                }
                let g = if pm { 8 } else { 0 };
                let mt = self.rd(M + (m_reg & 7) + g);
                let a = self.dag((i_reg & 7) + g, mt, post_modify, &mut w);
                self.long_access(a, lw, write, ureg, &mut w, &mut mem)?;
            }
            Instruction::UregMemAccess { pm, i_reg, write, lw, ureg, offset } => {
                let g = if pm { 8 } else { 0 };
                let k = self.terms.konst(offset as u32);
                let a = self.dag((i_reg & 7) + g, k, false, &mut w);
                self.long_access(a, lw, write, ureg, &mut w, &mut mem)?;
            }
            Instruction::UregAbsAccess { write, ureg, addr, lw, .. } => {
                let a = match &sym {
                    Some(s) => self.terms.mk(Node::Sym(s.clone(), addr as i32 as i64)),
                    None => self.terms.konst(addr),
                };
                self.long_access(a, lw, write, ureg, &mut w, &mut mem)?;
            }
            Instruction::ImmStore { pm, i_reg, m_reg, value } => {
                let g = if pm { 8 } else { 0 };
                let mt = self.rd(M + (m_reg & 7) + g);
                let a = self.dag((i_reg & 7) + g, mt, true, &mut w);
                let v = match mi.reloc.as_ref() {
                    Some(r) => self.terms.mk(Node::Sym(r.symbol.clone(), value as i32 as i64)),
                    None => self.terms.konst(value),
                };
                mem = self.terms.store(mem, a, W_WORD, v);
            }
            Instruction::DualMove { compute, dm, pm } => {
                if let Some(op) = compute {
                    self.compute(&op, &mut w);
                }
                // Both accesses read memory and registers as the
                // instruction starts.
                let mut stores = Vec::new();
                for (d, g) in [(dm, 0u8), (pm, 8u8)] {
                    let mt = self.rd(M + (d.m_reg & 7) + g);
                    let a = self.dag((d.i_reg & 7) + g, mt, true, &mut w);
                    if d.write {
                        let v = self.rd_ureg(d.dreg);
                        stores.push((a, v));
                    } else {
                        let v = self.terms.load(mem0, a, W_WORD);
                        self.wr_ureg(d.dreg, v, &mut w);
                    }
                }
                for (a, v) in stores {
                    mem = self.terms.store(mem, a, W_WORD, v);
                }
            }
            Instruction::Modify { i_reg, dst, value, width, bitrev } => {
                if bitrev {
                    return Err(Unmodelled(format!("{:?}", mi.instr)));
                }
                let it = self.rd(I + (i_reg & 15));
                // A scaled MODIFY's step depends on the address space: a
                // term of its own.
                let t = match width {
                    MemWidth::Normal => self.terms.add(it, value as i64),
                    _ => {
                        // The space is the address's own: two steps in a
                        // row are one of their sum, and none leaves it.
                        let key = format!("modify.{width:?}");
                        let (base, step) = match &self.terms.nodes[it as usize] {
                            Node::App(k2, xs) if *k2 == key && xs.len() == 2 => match self.terms.nodes[xs[1] as usize] {
                                Node::Const(c) => (xs[0], (c as i32).wrapping_add(value)),
                                _ => (it, value),
                            },
                            _ => (it, value),
                        };
                        if step == 0 {
                            base
                        } else {
                            let k = self.terms.konst(step as u32);
                            self.terms.app(key, vec![base, k])
                        }
                    }
                };
                w.push((I + (dst & 15), t));
            }
            Instruction::DagModify { pm, i_reg, dst, m_reg, width, cond: c, compute } => {
                cond = c;
                if let Some(op) = compute {
                    self.compute(&op, &mut w);
                }
                let g = if pm { 8 } else { 0 };
                let it = self.rd(I + (i_reg & 7) + g);
                let mt = self.rd(M + (m_reg & 7) + g);
                let t = match width {
                    MemWidth::Normal => self.terms.add_t(it, mt),
                    _ => self.terms.app(format!("modify.{width:?}"), vec![it, mt]),
                };
                w.push((I + (dst & 7) + g, t));
            }
            Instruction::UregTransfer { src_ureg, dst_ureg, cond: c, compute } => {
                cond = c;
                if let Some(op) = compute {
                    self.compute(&op, &mut w);
                }
                let v = self.rd_ureg(src_ureg);
                self.wr_ureg(dst_ureg, v, &mut w);
            }
            Instruction::URegMove { dest, src } => {
                let v = self.rd_ureg(src);
                self.wr_ureg(dest, v, &mut w);
            }
            Instruction::RegisterSwap { dreg, cdreg, cond: c, compute } => {
                cond = c;
                if let Some(op) = compute {
                    self.compute(&op, &mut w);
                }
                let a = self.rd_ureg(dreg);
                let b = self.rd_ureg(cdreg);
                self.wr_ureg(dreg, b, &mut w);
                self.wr_ureg(cdreg, a, &mut w);
            }
            Instruction::ImmShift { shift_type, sub_op, imm, rn, rx, data_hi, cond: c } => {
                cond = c;
                self.imm_shift(shift_type, sub_op, imm, rn, rx, data_hi, &mut w);
            }
            Instruction::ImmShiftMem { shift_type, sub_op, imm, rn, rx, len_hi, i_reg, m_reg, write, dreg, cond: c } => {
                cond = c;
                self.imm_shift(shift_type, sub_op, imm, rn, rx, len_hi, &mut w);
                let mt = self.rd(M + (m_reg & 15));
                let a = self.dag(i_reg & 15, mt, true, &mut w);
                self.access(a, W_WORD, write, dreg, "", &mut w, &mut mem);
            }
            Instruction::SubWordMove { width, write, ureg, addr, cond: c } => {
                cond = c;
                let bytes = match width {
                    SubWord::Bw | SubWord::Bwse => 1,
                    SubWord::Sw | SubWord::Swse => 2,
                };
                let a = match addr {
                    SubAddr::Dag { pm, i_reg, m_reg, post_modify } => {
                        let g = if pm { 8 } else { 0 };
                        let mt = self.rd(M + (m_reg & 7) + g);
                        self.dag((i_reg & 7) + g, mt, post_modify, &mut w)
                    }
                    SubAddr::Imm { pm, i_reg, offset, post_modify } => {
                        let g = if pm { 8 } else { 0 };
                        let k = self.terms.konst(offset as i32 as u32);
                        self.dag((i_reg & 7) + g, k, post_modify, &mut w)
                    }
                    SubAddr::Abs { addr } => match &sym {
                        Some(s) => self.terms.mk(Node::Sym(s.clone(), addr as i32 as i64)),
                        None => self.terms.konst(addr),
                    },
                };
                let key = match width {
                    SubWord::Bwse | SubWord::Swse => "se",
                    _ => "ze",
                };
                let k = if write { "" } else { key };
                self.access(a, 0x10 | bytes, write, ureg, k, &mut w, &mut mem);
            }
            Instruction::BitOp { op, sreg, data } => {
                let u = 0x70 | sreg as u32;
                let v = self.rd_ureg(u);
                let d = self.terms.konst(data);
                let t = self.terms.app(format!("bit{op}"), vec![v, d]);
                if op >= 3 {
                    // TST and XOR set BTF.
                    let old = self.rd(BTF);
                    let b = self.terms.app(format!("bit{op}.btf"), vec![t, old]);
                    w.push((BTF, b));
                } else {
                    self.wr_ureg(u, t, &mut w);
                }
            }
            Instruction::Rframe => {
                // I7 = I6, I6 = DM(0, I6).
                let i6 = self.rd(I + 6);
                let v = self.terms.load(mem, i6, W_WORD);
                w.push((I + 7, i6));
                w.push((I + 6, v));
            }
            Instruction::DoLoop { counter, .. } => {
                let c = match counter {
                    LoopCounter::Immediate(n) => self.terms.konst(n as u32),
                    LoopCounter::Ureg(u) => self.rd_ureg(u),
                };
                let old = self.rd(LOOP);
                let t = self.terms.app("do", vec![c, old]);
                w.push((LOOP, t));
            }
            ref x => return Err(Unmodelled(format!("{}", name(x)))),
        }
        if mem != mem0 {
            w.push((MEM, mem));
        }
        self.apply(cond, w);
        Ok(())
    }

    /// Memory, as one location: a store changes part of it, so it
    /// reads it too.
    fn rd_mem_lazy(&mut self) -> T {
        self.rd(MEM)
    }

    /// A word or long-word access of a universal register.
    fn long_access(&mut self, a: T, lw: bool, write: bool, ureg: u32, w: &mut Vec<(Loc, T)>, mem: &mut T) -> Result<(), Unmodelled> {
        if lw {
            // A long word moves a register and its neighbour (the pair).
            if ureg >= 0x10 {
                return Err(Unmodelled("long-word access of a non-data register".into()));
            }
            let lo = ureg & !1;
            if write {
                let v0 = self.r(lo);
                let v1 = self.r(lo + 1);
                let v = self.terms.app("pair", vec![v0, v1]);
                *mem = self.terms.store(*mem, a, W_LONG, v);
            } else {
                let v = self.terms.load(*mem, a, W_LONG);
                let v0 = self.terms.app("pair.0", vec![v]);
                let v1 = self.terms.app("pair.1", vec![v]);
                w.push((lo as Loc, v0));
                w.push(((lo + 1) as Loc, v1));
            }
            return Ok(());
        }
        self.access(a, W_WORD, write, ureg, "", w, mem);
        Ok(())
    }

    #[allow(clippy::too_many_arguments)]
    fn imm_shift(&mut self, shift_type: u8, sub_op: u8, imm: u8, rn: u32, rx: u32, hi: u8, w: &mut Vec<(Loc, T)>) {
        let mode = self.rd(MODE1);
        let key = format!("is.{shift_type}.{sub_op}.{imm}.{hi}");
        let mut ins = match (shift_type, sub_op) {
            (1, 0x4 | 0x6 | 0xF) => vec![],
            (1, 0xD) => vec![self.r(rx)],
            _ if sub_op & 8 != 0 => vec![self.r(rx), self.r(rn)],
            _ => vec![self.r(rx)],
        };
        ins.push(mode);
        if shift_type == 1 && matches!(sub_op, 0x4 | 0x6 | 0xD | 0xF) {
            ins.push(self.rd(BFF));
            let t = self.terms.app(format!("{key}.bff"), ins.clone());
            w.push((BFF, t));
        }
        if !matches!((shift_type, sub_op), (1, 0xD | 0xF) | (3, 3)) {
            let t = self.terms.app(key.clone(), ins.clone());
            w.push(((rn & 15) as Loc, t));
        }
        let f = self.terms.app(format!("{key}.f"), ins);
        w.push((SHFF, f));
    }

    /// Apply writes, under condition `c`.
    fn apply(&mut self, c: u8, w: Vec<(Loc, T)>) {
        let ct = self.cond(c);
        for (l, t) in w {
            let t = match ct {
                Some(c) => {
                    let old = self.rd(l);
                    self.terms.ite(c, t, old)
                }
                None => t,
            };
            self.set(l, t);
        }
    }

    /// A call of `mi`: what it reads, and the registers it leaves
    /// unknown.
    fn call(&mut self, mi: &MachInstr) {
        let callee = match mi.instr {
            Instruction::IndirectBranch { pm_i, pm_m, .. } => {
                let it = self.rd(I + 8 + (pm_i & 7));
                let mt = self.rd(M + 8 + (pm_m & 7));
                self.terms.add_t(it, mt)
            }
            _ => {
                let s = mi.reloc.as_ref().map(|r| r.symbol.clone()).unwrap_or_default();
                self.terms.mk(Node::Sym(s, 0))
            }
        };
        let sym = mi.reloc.as_ref().map(|r| r.symbol.as_str()).unwrap_or("");
        // The division helpers take their operands and do their work
        // in more registers than the C run-time model lets a function.
        // A run-time routine may take its operands anywhere: all data
        // registers count as read.
        let helper = crate::target::HELPERS.contains(&sym);
        let runtime = sym.starts_with("___") || sym.starts_with("__sel_");
        let mut ins = vec![callee, self.rd(MEM), self.rd(I + 6), self.rd(I + 7), self.rd(MODE1)];
        let args: Vec<u32> = if runtime { (0..16).collect() } else { vec![1, 4, 8, 12] };
        for a in args {
            ins.push(self.r(a));
        }
        // A callee sees none of a private frame, and leaves it as it was.
        let before = self.rd(MEM);
        if self.terms.private_frame {
            ins[1] = self.terms.strip_frame(before, 16);
        }
        let c = self.terms.app("call", ins);
        let mut clob: Vec<Loc> = vec![0, 1, 2, 4, 8, 12, I + 4, I + 12, ALUF, MULF, SHFF, CACC, BTF, MRF, MRB, BFF];
        if helper {
            clob.extend([3, 5, 6, 7]);
        }
        clob.extend([ureg_loc(0x6B), ureg_loc(0x6C), ureg_loc(0x6D)]);
        for l in clob {
            let t = self.terms.app(format!("call.{l}"), vec![c]);
            self.set(l, t);
        }
        let mut m = self.terms.app("call.mem", vec![c]);
        if self.terms.private_frame {
            m = self.terms.frame_over(before, m, 16);
        }
        self.set(MEM, m);
        let i7 = self.rd(I + 7);
        let t = self.terms.app("call.i7", vec![i7]);
        self.set(I + 7, t);
    }
}

fn modk(m: MulMod) -> String {
    format!("{}{}{}{}", m.x_signed as u8, m.y_signed as u8, m.frac as u8, m.round as u8)
}

/// A condition as a term and whether it holds.
type Lit = (T, bool);

/// One way out of a run: under the conditions `pc` (all of them hold),
/// through `exit` (by `via`, an indirect jump's target), with the state
/// `st`.
#[derive(Clone)]
struct Leaf {
    pc: Vec<Lit>,
    exit: Exit,
    via: Option<T>,
    st: HashMap<Loc, T>,
}

/// A condition term as a literal, a negation folded into its polarity.
fn lit(terms: &Terms, c: T, pos: bool) -> Lit {
    match &terms.nodes[c as usize] {
        Node::App(k, a) if k == "not" && a.len() == 1 => lit(terms, a[0], !pos),
        _ => (c, pos),
    }
}

/// A location's value in `st`, its entry value if `st` leaves it.
fn value(terms: &mut Terms, st: &HashMap<Loc, T>, l: Loc, fixed_m: &[Option<u32>; 16]) -> T {
    if let Some(&t) = st.get(&l) {
        return t;
    }
    if (M..M + 16).contains(&l) {
        if let Some(v) = fixed_m[(l - M) as usize] {
            return terms.konst(v);
        }
    }
    terms.mk(Node::Init(l))
}

/// Merge runs whose conditions differ only in their last literal, one
/// holding where the other does not, into one under their common
/// conditions, each location `if c then one else other`; until no two
/// merge.  Runs are merged only with the same way out.
fn merge(terms: &mut Terms, mut runs: Vec<Leaf>, fixed_m: &[Option<u32>; 16]) -> Vec<Leaf> {
    'again: loop {
        for i in 0..runs.len() {
            for j in 0..runs.len() {
                if i == j {
                    continue;
                }
                let (a, b) = (&runs[i], &runs[j]);
                let n = a.pc.len();
                if n == 0 || b.pc.len() != n || a.exit != b.exit || a.via != b.via || a.pc[..n - 1] != b.pc[..n - 1] {
                    continue;
                }
                let (ca, cb) = (a.pc[n - 1], b.pc[n - 1]);
                if ca.0 != cb.0 || !ca.1 || cb.1 {
                    continue;
                }
                let mut locs: Vec<Loc> = a.st.keys().chain(b.st.keys()).copied().collect();
                locs.sort();
                locs.dedup();
                let (sa, sb) = (a.st.clone(), b.st.clone());
                let mut st = HashMap::default();
                for l in locs {
                    let x = value(terms, &sa, l, fixed_m);
                    let y = value(terms, &sb, l, fixed_m);
                    st.insert(l, terms.ite(ca.0, x, y));
                }
                let leaf = Leaf { pc: a.pc[..n - 1].to_vec(), exit: a.exit.clone(), via: a.via, st };
                let (hi, lo) = (i.max(j), i.min(j));
                runs.remove(hi);
                runs.remove(lo);
                runs.push(leaf);
                continue 'again;
            }
        }
        return runs;
    }
}

/// Run region `r0` of `code` symbolically, and on into every region it
/// reaches that the other side does not have (`paired` false), states
/// meeting at such a region merged first, in code order; an edge back
/// into one is not modelled.  The ways out to paired regions, returns
/// and table jumps, merged likewise.
fn explore(
    code: &[MachInstr],
    g: &Cfg,
    r0: usize,
    paired: &dyn Fn(&str) -> bool,
    terms: &mut Terms,
    fixed_m: [Option<u32>; 16],
    seed: HashMap<Loc, T>,
) -> Result<Vec<Leaf>, Unmodelled> {
    let key_ix: HashMap<&str, usize> = g.keys.iter().enumerate().map(|(r, k)| (k.as_str(), r)).collect();
    let mut pending: BTreeMap<usize, Vec<Leaf>> = BTreeMap::new();
    let mut leaves = Vec::new();
    let mut work: Vec<(usize, Vec<Lit>, HashMap<Loc, T>)> = vec![(r0, Vec::new(), seed)];
    let mut visits = 0;
    loop {
        for (r, pc0, st0) in std::mem::take(&mut work) {
            visits += 1;
            if visits > 64 {
                return Err(Unmodelled("too many paths".into()));
            }
            let ops = g.ops(code, r)?;
            let mut sim = Sim::new(terms, fixed_m);
            sim.st = st0;
            let mut pc = pc0;
            let mut cond: (Option<Lit>, Option<T>) = (None, None);
            for op in &ops {
                match op {
                    Op::Jump(_) => {}
                    Op::Exec(i) => sim.exec(&code[*i])?,
                    Op::Call(i) => sim.call(&code[*i]),
                    Op::Cond(c, via) => {
                        let ct = sim.cond(*c).map(|t| lit(sim.terms, t, true));
                        let vt = via.map(|(pi, pm)| {
                            let it = sim.rd(I + 8 + (pi & 7));
                            let mt = sim.rd(M + 8 + (pm & 7));
                            sim.terms.add_t(it, mt)
                        });
                        cond = (ct, vt);
                    }
                    Op::Exit(e) => {
                        let (c, via) = std::mem::take(&mut cond);
                        let mut here = pc.clone();
                        if let Some(c) = c {
                            here.push(c);
                        }
                        let leaf = Leaf { pc: here, exit: e.clone(), via, st: sim.st.clone() };
                        match e {
                            Exit::Goto(k) if !paired(k) && key_ix.contains_key(k.as_str()) => {
                                let t = key_ix[k.as_str()];
                                if g.starts[t] <= g.starts[r] {
                                    return Err(Unmodelled(format!("a way back into region {k}, which the other side lacks")));
                                }
                                pending.entry(g.starts[t]).or_default().push(leaf);
                            }
                            _ => leaves.push(leaf),
                        }
                        match c {
                            Some((t, p)) => pc.push((t, !p)),
                            None => break,
                        }
                    }
                }
            }
        }
        let Some((start, runs)) = pending.pop_first() else { break };
        let r = g.at[&start];
        for leaf in merge(terms, runs, &fixed_m) {
            work.push((r, leaf.pc, leaf.st));
        }
    }
    Ok(merge(terms, leaves, &fixed_m))
}

/// A fact at a region's start: location `.0` holds location `.1`'s
/// value plus `.2` (an address offset; 0 for a copy).
type Fact = (Loc, Loc, i64);

/// The facts of that kind, among the R and I registers, true where each
/// region of `code` starts on every way into it, by a forward analysis
/// over the regions (None: no way in seen).  All regions get none if any
/// is not modelled, since its ways out are not known.
fn entry_facts(code: &[MachInstr], g: &Cfg, terms: &mut Terms, fixed_m: [Option<u32>; 16]) -> Vec<Option<Vec<Fact>>> {
    let n = g.starts.len();
    let none = vec![Some(Vec::new()); n];
    let ops: Vec<Vec<Op>> = match (0..n).map(|r| g.ops(code, r)).collect::<Result<Vec<_>, _>>() {
        Ok(o) => o,
        Err(_) => return none,
    };
    let key_ix: HashMap<&str, usize> = g.keys.iter().enumerate().map(|(r, k)| (k.as_str(), r)).collect();
    let mut facts: Vec<Option<Vec<Fact>>> = vec![None; n];
    if n > 0 {
        facts[0] = Some(Vec::new());
    }
    let regs: Vec<Loc> = (0..16).chain(I..I + 16).collect();
    // Facts only shrink: each way in meets the region's facts with its
    // own, until a whole round changes nothing.
    for _round in 0..100 {
        let mut changed = false;
        for r in 0..n {
            let Some(fin) = facts[r].clone() else { continue };
            let mut sim = Sim::new(terms, fixed_m);
            for &(l1, l2, k) in &fin {
                let base = sim.terms.mk(Node::Init(l2));
                let t = sim.terms.add(base, k);
                sim.st.insert(l1, t);
            }
            for op in &ops[r] {
                match op {
                    Op::Jump(_) => {}
                    Op::Exec(i) => {
                        if sim.exec(&code[*i]).is_err() {
                            return none;
                        }
                    }
                    Op::Call(i) => sim.call(&code[*i]),
                    Op::Cond(..) => {}
                    Op::Exit(Exit::Goto(k)) => {
                        let Some(&t) = key_ix.get(k.as_str()) else { continue };
                        let vals: Vec<T> = regs.iter().map(|&l| value(sim.terms, &sim.st, l, &fixed_m)).collect();
                        let mut here = Vec::new();
                        for (a, &la) in regs.iter().enumerate() {
                            let (_, b, off) = sim.terms.split(vals[a]);
                            let sym = matches!(sim.terms.nodes[vals[a] as usize], Node::Sym(..));
                            for (c, &lc) in regs.iter().enumerate() {
                                if c == a {
                                    continue;
                                }
                                if vals[c] == vals[a] {
                                    // One way round: the lower location
                                    // is the base.
                                    if la > lc {
                                        here.push((la, lc, 0));
                                    }
                                } else if !sym && off != 0 && vals[c] == b {
                                    here.push((la, lc, off));
                                }
                            }
                        }
                        // A fact about a location only in terms of
                        // region entry values stays true across the
                        // region only through this run: meet.
                        let new: Vec<Fact> = match &facts[t] {
                            None => here,
                            Some(old) => old.iter().copied().filter(|f| here.contains(f)).collect(),
                        };
                        if t == 0 {
                            continue;
                        }
                        if facts[t].as_ref() != Some(&new) {
                            facts[t] = Some(new);
                            changed = true;
                        }
                    }
                    Op::Exit(_) => {}
                }
            }
        }
        if !changed {
            // Keep only facts about a location whose own base has none
            // (no chains), so seeding one never reads another seeded.
            return facts
                .into_iter()
                .map(|f| {
                    f.map(|v| {
                        let lhs: Vec<Loc> = v.iter().map(|x| x.0).collect();
                        let mut out: Vec<Fact> = Vec::new();
                        for x in v {
                            if !lhs.contains(&x.1) && !out.iter().any(|y| y.0 == x.0) {
                                out.push(x);
                            }
                        }
                        out
                    })
                })
                .collect();
        }
    }
    none
}

/// The locations a return leaves the caller nothing in.
fn dead_at_return(l: Loc) -> bool {
    matches!(l, 2 | 4 | 8 | 12 | ALUF | MULF | SHFF | CACC | BTF | MRF | MRB | BFF | LOOP) || l == I + 4 || l == I + 12
}

/// Live-in sets of the regions of `code`, by liveness worked out here.
fn liveness(code: &[MachInstr], g: &Cfg, ops: &[Option<Vec<Op>>], fixed_m: [Option<u32>; 16], ret: Set) -> Vec<Set> {
    let n = g.starts.len();
    let mut all = Set::default();
    for l in 0..=255u8 {
        if l != OTHER || true {
            all.add(l);
        }
    }
    // Each step's uses and defs.
    let mut terms = Terms::default();
    let steps: Vec<Option<Vec<(Set, Set, Option<Exit>)>>> = ops
        .iter()
        .map(|o| {
            let o = o.as_ref()?;
            let mut v = Vec::new();
            for op in o {
                let mut sim = Sim::new(&mut terms, fixed_m);
                match op {
                    Op::Jump(_) => {}
                    Op::Exec(i) => {
                        if sim.exec(&code[*i]).is_err() {
                            return None;
                        }
                    }
                    Op::Call(i) => sim.call(&code[*i]),
                    Op::Cond(c, via) => {
                        sim.cond(*c);
                        if let Some((pi, pm)) = via {
                            sim.rd(I + 8 + (pi & 7));
                            sim.rd(M + 8 + (pm & 7));
                        }
                    }
                    Op::Exit(e) => {
                        v.push((Set::default(), Set::default(), Some(e.clone())));
                        continue;
                    }
                }
                v.push((sim.used, sim.defd, None));
            }
            Some(v)
        })
        .collect();
    let key_ix: HashMap<&str, usize> = g.keys.iter().enumerate().map(|(r, k)| (k.as_str(), r)).collect();
    let mut live = vec![Set::default(); n];
    let mut changed = true;
    while changed {
        changed = false;
        for r in (0..n).rev() {
            let mut s = Set::default();
            match &steps[r] {
                None => s = all,
                Some(v) => {
                    for (u, d, e) in v.iter().rev() {
                        match e {
                            Some(Exit::Goto(k)) => match key_ix.get(k.as_str()) {
                                Some(&t) => s.union(&live[t]),
                                None => s.union(&all),
                            },
                            Some(Exit::Return) => s.union(&ret),
                            Some(Exit::Table(t)) => {
                                for l in crate::isel::jump_table_targets(t).unwrap_or_default() {
                                    match g.labels.get(&l).and_then(|i| g.at.get(i)) {
                                        Some(&x) => s.union(&live[x]),
                                        None => s.union(&all),
                                    }
                                }
                            }
                            None => {
                                for l in d.iter() {
                                    s.del(l);
                                }
                                s.union(u);
                            }
                        }
                    }
                }
            }
            if s != live[r] {
                live[r] = s;
                changed = true;
            }
        }
    }
    live
}

/// What a check found.
#[derive(Default, Debug, Clone, Copy)]
pub struct Stats {
    pub regions: usize,
    pub checked: usize,
    pub unmodelled: usize,
    pub unpaired: usize,
}

/// Whether the checks run: `SELCC_MCHECK` set.
pub fn enabled() -> bool {
    static ON: std::sync::OnceLock<bool> = std::sync::OnceLock::new();
    *ON.get_or_init(|| std::env::var("SELCC_MCHECK").is_ok())
}

/// Whether an address in the frame may leave it: I6 copied anywhere
/// but into R2 for a callee's frame link, or an I register set from it.
fn frame_escapes(code: &[MachInstr]) -> bool {
    code.iter().any(|mi| match mi.instr {
        Instruction::URegMove { dest, src } => src == 0x16 && dest != 2,
        Instruction::UregTransfer { src_ureg, .. } => src_ureg == 0x16,
        Instruction::Modify { i_reg: 6, dst, .. } => dst != 6,
        Instruction::UregDagMove { write: true, ureg: 0x16, .. } | Instruction::UregMemAccess { write: true, ureg: 0x16, .. } => true,
        Instruction::DagModify { .. } => true,
        _ => mi.is_asm(),
    })
}

fn writes_m(code: &[MachInstr], terms: &mut Terms) -> [bool; 16] {
    let w = writes(code, terms);
    let mut out = [false; 16];
    for (k, o) in out.iter_mut().enumerate() {
        *o = w.has(M + k as u8);
    }
    out
}

/// Every location `code` writes somewhere (calls left out).
fn writes(code: &[MachInstr], terms: &mut Terms) -> Set {
    let mut out = Set::default();
    for mi in code {
        let mut sim = Sim::new(terms, [None; 16]);
        let _ = sim.exec(mi);
        out.union(&sim.defd);
    }
    out
}

/// Check that pass `pass` kept what `before` computes in `after`.
pub fn check(
    pass: &str,
    func: &str,
    before: &[MachInstr],
    bl: &HashMap<Label, usize>,
    after: &[MachInstr],
    al: &HashMap<Label, usize>,
) -> Result<Stats, String> {
    let (before, bl) = &loop_joins(before, bl);
    let (after, al) = &loop_joins(after, al);
    check_canon(pass, func, before, bl, after, al)
}

/// Until the loop ends are padded, a jump inside a hardware loop to the
/// place after its body stands for one to the body's end, where the
/// loop goes round: the code with that end made a NOP of its own, the
/// jump's label on it and the loop's end after it.
fn loop_joins(code: &[MachInstr], labels: &HashMap<Label, usize>) -> (Vec<MachInstr>, HashMap<Label, usize>) {
    let mut code = code.to_vec();
    let mut labels = labels.clone();
    let mut d = 0;
    while d < code.len() {
        let Instruction::DoLoop { end_pc, .. } = code[d].instr else {
            d += 1;
            continue;
        };
        let Some(&e) = labels.get(&(end_pc as Label)) else {
            d += 1;
            continue;
        };
        // Labels at the end that a jump from inside the body takes.
        let inner: Vec<Label> = labels
            .iter()
            .filter(|&(&l, &p)| {
                p == e
                    && l != end_pc as Label
                    && code[d + 1..e.min(code.len())].iter().any(|mi| {
                        matches!(mi.instr, Instruction::Branch { target: BranchTarget::PcRelative(t), .. } if t as Label == l)
                            && mi.reloc.is_none()
                    })
            })
            .map(|(&l, _)| l)
            .collect();
        if e <= d + 1 || inner.is_empty() {
            d += 1;
            continue;
        }
        code.insert(e, MachInstr { instr: Instruction::Nop, reloc: None });
        for (l, p) in labels.iter_mut() {
            if *p > e || (*p == e && !inner.contains(l)) {
                *p += 1;
            }
        }
        d += 1;
    }
    (code, labels)
}

fn check_canon(
    pass: &str,
    func: &str,
    before: &[MachInstr],
    bl: &HashMap<Label, usize>,
    after: &[MachInstr],
    al: &HashMap<Label, usize>,
) -> Result<Stats, String> {
    let mut stats = Stats::default();
    let gb = cfg(before, bl);
    let ga = cfg(after, al);
    let mut terms = Terms { private_frame: !frame_escapes(before) && !frame_escapes(after), ..Default::default() };
    let wb = writes_m(before, &mut terms);
    let wa = writes_m(after, &mut terms);
    let mut fixed_m = [None; 16];
    for (m, v) in FIXED_M {
        if !wb[m as usize] && !wa[m as usize] {
            fixed_m[m as usize] = Some(v);
        }
    }
    let ops_a: Vec<Option<Vec<Op>>> = (0..ga.starts.len()).map(|r| ga.ops(after, r).ok()).collect();
    let key_a: HashMap<&str, usize> = ga.keys.iter().enumerate().map(|(r, k)| (k.as_str(), r)).collect();
    stats.regions = gb.starts.len();
    let mut all = Set::default();
    for l in 0..=255u8 {
        all.add(l);
    }
    let key_b: HashMap<&str, usize> = gb.keys.iter().enumerate().map(|(r, k)| (k.as_str(), r)).collect();
    let facts = entry_facts(before, &gb, &mut terms, fixed_m);
    let in_a = |k: &str| key_a.contains_key(k);
    let in_b = |k: &str| key_b.contains_key(k);
    // A register the function writes that the caller keeps is saved by
    // the prologue and put back by the epilogue, both added after these
    // passes: at the return here it is dead.  One the code before the
    // pass never writes is not saved, and must come back unchanged.
    let saved = writes(before, &mut terms);
    let ret_live = {
        let mut s = all;
        for l in 0..=255u8 {
            let kept = l == 0 || l == 1 || l == I + 6 || l == I + 7 || l >= 96;
            if dead_at_return(l) || (saved.has(l) && !kept) {
                s.del(l);
            }
        }
        s
    };
    let live = liveness(after, &ga, &ops_a, fixed_m, ret_live);
    // A pass may move code across a region's edge (out of the region a
    // loop exits into, into the loop's last instruction, say): where a
    // region's way out into region k differs, k is run on from each way
    // into it, on both sides, and no longer checked alone; until the
    // check holds or an edge back into such a region stops it.
    let mut inlined: std::collections::BTreeSet<String> = std::collections::BTreeSet::new();
    let total = stats;
    let mut last = String::new();
    for _attempt in 0..8 {
        stats = total;
        let paired_a = |k: &str| in_a(k) && !inlined.contains(k);
        let paired_b = |k: &str| in_b(k) && !inlined.contains(k);
        let mut fail: Option<(String, Option<String>)> = None;
        for rb in 0..gb.starts.len() {
            if inlined.contains(&gb.keys[rb]) {
                continue;
            }
            let Some(&ra) = key_a.get(gb.keys[rb].as_str()) else {
                stats.unpaired += 1;
                continue;
            };
            // What the code before the pass keeps true where the region
            // starts, of locations the code after it reads there.
            let mut seed = HashMap::default();
            for &(l1, l2, k) in facts[rb].iter().flatten() {
                if live[ra].has(l1) && live[ra].has(l2) {
                    let base = terms.mk(Node::Init(l2));
                    seed.insert(l1, terms.add(base, k));
                }
            }
            terms.fresh_frame = gb.starts[rb] == 0 && ga.starts[ra] == 0 && !bl.values().any(|&i| i == 0) && !al.values().any(|&i| i == 0);
            let lb = explore(before, &gb, rb, &paired_a, &mut terms, fixed_m, seed.clone());
            let la = explore(after, &ga, ra, &paired_b, &mut terms, fixed_m, seed);
            let (Ok(lb), Ok(la)) = (&lb, &la) else {
                if std::env::var("SELCC_MCHECK").as_deref() == Ok("stats") {
                    eprintln!("mcheck unmodelled: {func} {pass} {}: {:?}", gb.keys[rb], lb.as_ref().err().or(la.as_ref().err()).map(|u| &u.0));
                }
                stats.unmodelled += 1;
                continue;
            };
            let place = format!("{func}: pass {pass}, region {} (before {}, after {})", gb.keys[rb], gb.starts[rb], ga.starts[ra]);
            let show_pc = |terms: &Terms, pc: &[Lit]| -> String {
                if pc.is_empty() {
                    return "always".into();
                }
                pc.iter().map(|&(t, p)| format!("{}{}", if p { "" } else { "not " }, terms.show(t, 5))).collect::<Vec<_>>().join(" and ")
            };
            let norm = |pc: &[Lit]| {
                let mut v = pc.to_vec();
                v.sort();
                v
            };
            if lb.len() != la.len() {
                let list = |terms: &Terms, l: &[Leaf]| {
                    l.iter().map(|x| format!("{:?} if {}", x.exit, show_pc(terms, &x.pc))).collect::<Vec<_>>().join("; ")
                };
                fail = Some((format!("{place}: the ways out differ:\n  before: {}\n  after:  {}", list(&terms, &lb), list(&terms, &la)), None));
                break;
            }
            let mut bad: Option<(String, Option<String>)> = None;
            for xa in la.iter() {
                let Some(xb) = lb.iter().find(|x| x.exit == xa.exit && norm(&x.pc) == norm(&xa.pc)) else {
                    let same: Vec<&Leaf> = lb.iter().filter(|x| x.exit == xa.exit).collect();
                    let others: Vec<String> = same.iter().map(|x| show_pc(&terms, &x.pc)).collect();
                    // With one such way before, where the conditions part.
                    let part = match same[..] {
                        [xb] if xb.pc.len() == xa.pc.len() => {
                            let (pb, pa) = (norm(&xb.pc), norm(&xa.pc));
                            pb.iter().zip(&pa).find(|(b, a)| b != a).map_or(String::new(), |(b, a)| {
                                let (db, da) = terms.first_diff(b.0, a.0);
                                format!("\n  first difference:\n    before: {}\n    after:  {}", terms.show(db, 6), terms.show(da, 6))
                            })
                        }
                        _ => String::new(),
                    };
                    fail = Some((
                        format!(
                            "{place}: the way out {:?} is taken under another condition:\n  before: {}\n  after:  {}{part}",
                            xa.exit,
                            others.join(" | "),
                            show_pc(&terms, &xa.pc)
                        ),
                        None,
                    ));
                    break;
                };
                if xb.via != xa.via {
                    let show = |t: Option<T>| t.map_or("-".to_string(), |t| terms.show(t, 8));
                    fail = Some((
                        format!(
                            "{place}: the indirect jump {:?} goes elsewhere:\n  before: {}\n  after:  {}{}",
                            xa.exit,
                            show(xb.via),
                            show(xa.via),
                            match (xb.via, xa.via) {
                                (Some(b), Some(a)) => {
                                    let (db, da) = terms.first_diff(b, a);
                                    format!("\n  first difference:\n    before: {}\n    after:  {}", terms.show(db, 6), terms.show(da, 6))
                                }
                                _ => String::new(),
                            }
                        ),
                        None,
                    ));
                    break;
                }
                let want = match &xa.exit {
                    Exit::Goto(key) => key_a.get(key.as_str()).map(|&t| live[t]).unwrap_or(all),
                    Exit::Return => ret_live,
                    Exit::Table(t) => {
                        let mut s = Set::default();
                        for l in crate::isel::jump_table_targets(t).unwrap_or_default() {
                            match ga.labels.get(&l).and_then(|i| ga.at.get(i)) {
                                Some(&x) => s.union(&live[x]),
                                None => s.union(&all),
                            }
                        }
                        s
                    }
                };
                for l in want.iter() {
                    let mut b = value(&mut terms, &xb.st, l, &fixed_m);
                    let mut a = value(&mut terms, &xa.st, l, &fixed_m);
                    // What the frame holds dies at the return, taken
                    // address or not.
                    if l == MEM && matches!(xa.exit, Exit::Return) {
                        b = terms.strip_frame(b, 16);
                        a = terms.strip_frame(a, 16);
                    }
                    if a != b && bad.is_none() {
                        let target = match &xa.exit {
                            Exit::Goto(k) => Some(k.clone()),
                            _ => None,
                        };
                        bad = Some((
                            format!(
                                "{place}: at the way out {:?} (if {}) {} differs:\n  before: {}\n  after:  {}\n  first difference:\n    before: {}\n    after:  {}",
                                xa.exit,
                                show_pc(&terms, &xa.pc),
                                loc_name(l),
                                terms.show(b, 8),
                                terms.show(a, 8),
                                terms.show(terms.first_diff(b, a).0, 6),
                                terms.show(terms.first_diff(b, a).1, 6)
                            ),
                            target,
                        ));
                    }
                }
                if bad.is_some() {
                    break;
                }
            }
            if bad.is_some() {
                fail = bad;
            }
            if fail.is_some() {
                break;
            }
            stats.checked += 1;
        }
        match fail {
            None => return Ok(stats),
            Some((msg, Some(k))) if k != gb.keys[0] && !inlined.contains(&k) && key_b.contains_key(k.as_str()) => {
                last = msg;
                inlined.insert(k);
            }
            Some((msg, _)) => return Err(msg),
        }
    }
    Err(last)
}

/// Check one pass, panicking on a difference (as the allocators'
/// self-checks do: code built past this is wrong).  Counts go to stderr
/// with SELCC_MCHECK=stats.
pub fn check_or_panic(
    pass: &str,
    func: &str,
    before: &[MachInstr],
    bl: &HashMap<Label, usize>,
    after: &[MachInstr],
    al: &HashMap<Label, usize>,
) {
    let t0 = std::time::Instant::now();
    match check(pass, func, before, bl, after, al) {
        Ok(s) => {
            if std::env::var("SELCC_MCHECK").as_deref() == Ok("stats") {
                eprintln!(
                    "mcheck stats: {func} {pass}: {} regions, {} checked, {} unmodelled, {} unpaired, {} ms",
                    s.regions,
                    s.checked,
                    s.unmodelled,
                    s.unpaired,
                    t0.elapsed().as_millis()
                );
            }
        }
        Err(e) => {
            if std::env::var("SELCC_MCHECK").as_deref() == Ok("verbose") {
                for (what, code, l) in [("before", before, bl), ("after", after, al)] {
                    eprintln!("=== {what} ===");
                    for (i, m) in code.iter().enumerate() {
                        let mut names: Vec<&Label> = l.iter().filter(|(_, &x)| x == i).map(|(k, _)| k).collect();
                        names.sort();
                        let sym = m.reloc.as_ref().map(|r| r.symbol.as_str()).unwrap_or("");
                        eprintln!("{i:5} {names:?} {:?} {sym}", m.instr);
                    }
                }
            }
            panic!("mcheck: {e}")
        }
    }
}

/// How an instruction uses a register field.
#[derive(Clone, Copy, PartialEq, Eq, Debug)]
enum Role {
    Use,
    Def,
    /// Read and written: an `OR` shift's destination, or a conditional
    /// write, which leaves the old value where the condition fails.
    Both,
}

/// The register fields of a compute, in a fixed order, with how it uses
/// each; false for a multifunction, whose fields name registers within
/// groups.
fn compute_fields(op: &ComputeOp, v: &mut Vec<(u32, Role)>) -> bool {
    use Role::*;
    match *op {
        ComputeOp::Alu(a) => {
            use AluOp::*;
            match a {
                Add { rn, rx, ry }
                | Sub { rn, rx, ry }
                | AddCi { rn, rx, ry }
                | SubCi { rn, rx, ry }
                | Avg { rn, rx, ry }
                | And { rn, rx, ry }
                | Or { rn, rx, ry }
                | Xor { rn, rx, ry }
                | Min { rn, rx, ry }
                | Max { rn, rx, ry }
                | Clip { rn, rx, ry } => v.extend([(rx, Use), (ry, Use), (rn, Def)]),
                Comp { rx, ry } | CompU { rx, ry } => v.extend([(rx, Use), (ry, Use)]),
                Pass { rn, rx }
                | Neg { rn, rx }
                | PassCi { rn, rx }
                | PassCiMinus1 { rn, rx }
                | Inc { rn, rx }
                | Dec { rn, rx }
                | Abs { rn, rx }
                | Not { rn, rx } => v.extend([(rx, Use), (rn, Def)]),
            }
        }
        ComputeOp::Falu(f) => {
            use FaluOp::*;
            match f {
                Add { rn, rx, ry }
                | Sub { rn, rx, ry }
                | Avg { rn, rx, ry }
                | AbsAdd { rn, rx, ry }
                | AbsSub { rn, rx, ry }
                | Scalb { rn, rx, ry }
                | FixBy { rn, rx, ry }
                | FloatBy { rn, rx, ry }
                | TruncBy { rn, rx, ry }
                | Copysign { rn, rx, ry }
                | Min { rn, rx, ry }
                | Max { rn, rx, ry }
                | Clip { rn, rx, ry } => v.extend([(rx, Use), (ry, Use), (rn, Def)]),
                Comp { rx, ry } => v.extend([(rx, Use), (ry, Use)]),
                Pass { rn, rx }
                | Neg { rn, rx }
                | Rnd { rn, rx }
                | Mant { rn, rx }
                | Abs { rn, rx }
                | Logb { rn, rx }
                | Recips { rn, rx }
                | Rsqrts { rn, rx }
                | Fix { rn, rx }
                | Float { rn, rx }
                | Trunc { rn, rx } => v.extend([(rx, Use), (rn, Def)]),
            }
        }
        ComputeOp::Mul(m) => {
            use MulOp::*;
            match m {
                Fix { dst, rx, ry, .. } => {
                    v.extend([(rx, Use), (ry, Use)]);
                    if let MulDst::Reg(r) = dst {
                        v.push((r, Def));
                    }
                }
                Sat { rn, .. } | Rnd { rn, .. } => v.extend(rn.map(|r| (r, Def))),
                Clr(_) => {}
                FMul { rn, rx, ry } => v.extend([(rx, Use), (ry, Use), (rn, Def)]),
                ReadMr0f { rn } | ReadMr1f { rn } | ReadMr2f { rn } | ReadMr0b { rn } | ReadMr1b { rn } | ReadMr2b { rn } => {
                    v.push((rn, Def))
                }
                WriteMr0f { rn } | WriteMr1f { rn } | WriteMr2f { rn } | WriteMr0b { rn } | WriteMr1b { rn } | WriteMr2b { rn } => {
                    v.push((rn, Use))
                }
            }
        }
        ComputeOp::Shift(sh) => {
            use ShiftOp::*;
            match sh {
                Lshift { rn, rx, ry }
                | Ashift { rn, rx, ry }
                | Rot { rn, rx, ry }
                | Bclr { rn, rx, ry }
                | Bset { rn, rx, ry }
                | Btgl { rn, rx, ry }
                | Fext { rn, rx, ry }
                | Fdep { rn, rx, ry }
                | FextSe { rn, rx, ry }
                | FdepSe { rn, rx, ry } => v.extend([(rx, Use), (ry, Use), (rn, Def)]),
                OrLshift { rn, rx, ry } | OrAshift { rn, rx, ry } | OrFdep { rn, rx, ry } | OrFdepSe { rn, rx, ry } => {
                    v.extend([(rx, Use), (ry, Use), (rn, Both)])
                }
                Btst { rx, ry } | Bitdep { rx, ry } => v.extend([(rx, Use), (ry, Use)]),
                Exp { rn, rx } | ExpEx { rn, rx } | Leftz { rn, rx } | Lefto { rn, rx } | Fpack { rn, rx } | Funpack { rn, rx } => {
                    v.extend([(rx, Use), (rn, Def)])
                }
                Bitext { rn, rx, .. } => v.extend([(rx, Use), (rn, Def)]),
                BffwrpRead { rn } => v.push((rn, Def)),
                BffwrpWrite { rx } => v.push((rx, Use)),
            }
        }
        // These name registers already before allocation.
        ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) | ComputeOp::Multi(_) => return false,
    }
    true
}

/// The register fields of an instruction, or None for a form this
/// check does not take apart.
fn reg_fields(instr: &Instruction) -> Option<Vec<(u32, Role)>> {
    use Role::*;
    let mut v = Vec::new();
    let mut cond = 31;
    let comp = |c: &Option<ComputeOp>, v: &mut Vec<(u32, Role)>| c.as_ref().map_or(true, |c| compute_fields(c, v));
    let mem = |write: bool| if write { Use } else { Def };
    match *instr {
        Instruction::LoadImm { ureg, .. } => v.push((ureg, Def)),
        Instruction::Compute { cond: c, compute } => {
            cond = c;
            if !compute_fields(&compute, &mut v) {
                return None;
            }
        }
        Instruction::ComputeLoadStore { compute, access, dreg, cond: c, .. } => {
            cond = c;
            if !comp(&compute, &mut v) {
                return None;
            }
            v.push((dreg, mem(access.write)));
        }
        Instruction::UregDagMove { write, ureg, cond: c, compute, lw: false, .. } => {
            cond = c;
            if !comp(&compute, &mut v) {
                return None;
            }
            v.push((ureg, mem(write)));
        }
        Instruction::UregMemAccess { write, ureg, lw: false, .. } | Instruction::UregAbsAccess { write, ureg, lw: false, .. } => {
            v.push((ureg, mem(write)))
        }
        Instruction::URegMove { dest, src } => v.extend([(src, Use), (dest, Def)]),
        Instruction::UregTransfer { src_ureg, dst_ureg, cond: c, compute } => {
            cond = c;
            if !comp(&compute, &mut v) {
                return None;
            }
            v.extend([(src_ureg, Use), (dst_ureg, Def)]);
        }
        Instruction::SubWordMove { write, ureg, cond: c, .. } => {
            cond = c;
            v.push((ureg, mem(write)));
        }
        Instruction::ImmShift { shift_type, sub_op, rn, rx, cond: c, .. } => {
            cond = c;
            match (shift_type, sub_op) {
                (1, 0x4 | 0x6 | 0xF) => {}
                (1, 0xD) => v.push((rx, Use)),
                _ if sub_op & 8 != 0 => v.extend([(rx, Use)]),
                _ => v.push((rx, Use)),
            }
            if !matches!((shift_type, sub_op), (1, 0xD | 0xF) | (3, 3)) {
                let or = sub_op & 8 != 0 && !matches!((shift_type, sub_op), (1, 0x4 | 0x6 | 0xD | 0xF));
                v.push((rn, if or { Both } else { Def }));
            }
        }
        Instruction::DoLoop { counter: LoopCounter::Ureg(u), .. } => v.push((u, Use)),
        Instruction::Modify { .. }
        | Instruction::Nop
        | Instruction::Rframe
        | Instruction::ImmStore { .. }
        | Instruction::BitOp { .. }
        | Instruction::CJump { .. }
        | Instruction::DoLoop { .. }
        | Instruction::Branch { .. } => {}
        Instruction::DagModify { compute, cond: c, .. } => {
            cond = c;
            if !comp(&compute, &mut v) {
                return None;
            }
        }
        Instruction::IndirectBranch { compute: None, .. } => {}
        _ => return None,
    }
    if cond != 31 {
        for f in v.iter_mut() {
            if f.1 == Def {
                f.1 = Both;
            }
        }
    }
    Some(v)
}

/// A place a value can be kept in: a register by its universal code, or
/// frame slot k (`DM(k, I6)`, as the allocator spills) as 0x1000 + k.
type Place = u32;

fn slot(off: i32) -> Place {
    0x1000u32.wrapping_add(off as u32)
}

/// What an original field holds: a vreg, or a register fixed before
/// allocation (a tag in the top bit, or the return registers' pins).
fn vreg(v: u32) -> Option<u32> {
    if v & 0x8000_0000 != 0 || v == crate::target::RETURN_REG_VREG || v == crate::target::RETURN_REG_HI_VREG {
        None
    } else {
        Some(v)
    }
}

type Holds = BTreeMap<Place, std::collections::BTreeSet<u32>>;

/// Uses the allocation check passed over as unset, and checked.
static USES: [std::sync::atomic::AtomicUsize; 2] = [std::sync::atomic::AtomicUsize::new(0), std::sync::atomic::AtomicUsize::new(0)];

/// How many uses the allocation check took as unset and checked.
pub fn alloc_stats() -> (usize, usize) {
    (USES[0].load(std::sync::atomic::Ordering::Relaxed), USES[1].load(std::sync::atomic::Ordering::Relaxed))
}

/// Not a place: the vregs set on every way here.
const DEFINED: Place = u32::MAX;

/// An independent check of register allocation, as regalloc2's checker
/// works: through the allocated code, which vregs each register and
/// spill slot holds, by what the original instructions define and what
/// the allocator's moves, spills and reloads copy, met over every way
/// into each region; each original instruction must then find every
/// vreg it reads in the register the allocation gave that field.
pub fn check_alloc(
    func: &str,
    orig: &[MachInstr],
    orig_labels: &[(u32, usize)],
    alloc: &[MachInstr],
    map: &[usize],
    num_params: u32,
    reloads: &[crate::gra::Reload],
) -> Result<(), String> {
    let t0 = std::time::Instant::now();
    let r = check_alloc_in(func, orig, orig_labels, alloc, map, num_params, reloads);
    if std::env::var("SELCC_MCHECK").as_deref() == Ok("stats") {
        eprintln!("mcheck alloc time: {func}: {} instructions, {} ms", alloc.len(), t0.elapsed().as_millis());
    }
    r
}

fn check_alloc_in(
    func: &str,
    orig: &[MachInstr],
    orig_labels: &[(u32, usize)],
    alloc: &[MachInstr],
    map: &[usize],
    num_params: u32,
    reloads: &[crate::gra::Reload],
) -> Result<(), String> {
    let reload_map: HashMap<(u32, u32), Vec<MachInstr>> = reloads.iter().map(|r| ((r.dst, r.src), r.load.clone())).collect();
    if std::env::var("SELCC_MCHECK_MAP").as_deref() == Ok(func) {
        eprintln!("alloc map {map:?} labels {orig_labels:?}");
    }
    let labels: HashMap<Label, usize> =
        orig_labels.iter().map(|&(l, i)| (l, map.get(i).copied().unwrap_or(alloc.len()))).collect();
    let g = cfg(alloc, &labels);
    let n = g.starts.len();
    let ops: Vec<Vec<Op>> = match (0..n).map(|r| g.ops(alloc, r)).collect::<Result<Vec<_>, _>>() {
        Ok(o) => o,
        Err(_) => return Ok(()),
    };
    // Which original instruction each allocated one is.
    let mut image: Vec<Vec<usize>> = vec![Vec::new(); alloc.len() + 1];
    for (i, &j) in map.iter().enumerate().take(orig.len()) {
        if j <= alloc.len() {
            image[j].push(i);
        }
    }
    // The original each allocated instruction is: the last of its form
    // among those landing there.  The others were removed; each takes
    // effect where its block in the original ends or goes on: after the
    // kept original before it when a label stands between it and the
    // next kept one, else before the next.
    // Original i lands in [map[i], map[i + 1]) with the moves the
    // allocator put before or after it: the one there of its form (the
    // one at map[i] if that is, else the last).
    let _ = &image;
    let shape = |x: &Instruction| -> String {
        let roles: Vec<Role> = reg_fields(x).unwrap_or_default().into_iter().map(|f| f.1).collect();
        let s: String = format!("{x:?}").chars().filter(|c| !c.is_ascii_digit()).collect();
        format!("{s}{roles:?}")
    };
    let mut chosen: Vec<Option<usize>> = vec![None; alloc.len()];
    let mut next_free = 0;
    for i in 0..orig.len().min(map.len()) {
        // An original the allocator removed takes no place: the next one
        // lands where it would have.
        let lo = map[i].min(alloc.len()).max(next_free);
        let hi = map.get(i + 1).copied().unwrap_or(alloc.len()).min(alloc.len());
        let want = shape(&orig[i].instr);
        // Fields fixed before allocation must come out as those registers.
        let fits = |j: usize| match (reg_fields(&orig[i].instr), reg_fields(&alloc[j].instr)) {
            (Some(a), Some(b)) => a.iter().zip(&b).all(|(x, y)| fixed_place(x.0).is_none_or(|p| p == y.0)),
            _ => true,
        };
        if let Some(j) = (lo..hi).find(|&j| chosen[j].is_none() && shape(&alloc[j].instr) == want && fits(j)) {
            chosen[j] = Some(i);
            next_free = j + 1;
        }
    }
    let mut kept = vec![false; orig.len()];
    for &i in chosen.iter().flatten() {
        kept[i] = true;
    }
    let mut pos = vec![None; orig.len()];
    for (j, &i) in chosen.iter().enumerate() {
        if let Some(i) = i {
            pos[i] = Some(j);
        }
    }
    let label_at: std::collections::BTreeSet<usize> = orig_labels.iter().map(|&(_, i)| i).collect();
    let mut pre: Vec<Vec<usize>> = vec![Vec::new(); alloc.len() + 1];
    let mut post: Vec<Vec<usize>> = vec![Vec::new(); alloc.len() + 1];
    let mut post_labels: HashMap<usize, Vec<u32>> = HashMap::default();
    for d in (0..orig.len()).filter(|&d| !kept[d]) {
        let next = (d + 1..orig.len()).find(|&k| kept[k]).unwrap_or(orig.len());
        let cut = label_at.range(d + 1..=next).next().copied();
        // Before a label the block ends: such an original goes on the
        // edges into the label's place from the code before it.
        let mut at = map.get(d).copied().unwrap_or(alloc.len()).min(alloc.len());
        // The kept original just before it may share that place (the
        // map gives a removed one the place of the one after it): then
        // it runs after that one, not before.
        if let Some(pk) = (0..d).rev().find(|&k| kept[k]).and_then(|k| pos[k]) {
            if pk >= at {
                at = pk + 1;
            }
        }
        match cut.map(|l| map.get(l).copied().unwrap_or(alloc.len()).min(alloc.len())) {
            // Still inside the block before the label in the allocated
            // code, with the code the allocator added for it.
            Some(p) if at < p => pre[at].push(d),
            Some(p) => {
                post[p].push(d);
                // A jump to a label between the last kept original and
                // this one runs it too.
                let k0 = (0..d).rev().find(|&k| kept[k]).map_or(0, |k| k + 1);
                let ls: Vec<u32> = orig_labels.iter().filter(|&&(_, q)| (k0..=d).contains(&q)).map(|&(l, _)| l).collect();
                post_labels.insert(d, ls);
            }
            _ => pre[at].push(d),
        }
    }
    if std::env::var("SELCC_MCHECK_MAP").as_deref() == Ok(func) {
        let show = |v: &[Vec<usize>]| -> Vec<(usize, Vec<usize>)> {
            v.iter().enumerate().filter(|(_, x)| !x.is_empty()).map(|(j, x)| (j, x.clone())).collect()
        };
        eprintln!("alloc chosen {chosen:?}\n  pre {:?}\n  post {:?}", show(&pre), show(&post));
    }
    // A vreg whose one definition is a constant may be made again where
    // it is needed: an added load of the same constant holds it.
    let mut ndefs: HashMap<u32, usize> = HashMap::default();
    for mi in orig.iter().filter(|mi| !mi.is_asm()) {
        for f in reg_fields(&mi.instr).unwrap_or_default() {
            if f.1 != Role::Use {
                if let Some(v) = vreg(f.0) {
                    *ndefs.entry(v).or_default() += 1;
                }
            }
        }
    }
    let mut consts: HashMap<String, std::collections::BTreeSet<u32>> = HashMap::default();
    for mi in orig.iter().filter(|mi| !mi.is_asm()) {
        if let Instruction::LoadImm { ureg, value } = mi.instr {
            if let Some(v) = vreg(ureg).filter(|v| ndefs.get(v) == Some(&1)) {
                consts.entry(format!("{value} {:?}", mi.reloc)).or_default().insert(v);
            }
        }
    }
    let key_ix: HashMap<&str, usize> = g.keys.iter().enumerate().map(|(r, k)| (k.as_str(), r)).collect();
    let mut ids = MemIds::default();
    let mut entry: Vec<Option<Holds>> = vec![None; n];
    let mut first = Holds::new();
    for (k, &r) in crate::target::ARG_REGS.iter().enumerate().take(num_params as usize) {
        first.entry(r as Place).or_default().insert(k as u32);
        first.entry(DEFINED).or_default().insert(k as u32);
    }
    // What comes before a label at the very start is on the way in.
    let mut p0 = Vec::new();
    if g.starts.first() == Some(&0) {
        for &d in &post[0] {
            apply_deleted(&orig[d], &mut first, &mut p0, &ids, &consts);
        }
    }
    if n > 0 {
        entry[0] = Some(first);
    }
    let mut terms = Terms::default();
    // Rounds until the facts at region entries settle, then one more
    // that checks every use against them.
    let mut check = false;
    let verbose = std::env::var("SELCC_MCHECK").as_deref() == Ok("verbose");
    let mut edges_dbg: Vec<Vec<(usize, Holds)>> = vec![Vec::new(); n];
    for round in 0..=101 {
        if round == 101 {
            return Err(format!("{func}: regalloc check: no fixpoint"));
        }
        let mut changed = false;
        for r in 0..n {
            let Some(mut h) = entry[r].clone() else { continue };
            // Copies the allocator removed since the last original: their
            // destinations stay wherever their sources are moved.
            let mut pend: Vec<(u32, u32)> = Vec::new();
            let mut moved = 0i32;
            let last_op = ops[r].len().saturating_sub(1);
            let mut jump: Option<u32> = None;
            for (oi, op) in ops[r].iter().enumerate() {
                match op {
                    Op::Jump(l) => jump = Some(*l),
                    Op::Exec(j) | Op::Call(j) => {
                        let j = *j;
                        let is_call = matches!(op, Op::Call(_));
                        if j != g.starts[r] {
                            for &d in &post[j] {
                                apply_deleted(&orig[d], &mut h, &mut pend, &ids, &consts);
                            }
                        }
                        for &d in &pre[j] {
                            apply_deleted(&orig[d], &mut h, &mut pend, &ids, &consts);
                        }
                        step_alloc(func, orig, alloc, chosen[j], j, is_call, &mut h, &mut terms, check, &consts, &mut ids, &mut moved, &pend, &reload_map).map_err(|e| {
                            if std::env::var("SELCC_MCHECK").as_deref() == Ok("verbose") {
                                let ins: Vec<String> = edges_dbg[r]
                                    .iter()
                                    .map(|(f, h)| format!("from {f} at {}: {:?}", g.starts[*f], h.iter().filter(|(p, _)| **p < 16).collect::<Vec<_>>()))
                                    .collect();
                                format!("{e}\n  region {r} at {} ({}), entry {:?}\n  pre {:?} post {:?}\n  {}", g.starts[r], g.keys[r], entry[r], pre[j], post[j], ins.join("\n  "))
                            } else {
                                e
                            }
                        })?;
                        if let Ok(p) = std::env::var("SELCC_MCHECK_TRACE") {
                            if let Ok(p) = p.parse::<Place>() {
                                let round = if check { "trace" } else { "fixpoint" };
                                eprintln!("{round} {j} {:?}: {:?}", chosen[j], h.get(&p));
                            }
                        }
                        if chosen[j].is_some() {
                            pend.clear();
                        } else {
                            for &(dv, sv) in &pend {
                                for x in h.values_mut() {
                                    if x.contains(&sv) {
                                        x.insert(dv);
                                    }
                                }
                            }
                        }
                    }
                    Op::Cond(..) => {}
                    Op::Exit(Exit::Goto(k)) if !check => {
                        let jl = jump.take();
                        let Some(&t) = key_ix.get(k.as_str()) else { continue };
                        // Removed originals at the end of a block go on its
                        // way out by falling through or round its loop.
                        let mut h = h.clone();
                        let end = g.starts.get(r + 1).copied().unwrap_or(alloc.len());
                        // Not a jump to a label after them, which passes
                        // them by; a jump to one before them runs them.
                        let mut p2 = Vec::new();
                        if let Some(l) = jl {
                            for &d in &post[g.starts[t]] {
                                if post_labels.get(&d).is_some_and(|ls| ls.contains(&l)) {
                                    apply_deleted(&orig[d], &mut h, &mut p2, &ids, &consts);
                                }
                            }
                        } else if (t == r + 1 && oi == last_op) || k.starts_with("top") {
                            for &d in &post[end] {
                                apply_deleted(&orig[d], &mut h, &mut p2, &ids, &consts);
                            }
                        }
                        if verbose {
                            edges_dbg[t].retain(|e| e.0 != r);
                            edges_dbg[t].push((r, h.clone()));
                        }
                        let new = match &entry[t] {
                            None => h.clone(),
                            Some(old) => {
                                let mut m = Holds::new();
                                for (p, s) in old {
                                    if let Some(s2) = h.get(p) {
                                        let both: std::collections::BTreeSet<u32> = s.intersection(s2).copied().collect();
                                        if !both.is_empty() {
                                            m.insert(*p, both);
                                        }
                                    }
                                }
                                m
                            }
                        };
                        if entry[t].as_ref() != Some(&new) {
                            entry[t] = Some(new);
                            changed = true;
                        }
                    }
                    Op::Exit(_) => jump = None,
                }
            }
        }
        if check {
            return Ok(());
        }
        check = !changed;
    }
    Ok(())
}

/// The places a physical instruction writes, by the model above.
fn phys_defs(mi: &MachInstr, call: bool, terms: &mut Terms) -> Vec<Place> {
    let mut sim = Sim::new(terms, [None; 16]);
    if call {
        sim.call(mi);
    } else if sim.exec(mi).is_err() {
        return (0..96).collect();
    }
    let mut out: Vec<Place> = sim.defd.iter().filter(|&l| l < 96).map(|l| l as Place).collect();
    let spill = matches!(mi.instr, Instruction::ComputeLoadStore { access, .. } if access.i_reg == 6 && access.write && !access.pm);
    if sim.defd.has(MEM) && !spill {
        out.push(MEMW);
    }
    out
}

/// Not a place: memory written, so what loads found is gone.
const MEMW: Place = u32::MAX - 1;

/// Places that stand for a word at a fixed address: what was last
/// loaded from or stored to it.
const ABS0: Place = 0x2000_0000;

/// Forget what the places written hold.
fn forget(h: &mut Holds, places: Vec<Place>) {
    for p in places {
        if p == MEMW {
            h.retain(|&q, _| !(ABS0..ABS0 + 0x1000_0000).contains(&q));
        } else {
            h.remove(&p);
        }
    }
}

/// Places standing for memory words, by the access's form and what
/// it addresses through.
#[derive(Default)]
struct MemIds {
    ids: HashMap<String, Place>,
    /// The vreg an I register held when the access went through it.
    through: HashMap<Place, u32>,
}

impl MemIds {
    fn id(&mut self, k: String, v: Option<u32>) -> Place {
        let n = self.ids.len() as Place;
        let p = *self.ids.entry(k).or_insert(ABS0 + n);
        if let Some(v) = v {
            self.through.insert(p, v);
        }
        p
    }
}

/// Forget the words addressed through a vreg given a new value.
fn kill_through(h: &mut Holds, v: u32, m: &MemIds) {
    h.retain(|p, _| m.through.get(p) != Some(&v));
}

/// A load or store of a register at a fixed address or at an offset
/// from an I register (not I6): (store, the register, the word's places,
/// one for each vreg the I register holds).
fn mem_places(mi: &MachInstr, h: &Holds, m: &mut MemIds, moved: i32) -> Option<(bool, u32, Vec<Place>)> {
    let (write, r, form, i) = mem_form(mi)?;
    // Inside a MODIFY bracket I6 points elsewhere.
    if moved != 0 && form.starts_with("um6 ") {
        return None;
    }
    let places = match i {
        None => vec![m.id(form, None)],
        Some(i) => h
            .get(&(0x10 + i as Place))
            .map_or(Vec::new(), |vs| vs.iter().map(|&v| m.id(format!("{form} v{v}"), Some(v))).collect()),
    };
    Some((write, r, places))
}

/// A memory access's form: (store, the register, the form, the I
/// register it goes through).
fn mem_form(mi: &MachInstr) -> Option<(bool, u32, String, Option<u8>)> {
    let sym = mi.reloc.as_ref().map(|r| r.symbol.clone());
    let (write, r, form, i) = match mi.instr {
        Instruction::UregAbsAccess { pm, write, ureg, addr, lw: false } => (write, ureg, format!("abs {pm} {addr} {sym:?}"), None),
        Instruction::SubWordMove { width, write, ureg, addr: SubAddr::Abs { addr }, cond: 31 } => {
            (write, ureg, format!("sw {width:?} {addr} {sym:?}"), None)
        }
        Instruction::SubWordMove { width, write, ureg, addr: SubAddr::Imm { pm, i_reg, offset, post_modify: false }, cond: 31 } => {
            (write, ureg, format!("sw {width:?} {pm} {offset}"), Some((i_reg & 7) + if pm { 8 } else { 0 }))
        }
        Instruction::ComputeLoadStore { compute: None, access, dreg, offset, cond: 31 }
            if !access.post_modify && access.i_reg != 6 =>
        {
            let i = (access.i_reg & 7) + if access.pm { 8 } else { 0 };
            (access.write, dreg, format!("cls {} {offset}", access.pm), Some(i))
        }
        Instruction::UregMemAccess { pm, i_reg, write, lw: false, ureg, offset } if pm || i_reg != 6 => {
            (write, ureg, format!("um {pm} {offset}"), Some((i_reg & 7) + if pm { 8 } else { 0 }))
        }
        // Through I with M5 or M13, zero by the calling convention: the
        // word at I, as `DM(0, I)`.
        Instruction::UregDagMove { pm, write, ureg, i_reg, m_reg, cond: 31, compute: None, lw: false, .. }
            if m_reg & 7 == 5 && (pm || (i_reg & 7 != 6 && i_reg & 7 != 7)) =>
        {
            (write, ureg, format!("um {pm} 0"), Some((i_reg & 7) + if pm { 8 } else { 0 }))
        }
        // A word of the frame the allocator does not move (the caller's
        // stack arguments): one place while I6 stays.
        Instruction::UregMemAccess { pm: false, i_reg: 6, write, lw: false, ureg, offset } => {
            (write, ureg, format!("um6 {offset}"), None)
        }
        _ => return None,
    };
    Some((write, r, form, i))
}

/// Whether `mi` is the last instruction of a `load` instruction
/// selection stands behind: of its form, through an I register holding
/// what the load's address came from.
fn same_load(load: &[MachInstr], mi: &MachInstr, h: &Holds) -> bool {
    // A local in the frame: the same word.
    let local = |x: &Instruction| match *x {
        Instruction::ComputeLoadStore { compute: None, access, offset, cond: 31, .. }
            if access.i_reg == 6 && !access.write && !access.pm && !access.post_modify =>
        {
            Some(offset)
        }
        _ => None,
    };
    if let (Some(a), Some(last)) = (local(&mi.instr), load.last()) {
        return load.len() == 1 && local(&last.instr) == Some(a);
    }
    let (Some(last), Some((false, _, form, i))) = (load.last(), mem_form(mi)) else { return false };
    let Some((false, _, lform, li)) = mem_form(last) else { return false };
    if form != lform || i != li {
        return false;
    }
    let Some(i) = i else { return true };
    // The load's I register is set from a vreg by a move ahead of it.
    load.iter().rev().skip(1).find_map(|x| match x.instr {
        Instruction::URegMove { dest, src } if dest & 0x7F == 0x10 + i as u32 => vreg(src),
        _ => None,
    })
    .is_some_and(|a| h.get(&(0x10 + i as Place)).is_some_and(|s| s.contains(&a)))
}

/// Apply an original instruction the allocator removed: a copy it
/// coalesced leaves its destination vreg wherever its source is;
/// anything else defines vregs nothing may read.
fn apply_deleted(
    mi: &MachInstr,
    h: &mut Holds,
    pend: &mut Vec<(u32, u32)>,
    m: &MemIds,
    consts: &HashMap<String, std::collections::BTreeSet<u32>>,
) {
    let ins = &mi.instr;
    // A constant the allocator makes again where it is needed: wherever
    // the same constant is, it is, and a copy made of it earlier keeps
    // its places.
    if let Instruction::LoadImm { ureg, value } = *ins {
        let key = format!("{value} {:?}", mi.reloc);
        if let Some(v) = vreg(ureg).filter(|v| consts.get(&key).is_some_and(|c| c.contains(v))) {
            let same = &consts[&key];
            for x in h.values_mut() {
                if x.iter().any(|u| same.contains(u)) {
                    x.insert(v);
                }
            }
            h.entry(DEFINED).or_default().insert(v);
            return;
        }
    }
    let copy = match *ins {
        Instruction::URegMove { dest, src } => Some((dest, src)),
        Instruction::Compute { cond: 31, compute: ComputeOp::Alu(AluOp::Pass { rn, rx }) } => Some((rn, rx)),
        _ => None,
    };
    let defs: Vec<u32> =
        reg_fields(ins).unwrap_or_default().into_iter().filter(|f| f.1 != Role::Use).filter_map(|f| vreg(f.0)).collect();
    // Where a copy's source is, and whether it is set, before the copy.
    let src = copy.and_then(|(_, b)| vreg(b));
    let at: Vec<Place> = src.map_or(Vec::new(), |sv| h.iter().filter(|(_, x)| x.contains(&sv)).map(|(p, _)| *p).collect());
    let set = src.is_none_or(|sv| h.get(&DEFINED).is_some_and(|d| d.contains(&sv)));
    for v in &defs {
        for x in h.values_mut() {
            x.remove(v);
        }
        kill_through(h, *v, m);
        // Set, though nowhere: a read of it fails.
        h.entry(DEFINED).or_default().insert(*v);
    }
    if let Some((Some(dv), sv)) = copy.map(|(a, b)| (vreg(a), b)) {
        if !set {
            h.entry(DEFINED).or_default().remove(&dv);
        }
        match (vreg(sv), fixed_place(sv)) {
            (Some(sv), _) => {
                for p in at {
                    h.entry(p).or_default().insert(dv);
                }
                if sv != dv {
                    pend.push((dv, sv));
                }
            }
            // A copy out of a fixed register the allocator merged into it:
            // the vreg lives there.
            (None, Some(p)) => {
                h.entry(p).or_default().insert(dv);
            }
            _ => {}
        }
    }
}

/// The register a fixed (tagged or pinned) field names.
fn fixed_place(v: u32) -> Option<Place> {
    match v {
        _ if v == crate::target::RETURN_REG_VREG => Some(0),
        _ if v == crate::target::RETURN_REG_HI_VREG => Some(1),
        _ if v & 0xF000_0000 == crate::target::TWIN_TAG => None,
        _ if v & 0x8000_0000 != 0 => Some(v & 0x7F),
        _ => None,
    }
}

#[allow(clippy::too_many_arguments)]
fn step_alloc(
    func: &str,
    orig: &[MachInstr],
    alloc: &[MachInstr],
    chosen: Option<usize>,
    j: usize,
    call: bool,
    h: &mut Holds,
    terms: &mut Terms,
    check: bool,
    consts: &HashMap<String, std::collections::BTreeSet<u32>>,
    ids: &mut MemIds,
    moved: &mut i32,
    pend: &[(u32, u32)],
    reloads: &HashMap<(u32, u32), Vec<MachInstr>>,
) -> Result<(), String> {
    let mi = &alloc[j];
    // I6 moved by a MODIFY bracket round an access far from it.
    if let Instruction::Modify { i_reg: 6, dst: 6, value, .. } = mi.instr {
        *moved += value;
    }
    let shift = *moved;
    let frame = |instr: &Instruction| -> Option<(bool, u32, i32)> {
        match *instr {
            Instruction::ComputeLoadStore { compute: None, access, dreg, offset, cond: 31 }
                if access.i_reg == 6 && !access.pm && !access.post_modify =>
            {
                Some((access.write, dreg, offset as i32 + shift))
            }
            // Other accesses through I6 are not moved with the frame
            // later: their offsets name other words than the slots'.
            _ => None,
        }
    };
    let set = |h: &mut Holds, p: Place, s: std::collections::BTreeSet<u32>| {
        if s.is_empty() {
            h.remove(&p);
        } else {
            h.insert(p, s);
        }
    };
    // The original this is: the one of the same form among those that
    // land here (the others were removed by the allocator).
    let o = chosen;
    let Some(i) = o else {
        // An instruction the allocator added: a move, spill or reload
        // copies what its source holds; anything else forgets what it
        // writes.
        let copy = match mi.instr {
            Instruction::URegMove { dest, src } => Some((dest, src)),
            Instruction::Compute { cond: 31, compute: ComputeOp::Alu(AluOp::Pass { rn, rx }) } => Some((rn, rx)),
            _ => None,
        };
        if let Some((d, s)) = copy {
            let v = h.get(&s).cloned().unwrap_or_default();
            set(h, d, v);
        } else if let Instruction::LoadImm { ureg, value } = mi.instr {
            let v = consts.get(&format!("{value} {:?}", mi.reloc)).cloned().unwrap_or_default();
            set(h, ureg, v);
        } else if let Some((false, r, ps)) = mem_places(mi, h, ids, *moved) {
            // The allocator may load a value again from where it came.
            let mut v = std::collections::BTreeSet::new();
            for p in ps {
                v.extend(h.get(&p).cloned().unwrap_or_default());
            }
            // Or, for a copy selection made of a load, where instruction
            // selection says the load reads what the copy's source holds.
            for &(dv, sv) in pend.iter() {
                if reloads.get(&(dv, sv)).is_some_and(|load| same_load(load, mi, h)) {
                    v.insert(dv);
                    v.insert(sv);
                }
            }
            forget(h, phys_defs(mi, call, terms));
            set(h, r, v);
        } else if let Some((write, r, off)) = frame(&mi.instr) {
            if write {
                let v = h.get(&r).cloned().unwrap_or_default();
                set(h, slot(off), v);
            } else {
                let mut v = h.get(&slot(off)).cloned().unwrap_or_default();
                for &(dv, sv) in pend.iter() {
                    if *moved == 0 && reloads.get(&(dv, sv)).is_some_and(|load| same_load(load, mi, h)) {
                        v.insert(dv);
                        v.insert(sv);
                    }
                }
                set(h, r, v);
            }
        } else {
            forget(h, phys_defs(mi, call, terms));
        }
        return Ok(());
    };
    // An asm statement's registers are the machine's own: it reads what
    // the copies before it put there and destroys what it writes.
    if orig[i].is_asm() {
        let mut gone = phys_defs(mi, call, terms);
        gone.extend(reg_fields(&mi.instr).unwrap_or_default().into_iter().filter(|f| f.1 != Role::Use).map(|f| f.0));
        forget(h, gone);
        return Ok(());
    }
    let (Some(fo), Some(fa)) = (reg_fields(&orig[i].instr), reg_fields(&mi.instr)) else {
        forget(h, phys_defs(mi, call, terms));
        return Ok(());
    };
    if fo.len() != fa.len() {
        return Err(format!("{func}: regalloc check: instruction {j} has other fields than the original {i}: {:?} vs {:?}", mi.instr, orig[i].instr));
    }
    if check {
        for (&(v, role), &(p, _)) in fo.iter().zip(&fa) {
            if role == Role::Def {
                continue;
            }
            // A vreg some way here leaves unset (a C variable read
            // before it is given a value) may be anywhere.
            if let Some(v) = vreg(v) {
                let set = h.get(&DEFINED).is_some_and(|d| d.contains(&v));
                USES[set as usize].fetch_add(1, std::sync::atomic::Ordering::Relaxed);
                if !set {
                    continue;
                }
                if !h.get(&p).is_some_and(|s| s.contains(&v)) {
                    return Err(format!(
                        "{func}: regalloc check: instruction {j} ({:?}) reads v{v} from ureg 0x{p:x}, which holds {:?}",
                        mi.instr,
                        h.get(&p)
                    ));
                }
            }
        }
    }
    let copy = matches!(
        orig[i].instr,
        Instruction::URegMove { .. } | Instruction::Compute { cond: 31, compute: ComputeOp::Alu(AluOp::Pass { .. }) }
    );
    let src = if copy { fa.first().and_then(|&(p, _)| h.get(&p).cloned()) } else { None };
    // A copy of an unset vreg is unset.
    let unset = copy && vreg(fo[0].0).is_some_and(|sv| !h.get(&DEFINED).is_some_and(|d| d.contains(&sv)));
    let before_places: Holds = h.iter().filter(|(p, _)| (0x10..0x20).contains(*p)).map(|(p, x)| (*p, x.clone())).collect();
    // What the instruction writes beyond its fields (a call's
    // clobbers, a post-modified I register) holds nothing known.
    forget(h, phys_defs(mi, call, terms));
    // A store into a frame slot leaves there what the register holds;
    // the allocator may reload from it.
    if let Some((true, r, off)) = frame(&mi.instr) {
        let v = h.get(&r).cloned().unwrap_or_default();
        set(h, slot(off), v);
    }
    for (&(v, role), &(p, _)) in fo.iter().zip(&fa) {
        if role == Role::Use {
            continue;
        }
        let mut s = std::collections::BTreeSet::new();
        if let Some(v) = vreg(v) {
            for x in h.values_mut() {
                x.remove(&v);
            }
            kill_through(h, v, ids);
            s.insert(v);
            if !unset {
                h.entry(DEFINED).or_default().insert(v);
            }
        }
        // A copy leaves its source's vregs in the destination too.
        if let Some(src) = &src {
            s.extend(src.iter().copied());
        }
        set(h, p, s);
    }
    // A memory word holds what was loaded from it or stored to it, till
    // memory is written.
    if let Some((_, r, ps)) = mem_places(mi, &before_places, ids, *moved) {
        let v = h.get(&r).cloned().unwrap_or_default();
        for p in ps {
            set(h, p, v.clone());
        }
    }
    Ok(())
}

/// A frame access through I6: (its word's offset from where I6 stands,
/// the words it covers, whether it writes, its register, whether the
/// frame layout moves it).  Through M5, zero by the calling convention,
/// a DAG move reads the word at I6.
fn frame_access(mi: &MachInstr) -> Option<(i32, i32, bool, u32, bool)> {
    match mi.instr {
        Instruction::ComputeLoadStore { access, dreg, offset, .. }
            if access.i_reg == 6 && !access.pm && !access.post_modify =>
        {
            Some((offset as i32, 1, access.write, dreg, true))
        }
        Instruction::UregDagMove { pm: false, write, ureg, i_reg: 6, m_reg: 5, post_modify: false, lw, .. } => {
            Some((0, if lw { 2 } else { 1 }, write, ureg, true))
        }
        Instruction::UregMemAccess { pm: false, i_reg: 6, write, lw, ureg, offset } => {
            Some((offset, if lw { 2 } else { 1 }, write, ureg, false))
        }
        _ => None,
    }
}

/// Each instruction's frame access with the offset from I6 as it was
/// at the function's start: MODIFY brackets round an access far from
/// I6 move it and put it back.  None where I6 is used otherwise.
fn frame_accesses(code: &[MachInstr]) -> Option<Vec<Option<(i32, i32, bool, u32, bool)>>> {
    let mut moved = 0i32;
    let mut out = Vec::with_capacity(code.len());
    for mi in code {
        if let Instruction::Modify { i_reg: 6, dst: 6, value, .. } = mi.instr {
            moved += value;
            out.push(None);
            continue;
        }
        out.push(frame_access(mi).map(|(o, n, w, r, mv)| (o + moved, n, w, r, mv)));
    }
    (moved == 0).then_some(out)
}

/// An independent check of the frame layout after allocation: every
/// frame word the allocated code names goes to one word of the laid
/// out frame, no two to the same one, none into the words under I6
/// the call sequence and the saved registers take, and the words the
/// layout leaves where they are stay.
pub fn check_frame(
    func: &str,
    orig: &[MachInstr],
    adj: &[MachInstr],
    map: &[usize],
    reserved: i32,
) -> Result<(), String> {
    let (Some(fo), Some(fa)) = (frame_accesses(orig), frame_accesses(adj)) else { return Ok(()) };
    let mut to: HashMap<i32, i32> = HashMap::default();
    let mut from: HashMap<i32, i32> = HashMap::default();
    let mut fixed: Vec<(i32, i32)> = Vec::new();
    let mut moved_words: Vec<(i32, usize)> = Vec::new();
    // The layout keeps the accesses in their order, one for one.
    let la: Vec<(i32, i32, bool, u32)> = fa.iter().flatten().map(|&(o, n, w, r, _)| (o, n, w, r)).collect();
    if la.len() != fo.iter().flatten().count() {
        return Err(format!("{func}: frame check: {} frame accesses, laid out {}", fo.iter().flatten().count(), la.len()));
    }
    let _ = map;
    for (k, (i, acc)) in fo.iter().enumerate().filter(|(_, a)| a.is_some()).enumerate() {
        let Some((o, n, w, r, mv)) = *acc else { continue };
        let (oa, na, wa, ra) = la[k];
        if (wa, ra) != (w, r) {
            return Err(format!("{func}: frame check: the access at {i} ({:?}) is laid out as another", orig[i].instr));
        }
        if na != n {
            return Err(format!("{func}: frame check: the access at {i} covers {n} words, laid out {na}"));
        }
        if !mv {
            if oa != o {
                return Err(format!("{func}: frame check: the fixed access at {i} moved from {o} to {oa}"));
            }
            fixed.extend((0..n).map(|k| (o + k, i as i32)));
            continue;
        }
        for k in 0..n {
            let (src, dst) = (o + k, oa + k);
            if let Some(&d) = to.get(&src) {
                if d != dst {
                    return Err(format!("{func}: frame check: word {src} goes to {d} and, at {i}, to {dst}"));
                }
            }
            if let Some(&s) = from.get(&dst) {
                if s != src {
                    return Err(format!("{func}: frame check: words {s} and {src} (at {i}) share word {dst}"));
                }
            }
            if dst > -reserved - 1 {
                return Err(format!("{func}: frame check: word {src} (at {i}) goes to {dst}, at or above {}", -reserved));
            }
            to.insert(src, dst);
            from.insert(dst, src);
            moved_words.push((dst, i));
        }
    }
    for &(dst, i) in &moved_words {
        if let Some(&(_, j)) = fixed.iter().find(|&&(f, _)| f == dst) {
            return Err(format!("{func}: frame check: the word at {i} goes to {dst}, which the access at {j} uses"));
        }
    }
    Ok(())
}

#[cfg(test)]
mod tests {
    use super::*;
    use selinstr::encode::MemAccess;

    fn mi(instr: Instruction) -> MachInstr {
        MachInstr { instr, reloc: None }
    }
    fn add(rn: u32, rx: u32, ry: u32) -> MachInstr {
        mi(Instruction::Compute { cond: 31, compute: ComputeOp::Alu(AluOp::Add { rn, rx, ry }) })
    }
    fn mul(rn: u32, rx: u32, ry: u32) -> MachInstr {
        mi(Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Mul(MulOp::Fix { dst: MulDst::Reg(rn), acc: MulAcc::None, m: MulMod::SSI, rx, ry }),
        })
    }
    /// `DM(off, I6) = Rr` or `Rr = DM(off, I6)`.
    fn frame(write: bool, r: u32, off: i8) -> MachInstr {
        mi(Instruction::ComputeLoadStore {
            compute: None,
            access: MemAccess { pm: false, write, i_reg: 6, post_modify: false },
            dreg: r,
            offset: off,
            cond: 31,
        })
    }
    fn chk(before: &[MachInstr], after: &[MachInstr]) -> Result<Stats, String> {
        let l = HashMap::default();
        check("test", "f", before, &l, after, &l)
    }

    /// Vregs from 100 up, so none is taken for a register.
    fn alloc_chk(orig: &[MachInstr], alloc: &[MachInstr], map: &[usize]) -> Result<(), String> {
        check_alloc("f", orig, &[], alloc, map, 0, &[])
    }
    fn li(r: u32, v: u32) -> MachInstr {
        mi(Instruction::LoadImm { ureg: r, value: v })
    }

    #[test]
    fn an_allocation_that_keeps_each_value_passes() {
        let orig = [li(100, 1), li(101, 2), add(102, 100, 101)];
        let alloc = [li(0, 1), li(1, 2), add(0, 0, 1)];
        assert!(alloc_chk(&orig, &alloc, &[0, 1, 2]).is_ok());
    }

    #[test]
    fn a_value_overwritten_before_its_use_fails() {
        // v100 and v101 both given R0: the second load destroys the first.
        let orig = [li(100, 1), li(101, 2), add(102, 100, 101)];
        let alloc = [li(0, 1), li(0, 2), add(1, 0, 0)];
        assert!(alloc_chk(&orig, &alloc, &[0, 1, 2]).is_err());
    }

    #[test]
    fn a_spill_and_reload_keep_the_value_but_a_wrong_slot_does_not() {
        let orig = [li(100, 1), li(101, 2), add(102, 100, 101)];
        let good = [li(0, 1), frame(true, 0, 3), li(0, 2), frame(false, 1, 3), add(0, 1, 0)];
        assert!(alloc_chk(&orig, &good, &[0, 2, 4]).is_ok());
        let bad = [li(0, 1), frame(true, 0, 3), li(0, 2), frame(false, 1, 4), add(0, 1, 0)];
        assert!(alloc_chk(&orig, &bad, &[0, 2, 4]).is_err());
    }

    /// A local and a spill slot laid out below the reserved words.
    #[test]
    fn a_frame_layout_gives_each_word_its_own_place() {
        let orig = [frame(true, 0, -1), frame(true, 1, 0), frame(false, 2, -1)];
        let map = [0, 1, 2];
        let good = [frame(true, 0, -3), frame(true, 1, -4), frame(false, 2, -3)];
        assert!(check_frame("f", &orig, &good, &map, 2).is_ok());
        // The spill slot on the local's word.
        let shared = [frame(true, 0, -3), frame(true, 1, -3), frame(false, 2, -3)];
        assert!(check_frame("f", &orig, &shared, &map, 2).unwrap_err().contains("share"));
        // The local among the words the call sequence keeps.
        let low = [frame(true, 0, -2), frame(true, 1, -4), frame(false, 2, -2)];
        assert!(check_frame("f", &orig, &low, &map, 2).unwrap_err().contains("at or above"));
        // One word read back from elsewhere.
        let split = [frame(true, 0, -3), frame(true, 1, -4), frame(false, 2, -5)];
        assert!(check_frame("f", &orig, &split, &map, 2).unwrap_err().contains("goes to"));
    }

    #[test]
    fn a_call_destroys_the_caller_saved_registers() {
        let call = mi(Instruction::CJump { addr: 0, delayed: true });
        let nop = mi(Instruction::Nop);
        let orig = [li(100, 1), call.clone(), nop.clone(), nop.clone(), add(101, 100, 100)];
        // R3 is kept across a call, R4 is not.
        let good = [li(3, 1), call.clone(), nop.clone(), nop.clone(), add(0, 3, 3)];
        assert!(alloc_chk(&orig, &good, &[0, 1, 2, 3, 4]).is_ok());
        let bad = [li(4, 1), call, nop.clone(), nop, add(0, 4, 4)];
        assert!(alloc_chk(&orig, &bad, &[0, 1, 2, 3, 4]).is_err());
    }

    #[test]
    fn independent_instructions_may_swap() {
        let a = [add(1, 2, 3), mul(4, 5, 6)];
        let b = [mul(4, 5, 6), add(1, 2, 3)];
        assert!(chk(&a, &b).is_ok());
    }

    #[test]
    fn a_use_may_not_move_above_its_definition() {
        let a = [add(1, 2, 3), add(4, 1, 1)];
        let b = [add(4, 1, 1), add(1, 2, 3)];
        assert!(chk(&a, &b).is_err());
    }

    #[test]
    fn two_flag_writers_may_not_swap_before_a_reader() {
        // Both set the ALU flags; the branch reads the later one's.
        let br = |l| {
            mi(Instruction::Branch {
                call: false,
                cond: 0,
                target: BranchTarget::PcRelative(l),
                delayed: false,
                la: false,
                ci: false,
            })
        };
        let mut labels = HashMap::default();
        labels.insert(7, 3);
        let a = [add(1, 2, 3), add(4, 5, 6), br(7), mi(Instruction::Nop)];
        let b = [add(4, 5, 6), add(1, 2, 3), br(7), mi(Instruction::Nop)];
        assert!(check("t", "f", &a, &labels, &b, &labels).is_err());
    }

    #[test]
    fn stores_to_different_slots_may_swap_but_not_a_load_past_its_store() {
        let a = [frame(true, 1, -2), frame(true, 2, -3)];
        let b = [frame(true, 2, -3), frame(true, 1, -2)];
        assert!(chk(&a, &b).is_ok());
        let a = [frame(true, 1, -2), frame(false, 3, -2)];
        let b = [frame(false, 3, -2), frame(true, 1, -2)];
        assert!(chk(&a, &b).is_err());
        // A load forwarded from the store it reads is the same value.
        let a = [frame(true, 1, -2), frame(false, 3, -2)];
        let b = [frame(true, 1, -2), mi(Instruction::URegMove { dest: 3, src: 1 })];
        assert!(chk(&a, &b).is_ok());
    }

    #[test]
    fn a_dead_copy_may_go_but_a_live_one_may_not() {
        // R5 is written again before anything reads it: dead.
        let a = [mi(Instruction::URegMove { dest: 5, src: 1 }), add(5, 2, 3)];
        let b = [add(5, 2, 3)];
        assert!(chk(&a, &b).is_ok());
        let a = [mi(Instruction::URegMove { dest: 5, src: 1 }), add(6, 2, 3)];
        let b = [add(6, 2, 3)];
        assert!(chk(&a, &b).is_err());
    }

    #[test]
    fn a_packed_multiply_and_add_is_the_two_alone() {
        // R8 = R0 * R4 (SSFR), R12 = R8 + R12 as one multifunction reads
        // R8 before the multiply writes it.
        let sep = [
            mi(Instruction::Compute { cond: 31, compute: ComputeOp::Alu(AluOp::Add { rn: 12, rx: 8, ry: 12 }) }),
            mi(Instruction::Compute {
                cond: 31,
                compute: ComputeOp::Mul(MulOp::Fix {
                    dst: MulDst::Reg(8),
                    acc: MulAcc::None,
                    m: MulMod::SSFR,
                    rx: 0,
                    ry: 4,
                }),
            }),
        ];
        let packed = [mi(Instruction::Compute {
            cond: 31,
            compute: ComputeOp::Multi(MultiOp::MulAlu {
                fp: false,
                mul_sel: 0,
                alu_sel: 0,
                rm: 8,
                ra: 12,
                rxm: 0,
                rym: 0,
                rxa: 0,
                rya: 0,
            }),
        })];
        assert!(chk(&sep, &packed).is_ok());
        let wrong = [sep[1].clone(), sep[0].clone()];
        assert!(chk(&wrong, &packed).is_err());
    }
}
