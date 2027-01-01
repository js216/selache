// SPDX-License-Identifier: GPL-3.0
// mdma.rs --- MDMA0 and MDMA1, the memory-to-memory DMA streams
// Copyright (c) 2026 Jakob Kastelic

//! MDMA0 (DMA8 reading, DMA9 writing) and MDMA1 (DMA18 and DMA19) as
//! register-mode streams (Hardware Reference chapter 27): one dimension,
//! stop or autobuffer flow, PSIZE 4 bytes, MSIZE 4 to 32 bytes at both
//! ends, XMOD equal to MSIZE, the same count at both ends in stop mode
//! (in autobuffer each channel wraps on its own), the pace set by the
//! source's BWLCNT; a bandwidth monitor on either channel.
//! Anything else, and any register not listed here, stops the run.
//!
//! The pace, from the board (2026-12-11, MDMA1 L1 to L2, L2 to L1 and
//! L2 to L2 alike, rates over 8000 cycles): a transfer of MSIZE bytes
//! every max(2 (BWLCNT + 1), Pmin) cycles, Pmin 5.5, 6, 8 and 16 for 4,
//! 8, 16 and 32 bytes.  The transfers come in groups: the board's stalls
//! of a core using the block every cycle while the DMA reads it (each
//! DMA word one stall) show four transfers of 4 bytes two cycles apart
//! every 22 cycles, four of 8 bytes four apart every 24, one of 16 every
//! 8 and two of 32 back to back every 32; within a group the transfers
//! are max(2 (BWLCNT + 1), 2, 4, 8, 8) apart for 4 to 32 bytes.  A
//! transfer's words take the L1 block in consecutive cycles from its
//! start (`arrivals`, for machine.rs's contention model).
//!
//! What a program reads: DMA_STAT 0x6000 at rest, RUN 2 while the
//! stream moves data, IRQDONE once a stop-mode stream with INT on XCNT
//! has moved its last transfer; DMA_ADDR_CUR and DMA_XCNT_CUR by the
//! transfers made, DMA_YCNT_CUR 0 (one dimension); the FIFO fill field
//! reads 0 (the board shows 1 at times while data is in flight, and
//! after an autobuffer stream's disable, when it depends on when the
//! disable came).  A bandwidth monitor error sets IRQERR and ERRC; a write
//! of IRQERR clears IRQERR, the next enable ERRC.  On MDMA1 it is a system
//! fault too: the boot ROM leaves the SEC with faults on from DMA18's and
//! DMA19's error sources (172 and 173; the board, 2027-01-01, ~SYS_FAULT
//! with FSID 0xAC or 0xAD; MDMA0's sources not), so it stops the run.

use crate::fir::{self, Bus, Region};

pub const BASE: u32 = 0x310A_7000;
/// MDMA0's channels at BASE and BASE + 0x80, MDMA1's at BASE + 0x100 and
/// BASE + 0x180.
pub const END: u32 = 0x310A_7200;

const ADDRSTART: u32 = 0x04;
const CFG: u32 = 0x08;
const XCNT: u32 = 0x0C;
const XMOD: u32 = 0x10;
const YCNT: u32 = 0x14;
const YMOD: u32 = 0x18;
const ADDR_CUR: u32 = 0x2C;
const STAT: u32 = 0x30;
const XCNT_CUR: u32 = 0x34;
const YCNT_CUR: u32 = 0x38;
const BWLCNT: u32 = 0x40;
const BWLCNT_CUR: u32 = 0x44;
const BWMCNT: u32 = 0x48;
const BWMCNT_CUR: u32 = 0x4C;

const CFG_EN: u32 = 1 << 0;
const CFG_WNR: u32 = 1 << 1;
const CFG_PSIZE_POS: u32 = 4;
const CFG_MSIZE_POS: u32 = 8;
const CFG_FLOW_POS: u32 = 12;
const CFG_INT_POS: u32 = 20;
/// EN, WNR, PSIZE, MSIZE, FLOW and INT: the fields modelled.
const CFG_MODELLED: u32 = CFG_EN | CFG_WNR | (7 << CFG_PSIZE_POS) | (7 << CFG_MSIZE_POS) | (7 << CFG_FLOW_POS) | (3 << CFG_INT_POS);

const STAT_IRQDONE: u32 = 1 << 0;
const STAT_IRQERR: u32 = 1 << 1;
const STAT_ERRC_POS: u32 = 4;
const STAT_RUN_POS: u32 = 8;
/// MBWID and PBWID as the board reads them at rest.
const STAT_RESET: u32 = 0x6000;
/// DMA_STAT.ERRC for a bandwidth monitor error.
const ERRC_BWM: u32 = 6;

/// From the source's enable to its first transfer (board, 2026-12-11:
/// DMA_XCNT_CUR polled through stop-mode runs of 64 transfers, every 5.5
/// and every 8 cycles: the first some 38 cycles after the enable).
const START: u64 = 38;

#[derive(Debug, Default, Clone)]
struct Channel {
    addrstart: u32,
    cfg: u32,
    xcnt: u32,
    xmod: u32,
    bwlcnt: u32,
    bwmcnt: u32,
    /// IRQDONE, IRQERR and ERRC as set.
    stat: u32,
    /// When DMA_CFG was last written, for the bandwidth monitor.
    cfg_at: u64,
    /// Work units the bandwidth monitor has checked.
    bwm_units: u64,
    /// ADDR_CUR and XCNT_CUR held after a disable.
    held: Option<(u32, u32)>,
    /// IRQDONE cleared by a write of one.
    acked: bool,
}

/// A pair's stream under way.
#[derive(Debug, Clone)]
struct Stream {
    src: u32,
    dst: u32,
    /// Words a transfer.
    words: u32,
    /// Transfers a work unit at the source and at the destination: the
    /// same in stop mode; in autobuffer each channel wraps on its own.
    count: [u64; 2],
    auto: bool,
    start: u64,
    /// Transfers a group, apart within it, and the group's period.
    group: u64,
    apart: u64,
    period: u64,
    /// Transfers made.
    made: u64,
    /// Stopped by a disable at this cycle: no transfer from then.
    until: u64,
}

impl Stream {
    /// When transfer `j` starts.
    fn at(&self, j: u64) -> u64 {
        self.start + j / self.group * self.period + j % self.group * self.apart
    }

    /// Transfers started by `now`.
    fn by(&self, now: u64) -> u64 {
        let now = now.min(self.until);
        if now < self.start {
            return 0;
        }
        let t = now - self.start;
        let n = t / self.period * self.group + (t % self.period / self.apart + 1).min(self.group);
        if self.auto { n } else { n.min(self.count[0]) }
    }

    /// When a stop-mode stream is done: its last transfer's words written.
    fn done_at(&self) -> Option<u64> {
        (!self.auto).then(|| self.at(self.count[0] - 1) + u64::from(self.words))
    }

    /// When channel `side`'s work unit `u` (an autobuffer pass, or the
    /// one stop-mode unit) ends.
    fn unit_end(&self, side: usize, u: u64) -> Option<u64> {
        if !self.auto && u > 0 {
            return None;
        }
        Some(self.at((u + 1) * self.count[side] - 1) + u64::from(self.words))
    }

    /// Channel `side`'s current address and count after `n` transfers.
    fn cur(&self, side: usize, n: u64) -> (u32, u32) {
        let done = if self.auto { n % self.count[side] } else { n };
        let start = if side == 0 { self.src } else { self.dst };
        (start + done as u32 * 4 * self.words, (self.count[side] - done) as u32)
    }
}

#[derive(Debug, Default, Clone)]
pub struct Mdma {
    ch: [Channel; 4],
    run: [Option<Stream>; 2],
    /// L1 word accesses made: (L1 block, first cycle, words), the words
    /// in consecutive cycles from the first; the machine takes them.
    pub arrivals: Vec<(u32, u64, u32)>,
}

/// The L1 block a system address is in, through the L1 alias.
fn l1_block(sys: u32) -> Option<u32> {
    match fir::region(sys) {
        Ok(Region::L1) => fir::core_addr(sys).ok().map(|p| (p >> 19) & 3),
        _ => None,
    }
}

impl Mdma {
    pub fn holds(a: u32) -> bool {
        (BASE..END).contains(&a)
    }

    pub fn busy(&self) -> bool {
        self.run.iter().any(Option::is_some)
    }

    /// Bring both streams up to `now`: each transfer started by then is
    /// made (its data copied) and its L1 words noted.
    pub fn advance(&mut self, now: u64, bus: &mut dyn Bus) -> Result<(), String> {
        for p in 0..2 {
            let Some(s) = self.run[p].as_mut() else { continue };
            let upto = s.by(now);
            while s.made < upto {
                let j = s.made;
                let (from, to) = (s.cur(0, j).0, s.cur(1, j).0);
                for w in 0..s.words {
                    let v = bus.dma_read(from + 4 * w)?;
                    bus.dma_write(to + 4 * w, v)?;
                }
                let t = s.at(j);
                for a in [from, to] {
                    if let Some(b) = l1_block(a) {
                        self.arrivals.push((b, t, s.words));
                    }
                }
                s.made += 1;
            }
            // The bandwidth monitors: a work unit longer than BWMCNT
            // SCLK cycles from its reload flags an error.
            for c in [2 * p, 2 * p + 1] {
                // A count of 1 flags nothing, however long the pass (the
                // board, 2027-01-01: 2 transfers of 4 bytes, 8 of 8, paced
                // or not, at either end; 2 to 8 flag them all).
                let ch = &mut self.ch[c];
                if ch.bwmcnt <= 1 {
                    continue;
                }
                let limit = 2 * u64::from(ch.bwmcnt);
                let side = c % 2;
                while let Some(end) = s.unit_end(side, ch.bwm_units) {
                    let u = ch.bwm_units;
                    let from = if u == 0 { ch.cfg_at } else { s.unit_end(side, u - 1).unwrap_or(ch.cfg_at) };
                    if from + limit < end.min(now + 1) {
                        if p == 1 {
                            return Err(format!("{}'s bandwidth monitor error: as the boot ROM leaves the SEC, a system \
                                                fault on the board (SEC sources 172 and 173), not modelled",
                                               Self::name(c)));
                        }
                        ch.stat |= STAT_IRQERR | ERRC_BWM << STAT_ERRC_POS;
                    }
                    if end > now {
                        break;
                    }
                    ch.bwm_units += 1;
                }
            }
        }
        Ok(())
    }

    /// DMA_STAT.RUN of pair `p` at `now`.
    fn running(&self, p: usize, now: u64) -> bool {
        self.run[p].as_ref().is_some_and(|s| s.until > now && s.done_at().is_none_or(|d| d > now))
    }

    pub fn read(&mut self, a: u32, now: u64, bus: &mut dyn Bus) -> Result<u32, String> {
        self.advance(now, bus)?;
        let c = ((a - BASE) / 0x80) as usize;
        let (p, off) = (c / 2, (a - BASE) % 0x80);
        let ch = &self.ch[c];
        let cur = |s: &Stream| s.cur(c % 2, s.by(now));
        Ok(match off {
            ADDRSTART => ch.addrstart,
            CFG => ch.cfg,
            XCNT => ch.xcnt,
            XMOD => ch.xmod,
            BWLCNT => ch.bwlcnt,
            BWMCNT => ch.bwmcnt,
            YCNT_CUR => 0,
            ADDR_CUR | XCNT_CUR => {
                let (ac, xc) = match (&self.run[p], ch.held) {
                    (Some(s), _) => cur(s),
                    (None, Some(h)) => h,
                    (None, None) => (0, 0),
                };
                if off == ADDR_CUR { ac } else { xc }
            }
            STAT => {
                let mut v = STAT_RESET | ch.stat;
                if self.running(p, now) {
                    v |= 2 << STAT_RUN_POS;
                } else if let Some(s) = &self.run[p] {
                    if !ch.acked && (ch.cfg >> CFG_INT_POS) & 3 == 1 && s.done_at().is_some_and(|d| d <= now) {
                        v |= STAT_IRQDONE;
                    }
                }
                v
            }
            // The count left once the last request went out: one SCLK
            // cycle down from BWLCNT (board: 2 after a stop-mode run at 3).
            BWLCNT_CUR if ch.bwlcnt == 0 || !self.running(p, now) => ch.bwlcnt.saturating_sub(1),
            BWLCNT_CUR => return Err(format!("read of DMA BWLCNT_CUR at 0x{a:08x} while its stream runs is not modelled")),
            BWMCNT_CUR => match &self.run[p] {
                _ if ch.bwmcnt == 0 => 0,
                Some(s) => {
                    let u = ch.bwm_units;
                    let from = if u == 0 { ch.cfg_at } else { s.unit_end(c % 2, u - 1).unwrap_or(ch.cfg_at) };
                    u64::from(ch.bwmcnt).saturating_sub(now.saturating_sub(from) / 2) as u32
                }
                None => return Err(format!("read of DMA BWMCNT_CUR at 0x{a:08x} with its stream stopped is not modelled")),
            },
            _ => return Err(format!("read of DMA register 0x{a:08x} is not modelled")),
        })
    }

    pub fn write(&mut self, a: u32, v: u32, now: u64, bus: &mut dyn Bus) -> Result<(), String> {
        self.advance(now, bus)?;
        let c = ((a - BASE) / 0x80) as usize;
        let (p, off) = (c / 2, (a - BASE) % 0x80);
        let enabled = self.ch[c].cfg & CFG_EN != 0;
        match off {
            STAT => {
                // ERRC stays until the next enable (the board,
                // 2027-01-01: 0x6060 after a write of 2 or 3, of 0x70,
                // and after the disable).
                self.ch[c].stat &= !(v & 7);
                if v & STAT_IRQDONE != 0 && self.run[p].as_ref().is_some_and(|s| s.done_at().is_some_and(|d| d <= now)) {
                    self.ch[c].acked = true;
                }
                Ok(())
            }
            BWLCNT | BWMCNT => {
                if self.run[p].is_some() && off == BWLCNT {
                    return Err(format!("DMA BWLCNT 0x{a:08x} written while its stream runs is not modelled"));
                }
                if off == BWLCNT {
                    self.ch[c].bwlcnt = v & 0xFFFF;
                } else {
                    self.ch[c].bwmcnt = v;
                }
                Ok(())
            }
            ADDRSTART | XCNT | XMOD | YCNT | YMOD if !enabled => {
                let ch = &mut self.ch[c];
                match off {
                    ADDRSTART => ch.addrstart = v,
                    XCNT => ch.xcnt = v,
                    XMOD => ch.xmod = v,
                    _ if v == 0 => {}
                    _ => return Err(format!("two-dimensional DMA (0x{v:08x} to 0x{a:08x}) is not modelled")),
                }
                Ok(())
            }
            CFG => self.configure(c, v, now),
            _ => Err(format!("write of 0x{v:08x} to DMA register 0x{a:08x} is not modelled")),
        }
    }

    fn configure(&mut self, c: usize, v: u32, now: u64) -> Result<(), String> {
        let p = c / 2;
        let was = self.ch[c].cfg;
        if v & CFG_EN == 0 {
            if v & !CFG_MODELLED != 0 {
                return Err(format!("DMA_CFG 0x{v:08x}: a mode not modelled"));
            }
            // A disable stops the pair; the counts hold what was made.
            if let Some(s) = self.run[p].take() {
                let n = s.by(now);
                for k in [2 * p, 2 * p + 1] {
                    self.ch[k].held = Some(s.cur(k % 2, n));
                }
            }
            self.ch[c].cfg = v;
            self.ch[c].cfg_at = now;
            return Ok(());
        }
        if was & CFG_EN != 0 {
            return Err(format!("DMA_CFG 0x{v:08x} written while the channel is enabled is not modelled"));
        }
        if v & !CFG_MODELLED != 0 {
            return Err(format!("DMA_CFG 0x{v:08x}: a mode not modelled"));
        }
        let psize = (v >> CFG_PSIZE_POS) & 7;
        let msize = (v >> CFG_MSIZE_POS) & 7;
        let flow = (v >> CFG_FLOW_POS) & 7;
        let int = (v >> CFG_INT_POS) & 3;
        let wnr = v & CFG_WNR != 0;
        if psize != 2 || !(2..=5).contains(&msize) || flow > 1 || int > 1 || wnr != (c % 2 == 1) {
            return Err(format!("DMA_CFG 0x{v:08x} on channel {}: a mode not modelled", Self::name(c)));
        }
        // EN from 0 to 1 resets the channel's state but IRQERR (the
        // board, 2027-01-01: 0x6062 after an error, the disable and the
        // enable of a run with no monitor, 0x6002 after it).
        let ch = &mut self.ch[c];
        ch.cfg = v;
        ch.cfg_at = now;
        ch.stat &= STAT_IRQERR;
        ch.bwm_units = 0;
        ch.held = None;
        ch.acked = false;
        let other = &self.ch[c ^ 1];
        if other.cfg & CFG_EN == 0 {
            return Ok(());
        }
        let (s, d) = if c.is_multiple_of(2) { (&self.ch[c], &self.ch[c ^ 1]) } else { (&self.ch[c ^ 1], &self.ch[c]) };
        let bytes = 1u32 << ((s.cfg >> CFG_MSIZE_POS) & 7);
        let same = (s.cfg ^ d.cfg) & (7 << CFG_MSIZE_POS | 7 << CFG_FLOW_POS) == 0;
        let auto = (s.cfg >> CFG_FLOW_POS) & 7 == 1;
        if !same || (s.xcnt != d.xcnt && !auto) || s.xcnt == 0 || d.xcnt == 0 || s.xmod != bytes || d.xmod != bytes || d.bwlcnt != 0 {
            return Err(format!(
                "MDMA{p} with source 0x{:08x} and destination 0x{:08x} configurations, XCNT {} and {}, XMOD {} and {}, destination BWLCNT {}: not modelled",
                s.cfg, d.cfg, s.xcnt, d.xcnt, s.xmod, d.xmod, d.bwlcnt
            ));
        }
        for a in [s.addrstart, d.addrstart] {
            fir::region(a).map_err(|_| format!("MDMA{p} at 0x{a:08x}, outside L1 and L2: not modelled"))?;
            if a % bytes != 0 {
                // The board flags an alignment error and a system fault.
                return Err(format!("MDMA{p} at 0x{a:08x}, not a multiple of MSIZE {bytes}: an error not modelled"));
            }
        }
        if s.bwlcnt == 0xFFFF {
            return Err("DMA BWLCNT 0xFFFF (requests held) is not modelled".into());
        }
        let words = bytes / 4;
        let pace = 2 * (u64::from(s.bwlcnt) + 1);
        let (group, apart_min, pmin2): (u64, u64, u64) = match words {
            1 => (4, 2, 11),
            2 => (4, 4, 12),
            4 => (4, 8, 16),
            _ => (2, 8, 32),
        };
        // pmin2 is twice Pmin: the group's period is G max(pace, Pmin).
        let apart = pace.max(apart_min);
        let period = (group * pmin2).div_ceil(2).max(group * pace);
        self.run[p] = Some(Stream {
            src: s.addrstart,
            dst: d.addrstart,
            words,
            count: [u64::from(s.xcnt), u64::from(d.xcnt)],
            auto,
            start: now + START,
            group,
            apart,
            period,
            made: 0,
            until: u64::MAX,
        });
        Ok(())
    }

    fn name(c: usize) -> &'static str {
        ["DMA8", "DMA9", "DMA18", "DMA19"][c]
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    struct Mem(std::collections::HashMap<u32, u32>);
    impl Bus for Mem {
        fn dma_read(&mut self, a: u32) -> Result<u32, String> {
            Ok(*self.0.get(&a).unwrap_or(&0))
        }
        fn dma_write(&mut self, a: u32, v: u32) -> Result<(), String> {
            self.0.insert(a, v);
            Ok(())
        }
    }

    const S: u32 = BASE + 0x100;
    const D: u32 = BASE + 0x180;

    #[allow(clippy::too_many_arguments)]
    fn start(m: &mut Mdma, mem: &mut Mem, src: u32, dst: u32, n: u32, ms: u32, bwl: u32, flow: u32) {
        let msz = ms.trailing_zeros() << CFG_MSIZE_POS;
        for (r, v) in [(ADDRSTART, dst), (XCNT, n), (XMOD, ms)] {
            m.write(D + r, v, 0, mem).unwrap();
        }
        for (r, v) in [(ADDRSTART, src), (XCNT, n), (XMOD, ms), (BWLCNT, bwl)] {
            m.write(S + r, v, 0, mem).unwrap();
        }
        m.write(D + CFG, CFG_EN | CFG_WNR | 2 << CFG_PSIZE_POS | msz | flow << CFG_FLOW_POS, 0, mem).unwrap();
        m.write(S + CFG, CFG_EN | 2 << CFG_PSIZE_POS | msz | flow << CFG_FLOW_POS, 0, mem).unwrap();
    }

    /// Transfers made over 8000 cycles at the board's rates (2026-12-11,
    /// MDMA1 alone: 5.5, 6, 8 and 16 cycles a transfer of 4 to 32 bytes
    /// unpaced; 2 (BWLCNT + 1) when that is longer).
    #[test]
    fn the_pace_is_the_boards() {
        for (ms, bwl, per) in [(4, 0, 5.5), (8, 0, 6.0), (16, 0, 8.0), (32, 0, 16.0), (4, 3, 8.0), (16, 4, 10.0), (32, 8, 18.0), (8, 2, 6.0)] {
            let (mut m, mut mem) = (Mdma::default(), Mem(Default::default()));
            start(&mut m, &mut mem, 0x2000_0000, 0x2001_0000, 1 << 20, ms, bwl, 1);
            let x0 = m.read(D + XCNT_CUR, 1000, &mut mem).unwrap();
            let x1 = m.read(D + XCNT_CUR, 9000, &mut mem).unwrap();
            let got = 8000.0 / f64::from(x0 - x1);
            assert!((got - per).abs() < per * 0.01, "MSIZE {ms} BWLCNT {bwl}: {got} against {per}");
        }
    }

    /// A stop-mode run copies its data and ends: RUN clear, XCNT_CUR 0,
    /// ADDR_CUR past the end, IRQDONE with INT on XCNT until cleared.
    #[test]
    fn a_stop_run_copies_and_ends() {
        let (mut m, mut mem) = (Mdma::default(), Mem(Default::default()));
        for k in 0..64 {
            mem.0.insert(0x2830_0000 + 4 * k, k * 7);
        }
        start(&mut m, &mut mem, 0x2830_0000, 0x2000_0000, 64, 4, 0, 0);
        assert_eq!(m.read(S + STAT, 100, &mut mem).unwrap(), 0x6200);
        assert_eq!(m.read(D + STAT, 1000, &mut mem).unwrap(), 0x6000);
        assert_eq!(m.read(D + XCNT_CUR, 1000, &mut mem).unwrap(), 0);
        assert_eq!(m.read(D + ADDR_CUR, 1000, &mut mem).unwrap(), 0x2000_0100);
        assert_eq!(m.read(D + YCNT_CUR, 1000, &mut mem).unwrap(), 0);
        assert_eq!(mem.0[&0x2000_00FC], 63 * 7);
        // 64 transfers from L1 block 2: four of its words every 22 cycles.
        assert_eq!(m.arrivals.len(), 64);
        assert!(m.arrivals.iter().all(|a| a.0 == 2 && a.2 == 1));
        assert_eq!(m.arrivals[4].1 - m.arrivals[0].1, 22);
        assert_eq!(m.arrivals[1].1 - m.arrivals[0].1, 2);
    }

    /// The bandwidth monitor flags a pass longer than BWMCNT SCLK cycles
    /// and none shorter (board, 2026-12-11: 64 frames at BWLCNT 20, 1344
    /// SCLK cycles a pass, flag with counts 10 short and 8 over, the
    /// first pass counted from the enable).
    #[test]
    fn the_monitor_flags_a_slow_pass() {
        for (bwm, flags) in [(64 * 21 - 10, true), (64 * 21 + 8, true), (64 * 21 + 40, false)] {
            let (mut m, mut mem) = (Mdma::default(), Mem(Default::default()));
            m.write(BASE + 0x80 + BWMCNT, bwm, 0, &mut mem).unwrap();
            let msz = 3 << CFG_MSIZE_POS;
            for (r, v) in [(ADDRSTART, 0x2000_0000), (XCNT, 64), (XMOD, 8)] {
                m.write(BASE + 0x80 + r, v, 0, &mut mem).unwrap();
                m.write(BASE + r, v + if r == ADDRSTART { 0x1000 } else { 0 }, 0, &mut mem).unwrap();
            }
            m.write(BASE + BWLCNT, 20, 0, &mut mem).unwrap();
            m.write(BASE + 0x80 + CFG, CFG_EN | CFG_WNR | 2 << CFG_PSIZE_POS | msz | 1 << CFG_FLOW_POS, 0, &mut mem).unwrap();
            // The source enabled an MMR write after the destination.
            m.write(BASE + CFG, CFG_EN | 2 << CFG_PSIZE_POS | msz | 1 << CFG_FLOW_POS, 40, &mut mem).unwrap();
            let st = m.read(BASE + 0x80 + STAT, 20000, &mut mem).unwrap();
            assert_eq!(st & STAT_IRQERR != 0, flags, "BWMCNT {bwm}: 0x{st:x}");
            if flags {
                assert_eq!((st >> STAT_ERRC_POS) & 7, ERRC_BWM);
            }
        }
    }

    /// After a monitor error a write of IRQERR clears IRQERR and leaves
    /// ERRC, the disable leaves both, the next enable clears ERRC and
    /// leaves IRQERR (board, 2027-01-01, MDMA0); on MDMA1 the error is a
    /// system fault, which stops the run.
    #[test]
    fn a_monitor_error_clears_in_steps() {
        let t = std::cell::Cell::new(0u64);
        let run = |m: &mut Mdma, mem: &mut Mem, base: u32, bwm: u32| -> Result<u32, String> {
            let msz = 2 << CFG_MSIZE_POS;
            m.write(base + BWMCNT, bwm, t.get(), mem)?;
            for (r, v) in [(ADDRSTART, 0x2000_0000), (XCNT, 2), (XMOD, 4)] {
                m.write(base + 0x80 + r, v, t.get(), mem)?;
                m.write(base + r, v + if r == ADDRSTART { 0x1000 } else { 0 }, t.get(), mem)?;
            }
            m.write(base + 0x80 + CFG, CFG_EN | CFG_WNR | 2 << CFG_PSIZE_POS | msz, t.get(), mem)?;
            m.write(base + CFG, CFG_EN | 2 << CFG_PSIZE_POS | msz, t.get(), mem)?;
            t.set(t.get() + 1000);
            m.read(base + STAT, t.get(), mem)
        };
        let (mut m, mut mem) = (Mdma::default(), Mem(Default::default()));
        assert_eq!(run(&mut m, &mut mem, BASE, 5).unwrap(), 0x6062);
        m.write(BASE + STAT, 3, t.get(), &mut mem).unwrap();
        assert_eq!(m.read(BASE + STAT, t.get(), &mut mem).unwrap(), 0x6060);
        m.write(BASE + STAT, 0x70, t.get(), &mut mem).unwrap();
        m.write(BASE + CFG, 0, t.get(), &mut mem).unwrap();
        m.write(BASE + 0x80 + CFG, 0, t.get(), &mut mem).unwrap();
        assert_eq!(m.read(BASE + STAT, t.get(), &mut mem).unwrap(), 0x6060);
        assert_eq!(run(&mut m, &mut mem, BASE, 0).unwrap(), 0x6000);
        let (mut m, mut mem) = (Mdma::default(), Mem(Default::default()));
        assert_eq!(run(&mut m, &mut mem, BASE, 5).unwrap(), 0x6062);
        m.write(BASE + CFG, 0, t.get(), &mut mem).unwrap();
        m.write(BASE + 0x80 + CFG, 0, t.get(), &mut mem).unwrap();
        assert_eq!(run(&mut m, &mut mem, BASE, 0).unwrap(), 0x6002);
        let (mut m, mut mem) = (Mdma::default(), Mem(Default::default()));
        assert!(run(&mut m, &mut mem, S, 5).is_err_and(|e| e.contains("system fault")));
    }

    #[test]
    fn what_is_not_modelled_stops() {
        let (mut m, mut mem) = (Mdma::default(), Mem(Default::default()));
        assert!(m.write(S, 0, 0, &mut mem).is_err());
        assert!(m.read(S + 0x24, 0, &mut mem).is_err());
        // Misaligned for MSIZE 16.
        let msz = 4 << CFG_MSIZE_POS;
        for (r, v) in [(ADDRSTART, 0x2000_0004), (XCNT, 4), (XMOD, 16)] {
            m.write(S + r, v, 0, &mut mem).unwrap();
            m.write(D + r, v, 0, &mut mem).unwrap();
        }
        m.write(D + CFG, CFG_EN | CFG_WNR | 2 << CFG_PSIZE_POS | msz, 0, &mut mem).unwrap();
        assert!(m.write(S + CFG, CFG_EN | 2 << CFG_PSIZE_POS | msz, 0, &mut mem).is_err());
    }
}
