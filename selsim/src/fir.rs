// SPDX-License-Identifier: GPL-3.0
// fir.rs --- FIR0, the FIR accelerator
// Copyright (c) 2026 Jakob Kastelic

//! FIR0 as the firmware drives it (Hardware Reference chapter 38):
//! legacy mode, 32-bit float data, DMA and bursts on, chains of transfer
//! control blocks.  What the HRM leaves open was settled on the board
//! (2026-10-07 probes, numbers below); anything else the accelerator can
//! be asked to do stops the run.
//!
//! A pass with WINDOW w writes w + 1 outputs.  Output j sums coefficient
//! word k times delay-line position j R + k (R the decimation ratio, 1
//! for single rate), k from 0 at the oldest sample; interpolating by L,
//! position p holds input p / L when L divides p and zero otherwise, and
//! output j reads positions j + k.  Inputs and outputs wrap in their
//! circular buffers.  The four MACs take k mod 4, each adding its products
//! in order, a 1024-tap block at a time; the sum is (m0 + m1) + (m2 + m3),
//! and a block after the first starts m0 from the sum so far.  Products
//! and sums round to nearest single, ties to even, as the board's outputs
//! agree bit for bit with that over random operands of thirteen binades.

use std::collections::VecDeque;

pub const BASE: u32 = 0x310C_3000;
pub const END: u32 = 0x310C_3080;
const CTL1: u32 = BASE;
const DMASTAT: u32 = BASE + 0x04;
const CHNPTR: u32 = BASE + 0x70;

const CTL1_EN: u32 = 1 << 0;
const CTL1_BURSTEN: u32 = 1 << 6;
const CTL1_DMAEN: u32 = 1 << 8;
/// CAI, FXD, TC, RND, HALT and ACM: modes not modelled.
const CTL1_UNMODELLED: u32 = (1 << 9) | (1 << 12) | (1 << 13) | (1 << 14) | (1 << 30) | (1 << 31);

const STAT_CPLD: u32 = 1 << 0;
const STAT_CLD: u32 = 1 << 1;
const STAT_DLD: u32 = 1 << 2;
const STAT_PPGS: u32 = 1 << 3;
const STAT_WRBK: u32 = 1 << 4;
const STAT_WDONE: u32 = 1 << 5;
const STAT_ACDONE: u32 = 1 << 6;
const STAT_CURCHNL_POS: u32 = 7;
const STAT_CURITER_POS: u32 = 12;

const CTL2_SRCEN: u32 = 1 << 29;
const CTL2_UPSAMP: u32 = 1 << 30;

/// The coefficient memory and delay line: a longer filter runs in
/// blocks of this many taps.
const HARD_TAPS: usize = 1024;

/// What the accelerator reads and writes, by system address.
pub trait Bus {
    fn dma_read(&mut self, addr: u32) -> Result<u32, String>;
    fn dma_write(&mut self, addr: u32, v: u32) -> Result<(), String>;
}

/// Where a buffer is: L1 through its system alias, or L2.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum Region {
    L1,
    L2,
}

/// The L1 alias the DMA reaches L1 through: the core's byte address plus
/// 0x28000000 (board e13: a pass reading and writing L1 there).
const L1_ALIAS: u32 = 0x2800_0000;

pub fn region(sys: u32) -> Result<Region, String> {
    if (L1_ALIAS + 0x0024_0000..L1_ALIAS + 0x0040_0000).contains(&sys) {
        Ok(Region::L1)
    } else if (0x2000_0000..0x2800_0000).contains(&sys) {
        Ok(Region::L2)
    } else {
        Err(format!("FIR0 DMA to 0x{sys:08x}, outside L1 and L2"))
    }
}

/// The core's address for a system address.
pub fn core_addr(sys: u32) -> Result<u32, String> {
    Ok(match region(sys)? {
        Region::L1 => sys - L1_ALIAS,
        Region::L2 => sys,
    })
}

/// One channel's filter, as its TCB gives it.
#[derive(Debug, Clone, Copy, Default, PartialEq, Eq)]
pub struct Pass {
    pub taps: usize,
    pub window: usize,
    pub ratio: usize,
    pub up: bool,
    pub coef: u32,
    pub in_base: u32,
    pub in_count: u32,
    pub in_index: u32,
    pub out_base: u32,
    pub out_count: u32,
    pub out_index: u32,
}

impl Pass {
    /// The TCB's thirteen words in Table 38-6's order (CHNPTR first).
    pub fn from_tcb(t: &[u32; 13]) -> Result<Pass, String> {
        for (k, name) in [(2, "COEFMOD"), (6, "OUTMOD"), (10, "INMOD")] {
            if t[k] != 1 {
                return Err(format!("FIR0 {name} {} (only 1 is modelled)", t[k]));
            }
        }
        let ctl2 = t[12];
        let taps = (ctl2 & 0xFFF) as usize + 1;
        let window = ((ctl2 >> 14) & 0x3FF) as usize;
        let (ratio, up) = if ctl2 & CTL2_SRCEN != 0 {
            (((ctl2 >> 25) & 7) as usize + 1, ctl2 & CTL2_UPSAMP != 0)
        } else {
            (1, false)
        };
        if taps > HARD_TAPS && ratio > 1 {
            return Err("FIR0 multi-rate pass over 1024 taps (the HRM rules it out)".into());
        }
        // A multi-rate pass with fewer taps than its ratio: its outputs
        // are right, but the write-back leaves INIDX at times as the
        // channel before left the accelerator's (the board, 2027-01-01:
        // 1 to 4 taps decimating by 5, 1 by 2; interpolating, 1 tap by 6
        // to 8, 2 by 5 and 6, 3 and 4 by 8; 2 taps decimating by 2, 5 by
        // 5, 59 interpolating by 6 as modelled; xtest/periph_fuzz.py).
        if ratio > taps {
            return Err(format!("FIR0 multi-rate pass of {taps} taps by {ratio}: its index write-back is not modelled"));
        }
        if t[5] & 0xFFFF == 0 || t[9] & 0xFFFF == 0 {
            return Err("FIR0 pass with an empty input or output buffer".into());
        }
        let w = |v: u32| (v & 0x3FFF_FFFF) << 2;
        Ok(Pass {
            taps,
            window,
            ratio,
            up,
            coef: w(t[3]),
            out_base: w(t[4]),
            out_count: t[5] & 0xFFFF,
            out_index: w(t[7]),
            in_base: w(t[8]),
            in_count: t[9] & 0xFFFF,
            in_index: w(t[11]),
        })
    }

    pub fn outputs(&self) -> usize {
        self.window + 1
    }

    /// The input sample at delay-line position `p` of the pass, or `None`
    /// for an interpolating pass's stuffed zero.
    fn input_at(&self, p: usize) -> Option<u32> {
        let i = if self.up {
            if !p.is_multiple_of(self.ratio) {
                return None;
            }
            p / self.ratio
        } else {
            p
        };
        Some(ring(self.in_base, self.in_count, self.in_index, i as u64))
    }

    /// Positions the next pass starts on, as the write-back leaves INIDX:
    /// (w + 1) R decimating, ceil((w + 1) / L) interpolating (board, e8b
    /// to e8f: 9 outputs by 2 advance 5).
    fn in_advance(&self) -> u64 {
        let n = self.outputs() as u64;
        if self.up {
            n.div_ceil(self.ratio as u64)
        } else {
            n * self.ratio as u64
        }
    }

    /// Whether output `j` takes in a new input sample.
    fn fetches(&self, j: usize) -> bool {
        !self.up || (j + self.taps - 1).is_multiple_of(self.ratio)
    }
}

/// Word `i` on from `index` in the circular buffer at `base`.
fn ring(base: u32, count: u32, index: u32, i: u64) -> u32 {
    let at = (u64::from(index.wrapping_sub(base) >> 2) + i) % u64::from(count);
    base + 4 * at as u32
}

/// As the core does it (board: a denormal coefficient, input, product or
/// sum comes out zero; a NaN input all ones; infinity times zero all
/// ones; an infinite input or an overflow infinity): denormals flush to
/// zero, and a NaN is all ones.
fn ftz(x: f32) -> f32 {
    if x.is_subnormal() {
        0.0f32.copysign(x)
    } else {
        x
    }
}

fn word(x: f32) -> u32 {
    if x.is_nan() {
        0xFFFF_FFFF
    } else {
        x.to_bits()
    }
}

/// The pass's outputs, from its coefficients and the input word at each
/// delay-line position (`None` for a stuffed zero).
pub fn filter(
    p: &Pass,
    coef: &[u32],
    input: &mut dyn FnMut(usize) -> Result<Option<u32>, String>,
) -> Result<Vec<u32>, String> {
    let c: Vec<f32> = coef.iter().map(|&w| ftz(f32::from_bits(w))).collect();
    let step = if p.up { 1 } else { p.ratio };
    let mut out = Vec::with_capacity(p.outputs());
    for j in 0..p.outputs() {
        let mut sum: Option<f32> = None;
        for block in (0..p.taps).step_by(HARD_TAPS) {
            let mut mac: [Option<f32>; 4] = [sum, None, None, None];
            for k in block..(block + HARD_TAPS).min(p.taps) {
                let x = input(j * step + k)?.map_or(0.0, |w| ftz(f32::from_bits(w)));
                let prod = ftz(c[k] * x);
                let m = &mut mac[k % 4];
                *m = Some(m.map_or(prod, |a| ftz(a + prod)));
            }
            let [m0, m1, m2, m3] = mac.map(|m| m.unwrap_or(0.0));
            sum = Some(ftz(ftz(m0 + m1) + ftz(m2 + m3)));
        }
        out.push(word(sum.unwrap_or(0.0)));
    }
    Ok(out)
}

// ----------------------------------------------------------------------
// Timing, in core cycles, from the board (2026-10-07: a single DMASTAT
// read at a swept delay after the enable finds when each phase begins, to
// within 16 cycles, all buffers in L2 unless said)
// ----------------------------------------------------------------------

/// Loading the TCB: CLD comes up 416 cycles after the enable, whatever
/// the pass.  From L1 it comes 287 cycles sooner and the write-back is 33
/// shorter (board, 2026-12-11: CLD polled after the enable, the TCB in
/// L1 or L2, the buffers in L1: 235 against 522, ACDONE 1416 against
/// 1736; passes of 8 to 127 taps, single rate and decimating by 2 to 4,
/// windows of 63 to 513, all 300 to 350 cycles sooner with the TCB in L1,
/// within a poll of this).
const TCB_LOAD: u64 = 415;
const TCB_LOAD_L1: u64 = 128;
/// Write-back of the two indices, from WRBK to the done bits: 64.
const WRITE_BACK: u64 = 64;
const WRITE_BACK_L1: u64 = 31;

/// Cycles to bring `n` words into the accelerator from `region`.  The
/// board's times fit a DMA that moves the last one to four words singly and
/// the rest in bursts of eight, with one of four when the count of fours
/// is odd; how it really splits them is not established.  From L2 a single
/// costs 32, a burst of four 32 (48 for data), of eight 46: the
/// coefficient and preload phases of 1 to 1024 taps within 10 cycles
/// (board, 2026-11-21: DMASTAT logged at each change by a tight poll, 70
/// lengths; the same at eight places from 0x20000000 to 0x20080000, after
/// a delay loop, and with the core reading L2 meanwhile).  The fit of
/// 2026-10-07 had every 256 words past the first 216 cost 208 more; the
/// board shows no such step anywhere (cctest_fir0_long, 2048 taps, was
/// 3328 cycles slow by it), and what that probe measured is not known.
/// From L1 a single costs 8, a burst of four 24 and of eight 19.3.
fn load(n: usize, region: Region, data: bool) -> u64 {
    if n == 0 {
        return 0;
    }
    let r = (n - 1) % 4 + 1;
    let fours = (n - r) / 4;
    let (b8, b4) = ((fours / 2) as u64, (fours % 2) as u64);
    match region {
        Region::L2 => {
            32 * r as u64 + if data { 48 } else { 32 } * b4 + 46 * b8
        }
        Region::L1 => 8 * r as u64 + 24 * b4 + (193 * b8).div_ceil(10),
    }
}

/// Preloading `n` words of the input ring from its index: from where the
/// ring wraps on, the DMA moves the words singly, each group of four from
/// the start of the load costing a burst's share less than four singles,
/// 104 more (board, 2026-11-21: 23 taps from a ring of 80, the index 0 to
/// 79 in, single rate and decimating by 5: 220 cycles while the 23 fit
/// before the end, then 324, 428, 532, 636 and 740 with 20, 14 to 16, 10,
/// 8 and 1 to 4 words before it; cctest_fir0_chain's first channel).
///
/// The wrap costs no more than 820 from L2, and from L1 36 a group up to
/// 300 (board, 2026-12-04: 23 to 239 taps from rings of 2048 words, the
/// index 1 to 238 words before the end: from L2 the cost levels off near
/// 780 to 860 once some 40 words follow the wrap, from L1 near 250 to
/// 370; to within the 41 cycles of the probe's DMASTAT poll).
fn preload(p: &Pass, n: usize, region: Region) -> u64 {
    let before = ((p.in_base + 4 * p.in_count).saturating_sub(p.in_index) / 4) as usize;
    let wrapped = if before < n { (n.div_ceil(4) - before.div_ceil(4)) as u64 } else { 0 };
    let (group, most) = match region {
        Region::L2 => (104, 820),
        Region::L1 => (36, 300),
    };
    let skewed = if p.in_index.is_multiple_of(32) {
        0
    } else {
        // The words before the ring's end, then those from its start.
        let first = (n as u64).min(before as u64);
        pages(p.in_index, first, region) + pages(p.in_base, n as u64 - first, region)
    };
    load(n, region, true) + skewed + (group * wrapped).min(most)
}

/// Words read from `from` on, off 32 bytes, pay for each 1 KB boundary
/// they cross with eight words or more past it: 205 cycles in L2, 82 in L1
/// (board, 2026-12-04: preloads of 172 to 192 taps from 0x20001190, 205
/// more than from 0x20001180, 667 taps 410; 128 and 129 taps, not
/// reaching 0x20001400, nothing; from 0x300550 on, 82 a boundary.
/// Coefficients likewise: 255 from 0x20000024, 205; from 0x2000000C,
/// two words past 0x20000400, nothing; from 0x2000001C, six, 82).
fn pages(from: u32, words: u64, region: Region) -> u64 {
    if from.is_multiple_of(32) || words == 0 {
        return 0;
    }
    let page = match region {
        Region::L2 => 205,
        Region::L1 => 82,
    };
    let (start, end) = (u64::from(from), u64::from(from) + 4 * words);
    let mut crossed = (end - 1) / 1024 - start / 1024;
    if crossed > 0 && (end - (end - 1) / 1024 * 1024) < 32 {
        crossed -= 1;
    }
    page * crossed
}

/// Preloading an interpolating pass goes a sample at a time: 32 cycles
/// each from L2 and 40 more (t16 to t64 by 2 to 8: within 40 either way),
/// 13.5 from L1 (t64 by 2: 432 for 32).
fn up_preload(n: usize, region: Region) -> u64 {
    match region {
        Region::L2 => 32 * n as u64 + 40,
        Region::L1 => (27 * n as u64).div_ceil(2),
    }
}

/// After the first, an output costs the most of its write, the input it
/// takes in and its sums: a write 36 to L2 and 14 to L1, an input sample
/// 36 from L2 and 16 from L1, the sums ceil(taps / 4) + 2.  Bound by the
/// DMA, the first output and the pipeline cost 48 + 28 w, up to 96 single
/// rate and 64 decimating or interpolating; bound by the sums, every
/// output costs its sums and the window 37 more.  Fitted to the
/// processing phase of 46 passes, 1 to 1024 taps, windows of 0 to 1023,
/// by 1 to 8 either way, L1 and L2: 20 cycles rms, at most 80; a single
/// rate pass with both buffers in L1 is the worst, 64 slow at 33 outputs.
/// A block of `taps` of the pass.
fn process(p: &Pass, taps: usize, in_region: Region, out_region: Region) -> u64 {
    let write = match out_region {
        Region::L2 => 36,
        Region::L1 => 14,
    };
    let fetch = match in_region {
        Region::L2 => 36,
        Region::L1 => 16,
    };
    let comp = taps.div_ceil(4) as u64 + 2;
    let mut dma_total = 0u64;
    let mut total = 0u64;
    // Decimating by R, only the last of an output's R samples comes in
    // while its sums are made; the R - 1 before wait for each other.
    let serial = if p.up { 0 } else { fetch * (p.ratio as u64 - 1) };
    for j in 1..p.outputs() {
        let take = if p.fetches(j) { fetch * if p.up { 1 } else { p.ratio as u64 } } else { 0 };
        let dma = write.max(take);
        dma_total += dma;
        total += if serial > 0 { write.max(serial + fetch.max(comp)) } else { dma.max(comp) };
    }
    let w = p.window as u64;
    let fill = if p.up || p.ratio > 1 { 64 } else { 96 };
    let dma_bound = serial > 0 || if w == 0 { write >= comp } else { dma_total >= comp * w };
    if dma_bound {
        total + (48 + 28 * w).min(fill)
    } else {
        comp * (w + 1) + 37
    }
}

/// When each phase of a channel starts and when it is done, from its
/// start; and when each 1024-tap block after the first starts, in PPGS.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct Phases {
    pub cld: u64,
    pub dld: u64,
    pub ppgs: u64,
    pub wrbk: u64,
    pub end: u64,
    pub blocks: [u64; 3],
    pub nblocks: usize,
}

/// A pass over 1024 taps runs a block at a time, each loading its
/// coefficients and data in PPGS (board: 2048 taps take twice 1024 to the
/// cycle).  A length that is not a multiple of 1024 finishes later on the
/// board than this has it, by 1008 cycles at 1025 taps, 2608 at 1100 and
/// 3328 at 1536, most of it in the coefficient phase; why is not
/// established.
pub fn phases(p: &Pass) -> Result<Phases, String> {
    phases_at(p, Region::L2)
}

/// `phases` for a TCB in `tcb`.
pub fn phases_at(p: &Pass, tcb: Region) -> Result<Phases, String> {
    let coef_region = region(p.coef)?;
    let in_region = region(p.in_base)?;
    let out_region = region(p.out_base)?;
    let first = p.taps.min(HARD_TAPS);
    let (cld, write_back) = match tcb {
        Region::L2 => (TCB_LOAD, WRITE_BACK),
        Region::L1 => (TCB_LOAD_L1, WRITE_BACK_L1),
    };
    let dld = cld + load(first, coef_region, false) + pages(p.coef, first as u64, coef_region);
    let preload = if p.up {
        up_preload((first - 1).div_ceil(p.ratio), in_region)
    } else {
        preload(p, first, in_region)
    };
    let ppgs = dld + preload;
    let mut t = ppgs + process(p, first, in_region, out_region);
    let mut blocks = [0; 3];
    let mut nblocks = 1;
    for block in (HARD_TAPS..p.taps).step_by(HARD_TAPS) {
        let n = (p.taps - block).min(HARD_TAPS);
        blocks[nblocks - 1] = t;
        nblocks += 1;
        t += load(n, coef_region, false) + load(n, in_region, true) + process(p, n, in_region, out_region);
    }
    Ok(Phases {
        cld,
        dld,
        ppgs,
        wrbk: t,
        end: t + write_back,
        blocks,
        nblocks,
    })
}

/// The L1 words a channel reads and writes and when, as (L1 block,
/// cycle, 1): its TCB over the TCB load, the coefficients and the
/// preload over their phases, the inputs it takes in and the outputs it
/// writes evenly over its processing, the two indices over the
/// write-back.  How the accelerator spaces its words within a phase is
/// not measured; a core that uses the block every cycle loses one for
/// each whatever the spacing (machine.rs, `contend`).  A filter longer
/// than 1024 taps counts its first block's loads only.
fn traffic(ch: &Channel, tcb: u32) -> Vec<(u32, u64, u32)> {
    let (p, Some(ph)) = (&ch.pass, ch.phases) else {
        return Vec::new();
    };
    let block = |sys: u32| match region(sys) {
        Ok(Region::L1) => core_addr(sys).ok().map(|a| (a >> 19) & 3),
        _ => None,
    };
    let tcb_at = (tcb.wrapping_sub(12) & 0x3FFF_FFFF) << 2;
    let first = p.taps.min(HARD_TAPS) as u64;
    let n_out = p.outputs() as u64;
    let n_in = p.in_advance();
    let mut v = Vec::new();
    let mut spread = |sys: u32, from: u64, to: u64, n: u64| {
        if let Some(b) = block(sys) {
            for i in 0..n {
                v.push((b, ch.start + from + (to - from) * i / n.max(1), 1));
            }
        }
    };
    let preload = if p.up { (first - 1).div_ceil(p.ratio as u64) } else { first };
    spread(tcb_at, 0, ph.cld, 13);
    spread(p.coef, ph.cld, ph.dld, first);
    spread(p.in_base, ph.dld, ph.ppgs, preload);
    spread(p.in_base, ph.ppgs, ph.wrbk, n_in);
    spread(p.out_base, ph.ppgs, ph.wrbk, n_out);
    spread(tcb_at, ph.wrbk, ph.end, 2);
    v.sort_by_key(|a| a.1);
    v
}

// ----------------------------------------------------------------------
// The accelerator
// ----------------------------------------------------------------------

/// The channel in progress.
#[derive(Debug, Default, Clone)]
struct Channel {
    pass: Pass,
    start: u64,
    phases: Option<Phases>,
    /// Outputs not yet written: when, where and what.
    writes: VecDeque<(u64, u32, u32)>,
    /// The TCB's index words and what the write-back leaves in them.
    write_back: [(u32, u32); 2],
    next: u32,
}

impl Channel {
    /// BURSTEN cleared while the channel runs: the words it has still to
    /// load come singly, 32 cycles each from L2 and 8 from L1 (board: a
    /// write of 0 to FIR0_CTL1 at the enable makes 1024 taps take 32 a
    /// coefficient and a preload word, 600 cycles in a share of the
    /// coefficients; a write of EN alone changes nothing).
    fn burst_off(&mut self, now: u64) -> Result<(), String> {
        let p = self.pass;
        let Some(ph) = self.phases else {
            return Ok(());
        };
        let t = now.saturating_sub(self.start);
        let single = |n: usize, r: Region| n as u64 * if r == Region::L2 { 32 } else { 8 };
        // How long a load from `from` to `to` of `n` words takes, from t on.
        let rest = |from: u64, to: u64, n: usize, r: Region| -> u64 {
            if t >= to {
                to - from
            } else if t <= from {
                single(n, r)
            } else {
                let done = (n as u64 * (t - from) / (to - from)) as usize;
                (t - from) + single(n - done, r)
            }
        };
        let coef_region = region(p.coef)?;
        let in_region = region(p.in_base)?;
        let first = p.taps.min(HARD_TAPS);
        let mut q = ph;
        q.dld = ph.cld + rest(ph.cld, ph.dld, first, coef_region);
        q.ppgs = q.dld
            + if p.up {
                ph.ppgs - ph.dld
            } else {
                rest(ph.dld, ph.ppgs, first, in_region)
            };
        let mut shift = q.ppgs.saturating_sub(ph.ppgs);
        for b in 0..ph.nblocks - 1 {
            q.blocks[b] = ph.blocks[b] + shift;
            if t < ph.blocks[b] {
                let n = (p.taps - HARD_TAPS * (b + 1)).min(HARD_TAPS);
                let was = load(n, coef_region, false) + load(n, in_region, true);
                shift += single(n, coef_region) + single(n, in_region) - was;
            }
        }
        q.wrbk = ph.wrbk + shift;
        q.end = ph.end + shift;
        for w in &mut self.writes {
            w.0 += shift;
        }
        self.phases = Some(q);
        Ok(())
    }
}

#[derive(Debug, Default, Clone)]
struct Run {
    chans: u32,
    done: u32,
    /// EN was cleared: the channel under way finishes and no other starts.
    stopping: bool,
    /// BURSTEN was cleared.
    singles: bool,
    /// The next channel's TCB (word address of its CTL2 word) and when
    /// it starts.
    tcb: u32,
    next_start: u64,
    cur: Option<Channel>,
}

#[derive(Debug, Default, Clone)]
pub struct Fir {
    ctl1: u32,
    chnptr: u32,
    sticky: u32,
    curchnl: u32,
    run: Option<Run>,
    /// A run enabled while a disabled one's channel finishes: it starts
    /// the cycle after that channel ends, the core going on at once.
    pending: Option<Run>,
    /// CHNPTR was written since the last disable.
    chnptr_moved: bool,
    /// The cycles runs completed at, all their channels done, for the
    /// SEC's FIR0 DMA source (machine.rs, `sec_fir`); the machine takes
    /// them.
    pub completed: Vec<u64>,
    /// L1 word accesses of the channels loaded: (L1 block, cycle, words);
    /// the machine takes them for its contention model (`traffic`).
    pub arrivals: Vec<(u32, u64, u32)>,
}

impl Fir {
    pub fn busy(&self) -> bool {
        self.run.is_some() || self.pending.is_some()
    }

    /// Bring the accelerator up to cycle `now`.
    pub fn advance(&mut self, now: u64, bus: &mut dyn Bus) -> Result<(), String> {
        while let Some(run) = self.run.as_mut() {
            if let Some(ch) = run.cur.as_mut() {
                while ch.writes.front().is_some_and(|w| w.0 <= now) {
                    let (_, a, v) = ch.writes.pop_front().unwrap();
                    bus.dma_write(a, v)?;
                }
                let end = ch.start + ch.phases.map_or(0, |p| p.end);
                if now < end {
                    return Ok(());
                }
                for (a, v) in ch.write_back {
                    bus.dma_write(a, v)?;
                }
                let next = ch.next;
                run.cur = None;
                run.done += 1;
                self.sticky |= STAT_WDONE;
                if run.done == run.chans {
                    self.sticky |= STAT_ACDONE;
                    self.completed.push(end);
                    // CURCHNL counts down to 0 over the chain, then reads
                    // the first channel's count again (the board,
                    // 2027-01-01: 0x80, 0x100 and 0x180 after chains of
                    // two, three and four; xtest/periph_fuzz.py).
                    self.curchnl = run.chans - 1;
                    self.run = self.pending.take().map(|p| Run { next_start: end + 1, ..p });
                } else if run.stopping {
                    self.curchnl = run.chans - 1 - run.done;
                    self.run = self.pending.take().map(|p| Run { next_start: end + 1, ..p });
                } else {
                    if next == 0 {
                        return Err("FIR0 chain ends before its channel count".into());
                    }
                    run.tcb = next;
                    run.next_start = end;
                }
            } else {
                if now < run.next_start {
                    return Ok(());
                }
                let start = run.next_start;
                self.curchnl = run.chans - 1 - run.done;
                let mut ch = Self::load(start, run.tcb, bus)?;
                if run.singles {
                    ch.burst_off(start)?;
                }
                self.arrivals.extend(traffic(&ch, run.tcb));
                run.cur = Some(ch);
            }
        }
        Ok(())
    }

    /// Load the channel whose TCB ends at word `tcb`, and work out what it
    /// writes and when.
    fn load(start: u64, tcb: u32, bus: &mut dyn Bus) -> Result<Channel, String> {
        let at = (tcb.wrapping_sub(12) & 0x3FFF_FFFF) << 2;
        let mut t = [0u32; 13];
        for (k, w) in t.iter_mut().enumerate() {
            *w = bus.dma_read(at + 4 * k as u32)?;
        }
        let p = Pass::from_tcb(&t)?;
        let ph = phases_at(&p, region(at)?)?;
        let mut coef = Vec::with_capacity(p.taps);
        for k in 0..p.taps {
            coef.push(bus.dma_read(p.coef + 4 * k as u32)?);
        }
        let out = filter(&p, &coef, &mut |pos| match p.input_at(pos) {
            Some(a) => bus.dma_read(a).map(Some),
            None => Ok(None),
        })?;
        // Outputs leave evenly over the processing of the last block.
        let from = if ph.nblocks > 1 { ph.blocks[ph.nblocks - 2] } else { ph.ppgs };
        let span = ph.wrbk - from;
        let n = out.len() as u64;
        let writes = out
            .iter()
            .enumerate()
            .map(|(j, &v)| {
                let when = start + from + span * (j as u64 + 1) / n;
                (when, ring(p.out_base, p.out_count, p.out_index, j as u64), v)
            })
            .collect();
        let new_in = ring(p.in_base, p.in_count, p.in_index, p.in_advance());
        let new_out = ring(p.out_base, p.out_count, p.out_index, n);
        Ok(Channel {
            pass: p,
            start,
            phases: Some(ph),
            writes,
            write_back: [(at + 4 * 7, new_out >> 2), (at + 4 * 11, new_in >> 2)],
            next: t[0],
        })
    }

    /// DMASTAT at `now`: the phase under way, the channel and the done
    /// bits, which a read clears.
    fn status(&mut self, now: u64) -> u32 {
        let mut v = self.sticky | (self.curchnl << STAT_CURCHNL_POS);
        if let Some(run) = &self.run {
            v |= match &run.cur {
                Some(ch) => {
                    let p = ch.phases.unwrap();
                    let t = now.saturating_sub(ch.start);
                    let done = p.blocks[..p.nblocks - 1].iter().filter(|&&b| b <= t).count();
                    let iter = ((p.nblocks - 1 - done) as u32) << STAT_CURITER_POS;
                    iter | if t < p.cld {
                        STAT_CPLD
                    } else if t < p.dld {
                        STAT_CLD
                    } else if t < p.ppgs {
                        STAT_DLD
                    } else if t < p.wrbk {
                        STAT_PPGS
                    } else {
                        STAT_WRBK
                    }
                }
                None => STAT_CPLD,
            };
        }
        self.sticky = 0;
        v
    }

    /// A read of a FIR0 register at `now`, the accelerator brought up to
    /// date.
    pub fn read(&mut self, a: u32, now: u64, bus: &mut dyn Bus) -> Result<u32, String> {
        self.advance(now, bus)?;
        match a {
            CTL1 => Ok(self.ctl1),
            DMASTAT => Ok(self.status(now)),
            CHNPTR => Ok(self.chnptr),
            _ => Err(format!("read of FIR0 register 0x{a:08x}, not modelled")),
        }
    }

    /// A write of a FIR0 register at `now`.  Returns the cycle the core
    /// may go on from, which is `now`: enabling while a disabled channel
    /// still runs queues the new chain behind it.
    pub fn write(&mut self, a: u32, v: u32, now: u64, bus: &mut dyn Bus) -> Result<u64, String> {
        self.advance(now, bus)?;
        match a {
            CHNPTR => {
                self.chnptr = v & 0x3FFF_FFFF;
                self.chnptr_moved = true;
                Ok(now)
            }
            CTL1 => {
                if v & CTL1_EN == 0 {
                    self.chnptr_moved = false;
                    if let Some(run) = self.pending.as_mut().or(self.run.as_mut()) {
                        run.stopping = true;
                        if v & CTL1_BURSTEN == 0 {
                            run.singles = true;
                            if let Some(ch) = run.cur.as_mut() {
                                ch.burst_off(now)?;
                            }
                        }
                    }
                    self.ctl1 = v;
                    return Ok(now);
                }
                if v & CTL1_UNMODELLED != 0 {
                    return Err(format!("FIR0_CTL1 0x{v:08x}: a mode not modelled"));
                }
                if v & (CTL1_DMAEN | CTL1_BURSTEN) != CTL1_DMAEN | CTL1_BURSTEN {
                    return Err(format!("FIR0_CTL1 0x{v:08x}: only DMA with bursts is modelled"));
                }
                if self.pending.is_some() {
                    return Err("FIR0 enabled again before its restart began, not modelled".into());
                }
                let fresh = Run {
                    chans: ((v >> 1) & 0x1F) + 1,
                    done: 0,
                    stopping: false,
                    singles: false,
                    tcb: self.chnptr,
                    next_start: now + 1,
                    cur: None,
                };
                let was = std::mem::replace(&mut self.ctl1, v);
                match &self.run {
                    Some(run) if !run.stopping => Err("FIR0 enabled again while it runs, not modelled".into()),
                    // The channel left running finishes, and the new run
                    // starts after it; the core goes on (board: the write
                    // takes 34 cycles whatever is left of the pass, the
                    // wait falls on the DMASTAT polls after it, CHNPTR
                    // moved to another chain first).  Enabled again on the
                    // TCBs it was stopped in, the board continues the pass
                    // as if never disabled within some 200 cycles of the
                    // disable, never finishes it from 500 to 4000, and from
                    // 6000 finishes it alone: not modelled.
                    Some(_) if !self.chnptr_moved => Err("FIR0 enabled again on the chain it was stopped in, not modelled".into()),
                    Some(_) => {
                        self.pending = Some(fresh);
                        Ok(now)
                    }
                    None if was & CTL1_EN != 0 => Err("FIR0 enabled again without a disable, not modelled".into()),
                    None => {
                        self.run = Some(fresh);
                        Ok(now)
                    }
                }
            }
            _ => Err(format!("write of FIR0 register 0x{a:08x}, not modelled")),
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    fn pass(taps: usize, window: usize, ratio: usize, up: bool) -> Pass {
        Pass {
            taps,
            window,
            ratio,
            up,
            coef: 0x2000_0000,
            in_base: 0x2001_0000,
            in_count: 4096,
            in_index: 0x2001_0000,
            out_base: 0x2002_0000,
            out_count: 1024,
            out_index: 0x2002_0000,
        }
    }

    /// The outputs of a pass over `coef` and `input` words.
    fn run(p: &Pass, coef: &[u32], input: &[u32]) -> Vec<u32> {
        filter(p, coef, &mut |pos| Ok(p.input_at(pos).map(|a| input[((a - p.in_base) / 4) as usize]))).unwrap()
    }

    fn floats(v: &[f32]) -> Vec<u32> {
        v.iter().map(|x| x.to_bits()).collect()
    }

    /// Random operands over thirteen binades, as the board probe made them.
    fn operands(taps: usize, window: usize, ratio: usize, up: bool) -> (Vec<u32>, Vec<u32>) {
        let mut seed = (taps * 7919 + window * 31 + ratio * 3 + usize::from(up)) as u32;
        let mut next = || {
            seed = seed.wrapping_mul(1_664_525).wrapping_add(1_013_904_223);
            let e = 127 + (seed >> 24) % 13 - 6;
            (seed & 0x8000_0000) | (e << 23) | ((seed >> 1) & 0x7F_FFFF)
        };
        let c = (0..taps).map(|_| next()).collect();
        let x = (0..taps + window * ratio + 8).map(|_| next()).collect();
        (c, x)
    }

    /// Words the board wrote for those operands (2026-10-07): the MAC
    /// order, decimation, interpolation and two-block passes.
    #[test]
    fn the_sums_match_the_board_bit_for_bit() {
        let cases: [(usize, usize, usize, bool, [u32; 5]); 5] = [
            (6, 8, 1, false, [0x4586d13e, 0x45f4a693, 0x44abaff9, 0x45727ed0, 0xc558ad0a]),
            (9, 8, 3, false, [0x44fed233, 0x441a702b, 0x3f3c7080, 0x437f9ae6, 0xc38edbb3]),
            (5, 8, 2, true, [0x41362948, 0xbe9e6226, 0x4230c02a, 0x401fccd3, 0xc40fa463]),
            (1030, 4, 1, false, [0x46f558d9, 0x46b7d2f9, 0x459679f7, 0x475123a4, 0xc7350b74]),
            (2048, 4, 1, false, [0x46efcfa0, 0xc6e60307, 0xc61de0bd, 0xc608a382, 0x465cecd6]),
        ];
        for (taps, window, ratio, up, want) in cases {
            let p = pass(taps, window, ratio, up);
            let (c, x) = operands(taps, window, ratio, up);
            assert_eq!(&run(&p, &c, &x)[..5], &want, "{taps} taps by {ratio}");
        }
    }

    /// WINDOW w makes w + 1 outputs, output j reading inputs j R to
    /// j R + taps - 1, the oldest under the first coefficient word; the
    /// input ring wraps (board e1: four taps over a ring of nine).
    #[test]
    fn a_window_makes_one_output_more_than_it_says() {
        let mut p = pass(4, 6, 1, false);
        p.in_count = 9;
        let c = floats(&[1.0, 16.0, 256.0, 4096.0]);
        let x = floats(&(1..=9).map(|k| k as f32).collect::<Vec<_>>());
        let out = run(&p, &c, &x);
        assert_eq!(out.len(), 7);
        assert_eq!(f32::from_bits(out[0]), 17185.0);
        assert_eq!(f32::from_bits(out[6]), 6535.0);
        assert_eq!(p.in_advance(), 7);
    }

    /// Interpolating by L, input i sits at position i L with zeros
    /// between (board e8f: four taps by two over a ring of five).
    #[test]
    fn interpolation_stuffs_zeros() {
        let mut p = pass(4, 9, 2, true);
        p.in_count = 5;
        p.in_index = p.in_base + 12;
        let c = floats(&[1.0, 8.0, 64.0, 512.0]);
        let x = floats(&[1.0, 2.0, 3.0, 4.0, 5.0]);
        let out: Vec<f32> = run(&p, &c, &x).iter().map(|&w| f32::from_bits(w)).collect();
        assert_eq!(out[..4], [324.0, 552.0, 69.0, 1032.0]);
        assert_eq!(p.in_advance(), 5);
        assert_eq!(pass(4, 8, 2, true).in_advance(), 5);
    }

    /// A multi-rate pass with fewer taps than its ratio is not modelled:
    /// its index write-back is at times stale on the board (2027-01-01);
    /// as many taps as the ratio is.
    #[test]
    fn fewer_taps_than_the_ratio_is_not_modelled() {
        let tcb = |taps: u32, ratio: u32, up: bool| {
            let ctl2 = (taps - 1) | 8 << 14 | CTL2_SRCEN | (ratio - 1) << 25 | if up { CTL2_UPSAMP } else { 0 };
            Pass::from_tcb(&[0, taps, 1, 0x800_0000, 0x800_0100, 16, 1, 0x800_0100, 0x800_0200, 64, 1, 0x800_0200, ctl2])
        };
        for up in [false, true] {
            assert!(tcb(1, 2, up).is_err_and(|e| e.contains("fewer") || e.contains("by 2")));
            assert!(tcb(4, 5, up).is_err());
            assert!(tcb(5, 5, up).is_ok());
            assert!(tcb(2, 2, up).is_ok());
        }
    }

    /// Board p11: denormals flush to zero, NaN is all ones, ties go to
    /// even.
    #[test]
    fn float_edges_go_as_on_the_board() {
        let p = pass(2, 0, 1, false);
        let one = 1.0f32.to_bits();
        let cases = [
            ([0x0040_0000, 0], [one, one], 0),
            ([one, 0], [0x0040_0000, one], 0),
            ([0x1E3C_E508, 0], [0x1E3C_E508, one], 0),
            ([0x00C0_0000, 0x80A0_0000], [one, one], 0),
            ([one, 0], [0x7F80_0000, one], 0x7F80_0000),
            ([one, 0], [0x7FC0_0000, one], 0xFFFF_FFFF),
            ([0, 0], [0x7F80_0000, one], 0xFFFF_FFFF),
            ([0x7F00_0000, 0], [0x4120_0000, one], 0x7F80_0000),
            ([0x8000_0000, 0x8000_0000], [one, one], 0),
            ([one, 0x3380_0000], [one, one], one),
            ([0x3F80_0001, 0x3380_0000], [one, one], 0x3F80_0002),
        ];
        for (c, x, want) in cases {
            let mut x = x.to_vec();
            x.extend([0, 0]);
            assert_eq!(run(&p, &c, &x)[0], want, "{c:x?} {x:x?}");
        }
    }

    /// Decimating, an output's samples but the last come in one after
    /// another before its sums (board, 2026-12-04, the processing phase
    /// of a window of 30, from L1 to L1 and L2 to L2: 4599 cycles at 400
    /// taps by 4 and 10749 by 8, 1935 and 8699 at 48 and 128 taps, where
    /// the samples alone set the pace; the firmware's 113 taps by 5 over a
    /// window of 188 in L1, 17924).
    #[test]
    fn decimating_samples_wait_for_each_other() {
        let at = |taps: usize, window: usize, ratio: usize, l1: bool| {
            let mut p = pass(taps, window, ratio, false);
            if l1 {
                (p.in_base, p.in_index, p.out_base, p.out_index) = (0x2830_0000, 0x2830_0000, 0x2831_0000, 0x2831_0000);
            }
            let ph = phases(&p).unwrap();
            (ph.wrbk - ph.ppgs) as i64
        };
        for (got, board) in [
            (at(400, 30, 4, true), 4599),
            (at(400, 30, 8, false), 10749),
            (at(48, 30, 4, true), 1935),
            (at(128, 30, 8, false), 8699),
            (at(113, 188, 5, true), 17924),
        ] {
            assert!((got - board).abs() <= 90, "{got} against {board}");
        }
    }

    /// A preload wrapping a long ring costs at most 820 more from L2 and
    /// 300 from L1 (board, 2026-12-04: 181 taps from a ring of 2048, the
    /// index 1 to 100 words before its end, 1934 and 788 to 871 cycles
    /// against 1073 and 503 unwrapped).
    #[test]
    fn a_long_rings_wrap_costs_a_bounded_amount() {
        let at = |back: u32, l1: bool| {
            let mut p = pass(181, 8, 1, false);
            if l1 {
                (p.in_base, p.out_base, p.out_index) = (0x2830_0000, 0x2831_0000, 0x2831_0000);
            }
            p.in_count = 2048;
            p.in_index = p.in_base + 4 * (2048 - back);
            let ph = phases(&p).unwrap();
            (ph.ppgs - ph.dld) as i64
        };
        for (got, board) in [(at(1, false), 1934), (at(100, false), 1934), (at(1, true), 871), (at(100, true), 788)] {
            assert!((got - board).abs() <= 130, "{got} against {board}");
        }
    }

    /// A preload that wraps its ring moves the rest singly (board: 23 taps,
    /// a ring of 80, 220 cycles from index 0 to 57, 532 from 70, 740 from
    /// 76, in the model's terms 236, 548 and 756).
    #[test]
    fn a_preload_past_the_rings_end_goes_singly() {
        let at = |k: u32| {
            let mut p = pass(23, 19, 5, false);
            p.in_count = 80;
            p.in_index = p.in_base + 4 * k;
            let ph = phases(&p).unwrap();
            ph.ppgs - ph.dld
        };
        assert_eq!((at(0), at(57), at(60), at(64), at(70), at(72), at(76), at(79)), (236, 236, 340, 444, 548, 652, 756, 756));
    }

    /// The coefficient phase against the board's, 1 to 1024 taps: up to
    /// 208 from the fit of 2026-10-07, past it from 2026-11-21 (DMASTAT
    /// logged at each change, read in the model's terms; the poll's grain
    /// is 26 cycles).
    #[test]
    fn loads_take_the_boards_time() {
        let board = [
            (1, 32),
            (2, 64),
            (3, 96),
            (4, 128),
            (5, 64),
            (8, 160),
            (9, 80),
            (13, 112),
            (16, 208),
            (17, 128),
            (33, 208),
            (63, 448),
            (65, 400),
            (128, 848),
            (129, 768),
            (208, 1312),
            (224, 1402),
            (256, 1586),
            (512, 3084),
            (729, 4224),
            (1024, 6002),
        ];
        for (n, t) in board {
            let got = load(n, Region::L2, false);
            assert!(got.abs_diff(t) <= 26, "{n} taps: {got} against {t}");
        }
    }

    /// From the enable to the done bits, against the board's, in L2 (1024
    /// and 2048 taps: 2026-11-21, read in the model's terms).
    #[test]
    fn passes_take_the_boards_time() {
        let board = [
            (4, 0, 1, false, 784),
            (4, 32, 1, false, 2000),
            (200, 32, 1, false, 4768),
            (16, 16, 4, false, 3280),
            (64, 16, 2, true, 2640),
            (1024, 0, 1, false, 12794),
            (2048, 8, 1, false, 29235),
        ];
        for (taps, window, ratio, up, t) in board {
            let got = phases(&pass(taps, window, ratio, up)).unwrap().end;
            assert!(got.abs_diff(t) <= 64, "{taps} taps window {window}: {got} against {t}");
        }
    }
}
