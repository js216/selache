// SPDX-License-Identifier: GPL-3.0
// uartdma.rs --- DMA20 and DMA21, UART0's transmit and receive channels
// Copyright (c) 2026 Jakob Kastelic

//! UART0's DMA channels (Hardware Reference chapters 17 and 27) in the
//! one shape they are modelled in: register mode, one byte a transfer at
//! both ends, XMOD 1, a transmit run that stops (FLOW 0) and a receive ring
//! in autobuffer mode (FLOW 1), in L2 (at L1 the board flags a DMA error:
//! machine.rs, `peripheral_dma`); anything else stops the run.
//!
//! A transmit run starts when the channel is enabled and UART0 asks for
//! data (UART_IMSK.ETBEI).  Its bytes go into the UART as the UART takes
//! them, two characters held at a time, so the line runs at its rate; the
//! bytes are read as the run starts.  With DMA_CFG.SYNC and INT at XCNT,
//! DMA_STAT.IRQDONE comes once the last byte is in the UART, as on the
//! board within 70 cycles over 1 to 8 bytes (xtest/simcal_mb.py set 302);
//! DMA_STAT.RUN reads nonzero until then.  Without SYNC the board reports
//! done within some 300 cycles of the start for up to eight bytes, a
//! FIFO's worth whose depth and timing are not established, so a run
//! without SYNC stops the run.  A receive ring takes the bytes the host
//! gives UART0 (`input`), back to back at the line's rate from the
//! channel's enable, each written as its stop bit ends; a byte with a
//! time in `input_at` starts no sooner than that cycle, as a host's
//! writes reach the line when it makes them.

pub const TX_BASE: u32 = 0x3102_6080;
pub const RX_BASE: u32 = 0x3102_6000;
pub const SPAN: u32 = 0x80;

const ADDRSTART: u32 = 0x04;
const CFG: u32 = 0x08;
const XCNT: u32 = 0x0C;
const XMOD: u32 = 0x10;
const ADDR_CUR: u32 = 0x2C;
const STAT: u32 = 0x30;
const XCNT_CUR: u32 = 0x34;

const CFG_EN: u32 = 1 << 0;
const CFG_WNR: u32 = 1 << 1;
const CFG_SYNC: u32 = 1 << 2;
const CFG_FLOW_POS: u32 = 12;
const CFG_INT_POS: u32 = 20;
/// EN, WNR, SYNC, PSIZE and MSIZE at one byte, FLOW and INT.
const CFG_MODELLED: u32 = CFG_EN | CFG_WNR | CFG_SYNC | (7 << CFG_FLOW_POS) | (3 << CFG_INT_POS);

const STAT_IRQDONE: u32 = 1 << 0;
const STAT_RUN_POS: u32 = 8;
/// What DMA_STAT reads at rest (HRM register list).
const STAT_RESET: u32 = 0x6000;
/// The transmit FIFO between memory and the UART.
const TX_FIFO: usize = 4;

#[derive(Debug, Default, Clone)]
struct Channel {
    addrstart: u32,
    cfg: u32,
    xcnt: u32,
    xmod: u32,
}

/// A transmit run under way: when each byte left memory and when it went
/// into the UART.
#[derive(Debug, Default, Clone)]
struct Run {
    start: u32,
    copied: Vec<u64>,
    entered: Vec<u64>,
    done: u64,
}

#[derive(Debug, Default, Clone)]
pub struct UartDma {
    tx: Channel,
    rx: Channel,
    run: Option<Run>,
    /// Enabled and waiting for UART0 to ask (ETBEI).
    armed: bool,
    received: u32,
    /// What the host sends UART0, and when the next byte is in.
    pub input: Vec<u8>,
    /// The cycle before which each byte of `input` does not start, where
    /// given: a session's bytes as the host sent them.
    pub input_at: Vec<u64>,
    next_in: Option<u64>,
}

/// What the channels need of the machine.
pub trait Uart {
    /// The byte at a system address.
    fn dma_byte(&mut self, addr: u32) -> Result<u8, String>;
    /// Hands one byte to UART0 no sooner than `at`; the cycle the UART
    /// took it.
    fn uart_take(&mut self, byte: u8, at: u64) -> u64;
    /// Whether UART0 asks for transmit data (UART_IMSK.ETBEI).
    fn uart_asks(&self) -> bool;
    /// A character's time on the line now, 0 with no rate set.
    fn uart_char(&self) -> u64;
    fn dma_write_byte(&mut self, addr: u32, v: u8) -> Result<(), String>;
}

impl UartDma {
    pub fn holds(a: u32) -> bool {
        (RX_BASE..RX_BASE + SPAN).contains(&a) || (TX_BASE..TX_BASE + SPAN).contains(&a)
    }

    fn reg(a: u32) -> (bool, u32) {
        if a >= TX_BASE {
            (true, a - TX_BASE)
        } else {
            (false, a - RX_BASE)
        }
    }

    pub fn read(&mut self, a: u32, now: u64, bus: &mut dyn Uart) -> Result<u32, String> {
        self.advance(now, bus)?;
        let (tx, off) = Self::reg(a);
        let c = if tx { &self.tx } else { &self.rx };
        Ok(match off {
            ADDRSTART => c.addrstart,
            CFG => c.cfg,
            XCNT => c.xcnt,
            XMOD => c.xmod,
            ADDR_CUR if tx => match &self.run {
                Some(r) => r.start + r.copied.iter().filter(|&&t| t <= now).count() as u32,
                None => c.addrstart,
            },
            ADDR_CUR => c.addrstart + if c.xcnt == 0 { 0 } else { self.received % c.xcnt },
            XCNT_CUR if tx => match &self.run {
                Some(r) => c.xcnt - r.copied.iter().filter(|&&t| t <= now).count() as u32,
                None => c.xcnt,
            },
            STAT if tx => {
                let done = self.run.as_ref().is_some_and(|r| r.done <= now);
                let running = self.armed || self.run.as_ref().is_some_and(|r| r.entered.last().is_some_and(|&t| t > now));
                STAT_RESET | (u32::from(done) * STAT_IRQDONE) | (u32::from(running) << STAT_RUN_POS)
            }
            STAT => STAT_RESET,
            _ => return Err(format!("read of UART0 DMA register 0x{a:08x} is not modelled")),
        })
    }

    pub fn write(&mut self, a: u32, v: u32, now: u64, bus: &mut dyn Uart) -> Result<(), String> {
        let (tx, off) = Self::reg(a);
        match off {
            ADDRSTART | XCNT | XMOD | CFG => {
                let c = if tx { &mut self.tx } else { &mut self.rx };
                match off {
                    ADDRSTART => c.addrstart = v,
                    XCNT => c.xcnt = v,
                    XMOD => c.xmod = v,
                    _ => c.cfg = v,
                }
                if off == CFG {
                    if v & !CFG_MODELLED != 0 {
                        return Err(format!("UART0 DMA configuration 0x{v:08x} is not modelled"));
                    }
                    if tx {
                        self.run = None;
                        self.armed = false;
                    } else {
                        self.received = 0;
                        self.next_in = None;
                    }
                    if v & CFG_EN != 0 {
                        let c = if tx { &self.tx } else { &self.rx };
                        let flow = (v >> CFG_FLOW_POS) & 7;
                        let want = if tx { (false, 0) } else { (true, 1) };
                        if (v & CFG_WNR != 0, flow) != want || c.xmod != 1 {
                            return Err(format!("UART0 DMA {} with configuration 0x{v:08x}, XMOD {} is not modelled",
                                               if tx { "transmit" } else { "receive" }, c.xmod));
                        }
                        if tx && v & CFG_SYNC == 0 && (v >> CFG_INT_POS) & 3 != 0 {
                            return Err(format!("UART0 transmit DMA done without SYNC (0x{v:08x}) is not modelled"));
                        }
                        if tx {
                            self.armed = true;
                            self.kick(now, bus)?;
                        } else {
                            self.next_in = Some(now);
                        }
                    }
                }
            }
            STAT => {
                if v & STAT_IRQDONE != 0 && tx {
                    if let Some(r) = self.run.as_mut() {
                        if r.done <= now {
                            r.done = u64::MAX;
                        }
                    }
                }
            }
            _ => return Err(format!("write of UART0 DMA register 0x{a:08x} is not modelled")),
        }
        Ok(())
    }

    /// Whether received bytes are still to come.
    pub fn busy(&self) -> bool {
        self.next_in.is_some() && (self.received as usize) < self.input.len()
    }

    /// The bytes received by `now` written into the ring.
    pub fn advance(&mut self, now: u64, bus: &mut dyn Uart) -> Result<(), String> {
        while let Some(t) = self.next_in {
            let char = bus.uart_char();
            let k = self.received as usize;
            if char == 0 || k >= self.input.len() {
                break;
            }
            let t = t.max(self.input_at.get(k).copied().unwrap_or(0));
            if t + char > now {
                break;
            }
            let at = self.rx.addrstart + if self.rx.xcnt == 0 { 0 } else { self.received % self.rx.xcnt };
            bus.dma_write_byte(at, self.input[k])?;
            self.received += 1;
            self.next_in = Some(t + char);
        }
        Ok(())
    }

    /// UART0 may have started asking for data: an armed run starts.
    pub fn kick(&mut self, now: u64, bus: &mut dyn Uart) -> Result<(), String> {
        if !self.armed || !bus.uart_asks() {
            return Ok(());
        }
        self.armed = false;
        let n = self.tx.xcnt as usize;
        let mut run = Run { start: self.tx.addrstart, ..Run::default() };
        for k in 0..n {
            let byte = bus.dma_byte(self.tx.addrstart + k as u32)?;
            let copied = if k < TX_FIFO { now } else { run.entered[k - TX_FIFO] };
            run.copied.push(copied);
            let entered = bus.uart_take(byte, copied.max(run.entered.last().copied().unwrap_or(now)));
            run.entered.push(entered);
        }
        let last = |v: &Vec<u64>| v.last().copied().unwrap_or(now);
        run.done = if (self.tx.cfg >> CFG_INT_POS) & 3 == 0 { u64::MAX } else { last(&run.entered) };
        self.run = Some(run);
        Ok(())
    }
}
