// SPDX-License-Identifier: GPL-3.0
// icache.rs --- selsim: the L1 instruction cache in front of L2 code
// Copyright (c) 2026 Jakob Kastelic

//! The SHARC+ L1 instruction cache (Programming Reference, L1 Cache
//! Controller; SHL1C_CFG): two ways of 64-byte lines, least recently
//! used replaced, 16, 32, 64 or 128 KB (ICASIZ) taken from the top of
//! L1 block 3, caching code in L2.  A line is indexed by its 16-bit
//! (native) address: 32 parcels a line, the set the line number modulo
//! the lines of a way.  On the board (2026-12-31, three 16 KB probes
//! calling three L2 functions whose lines share a set in every order)
//! a third line evicts the one used least recently.
//!
//! An instruction whose lines the cache holds runs as from L1.  A line
//! it lacks is filled through the core's instruction port and its
//! prefetch buffer (SYSCTL bit 13, machine.rs's L2B_LINES): the fill
//! takes ICACHE_FILL once the buffer holds the line, ICACHE_COLD when
//! the buffer must read it from L2 first, and each fill has the buffer
//! read the next line, ready ICACHE_AHEAD after the fill.  A return
//! leaves the fetch run on ICACHE_RUNON parcels past its last parcel:
//! the buffer reads the lines up to there that neither holds.  The
//! board, 2026-12-31 (calls from L1 of L2 functions of NOPs, of 32- and
//! of 48-bit instructions, 1 to 64 lines long, entered at every even
//! parcel of a line, right after the line before was run or returned
//! from, or with a line between): a cold line costs 43 where a line the
//! buffer holds costs 18; straight code pays 18 a line, 20 to 23 for
//! 32-bit and 27.7 for 48-bit code, which run a line in 16 and 10.7
//! cycles; a line two on from a return is warm when the return's last
//! parcel + 47 reaches it.
//!
//! The cache's own memory is not there for data: a read of it once the
//! cache has filled a line takes the parity interrupt with MODE1.DPERREN
//! set, and a fetch through the cache with MODE1.IPERREN set takes it at
//! once, the fills writing no parity (the board: trap 3, PARI, with
//! IRPTEN on or off).  Those and every other use of the region while the
//! cache is on stop the run.

use std::ops::Range;

/// SHL1C_CFG's bits: ICAEN, ICASIZ, ICALCK0 and 1, ICAINV.
pub const ICAEN: u32 = 1 << 0;
const ICASIZ_SHIFT: u32 = 1;
const ICALCK: u32 = 3 << 4;
const ICAINV: u32 = 1 << 6;
/// The bits selsim models; any other (the data caches, FISREN) stops
/// the run.
const MODELLED: u32 = ICAEN | 3 << ICASIZ_SHIFT | ICAINV;

/// L1 block 3's end, byte address (the part's memory map: 128 KB from
/// 0x380000).
const BLOCK3_END: u32 = 0x003A_0000;
/// Parcels in a line.
const LINE: u32 = 32;
/// A fill from the buffer, a fill from L2, the next line's read.
pub const ICACHE_FILL: u64 = 18;
pub const ICACHE_COLD: u64 = 43;
/// A fill with the prefetch buffer off (SYSCTL bit 13 clear).
pub const ICACHE_DIRECT: u64 = 41;
/// A jump target's lookahead, parcels.
pub const ICACHE_LEAD: u32 = 11;
pub const ICACHE_AHEAD: u64 = 20;
/// A return's run-on, parcels past its last one.
pub const ICACHE_RUNON: u32 = 47;
/// The prefetch buffer's lines.
const BUF_LINES: usize = 8;

#[derive(Debug, Clone, Default)]
pub struct ICache {
    /// ICAEN and the size in bytes.
    on: bool,
    size: u32,
    /// Each set's two lines with the cycle each fill completes, the most
    /// recently used first.
    sets: Vec<[Option<(u32, u64)>; 2]>,
    /// Whether the cache has filled a line since it was set up.
    pub filled: bool,
    /// The prefetch buffer: (line, ready cycle), most recent first.
    buf: Vec<(u32, u64)>,
}

impl ICache {
    pub fn on(&self) -> bool {
        self.on
    }

    /// A write of `v` to SHL1C_CFG.
    pub fn configure(&mut self, v: u32) -> Result<(), String> {
        if v & !MODELLED != 0 || v & ICALCK != 0 {
            return Err(format!("SHL1C_CFG 0x{v:08x}: only the instruction cache's enable, size and invalidate are modelled"));
        }
        let size = (16 * 1024) << ((v >> ICASIZ_SHIFT) & 3);
        if self.on && v & ICAEN != 0 && size != self.size && v & ICAINV == 0 {
            return Err("SHL1C_CFG: the instruction cache's size changed without an invalidate".into());
        }
        if v & ICAINV != 0 || self.sets.is_empty() || size != self.size {
            self.sets = vec![[None; 2]; (size / 128) as usize];
        }
        self.size = size;
        self.on = v & ICAEN != 0;
        Ok(())
    }

    /// The cache's memory in block 3, byte addresses.
    pub fn region(&self) -> Range<u32> {
        BLOCK3_END - self.size..BLOCK3_END
    }

    fn set(&self, line: u32) -> usize {
        (line as usize) % self.sets.len()
    }

    /// The cycle the cache's fill of `line` completes, if it holds it.
    fn ready(&self, line: u32) -> Option<u64> {
        self.sets[self.set(line)].iter().flatten().find(|e| e.0 == line).map(|e| e.1)
    }

    fn holds(&self, line: u32) -> bool {
        self.ready(line).is_some()
    }

    /// Makes `line` the set's most recent: its fill done at `ready` if
    /// it was missing.
    fn touch(&mut self, line: u32, ready: u64) {
        let s = self.set(line);
        let set = &mut self.sets[s];
        if set[0].is_some_and(|e| e.0 == line) {
            return;
        }
        let e = if set[1].is_some_and(|e| e.0 == line) { set[1] } else { Some((line, ready)) };
        set[1] = set[0];
        set[0] = e;
    }

    /// The buffer's ready cycle for `line`, if it holds it.
    fn buffered(&self, line: u32) -> Option<u64> {
        self.buf.iter().find(|&&(l, _)| l == line).map(|&(_, r)| r)
    }

    fn buffer(&mut self, line: u32, ready: u64) {
        self.buf.retain(|&(l, _)| l != line);
        self.buf.insert(0, (line, ready));
        self.buf.truncate(BUF_LINES);
    }

    /// Fills `line` from cycle `t`: the cycle the fill completes.
    fn fill(&mut self, line: u32, t: u64, buffered: bool) -> u64 {
        let done = match self.buffered(line).filter(|_| buffered) {
            Some(r) => t.max(r) + ICACHE_FILL,
            None if buffered => t + ICACHE_COLD,
            None => t + ICACHE_DIRECT,
        };
        self.buf.retain(|&(l, _)| l != line);
        self.touch(line, done);
        self.filled = true;
        if buffered && !self.holds(line + 1) && self.buffered(line + 1).is_none() {
            self.buffer(line + 1, done + ICACHE_AHEAD);
        }
        done
    }

    /// Fetches the parcels `pc`..`pc + len` at cycle `t`, a jump's target
    /// if `target`: the cycles the instruction waits for its lines.  At a
    /// target the fetch asks for the lines up to ICACHE_LEAD parcels on
    /// at once.
    pub fn fetch(&mut self, pc: u32, len: u32, t: u64, buffered: bool, target: bool) -> u64 {
        let mut at = t;
        let last = (pc + len.max(1) - 1) / LINE;
        for line in pc / LINE..=last {
            at = match self.ready(line) {
                Some(r) => {
                    self.touch(line, r);
                    at.max(r)
                }
                None => self.fill(line, at, buffered),
            };
        }
        if target {
            for line in last + 1..=(pc + ICACHE_LEAD) / LINE {
                if !self.holds(line) {
                    self.fill(line, t, buffered);
                }
            }
        }
        at - t
    }

    /// A return whose last parcel is `last`, at cycle `t`: the buffer
    /// reads the lines of the run-on that neither it nor the cache holds.
    pub fn run_on(&mut self, last: u32, t: u64, buffered: bool) {
        if !buffered {
            return;
        }
        for line in last / LINE + 1..=(last + ICACHE_RUNON) / LINE {
            if !self.holds(line) && self.buffered(line).is_none() {
                self.buffer(line, t + ICACHE_COLD - ICACHE_FILL);
            }
        }
    }
}
