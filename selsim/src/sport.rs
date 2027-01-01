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
//! them.  A receiving half is clocked from outside: through the signal
//! routing unit (DAI_CLK, DAI_FS and DAI_DAT, a pin buffer n named n - 1)
//! from the DAI pins the bench drives (`Bench`), it takes a word a lane
//! at the end of each word after a frame sync, the first on the sync
//! after its enable, or after DAI_GBL_SP_EN's release for a half in the
//! group; with nothing driving its clock it receives nothing.  Each frame
//! a pin's words are the bench's next.  The channel's own latency and
//! FIFO are not modelled: a stopping channel's IRQDONE comes as the SPORT
//! takes its last word, with DMA_CFG.SYNC or without.  None of these
//! times was measured on the board.  The channels reach L2 only
//! (machine.rs, `peripheral_dma`); a stopping channel's XCNT_CUR and
//! YCNT_CUR read 0 once it has read its last word; an enabled half's
//! SPORT_CTL, with its buffer status and error bits, is not modelled.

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
    /// A DAI register's value.
    fn dai(&self, addr: u32) -> u32;
}

pub const DAI0_BASE: u32 = 0x310C_9000;
pub const DAI1_BASE: u32 = 0x310C_A000;
pub const DAI0_GBL_SP_EN: u32 = DAI0_BASE + 0x2E8;
const GBL_SP_EN: u32 = 1 << 0;

/// What drives a DAI pin from outside.
#[derive(Debug, Clone)]
pub enum Drive {
    /// A clock of this many core cycles a period.
    Clock(f64),
    /// A frame sync on this clock pin every so many of its clocks, the
    /// first at cycle 0.
    Frame { clock: u8, every: u32 },
    /// A word a frame, these in turn and over again.
    Words(Vec<u32>),
    /// A word a frame counting up from `start` by `step`.
    Count { start: u32, step: u32 },
}

/// The bench: what drives the DAI pins, by DAI and pin buffer, and the
/// levels on port pins.  Each line of its text drives one pin: `clock DAI
/// PB PERIOD`, `frame DAI PB CLOCK EVERY`, `words DAI PB WORD...`
/// (hexadecimal), `count DAI PB START STEP` or `pin PORT N LEVEL` (port
/// A, pin N, 0 or 1); `tmu TEMP` has the thermal monitor read TEMP, as
/// TMU0_TEMP gives it (degrees Celsius times 128); `#` starts a comment.
#[derive(Debug, Default, Clone)]
pub struct Bench {
    pins: Vec<((u8, u8), Drive)>,
    levels: Vec<(u8, u8, bool)>,
    pub tmu: Option<u32>,
}

impl Bench {
    pub fn parse(text: &str) -> Result<Bench, String> {
        let mut b = Bench::default();
        for (n, line) in text.lines().enumerate() {
            let f: Vec<&str> = line.split('#').next().unwrap_or("").split_whitespace().collect();
            if f.is_empty() {
                continue;
            }
            let bad = || format!("bench line {}: `{line}`", n + 1);
            let num = |i: usize| f.get(i).and_then(|v| v.parse::<u32>().ok()).ok_or_else(bad);
            if f[0] == "tmu" {
                let t = f.get(1).and_then(|v| v.parse::<i32>().ok()).filter(|t| (-32768..32768).contains(t)).ok_or_else(bad)?;
                if f.len() != 2 {
                    return Err(bad());
                }
                b.tmu = Some(t as u16 as u32);
                continue;
            }
            if f[0] == "pin" {
                let level = num(3)?;
                if f.get(1) != Some(&"A") || num(2)? > 15 || level > 1 {
                    return Err(bad());
                }
                b.levels.push((0, num(2)? as u8, level == 1));
                continue;
            }
            let (dai, pb) = (num(1)?, num(2)?);
            if dai > 1 || !(1..=20).contains(&pb) {
                return Err(bad());
            }
            let drive = match f[0] {
                "clock" => Drive::Clock(f.get(3).and_then(|v| v.parse().ok()).filter(|&p: &f64| p > 0.0).ok_or_else(bad)?),
                "frame" => Drive::Frame { clock: num(3)? as u8, every: num(4)?.max(1) },
                "count" => Drive::Count { start: num(3)?, step: num(4)? },
                "words" if f.len() > 3 => Drive::Words(
                    f[3..].iter().map(|v| u32::from_str_radix(v.trim_start_matches("0x"), 16).map_err(|_| bad())).collect::<Result<_, _>>()?,
                ),
                _ => return Err(bad()),
            };
            b.pins.push(((dai as u8, pb as u8), drive));
        }
        Ok(b)
    }

    /// The level the bench holds port pin n at, if any (port A only).
    pub fn level(&self, port: u8, n: u8) -> Option<bool> {
        self.levels.iter().find(|l| (l.0, l.1) == (port, n)).map(|l| l.2)
    }

    fn pin(&self, dai: u8, pb: u8) -> Option<&Drive> {
        self.pins.iter().find(|p| p.0 == (dai, pb)).map(|p| &p.1)
    }
}

/// A receiving half's clock, frames and data pins, as the routing and the
/// bench give them.
#[derive(Debug, Clone)]
struct Rx {
    period: f64,
    every: u32,
    data: Vec<Drive>,
    /// The frame whose words come next.
    frame: u64,
}

#[derive(Debug, Default, Clone)]
struct Channel {
    addrstart: u32,
    cfg: u32,
    xcnt: u32,
    xmod: u32,
    ycnt: u32,
    ymod: u32,
    /// Words moved since the enable: for a transmitting half, read from
    /// memory into the DMA's FIFO.
    moved: u64,
    irqdone: bool,
    /// A transmitting half's run, from when both it and its DMA are on.
    tx: Option<Tx>,
    /// When a receiving half's last frame came in.
    rx_at: u64,
}

/// Receiving on both lanes, the DMA writes the second lane's word this
/// many core cycles after the first's (board, 2026-12-04: SPORT0A from the
/// ADC lanes, ADDR_CUR polled: one word then the other 160 cycles on).
const RX_SECOND_LANE: u64 = 160;

/// A transmitting channel's words on their way out (board, 2026-12-04,
/// SPORT4A by DMA10 from L2, 1 to 64 words, CLKDIV 1 and 7, FSDIV 31 to
/// 44, ADDR_CUR, DMA_STAT and the SPORT's buffer status polled): the DMA
/// reads ahead into a FIFO of 16 words, the first nineteen 340 + 18 j
/// cycles from the start; the SPORT takes the first three words at once,
/// then word j of a lane once word j - 3 has gone out.  Word j goes out in
/// the frame 340 cycles and FSDIV + 5 clocks from the start, and j frames
/// on (SPORT4B taking 4A's clock, frame sync and data through the SRU).
/// Without SYNC the done comes with the last read, with SYNC once the last
/// word has left the FIFO: 16 words at CLKDIV 7, FSDIV 44, 40276 cycles
/// from the start (selsim 40304), at CLKDIV 7, FSDIV 31, 29359 to 29475
/// (29488), at CLKDIV 1, FSDIV 31, 7855 to 7995 (7808).
#[derive(Debug, Default, Clone)]
struct Tx {
    start: u64,
    /// Core cycles from the start to the end of the first word sent.
    first: u64,
    frame: u64,
    lanes: u64,
    /// When each word in the FIFO came in from memory.
    fifo: std::collections::VecDeque<u64>,
    /// When each of the last FIFO_WORDS words left the FIFO.
    gone: std::collections::VecDeque<u64>,
    /// Words passed on to the SPORT.
    left: u64,
}

const FIFO_WORDS: usize = 16;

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

    /// A transmitting run's fetches and hand-overs due by `now`; the done
    /// flag at the last fetch, or with SYNC once the last word has gone on
    /// to the SPORT.
    fn tx_advance(&mut self, now: u64, bus: &mut dyn Bus) -> Result<(), String> {
        let Some(mut tx) = self.tx.take() else {
            return Ok(());
        };
        let total = if self.autobuffer() { u64::MAX } else { self.per_buffer() };
        let int = (self.cfg >> CFG_INT_POS) & 3 != 0;
        let sync = self.cfg & (1 << 2) != 0;
        loop {
            let fetch = (self.moved < total && tx.fifo.len() < FIFO_WORDS).then(|| {
                let early = tx.start + 340 + 18 * self.moved.min(64);
                let room = if tx.gone.len() == FIFO_WORDS { tx.gone[0] } else { 0 };
                early.max(room)
            });
            let hand = tx.fifo.front().map(|&f| {
                let k = tx.left / tx.lanes;
                if tx.left > 2 * tx.lanes { f.max(tx.start + tx.first + (k - 3) * tx.frame) } else { f }
            });
            match (fetch, hand) {
                (Some(f), h) if f <= now && h.is_none_or(|h| f <= h) => {
                    bus.dma_read(self.cur())?;
                    self.moved += 1;
                    tx.fifo.push_back(f);
                    if int && (self.moved == total && !sync || total == u64::MAX && self.moved.is_multiple_of(self.per_buffer().max(1))) {
                        self.irqdone = true;
                    }
                }
                (_, Some(h)) if h <= now => {
                    tx.fifo.pop_front();
                    if tx.gone.len() == FIFO_WORDS {
                        tx.gone.pop_front();
                    }
                    tx.gone.push_back(h);
                    tx.left += 1;
                    if tx.left == total && int && sync {
                        self.irqdone = true;
                    }
                }
                _ => break,
            }
        }
        self.tx = Some(tx);
        Ok(())
    }

    /// DMA_STAT's RUN field: 2 while it reads, 4 while its FIFO drains, 0
    /// once empty and done.
    fn run_state(&self) -> u32 {
        match &self.tx {
            Some(_) if self.autobuffer() || self.moved < self.per_buffer() => 2,
            Some(tx) if tx.left < self.per_buffer() => 4,
            Some(_) => 0,
            None => u32::from(self.running()),
        }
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
    /// The next frame sync of an internally clocked half, the end of the
    /// next word of a receiving one.
    next_frame: u64,
    rx: Option<Rx>,
    /// Enabled, waiting for DAI_GBL_SP_EN's release.
    held: bool,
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

    fn word_bits(&self) -> f64 {
        f64::from((self.ctl >> CTL_SLEN_POS) & 0x1F) + 1.0
    }

    /// When the word of frame k has come in.
    fn rx_ready(&self, rx: &Rx, k: u64) -> u64 {
        ((k as f64 * f64::from(rx.every) + self.word_bits()) * rx.period).ceil() as u64
    }
}

/// The field of a routing register that feeds half i's clock, frame sync,
/// or lane p's data: the register's offset in its DAI, the field's
/// position and width (HRM Tables 22-22 to 22-24).
fn route(i: usize, what: u8, lane: usize) -> Option<(u32, u32, u32)> {
    let j = (i % 8) as u32;
    match what {
        0 if j < 6 => Some((0x0C0, 5 * j, 5)),
        0 => Some((0x0D4, 5 * (j - 6), 5)),
        1 if j < 6 => Some((0x140, 5 * j, 5)),
        1 => None,
        _ => {
            let k = 2 * j + lane as u32;
            Some(match k {
                0..=4 => (0x100, 6 * k, 6),
                5..=9 => (0x104, 6 * (k - 5), 6),
                10..=11 => (0x108, 6 * (k - 10), 6),
                _ => (0x118, 6 * (k - 12), 6),
            })
        }
    }
}

#[derive(Debug, Default, Clone)]
pub struct Sports {
    halves: [Half; HALVES],
    channels: [Channel; HALVES],
    /// The soonest cycle anything is due.
    due: Option<u64>,
    pub bench: Bench,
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
        let moving = h.ctl & CTL_SPTRAN == 0 && h.rx.is_some() && !h.held;
        h.lanes() > 0 && moving && self.channels[i].running()
    }

    /// Half i, receiving, takes its clock, frame sync and data from the
    /// pins its routing names, from the first frame sync at or after
    /// `now`; none if the bench drives no clock there.
    fn rx_start(&mut self, i: usize, now: u64, bus: &dyn Bus) -> Result<(), String> {
        let (dai, base) = if i < 8 { (0u8, DAI0_BASE) } else { (1u8, DAI1_BASE) };
        let source = |what: u8, lane: usize| -> Result<Option<u8>, String> {
            let Some((off, pos, width)) = route(i, what, lane) else {
                return Err(format!("SPORT half {i}'s frame sync routing is not modelled"));
            };
            let code = (bus.dai(base + off) >> pos) & ((1 << width) - 1);
            Ok(if code < 20 { Some(code as u8 + 1) } else { None })
        };
        let h = &self.halves[i];
        let rx = match (source(0, 0)?, source(1, 0)?) {
            (Some(cp), Some(fp)) => match (self.bench.pin(dai, cp), self.bench.pin(dai, fp)) {
                (Some(&Drive::Clock(period)), Some(&Drive::Frame { clock, every })) if clock == cp => {
                    let mut data = Vec::new();
                    for lane in 0..2 {
                        let on = if lane == 0 { CTL_SPENPRI } else { CTL_SPENSEC };
                        if h.ctl & on == 0 {
                            continue;
                        }
                        match source(2, lane)?.and_then(|pb| self.bench.pin(dai, pb)) {
                            Some(d @ (Drive::Words(_) | Drive::Count { .. })) => data.push(d.clone()),
                            _ => return Err(format!("SPORT half {i}'s lane {lane} reads a DAI{dai} pin the bench drives no words on")),
                        }
                    }
                    let first = (now as f64 / (period * f64::from(every))).ceil() as u64;
                    Some(Rx { period, every, data, frame: first })
                }
                (None, _) => None,
                _ => return Err(format!("SPORT half {i}'s clock and frame sync pins are not a clock and its frame sync")),
            },
            (None, _) => None,
            _ => return Err(format!("SPORT half {i}'s routing from other than a pin is not modelled")),
        };
        let h = &mut self.halves[i];
        if let Some(r) = &rx {
            h.next_frame = h.rx_ready(r, r.frame);
        }
        h.rx = rx;
        Ok(())
    }

    /// A write of DAI0_GBL_SP_EN: its release starts the halves held for it.
    pub fn group(&mut self, v: u32, now: u64, bus: &dyn Bus) -> Result<(), String> {
        for i in 0..8 {
            let selected = v >> (4 + 2 * i) & 3 != 0;
            let h = &mut self.halves[i];
            if h.held && (v & GBL_SP_EN != 0 || !selected) {
                h.held = false;
                if h.ctl & CTL_SPTRAN == 0 {
                    self.rx_start(i, now, bus)?;
                }
            }
        }
        self.reschedule();
        Ok(())
    }

    /// Every frame due by `now`.
    pub fn advance(&mut self, now: u64, bus: &mut dyn Bus) -> Result<(), String> {
        while let Some(t) = self.due.filter(|&t| t <= now) {
            for i in 0..HALVES {
                if !self.active(i) || self.halves[i].next_frame != t {
                    continue;
                }
                let rx = self.halves[i].rx.clone();
                for lane in 0..self.halves[i].lanes() as usize {
                    let c = &mut self.channels[i];
                    if !c.running() {
                        break;
                    }
                    let a = c.cur();
                    match &rx {
                        Some(r) => {
                            let w = match &r.data[lane] {
                                Drive::Words(v) => v[(r.frame % v.len() as u64) as usize],
                                Drive::Count { start, step } => start.wrapping_add(step.wrapping_mul(r.frame as u32)),
                                _ => 0,
                            };
                            bus.dma_write(a, w)?;
                        }
                        None => {
                            bus.dma_read(a)?;
                        }
                    }
                    c.moved += 1;
                    if !c.autobuffer() && c.moved == c.per_buffer() {
                        c.irqdone = (c.cfg >> CFG_INT_POS) & 3 != 0;
                    }
                }
                self.channels[i].rx_at = t;
                let h = &mut self.halves[i];
                match h.rx.as_mut() {
                    Some(r) => {
                        r.frame += 1;
                        let r = r.clone();
                        h.next_frame = h.rx_ready(&r, r.frame);
                    }
                    None => h.next_frame = t + h.frame(),
                }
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
        self.channels[i].tx_advance(now, bus)?;
        if !dma {
            let h = &self.halves[i];
            return Ok(match off {
                // An enabled half's SPORT_CTL shows its buffer status
                // (DXSPRI, DXSSEC) and its underflow or overflow (ERRPRI,
                // ERRSEC) too, which change as the words go (the board,
                // 2027-01-01: 0xC2086431 as the channel's last word was
                // read, then ERRPRI, 0x22000xxx, and ERRSEC with the
                // secondary lane on, once the words ran out).
                CTL if h.lanes() > 0 => {
                    return Err(format!("read of SPORT half {i}'s CTL while it is enabled (its buffer status and errors) is not modelled"))
                }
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
            ADDR_CUR => {
                let h = &self.halves[i];
                if h.rx.is_some() && h.lanes() == 2 && c.moved > 0 && now < c.rx_at + RX_SECOND_LANE {
                    let n = c.per_buffer().max(1);
                    let k = c.moved - 1;
                    c.addr(if c.autobuffer() { k % n } else { k.min(n) })
                } else {
                    c.cur()
                }
            }
            // A stopping channel that has read its last word reads 0 in
            // both (the board, 2027-01-01: 0 once done, and while a
            // half held by DAI0_GBL_SP_EN has all its words in the
            // FIFO; xtest/periph_fuzz.py).
            XCNT_CUR | YCNT_CUR if c.on() && !c.autobuffer() && c.moved >= c.per_buffer() => 0,
            XCNT_CUR => c.xcnt - (c.moved % u64::from(c.xcnt.max(1))) as u32,
            YCNT_CUR => c.ycnt - ((c.moved / u64::from(c.xcnt.max(1))) % u64::from(c.ycnt.max(1))) as u32,
            STAT => STAT_RESET | (u32::from(c.irqdone) * STAT_IRQDONE) | (c.run_state() << STAT_RUN_POS),
            _ => return Err(format!("read of SPORT DMA register 0x{a:08x} is not modelled")),
        })
    }

    pub fn write(&mut self, a: u32, v: u32, now: u64, bus: &mut dyn Bus) -> Result<(), String> {
        self.advance(now, bus)?;
        let Some((dma, i, off)) = locate(a) else {
            return Err(format!("write of SPORT register 0x{a:08x} is not modelled"));
        };
        self.channels[i].tx_advance(now, bus)?;
        if !dma {
            let h = &mut self.halves[i];
            match off {
                CTL => {
                    if v & !CTL_MODELLED != 0 {
                        return Err(format!("SPORT configuration 0x{v:08x} is not modelled"));
                    }
                    let was = h.lanes() > 0;
                    h.ctl = v;
                    if h.lanes() == 0 || v & CTL_SPTRAN == 0 {
                        self.channels[i].tx = None;
                    }
                    if h.lanes() == 0 {
                        h.rx = None;
                        h.held = false;
                    } else if !was && v & CTL_SPTRAN != 0 {
                        h.next_frame = now + (u64::from(h.div >> 16) + 3) * h.clock();
                    } else if !was {
                        let gbl = bus.dai(DAI0_GBL_SP_EN);
                        h.held = i < 8 && gbl >> (4 + 2 * i) & 3 != 0 && gbl & GBL_SP_EN == 0;
                        if !h.held {
                            self.rx_start(i, now, bus)?;
                        }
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
                    c.tx = None;
                }
                STAT => {
                    if v & STAT_IRQDONE != 0 {
                        c.irqdone = false;
                    }
                }
                _ => return Err(format!("write of SPORT DMA register 0x{a:08x} is not modelled")),
            }
        }
        let (h, c) = (&self.halves[i], &mut self.channels[i]);
        if h.lanes() > 0 && c.on() {
            let tx = h.ctl & CTL_SPTRAN != 0;
            if tx == (c.cfg & CFG_WNR != 0) || tx != h.internal() {
                return Err(format!("SPORT half {i} with configuration 0x{:08x} and DMA 0x{:08x} is not modelled", h.ctl, c.cfg));
            }
            if tx && c.tx.is_none() {
                c.tx = Some(Tx { start: now, first: 340 + (u64::from(h.div >> 16) + 5) * h.clock() + h.word_bits() as u64 * h.clock(), frame: h.frame(), lanes: h.lanes(), ..Tx::default() });
            }
        }
        self.reschedule();
        Ok(())
    }
}
