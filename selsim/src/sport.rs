// SPDX-License-Identifier: GPL-3.0
// sport.rs --- the serial ports' halves and their DMA channels
// Copyright (c) 2026 Jakob Kastelic

//! The SPORT halves (Hardware Reference chapter 23) and the DMA channels
//! that serve them (chapter 27) in the shapes modelled: standard serial
//! mode, words of SLEN + 1 bits on the primary lane and optionally the
//! secondary, a frame sync each word, clock and frame sync internal or
//! external; channels in register mode moving 32-bit words, 1D or 2D,
//! stopping at the end (FLOW 0) or starting over (FLOW 1).  Any other mode
//! stops the run.
//!
//! An internally clocked half runs from SCLK0: a serial clock every
//! CLKDIV + 1 cycles of it, a frame sync every FSDIV + 1 clocks, the first
//! FSDIV + 3 clocks after the enable (HRM 23, Frame Sync).  Each frame a
//! transmitting half takes a word for each lane from its channel, which
//! reads it from memory then; the words leave the part, and selsim drops
//! them.  A receiving half is clocked from outside, and selsim has no
//! clock there, so it receives nothing.  The channel's own latency and
//! FIFO are not modelled: a stopping channel's IRQDONE comes as the SPORT
//! takes its last word, with DMA_CFG.SYNC or without.  None of these
//! times was measured on the board.

pub const SPORT_BASE: u32 = 0x3100_2000;
pub const SPORT_END: u32 = 0x3100_2800;
/// DMA0 to DMA7 serve SPORT0A to SPORT3B, DMA10 to DMA17 SPORT4A to
/// SPORT7B (HRM Table 27-2).
pub const DMA_LOW: u32 = 0x3102_2000;
pub const DMA_HIGH: u32 = 0x3102_3000;
const DMA_SPAN: u32 = 8 * 0x80;

const HALVES: usize = 16;

const CTL: u32 = 0x00;
const DIV: u32 = 0x04;
const ERR: u32 = 0x20;

const CTL_SPENPRI: u32 = 1 << 0;
const CTL_SLEN_POS: u32 = 4;
const CTL_ICLK: u32 = 1 << 10;
const CTL_IFS: u32 = 1 << 14;
const CTL_SPENSEC: u32 = 1 << 24;
const CTL_SPTRAN: u32 = 1 << 25;
/// SPENPRI, SLEN, ICLK, CKRE, FSR, IFS, FSED, SPENSEC and SPTRAN.
const CTL_MODELLED: u32 = CTL_SPENPRI | (0x1F << CTL_SLEN_POS) | CTL_ICLK | (1 << 12) | (1 << 13) | CTL_IFS | (1 << 19)
    | CTL_SPENSEC | CTL_SPTRAN;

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

const CFG_EN: u32 = 1 << 0;
const CFG_WNR: u32 = 1 << 1;
const CFG_PSIZE_POS: u32 = 4;
const CFG_MSIZE_POS: u32 = 8;
const CFG_FLOW_POS: u32 = 12;
const CFG_INT_POS: u32 = 20;
const CFG_TWOD: u32 = 1 << 26;
/// EN, WNR, SYNC, PSIZE, MSIZE, FLOW, INT and TWOD.
const CFG_MODELLED: u32 = CFG_EN | CFG_WNR | (1 << 2) | (7 << CFG_PSIZE_POS) | (7 << CFG_MSIZE_POS) | (7 << CFG_FLOW_POS)
    | (3 << CFG_INT_POS) | CFG_TWOD;
const XFER_4BYTE: u32 = 2;

const STAT_IRQDONE: u32 = 1 << 0;
const STAT_RUN_POS: u32 = 8;
const STAT_RESET: u32 = 0x6000;

/// Core cycles to one of SCLK0.
const CCLK_PER_SCLK0: u64 = 8;

/// What the SPORTs' channels need of the machine.
pub trait Bus {
    fn dma_read(&mut self, addr: u32) -> Result<u32, String>;
    fn dma_write(&mut self, addr: u32, v: u32) -> Result<(), String>;
}

#[derive(Debug, Default, Clone)]
struct Channel {
    addrstart: u32,
    cfg: u32,
    xcnt: u32,
    xmod: u32,
    ycnt: u32,
    ymod: u32,
    /// Words moved since the enable.
    moved: u64,
    irqdone: bool,
}

impl Channel {
    fn on(&self) -> bool {
        self.cfg & CFG_EN != 0
    }

    fn per_buffer(&self) -> u64 {
        u64::from(self.xcnt) * if self.cfg & CFG_TWOD != 0 { u64::from(self.ycnt) } else { 1 }
    }

    fn autobuffer(&self) -> bool {
        (self.cfg >> CFG_FLOW_POS) & 7 == 1
    }

    /// Whether it has words left to move.
    fn running(&self) -> bool {
        self.on() && (self.autobuffer() || self.moved < self.per_buffer())
    }

    /// The address of word k of the buffer.
    fn addr(&self, k: u64) -> u32 {
        if self.cfg & CFG_TWOD == 0 {
            return (u64::from(self.addrstart) + k * u64::from(self.xmod)) as u32;
        }
        let x = u64::from(self.xcnt.max(1));
        let (row, col) = (k / x, k % x);
        let row_step = u64::from(self.xmod) * (x - 1) + u64::from(self.ymod);
        (u64::from(self.addrstart) + row * row_step + col * u64::from(self.xmod)) as u32
    }

    fn cur(&self) -> u32 {
        let n = self.per_buffer().max(1);
        let k = if self.autobuffer() { self.moved % n } else { self.moved.min(n) };
        self.addr(k)
    }
}

#[derive(Debug, Default, Clone)]
struct Half {
    ctl: u32,
    div: u32,
    /// The next frame sync of an internally clocked half.
    next_frame: u64,
}

impl Half {
    fn lanes(&self) -> u64 {
        u64::from(self.ctl & CTL_SPENPRI != 0) + u64::from(self.ctl & CTL_SPENSEC != 0)
    }

    fn internal(&self) -> bool {
        self.ctl & CTL_ICLK != 0 && self.ctl & CTL_IFS != 0
    }

    fn clock(&self) -> u64 {
        (u64::from(self.div & 0xFFFF) + 1) * CCLK_PER_SCLK0
    }

    fn frame(&self) -> u64 {
        (u64::from(self.div >> 16) + 1) * self.clock()
    }
}

#[derive(Debug, Default, Clone)]
pub struct Sports {
    halves: [Half; HALVES],
    channels: [Channel; HALVES],
    /// The soonest cycle anything is due.
    due: Option<u64>,
}

/// Which half or channel a register belongs to, and its offset.
fn locate(a: u32) -> Option<(bool, usize, u32)> {
    if (SPORT_BASE..SPORT_END).contains(&a) {
        let o = a - SPORT_BASE;
        return Some((false, ((o / 0x100) * 2 + (o % 0x100) / 0x80) as usize, o % 0x80));
    }
    for (base, first) in [(DMA_LOW, 0), (DMA_HIGH, 8)] {
        if (base..base + DMA_SPAN).contains(&a) {
            let o = a - base;
            return Some((true, first + (o / 0x80) as usize, o % 0x80));
        }
    }
    None
}

impl Sports {
    pub fn holds(a: u32) -> bool {
        locate(a).is_some()
    }

    pub fn busy(&self) -> bool {
        self.due.is_some()
    }

    fn reschedule(&mut self) {
        self.due = (0..HALVES)
            .filter(|&i| self.active(i))
            .map(|i| self.halves[i].next_frame)
            .min();
    }

    /// Whether half i moves words through its channel frame by frame.
    fn active(&self, i: usize) -> bool {
        let h = &self.halves[i];
        h.lanes() > 0 && h.internal() && h.ctl & CTL_SPTRAN != 0 && self.channels[i].running()
    }

    /// Every frame due by `now`.
    pub fn advance(&mut self, now: u64, bus: &mut dyn Bus) -> Result<(), String> {
        while let Some(t) = self.due.filter(|&t| t <= now) {
            for i in 0..HALVES {
                if !self.active(i) || self.halves[i].next_frame != t {
                    continue;
                }
                for _ in 0..self.halves[i].lanes() {
                    let c = &mut self.channels[i];
                    if !c.running() {
                        break;
                    }
                    let a = c.cur();
                    bus.dma_read(a)?;
                    c.moved += 1;
                    if !c.autobuffer() && c.moved == c.per_buffer() {
                        c.irqdone = (c.cfg >> CFG_INT_POS) & 3 != 0;
                    }
                }
                let f = self.halves[i].frame();
                self.halves[i].next_frame = t + f;
            }
            self.reschedule();
        }
        Ok(())
    }

    pub fn read(&mut self, a: u32, now: u64, bus: &mut dyn Bus) -> Result<u32, String> {
        self.advance(now, bus)?;
        let Some((dma, i, off)) = locate(a) else {
            return Err(format!("read of SPORT register 0x{a:08x} is not modelled"));
        };
        if !dma {
            let h = &self.halves[i];
            return Ok(match off {
                CTL => h.ctl,
                DIV => h.div,
                ERR => 0,
                _ => return Err(format!("read of SPORT register 0x{a:08x} is not modelled")),
            });
        }
        let c = &self.channels[i];
        Ok(match off {
            ADDRSTART => c.addrstart,
            CFG => c.cfg,
            XCNT => c.xcnt,
            XMOD => c.xmod,
            YCNT => c.ycnt,
            YMOD => c.ymod,
            ADDR_CUR => c.cur(),
            XCNT_CUR => c.xcnt - (c.moved % u64::from(c.xcnt.max(1))) as u32,
            YCNT_CUR => c.ycnt - ((c.moved / u64::from(c.xcnt.max(1))) % u64::from(c.ycnt.max(1))) as u32,
            STAT => STAT_RESET | u32::from(c.irqdone) * STAT_IRQDONE | u32::from(c.running()) << STAT_RUN_POS,
            _ => return Err(format!("read of SPORT DMA register 0x{a:08x} is not modelled")),
        })
    }

    pub fn write(&mut self, a: u32, v: u32, now: u64, bus: &mut dyn Bus) -> Result<(), String> {
        self.advance(now, bus)?;
        let Some((dma, i, off)) = locate(a) else {
            return Err(format!("write of SPORT register 0x{a:08x} is not modelled"));
        };
        if !dma {
            let h = &mut self.halves[i];
            match off {
                CTL => {
                    if v & !CTL_MODELLED != 0 {
                        return Err(format!("SPORT configuration 0x{v:08x} is not modelled"));
                    }
                    let was = h.lanes() > 0;
                    h.ctl = v;
                    if !was && h.lanes() > 0 {
                        h.next_frame = now + (u64::from(h.div >> 16) + 3) * h.clock();
                    }
                }
                DIV => h.div = v,
                _ => return Err(format!("write of SPORT register 0x{a:08x} is not modelled")),
            }
        } else {
            let c = &mut self.channels[i];
            match off {
                ADDRSTART => c.addrstart = v,
                XCNT => c.xcnt = v,
                XMOD => c.xmod = v,
                YCNT => c.ycnt = v,
                YMOD => c.ymod = v,
                CFG => {
                    if v & !CFG_MODELLED != 0
                        || v & CFG_EN != 0
                            && ((v >> CFG_PSIZE_POS) & 7 != XFER_4BYTE
                                || (v >> CFG_MSIZE_POS) & 7 != XFER_4BYTE
                                || (v >> CFG_FLOW_POS) & 7 > 1)
                    {
                        return Err(format!("SPORT DMA configuration 0x{v:08x} is not modelled"));
                    }
                    c.cfg = v;
                    c.moved = 0;
                }
                STAT => {
                    if v & STAT_IRQDONE != 0 {
                        c.irqdone = false;
                    }
                }
                _ => return Err(format!("write of SPORT DMA register 0x{a:08x} is not modelled")),
            }
        }
        let (h, c) = (&self.halves[i], &self.channels[i]);
        if h.lanes() > 0 && c.on() {
            let tx = h.ctl & CTL_SPTRAN != 0;
            if tx == (c.cfg & CFG_WNR != 0) || tx != h.internal() {
                return Err(format!("SPORT half {i} with configuration 0x{:08x} and DMA 0x{:08x} is not modelled", h.ctl, c.cfg));
            }
        }
        self.reschedule();
        Ok(())
    }
}
