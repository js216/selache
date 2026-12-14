// SPDX-License-Identifier: GPL-3.0
// machine.rs --- SHARC+ core state and instruction semantics
// Copyright (c) 2026 Jakob Kastelic

//! One SHARC+ core in SISD mode, executing the instructions the Selache
//! toolchain produces.  Semantics follow the SHARC+ Core Programming
//! Reference; anything the simulator does not model stops the run with
//! a message rather than guessing.

use std::collections::{HashMap, VecDeque};

use selinstr::encode::{
    AluOp, BranchTarget, ComputeOp, DfaluOp, DmulOp, FaluOp, Instruction, JumpVia, LoopCounter, MemWidth, Mr, MulAcc, MulDst,
    MulOp, MultiOp,
    ExWidth, SubAddr, ShiftOp,
};

use crate::dp;
use crate::fir::{self, Fir};
use crate::mdma::Mdma;
use crate::fp;
use crate::load::Program;
use crate::sport;
use crate::uartdma;

const MASK40: u64 = 0xFF_FFFF_FFFF;

// MODE1 bits.
const MODE1_ALUSAT: u32 = 1 << 13;
const MODE1_TRUNCATE: u32 = 1 << 15;
const MODE1_RND32: u32 = 1 << 16;
const MODE1_PEYEN: u32 = 1 << 21;
const MODE1_BDCST9: u32 = 1 << 22;
const MODE1_BDCST1: u32 = 1 << 23;
const MODE2_CADIS: u32 = 1 << 4;
const MMR_GRID: u64 = 8;
const L2_WBUF: usize = 8;
const L2_WBUF_FIRST: u64 = 13;
/// L2 reads under way at once: a read requests only once the one this
/// many before it has its data.  Four reads within four instructions
/// overlap (set 2), but eight in four, two to a dual move, do not: on
/// the board a run of eight dual loads from L2 takes 11 cycles each,
/// where a DM load alone takes 6 (item 45 probes, l2_ld_dual8 against
/// l2_ld_dm8; libsel's FFT, its last two stages from L2).
const L2_READS_IN_FLIGHT: usize = 4;
/// The DM half of a dual load whose PM half reads L2 as well frees its
/// place for the reads behind this much before its data are back, not
/// for a dual store's pair (the board, item 47 probes: a loop of a dual
/// load and three PM loads from L2 and 11 NOPs, 52 cycles a pass where
/// waiting for the DM half's data made 54; with a DM load alone, or the
/// dual's PM half left out, no change; libsel's radix-4 kernel over
/// data and twiddles in L2, 94 cycles a pass where selsim had 96; two
/// dual loads and two dual stores keep their 28).
const L2_DUAL_DM_EARLY: u64 = 2;
/// A dual store of two words to L2 takes two of those places from where
/// it forms its address, for this long: an L2 read after it in program
/// order waits for a place, and goes out no sooner than the pair did
/// (item 45 probes: two dual loads and two dual stores from and to L2,
/// a loop of 4, take 28 cycles a pass, with one dual store or a store
/// of one word for either 26; with three words loaded, 26.5 either way).
const L2_PAIR_HOLD: u64 = 3;
/// A dual store of two words to L2 takes the port this long after the
/// one before it, its two words together (item 45 probes: the last two
/// stages of libsel's FFT from L2, four dual loads and four dual stores
/// a pass, 56 cycles where single words would take 52 or 72).
const L2_PAIR_GAP: u64 = 3;
/// A loop's exit: the places of the next pass whose dual stores to L2
/// take the port before the flush, and the cycles they keep between
/// them (`next_pass_l2`).
const L2_NEXT_PASS_PLACES: u32 = 4;
const L2_NEXT_PASS_GAP: u64 = 2;
const HELD_D: u64 = 3;
const MMR_L2_GAP: u64 = 20;
const MODE1_CBUFEN: u32 = 1 << 24;
const MODE1_BR0: u32 = 1 << 1;
/// MODE1's alternate register selects (Programming Reference, Table
/// 29-18): SRCU (2), SRD1H (3), SRD1L (4), SRD2H (5), SRD2L (6), SRRFH
/// (7), SRRFL (10).
const MODE1_BANKS: u32 = 0x4FC;

/// The registers not in use of each pair of sets MODE1 selects between.
#[derive(Debug, Default, Clone)]
struct AltRegs {
    i: [u32; 16],
    m: [u32; 16],
    b: [u32; 16],
    l: [u32; 16],
    r: [u64; 16],
    s: [u64; 16],
    mr: [i128; 4],
}
const MODE1_BR8: u32 = 1 << 0;
const STKY_AUS: u32 = 1 << 0;
const STKY_AVS: u32 = 1 << 1;
const STKY_AOS: u32 = 1 << 2;
const STKY_AIS: u32 = 1 << 5;
const STKY_MOS: u32 = 1 << 6;
const STKY_MVS: u32 = 1 << 7;
const STKY_MUS: u32 = 1 << 8;
const STKY_MIS: u32 = 1 << 9;
/// STKY's stack-empty flags (PCEM, SSEM, LSEM): read-only, each set
/// while its stack is empty; STKYx and STKYy both read them (on the
/// board both read 0x5400000 or'ed in with no stack in use).
const STKY_PCEM: u32 = 1 << 22;
const STKY_SSEM: u32 = 1 << 24;
const STKY_LSEM: u32 = 1 << 26;
/// The STKYx bits a write sets: the ALU's and multiplier's (bits 3 and 4
/// are not there) and 17-20 (the board, 2026-12-07: all ones reads back
/// 0x055E03E7 with the stacks empty).
const STKY_WRITABLE: u32 = 0x001E_03E7;
/// STKYy's: those but 19 and 20 (the board, 2026-12-09: `STKYY =
/// 0x1E03E7` reads back 0x054603E7 in SISD and SIMD; insn_fuzz seed
/// 1362950742's grid).
const STKYY_WRITABLE: u32 = 0x0006_03E7;
/// MODE1, MMASK, MODE2 and FLAGS as the boot ROM leaves them (all reset
/// to 0, Programming Reference register list; on the board 2026-12-07):
/// MODE1 with IRPTEN and the three parity enables (IPERREN, DPERREN,
/// SPERREN) on, MMASK clearing BR8, BR0, IRPTEN, ALUSAT, TRUNCATE,
/// PEYEN, BDCST9 and BDCST1 on a status push, and FLAG0 to FLAG3
/// inputs reading high.
const BOOT_MODE1: u32 = 0x3800_1000;
const BOOT_MMASK: u32 = 0x00E0_B003;
const BOOT_FLAGS: u32 = 0x55;
/// The MMASK bits that hold what is written (on the board, all ones
/// written reads this).
const MMASK_BITS: u32 = 0xF9F7_FCFF;
/// MODE2's bits 30 and 25 read 1 whatever is written, and only these
/// others hold what is written (on the board, 0 written reads
/// 0x42000000, all ones 0x423801F9).
const MODE2_FIXED: u32 = 0x4200_0000;
const MODE2_BITS: u32 = 0x0038_01F9;

// Memory-mapped registers the harness uses.
const UART0_STAT: u32 = 0x3100_3008;
const UART0_THR: u32 = 0x3100_3024;
const UART_STAT_THRE: u32 = 1 << 5;
const UART_STAT_TEMT: u32 = 1 << 7;
const UART0_CTL: u32 = 0x3100_3004;
const UART0_CLK: u32 = 0x3100_3010;
const UART0_IMSK_SET: u32 = 0x3100_3018;
const UART0_IMSK_CLR: u32 = 0x3100_301C;
const UART_IMSK_ETBEI: u32 = 1 << 1;
/// Core cycles to one cycle of SCLK0, which clocks UART0 (TIMER0 counts
/// it too: a tick of xtest's timer is eight cycles).
const CCLK_PER_SCLK0: u64 = 8;
const TIMER0_TMR0_CNT: u32 = 0x3101_8064;
/// TIMER0's run control and timer 0's configuration (HRM, TIMER
/// chapter): the one mode selsim models is the xtest harness's, a
/// continuous PWM output, disabled, on SCLK, its period the largest,
/// counting from RUN_SET (`timer0_write`).
const TIMER0_RUN_SET: u32 = 0x3101_8008;
const TIMER0_RUN_CLR: u32 = 0x3101_800C;
const TIMER0_TMR0_CFG: u32 = 0x3101_8060;
const TIMER0_TMR0_PER: u32 = 0x3101_8068;
const TIMER0_TMR0_WID: u32 = 0x3101_806C;
const TIMER0_TMR0_DLY: u32 = 0x3101_8070;
const TIMER0_CFG_MODELLED: u32 = 1 << 11 | 12;
/// The registers as the boot ROM leaves them when it jumps to the
/// program: the same on every boot and whatever ran before (on the
/// board, 2026-10-26, a startup that stores each first thing), in the
/// order R, I, M, L, B, S, 0 to 15 each.  A program that reads one it
/// never wrote reads this here as it does there.
const BOOT_REGS: [u32; 96] = [
    0x3108c02c, 0x01000000, 0x200fff34, 0x00010000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x04009001, 0x00000002, 0x00000000, 0x200ffff4, 0x04008001, 0x00000200, 0x00000000, 0x200ffcc4,
    0x00000000, 0x00000000, 0x00000000, 0x200fff84, 0x3108c02c, 0x200ffcc4, 0x200ffcac, 0x200ffca4,
    0x00500004, 0x00000000, 0x00000000, 0x00000000, 0x001201f8, 0x00b01fa1, 0x00b217c0, 0x200fe820,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000036, 0x00000000, 0x00000001, 0xffffffff,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00b01f41, 0x00000000, 0x00000001, 0xffffffff,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x000002ff, 0x000002ff,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x200ff400, 0x200ff400,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xc0400000, 0x40e00000, 0x8a38bfba, 0x41700000, 0x40c00000, 0x40800000, 0xc1300000, 0x40800000,
    0xc1f00000, 0xc2c00000, 0x1200c680, 0x0208e658, 0xc2480000, 0xc2300000, 0x90102010, 0x00638000,
];
/// The clock generation unit as the boot ROM leaves it, at its reset
/// values (Hardware Reference, CGU register list): MSEL 60, DF 0, CSEL 2,
/// SYSSEL 4, S0SEL 4, so CCLK is the VCO over 2 and SCLK0 over 16, the
/// eight to one CCLK_PER_SCLK0 stands for.  CGU0_STAT reads 0x5 on the
/// board, not its reset 0xF: the PLL enabled and locked, out of bypass and
/// the clocks aligned, as the boot ROM's PLL start leaves it (2026-12-04,
/// read through its byte and its normal-word address).
const CGU0_CTL: u32 = 0x3108_D000;
const CGU0_STAT: u32 = 0x3108_D008;
const CGU0_DIV: u32 = 0x3108_D00C;
const CGU0_DIVEX: u32 = 0x3108_D040;
const CGU0_RESET: [(u32, u32); 4] = [(CGU0_CTL, 0x0000_3C00), (CGU0_STAT, 0x0000_0005), (CGU0_DIV, 0x0A03_4482), (CGU0_DIVEX, 0x0020_0030)];
/// The housekeeping ADC as far as the thermal monitor needs it: its
/// control register (reset 0x1AA, powered down) and RDY in its status,
/// set once a write has powered it up and taken it out of reset.  The two
/// sample clocks the HRM gives that between are not modelled.
const HADC0_CTL: u32 = 0x3101_6000;
const HADC0_STAT: u32 = 0x3101_600C;
const HADC0_CTL_RESET: u32 = 0x1AA;
const HADC_CTL_NRST: u32 = 1 << 0;
const HADC_CTL_PD: u32 = 1 << 1;
/// The thermal monitor: its configuration registers read back their
/// writes, and its temperature reads a die held at 25 degrees C (Q8.7)
/// once TMPU powers it up.
const TMU0_CTL: u32 = 0x3101_6800;
const TMU0_TEMP: u32 = 0x3101_6804;
const TMU0_AVG: u32 = 0x3101_6808;
const TMU0_GAIN: u32 = 0x3101_6824;
const TMU0_OFFSET: u32 = 0x3101_682C;
const TMU_CTL_TMPU: u32 = 1 << 0;
const TMU_DIE_TEMP: u32 = 25 << 7;
/// Core cycles from the HADC's reset and power-down let go to its ready
/// flag (board, 2026-12-04, at CCLK 30 x CLKIN: 98479 with a tight poll).
const HADC_READY: u64 = 98_400;
/// Core cycles from the thermal monitor's power-up to its first
/// conversion; TMU0_TEMP reads 0 before one, and keeps its last reading
/// while the monitor is off (board, 2026-12-04: the first value 100975
/// cycles after TMPU, then one each 84048, averaged or not).
const TMU_FIRST: u64 = 100_900;
/// The DAIs' signal routing unit, pin buffer enables and SPORT group
/// enable, and the DAI pads' input enables: configuration registers that
/// read back their writes, from their reset values (HRM register list).
/// The routes they set lead nowhere yet: no SPORT is modelled.
const DAI0_BASE: u32 = 0x310C_9000;
const DAI1_BASE: u32 = 0x310C_A000;
const DAI_RESET: [(u32, u32); 30] = [
    (0x0C0, 0x2526_30C2), (0x0C4, 0x3DEF_7BDE), (0x0C8, 0x0000_7BDE), (0x0CC, 0x3C00_0000), (0x0D0, 0x3DEF_03DE),
    (0x0D4, 0x0000_03DE), (0x100, 0x0814_4040), (0x104, 0x0F38_B289), (0x108, 0x0000_0450), (0x10C, 0),
    (0x110, 0), (0x114, 0), (0x118, 0x00FB_EFBE), (0x140, 0x2736_B4E3), (0x144, 0x3DEF_7BDE),
    (0x148, 0x0000_7BDE), (0x150, 0x0000_03DE), (0x180, 0x04C8_0A94), (0x184, 0x04E8_4B96), (0x188, 0x0366_8C98),
    (0x190, 0x0569_4F9E), (0x1C0, 0x3DEF_7BDE), (0x1C4, 0x3DEF_7BDE), (0x1E0, 0x0E24_82CA), (0x1E4, 0x1348_D30F),
    (0x1E8, 0x1A55_45D6), (0x1EC, 0x1D71_F79B), (0x2E8, 0), (0x2EC, 0), (0x200, 0),
];
/// The system protection unit's secure peripheral registers (reset 1)
/// and its secure check register (reset all ones), which read back their
/// writes.  What they guard is not modelled: a DMA selsim runs reaches
/// memory whatever its peripheral's MSEC.
const SPU0_SECUREP: u32 = 0x3108_BA00;
const SPU0_SECUREPS: u32 = 137;
const SPU0_SECURECHK: u32 = 0x3108_B84C;
const PADS0_DAI0_IE: u32 = 0x3100_4460;
const PADS0_DAI1_IE: u32 = 0x3100_4464;

/// A DAI configuration register's reset value, None for any other address.
fn dai_reset(a: u32) -> Option<u32> {
    let off = if (DAI0_BASE..DAI0_BASE + 0x300).contains(&a) {
        a - DAI0_BASE
    } else if (DAI1_BASE..DAI1_BASE + 0x300).contains(&a) {
        a - DAI1_BASE
    } else {
        return None;
    };
    DAI_RESET.iter().find(|r| r.0 == off).map(|r| r.1)
}
/// PORTA's function enable, data, direction and input enable registers,
/// each with its SET and CLR alias four and eight bytes on, and DATA's
/// TGL: DATA reads the outputs it drives and, where the input buffer is
/// on, the levels the bench holds the pins at.
const PORTA_FER: u32 = 0x3100_4000;
const PORTA_DATA: u32 = 0x3100_400C;
const PORTA_DIR: u32 = 0x18;
const PORTA_INEN: u32 = 0x24;
const PORTA_DATA_TGL: u32 = 0x3100_4034;
const PORTA_MUX: u32 = 0x3100_4030;
const SHBTB_CFG: u32 = 0x0003_1400;
const DPM0_PER_DIS0: u32 = 0x3109_0070;
/// The core MMRs xtest/simcal_mb.py prints as `sysctl` and `l1c`: both
/// read 0 on the board (simcal_mb*.log).
const SYSCTL: u32 = 0x0003_0024;
const L1C_CFG: u32 = 0x0003_e000;
/// The SEC's fault status, which xtest's harness reads before its result
/// line; selsim raises no system fault.
const SEC0_FSTAT: u32 = 0x3108_9014;
/// The SEC's source control and status of source 118, FIR0's DMA
/// (HRM, SEC chapter, SEC_SCTL[n] and SEC_SSTAT[n]; the interrupt list
/// gives 118 to FIR0_DMA).
const SEC0_SCTL_FIR0: u32 = 0x3108_9800 + 8 * 118;
const SEC0_SSTAT_FIR0: u32 = SEC0_SCTL_FIR0 + 4;
/// SEC_SCTL's SEN and ES; GRP and PRIO only matter to a core interrupt,
/// which IEN and FEN would forward and selsim does not model.
const SCTL_SEN: u32 = 1 << 2;
const SCTL_ES: u32 = 1 << 3;
const SCTL_PRIO_GRP: u32 = 0xF_FF00;
const SSTAT_PND: u32 = 1 << 8;
const SSTAT_W1C: u32 = 1 << 9 | 1 << 8 | 1 << 0;

/// The SPORTs' channels read and write memory as it is.
impl sport::Bus for Machine<'_> {
    fn dma_read(&mut self, addr: u32) -> Result<u32, String> {
        fir::Bus::dma_read(self, addr)
    }

    fn dma_write(&mut self, addr: u32, v: u32) -> Result<(), String> {
        fir::Bus::dma_write(self, addr, v)
    }

    fn dai(&self, addr: u32) -> u32 {
        self.mmr.get(&addr).copied().unwrap_or(dai_reset(addr).unwrap_or(0))
    }
}

/// UART0's channels read memory as it is and feed the UART as a write to
/// UART0_THR does.
impl uartdma::Uart for Machine<'_> {
    fn dma_byte(&mut self, addr: u32) -> Result<u8, String> {
        Ok(self.peek8(fir::core_addr(addr)?))
    }

    fn uart_take(&mut self, byte: u8, at: u64) -> u64 {
        let entered = if self.uart_tx.len() >= 2 { at.max(self.uart_tx[self.uart_tx.len() - 2]) } else { at };
        self.uart_send(byte, entered);
        entered
    }

    fn uart_asks(&self) -> bool {
        self.uart_imsk & UART_IMSK_ETBEI != 0
    }

    fn uart_char(&self) -> u64 {
        if self.mmr.get(&UART0_CTL).copied().unwrap_or(0) & 1 == 0 {
            return 0;
        }
        self.uart_char_cycles()
    }

    fn dma_write_byte(&mut self, addr: u32, v: u8) -> Result<(), String> {
        let p = fir::core_addr(addr)?;
        self.poke8(p, v);
        Ok(())
    }
}

/// FIR0's DMA reads and writes memory as it is, past the core's timing.
impl fir::Bus for Machine<'_> {
    fn dma_read(&mut self, addr: u32) -> Result<u32, String> {
        let p = fir::core_addr(addr)?;
        Ok(u32::from_le_bytes([self.peek8(p), self.peek8(p + 1), self.peek8(p + 2), self.peek8(p + 3)]))
    }

    fn dma_write(&mut self, addr: u32, v: u32) -> Result<(), String> {
        let p = fir::core_addr(addr)?;
        for (k, b) in v.to_le_bytes().iter().enumerate() {
            self.poke8(p + k as u32, *b);
        }
        Ok(())
    }
}

/// Why a run stopped.
#[derive(Debug, Clone, PartialEq, Eq)]
pub enum Stop {
    /// IDLE, or an unconditional jump to itself with no delay slots: the
    /// program has finished.
    Halted,
    /// The instruction budget ran out.
    Budget,
    /// Something the hardware would not do, or the simulator does not
    /// model.
    Fault(String),
}

/// Arithmetic status (ASTATx).  Bit positions are the register's.
#[derive(Debug, Default, Clone, Copy)]
struct Astat {
    az: bool,
    av: bool,
    an: bool,
    ac: bool,
    as_: bool,
    ai: bool,
    mn: bool,
    mv: bool,
    mu: bool,
    mi: bool,
    af: bool,
    sv: bool,
    sz: bool,
    ss: bool,
    btf: bool,
    cacc: u8,
}

/// The 80 bits of a multiplier result register.
const MR_MASK: i128 = (1 << 80) - 1;

/// A multiplier result register's 80 bits, sign-extended.
fn wrap80(v: i128) -> i128 {
    (v << 48) >> 48
}

/// An MR value rounded to nearest at bit 32, a value halfway to the one
/// whose bit 32 is 0 (Programming Reference, Rounding Mode).
fn round_mr(v: i128) -> i128 {
    let up = v + (1 << 31);
    let tie = v & 0xFFFF_FFFF == 1 << 31;
    wrap80((up >> 32 << 32) & !((tie as i128) << 32))
}

impl Astat {
    fn to_u32(self) -> u32 {
        (self.az as u32)
            | (self.av as u32) << 1
            | (self.an as u32) << 2
            | (self.ac as u32) << 3
            | (self.as_ as u32) << 4
            | (self.ai as u32) << 5
            | (self.mn as u32) << 6
            | (self.mv as u32) << 7
            | (self.mu as u32) << 8
            | (self.mi as u32) << 9
            | (self.af as u32) << 10
            | (self.sv as u32) << 11
            | (self.sz as u32) << 12
            | (self.ss as u32) << 13
            | (self.btf as u32) << 18
            | (self.cacc as u32) << 24
    }

    fn from_u32(v: u32) -> Self {
        let b = |n: u32| v & (1 << n) != 0;
        Astat {
            az: b(0),
            av: b(1),
            an: b(2),
            ac: b(3),
            as_: b(4),
            ai: b(5),
            mn: b(6),
            mv: b(7),
            mu: b(8),
            mi: b(9),
            af: b(10),
            sv: b(11),
            sz: b(12),
            ss: b(13),
            btf: b(18),
            cacc: (v >> 24) as u8,
        }
    }
}

/// An active hardware loop.
#[derive(Debug, Clone)]
struct HwLoop {
    start: u32,
    end: u32,
    /// Termination condition code as a DO UNTIL reads it (15 = LCE).
    term: u8,
    /// An arithmetic loop's (term neither LCE nor FOREVER) condition as
    /// the loop's test sees it after each of the last four instructions
    /// since the DO,
    /// the DO's own first: bit 0 the newest; and how many there were
    /// (`arith_done`).
    seen: u8,
    seen_n: u64,
    /// The newest instruction's condition with its own write seen.
    seen_full: bool,
    /// The body's length in instructions, for an arithmetic loop (0 for
    /// another).
    len: usize,
    /// In this pass of an arithmetic loop: the places in the body of the
    /// BIT SET, CLR or TGL writes of a status register (ASTATx, ASTATy,
    /// STKYx, STKYy), how many, and whether anything else read or wrote
    /// one (`stat_exit`).
    stat_at: usize,
    stat_writes: u8,
    stat_other: bool,
    /// Whether the body's first instruction uses a data register (Some
    /// true), uses none and is of the kinds measured (Some false: NOP,
    /// a Type 19 MODIFY, a BIT operation, an immediate store), or is of
    /// another kind (`stat_exit`).
    first_dreg: Option<bool>,
    /// An F1-active counter loop of eleven instructions or more unrolled:
    /// it tests its counter at fetch and leaves without the E2 flush.
    f1: bool,
    /// Frame pointer when the DO ran: leaving that function with the
    /// loop still on the stack is a fault.
    frame: u32,
    /// The first pass so far; None from the first loop back.
    first: Option<FirstPass>,
    /// What the first pass's waits cost beyond themselves, charged when
    /// the loop ends (on the board it shows at the exit).
    exit: LoopExit,
}

impl HwLoop {
    /// Whether an arithmetic loop ends with the pass whose last
    /// instruction is `a` after the newest one `seen` holds.  The
    /// condition is the one after the instruction three before that last
    /// one (the DO itself counting as instruction 0), and no pass ending
    /// before instruction 3 tests it (the board, 2026-12-08: bodies of 1
    /// to 12 instructions, LE, EQ, NE, LT, GE, GT, AC and NOT AC, the
    /// flags set before the DO, first, last or between, `(F)` or not:
    /// a body of one ends after the third pass at the earliest, one of
    /// two after the second; the condition set by an instruction in the
    /// last three of a pass is seen a pass later).  Programming
    /// Reference, "Arithmetic Loops": tested when the instruction L-2 is
    /// in E2, the last one in a body of 1 or 2.
    /// What an arithmetic loop's exit costs beyond its flush for a write
    /// of a status register in its last pass (the board, 2026-12-08, by
    /// EMUCLK: one BIT SET, CLR or TGL of ASTATx, ASTATy or STKYx at each
    /// place of bodies of 1 to 12, ending after 3 or 4 passes, against
    /// the same loop with the write on USTAT1: the same a pass, and at
    /// the exit by its place q: 3 in a body of one; 2 at the end of a
    /// body of 2 or 3; in one of 4, 1 at q 2; in one of 5 and more, 1 at
    /// q 2, 2 at q 3 and 4, and one less than selsim's own waits give at
    /// L-1).  Two such writes, a move to one, a read of one (a BIT TST
    /// or XOR included) or PUSH or POP STS were not measured: selsim
    /// stops rather than guess.
    fn stat_exit(&self) -> Result<i64, String> {
        if self.stat_other || self.stat_writes > 1 {
            return Err(format!(
                "the exit of an arithmetic loop (0x{:x} to 0x{:x}) whose last pass reads or writes ASTATx, ASTATy, STKYx or STKYy other than by one BIT SET, CLR or TGL is not modelled",
                self.start, self.end
            ));
        }
        if self.stat_writes == 0 {
            return Ok(0);
        }
        let (len, q) = (self.len, self.stat_at);
        // In a body of 3 or 4, the write at L-1 costs one more when the
        // first instruction uses no data register (the board: NOP, MODIFY,
        // BIT TGL USTAT1, an immediate store; a compute of each unit, a
        // load, a store or a move of a data register not).
        if matches!(len, 3 | 4) && q + 1 == len {
            return match self.first_dreg {
                Some(d) => Ok(i64::from(!d)),
                None => Err(format!(
                    "the exit of an arithmetic loop (0x{:x} to 0x{:x}) with a status register write at L-1 and this first instruction is not modelled",
                    self.start, self.end
                )),
            };
        }
        Ok(match (len, q) {
            (1, _) => 3,
            (2 | 3, q) if q == len => 2,
            (4, 2) => 1,
            (4, _) | (2 | 3, _) => 0,
            (_, q) if q + 1 == len => -1,
            (_, 2) => 1,
            (_, 3 | 4) => 2,
            _ => 0,
        })
    }

    fn arith_done(&self, a: u64) -> bool {
        let e = self.seen_n as i64 - 1 + a as i64;
        if e < 3 || a > 3 {
            return false;
        }
        let back = 3 - a;
        self.seen_n > back && self.seen >> back & 1 != 0
    }
}

/// Whether an instruction uses a data register: Some(true) for a compute,
/// a load or store of one or a move to or from one; Some(false) for the
/// kinds measured to use none (`HwLoop::stat_exit`); None for the rest.
fn uses_dreg(instr: &Instruction) -> Option<bool> {
    use Instruction::*;
    let dreg = |u: u32| u & 0xF0 == 0;
    if Machine::instr_compute(instr).is_some() {
        return Some(true);
    }
    match *instr {
        ImmShift { .. } | ImmShiftMem { .. } | DualMove { .. } | ComputeLoadStore { .. } => Some(true),
        URegMove { dest, src } => Some(dreg(dest) || dreg(src)),
        UregTransfer { src_ureg, dst_ureg, .. } => Some(dreg(src_ureg) || dreg(dst_ureg)),
        UregDagMove { ureg, .. } | UregMemAccess { ureg, .. } | UregAbsAccess { ureg, .. } | SubWordMove { ureg, .. }
        | LoadImm { ureg, .. }
            if dreg(ureg) =>
        {
            Some(true)
        }
        Nop | Modify { .. } | BitOp { .. } | ImmStore { .. } => Some(false),
        _ => None,
    }
}

/// The system-register access of an instruction that costs a counter
/// loop's first pass (`SysAccess`), if any.  BIT TST and XOR of MODE2,
/// USTAT or IMASK, and reads of MODE2, USTAT and IMASK cost nothing
/// there (the board, item 57's grids).
fn sys_access(instr: &Instruction) -> Option<SysAccess> {
    use Instruction::*;
    let stat = |u: u32| (0x76..=0x79).contains(&(u & 0xFF));
    let read = |u: u32| stat(u) || matches!(u & 0xFF, 0x72 | 0x67 | 0x68);
    let write = |u: u32| {
        if stat(u) {
            Some(SysAccess::StatMove)
        } else if matches!(u & 0xFF, 0x72 | 0x74) {
            Some(SysAccess::ModeWrite)
        } else {
            None
        }
    };
    match *instr {
        BitOp { op: 0 | 1 | 4, sreg, .. } => Some(match sreg & 0xF {
            6..=9 => SysAccess::StatBit,
            2 => SysAccess::Mode1Bit,
            4 => SysAccess::ModeWrite,
            _ => SysAccess::OtherBit,
        }),
        BitOp { op: 2 | 3, sreg, .. } if matches!(sreg & 0xF, 2 | 6..=9) => Some(SysAccess::Read),
        URegMove { dest, src } | UregTransfer { dst_ureg: dest, src_ureg: src, .. } => {
            write(dest).or(read(src).then_some(SysAccess::Read))
        }
        LoadImm { ureg, .. } => write(ureg),
        StackOp { ops } if ops & 0x18 != 0 => Some(SysAccess::ModeWrite),
        _ => None,
    }
}

/// The I registers (0 to 15) an instruction loads through.
fn load_i_regs(instr: &Instruction) -> Vec<u32> {
    let g = |pm: bool| if pm { 8 } else { 0 };
    match *instr {
        Instruction::ComputeLoadStore { access, .. } if !access.write => vec![access.i_reg as u32 + g(access.pm)],
        Instruction::UregDagMove { pm, write: false, i_reg, .. } | Instruction::UregMemAccess { pm, write: false, i_reg, .. } => {
            vec![i_reg as u32 + g(pm)]
        }
        Instruction::DualMove { dm, pm, .. } => {
            [(!dm.write).then_some(dm.i_reg as u32), (!pm.write).then_some(pm.i_reg as u32 + 8)].into_iter().flatten().collect()
        }
        Instruction::ImmShiftMem { i_reg, write: false, .. } => vec![i_reg as u32],
        Instruction::JumpElseMove { dm, .. } if !dm.write => vec![dm.i_reg as u32],
        Instruction::SubWordMove { write: false, addr: SubAddr::Dag { pm, i_reg, .. } | SubAddr::Imm { pm, i_reg, .. }, .. } => {
            vec![i_reg as u32 + g(pm)]
        }
        _ => Vec::new(),
    }
}

/// The I registers (bits 0 to 15) an instruction forms an address from
/// or moves: its accesses, pre- or post-modify, a MODIFY, a B2W or W2B
/// of an I register, an indirect jump's target.
fn i_regs_addressed(instr: &Instruction) -> u16 {
    use Instruction::*;
    let g = |pm: bool| if pm { 8u8 } else { 0 };
    let regs: Vec<u8> = match *instr {
        ComputeLoadStore { access, .. } => vec![(access.i_reg & 7) + g(access.pm)],
        DualMove { dm, pm, .. } => vec![dm.i_reg & 7, (pm.i_reg & 7) + 8],
        UregDagMove { pm, i_reg, .. } | UregMemAccess { pm, i_reg, .. } | ImmStore { pm, i_reg, .. } => vec![(i_reg & 7) + g(pm)],
        DagModify { pm, i_reg, .. } => vec![(i_reg & 7) + g(pm)],
        AddrSwitch { pm, breg: false, src, .. } => vec![(src & 7) + g(pm)],
        Modify { i_reg, .. } | ImmShiftMem { i_reg, .. } => vec![i_reg & 15],
        JumpElseMove { dm, target, .. } => {
            let mut v = vec![dm.i_reg & 7];
            if let JumpVia::Dag { pm_i, .. } = target {
                v.push((pm_i & 7) + 8);
            }
            v
        }
        IndirectBranch { pm_i, .. } => vec![(pm_i & 7) + 8],
        SubWordMove { addr: SubAddr::Dag { pm, i_reg, .. } | SubAddr::Imm { pm, i_reg, .. }, .. }
        | ExclusiveMove { addr: SubAddr::Dag { pm, i_reg, .. } | SubAddr::Imm { pm, i_reg, .. }, .. } => vec![(i_reg & 7) + g(pm)],
        _ => Vec::new(),
    };
    regs.into_iter().fold(0, |m, r| m | 1 << (r & 15))
}

/// The I registers (bits 0 to 15) an instruction reads as registers: the
/// source of a move or a transfer, or a register stored.
fn i_regs_read(instr: &Instruction) -> u16 {
    use Instruction::*;
    let src = match *instr {
        URegMove { src, .. } | UregTransfer { src_ureg: src, .. } => src,
        UregDagMove { write: true, ureg, .. }
        | UregMemAccess { write: true, ureg, .. }
        | UregAbsAccess { write: true, ureg, .. }
        | SubWordMove { write: true, ureg, .. } => ureg,
        _ => return 0,
    };
    if (src >> 4) & 0xF == 1 { 1 << (src & 15) } else { 0 }
}

/// The I registers an instruction sets outright, not by a post-modify:
/// a move into I or B, or a load of one.
fn i_regs_set(instr: &Instruction) -> u16 {
    let ureg = match *instr {
        Instruction::URegMove { dest, .. } | Instruction::UregTransfer { dst_ureg: dest, .. } | Instruction::LoadImm { ureg: dest, .. } => dest,
        Instruction::UregDagMove { write: false, ureg, .. } | Instruction::UregMemAccess { write: false, ureg, .. } => ureg,
        Instruction::Modify { dst, .. } => 0x10 | dst as u32,
        _ => return 0,
    };
    if matches!(ureg & 0x70, 0x10 | 0x40) && ureg < 0x50 {
        1 << (ureg & 15)
    } else {
        0
    }
}

/// The first pass's extra, kept for the loop's end.
#[derive(Debug, Clone, Copy, Default)]
struct LoopExit {
    /// first_pass_extra over the pass's waits.
    extra: u64,
    /// What is left of it when the last instruction of the last pass
    /// conflicts with the fetch: one cycle of a wait from time 4, none of
    /// one from time 5.
    left: u64,
    /// A wait of the first pass held time 3.
    held_3: bool,
    /// The last instruction is two loads from one block, and on the first
    /// pass it fell past time 4.
    late_last_dual: bool,
    /// Instructions in the body, counted on the first pass.
    len: u32,
    /// The last instruction waited for an I register the body set.
    last_dag_wait: bool,
    /// The body is one instruction that reaches the code's block over the
    /// DM bus, or stores to L2.
    one_slow_dm: bool,
    /// The body's first instruction is a dual move in one L1 block; it
    /// waited on a later pass.
    dual_first: bool,
    dual_wait: bool,
    /// The body reads L2 in its first five places, its first instruction
    /// does; it writes L2.
    l2_read: bool,
    l2_first: bool,
    l2_write: bool,
    /// Instructions of the first five places that read L2 through an I
    /// register none of them set, and the I registers they set.
    l2_reads: u8,
    i_set: u16,
    /// The places of the first eight that are dual stores to L2, and of
    /// the first two that are dual loads from it.
    pairs: u8,
    dual_reads: u8,
    /// A wait at place 1 of the first pass, and the extra it was charged;
    /// a wait at place 2.
    wait_1: Option<u64>,
    wait_2: bool,
    /// The data registers the body's first instruction computes from, and
    /// whether it is a conditional compute.
    first_reads: u16,
    first_cond: bool,
    /// What the stalls of 64-bit computes cost beyond themselves, or
    /// spare, over the whole loop (LoopExit::dp_stall), and the last place
    /// before the body's end one stalled at.
    dp: i64,
    dp_place: Option<u32>,
    /// The first 64-bit stall of the first pass, its place and cycles,
    /// and whether a second has been met.
    dp_first: Option<(u32, i64)>,
    dp_second: bool,
    /// What the system-register accesses of a counter loop's first pass
    /// cost at its end (`sys_access`), how many there were, the time of
    /// a MODE write among them, and the first one's kind and place.
    sys: i64,
    sys_n: u8,
    sys_mode_t: Option<u64>,
    /// The kind of that MODE write, and whether one ends the body.
    sys_mode_kind: Option<SysAccess>,
    sys_end: bool,
    sys_first: Option<(SysAccess, u32)>,
    /// The first four accesses' kinds and places, for a body of 4 or
    /// less (`SysAccess::short_many`).
    sys_ops: [Option<(SysAccess, u8)>; 4],
    /// The place of the last status BIT write or move that cost, which a
    /// wait two or three places on takes a cycle of (`sys_access`).
    sys_overlap: Option<u32>,
}

/// A system-register access whose place in a counter loop's first pass
/// costs the loop cycles on the board (`sys_access`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
enum SysAccess {
    /// BIT SET, CLR or TGL of ASTATx, ASTATy, STKYx or STKYy.
    StatBit,
    /// A read of one of them, of MODE1, LCNTR or CURLCNTR, or BIT TST
    /// or XOR of one of them or MODE1.
    Read,
    /// A move into ASTATx, ASTATy, STKYx or STKYy.
    StatMove,
    /// BIT SET, CLR or TGL of MODE1.
    Mode1Bit,
    /// A move into MODE1 or MODE2, a BIT operation writing MODE2, PUSH
    /// or POP STS.
    ModeWrite,
    /// BIT SET, CLR or TGL of another system register (USTAT1, IMASK).
    OtherBit,
}

impl SysAccess {
    /// What one access at time `t` (places from the body's top plus the
    /// waits before it) of the first pass costs the loop, in a body of
    /// five or more (the board, 2026-12-12, by EMUCLK, item 57's grids:
    /// one access at each place of bodies of 1 to 12, 1 to 4 passes, the
    /// cost once a loop whatever the passes).
    fn window(self, t: u64) -> i64 {
        let w: &[i64] = match self {
            SysAccess::StatBit => &[0, 0, 0, 1, 2, 2],
            SysAccess::Read | SysAccess::StatMove => &[0, 0, 0, 0, 1, 1],
            SysAccess::Mode1Bit => &[3, 4, 5, 5, 6, 1],
            SysAccess::ModeWrite => &[2, 3, 4, 5, 5],
            SysAccess::OtherBit => &[],
        };
        w.get(t as usize).copied().unwrap_or(0)
    }

    fn code(self) -> &'static str {
        match self {
            SysAccess::StatBit => "W",
            SysAccess::Read => "R",
            SysAccess::StatMove => "M",
            SysAccess::Mode1Bit => "MB",
            SysAccess::ModeWrite => "MM",
            SysAccess::OtherBit => "U",
        }
    }

    /// The cost of two to four accesses in a body of 2 to 4, measured
    /// whole for every kind at every set of places (the board, 2026-12-13,
    /// item 57's grids; `sys_short.txt`: kinds, body length, places from
    /// 1, cycles).
    fn short_many(len: u32, ops: &[(SysAccess, u8)]) -> Option<i64> {
        static TABLE: std::sync::OnceLock<std::collections::HashMap<String, i64>> = std::sync::OnceLock::new();
        let table = TABLE.get_or_init(|| {
            include_str!("sys_short.txt")
                .lines()
                .filter_map(|l| {
                    let mut w = l.split_whitespace();
                    let key = format!("{} {} {}", w.next()?, w.next()?, w.next()?);
                    Some((key, w.next()?.parse().ok()?))
                })
                .collect()
        });
        let kinds: Vec<&str> = ops.iter().map(|o| o.0.code()).collect();
        let places: Vec<String> = ops.iter().map(|o| (o.1 + 1).to_string()).collect();
        table.get(&format!("{} {} {}", kinds.join("-"), len, places.join(","))).copied()
    }

    /// What an access `d` places after the MODE write `a` at place `q`
    /// (from 1) of the first pass costs the loop (the board, 2026-12-13,
    /// item 57's grid: each kind one to three places after either MODE
    /// write at places 1 to 6 of a body of 8): nothing from three places
    /// on; one and two places on by the kind, as below, more right after
    /// a write early in the body (BIT on MODE1 at places 1 to 3, a move
    /// to MODE1 at 1 to 4) than after a later one.
    fn after_mode(a: SysAccess, q: u64, c: SysAccess, d: u64) -> i64 {
        use SysAccess::*;
        let early = if a == Mode1Bit { q <= 3 } else { q <= 4 };
        match (d, c) {
            (1, StatBit) => if q >= 6 { -2 } else { -1 },
            (1, Read) => -2,
            (1, StatMove) => i64::from(q < 6),
            (1, Mode1Bit) if early => if a == Mode1Bit { 5 } else { 3 },
            (1, ModeWrite) if early => 5,
            (1, Mode1Bit) if a == ModeWrite => -2,
            (2, StatBit) if early => 2,
            (2, Read | StatMove | Mode1Bit) if early => 1,
            _ => 0,
        }
    }

    /// The same for the one access of a body of 1 to 4 (5 for a move into
    /// a status register), at place `q` from 0, measured whole.
    fn short(self, len: u32, q: u32) -> Option<i64> {
        let t: &[&[i64]] = match self {
            SysAccess::StatBit => &[&[4], &[1, 2], &[2, 2, 0], &[2, 0, 0, 1]],
            SysAccess::Read => &[&[2], &[0, 1], &[1, 1, 0], &[1, 0, 0, 0]],
            SysAccess::StatMove => &[&[0], &[0, 0], &[0, 1, 1], &[1, 1, 0, 0], &[1, 0, 0, 0, 1]],
            SysAccess::Mode1Bit => &[&[1], &[4, -3], &[3, 4, -4], &[3, 4, 5, -4]],
            SysAccess::ModeWrite => &[&[1], &[2, -4], &[2, 3, -4], &[2, 3, 4, -4]],
            SysAccess::OtherBit => &[&[2], &[0, 0], &[0, 0, 0], &[0, 0, 0, 0]],
        };
        t.get(len.checked_sub(1)? as usize).and_then(|r| r.get(q as usize)).copied()
    }
}

impl LoopExit {
    /// A 64-bit compute at place `at` of a body of `len` on the first
    /// pass, its stall `s`; the stall itself is charged a pass, this is
    /// what it costs the loop beyond.  Measured 2026-10-07,
    /// xtest/dp_probe.py loops: bodies of 1 to 12, one 64-bit compute at
    /// every place or two at every pair of places in bodies of 6 and 8,
    /// 1 to 6 passes; the stall is `s` a pass always, and the rest is once
    /// a loop.
    ///
    /// Before the last place the stall falls on the next instruction of
    /// the pass, at time `t`, its place plus `late`, what the pass's
    /// earlier waits put it behind; there it costs what is past time 4, up
    /// to `s`, through time 6 (first_pass_extra stops at 5 and charges 1
    /// there).  At the last place the final pass's stall overlaps the exit,
    /// which hides up to 4 cycles of it less `late` -- but all four and the
    /// first pass's extra with them once a 64-bit stall at place 2 or later
    /// (4 or later for a last stall of 2) came before.  Bodies of four or
    /// fewer were measured for a single compute only.  Returns what the
    /// stall puts the pass behind.
    fn dp_stall(&mut self, len: usize, at: u32, s: u64, late: u64) -> u64 {
        let s = s as i64;
        match self.dp_first {
            None => self.dp_first = Some((at, s)),
            Some(first) if !self.dp_second => {
                self.dp_second = true;
                self.dp += Self::dp_pair(len, first, (at, s));
            }
            _ => {}
        }
        let short = match (len, at, s) {
            (1, 0, 5) => Some(6),
            (1, 0, 2) => Some(3),
            (2, 0, 5) => Some(7),
            (2, 1, 5) => Some(1),
            (2, _, 2) => Some(2),
            (3, 0, 2) => Some(2),
            (3, 2, 2) | (4, 3, 2) => Some(0),
            _ => None,
        };
        if let Some(c) = short {
            self.dp += c;
            0
        } else if at as usize + 1 == len {
            let since = if s >= 5 { 2 } else { 4 };
            if self.dp_place.is_some_and(|p| p >= since) {
                self.dp = -s.min(4);
            } else {
                self.dp -= (s.min(4) - late as i64).max(0);
            }
            0
        } else {
            let t = (at as u64 + 1 + late) as i64;
            let extra = if t <= 6 { s.min((t + s - 4).max(0)) } else { 0 };
            self.dp += extra;
            self.dp_place = Some(at);
            (s - extra) as u64
        }
    }

    /// Two 64-bit stalls in one body cost what each does on its own and
    /// this more once a loop (xtest/dp_probe.py loops pair_*: bodies of 2
    /// to 6, every pair of places, a 5-cycle add or a 2-cycle FIX at each,
    /// 1 to 3 passes; two_6_0f_5f, two_8_0f_7f).  A FIX first and a FIX
    /// last cost one less at every length; the rest are bodies of two to
    /// four.  What the exit does with the two is not established.
    fn dp_pair(len: usize, (p1, s1): (u32, i64), (p2, s2): (u32, i64)) -> i64 {
        if p1 == 0 && s1 == 2 && s2 == 2 && p2 as usize + 1 == len {
            return -1;
        }
        match (len, p1, s1, p2, s2) {
            (2, 0, 5, 1, 5) => -2,
            (3, 0, 2, 1, _) | (3, 0, 5, 2, 2) | (3, 1, _, 2, 2) => 2,
            (4, 1, _, 3, 2) => 2,
            (4, 2, _, 3, 2) => 1,
            _ => 0,
        }
    }

    fn wait(&mut self, t: u64, s: u64, extra: u64) {
        self.extra += extra;
        self.left += match t {
            0..=3 => extra,
            4 => extra.min(1),
            _ => 0,
        };
        self.held_3 |= s > 0 && t <= 3 && t + s > 3;
    }

    /// Cycles at the end: the extra and the conflict of the last
    /// instruction, if it had one.  On the board that conflict costs
    /// nothing and takes most of the extra with it, unless a wait held
    /// time 3 or the body is 3 or 4 long (xtest/simcal_mb.py sets 21 to 24).
    fn cost(self, last_conflict: bool) -> u64 {
        // A loop of one instruction that reaches the code's block over the
        // DM bus, a load or a store, or stores to L2 ends two cycles later
        // (set 26, ls_l1_*; set 27, on_dm_b0, oj_st; set 107, ol_*_b0 and
        // ot_*_b0, every pass count; not over the PM bus, on_pm_b0).  A
        // load from L2 there costs more on the board at 3 and 4 passes
        // (set 107 ol_ld_l2_*; set 27 oj_ld), not established.
        let one = if self.len == 1 && self.one_slow_dm { 2 } else { 0 };
        // A loop that reads L2 in the first five places of its body ends a
        // cycle later (sets 48 and 80: every place in bodies of 4 and 5,
        // places 0 to 4 in bodies of 6 to 12, every pass count), and one
        // more when two of the five read it through I registers none of the
        // five set (set 172: every pair of places in bodies of 5 to 8, but
        // for three in bodies of 5 and 6; set 173 whatever stores end the
        // body; set 174: through an I4 set 1 to 3 places before, none).
        let l2 = u64::from(self.l2_read).max(u64::from(self.l2_reads));
        // In a body of three or fewer a wait at place 1 costs one cycle
        // more than itself, however long, unless place 2 waits too
        // (xtest/simcal_mb.py set 41; sets 34 and 35).
        let short = match self.wait_1 {
            Some(e) if self.len <= 3 && !self.wait_2 => 1u64.saturating_sub(e),
            _ => 0,
        };
        // A dual move in one block first in a body of three or fewer
        // costs a cycle once a loop, two if it waited on a later pass for
        // a result of the pass before (set 105, d_b1p0 to d_b3p0 and
        // dw_*, 2 and 8 passes; set 108, 2 to 128 passes), none when the
        // last instruction's conflict ends the loop (set 108, dr_s_xd_*).
        let dual = if self.dual_first && self.len <= 3 && !last_conflict { 1 + u64::from(self.dual_wait) } else { 0 };
        // Two loads from one block last in a body of 3 or 4 take their
        // cycle only by time 4: one put off past it by an earlier conflict
        // ends the loop as in a longer body (set 133, kq4_03_* and kq4_13_*
        // against kq4_3_*; set 130, k4_dd_*).
        let short_body = matches!(self.len, 3 | 4) && !self.late_last_dual;
        // A last instruction in a body of 3 or 4 that waited for an I
        // register the body set ends the loop a cycle later still, a load
        // or a store, a byte or a word (sets 206 and 207: the register set
        // 1 to 3 places before; not in bodies of 5, nor with the wait
        // another instruction's).
        let own = u64::from(short_body && self.last_dag_wait);
        one + l2 + short + dual + match last_conflict {
            false => self.extra,
            true if self.held_3 || short_body => self.extra + 1 + own,
            true => self.left,
        }
    }
}

/// A hardware loop's first pass so far: where its next instruction
/// falls in time, counted in places from the top of the body.
#[derive(Debug, Clone, Copy, Default)]
struct FirstPass {
    /// Instructions run.
    place: u32,
    /// Cycles the pass has waited beyond what first_pass_extra charged.
    late: u64,
    /// The instruction count at the DO.
    at_do: u64,
    /// Cycles at the DO, less the conflict misses so far.
    cycles_at_do: u64,
}

/// The instruction-conflict cache (Programming Reference, Instruction-
/// Conflict Cache Control): 32 entries, two ways in each of 16 sets by
/// the low four bits of the address, the least recently used one
/// replaced.  Its addresses are the F1 addresses of the fetches a PM
/// access meets, in short words (the set by bits 3:0, as on the board:
/// xtest/known_bugs, cctest_csmith_2defe9c6 moved by 2 to 52).
#[derive(Debug, Clone, Default)]
struct ConflictCache {
    sets: [[Option<u32>; 2]; 16],
    /// The way each set replaces next.
    lru: [u8; 16],
}

impl ConflictCache {
    /// The set an address or unit falls in.
    fn set(addr: u32) -> usize {
        (addr & 15) as usize
    }

    /// Whether the set the address falls in holds anything from code of
    /// its kind, ISA (48-bit words, normal-word addresses) or VISA: an
    /// entry from the other does not supply the fetch (the board,
    /// 2026-12-08: after `R6 = PM(I8, M8); I13 = L; JUMP (M8, I13)` in
    /// ISA code, the fetch restarting at 0x900AE, 0x900B7 or 0x900CC
    /// misses with entries from VISA code at 0x18034E, 0x160525 or
    /// 0x180434 and 0x180354 in the cache; insn_fuzz seed 318483753's
    /// probes).
    fn any_in_set(&self, addr: u32) -> bool {
        let isa = |a: u32| (0x0008_0000..0x0010_0000).contains(&a);
        self.sets[Self::set(addr)].iter().flatten().any(|&e| isa(e) == isa(addr))
    }

    /// Whether both ways of the address's set hold an entry from code
    /// of its kind (`any_in_set`).
    fn set_full(&self, addr: u32) -> bool {
        let isa = |a: u32| (0x0008_0000..0x0010_0000).contains(&a);
        self.sets[Self::set(addr)].iter().all(|e| e.is_some_and(|e| isa(e) == isa(addr)))
    }

    /// Drop the unit from the cache.
    fn forget(&mut self, unit: u32) {
        for e in self.sets[Self::set(unit)].iter_mut().filter(|e| **e == Some(unit)) {
            *e = None;
        }
    }

    /// Whether the unit is cached, leaving the cache as it is.
    fn holds(&self, unit: u32) -> bool {
        self.sets[Self::set(unit)].contains(&Some(unit))
    }

    /// Whether the unit is cached; a miss caches it.
    fn fetch(&mut self, unit: u32) -> bool {
        let k = Self::set(unit);
        if let Some(w) = self.sets[k].iter().position(|&e| e == Some(unit)) {
            self.lru[k] = 1 - w as u8;
            return true;
        }
        let w = self.lru[k] as usize;
        self.sets[k][w] = Some(unit);
        self.lru[k] = 1 - w as u8;
        false
    }
}

/// A transfer into a DAG register whose source the compute beside it
/// writes, then a branch on that compute's flags
/// (Machine::xfer_fwd_apply).
#[derive(Clone, Copy)]
struct XferFwd {
    at: u64,
    /// The register written: an I, M, L or B register, as a ureg.
    reg: u32,
    /// What a DAG use sees for it: the compute's result for the source,
    /// or None where that is not modelled.
    new: Option<u32>,
    /// What a use right after the branch sees: None for the register
    /// as it is.
    first: Option<u32>,
    /// Status reads since the branch.
    reads: u64,
    /// The last instruction a use may come in: the second delay slot
    /// once the branch jumps (delayed), else the fifth after it.
    last: u64,
    /// A status read in place of the branch (`xfer_fwd_apply`).
    status: bool,
    /// The conflict misses counted when it was armed, which the board's
    /// use time leaves out (`xfer_fwd_apply`).
    misses: u64,
    /// The cycle the transfer began (`start_cycle`).
    cyc: u64,
    /// The compute writing the source is a multiply, or a float one.
    mul: bool,
    float: bool,
}

/// A DAG register swapped for an instruction (Machine::xfer_fwd_apply):
/// its group, number, the value swapped in and the real I and B or M
/// or L.
#[derive(Clone, Copy)]
struct XferSwap {
    group: u32,
    n: usize,
    v: u32,
    real: u32,
    real_b: u32,
}

/// A transfer the board may give a wrong DAG base (Machine::glitch_track).
#[derive(Clone)]
struct Glitch {
    at: u64,
    reg: u32,
    dests: Vec<u32>,
    latch: u32,
    new: u32,
    value: Option<u32>,
    reads: u64,
    /// Armed by the instruction after the transfer and not undone.
    live: bool,
    /// The transfer is the first instruction after a taken branch, not
    /// an unconditional delayed one, and what it moved (`glitch_track`).
    after_branch: bool,
    moved: u32,
    moved_dag: u32,
    /// That branch, delayed, came right at another taken branch's
    /// target (`glitch_track`).
    double: bool,
    /// From a fixed-point dual add/subtract.
    fixed: bool,
    /// The transferred data register.
    src: u32,
}

impl Glitch {
    fn fixed(&self) -> bool {
        self.fixed
    }
}

/// Whose condition an LT is for (Machine::alu_lt).
#[derive(Clone, Copy)]
enum CondOf {
    Compute,
    Branch,
    /// What the next instruction's compute reads of a conditional
    /// instruction's results: its LT takes the ALUSAT a branch's takes
    /// (`bsat`, no lag) when the flags were made two instructions before,
    /// else as a compute's (the board, 2026-12-07: `BIT SET MODE1 ALUSAT;
    /// R12 = R6 - R13` wrapping, `NOP; IF GE R6 = R13` writes R6 and a
    /// compute right after reads the old R6, a move or a store the new;
    /// with no NOP, or two, it reads the new; `R12 = R6 - R13; BIT SET
    /// MODE1 ALUSAT; IF GE R6 = R13` reads the new; with ALUSAT the
    /// other way round it reads what the move would have written).
    Forward,
    /// A branch's own compute: its LT corrects AV by MODE1's ALUSAT as
    /// it stands (the board, 2026-12-07: `POP STS; R7 = R13 - R8 + CI -
    /// 1; IF LE JUMP (PC, 2), R4 = MR0F` with ALUSAT restored and the
    /// subtraction wrapping runs the compute and not the jump; `IF LE R3
    /// = ...` there does not run).
    BranchCompute,
}

/// Which unit's flags, in `flags_instret` and `flags_cycle`.
const FLAGS_ALU: usize = 0;
const FLAGS_MUL: usize = 1;
const FLAGS_SHIFT: usize = 2;
/// For a conditional branch's wait only (`branch_flags`): ASTATx or
/// ASTATy written as a register, and BTF set by a BIT TST or XOR.
const FLAGS_STAT: usize = 3;
const FLAGS_BTF: usize = 4;

/// `data_blocks` bits beside the L1 blocks' 0 to 3: data in L2, and a
/// store.
const DATA_IN_L2: u8 = 0x80;
const DATA_WRITTEN: u8 = 0x40;
const DATA_L2_READ: u8 = 0x20;

/// What a wait of `s` cycles starting at time `t` of a hardware loop's
/// first pass costs on the board beyond itself: the part of the wait past
/// time 4 when it starts by then, one cycle when it starts at 5.  Time
/// counts places from the top of the body plus the cycles earlier waits
/// of the pass held it beyond their own extra; a wait for a DAG register
/// or a compute's result starts at the instruction's place, a block
/// conflict a place later.  Measured 2026-10-05, xtest/simcal_mb.py sets
/// 8 to 12: waits of 1 to 4 cycles at every place of bodies of 3 to 12
/// instructions, one pass or several, the same once a run whatever the
/// passes; and 2026-10-06, sets 22 to 24: block conflicts, two waits in
/// one pass, a wait and a conflict in one instruction.
fn first_pass_extra(t: u64, s: u64) -> u64 {
    match t {
        _ if s == 0 => 0,
        0..=4 => (t + s).saturating_sub(4).min(s),
        5 => 1,
        _ => 0,
    }
}

/// Where each register was last written, for the stall model.
#[derive(Debug, Clone, Copy, Default)]
struct Producer {
    /// Instruction count at the write.
    at: u64,
    /// A float ALU or multiplier result (forwarding stall to the next
    /// compute).
    fp_compute: bool,
    /// A fixed-point multiplier result.
    mul: bool,
    /// Written by a conditional compute or transfer whose condition the
    /// instruction before set.
    cond: bool,
    /// Written by a compute, of any unit.
    compute: bool,
    /// Written by a conditional load whose condition the instruction
    /// before set, or by a data-register transfer of a compute's result
    /// from the instruction before: late for a 64-bit compute.
    dp_late: bool,
}

impl Producer {
    /// Table 4-36: the next compute reading it waits a cycle.
    fn late_for_compute(self) -> bool {
        self.fp_compute || self.mul || self.cond
    }

    /// Table 4-43: moving it out of the PE in the next instruction waits
    /// a cycle.
    fn late_for_move(self) -> bool {
        self.fp_compute || self.mul
    }
}

/// `Machine::watch`, which a copy of the machine does not take.
pub struct Watch<'p>(pub Option<Box<dyn FnMut(u32, u64) + 'p>>);

impl Clone for Watch<'_> {
    fn clone(&self) -> Self {
        Watch(None)
    }
}

#[derive(Clone)]
pub struct Machine<'p> {
    prog: &'p Program,
    pub r: [u64; 16],
    /// The PEy register file, S0-S15.
    pub s: [u64; 16],
    /// PEy's ASTAT and write record, and whether the instruction running
    /// is PEy's half of a SIMD one (its data accesses are at the implicit
    /// address, one word on).
    astat_y: Astat,
    producers_y: [Producer; 16],
    pey: bool,
    /// MODE1.PEYEN as the instruction before this one found it: a write
    /// of MODE1 takes effect an instruction late (Programming Reference,
    /// Alternate Data Registers).
    peyen_lag: bool,
    /// The instruction count after the last BIT SET or CLR of MODE1 that
    /// waited (see `BitOp`), 0 before any.
    mode1_waited: u64,
    /// Whether the instruction executing runs in SIMD mode.
    simd: bool,
    /// The last float ALU result was a nonzero value flushed to zero.
    fp_under: bool,
    /// The instret of the last write of ASTATx or ASTATy as a register,
    /// and the two before it, for the next instruction's conditions.
    astat_written: Option<(u64, Astat, Astat)>,
    /// The instruction executing is a 64-bit compute that stalls before
    /// it runs (`dp_stall`): its condition sees an ASTAT written just
    /// before as written, not as `astat_written` keeps it (the board,
    /// 2026-12-10: `BIT CLR ASTATX 0x80` or `ASTATX = R15` clearing MV,
    /// then `IF NOT MV F5:4 = F1:0 + F3:2`, `* F3:2`, `* F5`, `COMP (F1:0,
    /// F3:2)`, `R6 = FIX F1:0`, `TRUNC` or `F13:12 = FLOAT R7 BY R9` runs,
    /// and the multifunction `F1:0 = F1:0 * F5:4, F11:10 = F9:8 + F13:12`;
    /// `ABS`, `-F1:0`, `FLOAT R7`, `SCALB` and `CVT F7`, which do not
    /// stall, do not, as a 32-bit compute; insn_fuzz seed 1774829920's
    /// grids).
    dp_cond_late: bool,
    /// Such a compute's condition as the stale ASTAT had it and as it
    /// went, by instret and element (`dp_mul_split`).
    dp_stale: std::cell::Cell<Option<(u64, bool, bool, bool)>>,
    /// That write came right after another: the next compute sees it
    /// (cond).
    astat_rewritten: bool,
    /// The instruction of the last ASTAT write (`set_ureg`).
    astat_write_pc: u32,
    /// The last write of STKYx or STKYy as a register.
    stky_written_at: u64,
    /// The same for MODE1, and its value before.
    mode1_written: Option<(u64, u32)>,
    /// This instruction's condition sees such an ASTAT write (`step`).
    late_cond: bool,
    /// The instruction's compute is a single multiply (`cond`).
    mul_cond: bool,
    /// The last ASTAT write was a BIT operation (`cond`).
    astat_written_bit: bool,
    /// The last write of ASTATx, ASTATy, STKYx or STKYy as a register,
    /// a BIT operation's included (`stat_wait`).
    stat_written_at: u64,
    /// The last read of one, a BIT operation's included.
    stat_read_at: u64,
    /// The cycle that write cost the instruction running (`stat_wait`),
    /// which a branch's SF test comes after.
    stat_held: u64,
    /// The bit FIFO pointer's history as it was before such a write
    /// brought a change nearer, and the write's instruction count: the
    /// instruction right after it still sees the change as it was
    /// (`branch_bffwrp`).
    bffwrp_hist_raw: (u64, Vec<(u64, u32)>),
    /// The last PUSH STS or POP STS, whose wait the read of a system
    /// register right after it does not add to (`sysreg_read_wait`).
    sts_op_at: u64,
    pub i: [u32; 16],
    pub m: [u32; 16],
    pub b: [u32; 16],
    pub l: [u32; 16],
    /// The alternate register sets MODE1's SRD1L, SRD1H, SRD2L, SRD2H,
    /// SRRFL, SRRFH and SRCU select, and which of them are in use
    /// (`sync_banks`).
    alt: Box<AltRegs>,
    banks: u32,
    mrf: i128,
    mrb: i128,
    /// PEy's multiplier result registers, MSF and MSB, and STKYy.
    msf: i128,
    msb: i128,
    stky_y: u32,
    /// The shifter's bit FIFO, its 64 bits, and the write pointer, the
    /// count of the bits in it (Programming Reference, Bit Stream
    /// Manipulation Instructions).
    bff: u64,
    bffwrp: u32,
    /// The pointer's recent changes, (instruction a branch sees it from,
    /// pointer before), for a branch's SF.
    bffwrp_hist: Vec<(u64, u32)>,
    /// The instruction that last changed the pointer, and the pointer
    /// before it, for the next instruction's forwarding (cond).
    bffwrp_changed: (u64, u32),
    /// The cycle the instruction being run began at, as the board's
    /// clock has it (`board_cycles`).
    start_cycle: u64,
    astat: Astat,
    stky: u32,
    pub mode1: u32,
    mode2: u32,
    /// MODE1's bits cleared on a status push.
    mmask: u32,
    /// FLAGS as written, of FLAG4 to FLAG15 only the direction bits.
    flags: u32,
    /// MODE1STK with the status stack empty: it holds what is written
    /// (on the board 0 at the start, 5 after `MODE1STK = 5`).
    mode1stk: u32,
    /// IMASK and IRPTL, of which only ILADI's bit is acted on: unmasked
    /// an ILADI stops the run where the board traps, masked it is latched.
    imask: u32,
    irptl: u32,
    ustat: [u32; 4],
    px: u64,
    lcntr: u32,
    curlcntr: Vec<u32>,
    loops: Vec<HwLoop>,
    pcstk: Vec<u32>,
    sts: Vec<(u32, u32, u32)>,
    pub pc: u32,
    /// The address of the instruction running now.
    cur_pc: u32,
    /// A taken delayed branch: its target and how many delay-slot
    /// instructions are still to run.
    pending: Option<(u32, u8)>,
    pages: HashMap<u32, Box<[u8; 4096]>>,
    mmr: HashMap<u32, u32>,
    /// When the HADC came out of reset and power-down, if it has.
    hadc_up: Option<u64>,
    /// When the thermal monitor was powered up, if it is on.
    tmu_up: Option<u64>,
    /// What TMU0_TEMP reads before the monitor's next conversion.
    tmu_held: u32,
    pub uart: Vec<u8>,
    /// The cycle each byte of `uart` starts on the line.
    pub uart_at: Vec<u64>,
    /// When each character written to UART0 and not yet sent is out.
    uart_tx: Vec<u64>,
    /// UART0_IMSK, as UART0_IMSK_SET and _CLR leave it.
    uart_imsk: u32,
    uart_dma: uartdma::UartDma,
    sports: sport::Sports,
    /// The FIR accelerator, FIR0, and when the core last wrote one of
    /// its registers.
    fir: Fir,
    /// MDMA0 and MDMA1.
    mdma: Mdma,
    /// DMA word accesses to each L1 block against the core's (`contend`).
    l1_ports: [L1Port; 4],
    /// The SEC's FIR0 DMA source: its control, its pending bit and the
    /// cycle a run's completion shows there (`sec_fir`).
    sec_fir_sctl: u32,
    sec_fir_pnd: bool,
    fir_written: u64,
    pub instret: u64,
    pub cycles: u64,
    producers: [Producer; 16],
    /// Cycle count from which each DAG register (I0-I15, then M0-M15)
    /// can feed an address.
    dag_ready: [u64; 32],
    /// The instruction count when each DAG register was last written.
    dag_written_at: [u64; 32],
    /// The latest write of a DAG register this instruction waited for.
    dag_waited_on: u64,
    /// The last system register written, and the instruction count then.
    sysreg_written: Option<(u32, u64)>,
    /// The cycle each data register's last producer ran in, its waits
    /// before it included.
    produced_cycle: [u64; 16],
    /// Operand waits so far, all instructions', and their count when each
    /// register's value was made.
    compute_waits: u64,
    produced_waits: [u64; 16],
    /// Whether each data register's last producer gave a late result its
    /// time: it lost a cycle to a block conflict, or it ended a counter
    /// loop.
    produced_settled: [bool; 16],
    /// The fetch engine (Programming Reference, VISA Instruction Alignment
    /// Buffer): the next F1 address (FADDR), whether it is fetching, the
    /// cycle it has been run to, the address the flow goes on at without
    /// a branch and the instruction in decode.
    fetch_addr: u32,
    fetch_run: bool,
    fetch_at: u64,
    fetch_seq: u32,
    fetch_dec: u32,
    /// The instruction-conflict cache, and the instruction counts at which
    /// a PM-bus access's postponed fetch is looked up in it, with the
    /// taken branches counted when the access ran (none to match in a
    /// hardware loop).
    conflict_cache: ConflictCache,
    cache_due: Vec<(u64, Option<u32>, u64)>,
    /// The instruction counts before which a miss of a PM access to L2
    /// puts its bubble (`l2_pm_bubble`), and the counts its fetch falls
    /// due at, paid there instead.
    l2_bubbles: Vec<(u64, u64)>,
    /// The last PM load from L2 that put a bubble: its instruction
    /// count, whether it was a dual load, its fetch unit.
    l2_bubble_from: u64,
    l2_bubble_dual: bool,
    l2_bubble_key: Option<u32>,
    /// Fetch units a waited first pass leaves out of the conflict cache.
    l2_no_fill: Vec<u32>,
    paid_at_bubble: Vec<u64>,
    /// The PM half of the running dual move read L2.
    dual_pm_l2: bool,
    /// The instruction counts at which the misses outside a hardware loop
    /// that the cache's state predicted when their access ran fall due:
    /// on the board the cycle is lost at the access, not five on
    /// (`board_cycles`).
    due_early: Vec<u64>,
    /// The first and last instruction counts of a taken delayed branch's
    /// slots and the cycles its flush charged at the branch, which the
    /// board loses after the slots (`board_cycles`).
    slot_lead: (u64, u64, u64),
    /// Where the fetch last restarted (the first instruction not run in
    /// sequence after the one before), the sequential next instruction of
    /// the one running, and the instruction count of the last taken
    /// branch.
    restart_at: u32,
    seq_next: u32,
    branch_at: u64,
    /// The instruction count of the last taken branch that carried a
    /// compute, run or skipped (`flag_wait`).
    compute_branch_at: Option<u64>,
    /// When the last taken unconditional jump, not delayed and no call,
    /// ran (`flag_wait`).
    plain_jump_at: Option<u64>,
    /// The last taken branch: when, whether delayed, whether
    /// unconditional (`glitch_track`).
    last_branch: Option<(u64, bool, bool)>,
    any_branch_at: Option<u64>,
    /// The address three instructions after that branch (`glitch_track`).
    last_branch_window: u32,
    /// Any taken branch's address and the address six on (`glitch_track`).
    last_branch_span: (u32, u32),
    /// R0-R15 as the running instruction began (`glitch_track`).
    r_before: [u64; 16],
    /// The adder's output a jumped-over ALU operation leaves, and from
    /// when (`glitch_track`).
    jumped_latch: Option<(u32, u64)>,
    /// What the instruction before did over the fabric for exclusive
    /// timing: an exclusive load, an exclusive store, a plain store.
    ex_prev: ExPrev,
    /// Cycles the conflict cache's misses have cost.
    conflict_misses: u64,
    /// Taken branches so far.
    flushes: u64,
    /// A DAG register write is an immediate load, which does not stall.
    dag_immediate: bool,
    /// Cycle count from which a register read of I6 and I7 sees what
    /// CJUMP or RFRAME wrote.
    frame_ready: [u64; 2],
    /// L1 blocks the running instruction has accessed data in, a bit
    /// per block.
    data_blocks: u8,
    /// The running instruction is a dual move with both halves in one L1
    /// block.
    dual_one_block: bool,
    /// The same, both halves loads.
    dual_reads_one_block: bool,
    /// Cycle counts at which the last three instructions entered the
    /// stage where they execute, most recent first, and whether a flush
    /// emptied the pipeline behind the last one.
    y_hist: [u64; 3],
    /// The last instruction held the whole pipeline (a system MMR read).
    held_pipeline: bool,
    /// When the last system MMR read finished.
    mmr_done: u64,
    /// When the system MMR writes made so far have landed.
    smmr_write_done: u64,
    refill: bool,
    /// When the running instruction entered the stage where it issued
    /// its memory request, three instructions earlier.
    cur_x: u64,
    /// When the instruction before formed its address in the DAG's own
    /// order: held by DAG waits and fetch conflicts, not by the L2 write
    /// port; whether that instruction had a conflict; and `cur_x` before
    /// the write port's waits moved it.
    addr_chain: u64,
    addr_base: u64,
    addr_conflict: bool,
    cur_x0: u64,
    /// When the L2 port takes the next write, and the L2 words written
    /// and when each write completes.
    l2_write_free: u64,
    /// The last write was the second of a back-to-back pair.
    l2_write_second: bool,
    /// When each write in the L2 write buffer has gone out.
    l2_wbuf: Vec<u64>,
    /// L2 writes under way: the word, when its data are in, the bytes.
    l2_writes: Vec<(u32, u64, u8)>,
    /// When the L2 port, merging a byte or short write into its word,
    /// holds back a read: from and until, one span a write.
    l2_merges: Vec<(u64, u64)>,
    /// The last L2 read had its data before it executed; when it issued.
    l2_read_early: bool,
    /// When the last L2 read's data come, and what PEy's half of a SIMD
    /// load whose word lies in the next 64-bit word makes the
    /// instruction wait for (`l2_read`).
    l2_read_data: u64,
    pey_l2_wait: u64,
    l2_read_issue: u64,
    /// The word the last L2 read read, and when it was requested.
    l2_read_word: (u32, u64),
    /// When the last `L2_READS_IN_FLIGHT` L2 reads had their data, and
    /// when the places dual stores took free again.
    l2_inflight: Vec<u64>,
    /// The data times of `l2_inflight`'s reads that are a dual load's DM
    /// half beside a PM half from L2 (`L2_DUAL_DM_EARLY`).
    l2_dual_dm: Vec<u64>,
    /// The instruction of the last L2 read over the DM bus (a DM load or
    /// a dual load's DM half).
    l2_dm_read_instret: u64,
    /// The instruction of the last L2 write.
    l2_write_instret: u64,
    /// No L2 read requests sooner: the last dual store to L2 went out
    /// then.
    l2_pair_out: u64,
    /// The instruction of the last dual store to L2, and of the last
    /// dual load from it.
    l2_pair_instret: u64,
    l2_dual_read_instret: u64,
    /// When the words of dual stores to L2 drain from the buffer.
    l2_pair_drains: Vec<u64>,
    /// When the last read from the void past the boot ROM requested.
    l2_void_read: Option<u64>,
    /// The interval `void_time` gives the void read last.
    void_interval: u64,
    /// Whether its region takes a request only once the one before is
    /// answered (its interval past its cost), and that read's data and
    /// instruction count.
    void_serial: bool,
    void_data: u64,
    void_read_instret: u64,
    /// The `void_time` region of the last void read.
    void_region: u32,
    /// The instruction count at that read.
    l2_read_at: u64,
    /// The load under way goes over the PM bus (DAG2).
    l2_pm: bool,
    /// A PM load from L2 requests a stage before it executes, not three.
    l2_pm_late: bool,
    /// When the last PM load of the word the DM half had just read had its data.
    l2_pm_same: u64,
    /// Cycles the running instruction waited for a DAG register.
    dag_held: u64,
    /// When the instruction before formed its address: the running one
    /// forms its own a cycle later at the soonest.
    prev_addr: u64,
    /// The last instruction that stored over the PM bus.
    pm_store_at: u64,
    /// The last instruction with a PM-bus data access, and when it
    /// began (`xfer_fwd_apply`).
    pm_bus_at: u64,
    pm_bus_start: u64,
    /// The instruction that last put a FIFO pointer change on `bffwrp_hist`.
    wrp_pushed_at: u64,
    /// The instruction that changed the FIFO's pointer under a condition
    /// the instruction before it set (`step`).
    wrp_late_at: u64,
    /// The last Type 10a whose ELSE stored, not jumping (`reads_memory`).
    else_store_at: u64,
    /// Per I register, the instruction that loaded it from memory with a
    /// PM store among the two before it.
    pm_store_load: [u64; 16],
    /// The I register a not-taken Type 10a's late step holds back
    /// (`i_late`) and the conflict misses then still to be charged: one
    /// charged before the register is used holds it a cycle more.
    i_late_dues: Option<(usize, Vec<u64>)>,
    /// When the address registers the instruction running now uses were
    /// ready.
    addr_ready: u64,
    /// The cycles this instruction waited for a compute's result.
    compute_held: u64,
    /// The cycles a branch's compute waits for its operands, which the
    /// branch's SF test comes after (`branch_bffwrp`).
    branch_lead: u64,
    /// The cycle a Type 10a's DM access's wait for its I or M register
    /// ended, or 0 with no wait: its jump's test of SF looks after it
    /// (branch_bffwrp).
    else_dag_end: u64,
    /// The cycles the instruction's compute waits for its operands, by
    /// which its condition's LT no longer takes the ALUSAT the flags
    /// were made under (`alu_lt`).
    cond_wait: u64,
    flag_held: u64,
    /// The last conditional branch that waited for its flags: where it
    /// ran and how many instructions after its flags' last setter.
    flag_branch: Option<(u64, u64)>,
    /// The running instruction is in a taken delayed branch's slots.
    in_slot: bool,
    /// The instret of the last conditional shift whose condition the
    /// instruction before it set, and the data registers it writes.
    late_cond_shift: (u64, Vec<u32>),
    /// Sixteenths of a cycle code fetched from L2 has cost and not yet
    /// been charged.
    l2_fetch_part: u64,
    /// The instruction before the running one was in L2 code.
    prev_in_l2: bool,
    /// The instruction is a delayed branch's target.
    landed: bool,
    /// A CJUMP from L2 code to L1 has not come back to L2 yet.
    cjumped_out_of_l2: bool,
    /// The last L2 instruction's address, for how far a jump goes.
    l2_last_pc: u32,
    /// The IPORT buffer's fetch since the last jump target (parcels): the
    /// target, the next 3-parcel unit not yet asked for, the end of the
    /// last instruction run, whether that instruction asked for no unit,
    /// a miss it reached that the next instruction pays, whether one was
    /// reached since the target, and the parcels run since it by length.
    l2b_origin: u32,
    l2b_next: u32,
    l2b_end: u32,
    l2b_idle: bool,
    l2b_due: u64,
    l2b_missed: bool,
    l2b_mix: [u32; 3],
    /// The 64-byte lines the fetch asked for last, the latest first.
    l2b_lines: Vec<u32>,
    /// Instruction count of the last operation to set each unit's flags
    /// (FLAGS_ALU, FLAGS_MUL, FLAGS_SHIFT): a condition waits only for
    /// the unit whose flags it tests (xtest/simcal_mb.py set 118).
    flags_instret: [u64; 5],
    /// The instruction that last set fixed-point ALU flags by a compute,
    /// and whether it ran under ALUSAT (alu_lt).
    alu_sat_at: [(u64, bool); 2],
    /// The fixed-point adder's last two outputs (alu, dag_glitch).
    alu_latch: (u32, u32),
    /// When the adder last made an output (`glitch_track`).
    alu_latch_at: u64,
    /// A float ALU result moved into a DAG register in the same
    /// instruction, being tracked for the board's wrong base
    /// (glitch_track); and the I register's wrong value while an
    /// instruction uses it.
    glitch: Option<Glitch>,
    glitch_i: Option<(usize, u32)>,
    /// The I register a tracked transfer wrote, and whether a DAG used
    /// it in this instruction.
    glitch_watch: Option<usize>,
    glitch_used: std::cell::Cell<(bool, bool)>,
    /// `bsat` as the instruction began (alu_lt).
    bsat_in: bool,
    /// A transfer the board forwards a compute's result for to later DAG
    /// uses (xfer_fwd_apply), and whether a DAG moved its I register in
    /// this instruction.
    xfer_fwd: Option<XferFwd>,
    xfer_moved: std::cell::Cell<bool>,
    /// The ALUSAT a branch's LT corrects AV by: a compute's own as it
    /// sets the flags, MODE1's from an instruction after a write of it,
    /// with the one before in `bsat_prev` (alu_lt).
    bsat: bool,
    bsat_prev: bool,
    bsat_at: u64,
    /// The cycle a compute set `bsat` to the ALUSAT it made its flags
    /// under, while that stands (alu_lt).
    bsat_cyc: Option<u64>,
    /// Whether PEx's half of a Type 10a jumped.
    jump_x: bool,
    /// PEy's half of a branch's compute: its condition is the branch's
    /// (branch_cond), not a compute's.
    cond_as_branch: bool,
    /// The instruction running is a branch with a compute (Types 9 and
    /// 11): its flags take MODE1's ALUSAT as it stands (set_fixed).
    in_branch: bool,
    /// The AC a compute's AC condition read from an ASTAT written by the
    /// instruction before, by instruction and element: the CI of an add
    /// right after takes it (alu, the board, 2026-12-07).  Each
    /// element its own (the board, 2026-12-09: in SIMD `BIT TGL ASTATX
    /// 0x3FFB; IF AC R6 = R9 + 1; IF EQ R4 = R14 + CI - 1` adds PEx's
    /// AC before the toggle; insn_fuzz seed 1362949523).
    ci_from_cond: std::cell::Cell<[Option<(u64, bool)>; 2]>,
    /// A compute's condition tested on an ASTAT the instruction before
    /// wrote, which the ASTAT as written would have decided the other
    /// way: its instruction count and whether it ran (`cond`); then, if
    /// it did not, the AC it would have left, a conditional add's carry
    /// in right after (`alu`), and its AV, with whether it is a float
    /// ALU compute's (`ExpEx`); each element its own.
    cond_other: std::cell::Cell<[Option<(u64, bool)>; 2]>,
    ac_other: [Option<(u64, bool, bool, bool)>; 2],
    /// The last instruction a compute's condition was tested in.
    cond_tested: std::cell::Cell<u64>,
    /// Where a compute's condition last came out false (`step`).
    cond_false: std::cell::Cell<u64>,
    /// A conditional instruction whose condition the next compute's
    /// operands see the other way (CondOf::Forward), for PEx and PEy:
    /// (instruction, whether it ran, the register file before it).
    fwd_miss: std::cell::Cell<[Option<(u64, bool, [u64; 16], bool)>; 2]>,
    /// What the compute of the instruction after such a one reads, for
    /// PEx and PEy: (that instruction, values, registers taken, whether
    /// a shift reads them as written, registers whose reading takes
    /// them all as written).
    fwd_stale: [Option<(u64, [u64; 16], u16, bool, u16)>; 2],
    /// A copy of the machine running such an instruction as if its
    /// condition held: (instruction, PEy).
    fwd_force: Option<(u64, bool)>,
    /// Cycle count at the same, and at the same before the running
    /// instruction.
    flags_cycle: [u64; 5],
    flags_before: [u64; 5],
    /// R0-R15 and S0-S15 before a SIMD instruction's PEx half (simd_y).
    rs_pre: ([u64; 16], [u64; 16]),
    /// The registers of the file other than its own (S0-S15 in PEx's
    /// half, R0-R15 as PEy) a transfer or load wrote in the running
    /// instruction's half (set_ureg; simd_y).
    cross_written: u16,
    /// The running instruction's encoded Ry field (`load::ry_field`).
    ry: Option<u32>,
    /// Its Rx field (bits 7:4 of the compute field), for BITEXT, which
    /// leaves it unused (`operand_wait`).
    rx_field: Option<u32>,
    /// A BIT operation is writing a system register (`set_ureg`).
    bit_op: bool,
    /// A byte or short-word access raised ILADI (`sub_word_address`).
    sub_word_void: bool,
    /// MODE1 was written 0 as a register (`set_ureg`).
    mode1_zeroed: bool,
    /// The instruction count of the last 64-bit compute that ran, and
    /// the stall the running instruction's 64-bit compute imposes.
    dp_ran: u64,
    dp_imposed: u64,
    /// A per-instruction trace on stderr.
    pub trace: bool,
    /// With `trace`, only the instructions at addresses in this range.
    pub trace_pc: Option<std::ops::Range<u32>>,
    /// Trace and store lines not yet written to stderr.
    notes: String,
    /// Called with the PC before each instruction; used to meter code.
    pub watch: Watch<'p>,
    /// Report every store to this address on stderr.
    pub watch_store: Option<u32>,
    /// Report every store on stderr.
    pub log_stores: bool,
    /// I7 wrapped in this instruction.
    stack_wrapped: bool,
    /// The lowest I7 inside the stack's buffer.
    stack_low: u32,
}

/// The value unwritten memory reads as.  Not zero, so a program that
/// depends on memory it never set does not pass by accident.
const POISON: u8 = 0xA5;

/// Where an access to an address the part has no memory at lands: such a
/// read gives 0 and a write is lost (see `phys`).  In the core's private
/// space, below byte 0x00400000, a load from it costs nothing more, but it
/// takes the L1 block its address selects as a load from that block does:
/// VOID_CORE + 4 * block, `core_block`'s.
const VOID_CORE: u32 = 0xFFFF_FF00;
/// A void of the private space that selects no block (normal word below
/// 0x00030000).
const VOID_NONE: u32 = 0xFFFF_FEFC;
/// The same in the system's address space, where a load waits.
const VOID: u32 = 0xFFFF_FF10;
/// The same in DMC0's window, whose loads take longer.
const VOID_DMC: u32 = 0xFFFF_FF20;

/// ILADI's bit in IMASK and IRPTL.
const ILADI: u32 = 1 << 8;

/// Where the normal-word space maps into the byte space: each range
/// of normal-word addresses and the byte address its start lands on, a
/// normal word to four bytes.  W2B and B2W convert by it, and an access
/// through a normal-word address lands where its byte address does
/// (board, xtest/simcal_mb.py set 303: W2B and B2W at the ends and inside
/// each range; a load costs the same through either address).  Byte
/// 0x00400000 to 0x00FFFFFF of DMC0's window is reached from normal word
/// 0x00400000 too, but B2W gives the other.  Normal-word addresses below
/// 0x00080000 and at 0x00100000 to 0x001FFFFF (long-word and short-word
/// space) have no byte equivalent, nor have the byte ones none of these
/// reach.
const WORD_SPACE: [(u32, u32, u32); 8] = selelf::memmap::NW_SPACE;

/// W2B: the byte address of normal-word `a`, `a` itself in byte space,
/// or `None` where there is none (ILADI).
/// The L1 block whose 256 KB window byte `b` falls in past the block's
/// 192 KB (byte 0x270000 to 0x27FFFF in block 0, 0x2F0000 to 0x2FFFFF
/// in block 1, the ADSP-21565's).  On the board (2026-12-06) a store
/// there is lost, even one read back by the next instruction, and a load
/// gives what the program left elsewhere: 0x270000 the frame pointer a
/// call saved, 0x27FFF0 a return address, 0x2F0000 a word of block 1's
/// data, each changing as the program's code and data move.  A load
/// there stops the run, as nothing can say what it would give.
fn past_l1_end(b: u32) -> Option<u32> {
    match b {
        0x0027_0000..=0x0027_FFFF => Some(0),
        0x002F_0000..=0x002F_FFFF => Some(1),
        _ => None,
    }
}

fn word_to_byte(a: u32) -> Option<u32> {
    if is_byte_space(a) {
        return Some(a);
    }
    WORD_SPACE.iter().find(|&&(lo, hi, _)| (lo..hi).contains(&a)).map(|&(lo, _, b)| b + (a - lo) * 4)
}

/// The 4 KB pages of the system MMR window that hold a register, from the
/// register lists of the ADSP-2156x Hardware Reference (3479 registers).
/// A load elsewhere in the window gives 0 and a store there is lost, as
/// at normal word 0x0C000000 and 0x0E000000 on the board (set 286).
const MMR_PAGES: [(u32, u32); 48] = [
    (0x3004_2000, 0x3005_0000), (0x3005_1000, 0x3005_3000), (0x3005_5000, 0x3005_D000),
    (0x3006_3000, 0x3006_9000), (0x3006_A000, 0x3006_C000), (0x3006_D000, 0x3006_E000),
    (0x3007_1000, 0x3007_2000), (0x3007_4000, 0x3007_6000), (0x3007_C000, 0x3007_E000),
    (0x3008_8000, 0x3008_A000), (0x3020_0000, 0x3020_1000), (0x3030_1000, 0x3030_2000),
    (0x3034_3000, 0x3034_9000), (0x3040_0000, 0x3040_2000), (0x3044_2000, 0x3044_3000),
    (0x30FF_E000, 0x3100_0000), (0x3100_1000, 0x3100_6000), (0x3100_8000, 0x3100_9000),
    (0x3100_B000, 0x3100_C000), (0x3101_1000, 0x3101_2000), (0x3101_6000, 0x3101_7000),
    (0x3101_8000, 0x3101_9000), (0x3102_2000, 0x3102_4000), (0x3102_6000, 0x3102_8000),
    (0x3102_D000, 0x3103_1000), (0x3107_0000, 0x3107_2000), (0x3108_0000, 0x3108_1000),
    (0x3108_3000, 0x3108_5000), (0x3108_9000, 0x3109_1000), (0x3109_3000, 0x3109_5000),
    (0x3109_7000, 0x3109_8000), (0x3109_A000, 0x3109_C000), (0x3109_D000, 0x3109_F000),
    (0x310A_0000, 0x310A_2000), (0x310A_3000, 0x310A_4000), (0x310A_5000, 0x310A_A000),
    (0x310C_3000, 0x310C_5000), (0x310C_9000, 0x310C_B000), (0x310C_D000, 0x310C_E000),
    (0x310D_0000, 0x310D_1000), (0x310D_4000, 0x310D_5000), (0x310D_6000, 0x310D_7000),
    (0x310D_8000, 0x310D_9000), (0x310E_0000, 0x310E_1000), (0x3110_2000, 0x3110_4000),
    (0x3110_C000, 0x3110_E000), (0x3113_0000, 0x3113_2000), (0x3114_0000, 0x3114_2000),
];

/// A page of the system MMR window, past DMC0's and DMCPHY0's registers,
/// that holds none: a load from it at its start, middle or end never
/// completes on the board, which stops answering until the next boot
/// (2026-12-04).
const MMR_HANG_PAGE: u32 = 0x3107_2000;

/// What a load from a void of the system's address space costs, by where
/// it is: (start, end, cost, interval).  The cost is what a load costs a
/// pass more than one from L1 in a DO loop of five, EMUCLK over 32 passes
/// against 16, each loop entered after the same access (xtest/simcal_mb.py
/// set 402); the interval is how much more a second load right behind it
/// costs, the soonest its request goes out after the first's.  The data
/// sheet and the HRM name no completer for these ranges (its figure 4
/// shows 0x28400000 to 0x2FFFFFFF and 0x40000000 to 0x5FFFFFFF reserved
/// whole), so the table is the board's, mapped by load: every 1 MB of
/// byte 0x20200000 to 0x5FFFFFFF, every 4 KB page of the MMR window that
/// holds no register at its start, and those off their region's cost at
/// its middle and end too, 200 more places at random, and each region's
/// ends bisected to the word.  Where the loads pipeline (0x24000000 and
/// 0x40000000) two back to back cost less than one more; elsewhere the
/// second waits the first out, and one not right behind it waits for the
/// first's data.  Normal-word addresses cost what their byte addresses
/// do.  The first entry that holds the address counts; outside all of
/// them a load costs VOID_COST, as past the boot ROM, at 0x50000000 to
/// 0x5FFFFFFF and at 0xC0000000 up; DMC0's window keeps its own.  Two
/// such loads 3 to 8 NOPs apart at 0x24000000 or 0x40000000 come out up
/// to 7 cycles a pass off (3 %): there the board's steps go by 8 cycles,
/// a clock selsim does not model.
const VOID_TIMES: [(u32, u32, u64, u64); 32] = [
    (0x2400_0000, 0x2400_0500, 110, 51),
    (0x2400_0500, 0x2400_2000, 43, 25),
    (0x2800_0000, 0x2840_0000, 27, 28),
    (0x2840_0000, 0x3000_0000, 9, 10),
    // Pages of the MMR window off their region's cost.
    (0x3000_1000, 0x3000_2000, 916, 921),
    (0x3005_0000, 0x3005_1000, 916, 921),
    (0x3005_D000, 0x3006_3000, 1235, 1240),
    (0x3007_8000, 0x3007_C000, 916, 921),
    (0x300C_2000, 0x300C_3000, 1275, 1279),
    (0x3010_1000, 0x3010_2000, 61, 62),
    (0x3010_4000, 0x3010_5000, 123, 124),
    (0x3010_5000, 0x3010_6000, 79, 80),
    (0x3040_3000, 0x3040_4000, 115, 120),
    (0x3100_6000, 0x3100_7000, 51, 56),
    (0x3100_7000, 0x3100_8000, 59, 64),
    (0x3101_5000, 0x3101_6000, 59, 64),
    (0x3102_8000, 0x3102_9000, 59, 64),
    (0x3109_1000, 0x3109_2000, 23, 24),
    (0x3109_2000, 0x3109_3000, 265, 268),
    (0x310B_1000, 0x310B_2000, 21, 22),
    (0x310D_1000, 0x310E_0000, 31, 32),
    (0x3110_0000, 0x3110_5000, 53, 54),
    (0x3110_B004, 0x3110_B008, 75, 76),
    (0x3110_8000, 0x3110_C000, 53, 54),
    (0x3110_F000, 0x3111_0000, 53, 54),
    (0x3000_0000, 0x3010_0000, 815, 820),
    (0x3010_0000, 0x3020_0000, 37, 38),
    (0x3020_0000, 0x3030_0000, 57, 58),
    (0x3030_0000, 0x3040_0000, 17, 18),
    (0x3040_0000, 0x3050_0000, 41, 42),
    (0x3050_0000, 0x4000_0000, 13, 14),
    (0x4000_0000, 0x5000_0000, 119, 34),
];
/// The cost and interval elsewhere (set 284, 285).
const VOID_COST: u64 = 7;
const VOID_INTERVAL: u64 = 4;

/// The cost and interval of a load from the void at byte address `b`,
/// and the start of its entry, which tells the regions apart (0
/// elsewhere).
fn void_time(b: u32) -> (u64, u64, u32) {
    VOID_TIMES
        .iter()
        .find(|&&(lo, hi, _, _)| (lo..hi).contains(&b))
        .map_or((VOID_COST, VOID_INTERVAL, 0), |&(lo, _, c, i)| (c, i, lo))
}

/// A normal-word address in the system MMR window is the register at its
/// byte address: on the board SEC0_FCTL reads 0x91 and TMU0_GAIN reads
/// back a write through either (2026-11-17).
fn mmr_alias(a: u32) -> u32 {
    match word_to_byte(a) {
        Some(b) if !is_byte_space(a) && (0x3000_0000..0x4000_0000).contains(&b) => b,
        _ => a,
    }
}

/// B2W: the normal-word address of byte `a`, `a` itself in normal-word
/// space, or `None` where there is none (ILADI).
fn byte_to_word(a: u32) -> Option<u32> {
    if !is_byte_space(a) {
        return WORD_SPACE.iter().any(|&(lo, hi, _)| (lo..hi).contains(&a)).then_some(a);
    }
    WORD_SPACE[..7]
        .iter()
        .find(|&&(lo, hi, b)| a >= b && a - b < (hi - lo) * 4)
        .map(|&(lo, _, b)| lo + (a - b) / 4)
}

/// A DO loop's reladdr (Types 12a, 12b and 13a): imm23pc, bits 22:0,
/// the mode `(F)` in bit 23 above it (Figures 15-7 to 15-9).  Type 13a's
/// used to be read as 24 bits, so `DO lab UNTIL EQ (F)` ended 0x800000
/// words short of lab.
fn do_offset(field: u32) -> i32 {
    ((field << 9) as i32) >> 9
}

/// LADDR's loop type, bits 31:29, of a counter loop: by the body's
/// length in instructions (the board, 2026-12-08: 1 reads 2, 2 reads 3,
/// 3 reads 4, 4 and 5 read 5, 6 to 10 read 6, 11 and up 7, whatever
/// the count, `(F)` or the counter's source); an arithmetic or FOREVER
/// loop reads 0.
fn loop_type(len: usize) -> u32 {
    match len {
        0 | 1 => 2,
        2 => 3,
        3 => 4,
        4 | 5 => 5,
        6..=10 => 6,
        _ => 7,
    }
}

/// A data register or an S register: one with a SIMD complement.
/// A register with a SIMD complement: R and S, USTAT1/USTAT2,
/// USTAT3/USTAT4 (Programming Reference, Table 2-3), ASTATx/ASTATy and
/// STKYx/STKYy (the board, 2026-12-07: in SIMD `USTAT2 = DM(I0, M0)`
/// loads USTAT1 with the next word, `USTAT2 = R2` USTAT1 with S2,
/// `ASTATX = R4` ASTATY with S4).
fn is_complemented(ureg: u32) -> bool {
    // PX1 and PX2 too, each the other's (the board, 2026-12-08: in SIMD
    // `PX2 = R1` writes PX1 from S1, `R6 = PX2` S6 from PX1).
    ureg < 0x10 || (0x50..0x60).contains(&ureg) || matches!(ureg, 0x6C | 0x6D | 0x70 | 0x71 | 0x7E | 0x7F | 0x76..=0x79)
}

/// Byte-addressed space: L1 byte space, L2 and the system MMRs.  The
/// DAGs scale offsets and modifiers only for addresses in it.  W2B leaves
/// 0x00200000 up as it is (set 303).
fn is_byte_space(a: u32) -> bool {
    (0x0020_0000..0x0040_0000).contains(&a) || a >= 0x2000_0000
}

/// Code in L2, by its 16-bit address: the executable alias seld places
/// L2 at (seld layout.rs, L2_SW_ALIAS_START).
fn is_l2_code(pc: u32) -> bool {
    (0x00b8_0000..0x00c0_0000).contains(&pc)
}

/// What an instruction fetched from L2 costs past its own cycle, in
/// sixteenths of a cycle, by its length in 16-bit parcels; and what a
/// fetch after a jump or a flush costs more.  The L1 instruction cache is
/// off (libsel never enables it), so every instruction comes from L2.
/// Fitted 2026-10-05 to the board, xtest/simcal_mb.py sets 1 to 3 (cl2_*,
/// all but the L2 reads): an instruction costs more the shorter it is;
/// what is left, up to 12 % either way, goes with how 16- and 48-bit
/// instructions fall against each other, a rule not established.  The
/// refill of a jump within L2 is 34 (2026-12-02: 31 left the corpus's L2
/// cases 0.06 % short on average and libctest_printf_fmt_g_round, with 384
/// such jumps, -2.1 %; set 156's jump loops took 4 cycles a pass more).
const L2_FETCH_16THS: [u64; 4] = [0, 119, 108, 70];
const L2_REFILL: u64 = 34;
/// The refill of the first L2 instruction after a branch from L1 code: on
/// the board a jump from L1 into L2 takes 32 or 33 cycles from a stamp
/// before it to one at the target, whatever follows, where a jump within
/// L2 code takes 47 to 70 (xtest/simcal_mb.py set 392, a hand-built
/// probe: an indirect jump from L1 to 0 to 6
/// NOPs, 32- or 48-bit loads or cctest_fnptr_from_l2's prologue in L2).
/// cctest_fnptr_from_l2 +56 -> +8, cctest_gcc_dg_long_branch +72 -> -48.
/// Back from L2 to L1 a plain jump took 53 to 79 there where selsim has
/// 45, by the L2 fetch's phase; the cases' delayed calls and returns
/// show no such cost, which is not modelled.
const L2_REFILL_FROM_L1: u64 = 14;
/// What the return into L2 from a CJUMP that left L2 for L1 code costs
/// more: on the board a C call from L2 to a leaf in block 0 takes 172.6
/// cycles a pass where selsim had 156 (xtest/simcal_mb.py set 397), the
/// same call through a pointer (an indirect jump, cctest_fnptr_from_l2)
/// nothing more, nor one to an L2 function through its L1 entry stub,
/// which comes back to L2 by a jump from the stub (set 397's cl2_call6_l2).
/// cctest_gcc_dg_long_branch, five such calls a pass: -2.4 % -> -0.0 %.
const L2_CJUMP_BACK: u64 = 16;
/// The same with SYSCTL's IPORT prefetch buffer on (bit 13; the boot ROM
/// leaves it off, libsel's start-up sets it).  From each jump target the
/// fetch asks for 3-parcel units, up to L2B_LEAD parcels past the start
/// of the instruction running.  A unit that straddles a 64-byte line, at
/// least L2B_HIDE parcels past the target, costs L2B_MISS in the next
/// instruction when the instruction before the one that asked for it
/// asked for none; the instruction after the last one run before a jump
/// asks too.  A unit at the target that straddles a line costs
/// L2B_MISS on the refill, and so does the refill after code that
/// reached a miss when at least half its parcels since the target were
/// 16-bit instructions.  xtest/simcal_mb.py sets 398 and 401 (straight
/// 16-, 32- and 48-bit code from a target moved 0 to 31 parcels): every
/// late stamp of the 112 runs lands where the rule puts it; sets 399
/// and 400 (jump loops): 1.7 and 2.1 cycles a pass off.
const L2B_LEAD: u32 = 11;
const L2B_UNIT: u32 = 3;
const L2B_HIDE: u32 = 15;
const L2B_MISS: u64 = 19;
/// What an instruction costs past its own cycle (sixteenths, by length)
/// and a refill, from the same sets; a refill to a line not among the
/// L2B_LINES the fetch asked for last costs L2B_COLD more, a jump
/// further than L2B_FAR parcels L2B_REFILL_FAR in place of L2B_REFILL
/// (cctest_gcc_dg_long_branch's 200 KB jumps), and one from L1 code
/// L2B_COLD alone (2026-12-03, the corpus's 229 cases that run L2 code:
/// mean |error| 0.03 %, all within 1.8 %; the 54 printf runs with
/// libsel's L2 code moved by 0 to 33 parcels, 1.5 %).
const L2B_FETCH_16THS: [u64; 4] = [0, 28, 24, 20];
const L2B_REFILL: u64 = 6;
const L2B_REFILL_FAR: u64 = 20;
const L2B_FAR: u64 = 1024;
const L2B_COLD: u64 = 46;
/// Five lines, not four (2026-12-05): a small L2 function called from L1
/// pays no cold refill on the board when up to 40 NOPs of other L2 code
/// ran since its last call, one of its two at 48 and both from 56 on
/// (from 32 NOPs, two and three lines, in another layout); four lines
/// charged both behind 32, as the DSP firmware's aux_poll paid every pass
/// in one layout (its segment of the main loop +50 %).  Six fit those
/// probes as well but took libctest_printf_1e9_oob from -1.6 % to -2.2 %
/// of the board; five leaves the corpus's L2 cases as they were, within
/// 0.2 %.
const L2B_LINES: usize = 5;

/// The L1 block a normal-word address of the private space selects, as
/// the bank decode reads it whether or not memory is there: long word
/// 0x40000 to 0x7FFFF by bits 17:16, short word 0x100000 to 0x1FFFFF by
/// bits 19:18 (normal word 0x80000 to 0xFFFFF is byte space's, see
/// `memory`).  On the board a load from such a void conflicts with a
/// fetch from that block as one from the block's memory does
/// (xtest/simcal_mb.py set 402: code in blocks 0, 1 and 3, loads from
/// the voids of each space).
fn core_block(a: u32) -> Option<u32> {
    match a {
        0x0004_0000..=0x0007_FFFF => Some((a >> 16) & 3),
        0x0010_0000..=0x001F_FFFF => Some((a >> 18) & 3),
        _ => None,
    }
}

/// See `Machine::ex_prev`.
#[derive(Clone, Copy, PartialEq, Eq)]
enum ExPrev {
    Other,
    ExLoad,
    ExStore,
    Store,
}

/// PX as a universal register.
const UREG_PX: u32 = 0x6B;

/// L2 SRAM and ROM.
fn is_l2(byte: u32) -> bool {
    (0x2000_0000..0x3000_0000).contains(&byte)
}

/// The first cycle at or after `c` on a SYSCLK edge (SYSCLK is CCLK/2).
fn sysclk_edge(c: u64) -> u64 {
    (c + 1) & !1
}

/// One L1 block's DMA word accesses waiting for a cycle of the block,
/// by the cycle each comes in, and who had the block last when both
/// wanted it (`Machine::contend`).
#[derive(Debug, Default, Clone)]
struct L1Port {
    words: VecDeque<u64>,
    dma_last: bool,
    /// The first cycle not yet given out.
    at: u64,
}

impl L1Port {
    /// The DMA words in by `upto` take the cycles before it that the
    /// core leaves free.
    fn drain(&mut self, upto: u64) {
        let mut u = self.at;
        while let Some(&a) = self.words.front() {
            let c = u.max(a);
            if c >= upto {
                break;
            }
            self.words.pop_front();
            u = c + 1;
        }
        self.at = self.at.max(upto);
    }

    /// The core takes the block at cycle `t`: the cycles it waits.  A
    /// DMA word waiting then and the core take turns: the one that had
    /// the block last waits (board, 2026-12-11: loops of loads and of
    /// stores in runs of 1 to 16 against MDMA1 at every MSIZE, the
    /// stalls of each within 0.3 % of this).
    fn take(&mut self, mut t: u64) -> u64 {
        let mut waited = 0;
        loop {
            self.drain(t);
            match self.words.front() {
                Some(&a) if a <= t && !self.dma_last => {
                    self.words.pop_front();
                    self.dma_last = true;
                    waited += 1;
                    t += 1;
                    self.at = t;
                }
                _ => {
                    self.dma_last = false;
                    self.at = t + 1;
                    return waited;
                }
            }
        }
    }

    fn add(&mut self, from: u64, n: u32) {
        for t in from..from + u64::from(n) {
            let k = self.words.partition_point(|&w| w <= t);
            self.words.insert(k, t);
        }
    }
}

/// The L1 block a byte address is in: blocks 0-3 start at 0x240000,
/// 0x2C0000, 0x300000 and 0x380000 (link.ldf, the part's memory map).
fn l1_block(byte: u32) -> Option<u32> {
    (0x0024_0000..0x0040_0000).contains(&byte).then_some((byte >> 19) & 3)
}

impl<'p> Machine<'p> {
    pub fn new(prog: &'p Program) -> Self {
        let boot = |k: usize| -> [u32; 16] { std::array::from_fn(|n| BOOT_REGS[16 * k + n]) };
        let mut m = Machine {
            prog,
            r: boot(0).map(|v| u64::from(v) << 8),
            s: boot(5).map(|v| u64::from(v) << 8),
            astat_y: Astat::default(),
            producers_y: [Producer::default(); 16],
            pey: false,
            peyen_lag: false,
            mode1_waited: 0,
            simd: false,
            fp_under: false,
            astat_written: None,
            dp_cond_late: false,
            dp_stale: std::cell::Cell::new(None),
            astat_rewritten: false,
            astat_write_pc: u32::MAX,
            stky_written_at: u64::MAX - 1,
            mode1_written: None,
            late_cond: false,
            mul_cond: false,
            astat_written_bit: false,
            stat_written_at: u64::MAX - 2,
            stat_read_at: u64::MAX - 2,
            stat_held: 0,
            bffwrp_hist_raw: (u64::MAX - 2, Vec::new()),
            sts_op_at: u64::MAX - 2,
            i: boot(1),
            m: boot(2),
            b: boot(4),
            l: boot(3),
            alt: Box::default(),
            banks: 0,
            mrf: 0,
            mrb: 0,
            msf: 0,
            msb: 0,
            stky_y: 0,
            bff: 0,
            bffwrp: 0,
            bffwrp_hist: Vec::new(),
            bffwrp_changed: (u64::MAX - 1, 0),
            start_cycle: 0,
            astat: Astat::default(),
            stky: 0,
            mode1: BOOT_MODE1,
            mode2: MODE2_FIXED,
            mmask: BOOT_MMASK,
            flags: BOOT_FLAGS,
            mode1stk: 0,
            // As the boot ROM leaves it (libsel/src/support/startup.s).
            imask: 0x1FB,
            irptl: 0,
            ustat: [0; 4],
            px: 0,
            // As the boot ROM leaves it: the board, 2026-12-08, reads 4
            // before any loop of the program's, on two boots (selsim 0).
            lcntr: 4,
            curlcntr: Vec::new(),
            loops: Vec::new(),
            pcstk: Vec::new(),
            sts: Vec::new(),
            pc: prog.entry,
            pending: None,
            pages: HashMap::new(),
            mmr: HashMap::new(),
            hadc_up: None,
            tmu_up: None,
            tmu_held: 0,
            uart: Vec::new(),
            uart_at: Vec::new(),
            uart_tx: Vec::new(),
            uart_imsk: 0,
            uart_dma: uartdma::UartDma::default(),
            sports: sport::Sports::default(),
            fir: Fir::default(),
            mdma: Mdma::default(),
            l1_ports: Default::default(),
            sec_fir_sctl: 0,
            sec_fir_pnd: false,
            fir_written: 0,
            instret: 0,
            cycles: 0,
            producers: [Producer::default(); 16],
            dag_ready: [0; 32],
            dag_written_at: [0; 32],
            dag_waited_on: 0,
            sysreg_written: None,
            produced_cycle: [0; 16],
            compute_waits: 0,
            produced_waits: [0; 16],
            produced_settled: [false; 16],
            fetch_addr: 0,
            fetch_run: false,
            fetch_at: 0,
            fetch_seq: u32::MAX,
            fetch_dec: 0,
            conflict_cache: ConflictCache::default(),
            cache_due: Vec::new(),
            l2_bubbles: Vec::new(),
            l2_bubble_from: u64::MAX - 1,
            l2_bubble_dual: false,
            l2_bubble_key: None,
            l2_no_fill: Vec::new(),
            paid_at_bubble: Vec::new(),
            dual_pm_l2: false,
            due_early: Vec::new(),
            slot_lead: (0, 0, 0),
            restart_at: 0,
            seq_next: 0,
            branch_at: 0,
            compute_branch_at: None,
            plain_jump_at: None,
            last_branch: None,
            any_branch_at: None,
            last_branch_window: 0,
            last_branch_span: (u32::MAX, 0),
            r_before: [0; 16],
            jumped_latch: None,
            ex_prev: ExPrev::Other,
            conflict_misses: 0,
            flushes: 0,
            dag_immediate: false,
            frame_ready: [0; 2],
            data_blocks: 0,
            dual_one_block: false,
            dual_reads_one_block: false,
            flags_instret: [0; 5],
            alu_sat_at: [(u64::MAX - 1, false); 2],
            alu_latch: (0, 0),
            alu_latch_at: 0,
            glitch: None,
            glitch_i: None,
            glitch_watch: None,
            glitch_used: std::cell::Cell::new((false, false)),
            bsat_in: false,
            xfer_fwd: None,
            xfer_moved: std::cell::Cell::new(false),
            bsat: false,
            bsat_prev: false,
            bsat_at: u64::MAX - 1,
            bsat_cyc: None,
            jump_x: false,
            cond_as_branch: false,
            in_branch: false,
            ci_from_cond: std::cell::Cell::new([None, None]),
            cond_other: std::cell::Cell::new([None, None]),
            ac_other: [None, None],
            cond_tested: std::cell::Cell::new(u64::MAX),
            cond_false: std::cell::Cell::new(u64::MAX),
            fwd_miss: std::cell::Cell::new([None, None]),
            fwd_stale: [None, None],
            fwd_force: None,
            flags_cycle: [0; 5],
            flags_before: [0; 5],
            rs_pre: ([0; 16], [0; 16]),
            cross_written: 0,
            ry: None,
            rx_field: None,
            bit_op: false,
            sub_word_void: false,
            mode1_zeroed: false,
            dp_ran: 0,
            dp_imposed: 0,
            y_hist: [0; 3],
            held_pipeline: false,
            mmr_done: 0,
            smmr_write_done: 0,
            refill: false,
            cur_x: 0,
            addr_chain: 0,
            addr_base: 0,
            addr_conflict: false,
            cur_x0: 0,
            l2_write_free: 0,
            l2_write_second: false,
            l2_wbuf: Vec::new(),
            l2_writes: Vec::new(),
            l2_merges: Vec::new(),
            l2_read_early: false,
            l2_read_data: 0,
            pey_l2_wait: 0,
            l2_read_issue: 0,
            l2_read_word: (u32::MAX, 0),
            l2_inflight: Vec::new(),
            l2_dual_dm: Vec::new(),
            l2_dm_read_instret: u64::MAX - 1,
            l2_write_instret: u64::MAX,
            l2_pair_out: 0,
            l2_pair_instret: u64::MAX,
            l2_dual_read_instret: u64::MAX,
            l2_pair_drains: Vec::new(),
            l2_void_read: None,
            void_interval: VOID_INTERVAL,
            void_serial: false,
            void_data: 0,
            void_read_instret: 0,
            void_region: u32::MAX,
            l2_read_at: 0,
            cur_pc: 0,
            l2_pm: false,
            l2_pm_late: true,
            l2_pm_same: 0,
            dag_held: 0,
            prev_addr: 0,
            pm_store_at: 0,
            pm_bus_at: 0,
            pm_bus_start: 0,
            wrp_pushed_at: 0,
            wrp_late_at: u64::MAX - 1,
            else_store_at: 0,
            pm_store_load: [0; 16],
            i_late_dues: None,
            addr_ready: 0,
            compute_held: 0,
            branch_lead: 0,
            else_dag_end: 0,
            cond_wait: 0,
            flag_held: 0,
            flag_branch: None,
            in_slot: false,
            late_cond_shift: (0, Vec::new()),
            l2_fetch_part: 0,
            prev_in_l2: false,
            landed: false,
            cjumped_out_of_l2: false,
            l2_last_pc: 0,
            l2b_origin: 0,
            l2b_next: 0,
            l2b_end: 0,
            l2b_idle: false,
            l2b_due: 0,
            l2b_missed: false,
            l2b_mix: [0; 3],
            l2b_lines: Vec::new(),
            trace: false,
            trace_pc: None,
            notes: String::new(),
            watch: Watch(None),
            watch_store: None,
            log_stores: false,
            stack_wrapped: false,
            stack_low: u32::MAX,
        };
        for img in &prog.data {
            for (k, &b) in img.bytes.iter().enumerate() {
                m.poke8(img.byte_addr + k as u32, b);
            }
        }
        for &(a, n) in &prog.zero {
            for k in 0..n {
                m.poke8(a + k, 0);
            }
        }
        m
    }

    // ------------------------------------------------------------------
    // Memory
    // ------------------------------------------------------------------

    fn poke8(&mut self, a: u32, v: u8) {
        if a >= VOID_NONE {
            return;
        }
        let page = self
            .pages
            .entry(a >> 12)
            .or_insert_with(|| Box::new([POISON; 4096]));
        page[(a & 0xFFF) as usize] = v;
    }

    fn peek8(&self, a: u32) -> u8 {
        if a >= VOID_NONE {
            return 0;
        }
        self.pages
            .get(&(a >> 12))
            .map_or(POISON, |p| p[(a & 0xFFF) as usize])
    }

    /// The byte address a 32-bit access to `a` lands on, or `None` for
    /// a memory-mapped register.  A normal-word address lands where its
    /// byte address does (`WORD_SPACE`).  On the board a load from an
    /// address the part has no memory at gives 0 and raises no fault, and
    /// a store there is lost: normal-word 0x00040000, 0x00100000,
    /// 0x01000000 to 0x02000000, 0x09000000, byte 0x00280000, 0x20118000
    /// and up, 0x40000000, 0x50000000, and the system MMR window outside
    /// `MMR_PAGES`; loads give 0 in DMC0's window too (normal word
    /// 0x00400000 to 0x01000000 and 0x10000000 to 0x18000000, byte
    /// 0x80000000 and 0xA0000000; the ADSP-21565 has no DMC).  A load
    /// from SPI2/OSPI0's memory window and a store to DMC0's never
    /// complete: the board stops answering (`phys_store`).  (Probes on
    /// the board 2026-11-16, one load or store a run;
    /// xtest/cases/core/cctest_memory_outside_the_map.c keeps the gist.)
    fn phys(&self, a: u32) -> Result<Option<u32>, String> {
        let b = if is_byte_space(a) {
            a
        } else if (0x0003_0000..0x0004_0000).contains(&a) {
            return Ok(None);
        } else if (0x0004_8000..0x0008_0000).contains(&a) {
            // Long-word and extended-precision addresses read as normal
            // words are not measured.
            return Err(format!("normal-word access to the long-word address 0x{a:08x} is not modelled"));
        } else {
            match word_to_byte(a) {
                Some(b) => b,
                None => return Ok(Some(core_block(a).map_or(VOID_NONE, |k| VOID_CORE + 4 * k))),
            }
        };
        if (0x3000_0000..0x4000_0000).contains(&b) {
            let page = b & !0xFFF;
            if page == MMR_HANG_PAGE {
                return Err(format!("access to 0x{a:08x}: a load from this page of the MMR window hangs the board (a store is not measured)"));
            }
            return Ok(if MMR_PAGES.iter().any(|&(lo, hi)| (lo..hi).contains(&page)) { None } else { Some(VOID) });
        }
        // L1 seen from the system side, where the DMA reaches it (fir.rs).
        // A core access there is not measured, so it is not guessed at.
        if (0x2824_0000..0x2840_0000).contains(&b) {
            return Err(format!("core access to the L1 system alias 0x{b:08x} is not modelled"));
        }
        if (0x6000_0000..0x8000_0000).contains(&b) {
            return Err(format!("load or store at 0x{a:08x}, in SPI2/OSPI0's memory window: the board hangs"));
        }
        if let Some(k) = past_l1_end(b) {
            return Err(format!("load from 0x{a:08x}, past L1 block {k}'s 192 KB: the board gives no value a program put there"));
        }
        // SISD normal-word accesses have no alignment restriction
        // (Programming Reference table 6-13).
        Ok(Some(Self::memory(b)))
    }

    /// `phys` for a store: one to DMC0's window, byte 0x80000000 to
    /// 0xBFFFFFFF, never completes on the board, through whatever address
    /// reaches it (2026-12-03, one store a run: those two ends,
    /// 0x80000004, 0x88370F40 and 0xA0000000 hang; 0x7FFFFFFC,
    /// 0xC0000000 and 0xC0000004 do not; 2026-12-05: normal word
    /// 0x00400000, 0x00596600 and 0x00FFFFFF, which W2B puts at byte
    /// 0x81000000 up, hang too, as do 0x120DC3D0 and 0x81659800 by PM, a
    /// long word, a short word or a byte; normal word 0x01000000 does
    /// not).  So the window is checked on the byte address.
    fn phys_store(&self, a: u32) -> Result<Option<u32>, String> {
        let b = word_to_byte(a);
        if let Some(b) = b.filter(|b| (0x8000_0000..0xC000_0000).contains(b)) {
            let at = if a == b { String::new() } else { format!(" (byte 0x{b:08x})") };
            return Err(format!("store to 0x{a:08x}{at}, in DMC0's window: the board hangs"));
        }
        // A store to SPI2/OSPI0's window completes (byte 0x7FFFFFFC); only
        // a load there hangs.  One past the 192 KB of L1 block 0 or 1 is
        // lost (past_l1_end).
        if b.is_some_and(|b| (0x6000_0000..0x8000_0000).contains(&b) || past_l1_end(b).is_some()) {
            return Ok(Some(VOID));
        }
        self.phys(a)
    }

    /// Where a byte address lands: the four L1 blocks, L2 and the boot
    /// ROM after it (ADSP-2156x data sheet tables 2 and 3, the 1 MB of L2
    /// the ADSP-21565 has), or a void: VOID_CORE in the core's private
    /// space, VOID_DMC in DMC0's window (data sheet figure 4), VOID
    /// elsewhere.  Blocks 0 and 1 hold 192 KB of their 256 KB windows
    /// (past_l1_end); blocks 2 and 3 repeat every 128
    /// KB to the end of theirs (0x320000, 0x340000 and 0x360000 read what
    /// 0x300000 holds, 0x3A0000 and 0x3C0000 what 0x380000 does).
    fn memory(p: u32) -> u32 {
        const RAM: [(u32, u32); 4] = [
            (0x0024_0000, 0x0027_0000),
            (0x002C_0000, 0x002F_0000),
            (0x2000_0000, 0x2010_0000),
            (0x2010_0000, 0x2011_8000),
        ];
        if RAM.iter().any(|&(lo, hi)| (lo..hi).contains(&p)) {
            p
        } else if (0x0030_0000..0x0038_0000).contains(&p) {
            0x0030_0000 + (p - 0x0030_0000) % 0x2_0000
        } else if (0x0038_0000..0x0040_0000).contains(&p) {
            0x0038_0000 + (p - 0x0038_0000) % 0x2_0000
        } else if p < 0x0040_0000 {
            VOID_CORE + 4 * ((p >> 19) & 3) + (p & 3)
        } else if (0x8000_0000..0xC000_0000).contains(&p) {
            VOID_DMC + (p & 3)
        } else {
            VOID + (p & 3)
        }
    }

    /// The word at `a` as a load would read it, with none of a load's
    /// effects; 0 where no memory answers.
    fn peek32(&self, a: u32) -> u32 {
        match self.phys(mmr_alias(self.implicit(a))) {
            Ok(Some(p)) => u32::from_le_bytes([self.peek8(p), self.peek8(p + 1), self.peek8(p + 2), self.peek8(p + 3)]),
            _ => 0,
        }
    }

    pub fn read32(&mut self, a: u32) -> Result<u32, String> {
        let a = mmr_alias(self.implicit(a));
        if self.fir.busy() {
            self.fir_advance()?;
        }
        if self.mdma.busy() {
            self.mdma_advance()?;
        }
        if self.sports.busy() {
            self.sport_advance()?;
        }
        if self.uart_dma.busy() {
            let mut d = std::mem::take(&mut self.uart_dma);
            let r = d.advance(self.cycles, self);
            self.uart_dma = d;
            r?;
        }
        match self.phys(a)? {
            Some(p) => {
                self.note_block(p);
                if is_l2(p) {
                    self.l2_read(p, 4, true, Self::L2_READ_LATENCY);
                } else if p >= VOID {
                    self.void_read(a, p, 4);
                }
                Ok(u32::from_le_bytes([
                    self.peek8(p),
                    self.peek8(p + 1),
                    self.peek8(p + 2),
                    self.peek8(p + 3),
                ]))
            }
            None => {
                if (fir::BASE..fir::END).contains(&a) {
                    let mut f = std::mem::take(&mut self.fir);
                    self.cycles = self.cycles.max(self.fir_written + Self::FIR_WRITE_TO_READ);
                    let r = f.read(a, self.cycles, self);
                    self.fir = f;
                    self.cycles += Self::FIR_READ_STALL;
                    // A system MMR read as any: a PM load from L2 after it
                    // asks late (item 45 probes: a read of FIR0's status,
                    // two NOPs and a PM load from L2, 32 cycles a pass, 24
                    // without the read; cctest_fir0_disable's check loop).
                    self.l2_pm_late = true;
                    return r;
                }
                let v = match a {
                    _ if Mdma::holds(a) => {
                        let mut d = std::mem::take(&mut self.mdma);
                        let r = d.read(a, self.cycles, self);
                        self.mdma = d;
                        self.take_arrivals();
                        r?
                    }
                    _ if uartdma::UartDma::holds(a) => {
                        let mut d = std::mem::take(&mut self.uart_dma);
                        let r = d.read(a, self.cycles, self);
                        self.uart_dma = d;
                        r?
                    }
                    _ if sport::Sports::holds(a) => {
                        let mut sp = std::mem::take(&mut self.sports);
                        let r = sp.read(a, self.cycles, self);
                        self.sports = sp;
                        r?
                    }
                    _ if dai_reset(a).is_some() => self.mmr.get(&a).copied().unwrap_or(dai_reset(a).unwrap_or(0)),
                    PADS0_DAI0_IE | PADS0_DAI1_IE => self.mmr.get(&a).copied().unwrap_or(0),
                    _ if (SPU0_SECUREP..SPU0_SECUREP + 4 * SPU0_SECUREPS).contains(&a) && a % 4 == 0 => {
                        self.mmr.get(&a).copied().unwrap_or(1)
                    }
                    SPU0_SECURECHK => self.mmr.get(&a).copied().unwrap_or(u32::MAX),
                    UART0_STAT => {
                        self.cycles = self.cycles.max(self.smmr_write_done);
                        self.uart_stat(self.cycles)
                    }
                    // The count TIMER0 holds when the read lands, on the
                    // system clock's grid: the board's ticks are 8 cycles,
                    // so a window between two reads is a whole number of
                    // them whatever the code before it (xtest harness:
                    // 0 to 8 NOPs before the timer starts give 368 cycles
                    // every time on the board, 362 to 369 when selsim
                    // returned the cycle the read was issued in).
                    TIMER0_TMR0_CNT => {
                        self.cycles = self.cycles.max(self.smmr_write_done);
                        ((self.cycles + Self::SMMR_READ_STALL).div_ceil(MMR_GRID) * MMR_GRID) as u32
                    }
                    // Plain read/write configuration registers: a read
                    // returns the last write, 0 before one.
                    PORTA_DATA => {
                        let reg = |o: u32| self.mmr.get(&(PORTA_FER + o)).copied().unwrap_or(0);
                        let (dir, inen) = (reg(PORTA_DIR), reg(PORTA_INEN));
                        let mut v = reg(PORTA_DATA - PORTA_FER) & dir;
                        for n in 0..16 {
                            if inen & !dir & 1 << n != 0 {
                                match self.sports.bench.level(0, n as u8) {
                                    Some(level) => v |= u32::from(level) << n,
                                    None => return Err(format!("PORTA pin {n} is read as an input but the bench does not drive it")),
                                }
                            }
                        }
                        v
                    }
                    _ if PORTA_FER < a && a <= PORTA_FER + 0x2C && (a - PORTA_FER) % 0xC == 0 => self.mmr.get(&a).copied().unwrap_or(0),
                    PORTA_FER | PORTA_MUX | SHBTB_CFG | DPM0_PER_DIS0 | SYSCTL | L1C_CFG => {
                        self.mmr.get(&a).copied().unwrap_or(0)
                    }
                    SEC0_FSTAT => 0,
                    SEC0_SCTL_FIR0 => self.sec_fir_sctl,
                    SEC0_SSTAT_FIR0 => {
                        self.sec_fir()?;
                        u32::from(self.sec_fir_pnd) * SSTAT_PND
                    }
                    CGU0_CTL | CGU0_STAT | CGU0_DIV | CGU0_DIVEX => CGU0_RESET.iter().find(|r| r.0 == a).map_or(0, |r| r.1),
                    HADC0_CTL => self.mmr.get(&a).copied().unwrap_or(HADC0_CTL_RESET),
                    HADC0_STAT => u32::from(self.hadc_up.is_some_and(|t| self.cycles >= t + HADC_READY)),
                    TMU0_CTL | TMU0_AVG | TMU0_GAIN | TMU0_OFFSET => self.mmr.get(&a).copied().unwrap_or(0),
                    TMU0_TEMP => self.tmu_temp(),
                    _ => return Err(format!("read of unmodelled MMR 0x{a:08x}")),
                };
                if (0x3000_0000..0x4000_0000).contains(&a) {
                    let held = match Self::smmr_read_stall(a) {
                        (stall, true) => (self.cycles + stall).div_ceil(MMR_GRID) * MMR_GRID - self.cycles,
                        (stall, false) => stall,
                    };
                    self.cycles += held;
                    // The flags set before it are as far from a branch
                    // after it as without the wait: `R2 = R2 - 1; R0 =
                    // DM(UART0_STAT); IF NE JUMP` still waits four cycles
                    // for R2's flags (set 92, dec_n0_mm to dec_n3_mm).
                    for f in &mut self.flags_cycle {
                        *f += held;
                    }
                    // The whole pipeline waited: the instructions behind
                    // make their memory requests after it, not before
                    // (set 39, mm_l2_*: an L2 load right after waits its
                    // full latency).
                    self.held_pipeline = true;
                    self.mmr_done = self.cycles;
                    self.l2_pm_late = true;
                }
                Ok(v)
            }
        }
    }

    /// A read of a system MMR is a round trip over the system fabric the
    /// core waits out.  The Programming Reference gives no figure
    /// ("multicycle"); on the board two TIMER0 reads back to back sample
    /// 64 cycles apart (xtest/simcal_mb.py, mmr_b2b).
    const SMMR_READ_STALL: u64 = 59;

    /// UART0's registers answer a grid step sooner than TIMER0's: a pass
    /// of a loop polling UART0_STAT is 8 cycles shorter than the same loop
    /// reading TIMER0, two reads back to back 128 cycles where TIMER0's
    /// take 144 (xtest/simcal_mb.py set 93).
    const UART_READ_STALL: u64 = 51;

    /// What a read of the system MMR at `a` waits, and whether it ends on
    /// the system clock's grid.  On the board (2026-12-05, 1000 reads
    /// back to back of each register a DSP firmware polls) UART0's,
    /// PORTA's and the DMA channels' registers take 56 cycles a read, as
    /// UART0_STAT does; SPORT's, TMU0's, HADC0's, TIMER0's and DAI0's 64;
    /// CGU0's 26 and SPU0's 28, off the grid (10 cycles of other work
    /// between reads make each pass 10 longer, where the others' passes
    /// take the next grid step).
    fn smmr_read_stall(a: u32) -> (u64, bool) {
        match a {
            0x3100_3000..=0x3100_30FF | 0x3100_4000..=0x3100_40FF | 0x3102_0000..=0x3102_7FFF => (Self::UART_READ_STALL, true),
            0x3108_D000..=0x3108_DFFF => (24, false),
            0x3108_B000..=0x3108_BFFF => (26, false),
            // SEC0: the board, 2026-12-11: one read of a source's status
            // or control between EMUCLK reads 27 cycles, eight 209.
            0x3108_9000..=0x3108_9FFF => (25, false),
            // MDMA0 and MDMA1's channels: the board, 2026-12-11, a loop of
            // four of their reads, two EMUCLK reads and five stores takes
            // 180 cycles a pass, 96 with the reads free here.
            0x310A_7000..=0x310A_71FF => (21, false),
            _ => (Self::SMMR_READ_STALL, true),
        }
    }

    /// A system MMR read waits for the system MMR writes before it to
    /// land: on the board a TIMER0 read right after a write to TIMER0 or
    /// to UART0 ends 56 cycles later than alone, each further write 40
    /// more, five SCLK0 cycles, whatever the phase the writes start at
    /// (xtest/simcal_mb.py set 95; set 250: 1 to 8 writes at each phase;
    /// sets 90 and 94 for UART0_STAT after UART0_THR).  The read waits out
    /// the write's 59th cycle: a write a cycle past a SCLK0 edge pushes the
    /// read a grid step later, at both reads (set 243; set 242 for the
    /// poll after it).
    const SMMR_WRITE_TO_READ: u64 = 59;
    const SMMR_WRITE_SPACING: u64 = 40;

    /// UART0_STAT shows a character sent this many cycles after its last
    /// bit's time is up (xtest/simcal_mb.py set 134).
    const UART_STAT_LAG: u64 = 14;

    /// FIR0's registers sit on the core's own bus, not the system
    /// fabric: on the board a loop of DMASTAT reads takes 13.4 cycles a
    /// pass where one of TIMER0 reads takes 72.4; a read right after a
    /// write of FIR0_CTL1 waits for the write, 20.4 a pass where the
    /// writes alone take 6.4.
    const FIR_READ_STALL: u64 = 7;
    const FIR_WRITE_TO_READ: u64 = 7;

    /// L2 timing, from the board (xtest/simcal_mb.py set 2; the
    /// Programming Reference says only that L2 accesses are multicycle
    /// and the HRM that L2 runs on SYSCLK, half the core clock here).
    /// A read issues its request three stages before it executes, so up
    /// to four reads within four instructions overlap; its data arrive
    /// 22 cycles after the request, on a SYSCLK edge, and the read waits
    /// for them where it executes.  Writes are posted; a write's data are
    /// in L2 22 cycles after the store issues, on a SYSCLK edge, and a
    /// read of that word waits for them (xtest/simcal_mb.py sets 69 to 79:
    /// a load of the word just stored, after a read or not, k NOPs on).
    const L2_READ_LATENCY: u64 = 22;
    const L2_WRITE_LATENCY: u64 = 22;
    const L2_READ_INTERVAL: u64 = 2;
    const L2_NEXT_WORD_WAIT: u64 = 2;
    /// A load from where the part has no memory waits as an L2 read does,
    /// for what `void_time` gives (xtest/simcal_mb.py set 284: in a loop of
    /// 5 a load from byte 0x20200000 costs 7 cycles a pass, one from normal
    /// word 0x120DC3D0 11, one from L2 19; a store none).  Its data come
    /// this much past the request more than its cost a pass, off the SCLK0
    /// grid: 7 a pass is a latency of 10.
    const VOID_LATENCY_PAST_COST: u64 = 3;
    const DMC_VOID_LATENCY: u64 = 14;
    const L2_HALF_OFF_WAIT: u64 = 2;
    const L2_ODD_OFF_WAIT: u64 = 6;
    const L2_PM_SAME_WAIT: u64 = 2;
    const L2_PM_SAME_INTERVAL: u64 = 11;

    /// A byte or short write to L2 holds back a read of any other word
    /// requested from 6 to 9 cycles after the store until 10, and a
    /// second such write's span starts 6 cycles after the first's at the
    /// soonest (xtest/simcal_mb.py set 140: a load 7 to 12 instructions
    /// after a byte store waits for the same cycle, one after two byte
    /// stores a second span later, after a word store none; set 141, the
    /// same model against two short stores, four byte and short stores and
    /// two byte stores three apart, every count exact).
    const L2_MERGE_FROM: u64 = 6;
    const L2_MERGE_HOLD: u64 = 4;
    const L2_MERGE_EVERY: u64 = 6;
    /// A byte or short write's data are in L2 26 cycles after the store,
    /// 4 after a word write's would be, and each such write's 6 after the
    /// one before at the soonest, the span of the merges above: a read of
    /// the word waits for them (xtest/simcal_mb.py set 376: a load of the
    /// word 0 to 40 NOPs after 1, 2 or 4 byte stores to it waits 4, 10
    /// and 22 cycles longer than after a word store; set 374, shorts and
    /// cctest_gcc_pr41395_1's foo, 14 longer; set 375, the stores alone
    /// cost nothing more).
    const L2_SUB_WRITE_LATENCY: u64 = 26;

    /// A read of an L2 word waits for a write of that word still under
    /// way, not of any other (xtest/simcal_mb.py set 33: a load of the
    /// word after the one just stored does not wait).
    /// A load of `k` bytes from the void `p` that address `a` lands on:
    /// DMC0's window at its latency, the rest by `void_time`.
    fn void_read(&mut self, a: u32, p: u32, k: u32) {
        if p >= VOID_DMC {
            self.l2_read(p, k, false, Self::DMC_VOID_LATENCY);
            return;
        }
        let b = if is_byte_space(a) { a } else { word_to_byte(a).unwrap_or(a) };
        // A region paces the loads that follow one of its own; one from
        // elsewhere goes as past the boot ROM (set 402: a load from
        // 0x24000000 right after one from 0x20200000 costs what it does
        // after any other access).
        let (cost, interval, region) = void_time(b);
        let same = region == self.void_region;
        self.void_interval = if same { interval } else { VOID_INTERVAL };
        self.void_serial = same && interval > cost;
        self.void_region = region;
        self.l2_read(p, k, false, cost + Self::VOID_LATENCY_PAST_COST);
    }

    fn l2_read(&mut self, p: u32, k: u32, whole: bool, latency: u64) {
        self.data_blocks |= DATA_L2_READ;
        // PEy's word of a SIMD access comes with PEx's, one 64-bit read
        // (item 45 probes: two SIMD dual loads from L2 and two NOPs take
        // 26.2 cycles a pass, where PEy's words read on their own made
        // 28.2).
        if self.pey && self.l2_read_at == self.instret && p >> 3 == self.l2_read_word.0 >> 1 {
            return;
        }
        // Where PEx's word is the odd one of its 64-bit word, PEy's is in
        // the next: the port reads that one right behind, in the same
        // place, and the data come a system clock later (the board,
        // item 47 probes: a SIMD load from an odd word costs a loop of 1
        // to 6 instructions a cycle a pass more at 2 or 3, two at 4 to 6,
        // and 6.5 cycles a pass where an aligned one takes 6; a dual load
        // one cycle more for each half so placed).
        if self.pey && self.l2_read_at == self.instret && p >> 3 == (self.l2_read_word.0 >> 1) + 1 {
            let data = self.l2_read_data + Self::L2_NEXT_WORD_WAIT;
            // The PM half's place at the port is held till then; the DM
            // half's frees as an aligned read's would (a loop of one dual
            // load costs a cycle a pass more with the PM half so placed,
            // none with the DM half).
            if self.l2_pm {
                if let Some(t) = self.l2_inflight.last_mut().filter(|t| **t == self.l2_read_data) {
                    *t = data;
                }
            }
            self.l2_read_data = data;
            self.l2_read_word.1 += Self::L2_NEXT_WORD_WAIT;
            self.pey_l2_wait = self.pey_l2_wait.max(data);
            return;
        }
        let word = p >> 2;
        // Of a byte or short write, only a read of one of its bytes waits
        // (xtest/simcal_mb.py set 380: after a store to byte 1 a load of
        // byte 0, 2 or 3 goes at once, one of byte 1, of the short at 0 or
        // of the word waits; cctest_gcc_dg_tree_ssa_ldist_strlen_1).
        let bytes = Self::byte_mask(p, k);
        let pending = self.l2_writes.iter().filter(|w| w.0 == word && w.2 & bytes != 0).map(|w| w.1).max().unwrap_or(0);
        // The port takes a read of another word every other cycle, as it
        // does writes (xtest/simcal_mb.py set 38: 1, 2 and 4 loads of
        // successive words in line 43, 45 and 49 cycles); a read of the
        // word just read goes at once (set 2).
        // Nor before its address is: an index written from a result its
        // instruction had to wait an L2 read out for is ready only after
        // that read's data (a fused `R1 = R0 + R13, R8 = DM(1, I4)`, then
        // `I4 = R1` and a read through it, as cctest_llvm_bi_udivmoddi4
        // loads its vectors: 56 cycles on the board, 36 when the request
        // went out three stages early regardless).
        // Over the PM bus the request goes out a stage before the load
        // executes, not three, after a system MMR read until a DM access
        // or a taken jump: a loop of one PM load from L2 takes 22 cycles
        // a pass, 24, 24 and 26 with 1 to 3 NOPs, where one of a DM load
        // takes 6 (xtest/simcal_mb.py set 136); in DO loops a PM load from
        // L2 after a load from L2 or a store to or a load from block 1
        // overlaps as a DM load does, after only a PM access it does not
        // (sets 270 to 272; sets 247, 252 and 265 to 269 in jump loops
        // and in line).  The word the DM half just read is another
        // matter, below.
        // An instruction held forming its address holds the one behind it
        // there too: a read right after `DM(3, I4) = R1`, which waited for
        // `I4 = R3`, requests a cycle after that store formed its address
        // (set 138, wrd_reg_st_* and wrd_ld_st_*: 2 cycles a run later at
        // every other phase of the system clock than with the store's
        // address formed early, wrd_far_st_*; cctest_llvm_bench_dhrystone_dry).
        // Addresses form in order, so a read forms its address after the
        // instruction before did even where that one waited for nothing
        // itself, and a fetch conflict holds the stage a cycle (set 169,
        // spd_iw_*_010: an L2 load held for I4, a stack store, a second L2
        // load; sp_s0_s0, heat_3d's spill of a double).
        // A wait of the compute beside the read for its operands stands
        // before the read's address stage, as that many instructions more
        // would: with a wait of w the request goes out where the
        // instruction 3 - w back started, not 3.  `R0 = R0 + R1, R4 =
        // DM(I3, M6)` after a product into R1 makes its loop as long as one
        // an instruction longer (xtest/simcal_mb.py set 369: 13 and 24
        // cycles a pass in loops of 2 and 3 where selsim had 12 and 13;
        // cctest_loop_count_past_16_bits' dot loop, 14 against 13 over
        // 140000 passes).
        let w = self.compute_held;
        let at = match w {
            0 => self.cur_x,
            1 => self.y_hist[2],
            2 => self.y_hist[1],
            _ => self.y_hist[0] + (w - 3),
        };
        let formed = (at.max(self.cur_x) + self.dag_held).max(self.prev_addr + 1).max(self.addr_chain + 1);
        // Out of a hardware loop, a PM read whose fetch the conflict cache
        // holds requests as a DM read does: on the board 1 to 4 PM loads
        // in line cost what DM loads do in a jump loop, run after run (set
        // 222; set 248, pg_jl_* against pg_line_*), not run once (set 246,
        // pl_pm_line*).
        let in_loop = self.loops.last().is_some_and(|lp| (lp.start..=lp.end).contains(&self.cur_pc));
        let cached = !in_loop && self.mode2 & MODE2_CADIS == 0 && self.conflict_cache.holds(self.fetch_peek(1));
        let early = if self.l2_pm && self.l2_pm_late && !cached && word != self.l2_read_word.0 {
            self.cycles.saturating_sub(1).max(formed)
        } else {
            formed
        };
        let mut request = early.max(pending).max(self.addr_ready.saturating_sub(3));
        // A whole word read from a byte address off a word's first byte
        // requests later: 6 cycles from its second or fourth byte, 2 from
        // its third (xtest/simcal_mb.py set 279: a load through I1 stepping
        // one, two or four bytes a pass from a word's first or second byte,
        // through `I1 = R1` or walking by post-modify; sets 273 to 278,
        // whose loads stepped a byte a pass).
        if whole {
            request += match p & 3 {
                0 => 0,
                2 => Self::L2_HALF_OFF_WAIT,
                _ => Self::L2_ODD_OFF_WAIT,
            };
        }
        while let Some(m) = self.l2_merges.iter().find(|m| m.0 <= request && request < m.1) {
            request = m.1;
        }
        let same_pm = self.l2_pm && word == self.l2_read_word.0 && self.l2_read_at == self.instret;
        if word != self.l2_read_word.0 || self.l2_pm && !same_pm {
            request = request.max(self.l2_read_word.1 + Self::L2_READ_INTERVAL);
        }
        // A read from the void past the boot ROM requests four cycles after
        // the one before at the soonest, the same word or not (set 285:
        // two loads from byte 0x20200000 with 0 to 2 NOPs between cost 43
        // SCLK ticks for 16 passes, one 35; DMC0's void keeps the port's
        // pace, d2_k*).
        if (VOID..VOID_DMC).contains(&p) {
            if let Some(t) = self.l2_void_read {
                request = request.max(t + self.void_interval);
                // Where the second waits the first out, one not right
                // behind it requests only once the first's data are back
                // (set 402: two loads from 0x29000000 1 or 2 NOPs apart
                // cost 21 cycles a pass, 0 apart 19; 4 to 8 apart 19 and
                // the NOPs).
                if self.void_serial && self.instret > self.void_read_instret + 1 {
                    request = request.max(self.void_data);
                }
            }
            self.l2_void_read = Some(request);
            self.void_read_instret = self.instret;
        }
        if self.l2_inflight.len() >= L2_READS_IN_FLIGHT {
            let early = |t: u64| if self.l2_dual_dm.contains(&t) { t - L2_DUAL_DM_EARLY } else { t };
            let mut v: Vec<u64> = self.l2_inflight.iter().map(|&t| early(t)).collect();
            v.sort_unstable();
            request = request.max(v[v.len() - L2_READS_IN_FLIGHT]);
        }
        // Behind a dual store in program order, and not in a cycle the
        // buffer drains one of such a store's words to the port (item 45
        // probes: four dual loads and four dual stores a pass, 56 cycles,
        // 54 with the drains left out).
        request = request.max(self.l2_pair_out);
        while self.l2_pair_drains.contains(&request) {
            request += 1;
        }
        if self.l2_read_at == self.instret {
            self.l2_dual_read_instret = self.instret;
        }
        if !self.l2_pm {
            self.l2_dm_read_instret = self.instret;
        }
        self.l2_read_word = (word, request);
        self.l2_read_at = self.instret;
        let mut data = sysclk_edge(request + latency).max(self.mmr_done + MMR_L2_GAP);
        if (VOID..VOID_DMC).contains(&p) {
            self.void_data = data;
        }
        // A PM load of the word its instruction's DM half read has it two
        // cycles after the DM half could, and one such load every 11 cycles
        // at most (set 136, l2_same_*: 11, 13, 14 and 26 cycles a pass in
        // loops of 1 to 4 instructions, where the DM load alone takes 6, 12,
        // 13, 24); a PM load of the word an earlier instruction read waits
        // for nothing more (set 222, lp_pm1_* and lp_pms*: a jump loop
        // reading one word, run after run, costs what a DM load does).
        if same_pm {
            data = (data.max(self.cycles) + Self::L2_PM_SAME_WAIT).max(self.l2_pm_same + Self::L2_PM_SAME_INTERVAL);
            self.l2_pm_same = data;
        }
        // The PM half of a dual load reading the DM half's word takes no
        // place of its own (set 136, l2_same_*: 11 cycles a pass).
        if !same_pm {
            if self.l2_pm && !self.pey && self.l2_dual_read_instret == self.instret {
                if self.l2_dual_dm.len() >= 2 * L2_READS_IN_FLIGHT {
                    self.l2_dual_dm.remove(0);
                }
                self.l2_dual_dm.push(self.l2_read_data);
            }
            self.l2_in_flight(data);
        }
        self.l2_read_early = data <= self.cycles;
        self.l2_read_data = data;
        self.l2_read_issue = self.y_hist[0];
        self.cycles = self.cycles.max(data);
    }

    /// The L2 port takes back-to-back writes two in three cycles, 1 and 2
    /// apart in turn (xtest/simcal_mb.py set 47: 1 to 8 stores in line,
    /// to one word or to successive ones; a pause starts it over).
    /// The bytes of its word an access of `k` bytes at `p` touches.
    fn byte_mask(p: u32, k: u32) -> u8 {
        (((1u32 << k.min(4)) - 1) << (p & 3)) as u8 & 0xF
    }

    /// What the exit of a loop waits for the next pass's first
    /// instructions at the L2 port (`LoopExit::pairs`, `dual_reads`).  Of
    /// its first four places, each dual store to L2 waits for the port two
    /// cycles behind the pair before, and costs a cycle more; a dual load
    /// from L2 first in a body of 2 to 8 costs two cycles, one second one
    /// (a load of one word costs nothing more: set 48).
    fn next_pass_l2(&self, e: &LoopExit) -> u64 {
        let mut x = 0;
        if e.pairs != 0 && e.len > 0 {
            let mut free = self.l2_write_free.saturating_sub(L2_PAIR_GAP) + L2_NEXT_PASS_GAP;
            let mut t = self.cycles;
            for i in 0..L2_NEXT_PASS_PLACES {
                let place = i % e.len;
                if place < 8 && e.pairs & 1 << place != 0 {
                    let wait = free.saturating_sub(t);
                    x += wait + 1;
                    t += wait;
                    free = t + L2_NEXT_PASS_GAP;
                }
                t += 1;
            }
        }
        if (2..=8).contains(&e.len) {
            x += 2 * u64::from(e.dual_reads & 1) + u64::from(e.dual_reads >> 1 & 1);
        }
        x
    }

    /// A fetch a PM store or a PM load from L1 put off and the conflict
    /// cache will not supply is a bubble in the fetch stream right behind
    /// the access: the instructions after it form their addresses as if
    /// an instruction more stood before them, and so request from L2
    /// later, the bubble passing the execute stage once the access is done (the
    /// board, item 46 probes: `R0 = PM(I9, M8); R1 = DM(I0, M0); NOP`
    /// with I9 in L1 and I0 in L2, 24 cycles a copy in straight code on a
    /// cold cache, 13 warm, 24 with a NOP more; with one to six NOPs
    /// between the PM access and two L2 loads three apart, the loads
    /// overlap; `R1 = DM(I0, M0); PM(I8, M8) = R0; NOP` both in L2, 24
    /// cycles cold where a bubble three on left 23.5).  The cycle the
    /// miss costs is paid where the fetch falls due, as before.
    fn fetch_bubble(&mut self) {
        let [y, a, _] = self.y_hist;
        self.y_hist = [self.cycles.max(y), y, a];
    }

    /// A PM load from L2 asks for the bus three stages early, and the
    /// bubble its miss leaves stands before the instruction three on, a
    /// NOP's cycle and place there (the board, item 46 probes: in straight
    /// code `R0 = PM(I8, M8)` from L2 and g - 1 NOPs, cold, costs what a
    /// DM load with g NOPs does, g from 1 to 9: 24 cycles for g = 3 where
    /// selsim had 13; `R0 = PM(I8, M8); NOP; NOP; R1 = DM(I0, M0)` waits
    /// for the PM load's data, 47 cycles where warm takes 26, one NOP
    /// less 25 either way; libsel's radix-4 kernel over L2 data, its
    /// straight code before and after the loop and the loop's first
    /// pass, 181 cycles a run short, 84 now).  The instruction it stands before is
    /// running: it starts a cycle later and forms its address an
    /// instruction later.
    fn l2_pm_bubble(&mut self) {
        let [y, a, b] = self.y_hist;
        self.cur_x = b;
        self.cur_x0 = b;
        self.cycles += 1;
        self.conflict_misses += 1;
        self.y_hist = [y + 1, y, a];
    }

    /// An L2 read, or a dual store's place, under way until `until`.
    fn l2_in_flight(&mut self, until: u64) {
        if self.l2_inflight.len() >= 2 * L2_READS_IN_FLIGHT {
            self.l2_inflight.remove(0);
        }
        self.l2_inflight.push(until);
    }

    fn l2_write(&mut self, p: u32, k: u32) {
        let sub_word = k < 4;
        let second_half = !self.pey && self.l2_write_instret == self.instret;
        self.l2_write_instret = self.instret;
        // The second word of a dual store goes out with the first, a pair
        // (item 45 probes: two dual stores and two NOPs, 16 cycles a pass;
        // a run of eight, 32).  The pair takes two of the places L2 reads
        // take, from where it formed its address, and holds the address
        // of the instruction behind it a cycle (item 45 probes: two dual
        // loads, three NOPs, a dual store, 32 cycles a pass, 30 with a
        // NOP or a single store for it).
        if second_half && !sub_word {
            let mut at = self.cur_x0.max(self.l2_pair_out);
            for _ in 0..2 {
                if self.l2_inflight.len() >= L2_READS_IN_FLIGHT {
                    let mut v = self.l2_inflight.clone();
                    v.sort_unstable();
                    at = at.max(v[v.len() - L2_READS_IN_FLIGHT]);
                }
                self.l2_in_flight(at + L2_PAIR_HOLD);
            }
            self.l2_pair_out = at;
            self.l2_pair_instret = self.instret;
            self.addr_conflict = true;
            let mut now = self.cycles;
            self.l2_wbuf.retain(|&d| d > now);
            if self.l2_wbuf.len() >= L2_WBUF {
                let wait = self.l2_wbuf[0] - self.cycles;
                self.cycles += wait;
                self.cur_x += wait;
                self.l2_wbuf.remove(0);
                now = self.cycles;
            }
            let first = self.l2_wbuf.last().copied();
            let drained = first.map_or(0, |d| d + 2).max(now + L2_WBUF_FIRST);
            self.l2_wbuf.push(drained);
            self.l2_pair_drains.retain(|&d| d + 64 > now);
            self.l2_pair_drains.extend(first);
            self.l2_pair_drains.push(drained);
            self.l2_write_free = now + L2_PAIR_GAP;
            self.l2_write_second = false;
            let done = sysclk_edge(now + Self::L2_WRITE_LATENCY);
            self.l2_writes.retain(|w| w.1 > now);
            self.l2_writes.push((p >> 2, done, Self::byte_mask(p, k)));
            return;
        }
        // PEy's word of a SIMD store goes with PEx's, one 64-bit write: a
        // SIMD dual store to L2 takes the port as a word store does (item
        // 45 probes: two SIMD dual stores and two NOPs, 8.1 cycles a pass).
        if self.pey && !sub_word {
            let now = self.cycles;
            if let Some(&(_, done, _)) = self.l2_writes.last().filter(|w| w.0 >> 1 == p >> 3) {
                self.l2_writes.retain(|w| w.1 > now);
                self.l2_writes.push((p >> 2, done, Self::byte_mask(p, k)));
                return;
            }
        }
        let mut back_to_back = self.cycles <= self.l2_write_free;
        if self.cycles < self.l2_write_free {
            let wait = self.l2_write_free - self.cycles;
            self.cycles += wait;
            self.cur_x += wait;
        }
        // Behind the issue a buffer of eight writes drains one every two
        // cycles, a write 13 cycles after its issue at the soonest: a run of
        // eight stores goes at the issue's pace, the ninth waits for the
        // first to drain, the rest go at the drain's (set 47, sw_seq and
        // sw_long: 1 to 64 stores, every count exact).
        let now = self.cycles;
        self.l2_wbuf.retain(|&d| d > now);
        if self.l2_wbuf.len() >= L2_WBUF {
            let wait = self.l2_wbuf[0] - self.cycles;
            self.cycles += wait;
            self.cur_x += wait;
            self.l2_wbuf.remove(0);
            back_to_back = false;
        }
        self.l2_write_second = back_to_back && !self.l2_write_second;
        let drained = self.l2_wbuf.last().map_or(0, |d| d + 2).max(self.cycles + L2_WBUF_FIRST);
        self.l2_wbuf.push(drained);
        self.l2_write_free = self.cycles + if self.l2_write_second { 2 } else { 1 };
        let mut done = sysclk_edge(self.cycles + Self::L2_WRITE_LATENCY);
        let now = self.cycles;
        if sub_word {
            self.l2_merges.retain(|m| m.1 + Self::L2_READ_LATENCY > now);
            let from = (now + Self::L2_MERGE_FROM).max(self.l2_merges.last().map_or(0, |m| m.0 + Self::L2_MERGE_EVERY));
            self.l2_merges.push((from, from + Self::L2_MERGE_HOLD));
            done = sysclk_edge(from - Self::L2_MERGE_FROM + Self::L2_SUB_WRITE_LATENCY);
        }
        self.l2_writes.retain(|w| w.1 > now);
        self.l2_writes.push((p >> 2, done, Self::byte_mask(p, k)));
    }

    /// Bring the SPORTs up to the present: what their channels have
    /// written by now is in memory before the core looks.
    fn sport_advance(&mut self) -> Result<(), String> {
        let mut sp = std::mem::take(&mut self.sports);
        let r = sp.advance(self.cycles, self);
        self.sports = sp;
        r
    }

    /// What drives the DAI pins from outside.
    pub fn set_bench(&mut self, bench: sport::Bench) {
        self.sports.bench = bench;
    }

    /// What the host sends UART0.
    pub fn set_uart_input(&mut self, bytes: Vec<u8>) {
        self.uart_dma.input = bytes;
    }

    /// What the host sends UART0 and when: each byte starts no sooner
    /// than its cycle.
    pub fn set_uart_session(&mut self, bytes: Vec<(u64, u8)>) {
        self.uart_dma.input_at = bytes.iter().map(|b| b.0).collect();
        self.uart_dma.input = bytes.iter().map(|b| b.1).collect();
    }

    /// Bring FIR0 up to the present: what it has written by now is in
    /// memory before the core looks.
    fn fir_advance(&mut self) -> Result<(), String> {
        let mut f = std::mem::take(&mut self.fir);
        let r = f.advance(self.cycles, self);
        self.fir = f;
        self.take_arrivals();
        r
    }

    /// Bring MDMA0 and MDMA1 up to the present: the transfers started by
    /// now are made.
    fn mdma_advance(&mut self) -> Result<(), String> {
        let mut d = std::mem::take(&mut self.mdma);
        let r = d.advance(self.cycles, self);
        self.mdma = d;
        self.take_arrivals();
        r
    }

    /// The DMA word accesses to L1 the engines have noted, into each
    /// block's port.
    fn take_arrivals(&mut self) {
        for (b, t, n) in self.mdma.arrivals.drain(..).chain(self.fir.arrivals.drain(..)) {
            self.l1_ports[b as usize].add(t, n);
        }
    }

    /// The running instruction's accesses to L1 against the DMA's
    /// (board, 2026-12-11, MDMA1 reading or writing block 2 while the core
    /// runs loops on it): a core access takes its block for a cycle, a
    /// DMA word as well, and when both want it the one that had it last
    /// waits (`L1Port::take`).  An instruction fetched from a block uses
    /// it, as a data access does (a loop of NOPs there stalls as one of
    /// loads); a dual move with both halves in one block uses it twice.
    /// The accesses fall in the instruction's last cycles from `entry`;
    /// the core's waits are added to its cycles.
    fn contend(&mut self, pc: u32, entry: u64) -> Result<(), String> {
        if self.mdma.busy() {
            self.mdma_advance()?;
        }
        if self.fir.busy() {
            self.fir_advance()?;
        }
        let mut uses = [0u64; 4];
        if let Some(b) = l1_block(pc.wrapping_mul(2)) {
            uses[b as usize] += 1;
        }
        for (b, u) in uses.iter_mut().enumerate() {
            if self.data_blocks & (1 << b) != 0 {
                *u += 1 + u64::from(self.dual_one_block);
            }
        }
        let mut waited = 0;
        let end = self.cycles;
        let first = |n: u64| (end + 1).saturating_sub(n).max(entry + 1);
        for (b, &n) in uses.iter().enumerate() {
            let port = &mut self.l1_ports[b];
            if port.words.is_empty() {
                port.dma_last &= n == 0;
                port.at = port.at.max(end + waited + 1);
            } else if n == 0 {
                port.drain(end + waited + 1);
            } else {
                for k in 0..n {
                    waited += port.take((first(n) + k).min(end) + waited);
                }
            }
        }
        self.cycles += waited;
        Ok(())
    }

    fn note_block(&mut self, p: u32) {
        if let Some(b) = l1_block(p) {
            self.data_blocks |= 1 << b;
        } else if (VOID_CORE..VOID).contains(&p) {
            self.data_blocks |= 1 << ((p - VOID_CORE) >> 2);
        } else if is_l2(p) {
            self.data_blocks |= DATA_IN_L2;
        }
    }

    /// PEy's half of a SIMD access is the word after PEx's, not wrapped
    /// by a circular buffer (Programming Reference, SIMD mode).
    fn implicit(&self, a: u32) -> u32 {
        if !self.pey {
            a
        } else if is_byte_space(a) {
            a + 4
        } else {
            a + 1
        }
    }

    pub fn write32(&mut self, a: u32, v: u32) -> Result<(), String> {
        let a = mmr_alias(self.implicit(a));
        if self.log_stores {
            let pc = self.pc;
            self.note(format_args!("store {a:08x} {v:08x} pc {pc:x}"));
        }
        if let Some(w) = self.watch_store {
            if a <= w + 3 && w <= a + 3 {
                let n = self.instret;
                self.note(format_args!("store 0x{v:08x} to 0x{a:08x} by instruction {n}"));
            }
        }
        if self.fir.busy() {
            self.fir_advance()?;
        }
        if self.mdma.busy() {
            self.mdma_advance()?;
        }
        if self.sports.busy() {
            self.sport_advance()?;
        }
        if self.uart_dma.busy() {
            let mut d = std::mem::take(&mut self.uart_dma);
            let r = d.advance(self.cycles, self);
            self.uart_dma = d;
            r?;
        }
        match self.phys_store(a)? {
            Some(p) => {
                self.check_code_store(p, 4)?;
                self.note_block(p);
                self.data_blocks |= DATA_WRITTEN;
                if is_l2(p) {
                    self.l2_write(p, 4);
                }
                for (k, b) in v.to_le_bytes().iter().enumerate() {
                    self.poke8(p + k as u32, *b);
                }
            }
            None => {
                if (fir::BASE..fir::END).contains(&a) {
                    let mut f = std::mem::take(&mut self.fir);
                    let r = f.write(a, v, self.cycles, self);
                    self.fir = f;
                    self.cycles = self.cycles.max(r?);
                    self.fir_written = self.cycles;
                    return Ok(());
                }
                // selsim's clocks stay where the boot ROM left them.
                if [CGU0_CTL, CGU0_DIV, CGU0_DIVEX].contains(&a) {
                    return Err(format!("write of 0x{v:08x} to the CGU at 0x{a:08x} is not modelled"));
                }
                if (0x3000_0000..0x4000_0000).contains(&a) {
                    self.smmr_write_done =
                        (self.cycles + Self::SMMR_WRITE_TO_READ).max(self.smmr_write_done + Self::SMMR_WRITE_SPACING);
                }
                if a == UART0_THR {
                    self.uart_send(v as u8, self.cycles);
                }
                if Mdma::holds(a) {
                    let mut d = std::mem::take(&mut self.mdma);
                    let r = d.write(a, v, self.cycles, self);
                    self.mdma = d;
                    self.take_arrivals();
                    return r;
                }
                if sport::Sports::holds(a) {
                    let mut sp = std::mem::take(&mut self.sports);
                    let r = sp.write(a, v, self.cycles, self);
                    self.sports = sp;
                    return r;
                }
                if uartdma::UartDma::holds(a) {
                    let mut d = std::mem::take(&mut self.uart_dma);
                    let r = d.write(a, v, self.cycles, self);
                    self.uart_dma = d;
                    return r;
                }
                match a {
                    UART0_IMSK_SET => self.uart_imsk |= v,
                    UART0_IMSK_CLR => self.uart_imsk &= !v,
                    _ => {}
                }
                if (PORTA_FER..PORTA_FER + 0x30).contains(&a) || a == PORTA_DATA_TGL {
                    let o = a - PORTA_FER;
                    let (base, op) = if a == PORTA_DATA_TGL { (PORTA_DATA, 3) } else { (PORTA_FER + o / 0xC * 0xC, o % 0xC / 4) };
                    let cur = self.mmr.get(&base).copied().unwrap_or(0);
                    let new = match op {
                        0 => v,
                        1 => cur | v,
                        2 => cur & !v,
                        _ => cur ^ v,
                    };
                    self.mmr.insert(base, new);
                    return Ok(());
                }
                if a == sport::DAI0_GBL_SP_EN {
                    self.mmr.insert(a, v);
                    let mut sp = std::mem::take(&mut self.sports);
                    let r = sp.group(v, self.cycles, self);
                    self.sports = sp;
                    r?;
                }
                if a == HADC0_CTL {
                    let on = v & (HADC_CTL_NRST | HADC_CTL_PD) == HADC_CTL_NRST;
                    self.hadc_up = if on { self.hadc_up.or(Some(self.cycles)) } else { None };
                }
                if a == TMU0_CTL {
                    let on = v & TMU_CTL_TMPU != 0;
                    if on && self.tmu_up.is_none() {
                        self.tmu_up = Some(self.cycles);
                    } else if !on && self.tmu_up.is_some() {
                        self.tmu_held = self.tmu_temp();
                        self.tmu_up = None;
                    }
                }
                if a == UART0_IMSK_SET {
                    let mut d = std::mem::take(&mut self.uart_dma);
                    let r = d.kick(self.cycles, self);
                    self.uart_dma = d;
                    r?;
                }
                if (TIMER0_RUN_SET..=TIMER0_TMR0_DLY).contains(&a) {
                    return self.timer0_write(a, v);
                }
                if a == SEC0_SCTL_FIR0 {
                    // A source enabled as an edge, forwarded to no core and
                    // to no fault: what the board has been measured with.
                    if v & !(SCTL_SEN | SCTL_ES | SCTL_PRIO_GRP) != 0 || v & SCTL_SEN != 0 && v & SCTL_ES == 0 {
                        return Err(format!("SEC_SCTL of FIR0's source 0x{v:08x}: only an edge source, no interrupt or fault, is modelled"));
                    }
                    self.sec_fir()?;
                    self.sec_fir_sctl = v;
                    return Ok(());
                }
                if a == SEC0_SSTAT_FIR0 {
                    // Write one to clear; PND is all that can be set.
                    if v & !SSTAT_W1C != 0 {
                        return Err(format!("SEC_SSTAT of FIR0's source 0x{v:08x}: not modelled"));
                    }
                    self.sec_fir()?;
                    if v & SSTAT_PND != 0 {
                        self.sec_fir_pnd = false;
                    }
                    return Ok(());
                }
                // Any other MMR stops the run: a store selsim does not act
                // on would let a program go on as if the peripheral had
                // done what it asked (a SEC source's control and status
                // were taken that way, and the read after stopped).
                if !Self::mmr_store_modelled(a) {
                    return Err(format!("write of 0x{v:08x} to unmodelled MMR 0x{a:08x}"));
                }
                self.mmr.insert(a, v);
            }
        }
        Ok(())
    }

    /// FIR0's runs up to now: each completed one, all its channels done,
    /// sets the SEC's pending bit for FIR0's DMA source if the source is
    /// enabled, `SEC_FIR_LATENCY` cycles after the last write-back.
    fn sec_fir(&mut self) -> Result<(), String> {
        let now = self.cycles;
        if self.fir.busy() || !self.fir.completed.is_empty() {
            // A completion not yet seen counts once its latency is past.
            self.fir_advance()?;
            let sen = self.sec_fir_sctl & SCTL_SEN != 0;
            let mut keep = Vec::new();
            for t in std::mem::take(&mut self.fir.completed) {
                if t + Self::SEC_FIR_LATENCY > now {
                    keep.push(t);
                } else if sen {
                    self.sec_fir_pnd = true;
                }
            }
            self.fir.completed = keep;
        }
        Ok(())
    }

    /// Cycles from FIR0's last write-back of a run to its SEC source
    /// showing pending (`sec_fir`).  The board, 2026-12-11: a run of 1, 4
    /// or 8 channels polled by SEC_SSTAT ends 31, 22 and 26 cycles after
    /// the same polled by DMASTAT's ACDONE, selsim 36, 18 and 18 with
    /// none, each within a poll (26 cycles) of the board; 4 gives the
    /// same.
    const SEC_FIR_LATENCY: u64 = 0;

    /// TIMER0 as the xtest harness sets it up (xtest_timer.c): RUN_CLR
    /// and RUN_SET of timer 0, its configuration a continuous PWM output,
    /// disabled, on SCLK, the largest period; the width only shapes the
    /// disabled output and the delay is 0.  The count is the free-running
    /// one `read32` gives, the harness reading it only after RUN_SET.
    /// Anything else stops the run.
    fn timer0_write(&mut self, a: u32, v: u32) -> Result<(), String> {
        let ok = match a {
            TIMER0_RUN_SET | TIMER0_RUN_CLR => v == 1,
            TIMER0_TMR0_CFG => v == TIMER0_CFG_MODELLED,
            TIMER0_TMR0_PER => v == u32::MAX,
            TIMER0_TMR0_WID => true,
            TIMER0_TMR0_DLY => v == 0,
            _ => false,
        };
        if !ok {
            return Err(format!("write of 0x{v:08x} to TIMER0 at 0x{a:08x} is not modelled"));
        }
        self.mmr.insert(a, v);
        Ok(())
    }

    /// The MMRs a store to which selsim models (by `write32`'s own arms,
    /// or kept for a read that returns it), or which are no-ops for what
    /// selsim models; each no-op says why.
    fn mmr_store_modelled(a: u32) -> bool {
        matches!(a, UART0_THR | UART0_CTL | UART0_CLK | UART0_IMSK_SET | UART0_IMSK_CLR)
            || matches!(a, PADS0_DAI0_IE | PADS0_DAI1_IE | SPU0_SECURECHK | PORTA_MUX | SHBTB_CFG | DPM0_PER_DIS0)
            || matches!(a, SYSCTL | L1C_CFG | HADC0_CTL | TMU0_CTL | TMU0_AVG | TMU0_GAIN | TMU0_OFFSET)
            || a == sport::DAI0_GBL_SP_EN
            || dai_reset(a).is_some()
            || (SPU0_SECUREP..SPU0_SECUREP + 4 * SPU0_SECUREPS).contains(&a) && a % 4 == 0
            || (PORTA_FER..PORTA_FER + 0x30).contains(&a)
    }

    /// What TMU0_TEMP reads now: the bench's temperature once the monitor
    /// has made a conversion since its power-up, else what it last held.
    fn tmu_temp(&self) -> u32 {
        match self.tmu_up {
            Some(t) if self.cycles >= t + TMU_FIRST => self.sports.bench.tmu.unwrap_or(TMU_DIE_TEMP),
            _ => self.tmu_held,
        }
    }

    /// A character into UART0's holding register at `at`: from idle it
    /// starts on SCLK0's grid, the first edge at least 6 cycles after the
    /// write: the first read to see it sent moves by a grid step as the
    /// write moves 8 cycles, and not between (set 134).
    fn uart_send(&mut self, byte: u8, at: u64) {
        self.uart.push(byte);
        let char_cycles = self.uart_char_cycles();
        let start = self.uart_tx.last().copied().unwrap_or(0).max((at + 6).div_ceil(MMR_GRID) * MMR_GRID);
        self.uart_at.push(start);
        self.uart_tx.push(start + char_cycles);
    }

    /// UART0 holds two characters, the one in its holding register and
    /// the one shifting out (HRM, UART chapter): THRE while fewer than two
    /// are unsent, TEMT when none are.  On the board one or two written
    /// from idle cost nothing and every one after waits a character time
    /// (xtest/simcal_mb.py set 5, c0_uart1 to c0_uart20).
    fn uart_stat(&mut self, now: u64) -> u32 {
        self.uart_tx.retain(|&done| done + Self::UART_STAT_LAG > now);
        let mut v = 0;
        if self.uart_tx.len() < 2 {
            v |= UART_STAT_THRE;
        }
        if self.uart_tx.is_empty() {
            v |= UART_STAT_TEMT;
        }
        v
    }

    /// A character's time on the wire in core cycles, from UART0_CTL's
    /// format (start bit, 5 to 8 data bits, parity, 1 or 2 stop bits) and
    /// UART0_CLK's divisor (times 16 unless EDBO is set).
    fn uart_char_cycles(&self) -> u64 {
        let ctl = self.mmr.get(&UART0_CTL).copied().unwrap_or(0);
        let clk = self.mmr.get(&UART0_CLK).copied().unwrap_or(0);
        let bits = 1 + 5 + u64::from((ctl >> 8) & 3) + u64::from((ctl >> 14) & 1) + 1 + u64::from((ctl >> 12) & 1);
        let per_bit = u64::from(clk & 0xFFFF) * if clk >> 31 != 0 { 1 } else { 16 };
        bits * per_bit * CCLK_PER_SCLK0
    }

    // ------------------------------------------------------------------
    // Registers
    // ------------------------------------------------------------------

    fn rf(&self, n: u32) -> u32 {
        (self.r[(n & 15) as usize] >> 8) as u32
    }

    fn set_rf(&mut self, n: u32, v: u32) {
        self.r[(n & 15) as usize] = (v as u64) << 8;
    }

    fn set_r40(&mut self, n: u32, v: u64) {
        self.r[(n & 15) as usize] = v & MASK40;
    }

    fn r40(&self, n: u32) -> u64 {
        self.r[(n & 15) as usize]
    }

    /// A float operand: under RND32 its eight low bits read as zeros
    /// (Programming Reference, Floating-Point Boundary Mode; the board,
    /// 2026-12-07: a 40-bit difference then added to a small number under
    /// RND32 and TRUNC rounds as its 32 bits alone).
    fn fin(&self, n: u32) -> u64 {
        let r = self.r40(n);
        if self.mode1c() & MODE1_RND32 != 0 { r & !0xFF } else { r }
    }

    fn astat_x(&self) -> u32 {
        self.astat.to_u32() | self.sf()
    }

    /// ASTATx's SF, bit 14: the bit FIFO's write pointer at 32 or more.
    /// It is the pointer's, not a flag of its own: a write of ASTAT does
    /// not change it, and ASTATy's reads 0 (the board, 2026-12-07), PEy's
    /// read of ASTATx in SIMD too (`R1 = ASTATX` leaves S1 without it).
    fn sf(&self) -> u32 {
        if self.pey {
            return 0;
        }
        u32::from(self.bffwrp >= 32) << 14
    }

    /// A universal register's 32-bit value.
    fn ureg(&self, u: u32) -> Result<u32, String> {
        let n = (u & 15) as usize;
        Ok(match (u >> 4) & 0xF {
            0 => self.rf(u),
            1 => self.i[n],
            2 => self.m[n],
            3 => self.l[n],
            4 => self.b[n],
            5 => (self.s[n] >> 8) as u32,
            6 => match n {
                0x0 => self.fetch_peek(1),
                0x3 => self.pc,
                0x4 => *self.pcstk.last().unwrap_or(&0),
                0x5 => self.pcstk.len() as u32,
                0x6 => match self.loop_seen(8) {
                    Some(k) => {
                        let lp = &self.loops[k];
                        let ty = if lp.term == 15 {
                            loop_type(self.loop_body(lp.start, lp.end).map_or(0, |b| b.len()))
                        } else {
                            0
                        };
                        lp.end & 0xFF_FFFF | u32::from(lp.term) << 24 | ty << 29
                    }
                    None => 0xFFFF_FFFF,
                },
                // With no loop open CURLCNTR reads all ones (board, item
                // 40, 2026-12-07: before a loop and after one left by (LA)).
                0x7 => self.loop_seen(9).map_or(0xFFFF_FFFF, |k| self.curlcntr[k]),
                0x8 => self.lcntr,
                0x9 => self.board_cycles() as u32,
                0xA => (self.board_cycles() >> 32) as u32,
                // PX is 64 bits, PX2 the upper half and PX1 the lower
                // (Programming Reference, Bus Exchange Registers); PX
                // read as 32 bits is PX1 (the board, 2026-12-08: `I2 =
                // PX`).
                // PEy's PX1 is PX2 and the other way round; PX itself is
                // one (`is_complemented`; the board, 2026-12-08: in SIMD
                // `R7 = PX` writes S7 as R7).
                // So PX read as 32 bits, PX1, is PX2 in PEy (the board,
                // 2026-12-08: `USTAT1 = PX` in SIMD writes USTAT2 PX2).
                0xB if self.pey => (self.px >> 32) as u32,
                0xB => self.px as u32,
                0xC | 0xD if self.pey == (n == 0xC) => (self.px >> 32) as u32,
                0xC | 0xD => self.px as u32,
                _ => return Err(format!("read of system register 0x{u:02x}")),
            },
            7 => match n {
                0x0 => self.ustat[0],
                0x1 => self.ustat[1],
                0x2 => self.mode1,
                0x3 => self.mmask,
                0x4 => self.mode2,
                0x5 => self.flags_read(),
                0x6 => self.astat_x(),
                // PEy's read of ASTATy reads its complement, PEx's ASTATx,
                // SF included (the board, 2026-12-08: in SIMD `R5 = ASTATY`
                // leaves S5 with bit 14 as BFFWRP 32 or more gives it, where
                // `R1 = ASTATX` leaves S1 without; insn_fuzz seeds 318484372
                // and 1495366444's probes).
                0x7 if self.pey => self.astat_y.to_u32() | u32::from(self.bffwrp >= 32) << 14,
                0x7 => self.astat_y.to_u32(),
                0x8 => self.stky | self.stack_flags(),
                0x9 => self.stky_y | self.stack_flags(),
                0xA => self.irptl,
                0xB => self.imask,
                0xD => self.sts.last().map_or(self.mode1stk, |s| s.0),
                0xE => self.ustat[2],
                0xF => self.ustat[3],
                _ => 0,
            },
            _ => return Err(format!("read of register 0x{u:02x}")),
        })
    }

    /// MODE1 or MODE2 written as a register (`set_ureg`).
    fn mode_write_wait(&mut self) -> Result<(), String> {
        if self.mode1_zeroed {
            return Err("a write of MODE1 or MODE2 as a register after MODE1 was written 0 is not modelled".into());
        }
        self.cycles += Self::MODE_WRITE_WAIT;
        Ok(())
    }

    fn set_ureg(&mut self, u: u32, v: u32) -> Result<(), String> {
        let n = (u & 15) as usize;
        if (u >> 4) & 0xF >= 6 {
            self.sysreg_written = Some((u & 0xFF, self.instret));
        }
        // A write of ASTATx, ASTATy, STKYx or STKYy three cycles or more
        // after a change of the bit FIFO's pointer shows the change to a
        // branch's SF from two cycles on (the board, 2026-12-07: `BFFWRP
        // = 40; NOP; BIT CLR ASTATX 0x0; NOP; IF SF JUMP` jumps, the BIT
        // operation a cycle late by its read, not with no NOP before the
        // jump; `ASTATX = R2` there does not, one more NOP before it
        // does; first after the change neither does).
        if matches!(u & 0xFF, 0x76..=0x79) {
            // Not for the instruction right after it, which sees the
            // change six cycles on whatever it waits (the board,
            // 2026-12-08: `BFFWRP = 120`, two NOPs, `ASTATX = R15`, then
            // Type 10a's `IF NOT SF JUMP (PC, 4), ELSE MRB = 0, DM(I0,
            // M0) = R1`, a cycle late by `stat_wait`, jumps; one NOP more
            // before the write and it does not).
            if self.stat_written_at != self.instret {
                self.bffwrp_hist_raw = (self.instret, self.bffwrp_hist.clone());
            }
            self.stat_written_at = self.instret;
            let t = self.board_cycles();
            for h in self.bffwrp_hist.iter_mut().filter(|h| h.0 <= t + 3) {
                h.0 = h.0.min(t + 2);
            }
        }
        match (u >> 4) & 0xF {
            0 => {
                self.set_rf(u, v);
                self.producers[n] = Producer {
                    at: self.instret,
                    ..Producer::default()
                };
            }
            1 => {
                self.i[n] = v;
                self.dag_written(n, self.dag_write_stall());
            }
            2 => {
                self.m[n] = v;
                self.dag_written(16 + n, self.dag_write_stall());
            }
            // B and L take part in forming every address from I.
            3 => {
                self.l[n] = v;
                self.dag_written(n, self.dag_write_stall());
            }
            // A write of Bn loads In with it too (board: xtest/cases/core/
            // cctest_b_write_sets_i.c).
            4 => {
                self.b[n] = v;
                self.i[n] = v;
                self.dag_written(n, self.dag_write_stall());
            }
            5 => {
                self.s[n] = (v as u64) << 8;
                self.cross_written |= 1 << n;
            }
            6 => match n {
                0x8 => self.lcntr = v,
                // 32 bits written to PX land in both halves (the board,
                // 2026-12-08: `PX = 0x55667788` and `PX = I1` read back
                // so from PX1 and PX2).
                0xB => self.px = (u64::from(v) << 32) | u64::from(v),
                0xC | 0xD if self.pey == (n == 0xC) => self.px = (self.px & 0xFFFF_FFFF) | (u64::from(v) << 32),
                0xC | 0xD => self.px = (self.px & !0xFFFF_FFFF) | u64::from(v),
                _ => return Err(format!("write of system register 0x{u:02x}")),
            },
            7 => match n {
                0x0 => self.ustat[0] = v,
                0x1 => self.ustat[1] = v,
                0x2 => {
                    // Written as a register, MODE1 or MODE2 waits five
                    // cycles (the board, 2026-12-08, by EMUCLK: `MODE1 =
                    // R14`, `MODE1 = 0x38001800` or `MODE2 = R13` 7 cycles
                    // between the reads where a NOP takes 2, two such
                    // writes in a row or a NOP apart 13 and 14; IRPTEN,
                    // NESTM or the parity enables clear alike; MMASK 2).
                    // Written 0 it leaves the board in a state in which
                    // later such writes cost nothing (MODE1 or MODE2
                    // written as before, in later blocks of that image, 2
                    // cycles), and a status push has faulted (trap 3) or
                    // the run stopped giving output: those are not
                    // modelled after it.
                    if !self.bit_op {
                        self.mode_write_wait()?;
                        if v == 0 {
                            self.mode1_zeroed = true;
                        }
                    }
                    if !matches!(self.mode1_written, Some((at, _)) if at == self.instret) {
                        self.mode1_written = Some((self.instret, self.mode1));
                    }
                    self.mode1 = v
                }
                0x3 => self.mmask = v & MMASK_BITS,
                0x4 => {
                    if !self.bit_op {
                        self.mode_write_wait()?;
                    }
                    self.mode2 = MODE2_FIXED | v & MODE2_BITS
                }
                0x5 => self.flags = v & 0xAAAA_AAFF,
                0x6 | 0x7 => {
                    if !matches!(self.astat_written, Some((at, ..)) if at == self.instret) {
                        let (x, y) = if self.pey { (self.astat_y, self.astat) } else { (self.astat, self.astat_y) };
                        // Not the same instruction again, as a loop of one
                        // runs it (the board, 2026-12-08: `BIT CLR ASTATX
                        // 0x40000; DO L UNTIL TF; L: BIT TGL ASTATX
                        // 0x40000`, two passes, then `IF NOT TF R2 = PASS
                        // R6` does not run, with a NOP between it does;
                        // insn_fuzz seed 341301246).
                        self.astat_rewritten = (matches!(self.astat_written, Some((at, ..)) if at + 1 == self.instret)
                            && self.astat_write_pc != self.cur_pc)
                            || self.stky_written_at + 1 == self.instret;
                        self.astat_write_pc = self.cur_pc;
                        self.astat_written = Some((self.instret, x, y));
                        self.astat_written_bit = self.bit_op;
                    }
                    self.bsat = self.mode1 & MODE1_ALUSAT != 0;
                    self.bsat_cyc = None;
                    self.bsat_at = u64::MAX - 1;
                    // A conditional branch waits for it a cycle longer
                    // than for a compute's flags (`branch_flags`).
                    for g in [FLAGS_STAT, FLAGS_BTF] {
                        self.flags_cycle[g] = self.cycles;
                        self.flags_instret[g] = self.instret;
                    }
                    if n == 6 {
                        self.astat = Astat::from_u32(v);
                    } else {
                        self.astat_y = Astat::from_u32(v);
                    }
                }
                0x8 | 0x9 => {
                    self.stky_written_at = self.instret;
                    // As PEy the two are swapped (swap_pe): the mask goes
                    // with the register written, STKYx's or STKYy's.
                    let mask = if (n == 8) != self.pey { STKY_WRITABLE } else { STKYY_WRITABLE };
                    if n == 8 {
                        self.stky = v & mask;
                    } else {
                        self.stky_y = v & mask;
                    }
                }
                0xA => self.irptl = v,
                0xB => self.imask = v,
                0xD => {
                    match self.sts.last_mut() {
                        Some(top) => top.0 = v,
                        None => self.mode1stk = v,
                    }
                }
                0xE => self.ustat[2] = v,
                0xF => self.ustat[3] = v,
                _ => {}
            },
            _ => return Err(format!("write of register 0x{u:02x}")),
        }
        Ok(())
    }

    /// Register-to-register transfer: data registers move all 40 bits.
    fn transfer(&mut self, dst: u32, src: u32) -> Result<(), String> {
        // Between PX and a data register 40 bits move, PX's upper 40
        // (Programming Reference, PX to Data Register Transfers; the
        // board, 2026-12-08: `PX = R11` with R11's low eight bits 0xE0
        // reads 0xE0000000 from PX1, its upper 32 from PX2; `R1 = PX`
        // after `PX2 = 0x12345678; PX1 = 0x9A0000BC`, then `PX = R1`,
        // reads 0x9A000000 from PX1).
        if src & 0xFF == 0x6B && (dst >> 4) & 0xF == 0 {
            self.set_r40(dst, self.px >> 24);
            self.producers[(dst & 15) as usize] = Producer { at: self.instret, ..Producer::default() };
            return Ok(());
        }
        if dst & 0xFF == 0x6B && (src >> 4) & 0xF == 0 {
            self.px = self.r40(src) << 24;
            return Ok(());
        }
        if (dst >> 4) & 0xF == 0 && (src >> 4) & 0xF == 0 {
            let v = self.r40(src);
            self.set_r40(dst, v);
            self.producers[(dst & 15) as usize] = self.producers[(src & 15) as usize];
            return Ok(());
        }
        self.frame_read_wait(src);
        self.move_out_wait(src);
        self.sysreg_read_wait(src);
        let v = self.ureg(src)?;
        // A register with a complement moves to PX with it, the complement
        // into PX2 (the board, 2026-12-08: `PX = USTAT1` leaves USTAT2 in
        // PX2, `PX = USTAT2` USTAT1, `PX = PX2` swaps the halves); any
        // other fills both (`set_ureg`).
        if dst & 0xFF == UREG_PX && is_complemented(src) {
            let hi = self.ureg(src ^ 1)?;
            self.px = u64::from(hi) << 32 | u64::from(v);
            return Ok(());
        }
        self.set_ureg(dst, v)
    }

    /// Programming Reference table 4-43: a float ALU or multiplier result
    /// moved to a register outside the PE by the next instruction waits
    /// a cycle (on the board too, for a fixed-point product: xtest
    /// simcal_mb.py set 3, c0_j_imul_ustat and c0_j_fadd_ustat).
    /// The address of the instruction `n` on from `pc` in program order.
    fn ahead_of(&self, mut pc: u32, n: u32) -> u32 {
        for _ in 0..n {
            pc += self.prog.code.get(&pc).map_or(1, |d| d.len);
        }
        pc
    }

    /// The fetch engine's model, fitted to FADDR on the board (xtest
    /// simcal_mb.py sets 67 and 68, 367 of 456 readings exact, the rest a
    /// unit off): after a branch F1 is 7 units of 3 short words past the
    /// target as the target starts, and goes on a unit a cycle while it
    /// is less than 14 short words past the instruction four on from the
    /// one starting, the decoder's, stopping there and starting again
    /// once a unit is free.
    const FETCH_LEAD: u32 = 7 * 3;
    const FETCH_FULL: i64 = 14;
    const FETCH_DECODE: u32 = 4;

    /// One cycle of the fetch engine against the decoder at `dec`.
    fn fetch_cycle(addr: &mut u32, run: &mut bool, dec: u32) {
        let occ = *addr as i64 - dec as i64;
        if *run && occ >= Self::FETCH_FULL {
            *run = false;
        } else if !*run && occ <= Self::FETCH_FULL - 3 {
            *run = true;
        }
        if *run {
            *addr += 3;
        }
    }

    /// The IPORT buffer's fetch for the instruction at `at`: it asks for
    /// every unit up to `at` + L2B_LEAD; the miss of one that straddles a
    /// line (L2B_LEAD's comment), or 0.
    fn l2b_ask(&mut self, at: u32) -> u64 {
        let mut any = false;
        let mut cost = 0;
        while self.l2b_next <= at + L2B_LEAD {
            let a = self.l2b_next;
            if self.l2b_idle && a - self.l2b_origin >= L2B_HIDE && a / 32 != (a + L2B_UNIT - 1) / 32 {
                cost = L2B_MISS;
            }
            any = true;
            for line in [a / 32, (a + L2B_UNIT - 1) / 32] {
                if self.l2b_lines.first() != Some(&line) {
                    self.l2b_lines.retain(|&x| x != line);
                    self.l2b_lines.insert(0, line);
                    self.l2b_lines.truncate(L2B_LINES);
                }
            }
            self.l2b_next += L2B_UNIT;
        }
        self.l2b_idle = !any;
        cost
    }

    /// Run the fetch engine up to the cycle the instruction at `pc` starts
    /// in, or restart it at `pc` when the flow has branched there.
    fn fetch_to(&mut self, pc: u32) {
        let t = self.cycles;
        if pc != self.fetch_seq {
            self.fetch_addr = pc + Self::FETCH_LEAD;
            self.fetch_run = true;
            self.fetch_at = t;
        } else {
            while self.fetch_at < t {
                Self::fetch_cycle(&mut self.fetch_addr, &mut self.fetch_run, self.fetch_dec);
                self.fetch_at += 1;
            }
        }
        self.fetch_dec = self.ahead_of(pc, Self::FETCH_DECODE);
    }

    /// A line for stderr, written in batches: one write per line made
    /// a long trace cost more in system time than the run itself.
    fn note(&mut self, line: std::fmt::Arguments) {
        use std::fmt::Write;
        let _ = writeln!(self.notes, "{line}");
        if self.notes.len() >= 1 << 16 {
            self.flush_notes();
        }
    }

    /// Writes the lines `note` holds.
    pub fn flush_notes(&mut self) {
        use std::io::Write;
        let _ = std::io::stderr().write_all(self.notes.as_bytes());
        self.notes.clear();
    }

    /// Whether the trace prints the instruction at `pc`.
    fn traces(&self, pc: u32) -> bool {
        self.trace && self.trace_pc.as_ref().is_none_or(|r| r.contains(&pc))
    }

    /// FLAGS as read: FLAG0 to FLAG3 read what is driven when outputs
    /// and high when inputs (nothing pulls them low on the board), FLAG4
    /// to FLAG15 low whatever is written (on the board, 0 written reads
    /// 0x55, 0xFF 0xFF, all ones 0xAAAAAAFF).
    fn flags_read(&self) -> u32 {
        let mut v = self.flags;
        for i in 0..4 {
            if v & 2 << (2 * i) == 0 {
                v |= 1 << (2 * i);
            }
        }
        v
    }

    /// STKY's stack-empty flags as the stacks stand.
    fn stack_flags(&self) -> u32 {
        (if self.pcstk.is_empty() { STKY_PCEM } else { 0 })
            | (if self.sts.is_empty() { STKY_SSEM } else { 0 })
            | (if self.loops.is_empty() { STKY_LSEM } else { 0 })
    }

    /// The F1 address `d` cycles after the current instruction's start.
    fn fetch_peek(&self, d: u64) -> u32 {
        let (mut a, mut r) = (self.fetch_addr, self.fetch_run);
        for _ in 0..d {
            Self::fetch_cycle(&mut a, &mut r, self.fetch_dec);
        }
        a
    }

    /// Whether a late result in data register `r` is not ready yet: its
    /// producer ran the instruction before.  The cycle a producer loses
    /// to its own block conflict gives the result its time
    /// (xtest/simcal_mb.py set 100, fx_ldb0_use and fx_ldb1_use: `R1 =
    /// TRUNC F1, R2 = DM(I3, M5); R2 = R2 + R1` waits a cycle with the
    /// data in block 1, none in the code's block 0; cctest_gcc_20000605_1's
    /// loop is the second).  So does a counter loop's exit after its last
    /// pass (set 104: `F8 = F8 + F12` last in a loop of 1, 2 or 4
    /// instructions run 1 to 3 times, `F8 = F9 + F8` after it takes no
    /// wait; cctest_perf_matvec, once a row).  An L2 fetch between
    /// (cctest_gcc_struct_ret_1) leaves the wait as it is.
    fn late_pending(&self, r: u32) -> bool {
        let r = (r & 15) as usize;
        self.producers[r].at + 1 == self.instret && !self.produced_settled[r]
    }

    fn move_out_wait(&mut self, src: u32) {
        if (src >> 4) & 0xF == 0 {
            let p = self.producers[(src & 15) as usize];
            if p.late_for_move() && self.late_pending(src) {
                self.cycles += 1;
            }
        }
    }

    // ------------------------------------------------------------------
    // Conditions
    // ------------------------------------------------------------------

    /// LT: for a float AN and not AZ; for a fixed-point result the sign
    /// of the true result, AN corrected by AV unless ALUSAT saturated it
    /// (the board, 2026-12-07: every AF, AN, AV, AZ and ALUSAT; Table
    /// 4-20's footnote reads AV and ALUSAT, which the board does not do).
    /// A compute's condition takes the ALUSAT the flags were made under
    /// right after the compute, else MODE1's at once, a write the
    /// instruction before made included.  A branch's takes the one the
    /// flags were made under until ALUSAT changes, then the new one an
    /// instruction late; flags an ASTAT write or POP STS made, ALUSAT
    /// as it stands (the board, 2026-12-07: `BIT CLR MODE1 ALUSAT; IF LT
    /// R0 = ...` corrects by AV; `BIT CLR MODE1 ALUSAT; R3 = R1 + R2; IF
    /// LT R0 = ...` with the add saturating does not; `R3 = R1 + R2; BIT
    /// SET MODE1 ALUSAT; NOP; IF LT JUMP` with the add wrapping jumps,
    /// with no NOP it does not; `BIT SET MODE1 ALUSAT; R3 = R1 + R2`,
    /// the add wrapping, does not jump any number of NOPs on).
    fn alu_lt(&self, a: &Astat, of: CondOf) -> bool {
        if a.af {
            a.an && !a.az
        } else {
            let made = self.alu_sat_at[usize::from(self.pey)];
            let sat = match (of, made) {
                (CondOf::Branch, _) if self.bsat_at + 1 == self.instret => self.bsat_prev,
                // The ALUSAT the flags were made under, while it differs
                // from MODE1's, lasts six cycles from the compute (the
                // board, 2026-12-10: after `PUSH STS; POP STS` with ALUSAT
                // on, which the push cleared by MMASK, `R3 = R1 + R2`
                // wrapping, then `IF LT JUMP (PC, L)` five NOPs on jumps,
                // six on not; an ASTATx read, a multiply's result waited
                // for or any other cycle of wait counts as a NOP; insn_fuzz
                // seeds 318484372 and 1282744158's grids).  By the board's
                // clock, a PM access's conflict-cache miss counted where it
                // falls (`board_cycles`; the board, 2026-12-12: `BIT CLR
                // MODE1 0x2000` or `BIT SET`, an add or a multifunction
                // overflowing right after, `PX1 = PM(I8, M9)`, then `IF GE
                // JUMP` tests by MODE1's ALUSAT; insn_fuzz seed 2113197189).
                (CondOf::Branch, _) if self.bsat_cyc.is_some_and(|c| self.board_cycles() > c + 6) => self.mode1 & MODE1_ALUSAT != 0,
                (CondOf::Branch, _) => self.bsat,
                // As the instruction found it: PEy's too, though PEx's
                // half has run (the board, 2026-12-09: in SIMD after
                // `PUSH STS; ...; POP STS` with ALUSAT on, `R6 = R8 + R0,
                // R6 = R8 - R0` wrapping in both, a NOP, then `IF GE R3 =
                // R12 + CI - 1` run in neither and `R8 = PASS R3` reads S3
                // as PEy would have made it; insn_fuzz seed 1216178867).
                (CondOf::Forward, _) if made.0 + 2 == self.instret => self.bsat_in,
                // A compute that waits for its operands tests by MODE1
                // as it stands (the board, 2026-12-08: after `PUSH STS;
                // POP STS` with ALUSAT on, `R11 = R0 * R6 (SSFR), R7 = R11
                // + R15, R13 = R11 - R15` overflowing, then `IF LE R9 =
                // PASS R11`, `R11 + R14`, a shift or a multiply of R11
                // waiting for the product do not run, `IF LE R9 = PASS
                // R14` does).
                (CondOf::Compute, (at, made)) if at + 1 == self.instret && self.cond_wait == 0 => made,
                (CondOf::Forward, (at, made)) if at + 1 == self.instret => made,
                _ => self.mode1 & MODE1_ALUSAT != 0,
            };
            a.an ^ (a.av && !sat)
        }
    }

    /// The condition of a compute or a data move: an ASTATx or ASTATy
    /// the instruction before wrote, as a register, is not seen yet (the
    /// board, 2026-12-07: `BIT SET ASTATX 1; IF EQ ...` is false;
    /// Programming Reference, REGF_ASTATX, one cycle effect latency).
    /// A write right after another, or after a write of STKYx or STKYy,
    /// is seen at once (the board, 2026-12-07: `BIT SET ASTATX 1; BIT SET
    /// ASTATX 8; IF AC ...` runs, so with `BIT TGL STKYX 0` first; not
    /// with a MODE1, USTAT1 or MMASK write).
    fn cond(&self, c: u8) -> Result<bool, String> {
        if self.cond_as_branch {
            return self.cond_on(c, &self.astat, CondOf::BranchCompute);
        }
        if c != 31 {
            self.cond_tested.set(self.instret);
        }
        if self.fwd_force == Some((self.instret, self.pey)) {
            return Ok(true);
        }
        let mut dp_stale = None;
        let a = match self.astat_written {
            // A multiply that waits for its operands sees one written as
            // a register, not by BIT (the board, 2026-12-10: `R7 = PASS
            // R7`, `F7 = PASS F7` or `R7 = R7 * R7 (SSI)`, then `ASTATX =
            // R4` setting MV, then `IF MV R3 = R7 * R7 (SSI)`, a cycle
            // late, runs; `IF MV R3 = R7 * R8 (SSI)` or `R8 * R7`, which
            // do not wait, do not; nor after a NOP or a move `R7 = R7`;
            // after `BIT SET ASTATX 0x93` the other way; `IF MV R0 = PASS
            // R10` or `SAT MRF` the other way too; insn_fuzz seeds
            // 1282743843 and 183885768's grids).
            Some((at, x, y))
                if at + 1 == self.instret && (!self.late_cond || self.dp_cond_late) && !self.astat_rewritten && !(self.mul_cond && self.cond_wait > 0 && !self.astat_written_bit) =>
            {
                let a = if self.pey { y } else { x };
                if self.dp_cond_late {
                    dp_stale = Some(self.cond_on(c, &a, CondOf::Compute)?);
                    self.astat
                } else {
                    if c & 15 == 3 {
                        let mut v = self.ci_from_cond.get();
                        v[usize::from(self.pey)] = Some((self.instret, a.ac));
                        self.ci_from_cond.set(v);
                    }
                    a
                }
            }
            _ => self.astat,
        };
        let taken = self.cond_on(c, &a, CondOf::Compute)?;
        if let Some(st) = dp_stale {
            self.dp_stale.set(Some((self.instret, self.pey, st, taken)));
        }
        if !taken {
            self.cond_false.set(self.instret);
        }
        if c < 31 && self.cond_on(c, &self.astat, CondOf::Compute)? != taken {
            let mut o = self.cond_other.get();
            o[usize::from(self.pey)] = Some((self.instret, taken));
            self.cond_other.set(o);
        }
        // SF the same way: the next compute's operands see it as before a
        // change the instruction before made (the board, 2026-12-07:
        // `BFFWRP = 40; IF SF R14 = R9; R5 = PASS R14` writes R14 and
        // passes the old one; a NOP before the condition or after it,
        // and both see the new).  Not when ASTATx, ASTATy, STKYx or STKYy was
        // written right before the change, as a register or by BIT (the
        // board, 2026-12-09: `ASTATX = R10; BFFWRP = R7; IF SF R15 = R9;
        // R5 = PASS R15` passes R9; with USTAT1, an add or a NOP there,
        // the old R15; insn_fuzz seed 367570130; BIT SET, CLR and TGL alike,
        // BIT TST not: seed 367570825).
        let status_before = |m: &Self| {
            let ch = m.bffwrp_changed.0;
            m.astat_written.is_some_and(|(at, ..)| at.wrapping_add(1) == ch) || m.stky_written_at.wrapping_add(1) == ch
        };
        if matches!(c, 14 | 30) && self.bffwrp_changed.0.wrapping_add(1) == self.instret && !status_before(self) {
            let fwd = (self.bffwrp_changed.1 >= 32) == (c == 14);
            if fwd != taken {
                let mut m = self.fwd_miss.get();
                m[usize::from(self.pey)] = Some((self.instret, taken, self.r, true));
                self.fwd_miss.set(m);
            }
        }
        if matches!(c & 15, 1 | 2)
            && c < 31
            && self.alu_sat_at[usize::from(self.pey)].0.wrapping_add(2) == self.instret
            && self.cond_on(c, &a, CondOf::Forward)? != taken
        {
            let mut m = self.fwd_miss.get();
            m[usize::from(self.pey)] = Some((self.instret, taken, self.r, false));
            self.fwd_miss.set(m);
        }
        Ok(taken)
    }

    /// After a conditional instruction whose condition the next
    /// compute's operands see the other way (CondOf::Forward): what
    /// they read instead, the registers as they were before it if it
    /// ran, else as it would have left them.
    fn fwd_after(&mut self, instr: &Instruction, pc: u32, next: u32, in_delay: bool, dag_before: [u32; 16]) {
        let miss = self.fwd_miss.replace([None, None]);
        // A product goes to the next compute as made (the board,
        // 2026-12-07: `IF SF R11 = R13 * R5 (SSI)`, `IF GE F11 = F13 *
        // F5` and the like, then a multiply, an ALU operation or a shift
        // reading R11 reads it as written); a shift's result goes to a
        // shift as made after an SF condition, as by the condition the
        // other way after an LT one (`IF SF R11 = LSHIFT R5 BY 1; R7 =
        // LSHIFT R11 BY 0` reads R11 as written, `R7 = PASS R11` not).
        let shift = matches!(instr, Instruction::ImmShift { .. } | Instruction::ImmShiftMem { .. })
            || matches!(Self::instr_compute(instr), Some(ComputeOp::Shift(_)));
        // So does a float ALU result (the board, 2026-12-08: `IF SF F3 =
        // CLIP F9 BY F7`, `F3 = F9 + F7` or `F3 = MAX(F9, F7)` after
        // BITDEP, `IF GE F6 = F13 + F3` under the LT rule, then `PASS` or
        // a shift reads it as written; `IF SF R3 = CLIP R9 BY R7` not).
        if matches!(Self::instr_compute(instr), Some(ComputeOp::Mul(_) | ComputeOp::Falu(_) | ComputeOp::Dfalu(_))) {
            return;
        }
        let late_shift = shift && self.wrp_late_at.wrapping_add(1) == self.instret;
        for (pe, m) in miss.into_iter().enumerate() {
            let Some((at, taken, before, sf)) = m else { continue };
            if at != self.instret || sf && late_shift {
                continue;
            }
            let now = if pe == 1 { self.s } else { self.r };
            let alt = if taken {
                before
            } else {
                let mut sh = self.clone();
                sh.fwd_force = Some((self.instret, pe == 1));
                sh.trace = false;
                let run = if pe == 1 { sh.simd_y(instr, dag_before, pc, next) } else { sh.exec(instr, pc, next, in_delay).map(|_| ()) };
                if run.is_err() {
                    continue;
                }
                if pe == 1 { sh.s } else { sh.r }
            };
            let mask = (0..16).filter(|&k| alt[k] != now[k]).fold(0u16, |m, k| m | 1 << k);
            self.fwd_stale[pe] = (mask != 0).then_some((self.instret + 1, alt, mask, shift && sf, 0));
        }
    }

    /// A branch's or a loop's condition, which sees such a write at once
    /// (`BIT SET ASTATX 1; IF EQ JUMP` jumps).
    fn branch_cond(&self, c: u8) -> Result<bool, String> {
        if c == 14 || c == 30 {
            let sf = self.branch_bffwrp() >= 32;
            return Ok(sf == (c == 14));
        }
        self.cond_on(c, &self.astat, CondOf::Branch)
    }

    /// The cycle count as the board's clock shows it.  Outside a hardware
    /// loop a PM-bus access whose postponed fetch the conflict cache will
    /// not supply loses its cycle at once on the board, though selsim
    /// charges it where the fetch falls due, five instructions on: the
    /// misses predicted and not yet charged count here (the board,
    /// 2026-12-07: `R6 = EMUCLK; PM(I8, M8) = R2; R8 = EMUCLK` reads 3,
    /// not 2, a load or an immediate store alike; a PM access up to four
    /// instructions before BITEXT leaves a branch's view of SF six
    /// cycles on unchanged, one after BITEXT brings it a cycle nearer).
    /// So a taken delayed branch's flush, which selsim charges at the
    /// branch: on the board its cycles come after the slots (2026-12-07:
    /// `R6 = EMUCLK; JUMP (DB); R8 = EMUCLK; R9 = EMUCLK` reads 2 and 3,
    /// the target 8; a CALL or a taken conditional jump alike; and a
    /// change of the bit FIFO's pointer in slot 1 reaches `IF SF JUMP` at
    /// the target, one in slot 2 an instruction on).
    fn board_cycles(&self) -> u64 {
        let now = self.instret;
        self.cycles + self.due_early.iter().filter(|&&d| d > now).count() as u64 - self.slot_lead()
    }

    /// The flush cycles charged ahead of the delayed branch's slot
    /// running (`board_cycles`).
    fn slot_lead(&self) -> u64 {
        let (first, last, lead) = self.slot_lead;
        if (first..=last).contains(&self.instret) { lead } else { 0 }
    }

    /// The write pointer a branch's SF or NOT SF tests: a change is seen
    /// six cycles after the instruction that made it began (the board,
    /// 2026-12-07: BITDEP, BITEXT or a write of BFFWRP, then NOPs or
    /// computes, then `IF SF JUMP` of Types 8, 9 or 10a, sees a change
    /// five instructions back as not made, six back as made, five back
    /// with a read of ASTATx, ASTATy or STKYx between, which waits a
    /// cycle, as made; a compute's or a move's condition, and ASTATx,
    /// see it at once).
    fn branch_bffwrp(&self) -> u32 {
        // The branch looks after its own wait for operands too (the
        // board, 2026-12-08: `BFFWRP = 82`, three instructions, then
        // Type 10a's `IF NOT SF JUMP (PC, 4), ELSE BFFWRP = R1, ...`
        // waiting a cycle for a product into R0 sees the change).
        // A Type 10a's wait for its access's DAG registers ends at a
        // cycle of its own, whatever came before it in the instruction:
        // the test comes after that cycle, and after the compute's wait,
        // the two overlapping (the board, 2026-12-13, grids g63a and
        // g63c: a 10a's ELSE store under flags set just before, then
        // right after it or one NOP on `IF SF JUMP (PC, L), ELSE R11 =
        // DM(I0, M1)`, waiting for I0 alike, sees the ELSE's BITDEP;
        // `R9 = R9 + R14` beside a two-cycle wait for I0, its operand a
        // cycle late, a change of BFFWRP three cycles before not;
        // insn_fuzz seed 1035713719).
        let now = (self.start_cycle + self.branch_lead + self.stat_held).max(self.else_dag_end);
        let hist = if self.bffwrp_hist_raw.0.wrapping_add(1) == self.instret { &self.bffwrp_hist_raw.1 } else { &self.bffwrp_hist };
        let mut w = self.bffwrp;
        for &(from, before) in hist.iter().rev() {
            if from > now {
                w = before;
            }
        }
        w
    }

    /// A change of the write pointer, which a branch sees six cycles on
    /// (`branch_bffwrp`).
    fn set_wrp(&mut self, w: u32) {
        // From when the instruction began, after any wait for its
        // operands (the board, 2026-12-08: `R0 = FIX F11 BY R12; BFFWRP =
        // 7`, whose Type 6 form reads R0 and waits a cycle for it, then
        // four NOPs and `IF NOT SF JUMP` sees the change as not made).
        let now = self.board_cycles().max(self.start_cycle);
        self.bffwrp_hist.retain(|&(from, _)| from > now);
        if w != self.bffwrp {
            self.bffwrp_hist.push((now + 6, self.bffwrp));
            self.wrp_pushed_at = self.instret;
            // One in a taken delayed branch's second slot is no change
            // just before for the target's SF tests, the flush between
            // (the board, 2026-12-09: BITEXT or `BFFWRP = R6` from 32 to
            // 21 in slot 2 of `CALL (DB)`, then at the target `IF SF R10
            // = PASS R9`, `IF NOT SF ...`, or `IF SF RTS (DB), R10 = PASS
            // R9` and its ELSE form, and `R13 = PASS R10` reads R10 as
            // made; in slot 1 alike; insn_fuzz seed 234089939).
            let slot2 = self.in_slot && self.slot_lead.1 == self.instret;
            if self.bffwrp_changed.0 != self.instret && !slot2 {
                self.bffwrp_changed = (self.instret, self.bffwrp);
            }
        }
        self.bffwrp = w;
    }

    /// The MODE1 a compute runs under: a write the instruction before
    /// made is not seen yet (the board, 2026-12-07: `BIT SET MODE1
    /// ALUSAT` and an overflowing add right after wraps).
    fn mode1c(&self) -> u32 {
        match self.mode1_written {
            Some((at, old)) if at + 1 == self.instret => old,
            _ => self.mode1,
        }
    }

    fn cond_on(&self, c: u8, a: &Astat, of: CondOf) -> Result<bool, String> {
        let base = |c: u8| -> Result<bool, String> {
            Ok(match c {
                0 => a.az,
                1 => self.alu_lt(a, of),
                2 => self.alu_lt(a, of) || a.az,
                3 => a.ac,
                4 => a.av,
                5 => a.mv,
                6 => a.mn,
                7 => a.sv,
                8 => a.sz,
                // FLAG0_IN to FLAG3_IN: the pins' state in FLAGS.
                9..=12 => self.flags_read() & 1 << (2 * (c - 9)) != 0,
                13 => a.btf,
                // SF: the bit FIFO holding 32 bits or more.
                14 => self.bffwrp >= 32,
                _ => return Err(format!("condition code {c}")),
            })
        };
        Ok(match c {
            15 => self.curlcntr.last().is_none_or(|&c| c != 1),
            31 => true,
            0..=14 => base(c)?,
            16..=30 => !base(c - 16)?,
            _ => return Err(format!("condition code {c}")),
        })
    }

    /// A branch's condition: in SIMD mode it has to hold in both PEx and
    /// PEy (Programming Reference, Conditional Branches, Table 4-32).
    fn cond_both(&mut self, c: u8) -> Result<bool, String> {
        if !self.simd || !self.branch_cond(c)? {
            return self.branch_cond(c);
        }
        std::mem::swap(&mut self.astat, &mut self.astat_y);
        let y = self.branch_cond(c);
        std::mem::swap(&mut self.astat, &mut self.astat_y);
        y
    }

    // ------------------------------------------------------------------
    // DAG addressing
    // ------------------------------------------------------------------

    fn scale_for(&self, a: u32) -> i64 {
        if is_byte_space(a) {
            4
        } else {
            1
        }
    }

    /// Circular wrap of `next` into [B, B + len) when L is non-zero.
    /// I7 wrapping is the stack run past its reserve: on the part it
    /// lands on the other end of the stack and the program carries on.
    /// A step forward wraps only past the end, a step back only below
    /// the base (the board, 2026-12-07: with B3 0x1000 and L3 0x10, I3
    /// 0x1100 stepped by -8 is 0x10F8, by 12 0x10FC).
    fn wrap(&mut self, n: usize, from: i64, next: i64, len: i64) -> u32 {
        if len == 0 {
            return next as u32;
        }
        let base = self.b[n] as i64;
        let wrapped = if next >= from && next >= base + len {
            next - len
        } else if next < from && next < base {
            next + len
        } else {
            return next as u32;
        };
        if n == 7 {
            self.stack_wrapped = true;
        }
        wrapped as u32
    }

    /// The most the stack has held, in bytes below the top of its
    /// reserve, once startup has set B7 and L7.
    pub fn stack_depth(&self) -> Option<u32> {
        (self.stack_low != u32::MAX).then(|| (self.b[7] + self.l[7] * 4).wrapping_sub(self.stack_low))
    }

    /// Whether I`n` puts out its address bit-reversed: I0 under MODE1's
    /// BR0, I8 under BR8 (Programming Reference, Bit-Reverse Mode).  The
    /// mode bits take effect an instruction late, as `mode1c` reads them
    /// (the board, 2026-12-11: `BIT SET MODE1 0x2` then at once `R1 =
    /// DM(I0, M0)` reads the plain address, the access after it the
    /// reversed one).
    fn bit_reversed(&self, n: usize) -> bool {
        let m = self.mode1c();
        (n == 0 && m & MODE1_BR0 != 0) || (n == 8 && m & MODE1_BR8 != 0)
    }

    /// A word access's modifier scaled to bytes when the address is in
    /// byte space; under bit reversal it is reversed, so the scaling goes
    /// the other way, a logical shift right (Programming Reference, Table
    /// 6-2; the board, 2026-12-11: from I0 the reverse of byte 0x2C2140,
    /// M0 0x80000000 steps I0 by 0x20000000 and the next word read is at
    /// 0x2C2144).  `k` is the access size's shift, 2 for a word, 1 for a
    /// short word, 0 for a byte.
    fn scaled_mod(rev: bool, byte: bool, modv: i32, k: u32) -> i64 {
        match (byte, rev) {
            (false, _) => modv as i64,
            (true, false) => (modv as i64) << k,
            (true, true) => ((modv as u32) >> k) as i32 as i64,
        }
    }

    /// Post-modify: the address is I (bit-reversed under BR0 or BR8);
    /// I moves by the scaled modifier and wraps if L is set.  The wrap
    /// tests I itself, reversed or not (the board, 2026-12-11: BR0 with
    /// B0 0xB0850 and L0 8, I0 the reverse of B0 and M0 0x20000000,
    /// four reads step I0 by 0x20000000 less 8 each).
    fn post_modify(&mut self, n: usize, modv: i32) -> u32 {
        self.dag_wait(n);
        let addr = self.dag_i(n, true);
        let rev = self.bit_reversed(n);
        let out = if rev { addr.reverse_bits() } else { addr };
        let byte = is_byte_space(out);
        let on = self.mode1 & MODE1_CBUFEN != 0 || n == 6 || n == 7;
        let len = if on { Self::scaled_mod(rev, byte, self.l[n] as i32, 2) } else { 0 };
        let next = addr as i64 + Self::scaled_mod(rev, byte, modv, 2);
        self.i[n] = self.wrap(n, addr as i64, next, len);
        out
    }

    /// The board's wrong DAG base: a float ALU compute with a transfer
    /// of one of its results into an I, M or B register, then a compute
    /// reading one of its results: the instruction six after the
    /// transfer, one nearer for each read of a status register below
    /// after the compute, addresses by the fixed-point adder's output as
    /// the transfer found it (its first for the compute's first result,
    /// its second for a dual add/subtract's difference; alu), or by the
    /// transferred result where that compute was a multiply of the
    /// result by itself.  Reads of the register as such see it right; a
    /// DAG use of it first, or a BIT SET or CLR of MODE1, undoes it.
    /// The board, 2026-12-07: `F10 = F15 + F0, F1 = F15 - F0, I3 = R10;
    /// R5 = PASS R10; NOP; NOP; NOP; NOP; MODIFY (I3, 1)` leaves I3 one
    /// past the last fixed-point add's sum, with `BIT TST STKYY 0` for
    /// the first NOP the MODIFY one earlier does; no effect from a
    /// fixed-point or multiplier compute, a transfer of another register
    /// or into an L register or USTAT2.  The status reads: PCSTK,
    /// PCSTKP, LADDR, CURLCNTR, LCNTR, TCOUNT, MODE1, FLAGS, ASTATx,
    /// ASTATy, STKYx, STKYy, IRPTL, IMASKP, MODE1STK, as a register, a
    /// store or a BIT operation; not PC, EMUCLK, PX, TPERIOD, USTAT1 to
    /// 4, MMASK, MODE2, IMASK.
    fn glitch_track(&mut self, instr: &Instruction, latch: (u32, u32), flushed: bool) {
        use Instruction::*;
        let now = self.instret;
        let (regs, rx_field, ry_field) = (self.r, self.rx_field, self.ry);
        let (span, here, before) = (self.last_branch_span, self.cur_pc, self.r_before);
        if let Some(g) = self.glitch.as_mut() {
            let k = now - g.at;
            if k == 1 {
                // A status read here arms it as a read of the result
                // does, for the bad use six on, with the adder's output, or
                // a fixed-point dual add/subtract's difference as moved;
                // with neither the register is used as moved (the board,
                // 2026-12-13: `F3 = F14 + F2, I3 = R3` or `R3 = R14 + R2,
                // R5 = R14 - R2, I3 = R3`, then `BIT TST MODE1 0x0`, and
                // `MODIFY (I3, M3)` six on, not five; with a NOP or `R9 =
                // R10 + 1` there, a PM access after it or not, as moved;
                // insn_fuzz seed 413009026).
                let status = Self::reads_status(instr);
                let read = if g.fixed() { None } else { match *instr {
                    // An immediate shift reads Rx and, with OR, Rn.
                    ImmShift { rn, rx, sub_op, .. } | ImmShiftMem { rn, rx, sub_op, .. } => g
                        .dests
                        .iter()
                        .any(|d| rx & 15 == *d || (sub_op & 8 != 0 && rn & 15 == *d))
                        .then_some(g.latch),
                    _ => Self::instr_compute(instr).and_then(|c| {
                        let reads = Self::compute_reads(&c);
                        g.dests.iter().any(|d| reads.iter().any(|r| r & 15 == *d)).then_some(match c {
                            ComputeOp::Mul(_) if reads.iter().all(|r| g.dests.contains(&(r & 15))) => g.new,
                            _ => g.latch,
                        })
                    }),
                } };
                g.value = if status { Some(if g.fixed() { g.new } else { g.latch }) } else { read };
                // Right after a taken branch, a fixed-point ALU operation
                // there leaves its Rx less its Ry, the moved register read
                // as moved for Rx and as the DAG reads it for Ry
                // (the board, 2026-12-13: after `JUMP (PC, L)`, a
                // conditional or delayed conditional jump, `F14 = F11 +
                // F13, I3 = R14` then `R5 = R14 + R10`, `R5 = R10 - R14`,
                // PASS, NEG, AND, MIN, COMP or an add with carry; insn_fuzz
                // seed 667016993's grid g59b).
                if let (true, Some(_), Some(c @ ComputeOp::Alu(_))) = (g.after_branch, g.value, Self::instr_compute(instr)) {
                    // Its operands as read (a one-operand operation reads
                    // Rx for both; a 16-bit form has no Ry field).
                    let reads = Self::compute_reads(&c);
                    let (rx_field, ry_field) = match (reads.first(), reads.get(1)) {
                        (Some(&x), Some(&y)) => (Some(x), Some(y)),
                        (Some(&x), None) => (Some(x), Some(x)),
                        _ => (rx_field, ry_field),
                    };
                    let src = g.src;
                    let val = |r: u32, dag: bool| if r & 15 == src { if dag { g.moved_dag } else { g.moved } } else { (regs[(r & 15) as usize] >> 8) as u32 };
                    if let (Some(rx), Some(ry)) = (rx_field, ry_field) {
                        use AluOp::*;
                        // A delayed jump right at another branch's target:
                        // additions keep the adder's output, PASS, INC,
                        // DEC, NOT and COMP the difference, the rest R0 less
                        // R1 (the board, 2026-12-13, grid g59c: every
                        // fixed-point ALU operation).
                        g.value = Some(match c {
                            ComputeOp::Alu(Add { .. } | Sub { .. } | AddCi { .. } | SubCi { .. } | Avg { .. } | CompU { .. }) if g.double => g.latch,
                            ComputeOp::Alu(Pass { .. } | Inc { .. } | Dec { .. } | Not { .. } | Comp { .. }) => val(rx, false).wrapping_sub(val(ry, true)),
                            _ if g.double => ((regs[0] >> 8) as u32).wrapping_sub((regs[1] >> 8) as u32),
                            _ => val(rx, false).wrapping_sub(val(ry, true)),
                        });
                    }
                }
                g.live = g.value.is_some();
            } else if k >= 2 && (g.value.is_some() || g.live) {
                // A fixed-point ALU operation at one of the six places
                // after a taken branch gives the value its Rx less its Ry
                // (the board, 2026-12-13, grid g59j: `R1 = R14 + R2` or `R1
                // = R2 + R5` two to four after the transfer, the branch
                // before it; seven on, or with no branch, not).
                if let (Some(_), Some(c @ ComputeOp::Alu(_)), true) = (g.value, Self::instr_compute(instr), span.0 < here && here <= span.1) {
                    let reads = Self::compute_reads(&c);
                    if let (Some(&rx), Some(&ry)) = (reads.first(), reads.get(1).or(reads.first())) {
                        // The moved register as the transfer found it.
                        let src = g.src;
                        let v = |r: u32, dag: bool| {
                            if r & 15 == src { if dag { g.moved_dag } else { g.moved } } else { (before[(r & 15) as usize] >> 8) as u32 }
                        };
                        g.value = Some(v(rx, false).wrapping_sub(v(ry, true)));
                    }
                }
                // Each status read brings the bad use an instruction
                // nearer; a BIT SET or CLR of MODE1 or a DAG use of the
                // register before it undoes it.
                g.reads += u64::from(Self::reads_status(instr));
                // A DAG use that moves the register undoes it, one that
                // only reads it two or more before (the board,
                // 2026-12-07: `R7 = DM(0, I3)` two on undoes it, four on
                // with the bad use five on not; MODIFY four on does).
                let (read, moved) = self.glitch_used.get();
                let early = k + 2 + g.reads <= 6;
                // So does a taken branch, and one that waits for its
                // flags, taken or not (the board, 2026-12-12: `JUMP (PC, L)`
                // or `IF NE JUMP (PC, L)` taken two to five on; `F6 = F3 + F13, F0 = F3 - F13, I3
                // = R0`, `R0 = R0 OR FDEP R14 BY R2`, then `IF SZ JUMP (PC,
                // L)` or `IF EQ JUMP (PC, L)` not taken two to four on, `IF
                // SZ JUMP` five on, and `MODIFY (I3, M3)` six on moves I3 from
                // R0 as it was; `IF EQ JUMP` five on, waiting for nothing,
                // from the adder's output; insn_fuzz seed 656507356).
                let waited = self.flag_held > 0 && Self::instr_cond(instr).is_some_and(|c| c != 31) && Self::is_branch_instr(instr);
                // A PM-bus data access three or four before the bad use
                // brings it an instruction nearer, two before undoes it, as
                // a dual move's one before does (the board, 2026-12-12 and
                // 13: `F9 = SCALB F5 BY R15, I3 = R9` or a float add,
                // subtract, ABS, PASS, FLOAT, FIX, RECIPS, COPYSIGN, MAX,
                // LOGB or negate there, `R5 = PASS R9` or `BIT TST MODE1
                // 0x0` after, then `PM(I8, M9) = PX`, `PX1 = PM(I8, M8)`,
                // `R2 = PM(I8, M8)` or `PM(I8, M8) = R2`, with a compute or
                // not, two or three on: `MODIFY (I3, M3)` five on adds to
                // the adder's output, six on to R9; four on: neither; a DM
                // access not; insn_fuzz seeds 413007909 and 318484596).
                let to_use = (6 - g.reads).saturating_sub(k);
                let pm_bus = Self::uses_pm_bus(instr) && g.value.is_some();
                let pm = pm_bus && (to_use == 2 || (matches!(*instr, DualMove { .. }) && to_use == 1));
                if pm_bus && (3..=4).contains(&to_use) {
                    g.reads += 1;
                }
                // A compute waiting for a late result of the instruction
                // just before, one to three before the bad use, undoes it
                // (the board, 2026-12-13, grids g61c and g61d: a float ALU
                // op, FIX, TRUNC or a product, float or fixed, then an
                // ALU op, shift, multiply, float op or PASS reading it, at
                // k2 and k3, k3 and k4 or k4 and k5; a store or a move of
                // it, a fixed ALU or shift result, a load, or the two not
                // next to each other, not; insn_fuzz seed 667016993, `R2 =
                // FIX F9` then `F9 = F2 * F7, F1 = F9 + F14, ...`).
                let stalled = (1..=3).contains(&to_use) && self.compute_held > 0;
                if matches!(*instr, BitOp { op: 0 | 1, sreg: 2, .. }) || moved || (read && early) || flushed || waited || pm || stalled {
                    g.value = None;
                    g.live = false;
                }
            }
            if k + g.reads >= 6 || (g.value.is_none() && !g.live) {
                self.glitch = None;
            }
        }
        if let UregTransfer { src_ureg, dst_ureg, compute: Some(c), .. } = *instr {
            // A float multiply with a dual add/subtract alike (the board,
            // 2026-12-12: `F13 = F0 * F6, F9 = F11 + F13, F12 = F11 - F13,
            // I3 = R9`, then `R5 = R9 + 1` or a multifunction, then `I3 =
            // MODIFY (I3, 62)` six on adds to the adder's output; insn_fuzz
            // seed 1295143356).
            let float = matches!(c, ComputeOp::Falu(_) | ComputeOp::Multi(MultiOp::DualAddSub { .. }))
                || matches!(c, ComputeOp::Multi(MultiOp::MulDualAddSub { fp: true, ra, rs, .. }) if ra & 15 == src_ureg & 15 || rs & 15 == src_ureg & 15);
            let dests = Self::compute_writes(&c);
            if float && src_ureg >> 4 == 0 && matches!(dst_ureg >> 4, 1 | 2 | 4) && dests.contains(&(src_ureg & 15)) {
                let second = matches!(c, ComputeOp::Multi(MultiOp::DualAddSub { rs, ra, .. } | MultiOp::MulDualAddSub { rs, ra, .. }) if rs & 15 == src_ureg & 15 && ra != rs);
                self.glitch = Some(Glitch {
                    at: now,
                    reg: dst_ureg,
                    dests: dests.iter().map(|d| d & 15).collect(),
                    latch: if second { latch.1 } else { latch.0 },
                    new: self.rf(src_ureg),
                    value: Some(0),
                    reads: 0,
                    live: true,
                    // Not when a delayed branch's slots used the adder
                    // (the board, 2026-12-13, grid g59a: an add in either
                    // slot, then the transfer at the target: its output).
                    after_branch: match self.last_branch {
                        // Not delayed, the transfer at one of the three
                        // places after the branch in memory, those jumped
                        // over counting (the board, grid g58h: `JUMP (PC,
                        // L)` to the next, one or two NOPs at L before the
                        // transfer; one NOP over and one at L; not further).
                        Some((at, false, _)) => now <= at + 3 && self.cur_pc <= self.last_branch_window,
                        Some((at, true, _)) => at + 3 == now && !(self.alu_latch_at > at && self.alu_latch_at < now),
                        _ => false,
                    },
                    double: self.last_branch.is_some_and(|b| b.1 && b.2),
                    moved: match dst_ureg >> 4 {
                        1 => self.i[(dst_ureg & 15) as usize],
                        2 => self.m[(dst_ureg & 15) as usize],
                        _ => self.b[(dst_ureg & 15) as usize],
                    },
                    moved_dag: self.ureg(dst_ureg).unwrap_or(0),
                    fixed: matches!(c, ComputeOp::Multi(MultiOp::DualAddSub { fp: false, .. })),
                    src: src_ureg & 15,
                });
            }
        }
    }

    /// An instruction reading a status register that arms the board's
    /// wrong DAG base (glitch_track).
    fn reads_status(instr: &Instruction) -> bool {
        use Instruction::*;
        let arming = |u: u32| matches!(u, 0x64..=0x68 | 0x6F | 0x72 | 0x75..=0x7A | 0x7C | 0x7D);
        match *instr {
            URegMove { src, .. } | UregTransfer { src_ureg: src, .. } => arming(src),
            UregDagMove { write: true, ureg, .. } | UregMemAccess { write: true, ureg, .. } => arming(ureg),
            BitOp { op, sreg, .. } => arming(0x70 | sreg as u32) && !(sreg == 2 && op <= 1),
            _ => false,
        }
    }

    /// Five instructions after an armed transfer, its register as the
    /// DAG uses it: I (and B's I) by `glitch_i`, M swapped in for the
    /// instruction and returned with its real value to restore.
    fn glitch_apply(&mut self) -> Option<(usize, u32)> {
        self.glitch_used.set((false, false));
        self.glitch_watch = self.glitch.as_ref().filter(|g| matches!(g.reg >> 4, 1 | 4)).map(|g| (g.reg & 15) as usize);
        let g = self.glitch.as_ref().filter(|g| g.at + 6 - g.reads == self.instret && g.value.is_some())?;
        let (group, n, v) = (g.reg >> 4, (g.reg & 15) as usize, g.value.unwrap_or(0));
        match group {
            1 | 4 => {
                self.glitch_i = Some((n, v));
                None
            }
            _ => Some((n, std::mem::replace(&mut self.m[n], v))),
        }
    }

    /// The board's forwarded DAG base: a transfer from a data register
    /// into an I, M, L or B register beside a compute that writes that
    /// data register, then a conditional branch on that compute's
    /// flags (`branch_flags`: a jump, call, return or Type 10a, direct or
    /// indirect, delayed or not, with or without a compute or ELSE;
    /// not with (LA)) that does not jump.  A DAG operation that
    /// addresses through the register (post-modify, pre-modify,
    /// MODIFY; for M, L and B as the DAG reads them) sees the compute's
    /// result in place of the transferred value the second to the
    /// fifth instruction after the branch, one fewer for each status
    /// read (`reads_status`) after the branch; right after the branch,
    /// after a fixed-point ALU or shifter compute the result too, after
    /// a multiply the register as it is, and after a float ALU compute
    /// the fixed-point adder's output (its first, or its second for a
    /// dual add/subtract's difference) as the transfer found it.  Reads
    /// of the register as such see it right.  A DAG use that moves the
    /// register, a write of it, a taken branch's target or a BIT SET or
    /// CLR of MODE1 ends it.  The board, 2026-12-08, seed 1216177536's
    /// start state (I3 0x0D296ACC, M3 -2, R1 0x452F564D, R7 0x871A51C2):
    /// `R7 = R7 + R1, I3 = R7; IF EQ JUMP (PC, 2); NOP; MODIFY (I3, M3)`
    /// leaves I3 0xCC49A80D, the sum less 2, where 0x871A51C0 follows
    /// from the transfer, as it does with `IF NE` (taken), with `IF AC
    /// R5 = R5 + 1` or a NOP in place of the branch, a NOP before the
    /// branch, or five NOPs after it; `R7 = R7 + R1, M3 = R7` the same
    /// way leaves I3 the old one plus the sum, `L3 = R7` wraps by the
    /// sum, `B3 = R7` addresses and wraps from the sum; `F7 = F1 * F7, I3
    /// = R7` then `IF MV JUMP` leaves the product less 2 with a NOP
    /// after the branch, I3's own less 2 without; `F7 = F7 + F1, I3 =
    /// R7` then `IF AC JUMP` and `MODIFY (I3, M3)` a value of no
    /// register's (insn_fuzz seed 1216177536, a multifunction multiply
    /// and FLOAT, `IF AC JUMP (PC, 2), F15 = F1 + F12, F13 = F1 - F12`
    /// not taken, a multiply-accumulate, then `MODIFY (I3, M3)`).  A
    /// 64-bit compute was not measured and stops the run where it
    /// would matter.
    fn xfer_fwd_arm(&mut self, c: &ComputeOp, src: u32, dst: u32, latch: (u32, u32)) {
        self.xfer_fwd = None;
        if src >> 4 & 0xF != 0 || !matches!(dst >> 4 & 0xF, 1..=4) || !Self::compute_writes(c).iter().any(|d| d & 15 == src & 15) {
            return;
        }
        let new = self.rf(src);
        let s = src & 15;
        let (new, first) = match *c {
            ComputeOp::Alu(_) | ComputeOp::Shift(_) => (Some(new), Some(new)),
            ComputeOp::Mul(_) => (Some(new), None),
            ComputeOp::Falu(_) => (Some(new), Some(latch.0)),
            ComputeOp::Multi(MultiOp::DualAddSub { fp, ra, .. }) | ComputeOp::Multi(MultiOp::MulDualAddSub { fp, ra, .. }) if ra & 15 == s => {
                (Some(new), Some(if fp { latch.0 } else { new }))
            }
            // The product before the difference (multi).
            ComputeOp::Multi(MultiOp::MulDualAddSub { rm, .. }) if rm & 15 == s => (Some(new), None),
            ComputeOp::Multi(MultiOp::DualAddSub { fp, rs, .. }) | ComputeOp::Multi(MultiOp::MulDualAddSub { fp, rs, .. }) if rs & 15 == s => {
                (Some(new), Some(if fp { latch.1 } else { new }))
            }
            ComputeOp::Multi(MultiOp::MulAlu { fp, ra, .. }) if ra & 15 == s => (Some(new), Some(if fp { latch.0 } else { new })),
            ComputeOp::Multi(MultiOp::MulAlu { .. } | MultiOp::MulDualAddSub { .. }) => (Some(new), None),
            _ => (None, None),
        };
        let mul = matches!(c, ComputeOp::Mul(_));
        let float = matches!(c, ComputeOp::Falu(_) | ComputeOp::Multi(_));
        self.xfer_fwd = Some(XferFwd { at: self.instret, reg: dst & 0xFF, new, first, reads: 0, last: 6, status: false, cyc: self.start_cycle, mul, float, misses: self.conflict_misses });
    }

    /// Before an instruction: the branch after the transfer keeps the
    /// tracking or ends it; later, a DAG use of the register gets the
    /// value the board forwards (xfer_fwd_arm), swapped in for the
    /// instruction and undone by `xfer_fwd_after`.
    fn xfer_fwd_apply(&mut self, instr: &Instruction, restart: bool) -> Result<Option<XferSwap>, String> {
        use Instruction::*;
        self.xfer_moved.set(false);
        let Some(x) = self.xfer_fwd else { return Ok(None) };
        let k = self.instret - x.at;
        if k == 0 {
            return Ok(None);
        }
        if k == 1 {
            let (cond, la) = match *instr {
                Branch { cond, la, .. } | BranchCompute { cond, la, .. } | IndirectBranch { cond, la, .. } => (cond, la),
                Return { cond, .. } | JumpElseMove { cond, .. } => (cond, false),
                _ => (31, false),
            };
            let late = cond != 31 && Self::branch_flags(cond).iter().any(|&g| self.flags_instret[g] + 1 == self.instret);
            // A status read there (`reads_status`) in place of the branch
            // keeps it for a read of the register as such right after,
            // which sees what a use right after the branch would, and
            // nothing else (the board, 2026-12-09: `R1 = R5 + R11, I3 =
            // R1` or the float add, then `BIT TST ASTATX 0x3FFF`, `R6 =
            // ASTATX`, `BIT TST MODE1 0x1`, `R6 = STKYX` or `BIT SET ASTATX
            // 0x0`, then `R4 = I3` reads the sum or the fixed-point adder's
            // last output, after a multiply R1 as it was; with `R6 =
            // USTAT1` or a NOP there, a NOP before the read, or `MODIFY (I3,
            // M3)` before it, R1 as it was; insn_fuzz seed 1362952638).
            if !late && Self::reads_status(instr) {
                if let Some(x) = self.xfer_fwd.as_mut() {
                    x.status = true;
                }
            } else if la || !late {
                self.xfer_fwd = None;
            }
            return Ok(None);
        }
        if x.status {
            // And a DAG use that begins seven cycles after the transfer
            // began (the sixth instruction on, the status read taking a
            // cycle) sees the compute's result, an ALU operation's or a
            // shift's; after a multiply the transferred value (the
            // board, 2026-12-12: `R9 = ABS R11, I3 = R9`, then `BIT CLR
            // ASTATX 0x0`, `R6 = ASTATX`, `R6 = STKYX`, `R6 = MODE1`,
            // `R6 = ASTATY`, `BIT TST ASTATX 0x1` or `BIT SET STKYX 0x0`,
            // then NOPs, and `I3 = MODIFY (I3, 62)` or `BITREV (I3, 3)` at
            // the sixth instruction, the fifth after a cycle of wait
            // between, adds to ABS R11; M3 and B3 alike, `R4 = I3` reads
            // R9 as it was; after a float add a value of no register's;
            // `R6 = USTAT1`, `ASTATX = R6` or `BIT SET MODE1 0x0` there
            // none of this; insn_fuzz seed 2113189405).
            let (group, n) = (x.reg >> 4 & 0xF, (x.reg & 15) as usize);
            // A PM access's conflict miss between, or the cycle a PM
            // access right before takes, does not put the use off (the
            // board, 2026-12-13: `R3 = R14 + R2, I3 = R3`, `BIT TST MODE1
            // 0x0`, `PM(I8, M9) = R7` four on, then `MODIFY (I3, M3)` five
            // on adds to the sum; two on it puts the use a cycle off;
            // item 57's grid g57i).
            let pm_before = if self.pm_bus_at + 1 == self.instret { (self.start_cycle - self.pm_bus_start).saturating_sub(1) } else { 0 };
            let start = self.start_cycle - (self.conflict_misses - x.misses) - pm_before;
            if k >= 2 && start >= x.cyc + 7 {
                self.xfer_fwd = None;
                let addressed = i_regs_addressed(instr);
                let uses = if group == 2 { addressed != 0 } else { addressed & 1 << n != 0 };
                if start != x.cyc + 7 || !uses || x.mul || restart {
                    return Ok(None);
                }
                // After a float compute the fixed-point adder's output
                // (`glitch_track`, armed by the status read).
                if x.float {
                    return Ok(None);
                }
                let Some(v) = x.new else { return Ok(None) };
                let (real, real_b) = match group {
                    1 => (std::mem::replace(&mut self.i[n], v), 0),
                    2 => (std::mem::replace(&mut self.m[n], v), 0),
                    3 => (std::mem::replace(&mut self.l[n], v), 0),
                    _ => (std::mem::replace(&mut self.i[n], v), std::mem::replace(&mut self.b[n], v)),
                };
                return Ok(Some(XferSwap { group, n, v, real, real_b }));
            }
            let Some(v) = x.first.filter(|_| k == 2 && Self::ureg_read_by(instr) == Some(x.reg)) else {
                return Ok(None);
            };
            self.xfer_fwd = None;
            let (real, real_b) = match group {
                1 => (std::mem::replace(&mut self.i[n], v), 0),
                2 => (std::mem::replace(&mut self.m[n], v), 0),
                3 => (std::mem::replace(&mut self.l[n], v), 0),
                _ => (self.i[n], std::mem::replace(&mut self.b[n], v)),
            };
            return Ok(Some(XferSwap { group, n, v, real, real_b }));
        }
        if restart || k + x.reads > x.last {
            self.xfer_fwd = None;
            return Ok(None);
        }
        let (group, n) = (x.reg >> 4 & 0xF, (x.reg & 15) as usize);
        let addressed = i_regs_addressed(instr);
        let uses = if group == 2 { addressed != 0 } else { addressed & 1 << n != 0 };
        if !uses {
            return Ok(None);
        }
        let name = ["", "I", "M", "L", "B"][group as usize];
        let v = match (k, x.first, x.new) {
            (_, _, None) => {
                return Err(format!(
                    "a DAG use of {name}{n} after a transfer into it beside a 64-bit compute writing its source and a branch on that compute's flags is not modelled"
                ))
            }
            (2, None, _) => return Ok(None),
            (2, Some(v), _) | (_, _, Some(v)) => v,
        };
        if Self::ureg_read_by(instr) == Some(x.reg) || (group == 4 && Self::ureg_read_by(instr) == Some(0x10 | n as u32)) {
            return Err(format!("a read of {name}{n} beside a DAG use of it after a transfer the board forwards is not modelled"));
        }
        let (real, real_b) = match group {
            1 => (std::mem::replace(&mut self.i[n], v), 0),
            2 => (std::mem::replace(&mut self.m[n], v), 0),
            3 => (std::mem::replace(&mut self.l[n], v), 0),
            _ => (std::mem::replace(&mut self.i[n], v), std::mem::replace(&mut self.b[n], v)),
        };
        Ok(Some(XferSwap { group, n, v, real, real_b }))
    }

    /// After an instruction: the real register back where it used and
    /// kept it, and the tracking (xfer_fwd_arm) ended by a move or a
    /// write of the register, a BIT SET or CLR of MODE1, or the end of
    /// the window.
    fn xfer_fwd_after(&mut self, instr: &Instruction, swap: Option<XferSwap>, flushes_before: u64) {
        let set = Self::ureg_set_by(instr);
        let moved = self.xfer_moved.get();
        let mut done = false;
        if let Some(s) = swap {
            let written = |g: u32| set == Some(g << 4 | s.n as u32);
            match s.group {
                1 | 4 => {
                    if moved || written(1) || written(4) || self.i[s.n] != s.v {
                        done = true;
                    } else {
                        self.i[s.n] = s.real;
                    }
                    if s.group == 4 && !written(4) && self.b[s.n] == s.v {
                        self.b[s.n] = s.real_b;
                    }
                }
                g => {
                    let r = if g == 2 { &mut self.m[s.n] } else { &mut self.l[s.n] };
                    if written(g) || *r != s.v {
                        done = true;
                    } else {
                        *r = s.real;
                    }
                }
            }
        }
        let Some(x) = self.xfer_fwd.as_mut() else { return };
        let k = self.instret - x.at;
        if k == 0 {
            return;
        }
        let (group, n) = (x.reg >> 4 & 0xF, x.reg & 15);
        if k >= 2 {
            x.reads += u64::from(Self::reads_status(instr));
        } else if self.flushes != flushes_before {
            // Taken: its delay slots only (the board, 2026-12-08: `IF NE
            // JUMP (PC, 3) (DB)` taken, a MODIFY in either slot sees the
            // sum, one at the target the transfer's value; a jump to the
            // next instruction the transfer's).
            use Instruction::*;
            let delayed = match *instr {
                Branch { delayed, .. } | BranchCompute { delayed, .. } | IndirectBranch { delayed, .. } | Return { delayed, .. } => delayed,
                _ => false,
            };
            x.last = if delayed { 3 } else { 0 };
        }
        let hit = |g: u32| set == Some(g << 4 | n);
        done |= hit(group) || (group == 1 && hit(4)) || (group == 4 && hit(1)) || (matches!(group, 1 | 4) && moved);
        if done || matches!(*instr, Instruction::BitOp { op: 0 | 1, sreg: 2, .. }) || !x.status && k + x.reads >= x.last {
            self.xfer_fwd = None;
        }
    }

    /// The universal register an instruction sets outright: a move, a
    /// transfer, an immediate or a load into it, or `Ia = MODIFY (Ib,
    /// ...)`'s Ia.
    fn ureg_set_by(instr: &Instruction) -> Option<u32> {
        use Instruction::*;
        Some(match *instr {
            URegMove { dest, .. } | UregTransfer { dst_ureg: dest, .. } | LoadImm { ureg: dest, .. } => dest & 0xFF,
            UregDagMove { write: false, ureg, .. }
            | UregMemAccess { write: false, ureg, .. }
            | UregAbsAccess { write: false, ureg, .. }
            | SubWordMove { write: false, ureg, .. } => ureg & 0xFF,
            Modify { dst, .. } => 0x10 | dst as u32,
            _ => return None,
        })
    }

    /// The universal register an instruction reads as such: a move's or
    /// a transfer's source, or a register stored.
    fn ureg_read_by(instr: &Instruction) -> Option<u32> {
        use Instruction::*;
        Some(match *instr {
            URegMove { src, .. } | UregTransfer { src_ureg: src, .. } => src & 0xFF,
            UregDagMove { write: true, ureg, .. }
            | UregMemAccess { write: true, ureg, .. }
            | UregAbsAccess { write: true, ureg, .. }
            | SubWordMove { write: true, ureg, .. } => ureg & 0xFF,
            _ => return None,
        })
    }

    /// I as a DAG reads it for an address (glitch_track).
    fn dag_i(&self, n: usize, moves: bool) -> u32 {
        if moves && self.xfer_fwd.is_some_and(|x| matches!(x.reg >> 4 & 0xF, 1 | 4) && (x.reg & 15) as usize == n) {
            self.xfer_moved.set(true);
        }
        if self.glitch_watch == Some(n) {
            let (r, m) = self.glitch_used.get();
            self.glitch_used.set((r || !moves, m || moves));
        }
        match self.glitch_i {
            Some((k, v)) if k == n => v,
            _ => self.i[n],
        }
    }

    /// Pre-modify: I plus the scaled modifier, I unchanged.
    /// Under BR0 or BR8 the sum is put out bit-reversed, the modifier
    /// scaled by the space the reversed I is in (Table 6-2).
    fn pre_modify(&mut self, n: usize, modv: i32) -> u32 {
        self.dag_wait(n);
        let addr = self.dag_i(n, false);
        if self.bit_reversed(n) {
            let byte = is_byte_space(addr.reverse_bits());
            return ((addr as i64 + Self::scaled_mod(true, byte, modv, 2)) as u32).reverse_bits();
        }
        (addr as i64 + modv as i64 * self.scale_for(addr)) as u32
    }

    /// Cycles an exclusive access over the system fabric holds the core,
    /// in place of the plain access's (board, 2026-12-07, Type 3d and
    /// 14d, ISA and VISA, to L2: a load 22, 30 right after an exclusive
    /// store; a store 25, 24 right after an exclusive store, 26 right
    /// after a plain one).  Its successor waits as `step` says.
    fn ex_cycles(write: bool, prev: ExPrev) -> u64 {
        match (write, prev) {
            (false, ExPrev::ExStore) => 30,
            (false, _) => 22,
            (true, ExPrev::ExStore) => 24,
            (true, ExPrev::Store) => 26,
            (true, _) => 25,
        }
    }

    /// Whether the instruction loads or stores data memory: `Some(true)`
    /// for a store.
    /// Whether an instruction reads data memory (`else_store_at`).
    fn reads_memory(instr: &Instruction) -> bool {
        use Instruction::*;
        match *instr {
            UregDagMove { write, .. } | UregMemAccess { write, .. } | UregAbsAccess { write, .. } | SubWordMove { write, .. } => !write,
            ExclusiveMove { write, .. } | ImmShiftMem { write, .. } => !write,
            ComputeLoadStore { access, .. } => !access.write,
            DualMove { dm, pm, .. } => !dm.write || !pm.write,
            JumpElseMove { dm, .. } => !dm.write,
            _ => false,
        }
    }

    /// A conditional data access: its condition, whether it stores, and
    /// its data register (a load's into another register is None's).
    fn cond_access(instr: &Instruction) -> Option<(u8, bool, u32)> {
        use Instruction::*;
        let (cond, write, reg) = match *instr {
            UregDagMove { cond, write, ureg, .. } | SubWordMove { cond, write, ureg, .. } => (cond, write, ureg),
            ComputeLoadStore { cond, access, dreg, .. } => (cond, access.write, dreg),
            ImmShiftMem { cond, write, dreg, .. } => (cond, write, dreg),
            _ => return None,
        };
        (cond != 31 && (write || (reg >> 4) & 0xF == 0)).then_some((cond, write, reg))
    }

    fn data_access(instr: &Instruction) -> Option<bool> {
        use Instruction::*;
        match *instr {
            UregDagMove { write, .. } | UregMemAccess { write, .. } | UregAbsAccess { write, .. } | SubWordMove { write, .. } => Some(write),
            ComputeLoadStore { access, .. } => Some(access.write),
            ImmStore { .. } => Some(true),
            DualMove { dm, pm, .. } => Some(dm.write || pm.write),
            _ => None,
        }
    }

    /// An exclusive access (`(EX)`, Types 3d and 14d), as the plain access
    /// it makes, and, when its condition holds, whether it went over the
    /// system fabric and whether it stores.  On the board (2026-12-07,
    /// SISD, every width at aligned byte addresses):
    /// - to L1 by its own byte address it is that plain access, and
    ///   ASTATX and ASTATY are left as they were;
    /// - to L2 a load or a store clears ASTATX.AZ, every other ASTATX bit
    ///   and ASTATY kept, and the store always writes: with no exclusive
    ///   load before it, with a plain store or load to the same or
    ///   another address between, to another address than the load's,
    ///   twice after one load, or 6000 cycles on.  There is no
    ///   reservation to lose, so none is modelled (nor an interrupt
    ///   between, which was not measured); L1 through its system alias
    ///   at 0x28000000 behaves so too, but selsim models no core access
    ///   there;
    /// - its condition false, nothing happens.
    /// AZ clear is success (Programming Reference, Semaphores: "indicated
    /// by a zero AZ flag"; its spin-lock example and Table 4-20 read it
    /// the other way).  SIMD, other memory, a word-space address and an
    /// unaligned address were not measured and stop the run.
    fn exclusive(&self, instr: &Instruction) -> Result<(Instruction, Option<(bool, bool)>), String> {
        let Instruction::ExclusiveMove {
            width,
            write,
            ureg,
            addr,
            cond,
        } = *instr
        else {
            unreachable!()
        };
        if self.mode1 & MODE1_PEYEN != 0 || self.peyen_lag {
            return Err("an exclusive access in SIMD mode is not modelled (not measured on the board)".into());
        }
        let (bytes, lw) = match width {
            ExWidth::Nw => (4, false),
            ExWidth::Lw => (8, true),
            ExWidth::Sub(w) => (w.bytes(), false),
        };
        let plain = match (width, addr) {
            (ExWidth::Sub(w), _) => Instruction::SubWordMove {
                width: w,
                write,
                ureg,
                addr,
                cond,
            },
            (_, SubAddr::Dag { pm, i_reg, m_reg, post_modify }) => Instruction::UregDagMove {
                pm,
                write,
                ureg,
                i_reg,
                m_reg,
                cond,
                compute: None,
                post_modify,
                lw,
            },
            (_, SubAddr::Abs { addr }) => Instruction::UregAbsAccess {
                pm: false,
                write,
                ureg,
                addr,
                lw,
            },
            (_, SubAddr::Imm { .. }) => return Err("an exclusive access at an immediate offset".into()),
        };
        if !self.cond(cond)? {
            return Ok((plain, None));
        }
        let a = match addr {
            SubAddr::Dag { pm, i_reg, m_reg, post_modify } => {
                let base = if pm { 8 } else { 0 };
                if self.bit_reversed(((i_reg & 7) + base) as usize) {
                    return Err("an exclusive access through I0 or I8 under BR0 or BR8 is not modelled".into());
                }
                let i = self.i[((i_reg & 7) + base) as usize];
                let m = self.m[((m_reg & 7) + base) as usize] as i32 as i64;
                let scale = if matches!(width, ExWidth::Sub(_)) { bytes as i64 } else { self.scale_for(i) };
                if post_modify { i } else { (i as i64 + m * scale) as u32 }
            }
            SubAddr::Abs { addr } => addr,
            SubAddr::Imm { .. } => unreachable!(),
        };
        let what = || format!("an exclusive access to 0x{a:08x}");
        if !is_byte_space(a) {
            return Err(format!("{} by its word address is not modelled (not measured on the board)", what()));
        }
        if a % bytes != 0 {
            return Err(format!("{}, unaligned, is not modelled (not measured on the board)", what()));
        }
        let fabric = match self.phys(a)? {
            Some(p) if (0x0024_0000..0x0040_0000).contains(&p) => false,
            Some(p) if (0x2000_0000..0x2010_0000).contains(&p) => true,
            _ => return Err(format!("{} is not modelled (measured only in L1 and L2 RAM)", what())),
        };
        Ok((plain, Some((fabric, write))))
    }

    /// The address of a byte or short-word access: I, moved by `v` times
    /// the access size after (post-modify) or plus it (pre-modify).
    fn sub_word_address(&mut self, n: usize, v: i32, k: u32, post: bool) -> Result<u32, String> {
        self.dag_wait(n);
        let addr = self.i[n];
        // The I register itself below 0x40000 raises ILADI, whatever the
        // modifier makes of the address (the board, 2026-12-08: `R8 =
        // DM(M3, I3) (BWSE)`, `(BW)`, `(SW)` or a store, I3 0, 4, 0x10000,
        // 0x30000, 0x3FFFC, 0x3FFFE or 0x3FFFF and M3 taking the sum to
        // byte 0x2C20B4, trap ILADI, `R8 = PM(M11, I11) (BW)` with I11
        // 0x3FFFC alike; I3 or I11 0x40000, I3 0x7FFFC, 0x80000, 0x90000,
        // 0x1C0000 or 0x2C0000 do not, nor a word access with I3 0).
        // Masked, the access does not happen: a load gives 0, a store
        // leaves memory as it was, and IRPTL's ILADI latches (the board,
        // 2026-12-08: `BIT CLR IMASK 0x100`, then with I3 0 or 0x10 `R8 =
        // DM(M3, I3) (BWSE)`, `(BW)` or `(SW)` onto byte 0x2C20B5 of
        // 0x11223344 leaves R8 0 from 0x77, IRPTL 0x100; `DM(M3, I3) = R7
        // (BW)` leaves the word 0x11223344; with I3 0x2C20B5 R8 0x33, IRPTL
        // 0).
        self.sub_word_void = addr < 0x4_0000;
        if self.sub_word_void {
            self.iladi(format!("a byte or short-word access through I{n} = 0x{addr:x}, below 0x40000"))?;
        }
        // Under BR0 or BR8 the address is put out reversed and a short
        // word's modifier scaled down, a byte's not (Table 6-2; the
        // board, 2026-12-11: `(BW)` with M0 0x80000000 and `(SW)` with
        // 0x40000000 from the reverse of a word's address step to its
        // next byte and next word).
        let rev = self.bit_reversed(n);
        let step = Self::scaled_mod(rev, true, v, k.trailing_zeros());
        let next = addr as i64 + step;
        if !post {
            return Ok(if rev { (next as u32).reverse_bits() } else { next as u32 });
        }
        let on = self.mode1 & MODE1_CBUFEN != 0 || n == 6 || n == 7;
        let len = if on { Self::scaled_mod(rev, true, self.l[n] as i32, k.trailing_zeros()) } else { 0 };
        self.i[n] = self.wrap(n, addr as i64, next, len);
        Ok(if rev { addr.reverse_bits() } else { addr })
    }

    fn read_sub_word(&mut self, a: u32, k: u32) -> Result<u32, String> {
        let p = self
            .phys(a)?
            .ok_or_else(|| format!("byte or short-word read of the register at 0x{a:08x} is not modelled"))?;
        self.note_block(p);
        if is_l2(p) {
            self.l2_read(p, k, false, Self::L2_READ_LATENCY);
        } else if p >= VOID {
            self.void_read(a, p, k);
        }
        Ok((0..k).fold(0, |v, j| v | (self.peek8(p + j) as u32) << (8 * j)))
    }

    /// A store over the program's own code: the part would run what it
    /// wrote, and selsim runs the instructions it decoded at load, so the
    /// two part ways.  A stack run past its reserve does this.
    fn check_code_store(&self, p: u32, k: u32) -> Result<(), String> {
        let code = &self.prog.code_bytes;
        let i = code.partition_point(|&(_, end)| end <= p);
        match code.get(i) {
            Some(&(start, _)) if start < p + k => Err(format!("store to 0x{p:08x}, which holds code")),
            _ => Ok(()),
        }
    }

    fn write_sub_word(&mut self, a: u32, v: u32, k: u32) -> Result<(), String> {
        if self.log_stores {
            let pc = self.pc;
            self.note(format_args!("store {a:08x} {v:08x} ({k} bytes) pc {pc:x}"));
        }
        if let Some(w) = self.watch_store {
            if a <= w + 3 && w < a + k {
                let n = self.instret;
                self.note(format_args!("store 0x{v:08x} ({k} bytes) to 0x{a:08x} by instruction {n}"));
            }
        }
        let p = self
            .phys_store(a)?
            .ok_or_else(|| format!("byte or short-word write of the register at 0x{a:08x} is not modelled"))?;
        self.check_code_store(p, k)?;
        self.note_block(p);
        if is_l2(p) {
            self.l2_write(p, k);
        }
        for j in 0..k {
            self.poke8(p + j, (v >> (8 * j)) as u8);
        }
        Ok(())
    }

    /// An illegal address space interrupt: the run stops where the board
    /// traps, unless IMASK masks it.
    fn iladi(&mut self, why: String) -> Result<(), String> {
        if self.imask & ILADI != 0 {
            return Err(format!("{why}: ILADI"));
        }
        self.irptl |= ILADI;
        Ok(())
    }

    /// MODIFY(I, v): unscaled unless the (NW)/(SW) form asks, and
    /// circular whatever CBUFEN says.
    /// `Idst = MODIFY(In, v)`: circular per In's B and L.
    fn modify(&mut self, n: usize, dst: usize, v: i32, width: MemWidth) -> Result<(), String> {
        // I7 modified after RFRAME waits as a read of it does: a cycle
        // first at a return address from code in block 1, none from block
        // 0 (callees written by hand, `I7 = MODIFY (I7, 0)`).
        if n == 7 {
            self.frame_read_wait(0x17);
        }
        self.dag_wait(n);
        let addr = self.dag_i(n, dst == n);
        // The space is the reversed I's under BR0 or BR8 (Table 6-2).
        let rev = self.bit_reversed(n);
        let sp = if rev { addr.reverse_bits() } else { addr };
        let s = match width {
            MemWidth::Normal => 1,
            // In long-word or short-word space a normal-word MODIFY
            // raises ILADI (Table 6-12; the data sheet's Table 2 puts L1's
            // long words at 0x40000-0x7FFFF and short words at
            // 0x100000-0x1FFFFF).  Masked, the MODIFY is made unscaled,
            // as one without a width, and IRPTL's ILADI latches (the
            // board, 2026-12-10: `BIT CLR IMASK 0x100`, then `I2 =
            // MODIFY (I3, M3) (NW)` with M3 3 and I3 0x40000, 0x7FFFC,
            // 0x100000 or 0x1FFFFC gives I3 + 3; I3 0x10 or 0x80000 no
            // ILADI, I3 + 3; in byte space I3 + 12).
            MemWidth::Nw if (0x0004_0000..0x0008_0000).contains(&sp) || (0x0010_0000..0x0020_0000).contains(&sp) => {
                self.iladi(format!("(NW) MODIFY of 0x{sp:08x}, in long-word or short-word space"))?;
                1
            }
            MemWidth::Nw => self.scale_for(sp),
            // Outside byte space a short-word MODIFY raises ILADI
            // (Programming Reference, Table 6-12; on the board trap 8),
            // and masked is made unscaled as above (the board,
            // 2026-12-10: `I2 = MODIFY (I3, M3) (SW)`, `I3 = MODIFY (I3,
            // M3) (SW)`, `(I3, 3)` or beside a compute, M3 3, -3 or
            // 0x100000, with I3 0x10, 0x3FFFC, 0x40000, 0x7FFFC, 0x80000,
            // 0x100000, 0x1FFFFC, 0x400000 or 0x1FFFCB52, in ISA and VISA
            // code, SISD and SIMD, in a delayed branch's slot or under a
            // condition that holds: ILADI and I3 + M3; under one that
            // fails nothing; I3 0x200000-0x3FFFFC or from 0x20000000 up
            // to 0xFFFFFFFC no ILADI, I3 + 2 * M3).
            MemWidth::Sw if is_byte_space(sp) => 2,
            MemWidth::Sw => {
                self.iladi(format!("(SW) MODIFY of 0x{sp:08x}, outside byte space"))?;
                1
            }
        };
        // Under BR0 or BR8 a scaled MODIFY tests the space of the reversed
        // I and scales down, a logical shift right (Table 6-2; the board,
        // 2026-12-11: I0 the reverse of byte 0x2C2140, M0 0x20000000:
        // `I0 = MODIFY (I0, M0) (NW)` adds 0x08000000, `(SW)` 0x10000000).
        if rev && width != MemWidth::Normal && is_byte_space(sp) {
            let k = if width == MemWidth::Sw { 1 } else { 2 };
            let len = Self::scaled_mod(true, true, self.l[n] as i32, k);
            self.i[dst] = self.wrap(n, addr as i64, addr as i64 + Self::scaled_mod(true, true, v, k), len);
            return Ok(());
        }
        let len = self.l[n] as i64 * s;
        self.i[dst] = self.wrap(n, addr as i64, addr as i64 + v as i64 * s, len);
        Ok(())
    }

    /// Programming Reference table 4-38: a DAG register loaded from
    /// memory stalls a use in the next instruction four cycles, one
    /// loaded with an immediate none.  The table does not cover a
    /// register transfer.  On the board a transfer stalls four cycles
    /// too, less one per instruction between: `I0 = R3`, `M0 = R4`,
    /// `B0 = R3` or `L0 = R4` before an access through I0 (variants
    /// c0_j_xfer_* of xtest/simcal_mb.py, simcal_mb1.log and _mb2.log).
    const DAG_WRITE_STALL: u64 = 4;
    /// MODE1 or MODE2 written as a register (`set_ureg`).
    const MODE_WRITE_WAIT: u64 = 5;

    /// In a taken delayed branch's slots the cycles the flush loses, which
    /// `flush` charged ahead of them, run out the stall for the target
    /// (xtest/simcal_mb.py set 212, dw_dag*: `I4 = R3` in slot 2, a load
    /// through I4 at the target waits nothing).
    fn dag_write_stall(&self) -> u64 {
        if self.dag_immediate {
            0
        } else {
            Self::DAG_WRITE_STALL.saturating_sub(if self.in_slot { 6 - 2 } else { 0 })
        }
    }

    /// Programming Reference table 4-40: I6 written by CJUMP stalls a use
    /// in the next instruction six cycles, and a read of I6 or I7 after
    /// CJUMP or RFRAME as much.
    const DAG_FRAME_STALL: u64 = 6;
    /// RFRAME's I6 to an address formed from it (see Rframe).
    const RFRAME_I6_STALL: u64 = 3;

    /// A read of I6 or I7 as a register waits out CJUMP and RFRAME
    /// (table 4-40), one of any I or M register a late update of it.
    fn frame_read_wait(&mut self, u: u32) {
        if u == 0x16 || u == 0x17 {
            self.cycles = self.cycles.max(self.frame_ready[(u & 1) as usize]);
        }
        // A read of an I or M register as a register waits for it four
        // cycles less than an address formed from it does: a cycle right
        // after a conditional update under a condition the instruction
        // before set, where an access waits five, nothing after a plain
        // write (the board, 2026-12-08: `R1 = R1 + R2; IF EQ R9 = DM(I0,
        // M1)`, run or not, `IF EQ MODIFY (I0, M1)`, `IF EQ I0 = R4` or
        // `IF EQ M1 = R4`, then `I1 = I0`, `R12 = I0`, `R12 = M1` or `PM(I8,
        // M8) = I0` one cycle; with a NOP between, none).
        if matches!((u >> 4) & 0xF, 1 | 2) {
            let k = (u & 15) as usize + if (u >> 4) & 0xF == 2 { 16 } else { 0 };
            self.cycles = self.cycles.max(self.dag_ready[k].saturating_sub(Self::DAG_WRITE_STALL));
        }
    }

    /// DAG register `k` (I0-I15, then M0-M15) was written by the
    /// instruction running now; a use `stall` cycles or fewer later waits.
    fn dag_written(&mut self, k: usize, stall: u64) {
        self.dag_ready[k] = self.cycles + 1 + stall;
        self.dag_written_at[k] = self.instret;
    }

    /// An address about to be formed from DAG register `k` waits for it.
    /// The wait holds the address stage, so an L2 read the instruction
    /// makes goes out that much later too: on the board a read through
    /// I4 right after `I4 = R3` pays both in full (xtest/simcal_mb.py
    /// set 5, c0_cld_l2; for a write the same set, c0_cst_l2, is not
    /// explained either way).
    fn dag_wait(&mut self, k: usize) {
        self.addr_ready = self.addr_ready.max(self.dag_ready[k]);
        if self.dag_ready[k] > self.cycles {
            let wait = self.dag_ready[k] - self.cycles;
            self.cycles += wait;
            self.dag_held += wait;
            self.dag_waited_on = self.dag_waited_on.max(self.dag_written_at[k]);
        }
    }

    /// The DAG register `ureg` names, as `dag_ready` indexes them.
    fn dag_index(ureg: u32) -> Option<usize> {
        let n = (ureg & 15) as usize;
        match (ureg >> 4) & 0xF {
            1 | 3 | 4 => Some(n),
            2 => Some(16 + n),
            _ => None,
        }
    }

    /// A DAG register that an operation under condition `cond` writes or
    /// post-modifies, run or not, is ready for another DAG operation seven
    /// cycles after the instruction that set the condition at the
    /// earliest (Programming Reference table 4-38, rows 2 and 3; on the
    /// board an access through I0 waits five cycles after `COMP; IF EQ R0 =
    /// DM (I0, M5)`, two with three instructions between the compare and
    /// the access, one with four between the access and the use;
    /// `IF EQ I4 = R3` right after the compare stalls a use five cycles,
    /// after a NOP four: xtest/simcal_mb.py sets 229, 239 and 240).
    fn cond_dag_update(&mut self, cond: u8, k: usize) {
        const COND_TO_DAG: u64 = 7;
        if cond == 31 {
            return;
        }
        // TF's flag is BIT TST's, dated a cycle early for a branch's wait
        // (BitOp), SF and the FLAG inputs none (the board, 2026-12-08:
        // after `R1 = R1 + R5` or `R1 = LSHIFT R1 BY R5`, `IF SF R9 =
        // DM(I0, M1)`, `IF FLAG0_IN` or `IF TF` alike, then `DM(I0, M1) =
        // R11` waits nothing; after `BIT TST ASTATX 0x4`, `IF TF` five
        // cycles).
        let c = match cond & 15 {
            13 => Some(self.flags_cycle[FLAGS_BTF] + 1),
            9..=12 | 14 => None,
            _ => Self::cond_flags(cond).iter().map(|&g| self.flags_cycle[g]).max(),
        };
        if let Some(c) = c {
            self.dag_ready[k] = self.dag_ready[k].max(c + COND_TO_DAG);
        }
    }

    /// A conditional write of DAG register `ureg` that does not run stalls
    /// a use as one that runs does (sets 229 and 240: skipped, `IF EQ I4 =
    /// R3`, `IF EQ I4 = DM (M5, I5)` and `IF EQ M0 = R4`).
    fn cond_dag_write_not_run(&mut self, cond: u8, ureg: u32) {
        if let Some(k) = Self::dag_index(ureg) {
            self.dag_written(k, self.dag_write_stall());
            self.cond_dag_update(cond, k);
        }
    }

    /// A conditional access whose condition fails forms its address all
    /// the same, through I register `n` moved by `modv` before if not
    /// `post`: it waits for the register and takes the block it would
    /// read or write from the fetch, or the PM bus (sets 238 and 239: a
    /// load or store from the code's block that does not run costs a cycle
    /// as one that runs does, one from another block none).
    fn access_not_run(&mut self, cond: u8, n: usize, modv: i32, post: bool, write: bool) {
        self.dag_wait(n);
        let a = self.i[n];
        let a = if post { a } else { (a as i64 + modv as i64 * self.scale_for(a)) as u32 };
        self.skipped_at(cond, a, write);
        if post {
            self.cond_dag_update(cond, n);
        }
    }

    fn skipped_at(&mut self, cond: u8, a: u32, write: bool) {
        if let Ok(Some(p)) = self.phys(self.implicit(a)) {
            self.note_block(p);
            if is_l2(p) {
                self.cond_l2_wait(cond, write, false);
            }
        }
    }

    fn cond_store_wait(&mut self, cond: u8, a: u32) {
        if cond != 31 && matches!(self.phys(self.implicit(a)), Ok(Some(p)) if is_l2(p)) {
            self.cond_l2_wait(cond, true, true);
        }
    }

    /// A conditional store to L2 right after the instruction that set its
    /// condition waits two cycles, run or not, one with an instruction
    /// between none; a load that does not run waits for the condition
    /// three cycles after it was set (xtest/simcal_mb.py set 241,
    /// st_l2_g* and ld_l2_g*; a load that runs waits nothing more).
    fn cond_l2_wait(&mut self, cond: u8, write: bool, run: bool) {
        if write {
            if self.cond_set_just_before(cond) {
                self.cycles += 2;
            }
        } else if !run && cond != 31 {
            if let Some(c) = Self::cond_flags(cond).iter().map(|&g| self.flags_cycle[g]).max() {
                self.cycles = self.cycles.max(c + 3);
            }
        }
    }

    /// A load through index register `n`.  With MODE1's BDCST1 (for I1) or
    /// BDCST9 (for I9) set, a data or S register takes the word and so
    /// does its complement, in SISD as in SIMD, where PEy's half reads the
    /// named word too, not the next, and writes the complement in its own
    /// turn (Programming Reference, Broadcast Load Mode; on the board,
    /// xtest/cases probe 2026-10-25).
    fn load_via(&mut self, n: usize, ureg: u32, addr: u32, lw: bool) -> Result<(), String> {
        self.l2_pm = n >= 8;
        let r = self.load_via_bus(n, ureg, addr, lw);
        self.l2_pm = false;
        r
    }

    fn load_via_bus(&mut self, n: usize, ureg: u32, addr: u32, lw: bool) -> Result<(), String> {
        // A load right after a MODE1 write sees the old BDCST bits (the
        // board, 2026-12-07: `BIT SET MODE1 BDCST1` and a load through I1
        // right after it does not broadcast; one a NOP later does).
        let mode1 = self.mode1c();
        let broadcast = (n == 1 && mode1 & MODE1_BDCST1 != 0) || (n == 9 && mode1 & MODE1_BDCST9 != 0);
        if !broadcast || lw || !is_complemented(ureg) {
            return self.load_ureg(ureg, addr, lw);
        }
        let pey = std::mem::replace(&mut self.pey, false);
        let w = self.read32(addr);
        self.pey = pey;
        let w = w?;
        self.set_ureg(ureg, w)?;
        if !self.simd {
            let other = if ureg < 0x10 { 0x50 | ureg } else { ureg & 0xF };
            self.set_ureg(other, w)?;
        }
        Ok(())
    }

    fn load_ureg(&mut self, ureg: u32, addr: u32, lw: bool) -> Result<(), String> {
        if (ureg >> 4) & 0xF == 1 && self.pm_store_at + 2 >= self.instret && self.pm_store_at < self.instret {
            self.pm_store_load[(ureg & 15) as usize] = self.instret;
        }
        let w = self.read32(addr)?;
        if lw {
            let w2 = self.read32(addr + if is_byte_space(addr) { 4 } else { 1 })?;
            // A data register pair of either PE: R or, as the
            // Programming Reference has `S0 = DM(I0, M0) (LW)`, S.
            if (ureg >> 4) & 0xF != 0 && (ureg >> 4) & 0xF != 5 {
                return Err("(LW) load into a non-data register".into());
            }
            self.set_ureg(ureg & !1, w)?;
            return self.set_ureg(ureg | 1, w2);
        }
        self.set_ureg(ureg, w)
    }

    fn store_value(&mut self, ureg: u32) -> Result<u32, String> {
        self.frame_read_wait(ureg);
        self.sysreg_read_wait(ureg);
        self.ureg(ureg)
    }

    /// Programming Reference table 4-43: a read of FADDR, DADDR, PCSTK,
    /// PCSTKP, LCNTR, MODE1, FLAGS, ASTATx/y, STKYx/y, IRPTL, IMASKP or
    /// MODE1STK stalls a cycle, as does any access of TPERIOD or TCOUNT and
    /// a read of IMASK, USTAT1-4, MMASK or MODE2 the instruction after one
    /// wrote it (on the board too for ASTAT and MODE1: xtest/simcal_mb.py
    /// set 3, c0_j_astat_read and c0_j_mode1_read).  A read of CURLCNTR
    /// stalls a cycle too (the board, 2026-12-12, by EMUCLK: in straight
    /// code, after a loop and on every pass in one; item 57).
    fn sysreg_read_wait(&mut self, u: u32) {
        let u = u & 0xFF;
        if (0x76..=0x79).contains(&u) {
            self.stat_read_at = self.instret;
        }
        let always = matches!(u, 0x60 | 0x61 | 0x64 | 0x65 | 0x67 | 0x68 | 0x6E | 0x6F | 0x72 | 0x75..=0x7A | 0x7C | 0x7D);
        let written = matches!(u, 0x70 | 0x71 | 0x73 | 0x74 | 0x7B | 0x7E | 0x7F)
            && self.sysreg_written == Some((u, self.instret.wrapping_sub(1)));
        // Not right after a status push or pop, whose own wait covers it
        // (the board, 2026-12-08: `POP STS; R10 = ASTATX` and `PUSH STS;
        // R10 = STKYX` take what `POP STS; NOP` does).
        if (always || written) && self.sts_op_at.wrapping_add(1) != self.instret {
            self.cycles += 1;
        }
    }

    // ------------------------------------------------------------------
    // Compute
    // ------------------------------------------------------------------

    fn rnd_bits(&self) -> u32 {
        if self.mode1c() & MODE1_RND32 != 0 {
            23
        } else {
            31
        }
    }

    fn trunc_mode(&self) -> bool {
        self.mode1c() & MODE1_TRUNCATE != 0
    }

    fn set_fixed(&mut self, rn: u32, v: u32, ac: bool, av: bool) {
        // A branch's compute, its own LT aside, leaves flags whose LT
        // takes MODE1's ALUSAT as it stands, a write just before
        // included (the board, 2026-12-07: `BIT SET MODE1 ALUSAT; IF NOT
        // TRUE JUMP (PC, 1), R10 = R11 + R15` wrapping, then `IF GE R0 =
        // PASS R5` runs, after a plain add it does not).
        let m = if self.in_branch || self.cond_as_branch { self.mode1 } else { self.mode1c() };
        // Each element's flags carry their own: PEx's conditional
        // compute does not retag the flags PEy's condition tests (the
        // board, 2026-12-07: in SIMD after `PUSH STS; POP STS`, `R14 = R5
        // + R4, R13 = R5 - R4` wrapping in both, then `IF LT R9 = PASS
        // R8` true in PEx leaves S9 by PEy's ALUSAT off).
        let tag = (self.instret, m & MODE1_ALUSAT != 0);
        self.alu_sat_at[usize::from(self.pey)] = tag;
        self.bsat = tag.1;
        self.bsat_cyc = Some(self.board_cycles());
        self.bsat_at = u64::MAX - 1;
        self.set_rf(rn, v);
        self.astat.az = v == 0;
        self.astat.an = v >> 31 != 0;
        self.astat.ac = ac;
        self.astat.av = av;
        self.astat.ai = false;
        self.astat.as_ = false;
        self.astat.af = false;
        self.producers[(rn & 15) as usize] = Producer {
            at: self.instret,
            fp_compute: false,
            mul: false,
            cond: false,
            compute: true,
            dp_late: false,
        };
    }

    fn add_flags(x: u32, y: u32, cin: u32) -> (u32, bool, bool) {
        let wide = x as u64 + y as u64 + cin as u64;
        let r = wide as u32;
        let c = wide >> 32 != 0;
        let v = ((x ^ r) & (y ^ r)) >> 31 != 0;
        (r, c, v)
    }

    fn alu(&mut self, op: &AluOp) -> Result<(), String> {
        use AluOp::*;
        // An AC condition the instruction before read from an ASTAT
        // written just before it is a conditional add's carry in, not
        // ASTAT's AC: `ASTATX = R8; IF AC R2 = R9 + R10; IF AC R0 = R9 +
        // CI` with R8's AC set adds the AC before the write (the board,
        // 2026-12-07; with `IF EQ` for the middle condition, or with the
        // add unconditional, the AC written).
        // Not the AC that condition saw: the compute's own if it ran, and
        // if it did not, as above, else ASTAT's (the board, 2026-12-12: A
        // 0 with ASTAT's AC clear, `BIT SET ASTATX 0x8` or `ASTATX = R1`,
        // `IF NOT AC R13 = -R8` run or `IF AC R2 = R9 + R10` not, then `IF
        // GE R3 = R12 + R15 + CI` adds 1; with `BIT CLR` and `IF AC R13 =
        // -R8`, neither way, 0; insn_fuzz seed 777858).
        let ci = match self.ac_other[usize::from(self.pey)] {
            Some((at, ac, ..)) if at + 1 == self.instret && self.cond_tested.get() == self.instret => ac,
            _ => self.astat.ac,
        } as u32;
        let (lx, ly) = match *op {
            Add { rx, ry, .. } | Sub { rx, ry, .. } | AddCi { rx, ry, .. } | SubCi { rx, ry, .. } | Avg { rx, ry, .. }
            | Comp { rx, ry } | CompU { rx, ry } | And { rx, ry, .. } | Or { rx, ry, .. } | Xor { rx, ry, .. }
            | Min { rx, ry, .. } | Max { rx, ry, .. } | Clip { rx, ry, .. } => (self.rf(rx), self.rf(ry)),
            Pass { rx, .. } | Neg { rx, .. } | PassCi { rx, .. } | PassCiMinus1 { rx, .. } | Inc { rx, .. } | Dec { rx, .. }
            | Abs { rx, .. } | Not { rx, .. } => (self.rf(rx), 0),
        };
        match *op {
            Add { rn, rx, ry } => {
                let (r, c, v) = Self::add_flags(self.rf(rx), self.rf(ry), 0);
                self.set_alu(rn, r, c, v);
            }
            Sub { rn, rx, ry } => {
                let (r, c, v) = Self::add_flags(self.rf(rx), !self.rf(ry), 1);
                self.set_alu(rn, r, c, v);
            }
            AddCi { rn, rx, ry } => {
                let (r, c, v) = Self::add_flags(self.rf(rx), self.rf(ry), ci);
                self.set_alu(rn, r, c, v);
            }
            SubCi { rn, rx, ry } => {
                let (r, c, v) = Self::add_flags(self.rf(rx), !self.rf(ry), ci);
                self.set_alu(rn, r, c, v);
            }
            Avg { rn, rx, ry } => {
                // Halved to nearest even, or down under TRUNC (the board,
                // 2026-12-07: 3/2 is 2, -1/2 is 0; RND32 does nothing).
                let s = self.rf(rx) as i32 as i64 + self.rf(ry) as i32 as i64;
                let (_, c, _) = Self::add_flags(self.rf(rx), self.rf(ry), 0);
                // A rounding up that carries out of the 32 bits sets AC
                // too (-1/2 is 0 with AC).
                let h = s >> 1;
                let up = s & 1 != 0 && h & 1 != 0 && !self.trunc_mode();
                let c = c || (up && h as u32 == 0xFFFF_FFFF);
                let h = if up { h + 1 } else { h };
                self.set_fixed(rn, h as u32, c, false);
            }
            Comp { rx, ry } | CompU { rx, ry } => {
                let (x, y) = (self.rf(rx), self.rf(ry));
                let lt = if matches!(op, Comp { .. }) {
                    (x as i32) < (y as i32)
                } else {
                    x < y
                };
                self.compare_flags(x == y, lt, false);
            }
            Pass { rn, rx } => {
                let v = self.rf(rx);
                self.set_fixed(rn, v, false, false);
            }
            Neg { rn, rx } => {
                let (r, c, v) = Self::add_flags(0, !self.rf(rx), 1);
                self.set_alu(rn, r, c, v);
            }
            PassCi { rn, rx } => {
                let (r, c, v) = Self::add_flags(self.rf(rx), 0, ci);
                self.set_alu(rn, r, c, v);
            }
            PassCiMinus1 { rn, rx } => {
                let (r, c, v) = Self::add_flags(self.rf(rx), 0xFFFF_FFFF, ci);
                self.set_alu(rn, r, c, v);
            }
            Inc { rn, rx } => {
                let (r, c, v) = Self::add_flags(self.rf(rx), 1, 0);
                self.set_alu(rn, r, c, v);
            }
            Dec { rn, rx } => {
                let (r, c, v) = Self::add_flags(self.rf(rx), 0xFFFF_FFFF, 0);
                self.set_alu(rn, r, c, v);
            }
            Abs { rn, rx } => {
                let x = self.rf(rx);
                let neg = (x as i32) < 0;
                let r = (x as i32).wrapping_abs() as u32;
                self.set_alu(rn, r, false, x == 0x8000_0000);
                self.astat.as_ = neg;
            }
            And { rn, rx, ry } => {
                let v = self.rf(rx) & self.rf(ry);
                self.set_fixed(rn, v, false, false);
            }
            Or { rn, rx, ry } => {
                let v = self.rf(rx) | self.rf(ry);
                self.set_fixed(rn, v, false, false);
            }
            Xor { rn, rx, ry } => {
                let v = self.rf(rx) ^ self.rf(ry);
                self.set_fixed(rn, v, false, false);
            }
            Not { rn, rx } => {
                let v = !self.rf(rx);
                self.set_fixed(rn, v, false, false);
            }
            Min { rn, rx, ry } => {
                let v = (self.rf(rx) as i32).min(self.rf(ry) as i32) as u32;
                self.set_fixed(rn, v, false, false);
            }
            Max { rn, rx, ry } => {
                let v = (self.rf(rx) as i32).max(self.rf(ry) as i32) as u32;
                self.set_fixed(rn, v, false, false);
            }
            Clip { rn, rx, ry } => {
                let x = self.rf(rx) as i32 as i64;
                let lim = (self.rf(ry) as i32 as i64).abs();
                let v = x.clamp(-lim, lim) as i32 as u32;
                self.set_fixed(rn, v, false, false);
            }
        }
        // The adder's two outputs (glitch_track): the result, a compare's
        // difference, and the difference beside it (the board,
        // 2026-12-07: after `R13 = R2 + R3` the sum and R2 - R3, after
        // `R13 = R2 + R3 + CI` R2 - R3 + CI - 1, after `(R2 + R3)/2`
        // (R2 - R3)/2, after `R2 + 1` R2 - 1, after a one-operand
        // operation its result twice).
        let first = match *op {
            Comp { .. } | CompU { .. } => lx.wrapping_sub(ly),
            Add { rn, .. } | Sub { rn, .. } | AddCi { rn, .. } | SubCi { rn, .. } | Avg { rn, .. } | Pass { rn, .. }
            | Neg { rn, .. } | PassCi { rn, .. } | PassCiMinus1 { rn, .. } | Inc { rn, .. } | Dec { rn, .. } | Abs { rn, .. }
            | And { rn, .. } | Or { rn, .. } | Xor { rn, .. } | Not { rn, .. } | Min { rn, .. } | Max { rn, .. }
            | Clip { rn, .. } => self.rf(rn),
        };
        let second = match *op {
            AddCi { .. } => lx.wrapping_sub(ly).wrapping_add(ci).wrapping_sub(1),
            Avg { .. } => ((lx as i32 as i64 - ly as i32 as i64) >> 1) as u32,
            Inc { .. } => lx.wrapping_sub(1),
            Dec { .. } => lx.wrapping_add(1),
            Pass { .. } | Neg { .. } | PassCi { .. } | PassCiMinus1 { .. } | Abs { .. } | Not { .. } => first,
            _ => lx.wrapping_sub(ly),
        };
        self.alu_latch = (first, second);
        self.alu_latch_at = self.instret;
        if self.astat.av {
            self.stky |= STKY_AOS;
        }
        Ok(())
    }

    /// A fixed-point ALU result that may have overflowed: with ALUSAT the
    /// largest number of the true result's sign, the opposite of the
    /// wrapped one's (Programming Reference, Rn = Rx + Ry).
    fn set_alu(&mut self, rn: u32, r: u32, c: bool, v: bool) {
        let r = if v && self.mode1c() & MODE1_ALUSAT != 0 {
            if r >> 31 != 0 { 0x7FFF_FFFF } else { 0x8000_0000 }
        } else {
            r
        };
        self.set_fixed(rn, r, c, v);
    }

    fn compare_flags(&mut self, eq: bool, lt: bool, af: bool) {
        self.astat.az = eq;
        self.astat.ai = false;
        self.astat.an = lt;
        self.astat.ac = false;
        self.astat.av = false;
        self.astat.as_ = false;
        self.astat.af = af;
        let gt = !eq && !lt;
        self.astat.cacc = (self.astat.cacc >> 1) | ((gt as u8) << 7);
    }

    /// A fixed-point result of the float ALU is as late as a float one
    /// (`Fix`): the next compute reading it waits a cycle.  So LOGB's and
    /// MANT's (the board, 2026-12-08: `R10 = LOGB F9` or `R10 = MANT F9`,
    /// then an add, a shift, a multiply or a float add reading R10, 4
    /// cycles between EMUCLK reads, 3 with a NOP in its place).
    fn fp_fixed_result(&mut self, rn: u32) {
        self.producers[(rn & 15) as usize] = Producer {
            at: self.instret,
            fp_compute: true,
            mul: false,
            cond: false,
            compute: true,
            dp_late: false,
        };
    }

    /// The all-ones result FIX, TRUNC, LOGB and MANT give for a NaN or a
    /// value FIX cannot hold: 40 bits, the low eight clear under RND32
    /// (the board, 2026-12-08: `PX = R0` after `R0 = TRUNC F12` of a NaN,
    /// an infinity or 2^32, FIX, BY, LOGB and MANT of a NaN; insn_fuzz
    /// seed 318483687).
    fn ones40(&self) -> u64 {
        if self.mode1c() & MODE1_RND32 != 0 {
            0xFFFF_FFFF << 8
        } else {
            MASK40
        }
    }

    /// The NaN a float result of `frac_bits` fraction bits is (`set_float_exact`).
    fn nan40(&self, frac_bits: u32) -> u64 {
        if frac_bits < 31 || self.mode1c() & MODE1_RND32 != 0 {
            fp::NAN40 & !0xFF
        } else {
            fp::NAN40
        }
    }

    /// Write a float ALU result: round, flag, place.
    fn set_float(&mut self, rn: u32, x: f64, ai: bool, frac_bits: u32) {
        self.set_float_exact(rn, x, 0.0, ai, frac_bits);
    }

    /// The same for a result x + err, err what f64 lost of it.
    fn set_float_exact(&mut self, rn: u32, x: f64, err: f64, ai: bool, frac_bits: u32) {
        // A NaN rounded to 32 bits, by RND or under RND32 whatever the
        // operation, has its low eight bits clear (the board, 2026-12-08:
        // `PX = R15` after `F15 = F15 + F11`, `PASS`, `ABS`, `MAX`, `RND`
        // of a NaN; insn_fuzz seed 1896799137).
        let (r, fl) = if ai {
            (self.nan40(frac_bits), fp::RoundFlags::default())
        } else {
            fp::from_f64_exact(x, err, frac_bits, self.trunc_mode())
        };
        self.fp_under = (fl.zero || fl.tiny) && x != 0.0;
        self.set_r40(rn, r);
        self.astat.az = fl.zero || (!ai && r & 0x7F_FFFF_FFFF == 0);
        self.astat.an = !ai && r >> 39 != 0;
        self.astat.av = fl.overflow;
        self.astat.ai = ai;
        self.astat.ac = false;
        self.astat.as_ = false;
        self.astat.af = true;
        self.producers[(rn & 15) as usize] = Producer {
            at: self.instret,
            fp_compute: true,
            mul: false,
            cond: false,
            compute: true,
            dp_late: false,
        };
    }

    /// A float ALU operation and its sticky flags: AVS and AIS for AV and
    /// AI, AUS for AZ after the operations that can underflow and, for a
    /// conversion to fixed point, for an operand between -1 and 1 but not
    /// 0 (Programming Reference, chapter 20, each operation's STKYx/y).
    fn falu(&mut self, op: &FaluOp) -> Result<(), String> {
        use FaluOp::*;
        let fix_under = match *op {
            Fix { rx, .. } | Trunc { rx, .. } => Some((rx, 0)),
            FixBy { rx, ry, .. } | TruncBy { rx, ry, .. } => Some((rx, self.rf(ry) as i32)),
            _ => None,
        }
        .is_some_and(|(rx, k)| {
            let x = fp::to_f64(self.fin(rx)) * 2f64.powi(k.clamp(-400, 400));
            x != 0.0 && x.abs() < 1.0
        });
        self.fp_under = false;
        self.falu_op(op)?;
        let under = match op {
            Add { .. } | Sub { .. } | AbsAdd { .. } | AbsSub { .. } | Avg { .. } | Scalb { .. }
            | Float { .. } | FloatBy { .. } | Recips { .. } => self.fp_under,
            _ => fix_under,
        };
        self.stky |= if under { STKY_AUS } else { 0 }
            | if self.astat.av { STKY_AVS } else { 0 }
            | if self.astat.ai { STKY_AIS } else { 0 };
        Ok(())
    }

    fn falu_op(&mut self, op: &FaluOp) -> Result<(), String> {
        use FaluOp::*;
        let fx = |m: &Self, r: u32| fp::to_f64(m.fin(r));
        let nan = |m: &Self, r: u32| fp::is_nan(m.fin(r));
        let nb = self.rnd_bits();
        match *op {
            Add { rn, rx, ry } | Sub { rn, rx, ry } | Avg { rn, rx, ry } | AbsAdd { rn, rx, ry }
            | AbsSub { rn, rx, ry } => {
                let (x, y) = (fx(self, rx), fx(self, ry));
                let sub = matches!(op, Sub { .. } | AbsSub { .. });
                // The sum is exact before it is rounded: what f64 drops of
                // it decides a truncation or a tie (the board, 2026-12-07:
                // under TRUNC -2345.23 + 9.4e-38 is a step nearer 0).
                let (mut v, mut err) = fp::two_sum(x, if sub { -y } else { y });
                if matches!(op, Avg { .. }) {
                    v /= 2.0;
                    err /= 2.0;
                }
                if matches!(op, AbsAdd { .. } | AbsSub { .. }) && v.is_sign_negative() {
                    v = -v;
                    err = -err;
                }
                let ai = nan(self, rx) || nan(self, ry) || v.is_nan();
                // The halved sum below the normal range is a zero, even
                // where it would round up to the smallest normal (the
                // board, 2026-12-07: under RND32 (F1 + F2)/2 with F1
                // 0x80FFFFFF and F2 0 is -0 with AZ and AUS; a product
                // that rounds so keeps it).
                let tiny = matches!(op, Avg { .. }) && !ai && v != 0.0 && v.abs() < f64::from(f32::MIN_POSITIVE);
                if tiny {
                    v = if v.is_sign_negative() { -0.0 } else { 0.0 };
                    err = 0.0;
                }
                self.set_float_exact(rn, v, err, ai, nb);
                self.fp_under |= tiny;
            }
            Comp { rx, ry } => {
                let (x, y) = (fx(self, rx), fx(self, ry));
                let ai = nan(self, rx) || nan(self, ry);
                self.compare_flags(!ai && x == y, !ai && x < y, true);
                self.astat.ai = ai;
            }
            Pass { rn, rx } | Neg { rn, rx } | Abs { rn, rx } | Rnd { rn, rx } => {
                let x = fx(self, rx);
                let v = match op {
                    Neg { .. } => -x,
                    Abs { .. } => x.abs(),
                    _ => x,
                };
                let bits = if matches!(op, Rnd { .. }) { 23 } else { 31 };
                let ai = nan(self, rx);
                self.set_float(rn, v, ai, bits);
                if matches!(op, Abs { .. }) {
                    self.astat.as_ = x.is_sign_negative();
                }
            }
            // Rounded as the mode says, which only a result below FLT_MIN
            // feels: (2 - 2^-23) * 2^-127 is FLT_MIN under RND32
            // (cctest_scalb_logb_edges).
            // The new exponent keeps eight bits: one that underflows to
            // a multiple of 256 below the range is the denormal boundary's,
            // whatever k's high bits, and rounds there (the board,
            // 2026-12-07: under RND32 -1.99999988 * 2^64 SCALB by
            // 0xB1869A41, 0x80000041 or -191 - 15 * 256 is -FLT_MIN, AZ clear;
            // by -192 or 0xB1869A40 -0; a mantissa not all ones -0).
            Scalb { rn, rx, ry } => {
                let x = fx(self, rx);
                let k = self.rf(ry) as i32;
                let ai = nan(self, rx);
                let e = ((self.fin(rx) >> 31) & 0xFF) as i64;
                let s = e + i64::from(k);
                let k = if (1..255).contains(&e) && s <= 0 && s % 256 == 0 { -(e as i32) } else { k };
                self.set_float(rn, x * 2f64.powi(k.clamp(-400, 400)), ai, nb);
            }
            // The fraction with its hidden 1, an infinity's with AV, a
            // NaN's all ones with AI and AS clear, a zero's or a
            // denormal's 0; AS the sign, AF set (the board, 2026-12-07).
            Mant { rn, rx } => {
                let r = self.fin(rx);
                let exp = (r >> 31) & 0xFF;
                let nan = fp::is_nan(r);
                let v = if nan {
                    0xFFFF_FFFF
                } else if exp == 0 {
                    0
                } else {
                    (1u32 << 31) | ((r & 0x7FFF_FFFF) as u32)
                };
                self.set_fixed(rn, v, false, !nan && exp == 0xFF);
                if nan {
                    self.set_r40(rn, self.ones40());
                }
                let a = &mut self.astat;
                (a.as_, a.an, a.ai, a.af) = (!nan && r >> 39 != 0, false, nan, true);
                self.fp_fixed_result(rn);
            }
            // A NaN's is all ones with AI; an infinity's +infinity, a
            // zero's or a denormal's -infinity, both with AV, or under
            // ALUSAT the largest number of that sign (Programming
            // Reference, RN = LOGB FX; the board, 2026-12-07, for the
            // flags: AN for a zero's, AZ never).
            Logb { rn, rx } => {
                let r = self.fin(rx);
                let exp = ((r >> 31) & 0xFF) as i32;
                let sat = self.mode1c() & MODE1_ALUSAT != 0;
                if exp == 0 || exp == 0xFF {
                    let nan = fp::is_nan(r);
                    let (v, neg) = if nan {
                        (0xFFFF_FFFF, false)
                    } else if exp == 0xFF {
                        (if sat { 0x7FFF_FFFF } else { 0x7F80_0000 }, false)
                    } else {
                        (if sat { 0x8000_0000 } else { 0xFF80_0000 }, true)
                    };
                    self.set_rf(rn, v);
                    if nan {
                        self.set_r40(rn, self.ones40());
                    }
                    let a = &mut self.astat;
                    (a.az, a.an, a.av, a.ai, a.ac, a.as_) = (false, neg, !nan, nan, false, false);
                } else {
                    self.set_fixed(rn, (exp - 127) as u32, false, false);
                }
                self.astat.af = true;
                self.fp_fixed_result(rn);
            }
            Recips { rn, rx } | Rsqrts { rn, rx } => {
                let x = fx(self, rx);
                let recip = matches!(op, Recips { .. });
                let seed = if recip { seed_recip(x) } else { seed_rsqrt(x) };
                let ai = nan(self, rx) || (!recip && x < 0.0);
                self.set_float(rn, seed, ai, 31);
                if x == 0.0 {
                    self.astat.av = true;
                }
                // A reciprocal too small for a normal is a flushed underflow,
                // AUS (the board, 2026-12-07: RECIPS of a value near the top
                // of the range).
                if recip && x.is_finite() && x != 0.0 && self.r40(rn) & 0x7F_FFFF_FFFF == 0 {
                    self.fp_under = true;
                }
            }
            Fix { rn, rx } | Trunc { rn, rx } | FixBy { rn, rx, .. } | TruncBy { rn, rx, .. } => {
                let scale = match op {
                    FixBy { ry, .. } | TruncBy { ry, .. } => self.rf(*ry) as i32,
                    _ => 0,
                };
                let x = fx(self, rx) * 2f64.powi(scale.clamp(-400, 400));
                // TRUNC BY a scale below -256 rounds down, as FIX under
                // TRUNC does (the board, 2026-12-07: -1.0 BY -257 is -1,
                // BY -256 is 0).
                let trunc = matches!(op, Trunc { .. }) || matches!(op, TruncBy { .. } if scale >= -256);
                let floor = matches!(op, TruncBy { .. }) && scale < -256;
                let v = if trunc {
                    x.trunc()
                } else if floor || self.trunc_mode() {
                    x.floor()
                } else {
                    let f = x.floor();
                    let d = x - f;
                    if d > 0.5 || (d == 0.5 && (f as i64) & 1 == 1) {
                        f + 1.0
                    } else {
                        f
                    }
                };
                // A NaN gives all ones with AI; an infinity or a result
                // that does not fit gives all ones with AV and AI, or
                // under ALUSAT the largest number of its sign with AV
                // (Programming Reference, RN = FIX FX; the board,
                // 2026-12-07: -2^31 fits, no AV).
                let over = x.is_infinite() || !(-2147483648.0..2147483648.0).contains(&v);
                if nan(self, rx) || over {
                    let nan = nan(self, rx);
                    let sat = !nan && self.mode1c() & MODE1_ALUSAT != 0;
                    let neg = sat && x < 0.0;
                    if sat {
                        self.set_rf(rn, if neg { 0x8000_0000 } else { 0x7FFF_FFFF });
                    } else {
                        self.set_r40(rn, self.ones40());
                    }
                    let a = &mut self.astat;
                    (a.az, a.an, a.av, a.ai, a.ac, a.as_, a.af) = (false, neg, !nan, !sat, false, false, true);
                } else {
                    self.set_fixed(rn, v as i64 as u32, false, false);
                    self.astat.af = true;
                }
                // A fixed-point result from the float ALU is as late as a
                // float one: on the board a compute, or a move into a DAG
                // register, reading it in the next instruction waits a
                // cycle, a store of it does not (xtest/simcal_mb.py set
                // 100, fx_trunc_*: 4 cycles, 3 for the store or a register
                // not written; cctest_tf_f32_to_ui32 takes that pair 317
                // times).
                self.producers[(rn & 15) as usize] = Producer {
                    at: self.instret,
                    fp_compute: true,
                    mul: false,
                    cond: false,
                    compute: true,
                    dp_late: false,
                };
            }
            Float { rn, rx } | FloatBy { rn, rx, .. } => {
                let scale = match op {
                    FloatBy { ry, .. } => self.rf(*ry) as i32,
                    _ => 0,
                };
                let x = self.rf(rx) as i32 as f64 * 2f64.powi(scale.clamp(-400, 400));
                // FLOAT keeps 40 bits, RND32 or not, as the PRM says: any
                // 32-bit integer whole (the board, 2026-12-08: under RND32
                // `F8 = FLOAT R4` leaves F8's low eight bits 0x34, which
                // `PX = R8` shows in PX1 and a multiply reads once RND32
                // is cleared).  Under RND32 the operands that read it see
                // 32 bits (`fin`), so `(float)2147483647` stores 0x4EFFFFFF
                // and an `RND` after it changes nothing (xtest
                // cctest_int_to_float_rounding).
                let (r, fl) = fp::from_f64(x, 31, true);
                // An overflow is an infinity unless TRUNC, then the
                // largest number (the board, 2026-12-07: FLOAT 0x80000001
                // BY 0x1164EF66 is -Inf, 0xFF7FFFFF under TRUNC).
                let r = if fl.overflow && !self.trunc_mode() { r & 1 << 39 | 0xFF << 31 } else { r };
                self.set_r40(rn, r);
                self.astat.az = fl.zero;
                self.astat.an = r >> 39 != 0;
                // FLOAT BY a scale past the exponent's range overflows
                // (the board, 2026-12-07: AV and AVS).
                self.astat.av = fl.overflow;
                self.fp_under = fl.zero && x != 0.0;
                self.astat.ai = false;
                self.astat.ac = false;
                self.astat.as_ = false;
                self.astat.af = true;
                self.producers[(rn & 15) as usize] = Producer {
                    at: self.instret,
                    fp_compute: true,
                    mul: false,
                    cond: false,
                    compute: true,
                    dp_late: false,
                };
            }
            Copysign { rn, rx, ry } => {
                let x = fx(self, rx).abs();
                let neg = self.r40(ry) >> 39 != 0;
                let ai = nan(self, rx) || nan(self, ry);
                self.set_float(rn, if neg { -x } else { x }, ai, 31);
            }
            Min { rn, rx, ry } | Max { rn, rx, ry } => {
                let (x, y) = (fx(self, rx), fx(self, ry));
                // -0 is below +0 (the board, 2026-12-07: MIN of +0 and -0
                // is -0, MAX +0, in either order; a denormal reads as the
                // zero of its sign).
                let v = if x == 0.0 && y == 0.0 {
                    let neg = if matches!(op, Min { .. }) {
                        x.is_sign_negative() || y.is_sign_negative()
                    } else {
                        x.is_sign_negative() && y.is_sign_negative()
                    };
                    if neg { -0.0 } else { 0.0 }
                } else if matches!(op, Min { .. }) {
                    x.min(y)
                } else {
                    x.max(y)
                };
                let ai = nan(self, rx) || nan(self, ry);
                self.set_float(rn, v, ai, 31);
            }
            Clip { rn, rx, ry } => {
                // Fx if |Fx| < |Fy|, else |Fy| with Fx's sign; a NaN input
                // gives a NaN (Programming Reference, Fn = CLIP Fx BY Fy).
                // f64::clamp panicked on a NaN bound (xtest/insn_fuzz.py).
                let (x, y) = (fx(self, rx), fx(self, ry).abs());
                let v = if x.is_nan() || y.is_nan() {
                    f64::NAN
                } else if x.abs() < y {
                    x
                } else {
                    y.copysign(x)
                };
                let ai = nan(self, rx) || nan(self, ry);
                self.set_float(rn, v, ai, 31);
            }
        }
        Ok(())
    }

    /// The flags of a fixed-point multiplier result `mr` of 80 bits:
    /// MN its sign, MV when it does not fit its format's 32-bit field
    /// (the upper 17 bits of a signed fraction or 49 of a signed integer
    /// not all the same, the upper 16 of an unsigned fraction or 48 of an
    /// unsigned integer not all zero), MU when a fraction has only bits
    /// below that field (Programming Reference, Table 29-2).  MV is
    /// sticky as MOS; an underflow has no sticky flag (Table 3-7).
    fn mul_flags(&mut self, mr: i128, signed: bool, frac: bool) {
        let field = if frac { 32 } else { 0 };
        let upper = if signed { mr >> (field + 31) } else { (mr & MR_MASK) >> (field + 32) };
        self.astat.mn = mr < 0;
        self.astat.mv = upper != 0 && !(signed && upper == -1);
        self.astat.mu = frac && mr & 0xFFFF_FFFF != 0 && (mr >> 32 == 0 || (signed && mr >> 32 == -1));
        self.astat.mi = false;
        if self.astat.mv {
            self.stky |= STKY_MOS;
        }
    }

    fn mr(&self, mr: Mr) -> i128 {
        match mr {
            Mr::F => self.mrf,
            Mr::B => self.mrb,
        }
    }

    fn set_mr(&mut self, mr: Mr, v: i128) {
        match mr {
            Mr::F => self.mrf = v,
            Mr::B => self.mrb = v,
        }
    }

    /// A fixed-point result into a data register, bits 63:32 of a
    /// fraction or 31:0 of an integer (Programming Reference, Figure
    /// 3-2), or into an MR register whole.
    fn mul_result(&mut self, rn: Option<u32>, mr: Mr, v: i128, frac: bool) {
        match rn {
            Some(rn) => self.mr_to_reg(rn, v, frac),
            None => self.set_mr(mr, v),
        }
    }

    /// A read of an MR register into a data register.  Its encoding has
    /// an Ry field it does not use, and the read waits for the register
    /// that field names as a compute waits for an operand: selas writes 0
    /// there, so `R4 = MR0F` right after `R0 = MR1F` waits a cycle and
    /// after `R1 = MR1F` does not (xtest/simcal_mb.py set 99, mr_*: 5
    /// cycles against 4; cctest_gcc_920501_2 takes the pair with R0 first
    /// before each ___umod64, cctest_op_mul with R1 first).
    fn reads_mr(m: &MulOp) -> bool {
        use MulOp::*;
        matches!(m, ReadMr0f { .. } | ReadMr1f { .. } | ReadMr2f { .. } | ReadMr0b { .. } | ReadMr1b { .. } | ReadMr2b { .. })
    }

    fn mr_to_reg(&mut self, rn: u32, mr: i128, frac: bool) {
        let v = if frac { (mr >> 32) as u32 } else { mr as u32 };
        self.set_rf(rn, v);
        self.producers[(rn & 15) as usize] = Producer {
            at: self.instret,
            fp_compute: false,
            mul: true,
            cond: false,
            compute: true,
            dp_late: false,
        };
    }

    fn mul(&mut self, op: &MulOp) -> Result<(), String> {
        use MulOp::*;
        match *op {
            FMul { rn, rx, ry } => {
                let x = fp::to_f64(self.fin(rx));
                let y = fp::to_f64(self.fin(ry));
                let ai = fp::is_nan(self.fin(rx)) || fp::is_nan(self.fin(ry));
                let v = x * y;
                // A 40-bit product has more bits than f64 keeps.
                let err = if v.is_finite() { x.mul_add(y, -v) } else { 0.0 };
                // A NaN product is all ones but for the sign, for Inf * 0
                // the XOR of the operands' (the board, 2026-12-07: NaN * 1
                // and Inf * 0 are 0x7FFFFFFF, -NaN * 1 and -Inf * 0
                // 0xFFFFFFFF, MN clear); the ALU's NaN is all ones.
                // With a NaN operand the sign is the OR of the NaNs'
                // signs, the other operand's not counting (-1 * NaN is
                // 0x7FFFFFFF, -NaN * -NaN 0xFFFFFFFF).
                let (a, b) = (self.fin(rx), self.fin(ry));
                let (na, nb) = (fp::is_nan(a), fp::is_nan(b));
                let sign = if na || nb {
                    (na as u64 & a >> 39) | (nb as u64 & b >> 39)
                } else {
                    (a ^ b) >> 39 & 1
                };
                let (r, fl) = if ai || v.is_nan() {
                    (self.nan40(self.rnd_bits()) & !(1u64 << 39) | sign << 39, fp::RoundFlags::default())
                } else {
                    fp::from_f64_exact(v, err, self.rnd_bits(), self.trunc_mode())
                };
                self.set_r40(rn, r);
                self.astat.mn = r >> 39 != 0 && !ai && !v.is_nan();
                self.astat.mv = fl.overflow;
                self.astat.mu = (fl.zero || fl.tiny) && v != 0.0;
                self.astat.mi = ai || v.is_nan();
                // Sticky as MUS, MVS and MIS (Table 3-9).
                self.stky |= if self.astat.mu { STKY_MUS } else { 0 }
                    | if self.astat.mv { STKY_MVS } else { 0 }
                    | if self.astat.mi { STKY_MIS } else { 0 };
                self.producers[(rn & 15) as usize] = Producer {
                    at: self.instret,
                    fp_compute: true,
                    mul: false,
                    cond: false,
                    compute: true,
                    dp_late: false,
                };
            }
            Fix { dst, acc, m, rx, ry } => {
                let input = |m: &Self, r: u32, signed: bool| if signed { m.rf(r) as i32 as i128 } else { m.rf(r) as i128 };
                let mut p = input(self, rx, m.x_signed) * input(self, ry, m.y_signed);
                // Only the product of two signed fractions has a second
                // sign bit to shift out (Programming Reference,
                // Multiplier, Functional Description).
                if m.frac && m.x_signed && m.y_signed {
                    p <<= 1;
                }
                let mut v = match acc {
                    MulAcc::None => p,
                    MulAcc::Add(mr) => wrap80(self.mr(mr) + p),
                    MulAcc::Sub(mr) => wrap80(self.mr(mr) - p),
                };
                if m.round {
                    v = round_mr(v);
                }
                self.mul_flags(v, m.x_signed || m.y_signed, m.frac);
                match dst {
                    MulDst::Reg(rn) => self.mr_to_reg(rn, v, m.frac),
                    MulDst::Mr(mr) => self.set_mr(mr, v),
                }
            }
            // The largest values of each format are those of the
            // Programming Reference's Table 3-5.  A saturation clears MV
            // and leaves MOS.
            Sat { rn, mr, signed, frac } => {
                let field = if frac { 32 } else { 0 };
                let v = self.mr(mr);
                let v = if signed {
                    v.clamp(-(1i128 << (field + 31)), (1i128 << (field + 31)) - 1)
                } else if (v & MR_MASK) >> (field + 32) != 0 {
                    (1i128 << (field + 32)) - 1
                } else {
                    v
                };
                let mos = self.stky & STKY_MOS;
                self.mul_flags(v, signed, frac);
                self.astat.mv = false;
                self.stky = self.stky & !STKY_MOS | mos;
                self.mul_result(rn, mr, v, frac);
            }
            Rnd { rn, mr, signed } => {
                let v = round_mr(self.mr(mr));
                self.mul_flags(v, signed, true);
                self.mul_result(rn, mr, v, true);
            }
            Clr(mr) => {
                self.set_mr(mr, 0);
                self.clear_mul_flags();
            }
            ReadMr0f { rn } => self.read_mr(rn, self.mrf & 0xFFFF_FFFF),
            ReadMr1f { rn } => self.read_mr(rn, (self.mrf >> 32) & 0xFFFF_FFFF),
            // MR2 reads sign-extended, and an MR1 write extends its sign into
            // MR2 (Programming Reference, Multiplier; xtest/dp_probe.py mr2_).
            ReadMr2f { rn } => self.read_mr(rn, self.mrf >> 64),
            ReadMr0b { rn } => self.read_mr(rn, self.mrb & 0xFFFF_FFFF),
            ReadMr1b { rn } => self.read_mr(rn, (self.mrb >> 32) & 0xFFFF_FFFF),
            ReadMr2b { rn } => self.read_mr(rn, self.mrb >> 64),
            WriteMr0f { rn } => {
                self.mrf = (self.mrf & !0xFFFF_FFFF) | self.rf(rn) as i128;
            }
            WriteMr1f { rn } => {
                self.mrf = (self.mrf & 0xFFFF_FFFF) | ((self.rf(rn) as i32 as i128) << 32);
            }
            WriteMr2f { rn } => {
                self.mrf = wrap80((self.mrf & ((1i128 << 64) - 1)) | ((self.rf(rn) as i128 & 0xFFFF) << 64));
            }
            WriteMr0b { rn } => {
                self.mrb = (self.mrb & !0xFFFF_FFFF) | self.rf(rn) as i128;
            }
            WriteMr1b { rn } => {
                self.mrb = (self.mrb & 0xFFFF_FFFF) | ((self.rf(rn) as i32 as i128) << 32);
            }
            WriteMr2b { rn } => {
                self.mrb = wrap80((self.mrb & ((1i128 << 64) - 1)) | ((self.rf(rn) as i128 & 0xFFFF) << 64));
            }
        }
        Ok(())
    }

    /// A clear of an MR register clears the multiplier's four flags; a
    /// transfer to or from one, which Table 3-6 of the Programming
    /// Reference says clears them too, leaves them on the board
    /// (2026-12-07, xtest/insn_fuzz.py).
    fn clear_mul_flags(&mut self) {
        self.astat.mn = false;
        self.astat.mv = false;
        self.astat.mu = false;
        self.astat.mi = false;
    }

    fn read_mr(&mut self, rn: u32, v: i128) {
        self.mr_to_reg(rn, v, false);
    }

    fn set_shift(&mut self, rn: u32, v: u32, sv: bool) {
        self.set_rf(rn, v);
        self.astat.sz = v == 0;
        self.astat.sv = sv;
        self.astat.ss = false;
        self.producers[(rn & 15) as usize] = Producer {
            at: self.instret,
            fp_compute: false,
            mul: false,
            cond: false,
            compute: true,
            dp_late: false,
        };
    }

    /// The shifted value and SV, which an LSHIFT sets for any shift to the
    /// left by more than 0, whatever bits it loses (Programming Reference,
    /// LSHIFT; on the board `1 << 1` and `0 << 32` set it too, xtest/
    /// simcal_mb.py set 119).
    fn lshift(x: u32, n: i32) -> (u32, bool) {
        let v = if n >= 32 || n <= -32 {
            0
        } else if n >= 0 {
            x << n
        } else {
            x >> (-n)
        };
        (v, n > 0)
    }

    fn ashift(x: u32, n: i32) -> (u32, bool) {
        if n >= 32 {
            (0, x != 0)
        } else if n <= -32 {
            (((x as i32) >> 31) as u32, false)
        } else if n >= 0 {
            let v = x << n;
            (v, ((v as i32) >> n) as u32 != x)
        } else {
            (((x as i32) >> (-n)) as u32, false)
        }
    }

    fn fext(x: u32, pos: u32, len: u32, se: bool) -> u32 {
        if len == 0 || pos >= 32 {
            return 0;
        }
        let v = (x as u64) >> pos;
        let len = len.min(32);
        let mask = if len >= 32 { u32::MAX as u64 } else { (1u64 << len) - 1 };
        let f = (v & mask) as u32;
        if se && len < 32 && pos + len <= 32 && (f >> (len - 1)) & 1 == 1 {
            f | !(mask as u32)
        } else {
            f
        }
    }

    /// FPACK of the IEEE single `w`: the short float and SV (Programming
    /// Reference, RN = FPACK FX): an exponent above 135 packs to the
    /// largest magnitude with SV; from 121 to 135 to the exponent's MSB
    /// and three LSBs and the rounded upper 11 fraction bits; from 110
    /// to 120 to a denormal of the shifted, rounded fraction with its
    /// hidden 1; below that to a zero.  The sign stays.
    fn fpack(w: u32) -> (u32, bool) {
        let s = (w >> 31) << 15;
        let e = (w >> 23) & 0xFF;
        let f = w & 0x7F_FFFF;
        // Rounded half up (the board, 2026-12-07: 0x3F800800 packs to
        // 0x3801, 0x3F802800 to 0x3803).
        let round = |m: u32, sh: u32| (m + (1 << (sh - 1))) >> sh;
        if e > 135 {
            (s | 0x7FFF, true)
        } else if e > 120 {
            let v = ((e >> 7) << 3 | (e & 7)) << 11;
            // A fraction rounding up carries into the exponent, and past
            // the largest magnitude stays there (2^8 * 1.9999 is 0x7FFF).
            (s | (v + round(f, 12)).min(0x7FFF), false)
        } else if e > 109 {
            (s | round(f | 1 << 23, 12 + 121 - e), false)
        } else {
            (s, false)
        }
    }

    /// FUNPACK of the short float in the low 16 bits of `x` (Programming
    /// Reference, FN = FUNPACK RX).
    fn funpack(x: u32) -> u32 {
        let s = (x >> 15 & 1) << 31;
        let e4 = (x >> 11) & 0xF;
        let f = x & 0x7FF;
        if e4 != 0 {
            let msb = e4 >> 3;
            let e = msb << 7 | (if msb == 0 { 0xF } else { 0 }) << 3 | (e4 & 7);
            s | e << 23 | f << 12
        } else if f == 0 {
            s
        } else {
            let n = f.leading_zeros() - 21;
            s | (120 - n) << 23 | ((f << (n + 1)) & 0x7FF) << 12
        }
    }

    fn fdep(x: u32, pos: u32, len: u32, se: bool) -> u32 {
        if len == 0 || pos >= 32 {
            return 0;
        }
        let len = len.min(32);
        let mask = if len >= 32 { u32::MAX as u64 } else { (1u64 << len) - 1 };
        let mut field = (x as u64) & mask;
        if se && len < 32 && (field >> (len - 1)) & 1 == 1 {
            field |= !mask & 0xFFFF_FFFF;
        }
        ((field << pos) & 0xFFFF_FFFF) as u32
    }

    fn shift(&mut self, op: &ShiftOp) -> Result<(), String> {
        use ShiftOp::*;
        let field = |v: u32| ((v & 0x3F), ((v >> 6) & 0x3F));
        match *op {
            Lshift { rn, rx, ry } => {
                let (v, sv) = Self::lshift(self.rf(rx), self.rf(ry) as i32);
                self.set_shift(rn, v, sv);
            }
            OrLshift { rn, rx, ry } => {
                let (v, sv) = Self::lshift(self.rf(rx), self.rf(ry) as i32);
                let v = v | self.rf(rn);
                self.set_shift(rn, v, sv);
            }
            Ashift { rn, rx, ry } => {
                let (v, sv) = Self::ashift(self.rf(rx), self.rf(ry) as i32);
                self.set_shift(rn, v, sv);
            }
            OrAshift { rn, rx, ry } => {
                let (v, sv) = Self::ashift(self.rf(rx), self.rf(ry) as i32);
                let v = v | self.rf(rn);
                self.set_shift(rn, v, sv);
            }
            Rot { rn, rx, ry } => {
                let n = (self.rf(ry) as i32).rem_euclid(32) as u32;
                let v = self.rf(rx).rotate_left(n);
                self.set_shift(rn, v, false);
            }
            Btst { rx, ry } => {
                let n = self.rf(ry);
                let bit = n < 32 && (self.rf(rx) >> n) & 1 == 1;
                self.astat.sz = !bit;
                // SV: a bit position past 31 (Programming Reference, BTST;
                // board 2026-12-07, BY 40).
                self.astat.sv = n > 31;
                // SS: cleared as by every shift but EXP (Table 3-11).
                self.astat.ss = false;
            }
            Bclr { rn, rx, ry } | Bset { rn, rx, ry } | Btgl { rn, rx, ry } => {
                let n = self.rf(ry);
                let x = self.rf(rx);
                let bit = if n < 32 { 1u32 << n } else { 0 };
                let v = match op {
                    Bclr { .. } => x & !bit,
                    Bset { .. } => x | bit,
                    _ => x ^ bit,
                };
                // SV: a bit position past 31 (Programming Reference, BSET;
                // board 2026-12-07, BY 40 and BY 0x105 for all three).
                self.set_shift(rn, v, n > 31);
            }
            Fext { rn, rx, ry } | FextSe { rn, rx, ry } => {
                let (pos, len) = field(self.rf(ry));
                let v = Self::fext(self.rf(rx), pos, len, matches!(op, FextSe { .. }));
                self.set_shift(rn, v, pos + len > 32);
            }
            Fdep { rn, rx, ry } | FdepSe { rn, rx, ry } => {
                let (pos, len) = field(self.rf(ry));
                let v = Self::fdep(self.rf(rx), pos, len, matches!(op, FdepSe { .. }));
                self.set_shift(rn, v, pos + len > 32);
            }
            OrFdep { rn, rx, ry } | OrFdepSe { rn, rx, ry } => {
                let (pos, len) = field(self.rf(ry));
                let v = Self::fdep(self.rf(rx), pos, len, matches!(op, OrFdepSe { .. })) | self.rf(rn);
                self.set_shift(rn, v, pos + len > 32);
            }
            Leftz { rn, rx } => {
                // SV when the result is 32 (Programming Reference, ASTATX.SV).
                let v = self.rf(rx).leading_zeros();
                self.set_shift(rn, v, v == 32);
            }
            Lefto { rn, rx } => {
                let v = self.rf(rx).leading_ones();
                self.set_shift(rn, v, v == 32);
            }
            // The exponent of a fixed-point number, 1 - its leading sign
            // bits; (EX) gives +1 after an ALU overflow (Programming
            // Reference, RN = EXP RX and RN = EXP RX (EX)).  SS the sign,
            // with (EX) XORed with AV.
            Exp { rn, rx } | ExpEx { rn, rx } => {
                let x = self.rf(rx);
                let neg = x >> 31 != 0;
                let lead = if neg { x.leading_ones() } else { x.leading_zeros() };
                // Under a condition right after a stale-condition ALU
                // compute, the AV of the outcome it did not have, as an
                // add's carry is (`ac_other`; the board, 2026-12-09:
                // `BIT TGL ASTATX 0x1A42; IF NOT MS R10 = -R0; IF SF R9 =
                // EXP R13 (EX)` gives 0, as with the negate run; with a
                // NOP between, unconditional, or a multiply in place of
                // the negate, the AV written; insn_fuzz seed 367569651).
                let av_in = match self.ac_other[usize::from(self.pey)] {
                    Some((at, _, av, float)) if at + 1 == self.instret && (float || self.cond_tested.get() == self.instret) => av,
                    _ => self.astat.av,
                };
                let av = matches!(op, ExpEx { .. }) && av_in;
                let e = if av { 1 } else { 1 - lead as i32 };
                self.set_shift(rn, e as u32, false);
                self.astat.ss = neg ^ av;
            }
            // IEEE single to the 16-bit float of a sign, four exponent bits
            // and 11 fraction bits (Programming Reference, RN = FPACK FX).
            Fpack { rn, rx } => {
                let w = (self.r40(rx) >> 8) as u32;
                let (v, sv) = Self::fpack(w);
                self.set_shift(rn, v, sv);
                self.astat.sz = false;
            }
            Funpack { rn, rx } => {
                let v = Self::funpack(self.rf(rx));
                self.set_r40(rn, (v as u64) << 8);
                self.astat.sz = false;
                self.astat.sv = false;
                self.astat.ss = false;
                self.producers[(rn & 15) as usize] = Producer { at: self.instret, compute: true, ..Producer::default() };
            }
            Bitdep { rx, ry } => self.bitdep(self.rf(rx), self.rf(ry)),
            Bitext { rn, rx, nu } => self.bitext(rn, self.rf(rx), nu),
            BffwrpRead { rn } => {
                self.set_shift(rn, self.bffwrp, false);
                self.astat.sz = false;
            }
            BffwrpWrite { rx } => self.set_bffwrp(self.rf(rx)),
        }
        Ok(())
    }

    /// `BITDEP x BY n`: the low n bits of x after the bits in the FIFO,
    /// the pointer n on (Programming Reference, BITDEP).  On the board
    /// (2026-12-07) the bits below the pointer are cleared, not ORed
    /// into; a count past 32 takes its bits above x's from the FIFO's
    /// upper word (`BITDEP R2 BY 40` after a deposit of R10 and one of
    /// R11 puts R10's low byte above R2); a field past the FIFO's end is
    /// lost; the place counts the pointer's low six bits (a deposit at
    /// 64 lands at the top, the rest cleared, one at 100 at 36); and a
    /// count of 0 deposits 64 bits, the FIFO's upper word above x, with
    /// the pointer where it was.
    fn bitdep(&mut self, x: u32, n: u32) {
        let len = n & 0x3F;
        let bits = if len == 0 { 64 } else { len };
        let data = (self.bff & 0xFFFF_FFFF_0000_0000 | x as u64) & (u64::MAX >> (64 - bits));
        let w = self.bffwrp & 63;
        let keep = if w == 0 { 0 } else { u64::MAX << (64 - w) };
        let at = 64 - (w as i64 + bits as i64);
        self.bff = self.bff & keep | if (0..64).contains(&at) { data << at } else { 0 };
        self.set_wrp((self.bffwrp + len) & 0x7F);
        self.astat.sv = len > 32 || self.bffwrp > 64;
        self.astat.sz = false;
        self.astat.ss = false;
    }

    /// `Rn = BITEXT n`: the FIFO's top n bits, right-justified, taken off
    /// unless (NU) (Programming Reference, BITEXT).  A count past 32
    /// gives its low five bits' worth (the board, 2026-12-07: 33 one bit,
    /// 40 eight, 63 31) and takes the whole count off.
    fn bitext(&mut self, rn: u32, n: u32, nu: bool) {
        let len = n & 0x3F;
        let got = if len & 31 == 0 { len & 32 } else { len & 31 };
        let v = if got == 0 { 0 } else { (self.bff >> (64 - got)) as u32 };
        // SV for a count past 32 or a pointer that would leave 0 to 64,
        // as BITDEP's (the board, 2026-12-07: from 65 a count of 0 sets
        // it, from 100 one of 32), (NU) or not.
        let sv = len > 32 || self.bffwrp.wrapping_sub(len) & 0x7F > 64;
        if !nu {
            self.bff <<= len;
            self.set_wrp(self.bffwrp.wrapping_sub(len) & 0x7F);
        }
        self.set_shift(rn, v, sv);
    }

    /// `BFFWRP = n`: the pointer's seven bits.
    fn set_bffwrp(&mut self, n: u32) {
        self.set_wrp(n & 0x7F);
        self.astat.sv = self.bffwrp > 64;
        self.astat.sz = false;
        self.astat.ss = false;
    }

    /// A fractional result rounded into a register ((SSFR)).
    fn ssfr_result(&mut self, rn: u32, mr: i128) {
        let v = round_mr(mr);
        self.mul_flags(v, true, true);
        self.mr_to_reg(rn, v, true);
    }

    /// A multifunction's `MRF = MRF +- Rx * Ry (SSF)`.
    fn ssf_accumulate(&mut self, v: i128) {
        self.mul_flags(v, true, true);
        self.mrf = v;
    }

    fn multi(&mut self, op: &MultiOp) -> Result<(), String> {
        // Every half reads its operands before any half writes, so each
        // runs against the registers as they were and only its results
        // are kept.  The ALU and the multiplier set disjoint flags.
        let saved = self.r;
        let frac = |m: &Self, x: u32, y: u32| (m.rf(x) as i32 as i128 * m.rf(y) as i32 as i128) << 1;
        match *op {
            MultiOp::MulAlu {
                fp: is_fp,
                mul_sel,
                alu_sel,
                rm,
                ra,
                rxm,
                rym,
                rxa,
                rya,
            } => {
                let (rym, rxa, rya) = (rym + 4, rxa + 8, rya + 12);
                if is_fp {
                    self.mul(&MulOp::FMul { rn: rm, rx: rxm, ry: rym })?;
                } else {
                    let p = frac(self, rxm, rym);
                    match mul_sel {
                        0 => self.ssfr_result(rm, p),
                        1 => self.ssf_accumulate(wrap80(self.mrf + p)),
                        2 => self.ssfr_result(rm, wrap80(self.mrf + p)),
                        3 => self.ssf_accumulate(wrap80(self.mrf - p)),
                        4 => self.ssfr_result(rm, wrap80(self.mrf - p)),
                        _ => return Err(format!("multifunction multiply {mul_sel}")),
                    }
                }
                let m_out = self.r[(rm & 15) as usize];
                let m_producer = self.producers[(rm & 15) as usize];
                let writes_rm = is_fp || matches!(mul_sel, 0 | 2 | 4);
                self.r = saved;
                if is_fp {
                    let f = match alu_sel {
                        0 => FaluOp::Add { rn: ra, rx: rxa, ry: rya },
                        1 => FaluOp::Sub { rn: ra, rx: rxa, ry: rya },
                        2 => FaluOp::FloatBy { rn: ra, rx: rxa, ry: rya },
                        3 => FaluOp::FixBy { rn: ra, rx: rxa, ry: rya },
                        4 => FaluOp::Avg { rn: ra, rx: rxa, ry: rya },
                        5 => FaluOp::Abs { rn: ra, rx: rxa },
                        6 => FaluOp::Max { rn: ra, rx: rxa, ry: rya },
                        _ => FaluOp::Min { rn: ra, rx: rxa, ry: rya },
                    };
                    self.falu(&f)?;
                } else {
                    let a = match alu_sel {
                        0 => AluOp::Add { rn: ra, rx: rxa, ry: rya },
                        1 => AluOp::Sub { rn: ra, rx: rxa, ry: rya },
                        2 => AluOp::Avg { rn: ra, rx: rxa, ry: rya },
                        _ => return Err("multifunction ALU op".into()),
                    };
                    self.alu(&a)?;
                }
                // The ALU's result wins a register both write (the board,
                // 2026-12-07: `R7 = R1 * R7 (SSFR), R7 = R8 + R13, ...`),
                // but a compute reading it waits as for the product (the
                // board, 2026-12-09, by EMUCLK: `R0 = R0 * R6 (SSFR), R0 =
                // R8 + R13`, then `R1 = R0 + R1` or a multiply of R0 a
                // cycle longer, as after `R0 = R0 * R6 (SSFR), R9 = R8 +
                // R13`; insn_fuzz seed 1362949975).
                if writes_rm {
                    if rm != ra {
                        self.r[(rm & 15) as usize] = m_out;
                    }
                    self.producers[(rm & 15) as usize] = m_producer;
                }
            }
            MultiOp::MulDualAddSub {
                fp: is_fp,
                rm,
                ra,
                rs,
                rxm,
                rym,
                rxa,
                rya,
            } => {
                let (rym, rxa, rya) = (rym + 4, rxa + 8, rya + 12);
                if is_fp {
                    self.mul(&MulOp::FMul { rn: rm, rx: rxm, ry: rym })?;
                } else {
                    let p = frac(self, rxm, rym);
                    self.ssfr_result(rm, p);
                }
                let m_out = self.r[(rm & 15) as usize];
                let m_producer = self.producers[(rm & 15) as usize];
                self.r = saved;
                self.dual_add_sub(is_fp, ra, rs, rxa, rya)?;
                // Of three results for one register the sum is kept, then
                // the product, then the difference (the board, 2026-12-07),
                // and a compute reading it waits as for the product,
                // whichever is kept (the board, 2026-12-09, by EMUCLK: `R0 =
                // R0 * R6 (SSFR), R15 = R8 + R13, R0 = R8 - R13`, or with `R0
                // = R8 + R13` and `R0` both, then `F1 = FLOAT R0`, `R1 = R0
                // + R1`, a multiply or a shift of R0 a cycle longer than
                // selsim had; insn_fuzz seed 1362949975).
                if rm != ra {
                    self.r[(rm & 15) as usize] = m_out;
                }
                self.producers[(rm & 15) as usize] = m_producer;
            }
            MultiOp::DualAddSub { fp: is_fp, ra, rs, rx, ry } => {
                self.dual_add_sub(is_fp, ra, rs, rx, ry)?;
            }
            MultiOp::DMulAddSub { .. } => unreachable!(),
        }
        Ok(())
    }

    /// `Ra = Rx + Ry, Rs = Rx - Ry` against the registers as they were.
    fn dual_add_sub(&mut self, fp: bool, ra: u32, rs: u32, rx: u32, ry: u32) -> Result<(), String> {
        let saved = self.r;
        if fp {
            self.falu(&FaluOp::Sub { rn: rs, rx, ry })?;
        } else {
            self.alu(&AluOp::Sub { rn: rs, rx, ry })?;
        }
        let s_out = self.r[(rs & 15) as usize];
        let s = self.astat;
        self.r = saved;
        if fp {
            self.falu(&FaluOp::Add { rn: ra, rx, ry })?;
        } else {
            self.alu(&AluOp::Add { rn: ra, rx, ry })?;
        }
        if rs != ra {
            self.r[(rs & 15) as usize] = s_out;
        }
        // The two operations' ALU flags ORed together (Programming
        // Reference, Multifunction Computations; the board, 2026-12-07).
        let a = &mut self.astat;
        a.az |= s.az;
        a.av |= s.av;
        a.an |= s.an;
        a.ac |= s.ac;
        a.as_ |= s.as_;
        a.ai |= s.ai;
        Ok(())
    }

    /// The registers a compute reads, for the forwarding-stall model.
    fn compute_reads(op: &ComputeOp) -> Vec<u32> {
        let mut v = Vec::new();
        match op {
            ComputeOp::Alu(a) => {
                use AluOp::*;
                match *a {
                    Add { rx, ry, .. } | Sub { rx, ry, .. } | AddCi { rx, ry, .. }
                    | SubCi { rx, ry, .. } | Avg { rx, ry, .. } | Comp { rx, ry }
                    | CompU { rx, ry } | And { rx, ry, .. } | Or { rx, ry, .. }
                    | Xor { rx, ry, .. } | Min { rx, ry, .. } | Max { rx, ry, .. }
                    | Clip { rx, ry, .. } => v.extend([rx, ry]),
                    Pass { rx, .. } | Neg { rx, .. } | PassCi { rx, .. }
                    | PassCiMinus1 { rx, .. } | Inc { rx, .. } | Dec { rx, .. }
                    | Abs { rx, .. } | Not { rx, .. } => v.push(rx),
                }
            }
            ComputeOp::Falu(f) => {
                use FaluOp::*;
                match *f {
                    Add { rx, ry, .. } | Sub { rx, ry, .. } | Avg { rx, ry, .. }
                    | Comp { rx, ry } | AbsAdd { rx, ry, .. } | AbsSub { rx, ry, .. }
                    | Scalb { rx, ry, .. } | FixBy { rx, ry, .. } | FloatBy { rx, ry, .. }
                    | TruncBy { rx, ry, .. } | Copysign { rx, ry, .. } | Min { rx, ry, .. }
                    | Max { rx, ry, .. } | Clip { rx, ry, .. } => v.extend([rx, ry]),
                    Pass { rx, .. } | Neg { rx, .. } | Rnd { rx, .. } | Mant { rx, .. }
                    | Abs { rx, .. } | Logb { rx, .. } | Recips { rx, .. }
                    | Rsqrts { rx, .. } | Fix { rx, .. } | Float { rx, .. }
                    | Trunc { rx, .. } => v.push(rx),
                }
            }
            // A multiply into MRF or MRB waits for its operands as one into
            // a register does (the board, 2026-12-07: `F0 = F8 - F12;
            // MRB = R0 * R1 (UUI)` takes a cycle more than with R4 for R0,
            // which a branch's SF finds).
            ComputeOp::Mul(m) => {
                if let MulOp::FMul { rx, ry, .. } | MulOp::Fix { rx, ry, .. } = *m {
                    v.extend([rx, ry]);
                }
                // MR = 0 reads R0 by its zero Rx field (the board,
                // 2026-12-08: `R0 = LOGB F10` or a product into R0, then
                // `MRB = 0` or `MRF = 0`, 4 cycles between EMUCLK reads, 3
                // with R9 the result).
                if let MulOp::Clr(_) = *m {
                    v.push(0);
                }
            }
            // A shift waits for its operands as an ALU operation does (on
            // the board `LSHIFT` of a conditional result set just before
            // waits a cycle: cctest_perf_wrap_index's indexing loop).
            ComputeOp::Shift(s) => {
                use ShiftOp::*;
                match *s {
                    // The OR forms read Rn too, and wait for it (the board,
                    // 2026-12-09, by EMUCLK: after a product or a float
                    // result into R9, `R9 = R9 OR LSHIFT R8 BY R14`, OR
                    // ASHIFT, OR FDEP and OR FDEP (SE) a cycle longer, `R9 =
                    // FDEP R8 BY R14` not; in SIMD such a wait makes a
                    // condition test by MODE1 as it stands, insn_fuzz seed
                    // 127859632).
                    OrLshift { rn, rx, ry } | OrAshift { rn, rx, ry } | OrFdep { rn, rx, ry } | OrFdepSe { rn, rx, ry } => v.extend([rx, ry, rn]),
                    Lshift { rx, ry, .. } | Ashift { rx, ry, .. } | Rot { rx, ry, .. } | Btst { rx, ry } | Bclr { rx, ry, .. }
                    | Bset { rx, ry, .. } | Btgl { rx, ry, .. } | Fext { rx, ry, .. } | Fdep { rx, ry, .. }
                    | FextSe { rx, ry, .. } | FdepSe { rx, ry, .. } => v.extend([rx, ry]),
                    Exp { rx, .. } | ExpEx { rx, .. } | Leftz { rx, .. } | Lefto { rx, .. }
                    | Fpack { rx, .. } | Funpack { rx, .. } | Bitext { rx, .. } => v.push(rx),
                    Bitdep { rx, ry } => v.extend([rx, ry]),
                    // Their Rx field is 0 and they read R0 by it, as
                    // `BFFWRP = 7` does: a product into R0 just before
                    // costs them a cycle (the board, 2026-12-08: `R0 = R6 *
                    // R4 (SSI); BFFWRP = R1` or `R5 = BFFWRP` 4 cycles
                    // between EMUCLK reads, with R9 the product 3).
                    BffwrpWrite { rx } => v.extend([rx, 0]),
                    BffwrpRead { .. } => v.push(0),
                }
            }
            ComputeOp::Multi(MultiOp::MulAlu { rxm, rym, rxa, rya, .. })
            | ComputeOp::Multi(MultiOp::MulDualAddSub { rxm, rym, rxa, rya, .. }) => {
                v.extend([*rxm, *rym + 4, *rxa + 8, *rya + 12]);
            }
            ComputeOp::Multi(MultiOp::DualAddSub { rx, ry, .. }) => v.extend([*rx, *ry]),
            ComputeOp::Multi(m @ MultiOp::DMulAddSub { .. }) => v.extend(m.pair_regs().unwrap_or_default().0),
            ComputeOp::Dfalu(d) => v.extend(d.regs().0),
            ComputeOp::Dmul(d) => v.extend(d.regs().0),
        }
        v
    }

    /// The data registers an instruction's compute reads (an immediate
    /// shift's operand too).
    fn compute_operands(instr: &Instruction) -> Vec<u32> {
        use Instruction::*;
        match instr {
            Compute { compute, .. } => Self::compute_reads(compute),
            Return { compute: Some(c), .. }
            | ComputeLoadStore { compute: Some(c), .. }
            | DualMove { compute: Some(c), .. }
            | UregDagMove { compute: Some(c), .. }
            | DagModify { compute: Some(c), .. }
            | AddrSwitch { compute: Some(c), .. }
            | UregTransfer { compute: Some(c), .. }
            | JumpElseMove { compute: Some(c), .. } => Self::compute_reads(c),
            ImmShift { rx, .. } | ImmShiftMem { rx, .. } => vec![*rx],
            _ => Vec::new(),
        }
    }

    /// The compute an instruction carries.
    fn instr_compute(instr: &Instruction) -> Option<ComputeOp> {
        use Instruction::*;
        match *instr {
            Compute { compute, .. } => Some(compute),
            Return { compute, .. }
            | ComputeLoadStore { compute, .. }
            | DualMove { compute, .. }
            | UregDagMove { compute, .. }
            | DagModify { compute, .. }
            | AddrSwitch { compute, .. }
            // A swap's compute is one like any other: its condition sees
            // an ASTAT write just before as its opcode has it (the board,
            // 2026-12-12: `ASTATX = R0` or `BIT SET ASTATX 0x1000`, then
            // `IF SZ F15 = RSQRTS F8, R6 <-> S3` runs and swaps; insn_fuzz
            // seeds 2113193812 and 320073209).
            | RegisterSwap { compute, .. }
            | UregTransfer { compute, .. } => compute,
            BranchCompute { compute, .. } => Some(compute.op),
            IndirectBranch { compute, .. } => compute.map(|c| c.op),
            JumpElseMove { compute, .. } => compute,
            _ => None,
        }
    }

    /// Whether the instruction stores over the PM bus.
    fn stores_over_pm(instr: &Instruction) -> bool {
        use Instruction::*;
        match instr {
            DualMove { pm, .. } => pm.write,
            UregDagMove { pm, write, .. } | UregMemAccess { pm, write, .. } => *pm && *write,
            ImmStore { pm, .. } => *pm,
            ComputeLoadStore { access, .. } => access.pm && access.write,
            ImmShiftMem { i_reg, write, .. } => *i_reg >= 8 && *write,
            SubWordMove { write, addr: SubAddr::Dag { pm, .. } | SubAddr::Imm { pm, .. }, .. } => *pm && *write,
            _ => false,
        }
    }

    /// Whether the instruction moves data over the PM bus.
    fn uses_pm_bus(instr: &Instruction) -> bool {
        use Instruction::*;
        match instr {
            DualMove { .. } => true,
            UregDagMove { pm, .. } | UregMemAccess { pm, .. } | ImmStore { pm, .. } => *pm,
            SubWordMove { addr: SubAddr::Dag { pm, .. } | SubAddr::Imm { pm, .. }, .. } => *pm,
            ImmShiftMem { i_reg, .. } => *i_reg >= 8,
            // Type 4's PM access too (the board, 2026-12-07: `R6 =
            // EMUCLK; BITDEP R9 BY R10, PM(2, I8) = R4; NOP; NOP; NOP; R8 =
            // EMUCLK` reads 6, not 5).
            ComputeLoadStore { access, .. } => access.pm,
            _ => false,
        }
    }

    /// The registers a compute writes.
    fn compute_writes(op: &ComputeOp) -> Vec<u32> {
        match *op {
            ComputeOp::Alu(a) => {
                use AluOp::*;
                match a {
                    Add { rn, .. } | Sub { rn, .. } | AddCi { rn, .. } | SubCi { rn, .. }
                    | Avg { rn, .. } | Pass { rn, .. } | Neg { rn, .. } | PassCi { rn, .. }
                    | PassCiMinus1 { rn, .. } | Inc { rn, .. } | Dec { rn, .. } | Abs { rn, .. }
                    | And { rn, .. } | Or { rn, .. } | Xor { rn, .. } | Not { rn, .. }
                    | Min { rn, .. } | Max { rn, .. } | Clip { rn, .. } => vec![rn],
                    Comp { .. } | CompU { .. } => vec![],
                }
            }
            ComputeOp::Falu(f) => {
                use FaluOp::*;
                match f {
                    Comp { .. } => vec![],
                    Add { rn, .. } | Sub { rn, .. } | Avg { rn, .. } | AbsAdd { rn, .. }
                    | AbsSub { rn, .. } | Pass { rn, .. } | Neg { rn, .. } | Rnd { rn, .. }
                    | Mant { rn, .. } | Abs { rn, .. } | Scalb { rn, .. } | Logb { rn, .. }
                    | Recips { rn, .. } | Rsqrts { rn, .. } | Fix { rn, .. } | Float { rn, .. }
                    | Trunc { rn, .. } | FixBy { rn, .. } | FloatBy { rn, .. }
                    | TruncBy { rn, .. } | Copysign { rn, .. } | Min { rn, .. }
                    | Max { rn, .. } | Clip { rn, .. } => vec![rn],
                }
            }
            ComputeOp::Mul(m) => m.result_reg().into_iter().collect(),
            ComputeOp::Shift(s) => {
                use ShiftOp::*;
                match s {
                    Btst { .. } | Bitdep { .. } | BffwrpWrite { .. } => vec![],
                    Bitext { rn, .. } | BffwrpRead { rn } => vec![rn],
                    Lshift { rn, .. } | OrLshift { rn, .. } | Ashift { rn, .. }
                    | OrAshift { rn, .. } | Rot { rn, .. } | Bclr { rn, .. } | Bset { rn, .. }
                    | Btgl { rn, .. } | Fext { rn, .. } | Fdep { rn, .. } | FextSe { rn, .. }
                    | OrFdep { rn, .. } | OrFdepSe { rn, .. } | FdepSe { rn, .. } | Exp { rn, .. } | ExpEx { rn, .. }
                    | Leftz { rn, .. } | Lefto { rn, .. } | Fpack { rn, .. }
                    | Funpack { rn, .. } => vec![rn],
                }
            }
            ComputeOp::Multi(MultiOp::MulAlu { rm, ra, .. }) => vec![rm, ra],
            ComputeOp::Multi(MultiOp::MulDualAddSub { rm, ra, rs, .. }) => vec![rm, ra, rs],
            ComputeOp::Multi(MultiOp::DualAddSub { ra, rs, .. }) => vec![ra, rs],
            ComputeOp::Multi(m @ MultiOp::DMulAddSub { .. }) => m.pair_regs().unwrap_or_default().1,
            ComputeOp::Dfalu(d) => d.regs().1,
            ComputeOp::Dmul(d) => d.regs().1,
        }
    }

    /// The two operands of a compute's multiply, if it has one.
    fn mul_operands(op: &ComputeOp) -> Option<(u32, u32)> {
        match *op {
            ComputeOp::Mul(m) => m.operands(),
            ComputeOp::Multi(MultiOp::MulAlu { rxm, rym, .. })
            | ComputeOp::Multi(MultiOp::MulDualAddSub { rxm, rym, .. }) => Some((rxm, rym + 4)),
            _ => None,
        }
    }

    /// Programming Reference table 4-36: a conditional compute or
    /// register read whose condition the instruction before set leaves
    /// its result a cycle late for the next compute (on the board too:
    /// xtest/simcal_mb.py set 3, c0_j_ifadd_use against c0_j_comp_ifadd).
    /// Not under TF or NOT TF, whatever shifter op came just before,
    /// BTST too (the board, 2026-12-13, by EMUCLK, grids g60t and g60u:
    /// BTST, BITDEP, LSHIFT or `R7 = BFFWRP`, then under TF a shift, an
    /// add, a move, a DM or PM load, a compute beside a store or a jump,
    /// run or not, then a compute or shift reading its register, no
    /// wait; under SZ the wait; insn_fuzz seeds 1159243076 and
    /// 1159244501).
    fn cond_set_just_before(&self, cond: u8) -> bool {
        cond != 31 && cond & 15 != 13 && Self::cond_flags(cond).iter().any(|&g| self.flags_instret[g] + 1 == self.instret)
    }

    /// A shift right after a conditional shift whose condition the
    /// instruction before that one set waits a cycle, the first run or not
    /// (xtest/simcal_mb.py sets 234 and 235: cs_us, cs_cs_r3, ci_ci and
    /// two_* against us_cs, n_cs_cs, cs_ua and two_alu_x); one reading what
    /// that shift writes waits for its late result instead, the same
    /// cycle (cctest_gcc_dgt_crc_crc32's bit loop).
    fn shift_after_late_shift(&mut self, cond: u8, late: bool, reads: &[u32], writes: &[u32]) {
        let (at, dests) = &self.late_cond_shift;
        if *at != 0 && at + 1 == self.instret && !reads.iter().any(|r| dests.contains(&(r & 15))) {
            self.cycles += 1;
            self.compute_held += 1;
        }
        // Not under TF (`cond_set_just_before`; the board, 2026-12-13,
        // by EMUCLK: `BFFWRP = R11`, BITDEP, BITEXT, `R7 = BFFWRP`, BTST
        // or LSHIFT, then `IF TF R11 = ROT R2 BY R5` or `IF NOT TF`, then
        // `R10 = BFFWRP` or a shift, no wait; under SZ or SV the wait;
        // insn_fuzz seed 1159243076).
        if cond != 31 && late {
            self.late_cond_shift = (self.instret, writes.iter().map(|r| r & 15).collect());
        }
    }

    fn mark_dp_late(&mut self, ureg: u32) {
        if (ureg >> 4) & 0xF == 0 {
            self.producers[(ureg & 15) as usize].dp_late = true;
        }
    }

    fn mark_cond_late(&mut self) {
        let now = self.instret;
        for p in self.producers.iter_mut().filter(|p| p.at == now) {
            p.cond = true;
        }
    }

    /// A branch's compute; an ELSE compute run beside the jump taken,
    /// which SF's two tests allow, writes its register but leaves the
    /// bit FIFO (the board, 2026-12-07: `BITDEP R6 BY 24; IF NOT SF JUMP
    /// (PC, 3), ELSE R5 = BITEXT R7` writes R5 and leaves BFFWRP and the
    /// bits, with an access beside it (Type 10a) too; BITDEP and `BFFWRP
    /// = R7` alike).
    /// Under a condition it is a conditional compute to a stale
    /// condition's skipped compute just before (`ac_other`): an add with
    /// carry takes the AC that compute would have left, EXP (EX) its AV
    /// (the board, 2026-12-10: `BIT CLR ASTATX 0x80; IF NOT MV R6 = (R1 +
    /// R2)/2` not run, its sum carrying, then `IF EQ JUMP (PC, L), ELSE R7
    /// = R0 + CI - 1` not taken adds 1; `IF NE JUMP (PC, L), R7 = ...`
    /// taken, the Type 10a ELSE with a DM access and `IF EQ RTS, ELSE
    /// ...` alike, and an overflowing add's AV to `R7 = EXP R8 (EX)`
    /// there; in SISD and in SIMD each element its own; insn_fuzz seed
    /// 1774829920).
    fn branch_compute(&mut self, op: &ComputeOp, beside_jump: bool, cond: u8) -> Result<(), String> {
        if cond != 31 {
            self.cond_tested.set(self.instret);
        }
        if !beside_jump {
            return self.compute(op);
        }
        let fifo = (self.bff, self.bffwrp, self.bffwrp_hist.clone());
        let res = self.compute(op);
        (self.bff, self.bffwrp, self.bffwrp_hist) = fifo;
        res
    }

    /// The other way round: an ELSE compute that SF's test skips beside
    /// a jump not taken changes the bit FIFO as if run, and nothing else
    /// (the board, 2026-12-08: `BITDEP R5 BY R11` making SF, then `IF SF
    /// JUMP (M9, I13), ELSE BITDEP R13 BY R7, DM(I0, M0) = R3` falls
    /// through with the second deposit made, `R9 = BITEXT R7` or `BFFWRP
    /// = R7` there move the pointer and leave R9; Type 9's `IF SF JUMP
    /// (PC, 3), ELSE BITDEP R13 BY R7` alike; an ELSE add or `R9 =
    /// BFFWRP` there writes nothing).
    fn fifo_beside_skipped_else(&mut self, op: &ComputeOp) -> Result<(), String> {
        if !matches!(op, ComputeOp::Shift(ShiftOp::Bitdep { .. } | ShiftOp::Bitext { .. } | ShiftOp::BffwrpWrite { .. })) {
            return Ok(());
        }
        let (r, astat, stky, cycles) = (self.r, self.astat, self.stky, self.cycles);
        let producers = self.producers;
        let res = self.compute(op);
        (self.r, self.astat, self.stky, self.cycles, self.producers) = (r, astat, stky, cycles, producers);
        res
    }

    /// The registers of a multifunction compute whose results the next
    /// compute reads as made in a forward misread (`fwd_stale`): a
    /// float one's all, a fixed-point one's product; its fixed-point ALU
    /// results it misreads as a single ALU operation's (the board,
    /// 2026-12-08: `BFFWRP = R11` to 73 from 0, then `IF SF JUMP (PC, 2),
    /// ELSE R5 = R3 * R7 (SSFR), R3 = R8 + R14`, with or without `R13 =
    /// R8 - R14`, the ELSE not run, `R10 = PASS R3` reads R8 + R14, `R10 =
    /// PASS R5` R5 as it is; `ELSE F5 = F3 * F7, F3 = F8 + F14, F13 = F8 -
    /// F14` or `ELSE F3 = F8 + F14, F13 = F8 - F14` and F3 as it is, and
    /// with the compute not ELSE, run, F3 as made; insn_fuzz seed
    /// 318484481).
    fn fwd_as_made(op: &ComputeOp) -> Vec<usize> {
        let w = || Self::compute_writes(op).into_iter().filter(|&r| r < 16).map(|r| r as usize).collect();
        match *op {
            ComputeOp::Multi(MultiOp::MulAlu { fp: true, .. } | MultiOp::MulDualAddSub { fp: true, .. } | MultiOp::DualAddSub { fp: true, .. })
            | ComputeOp::Multi(MultiOp::DMulAddSub { .. }) => w(),
            // `MRF = MRF +/- Rx * Ry` writes no Rm (the board, 2026-12-09:
            // `IF SF JUMP (PC, L), ELSE MRF = MRF - R3 * R5 (SSF), R6 = R11
            // + R12, R10 = DM(I0, M1)` after a BITDEP, the ELSE not run,
            // then `R10 = R10 OR FDEP R0 BY R9` or `R13 = R10 + R0` reads
            // R10 as loaded, R0 as it is; insn_fuzz seed 1983546926).
            ComputeOp::Multi(MultiOp::MulAlu { mul_sel: 1 | 3, .. }) => Vec::new(),
            ComputeOp::Multi(MultiOp::MulAlu { rm, .. } | MultiOp::MulDualAddSub { rm, .. }) => vec![(rm & 15) as usize],
            _ => Vec::new(),
        }
    }

    /// What the next compute's operands see after a branch's compute or
    /// ELSE compute under SF right after a change of the FIFO's pointer
    /// that the old pointer would run the other way: the registers as
    /// they were if it runs, as it would leave them if not (Type 9's
    /// rule, `sf_fwd_set` completing it), or None.
    fn sf_fwd_alt(&self, cond: u8, els: bool, op: &ComputeOp, runs: bool) -> Option<[u64; 16]> {
        if self.pey
            || self.simd
            || !matches!(cond, 14 | 30)
            || self.bffwrp_changed.0.wrapping_add(1) != self.instret
            || (els != ((self.bffwrp_changed.1 >= 32) == (cond == 14))) == runs
            || matches!(op, ComputeOp::Mul(_) | ComputeOp::Falu(_) | ComputeOp::Dfalu(_))
            || matches!(op, ComputeOp::Shift(_)) && self.wrp_late_at.wrapping_add(1) == self.instret
        {
            return None;
        }
        if runs {
            return Some(self.r);
        }
        let mut sh = self.clone();
        sh.trace = false;
        sh.compute(op).ok().map(|_| sh.r)
    }

    /// After the compute: `sf_fwd_alt`'s registers to `fwd_stale`, those
    /// `fwd_as_made` names as made.
    fn sf_fwd_set(&mut self, alt: Option<[u64; 16]>, op: &ComputeOp) {
        let Some(mut alt) = alt else { return };
        for k in Self::fwd_as_made(op) {
            alt[k] = self.r[k];
        }
        let mask = (0..16).filter(|&k| alt[k] != self.r[k]).fold(0u16, |m, k| m | 1 << k);
        let shift = matches!(op, ComputeOp::Shift(_));
        self.fwd_stale[0] = (mask != 0).then_some((self.instret + 1, alt, mask, shift, 0));
    }

    /// A compute, its operands as `fwd_stale` has them right after a
    /// conditional instruction.
    fn compute(&mut self, op: &ComputeOp) -> Result<(), String> {
        self.fwd_read(&Self::compute_writes(op), &Self::compute_reads(op), matches!(op, ComputeOp::Shift(_)), |m| m.compute_op(op))
    }

    /// Run `f`, a compute reading `reads` and writing `writes`, on the
    /// operands `fwd_stale` gives it.
    fn fwd_read(&mut self, writes: &[u32], reads: &[u32], shifter: bool, f: impl FnOnce(&mut Self) -> Result<(), String>) -> Result<(), String> {
        let pe = usize::from(self.pey);
        let Some((at, alt, mask, to_shift, hold)) = self.fwd_stale[pe] else {
            return f(self);
        };
        if at != self.instret {
            self.fwd_stale[pe] = None;
            return f(self);
        }
        // A compute that waits for its operands reads them as written
        // (the board, 2026-12-09: after `R15 = BITEXT R7` from BFFWRP 20 to
        // 124, `IF SF R10 = R14 + 1` or `IF SF R10 = BSET R14 BY 26`, then
        // `R11 = R10 * R10 (SSI)`, which waits for both operands, reads
        // R10 as made, `MRF = R10 * R1 (SSI)` and `R11 = PASS R10` as it
        // was; insn_fuzz seed 1362950967).  So does a branch's compute or
        // ELSE compute while the branch waits for its flags (the board,
        // 2026-12-10: after `BFFWRP = R6` to 82 from 6, `IF SF R1 = R10 +
        // R13`, then `IF EQ JUMP (PC, L), ELSE R2 = PASS R1` or `IF NE
        // JUMP (PC, L), MRB = R0 * R1 (UUF)` reads R1 as made, under any
        // ALU condition and under MS after `R12 = RND MRB (UF)` two
        // instructions before, but as it was under MS set long before, as
        // `IF EQ R2 = PASS R1` does; insn_fuzz seed 1282743341).  And a
        // compute whose instruction's address waits for its I register
        // (the board, the same day: after `IF NE R10 = MANT F8, DM(I0, M1)
        // = R14` right after the flags were set, then the BFFWRP write and
        // `IF SF R1 = R10 + R13`, `R2 = PASS R1, DM(I0, M0) = R12` or `MRB
        // = R0 * R1 (UUF), R12 = DM(I0, M0)` reads R1 as made, with I1 as
        // it was).
        if to_shift && shifter
            || reads.iter().any(|&r| r < 16 && hold & 1 << r != 0)
            || self.cond_wait > 0
            || self.flag_held > 0
            || self.dag_held > 0
        {
            return f(self);
        }
        let real = self.r;
        let taken = |k: usize| mask & 1 << k != 0;
        for k in (0..16).filter(|&k| taken(k)) {
            self.r[k] = alt[k];
        }
        let res = f(self);
        for k in (0..16).filter(|&k| taken(k) && !writes.contains(&(k as u32))) {
            self.r[k] = real[k];
        }
        res
    }

    fn compute_op(&mut self, op: &ComputeOp) -> Result<(), String> {
        if Self::is_dp(op) {
            return self.dp_compute(op);
        }
        // Programming Reference table 4-36: a float ALU or multiplier
        // result feeding the next compute costs one cycle; on the board a
        // fixed-point product does too (xtest/simcal_mb.py set 3,
        // c0_j_imul_use and c0_j_imul_mul).  A value loaded by the
        // instruction before costs nothing: the table has no such row, a
        // load merged into the instruction before its reader saved the
        // cycle on the board (optx_redundant_load, one an iteration), and
        // without the rule simcal.py's median error over the corpus falls
        // from 2.7% to 2.4%.  A multiply whose operands both come from
        // computes, of any unit, forwarded from the instruction before
        // costs two, from the one before that one (set 103: fixed-point
        // ALU and shifter results too, and `R5 = R3 * R3` after R3 was
        // made counts as both).  A one-operand ALU operation waits for
        // the register its unused Ry field names too (set 82: after a float
        // result in R0, `F1 = RECIPS F3`, encoded with Ry 0, waits a cycle;
        // after one in R1 it does not).  Cycles the instruction already
        // waited for a DAG register count against it
        // (cctest_const_array: a product read beside a load through I1
        // set three instructions before, one cycle a pass on the board).
        let stall = self.operand_wait(op).saturating_sub(self.dag_held + self.flag_held);
        self.cycles += stall;
        self.compute_held += stall;
        self.set_flags(Self::op_flags(op));
        match op {
            ComputeOp::Alu(a) => self.alu(a),
            ComputeOp::Falu(f) => self.falu(f),
            ComputeOp::Mul(m) => self.mul(m),
            ComputeOp::Shift(s) => self.shift(s),
            ComputeOp::Multi(m) => self.multi(m),
            ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) => unreachable!(),
        }
    }

    /// The cycles a 32-bit compute waits for its operands (`compute`), its
    /// condition true or not (set 81: `IF EQ F1 = RECIPS F3` after a float
    /// result in R0 waits with EQ false too).
    fn operand_wait(&self, op: &ComputeOp) -> u64 {
        let mut stall = 0u64;
        let mut reads = Self::compute_reads(op);
        if Self::one_operand_alu(op) || Self::reads_unused_ry(op) {
            reads.extend(self.ry);
        }
        // BITEXT has its count in Ry and leaves Rx unused, which it waits
        // for alike (the board, 2026-12-08: after a product, a float
        // result, FIX or LOGB into R0, `R13 = BITEXT R5` or `R13 = BITEXT
        // R5 (NU)` 4 cycles between EMUCLK reads, after one into R8 3).
        if let ComputeOp::Shift(ShiftOp::Bitext { .. }) = op {
            reads.extend(self.rx_field);
        }
        // A transfer between an MR register and a data register waits for
        // the data register either way, as for an operand (the board,
        // 2026-12-08: after `R13 = R10 * R12 (SSI)`, a float result or
        // FIX or LOGB into R13, `R13 = MR1B`, `R13 = MR0F`, `MR0F = R13` or
        // `MR1B = R13` 4 cycles between EMUCLK reads, `R14 = MR1B` 3; after
        // `R3 = R0 * R6 (SSFR), R11 = R11 + R12, R12 = R11 - R12` in SIMD
        // `IF GT R3 = MR1B` so tests by MODE1 as it stands, as `IF GT R3 =
        // PASS R3` does, where `IF GT R13 = MR1B` and `IF GT R3 = PASS R4`
        // test as the multifunction set the flags; insn_fuzz seed 88016).
        if let ComputeOp::Mul(m) = op {
            use MulOp::*;
            if let ReadMr0f { rn } | ReadMr1f { rn } | ReadMr2f { rn } | ReadMr0b { rn } | ReadMr1b { rn } | ReadMr2b { rn }
            | WriteMr0f { rn } | WriteMr1f { rn } | WriteMr2f { rn } | WriteMr0b { rn } | WriteMr1b { rn } | WriteMr2b { rn } = *m
            {
                reads.push(rn);
            }
        }
        for r in reads {
            let p = self.producers[(r & 15) as usize];
            if p.late_for_compute() && self.late_pending(r) {
                stall = 1;
            }
        }
        if let Some((x, y)) = Self::mul_operands(op) {
            let (px, py) = (self.producers[(x & 15) as usize], self.producers[(y & 15) as usize]);
            if px.compute && py.compute {
                // How near: the instructions between, and the operand waits
                // among them, in which results go on being made (board:
                // `F10 = F2 * F2` waits a cycle for F2 made two
                // instructions back, and `F14 = F3 * F3` after it, F3 also
                // two back, then none), not other waits, which hold them
                // too (cctest_csmith_47ae4a88: `R0 = R1 * R0 (SSI)`, R1 two
                // back across a wait for a stack load, waits a cycle).
                let near = |r: u32, p: Producer| {
                    let by_instructions = self.instret - p.at.min(self.instret);
                    if by_instructions == 0 {
                        return 0;
                    }
                    by_instructions + self.compute_waits.saturating_sub(self.produced_waits[(r & 15) as usize])
                };
                match (near(x, px), near(y, py)) {
                    (1, 1) => stall = stall.max(2),
                    (a, b) if a <= 2 && b <= 2 => stall = stall.max(1),
                    _ => {}
                }
            }
        }
        stall
    }

    /// Whether a compute is an ALU operation of one operand, whose
    /// encoding still has an Ry field.
    /// The units whose flags an operation sets.
    fn op_flags(op: &ComputeOp) -> &'static [usize] {
        match op {
            ComputeOp::Alu(_) | ComputeOp::Falu(_) | ComputeOp::Dfalu(_) | ComputeOp::Multi(MultiOp::DualAddSub { .. }) => &[FLAGS_ALU],
            ComputeOp::Mul(_) | ComputeOp::Dmul(_) => &[FLAGS_MUL],
            ComputeOp::Shift(_) => &[FLAGS_SHIFT],
            ComputeOp::Multi(_) => &[FLAGS_ALU, FLAGS_MUL],
        }
    }

    /// The units whose flags condition `c` tests: the ALU's for EQ, LT,
    /// LE, AC and AV, the multiplier's for MV and MS, the shifter's for
    /// SV, SZ and TF; for the others, which no measurement has placed,
    /// every unit.
    /// The flags a conditional branch waits for (`flag_wait`): its
    /// unit's and a write of ASTATx or ASTATy as a register; for TF a BIT
    /// TST or XOR, or that write; for SF and the FLAG inputs none (the
    /// board, 2026-12-08, by EMUCLK: `ASTATX = R15` or `BIT SET ASTATX
    /// 0x0` then `IF EQ`, `IF SV` or `IF TF JUMP` waits six cycles less
    /// one for each between, `IF SF` or `IF FLAG0_IN JUMP` nothing; `BIT
    /// TST ASTATX 0x4` then `IF TF` six, `IF EQ` nothing; an add, a
    /// product, a shift, BITDEP or BTST then `IF SF`, `IF TF` or `IF
    /// FLAG0_IN` nothing).
    fn branch_flags(c: u8) -> &'static [usize] {
        match c & 15 {
            0..=4 => &[FLAGS_ALU, FLAGS_STAT],
            5 | 6 => &[FLAGS_MUL, FLAGS_STAT],
            7 | 8 => &[FLAGS_SHIFT, FLAGS_STAT],
            13 => &[FLAGS_BTF],
            9..=12 | 14 => &[],
            _ => &[FLAGS_ALU, FLAGS_MUL, FLAGS_SHIFT],
        }
    }

    /// The flag groups a condition reads.  SF reads none: a compute's
    /// flags right before do not make its result late (the board,
    /// 2026-12-09: `R9 = R9 * R9 (SSI)` or `R2 = BITEXT 20`, then `IF SF
    /// R5 = R5 + 1; R5 = R5 - 1` or `IF SF JUMP (PC, 3), ELSE R5 = DM(I0,
    /// M0)` and a read of R5, a cycle under what selsim had).
    fn cond_flags(c: u8) -> &'static [usize] {
        match c & 15 {
            0..=4 => &[FLAGS_ALU],
            5 | 6 => &[FLAGS_MUL],
            7 | 8 | 13 => &[FLAGS_SHIFT],
            14 => &[],
            _ => &[FLAGS_ALU, FLAGS_MUL, FLAGS_SHIFT],
        }
    }

    /// The slots of a taken delayed branch run before the cycles its flush
    /// loses, which `flush` charged ahead of them: their flags are that
    /// much older for a condition at the target (xtest/simcal_mb.py sets
    /// 210 to 212: a delayed conditional jump to itself whose flags slot 2
    /// sets takes 8 cycles a pass, 7 when slot 1 sets them; a jump k
    /// instructions past the target waits nothing).
    /// Nor are they the instruction just before's for the target's rules
    /// of a condition set just before (`i_late`, `branch_late`,
    /// `cond_set_just_before`), the flush between (the board,
    /// 2026-12-09, by EMUCLK: `F9 = MAX(F0, F1)`, `R9 = R0 + R1` or a
    /// product in slot 2 of a taken `IF NOT SF JUMP` or `JUMP (DB)`, then
    /// at the target `IF LE JUMP (PC, L), ELSE DM(I0, M0) = R5` not taken
    /// and a load through I0, Type 9's `ELSE R13 = R2 + R10`, `IF LE R13
    /// = R2 + R10` or a 10a ELSE load and a read of R13, none waits;
    /// insn_fuzz seed 1362951955).
    fn set_flags(&mut self, units: &[usize]) {
        let lead = if self.in_slot { 6 - 2 } else { 0 };
        for &g in units {
            self.flags_instret[g] = if self.in_slot { self.instret - 1 } else { self.instret };
            self.flags_cycle[g] = self.cycles.saturating_sub(lead);
        }
    }

    /// A compute whose condition fails sets its units' flags for a
    /// conditional branch's wait all the same, beside a transfer, a load
    /// or a store or alone (xtest/simcal_mb.py set 227).
    /// An immediate shift whose condition fails, as `not_run_writes`.
    fn imm_shift_not_run(&mut self, shift_type: u8, sub_op: u8, rn: u32, late: bool) {
        for r in Self::imm_shift_writes(shift_type, sub_op, rn) {
            self.producers[(r & 15) as usize] = Producer {
                at: self.instret,
                cond: late,
                compute: true,
                ..Producer::default()
            };
        }
    }

    /// Its results are late for the next compute as if made, too
    /// (`not_run_writes`).
    fn compute_not_run(&mut self, compute: Option<ComputeOp>, cond: u8) {
        if let Some(c) = compute {
            self.not_run_writes(&c, cond);
            self.set_flags(Self::op_flags(&c));
        }
    }

    /// The registers a compute whose condition fails would have written
    /// are results of a compute all the same for the next compute's
    /// wait, as late as if made: a float ALU or multiplier result, or one
    /// whose condition the instruction before set, a cycle late, and a
    /// multiply of two of them waiting as for made ones (set 16,
    /// gt_never; set 236; the board, 2026-12-10, insn_fuzz seed
    /// 183886404).  In every instruction type that has a compute, a
    /// branch's compute or ELSE compute included (the board, 2026-12-12:
    /// `IF EQ R6 = PASS R9` with EQ false, as Types 2 to 7, 9 and 9's
    /// ELSE form, an immediate shift alone or beside an access, then `R5
    /// = R6 * R6 (SSI)` waits two cycles, and after a change of the bit
    /// FIFO's pointer under `IF NOT SF` reads R6 as it is; insn_fuzz seed
    /// 564337058).
    /// A taken branch's, whose flush the instruction after it in memory
    /// pays instead (`step`'s `branch_late`), is not late for the target
    /// (`taken`).
    fn not_run_writes(&mut self, c: &ComputeOp, cond: u8) {
        self.not_run_writes_beside(c, cond, false);
    }

    fn not_run_writes_beside(&mut self, c: &ComputeOp, cond: u8, taken: bool) {
        let late = !taken && self.cond_set_just_before(cond);
        // A multifunction's results as its units make them: a float one's
        // all float, a fixed multiply's product a multiplier result (the
        // board, 2026-12-13: `IF EQ F0 = F0 * F4, R12 = FIX F9 BY R12`
        // not run, or Type 10a's `ELSE F0 = F0 * F4` beside the jump
        // taken, then `MR2B = R14`, which waits for R0 by its unused
        // field, a cycle more; insn_fuzz seed 413009594).
        let multi_mul = match c {
            ComputeOp::Multi(MultiOp::MulAlu { fp: false, mul_sel: 0 | 2 | 4, rm, .. } | MultiOp::MulDualAddSub { fp: false, rm, .. }) => Some(rm & 15),
            _ => None,
        };
        let (fp, mul) = match c {
            ComputeOp::Falu(_) | ComputeOp::Mul(MulOp::FMul { .. }) => (true, false),
            ComputeOp::Multi(MultiOp::MulAlu { fp: true, .. } | MultiOp::MulDualAddSub { fp: true, .. } | MultiOp::DualAddSub { fp: true, .. }) => {
                (true, false)
            }
            ComputeOp::Mul(_) => (false, true),
            _ => (false, false),
        };
        for r in Self::compute_writes(c) {
            let mul = mul || multi_mul == Some(r & 15);
            self.producers[(r & 15) as usize] = Producer {
                at: self.instret,
                cond: late,
                compute: true,
                fp_compute: fp,
                mul,
                ..Producer::default()
            };
        }
    }

    fn one_operand_alu(op: &ComputeOp) -> bool {
        match *op {
            ComputeOp::Alu(a) => {
                use AluOp::*;
                matches!(a, Pass { .. } | Neg { .. } | PassCi { .. } | PassCiMinus1 { .. } | Inc { .. } | Dec { .. } | Abs { .. } | Not { .. })
            }
            ComputeOp::Falu(f) => {
                use FaluOp::*;
                matches!(f, Pass { .. } | Neg { .. } | Rnd { .. } | Mant { .. } | Abs { .. } | Logb { .. } | Recips { .. } | Rsqrts { .. } | Fix { .. } | Float { .. } | Trunc { .. })
            }
            _ => false,
        }
    }

    /// Whether a compute waits for the register its unused Ry field names
    /// (selas writes 0 there): an MR read (`reads_mr`), an MR write, SAT
    /// or RND of MR, and the shifter's EXP, LEFTZ, LEFTO, FPACK and
    /// FUNPACK; BITEXT's unused field is Rx (`operand_wait`).  The board,
    /// 2026-12-08: after `F0 = F10 * F12`, `F0 = F10 + F12`, FIX, LOGB or
    /// a fixed product into R0, `R13 = EXP R11`, `R13 = BITEXT R5`, `MR0F
    /// = R13`, `MRF = SAT MRF (SI)` or `MRB = RND MRB (UF)` 4 cycles
    /// between EMUCLK reads, after one into R8 3; not one-operand ALU
    /// operations, whose Ry selas sets to Rx, nor BITDEP, FEXT, FDEP, BSET
    /// or BTST (insn_fuzz seed 2018614129).
    fn reads_unused_ry(op: &ComputeOp) -> bool {
        match op {
            ComputeOp::Mul(m) => {
                use MulOp::*;
                Self::reads_mr(m)
                    || matches!(
                        m,
                        Sat { .. } | Rnd { .. } | WriteMr0f { .. } | WriteMr1f { .. } | WriteMr2f { .. } | WriteMr0b { .. } | WriteMr1b { .. } | WriteMr2b { .. }
                    )
            }
            ComputeOp::Shift(s) => {
                use ShiftOp::*;
                matches!(s, Exp { .. } | ExpEx { .. } | Leftz { .. } | Lefto { .. } | Fpack { .. } | Funpack { .. })
            }
            _ => false,
        }
    }

    fn is_dp(op: &ComputeOp) -> bool {
        matches!(op, ComputeOp::Dfalu(_) | ComputeOp::Dmul(_) | ComputeOp::Multi(MultiOp::DMulAddSub { .. }))
    }

    /// The registers a 64-bit compute reads, each with the execution
    /// cycle it is read in (Programming Reference, 64-bit Floating-Point
    /// Computation Data Hazards): an add, subtract or compare reads the
    /// upper halves first and the lower second; `Fx:y * Fz:w` reads y and
    /// w, then x, then z; every other form reads all its sources first.
    fn dp_reads(op: &ComputeOp) -> Vec<(u32, u64)> {
        let mul = |x: u32, z: u32, zpair: bool| {
            let mut v = vec![(x, 1), (z, 1), (x + 1, 2)];
            if zpair {
                v.push((z + 1, 3));
            }
            v
        };
        let add = |x: u32, z: u32| vec![(x + 1, 1), (z + 1, 1), (x, 2), (z, 2)];
        match *op {
            ComputeOp::Dfalu(DfaluOp::Add { rx, ry, .. })
            | ComputeOp::Dfalu(DfaluOp::Sub { rx, ry, .. })
            | ComputeOp::Dfalu(DfaluOp::Comp { rx, ry }) => add(rx, ry),
            ComputeOp::Dfalu(d) => d.regs().0.into_iter().map(|r| (r, 1)).collect(),
            ComputeOp::Dmul(DmulOp::Mul { rx, ry, .. }) => mul(rx, ry, true),
            ComputeOp::Dmul(DmulOp::MulSingle { rx, ry, .. }) => mul(rx, ry, false),
            ComputeOp::Dmul(DmulOp::MulSingles { rx, ry, .. }) => vec![(rx, 1), (ry, 1)],
            ComputeOp::Multi(MultiOp::DMulAddSub { rxm, rym, rxa, rya, .. }) => {
                let mut v = mul(rxm, rym + 4, true);
                v.extend(add(rxa + 8, rya + 12));
                v
            }
            _ => Vec::new(),
        }
    }

    /// The stall a 64-bit compute imposes on the instruction after it,
    /// whatever that does (Programming Reference table 3-13): five for an
    /// add, subtract, compare or multiply, two for a conversion to a
    /// 32-bit result and FLOAT BY, none for the rest.
    fn dp_stall(op: &ComputeOp) -> u64 {
        use DfaluOp::*;
        match *op {
            ComputeOp::Dfalu(Add { .. } | Sub { .. } | Comp { .. }) | ComputeOp::Dmul(_) | ComputeOp::Multi(_) => 5,
            ComputeOp::Dfalu(Fix { .. } | FixBy { .. } | Trunc { .. } | TruncBy { .. } | FloatBy { .. } | CvtToSingle { .. }) => 2,
            _ => 0,
        }
    }

    fn dp_compute(&mut self, op: &ComputeOp) -> Result<(), String> {
        // A source a compute wrote in the instruction before is two
        // cycles late if read in the first execution cycle, one in the
        // second; one written two instructions before, a cycle late if
        // read first; and one a conditional load or transfer whose
        // condition the instruction before it set wrote in the
        // instruction before, a cycle late if read first.  On the board
        // these add to the stall a 64-bit compute before imposes, where
        // the Programming Reference has the larger of the two
        // (xtest/dp_probe.py: an add after an add it depends on, 5 + 2).
        let now = self.instret;
        let mut stall = 0u64;
        let reads = Self::dp_reads(op);
        // A 64-bit operation of one 32-bit operand, FLOAT or CVT to
        // double, reads the register its unused Ry field names too,
        // first: `F5:4 = FLOAT R4` waits two cycles after any compute into
        // R0 the instruction before, none after one into R1
        // (xtest/simcal_mb.py set 102; ___lltod's FLOAT after an ASHIFT
        // into R0, a cycle a call of cctest_llvm_bi_floatdidfnew).  One of
        // a pair does not, whatever its result: FIX, TRUNC, CVT to single,
        // PASS, NEG and ABS (sets 335 and 336; cctest_tsvc_s1281's
        // `F4 = CVT F5:4` after `F0 = F0 + F1`, two cycles a pass).
        // Counted in cycles: a conflict between gives it its time
        // (cctest_llvm_test_indvars: R0 written two instructions before,
        // the load between conflicting with the fetch, costs nothing).
        if let ComputeOp::Dfalu(d) = op {
            use DfaluOp::*;
            if let Some(r) = self.ry.filter(|_| matches!(d, Float { .. } | CvtFromSingle { .. })) {
                let (p, made) = (self.producers[(r & 15) as usize], self.produced_cycle[(r & 15) as usize]);
                if p.compute && p.at + 2 >= now && !reads.iter().any(|&(x, _)| x == r) {
                    stall = (made + 3).saturating_sub(self.cycles);
                }
            }
        }
        // A source from the instruction before is waited for in cycles, as
        // the Ry field is: the cycle its producer lost to a block conflict
        // gives it its time (xtest/simcal_mb.py set 377: cctest_gcc_pr93434's
        // `R4 = PASS R9, DM(1, I4) = R5; F5:4 = FLOAT R4` with the stack in
        // the code's block 0, 27 cycles a pass where selsim had 28; set 100
        // for a 32-bit late result).
        for (r, c) in reads {
            let p = self.producers[(r & 15) as usize];
            if p.compute && p.at + 1 == now {
                let made = self.produced_cycle[(r & 15) as usize];
                stall = stall.max((made + 4).saturating_sub(c).saturating_sub(self.cycles).min(3u64.saturating_sub(c)));
            } else if (p.compute && p.at + 2 == now || (p.cond || p.dp_late) && p.at + 1 == now) && c == 1 {
                stall = stall.max(1);
            }
        }
        self.cycles += stall;
        self.compute_held += stall;
        match *op {
            ComputeOp::Dfalu(d) => self.dfalu(&d),
            ComputeOp::Dmul(d) => self.dmul(&d),
            ComputeOp::Multi(m) => self.dmulti(&m),
            _ => unreachable!(),
        }
        self.cycles += Self::dp_stall(op);
        self.dp_imposed = Self::dp_stall(op);
        self.set_flags(Self::op_flags(op));
        self.dp_ran = now;
        Ok(())
    }

    fn pair(&self, r: u32) -> u64 {
        (self.rf(r + 1) as u64) << 32 | self.rf(r) as u64
    }

    /// A 64-bit compute's result is as late for the next compute, and
    /// for a move out of the PE, as a float result (on the board an ALU
    /// operation reading it waits a cycle, a multiply of two such two).
    fn dp_produced(&mut self, r: u32) {
        self.producers[(r & 15) as usize] = Producer {
            at: self.instret,
            compute: true,
            fp_compute: true,
            ..Producer::default()
        };
    }

    fn set_pair(&mut self, r: u32, v: u64) {
        self.set_rf(r, v as u32);
        self.set_rf(r + 1, (v >> 32) as u32);
        self.dp_produced(r);
        self.dp_produced(r + 1);
    }

    /// A 64-bit ALU result: its flags, and the result unless a NaN went in.
    fn set_dp_alu(&mut self, rn: u32, v: u64, fl: dp::Flags, ai: bool) {
        let v = if ai { dp::ALL_ONES } else { v };
        self.set_pair(rn, v);
        self.astat.az = !ai && dp::is_zero(v);
        self.astat.an = !ai && dp::neg(v);
        self.astat.av = fl.overflow;
        self.astat.ai = ai;
        self.astat.ac = false;
        self.astat.as_ = false;
        self.astat.af = true;
        self.dp_sticky(fl.underflow, fl.overflow, ai);
    }

    fn dp_sticky(&mut self, under: bool, over: bool, invalid: bool) {
        self.stky |= if under { STKY_AUS } else { 0 } | if over { STKY_AVS } else { 0 } | if invalid { STKY_AIS } else { 0 };
    }

    fn dfalu(&mut self, op: &DfaluOp) {
        use DfaluOp::*;
        let trunc = self.trunc_mode();
        let none = dp::Flags::default();
        match *op {
            Add { rn, rx, ry } | Sub { rn, rx, ry } => {
                let (x, mut y) = (self.pair(rx), self.pair(ry));
                if matches!(op, Sub { .. }) {
                    y ^= dp::SIGN;
                }
                let nan = dp::is_nan(x) || dp::is_nan(y);
                let (v, fl, ai) = if nan {
                    (dp::ALL_ONES, none, true)
                } else if dp::is_inf(x) || dp::is_inf(y) {
                    let opposite = dp::is_inf(x) && dp::is_inf(y) && dp::neg(x) != dp::neg(y);
                    (if dp::is_inf(x) { x } else { y }, none, opposite)
                } else {
                    let (v, fl) = dp::add(x, y, trunc);
                    (v, fl, false)
                };
                self.set_dp_alu(rn, v, fl, ai);
            }
            Comp { rx, ry } => {
                let (x, y) = (dp::flush(self.pair(rx)), dp::flush(self.pair(ry)));
                let ai = dp::is_nan(x) || dp::is_nan(y);
                let (fx, fy) = (f64::from_bits(x), f64::from_bits(y));
                self.compare_flags(!ai && fx == fy, !ai && fx < fy, true);
                self.astat.ai = ai;
                self.dp_sticky(false, false, ai);
            }
            Neg { rn, rx } | Abs { rn, rx } | Pass { rn, rx } => {
                let x = dp::flush(self.pair(rx));
                let ai = dp::is_nan(x);
                let v = match op {
                    Neg { .. } => x ^ dp::SIGN,
                    Abs { .. } => x & !dp::SIGN,
                    _ => x,
                };
                self.set_dp_alu(rn, v, none, ai);
                if matches!(op, Abs { .. }) {
                    self.astat.as_ = !ai && dp::neg(x);
                }
            }
            Scalb { rn, rx, ry } => {
                let x = self.pair(rx);
                let k = self.rf(ry) as i32;
                let ai = dp::is_nan(x);
                let (v, fl) = if ai || dp::is_inf(x) { (x, none) } else { dp::scale(x, k, trunc) };
                self.set_dp_alu(rn, v, fl, ai);
            }
            Float { rn, rx } | FloatBy { rn, rx, .. } => {
                let k = match op {
                    FloatBy { ry, .. } => self.rf(*ry) as i32,
                    _ => 0,
                };
                let (v, fl) = dp::from_int(self.rf(rx) as i32, k, trunc);
                self.set_dp_alu(rn, v, fl, false);
            }
            CvtFromSingle { rn, rx } => {
                let r = self.r40(rx);
                let r = if self.mode1c() & MODE1_RND32 != 0 { r & !0xFF } else { r };
                let ai = fp::is_nan(r);
                self.set_dp_alu(rn, dp::from_40(r), none, ai);
            }
            CvtToSingle { rn, rx } => {
                let x = dp::flush(self.pair(rx));
                let ai = dp::is_nan(x);
                let (r, fl) = if ai {
                    (fp::NAN40, fp::RoundFlags::default())
                } else if dp::is_inf(x) {
                    let s = if dp::neg(x) { 1u64 << 39 } else { 0 };
                    (s | 0xFFu64 << 31, fp::RoundFlags::default())
                } else if dp::value(x) != 0.0 && dp::value(x).abs() < f64::from(f32::MIN_POSITIVE) {
                    // Below the smallest single normal the conversion rounds
                    // to 24 bits as though the exponent went on down, and
                    // what is then still below it is zero, unlike the
                    // single-precision ALU, which rounds to the subnormal
                    // grid: 0x380fffffe8000000 is 0, not 0x00800000, and
                    // 0x380fffffffffffff rounds up to 0x00800000 (board,
                    // xtest/cases/core/cctest_double_to_float_tiny.c).
                    let s = if dp::neg(x) { 1u64 << 39 } else { 0 };
                    if !trunc && round_to_float_bits(dp::value(x).abs()) >= f64::from(f32::MIN_POSITIVE) {
                        (s | 1u64 << 31, fp::RoundFlags::default())
                    } else {
                        (s, fp::RoundFlags { zero: true, ..fp::RoundFlags::default() })
                    }
                } else {
                    fp::from_f64(dp::value(x), self.rnd_bits(), trunc)
                };
                self.set_r40(rn, r);
                self.dp_produced(rn);
                self.astat.az = !ai && r & 0x7F_FFFF_FFFF == 0;
                self.astat.an = !ai && r >> 39 != 0;
                self.astat.av = fl.overflow;
                self.astat.ai = ai;
                self.astat.ac = false;
                self.astat.as_ = false;
                self.astat.af = true;
                self.dp_sticky(fl.zero && !dp::is_zero(x), fl.overflow, ai);
            }
            Fix { rn, rx } | FixBy { rn, rx, .. } | Trunc { rn, rx } | TruncBy { rn, rx, .. } => {
                let k = match op {
                    FixBy { ry, .. } | TruncBy { ry, .. } => self.rf(*ry) as i32,
                    _ => 0,
                };
                let x = dp::flush(self.pair(rx));
                let toward_zero = matches!(op, Trunc { .. } | TruncBy { .. });
                let sat = self.mode1c() & MODE1_ALUSAT != 0;
                let nan = dp::is_nan(x);
                let inf = dp::is_inf(x);
                let v = if nan || inf { 0.0 } else { dp::value(dp::scale(x, k, false).0) };
                let r = if toward_zero {
                    v.trunc()
                } else if trunc {
                    v.floor()
                } else {
                    let f = v.floor();
                    let d = v - f;
                    if d > 0.5 || (d == 0.5 && f.rem_euclid(2.0) == 1.0) {
                        f + 1.0
                    } else {
                        f
                    }
                };
                let over = inf || !(-2147483648.0..2147483648.0).contains(&r);
                let neg = if inf { dp::neg(x) } else { r < 0.0 };
                let ai = nan || (over && !sat);
                if nan || (over && !sat) {
                    let ones = if self.mode1c() & MODE1_RND32 != 0 { 0xFFFF_FFFF_00 } else { MASK40 };
                    self.set_r40(rn, ones);
                    self.dp_produced(rn);
                } else {
                    let v = if over {
                        if neg { 0x8000_0000 } else { 0x7FFF_FFFF }
                    } else {
                        r as i64 as u32
                    };
                    self.set_rf(rn, v);
                    self.dp_produced(rn);
                }
                let out = self.rf(rn);
                self.astat.az = !ai && out == 0;
                self.astat.an = !ai && out >> 31 != 0;
                self.astat.av = over;
                self.astat.ai = ai;
                self.astat.ac = false;
                self.astat.as_ = false;
                self.astat.af = true;
                self.dp_sticky(v != 0.0 && v.abs() < 1.0, over, ai);
            }
        }
    }

    /// A single operand of a 64-bit multiply, as binary64.
    fn dp_single(&self, r: u32) -> u64 {
        let r = self.r40(r);
        dp::from_40(if self.mode1c() & MODE1_RND32 != 0 { r & !0xFF } else { r })
    }

    /// A 64-bit multiply's two steps: the product of the low words of
    /// the two fractions goes to MRF by the condition as the ASTAT the
    /// instruction before wrote left it stale, and the rest is summed
    /// with MRF and written by the condition as written.  Run by the one
    /// alone, the low product is left in MRF (`dp_mul_skipped`); by the
    /// other alone, MRF as it was stands in for it (the board,
    /// 2026-12-10: after `BIT SET ASTATX 0x80` and two NOPs, `BIT CLR
    /// ASTATX 0x80` or `ASTATX = R15`, then `IF NOT MV F5:4 = F1:0 *
    /// F3:2` with F1:0 0x3FF123456789ABCD, F3:2 0x40123456789ABCDE and
    /// MRF 0x9A_12345678_FFFFFFFF gives the product with 0x30C71DBC54DF87C6
    /// taken out and MRF put in; `IF MV ...` leaves F5:4 and MRF
    /// 0x30C71DBC54DF87C6; `F1:0 * F5`, `F1 * F5` and the multifunction
    /// `F15:14 = F1:0 * F5:4, F11:10 = F9:8 + F13:12` alike, by the low
    /// words of their binary64 operands; in SIMD each element its own;
    /// the multifunction too where its opcode would have another compute
    /// see the write at once, `late_cond`).
    fn dp_mul_split(&self) -> Option<u128> {
        match self.dp_stale.get() {
            Some((at, pe, false, true)) if at == self.instret && pe == self.pey => Some(self.mrf as u128 & ((1 << 80) - 1)),
            _ => None,
        }
    }

    /// The operands of a 64-bit multiply, as binary64.
    fn dp_mul_operands(&self, op: &ComputeOp) -> Option<(u64, u64)> {
        Some(match *op {
            ComputeOp::Dmul(DmulOp::Mul { rx, ry, .. }) => (self.pair(rx), self.pair(ry)),
            ComputeOp::Dmul(DmulOp::MulSingle { rx, ry, .. }) => (self.pair(rx), self.dp_single(ry)),
            ComputeOp::Dmul(DmulOp::MulSingles { rx, ry, .. }) => (self.dp_single(rx), self.dp_single(ry)),
            ComputeOp::Multi(MultiOp::DMulAddSub { rxm, rym, .. }) => (self.pair(rxm), self.pair(rym + 4)),
            _ => return None,
        })
    }

    /// A 64-bit multiply the stale condition ran and the written one did
    /// not leaves its low product in MRF (`dp_mul_split`).
    fn dp_mul_skipped(&mut self, instr: &Instruction) {
        let Some((at, pe, true, false)) = self.dp_stale.get() else { return };
        if at != self.instret || pe != self.pey {
            return;
        }
        if let Some((x, y)) = Self::instr_compute(instr).and_then(|c| self.dp_mul_operands(&c)) {
            self.mrf = ((x as u32 as u64) * (y as u32 as u64)) as i128;
        }
    }

    fn dmul_value(&mut self, x: u64, y: u64, low: Option<u128>) -> u64 {
        let trunc = self.trunc_mode();
        let (nx, ny) = (dp::is_nan(x), dp::is_nan(y));
        let invalid = (dp::is_inf(x) && dp::is_zero(dp::flush(y))) || (dp::is_inf(y) && dp::is_zero(dp::flush(x)));
        let (v, fl) = if nx || ny {
            let s = match (nx, ny) {
                (true, true) => (x | y) & dp::SIGN,
                (true, false) => x & dp::SIGN,
                _ => y & dp::SIGN,
            };
            (s | !dp::SIGN, dp::Flags::default())
        } else if invalid {
            ((x ^ y) & dp::SIGN | !dp::SIGN, dp::Flags::default())
        } else if dp::is_inf(x) || dp::is_inf(y) {
            ((x ^ y) & dp::SIGN | dp::INF, dp::Flags::default())
        } else {
            match low {
                Some(m) => dp::mul_low(x, y, m, trunc),
                None => dp::mul(x, y, trunc),
            }
        };
        let mi = nx || ny || invalid;
        self.astat.mn = !mi && dp::neg(v);
        self.astat.mv = fl.overflow;
        self.astat.mu = fl.underflow;
        self.astat.mi = mi;
        self.stky |= if fl.underflow { STKY_MUS } else { 0 }
            | if fl.overflow { STKY_MVS } else { 0 }
            | if mi { STKY_MIS } else { 0 };
        v
    }

    fn dmul(&mut self, op: &DmulOp) {
        let (x, y, rn) = match *op {
            DmulOp::Mul { rn, rx, ry } => (self.pair(rx), self.pair(ry), rn),
            DmulOp::MulSingle { rn, rx, ry } => (self.pair(rx), self.dp_single(ry), rn),
            DmulOp::MulSingles { rn, rx, ry } => (self.dp_single(rx), self.dp_single(ry), rn),
        };
        let v = self.dmul_value(x, y, self.dp_mul_split());
        self.set_pair(rn, v);
        // The multiply works in MRF and leaves it zero (Programming
        // Reference: not valid after; xtest/dp_probe.py mrz_).
        self.mrf = 0;
    }

    fn dmulti(&mut self, op: &MultiOp) {
        let MultiOp::DMulAddSub { sub, rm, ra, rxm, rym, rxa, rya } = *op else { unreachable!() };
        let (x, y) = (self.pair(rxm), self.pair(rym + 4));
        let product = self.dmul_value(x, y, self.dp_mul_split());
        let alu = if sub {
            DfaluOp::Sub { rn: ra, rx: rxa + 8, ry: rya + 12 }
        } else {
            DfaluOp::Add { rn: ra, rx: rxa + 8, ry: rya + 12 }
        };
        self.dfalu(&alu);
        self.set_pair(rm, product);
        self.mrf = 0;
    }

    /// The register an immediate shift writes: none for BTST, BITDEP or
    /// a write of BFFWRP.
    fn imm_shift_writes(shift_type: u8, sub_op: u8, rn: u32) -> Vec<u32> {
        match (shift_type, sub_op) {
            (1, 0xD | 0xF) | (3, 3) => vec![],
            _ => vec![rn],
        }
    }

    /// The registers an immediate shift reads: Rx, and Rn in the forms
    /// that OR into it; BITEXT and a write of BFFWRP by an immediate
    /// none, BITDEP Rx alone.
    fn imm_shift_reads(shift_type: u8, sub_op: u8, rn: u32, rx: u32) -> Vec<u32> {
        match (shift_type, sub_op) {
            (1, 0x4 | 0x6 | 0xF) => vec![],
            (1, 0xD) => vec![rx],
            _ if sub_op & 0x8 != 0 => vec![rx, rn],
            _ => vec![rx],
        }
    }

    fn imm_shift(
        &mut self,
        shift_type: u8,
        sub_op: u8,
        imm: u8,
        rn: u32,
        rx: u32,
        data_hi: u8,
    ) -> Result<(), String> {
        let x = self.rf(rx);
        match shift_type {
            0 | 2 => {
                let n = imm as i8 as i32;
                let (v, sv) = if shift_type == 0 {
                    Self::lshift(x, n)
                } else {
                    Self::ashift(x, n)
                };
                let v = if sub_op & 0x8 != 0 { v | self.rf(rn) } else { v };
                self.set_shift(rn, v, sv);
            }
            // ROT by an immediate, as by a register (found by
            // xtest/insn_fuzz.py: selsim stopped on it).
            4 => {
                let n = (imm as i8 as i32).rem_euclid(32) as u32;
                self.set_shift(rn, x.rotate_left(n), false);
            }
            1 => {
                let pos = (imm & 0x3F) as u32;
                let len = ((imm >> 6) as u32) | ((data_hi as u32 & 0xF) << 2);
                let v = match sub_op {
                    0x0 => Self::fext(x, pos, len, false),
                    0x1 => Self::fdep(x, pos, len, false),
                    0x2 => Self::fext(x, pos, len, true),
                    0x3 => Self::fdep(x, pos, len, true),
                    0x9 => Self::fdep(x, pos, len, false) | self.rf(rn),
                    0xB => Self::fdep(x, pos, len, true) | self.rf(rn),
                    // The bit FIFO's immediate forms, the count in dataex:data.
                    0x4 | 0x6 | 0xD | 0xF => {
                        let n = (data_hi as u32 & 0xF) << 8 | imm as u32;
                        match sub_op {
                            0x4 => self.bitext(rn, n, false),
                            0x6 => self.bitext(rn, n, true),
                            0xD => self.bitdep(x, n),
                            _ => self.set_bffwrp(n),
                        }
                        return Ok(());
                    }
                    _ => return Err(format!("immediate field op {sub_op:#x}")),
                };
                // SV: a field past bit 31, len6 + bit6 > 32 (Programming
                // Reference, FEXT and FDEP; board 2026-12-07, register and
                // immediate forms).
                self.set_shift(rn, v, pos + len > 32);
            }
            3 => {
                let n = imm as u32;
                let bit = if n < 32 { 1u32 << n } else { 0 };
                // SV for a bit position past 31, as in the register forms.
                match sub_op {
                    0 => self.set_shift(rn, x | bit, n > 31),
                    1 => self.set_shift(rn, x & !bit, n > 31),
                    2 => self.set_shift(rn, x ^ bit, n > 31),
                    3 => {
                        self.astat.sz = x & bit == 0;
                        self.astat.sv = n > 31;
                        self.astat.ss = false;
                    }
                    _ => return Err(format!("immediate bit op {sub_op:#x}")),
                }
            }
            _ => return Err(format!("immediate shift type {shift_type}")),
        }
        Ok(())
    }

    // ------------------------------------------------------------------
    // Execution
    // ------------------------------------------------------------------

    fn stop(msg: impl Into<String>) -> Stop {
        Stop::Fault(msg.into())
    }

    /// `(LA)`: leave the innermost loop, popping its loop, counter and
    /// PC stack entries.
    fn loop_abort(&mut self) -> Result<(), String> {
        let lp = self.loops.pop().ok_or("(LA) outside a hardware loop")?;
        self.cycles += lp.exit.cost(false);
        self.curlcntr.pop();
        self.pcstk.pop();
        // Programming Reference table 4-42: a jump with loop abort
        // stalls four cycles.
        self.cycles += 4;
        Ok(())
    }

    /// A branch out of a hardware loop's body without `(LA)` is a branch
    /// like any other: the loop stays on the stacks and what runs outside
    /// its body is part of the loop (Programming Reference, Loop Abort).
    fn branch_to(&mut self, target: u32, delayed: bool) -> Result<(), String> {
        if delayed {
            self.pending = Some((target, 2));
        } else {
            self.pc = target;
        }
        Ok(())
    }

    /// Cycles a taken branch loses to the pipeline flush.  startup.s
    /// disables the branch target buffer, so every branch pays the
    /// without-BTB cost of Programming Reference table 4-4: a branch is
    /// resolved in M1 and aborts the six instructions behind it (tables
    /// 4-5 to 4-8); a delayed branch runs two of them.  A conditional
    /// branch first waits for its condition (`flag_wait`).
    fn flush(&mut self, delayed: bool) {
        self.flushes += 1;
        self.branch_at = self.instret;
        // A fetch put off by a PM access at most three instructions before
        // is looked up as the fetch restarts (`step`): what it costs is
        // not known until then, so it is not counted ahead either (the
        // board, 2026-12-08: `R6 = PM(I8, M8); I13 = L; IF EQ JUMP (M8,
        // I13), ELSE R9 = R9 + 1` taken, a NOP at L, `BFFWRP = 40` and
        // five NOPs, then `IF SF JUMP` jumps as with a DM load in place of
        // the PM one; insn_fuzz seed 318483753).
        let now = self.instret;
        self.due_early.retain(|&d| !(now + 2..=now + 5).contains(&d));
        let slots = if delayed { 2 } else { 0 };
        self.cycles += 6 - slots;
        if delayed {
            self.slot_lead = (self.instret + 1, self.instret + 2, 6 - slots);
        }
        // A delayed branch refills after its two slots.
        self.refill |= !delayed;
    }

    /// A conditional branch waits for the flags of the compute before it:
    /// on the board, taken or not, it stalls five cycles when that compute
    /// is the instruction just before, one fewer for each cycle between
    /// (xtest/simcal_mb.py set 3, br_cond_set0..5 and br_cond_db_set0..3;
    /// set 4, b_nt0_last against b_nt5_last).  Five on top of the six a
    /// taken branch loses is table 4-39's eleven for "condition set just
    /// before".
    fn flag_wait(&mut self, instr: &Instruction) {
        let cond = match *instr {
            Instruction::Branch { cond, .. }
            | Instruction::BranchCompute { cond, .. }
            | Instruction::IndirectBranch { cond, .. }
            | Instruction::JumpElseMove { cond, .. }
            | Instruction::Return { cond, .. } => cond,
            _ => return,
        };
        if cond == 31 || cond == 15 {
            return;
        }
        // Five cycles for a compute's flags, six for a status register's.
        self.flag_held = Self::branch_flags(cond)
            .iter()
            .map(|&g| (if g >= FLAGS_STAT { 6u64 } else { 5 }).saturating_sub(self.cycles.saturating_sub(self.flags_before[g] + 1)))
            .max()
            .unwrap_or(0);
        // Right after a taken branch with a compute beside it, of any
        // unit, run or skipped, a conditional branch waits a cycle; after
        // one without a compute it does not, nor does an unconditional
        // branch or another instruction (board, 2026-12-07, chains of
        // taken `IF EQ JUMP (PC,1)` with `, R0 = PASS R0`, `, ELSE R6 =
        // R6 + R7` or `, ELSE R6 = R6 * R7 (SSI)`, and Type 9a and 10a
        // ones through (M8-M15,I8): a cycle a branch more than without).
        if self.compute_branch_at.is_some_and(|at| at + 1 == self.instret) {
            self.flag_held = self.flag_held.max(1);
        }
        // Right after a jump to the next instruction whose instruction
        // before set its flags, a cycle too (the board, 2026-12-13, by
        // EMUCLK: `R1 = R1 + R2`, `COMP` or `F1 = F1 + F2`, `JUMP (PC,
        // L)` with L next, then `IF LE JUMP`, with a compute or Type 10a's
        // ELSE, `IF GT JUMP` or `IF LE CALL` a cycle more; with L a NOP
        // further on, a NOP at L, a call or a delayed jump between, or a
        // conditional compute at L not).
        if self.plain_jump_at.is_some_and(|at| at + 1 == self.instret)
            && Self::branch_flags(cond).iter().any(|&g| self.flags_instret[g] + 2 == self.instret)
        {
            self.flag_held = self.flag_held.max(1);
        }
        self.cycles += self.flag_held;
        if self.flag_held > 0 {
            let set = Self::branch_flags(cond).iter().map(|&g| self.flags_instret[g]).max().unwrap_or(0);
            let dist = self.instret - set;
            self.flag_branch = Some((self.instret, dist));
            // Its miss is not counted ahead either (`step`).
            if (3..=4).contains(&dist) {
                let due = self.instret - (dist - 1) + 5;
                self.due_early.retain(|&d| d != due);
            }
        }
    }

    /// `MRF = MRF + Rx * Ry (UUI)`, opcode 0x84, whose 100 in bits 14:12
    /// is not one of `late_op`'s, yet waits as they do (the board,
    /// 2026-12-08, by EMUCLK: after `BIT TGL ASTATX 0x40000` it takes a
    /// cycle more, every other multiply into MRF or MRB, with or without
    /// accumulating, and into a register as `late_op` has them; in an
    /// arithmetic loop it shows the toggle to the test at the pass's end
    /// as `late_op`'s do: insn_fuzz seed 1181114028).  So does a
    /// multifunction compute whose field reads as that opcode in bits
    /// 21:12, a float multiply into F4 with an add (`F4 = F2 * F4, F9 =
    /// F11 + F12`), as the board decodes it (the board, 2026-12-09: a
    /// cycle more after the toggle, and the toggle seen by the test of a
    /// loop at once; into F0, F1 or F12, or F4 with a subtract, FLOAT,
    /// ABS or a dual add/subtract not; insn_fuzz seed 1216178276).  The
    /// multiply with a dual add/subtract whose bits 19:12 read so too,
    /// fixed or float (the board, 2026-12-09: `F4 = F0 * F4, F7 = F11 +
    /// F15, F8 = F11 - F15` or `R4 = R0 * R4 (SSFR), R7 = R11 + R15, R8 =
    /// R11 - R15` right after the toggle in a `DO UNTIL NOT TF` loop shows
    /// it to the test at once, a second pass where selsim had one; with
    /// F10 or F7 the difference not; insn_fuzz seed 1362952022).
    fn mrf_add_uui(instr: &Instruction, field: Option<u32>) -> bool {
        !matches!(instr, Instruction::ImmShift { .. } | Instruction::ImmShiftMem { .. })
            && (matches!(Self::instr_compute(instr), Some(ComputeOp::Mul(m)) if m.opcode().is_some_and(|o| o.0 == 0x84))
                || matches!(Self::instr_compute(instr), Some(ComputeOp::Multi(_)))
                    && field.is_some_and(|c| c >> 20 & 3 != 0 && c >> 12 & 0xFF == 0x84))
    }

    /// A write of ASTATx, ASTATy, STKYx or STKYy as a register, by a
    /// move, a load or a BIT SET, CLR or TGL, costs a cycle to a compute
    /// right after it whose opcode ends in 101 or 110 (the computes
    /// `late_cond` names: ADD CI, RND, SCALB, MANT, TRUNC, RSQRTS, MRB =
    /// 0, MRB = Rx * Ry, MR1B = Rn, ...), and to any conditional
    /// instruction two on, a branch's wait for its flags included (the
    /// board, 2026-12-08, by EMUCLK: `ASTATX = R15` or `STKYY = R15`,
    /// then `MRB = 0` or `R9 = R9 + R10 + CI` a cycle longer, `MRB = SAT
    /// MRB (SI)`, `MRF = 0`, `R9 = R9 + R10` or a multifunction not;
    /// then any instruction, then `IF EQ R9 = R9 + 1`, `IF TF ...`, `IF
    /// NOT LCE ...` or `IF NOT SF JUMP` a cycle longer, the code of no
    /// condition (11111) not, nor `IF EQ JUMP` after `ASTATX = R15`, which waits for it
    /// anyway; USTAT1, MODE1, MODE2 or BIT TST not; POP STS not).
    fn stat_wait(&mut self, instr: &Instruction, late_op: bool) {
        let at = self.stat_written_at;
        let cond = Self::instr_cond(instr).is_some_and(|c| c != 31);
        let mut w = u64::from((late_op && at.wrapping_add(1) == self.instret) || (cond && at.wrapping_add(2) == self.instret));
        if matches!(
            instr,
            Instruction::Branch { .. }
                | Instruction::BranchCompute { .. }
                | Instruction::IndirectBranch { .. }
                | Instruction::JumpElseMove { .. }
                | Instruction::Return { .. }
        ) {
            w = w.saturating_sub(self.flag_held);
        }
        self.stat_held = w;
        self.cycles += w;
    }

    /// The condition an instruction runs under, if it has the field.
    /// A jump, call or return, with or without a compute or ELSE.
    fn is_branch_instr(instr: &Instruction) -> bool {
        use Instruction::*;
        matches!(instr, Branch { .. } | BranchCompute { .. } | IndirectBranch { .. } | JumpElseMove { .. } | Return { .. })
    }

    fn instr_cond(instr: &Instruction) -> Option<u8> {
        use Instruction::*;
        match *instr {
            Return { cond, .. }
            | Compute { cond, .. }
            | Branch { cond, .. }
            | BranchCompute { cond, .. }
            | ComputeLoadStore { cond, .. }
            | IndirectBranch { cond, .. }
            | JumpElseMove { cond, .. }
            | UregDagMove { cond, .. }
            | DagModify { cond, .. }
            | AddrSwitch { cond, .. }
            | RegisterSwap { cond, .. }
            | UregTransfer { cond, .. }
            | ImmShift { cond, .. }
            | ImmShiftMem { cond, .. }
            | SubWordMove { cond, .. }
            | ExclusiveMove { cond, .. } => Some(cond),
            _ => None,
        }
    }

    fn resolve(pc: u32, t: BranchTarget) -> u32 {
        match t {
            BranchTarget::Absolute(a) => a,
            BranchTarget::PcRelative(o) => (pc as i64 + o as i64) as u32,
        }
    }

    /// Address after this instruction and, for a delayed branch, its two
    /// delay slots.
    fn return_address(&self, next: u32, delayed: bool) -> u32 {
        if !delayed {
            return next;
        }
        let mut a = next;
        for _ in 0..2 {
            a += self.prog.code.get(&a).map_or(1, |d| d.len);
        }
        a
    }

    /// Puts in use the register sets MODE1 selects, an instruction after
    /// the write as `mode1c` reads it (Programming Reference, Alternate
    /// (Secondary) Data Registers and DAG Registers; the board,
    /// 2026-12-11: SRD1L swaps I0-I3, M0-M3, L0-L3 and B0-B3, SRD1H the
    /// fours from 4, SRD2L and SRD2H DAG2's; SRRFL R0-R7 and S0-S7,
    /// SRRFH R8-R15 and S8-S15; SRCU MRF, MRB, MSF and MSB; a register
    /// read or written right after the BIT SET or CLR is the old set's).
    fn sync_banks(&mut self) {
        let want = self.mode1c() & MODE1_BANKS;
        let flip = want ^ self.banks;
        if flip == 0 {
            return;
        }
        self.banks = want;
        let alt = &mut *self.alt;
        for (bit, lo) in [(4u32, 0usize), (3, 4), (6, 8), (5, 12)] {
            if flip & 1 << bit != 0 {
                for k in lo..lo + 4 {
                    std::mem::swap(&mut self.i[k], &mut alt.i[k]);
                    std::mem::swap(&mut self.m[k], &mut alt.m[k]);
                    std::mem::swap(&mut self.b[k], &mut alt.b[k]);
                    std::mem::swap(&mut self.l[k], &mut alt.l[k]);
                }
            }
        }
        for (bit, lo) in [(10u32, 0usize), (7, 8)] {
            if flip & 1 << bit != 0 {
                for k in lo..lo + 8 {
                    std::mem::swap(&mut self.r[k], &mut alt.r[k]);
                    std::mem::swap(&mut self.s[k], &mut alt.s[k]);
                }
            }
        }
        if flip & 1 << 2 != 0 {
            std::mem::swap(&mut self.mrf, &mut alt.mr[0]);
            std::mem::swap(&mut self.mrb, &mut alt.mr[1]);
            std::mem::swap(&mut self.msf, &mut alt.mr[2]);
            std::mem::swap(&mut self.msb, &mut alt.mr[3]);
        }
    }

    /// Execute one instruction.  `Ok(false)` once the program halts.
    pub fn step(&mut self) -> Result<bool, Stop> {
        let pc = self.pc;
        let Some(dec) = self.prog.code.get(&pc) else {
            return Err(Self::stop(format!("no instruction at 0x{pc:x}")));
        };
        let instr = match &dec.instr {
            Ok(i) => *i,
            // A word the board refuses (the disassembler's `ILLEGAL`)
            // traps ILOPI there, which libsel's table reports and ends
            // the run on (board, 2026-12-07: Type 6a shift counts whose
            // dataex is not their sign).
            // (The VISA disassembler writes it in lower case.)
            Err(t) if t.to_ascii_uppercase().starts_with("ILLEGAL") => {
                return Err(Self::stop(format!(
                    "illegal opcode `{t}` at 0x{pc:x} ({}): ILOPI",
                    self.prog.locate(pc)
                )))
            }
            Err(t) => {
                return Err(Self::stop(format!(
                    "cannot decode `{t}` at 0x{pc:x} ({})",
                    self.prog.locate(pc)
                )))
            }
        };
        // An exclusive access runs as the access it makes (exclusive()).
        let (instr, exclusive) = match instr {
            Instruction::ExclusiveMove { .. } => {
                let (plain, fabric) = self
                    .exclusive(&instr)
                    .map_err(|e| Self::stop(format!("{e} at 0x{pc:x} ({}): {}", self.prog.locate(pc), dec.text)))?;
                (plain, Some(fabric))
            }
            i => (i, None),
        };
        if let Some(w) = self.watch.0.as_mut() {
            w(pc, self.cycles);
        }
        self.fetch_to(pc);
        if self.traces(pc) {
            let regs: Vec<String> = (0..16).map(|k| format!("{:x}", self.rf(k))).collect();
            let (instret, at, i4, i6, i7, cycles) = (self.instret, self.prog.locate(pc), self.i[4], self.i[6], self.i[7], self.cycles);
            self.note(format_args!(
                "{instret:>8} {pc:08x} {at:<24} {:<40} i4={i4:x} i6={i6:x} i7={i7:x} r={} c={cycles}",
                dec.text,
                regs.join(",")
            ));
        }
        let next = pc + dec.len;
        self.fetch_seq = next;
        let in_delay = self.pending.is_some();
        // In a delayed branch's slots the fetch has gone to the target.
        let fetching = self.pending.map_or(pc, |(target, _)| target);
        self.pc = next;
        self.cur_pc = pc;
        self.instret += 1;
        self.sync_banks();
        let entry = self.cycles;
        self.cycles += 1;
        let now = self.instret;
        self.due_early.retain(|&d| d >= now);
        self.start_cycle = self.cycles + self.due_early.len() as u64 - self.slot_lead();
        let from_l2 = std::mem::replace(&mut self.prev_in_l2, is_l2_code(pc));
        let landed = std::mem::take(&mut self.landed);
        if is_l2_code(pc) {
            let back = !from_l2 && std::mem::take(&mut self.cjumped_out_of_l2) && landed;
            let buffered = self.mmr.get(&SYSCTL).is_some_and(|v| v & 1 << 13 != 0);
            if buffered {
                if from_l2 {
                    self.cycles += std::mem::take(&mut self.l2b_due);
                }
                self.l2b_due = 0;
                if self.refill || !from_l2 {
                    let mut extra = 0;
                    if from_l2 {
                        extra += self.l2b_ask(self.l2b_end + 1);
                        let [p1, p2, p3] = self.l2b_mix;
                        if self.l2b_missed && 2 * p1 >= p1 + p2 + p3 {
                            extra += L2B_MISS;
                        }
                    }
                    if pc / 32 != (pc + L2B_UNIT - 1) / 32 {
                        extra += L2B_MISS;
                    }
                    if !self.l2b_lines.contains(&(pc / 32)) {
                        extra += L2B_COLD;
                    }
                    self.l2b_origin = pc;
                    self.l2b_next = pc;
                    self.l2b_idle = false;
                    self.l2b_missed = false;
                    self.l2b_mix = [0; 3];
                    if self.refill {
                        self.cycles += extra + match from_l2 {
                            true if u64::from(pc.abs_diff(self.l2_last_pc)) > L2B_FAR => L2B_REFILL_FAR,
                            true => L2B_REFILL,
                            false => 0,
                        };
                    }
                }
                let miss = self.l2b_ask(pc);
                if miss > 0 {
                    self.l2b_due = miss;
                    self.l2b_missed = true;
                }
                self.l2b_end = pc + dec.len - 1;
                self.l2b_mix[(dec.len as usize).clamp(1, 3) - 1] += dec.len;
                self.l2_fetch_part += L2B_FETCH_16THS[(dec.len as usize).min(3)];
            } else {
                if self.refill {
                    self.cycles += if from_l2 { L2_REFILL } else { L2_REFILL_FROM_L1 + if back { L2_CJUMP_BACK } else { 0 } };
                }
                self.l2_fetch_part += L2_FETCH_16THS[(dec.len as usize).min(3)];
            }
            self.l2_last_pc = pc;
            self.cycles += self.l2_fetch_part / 16;
            self.l2_fetch_part %= 16;
        }
        let y = self.cycles;
        if self.refill {
            self.y_hist = [y.saturating_sub(1), y.saturating_sub(2), y.saturating_sub(3)];
            self.refill = false;
            // The first instruction after a refill reads its operands as
            // written: no forward misread reaches it (the board,
            // 2026-12-08: `BFFWRP = 16` from 79, then `IF SF JUMP (PC,
            // L), ELSE R12 = R2 + 1` or `ELSE R12 = DM(I0, M1)` taken
            // with the ELSE run, and `R10 = PASS R12` at L reads the new
            // R12; `IF SF JUMP (PC, L), R12 = R2 + 1` taken without the
            // compute, the old; a change by BITEXT alike; insn_fuzz seed
            // 2018613194).
            self.fwd_stale = [None, None];
        }
        if self.held_pipeline {
            let d = HELD_D;
            self.y_hist = [y.saturating_sub(d), y.saturating_sub(d + 1), y.saturating_sub(d + 2)];
            self.held_pipeline = false;
        }
        // An instruction that waited for its DAG register forms its address
        // no sooner than an L2 read through that register would request,
        // whether it reads, writes or neither: a store through I1 just
        // written from a value an L2 load brought holds the L2 load after
        // it until then (xtest/simcal_mb.py set 281: each of
        // cctest_gcc_dg_loop_unswitch_4's two such stores costs 4 cycles a
        // pass, none in the old model, where the stall overlapped the
        // load's wait).
        self.prev_addr = (self.cur_x + self.dag_held).max(self.addr_ready.saturating_sub(3));
        // The chain runs ahead of an instruction's own address time only
        // as far as the instructions before it held the stage.
        let base = self.cur_x0 + self.dag_held;
        let conflict = u64::from(std::mem::take(&mut self.addr_conflict));
        self.addr_chain = if self.addr_chain > self.addr_base { base.max(self.addr_chain + 1) } else { base } + conflict;
        self.addr_base = self.cur_x0;
        self.cur_x = self.y_hist[2];
        self.cur_x0 = self.cur_x;
        self.dag_held = 0;
        self.addr_ready = 0;
        self.dag_waited_on = 0;
        self.compute_held = 0;
        self.flag_held = 0;
        self.in_slot = in_delay;
        self.dp_imposed = 0;
        self.y_hist = [y, self.y_hist[0], self.y_hist[1]];
        let mut before = self.i;
        let simd = self.peyen_lag;
        self.simd = simd;
        if simd {
            self.rs_pre = (self.r, self.s);
        }
        self.cross_written = 0;
        self.r_before = self.r;
        if let Some((v, at)) = self.jumped_latch.filter(|j| self.instret >= j.1) {
            let _ = at;
            self.alu_latch.0 = v;
            self.jumped_latch = None;
        }
        self.peyen_lag = self.mode1 & MODE1_PEYEN != 0;
        self.data_blocks = 0;
        self.dual_pm_l2 = false;
        self.dual_one_block = false;
        self.dual_reads_one_block = false;
        self.flags_before = self.flags_cycle;
        self.ry = dec.ry;
        self.rx_field = dec.compute.map(|c| (c >> 4) & 15);
        // A single-function compute whose opcode ends in 101 or 110 (ADD
        // CI, RND, SCALB, MANT, TRUNC, RSQRTS, MRB = Rx * Ry, ...) sees an
        // ASTATx written as a register by the instruction before; any
        // other compute does not (the board, 2026-12-07, every compute
        // after `BIT SET ASTATX 1`).  A multifunction one with 101 or 110
        // in those bits (its multiply's register: `F13 = F2 * F4, F9 =
        // F11 + F12`, `R9 = R1 + R2, R5 = R1 - R2`) has no condition but
        // waits as they do (`stat_wait`; the board, 2026-12-09, by
        // EMUCLK: a cycle more after `BIT TGL ASTATX 0x40000`; with R4 or
        // F12 there not; insn_fuzz seed 1216178276).
        // Of the shifter's, EXP (EX) alone, which reads AV (the board,
        // 2026-12-07: every
        // shifter operation under `IF EQ` after `BIT SET ASTATX 1`).
        let late_op = dec.compute.is_some_and(|c| matches!(c >> 12 & 7, 5 | 6))
            && !matches!(instr, Instruction::ImmShift { .. } | Instruction::ImmShiftMem { .. })
            && matches!(Self::instr_compute(&instr), Some(ComputeOp::Alu(_) | ComputeOp::Falu(_) | ComputeOp::Mul(_) | ComputeOp::Multi(_)))
            || Self::mrf_add_uui(&instr, dec.compute);
        self.late_cond = late_op || matches!(Self::instr_compute(&instr), Some(ComputeOp::Shift(ShiftOp::ExpEx { .. })));
        self.mul_cond = matches!(Self::instr_compute(&instr), Some(ComputeOp::Mul(MulOp::Fix { .. } | MulOp::FMul { .. })));
        self.flag_wait(&instr);
        self.stat_wait(&instr, late_op);
        // A compute right after an exclusive load over the fabric waits a
        // cycle, a plain data access two; a NOP, an EMUCLK read or another
        // exclusive access does not (board, 2026-12-07).
        // A read of memory right after a Type 10a that did not jump and
        // stored waits a cycle, through any DAG register, DM or PM; one
        // after a plain store, a 10a load or a jump with no access does
        // not, nor a store or a compute there (the board, 2026-12-09, by
        // EMUCLK: `IF LE JUMP (PC, L), ELSE DM(I0, M0) = R5` not taken,
        // with a compute beside, through (M8, I13), or storing through I2,
        // then `R0 = DM(I1, M1)`, `R0 = PM(I8, M8)` or both, a cycle more
        // than `DM(I0, M0) = R5` before them; with a NOP between none;
        // insn_fuzz seed 1362951955's probes).  A wait of the read's own
        // DAG register covers it.
        let store_read = self.else_store_at != 0 && self.else_store_at + 1 == self.instret && Self::reads_memory(&instr);
        if store_read {
            self.cycles += 1;
        }
        // So after any conditional store, run or not: Types 3, 4 and 6
        // with or without a compute, DM or PM, a register, PX or a DAG
        // register, a long word or a byte (the board, 2026-12-12, item
        // 57's grid: then a load through another I register, DM or PM,
        // or one beside a compute, a cycle more than after a plain store;
        // a store, a compute or a NOP after it not).
        let cond_access = Self::cond_access(&instr);
        if let Some((_, true, _)) = cond_access {
            self.else_store_at = self.instret;
        }
        let cond_access_late = cond_access.is_some_and(|(c, ..)| self.cond_set_just_before(c));
        let prev = std::mem::replace(&mut self.ex_prev, ExPrev::Other);
        if prev == ExPrev::ExLoad && exclusive.is_none() {
            if Self::data_access(&instr).is_some() {
                self.cycles += 2;
            } else if Self::instr_compute(&instr).is_some() {
                self.cycles += 1;
            }
        }
        // A PM-bus access five instructions back put off a fetch
        // (Programming Reference table 4-19): the cache supplies it, or it
        // costs a cycle and is cached; with MODE2.CADIS set it always
        // costs one.
        let now = self.instret;
        let restart = pc != self.seq_next;
        if restart {
            self.restart_at = pc;
        }
        self.seq_next = next;
        // A fetch put off by a PM access outside a hardware loop that
        // a taken branch at most three instructions on flushed is
        // looked up by its own address, past the branch, as it
        // restarts: its set supplies it only when both its ways hold
        // an entry, whatever their addresses, and it is cached as any
        // miss is.  So from an empty cache a jump loop pays every
        // pass; one entry from elsewhere in the set and the loop's
        // own make it hit (on the board from the third pass, with two
        // from elsewhere from the second: the first pass's fetch lies
        // further on); straight code never hits (the board,
        // 2026-12-09, by EMUCLK, ISA and VISA alike: loops of `R9 =
        // R9 - 1; PM access; d NOPs; IF NE JUMP top` with d = 0 to 2,
        // load or store, PC-relative, absolute or indirect;
        // cctest_llvm_bench_stanford_intmm's and _shootout_ary3's
        // inner loops; a PM read placed so that its entry falls in
        // the set, from code in any L1 block, once or twice; a PM
        // read then one 0 or 1 before a taken jump in straight code,
        // its entry in every set; insn_fuzz seed 1362951955's
        // probes).  A conditional branch that waits for flags set
        // right before an access two or three instructions before it
        // hides the access's miss, taken or not (the loops above with
        // `R9 = R9 - 1` right before the access); with the access
        // right before the branch, or the flags set elsewhere, it
        // does not.  Such a lookup's cycle is lost as the fetch
        // restarts, before the target runs (the board, 2026-12-08, by
        // EMUCLK: `R6 = PM(I8, M8); I13 = L; JUMP (M8, I13)` a cycle
        // more than with a DM load there to an EMUCLK read at the
        // target, and to one, two or three NOPs on; insn_fuzz seed
        // 318483753's probes).  A key inside a hardware loop that has
        // none of its own is the instruction's address, as every
        // other key is, not its unit.
        let flushed_near = |d: &(u64, Option<u32>, u64), flushes: u64, branch_at: u64| {
            d.2 != u64::MAX && d.2 != flushes && branch_at <= d.0 - 5 + 3
        };
        let (flushes, branch_at) = (self.flushes, self.branch_at);
        let due = |d: &(u64, Option<u32>, u64)| d.0 == now || restart && d.0 > now && flushed_near(d, flushes, branch_at);
        let keys: Vec<(u32, bool, bool, u64)> = self
            .cache_due
            .iter()
            .filter(|d| due(d))
            .map(|d| (d.1.unwrap_or(pc), d.2 == flushes, d.2 != u64::MAX && branch_at <= d.0 - 5 + 3, d.0 - 5))
            .collect();
        self.cache_due.retain(|d| !due(d));
        self.due_early.retain(|&d| d > now);
        let mut missed_in_line = 0;
        for (key, in_line, near_branch, access) in keys {
            // The access two or three instructions before a conditional
            // branch whose flags were set right before it.
            let hidden = self.flag_branch.is_some_and(|(at, dist)| at.checked_sub(access).is_some_and(|d| (2..=3).contains(&d) && dist == d + 1));
            let hit = if !in_line && near_branch {
                let full = self.conflict_cache.set_full(key);
                self.conflict_cache.fetch(key);
                full
            } else {
                self.conflict_cache.fetch(key)
            };
            if let Some(i) = self.l2_no_fill.iter().position(|&u| u == key) {
                self.l2_no_fill.swap_remove(i);
                self.conflict_cache.forget(key);
            }
            let paid = self.paid_at_bubble.contains(&now);
            if (self.mode2 & MODE2_CADIS != 0 || !hit && !hidden) && !paid {
                self.cycles += 1;
                self.conflict_misses += 1;
                // Not one charged at the use itself, its wait the miss's
                // cycle (grid g63g).
                let uses = |n: usize| i_regs_addressed(&instr) & 1 << n != 0;
                if let Some((n, dues)) = self.i_late_dues.as_mut() {
                    if let Some(i) = dues.iter().position(|&d| d == access + 5) {
                        dues.swap_remove(i);
                        if self.dag_ready[*n] >= self.cycles && !uses(*n) {
                            self.dag_ready[*n] += 1;
                        }
                    }
                }
                missed_in_line += u64::from(in_line);
            }
        }
        self.paid_at_bubble.retain(|&d| d > now);
        let bubbles: Vec<u64> = self.l2_bubbles.iter().filter(|b| b.0 == now).map(|b| b.1).collect();
        self.l2_bubbles.retain(|b| b.0 > now);
        for due in bubbles {
            if let Some(i) = self.due_early.iter().position(|&d| d == due) {
                self.due_early.remove(i);
            }
            self.l2_pm_bubble();
        }
        let flushes_before = self.flushes;
        let ex_start = self.cycles;
        let sat_before = self.mode1 & MODE1_ALUSAT;
        let glitch_m = self.glitch_apply();
        // A read of the I register as such right after the compute that
        // arms the wrong base reads that base too (the board, 2026-12-12:
        // `F9 = F2 + F3, I3 = R9` or a float multifunction, then `R5 = R9
        // + 1`, `R9 = R9 OR FDEP R1 BY R2` or a multifunction reading R9,
        // then `R4 = I3` reads the fixed-point adder's output).
        let glitch_read = self
            .glitch
            .as_ref()
            .filter(|g| g.at + 2 == self.instret && g.reg >> 4 == 1 && Self::ureg_read_by(&instr) == Some(g.reg & 0xFF))
            .and_then(|g| g.value.map(|v| ((g.reg & 15) as usize, v)))
            .map(|(n, v)| (n, std::mem::replace(&mut self.i[n], v)));
        let xfer = match self.xfer_fwd_apply(&instr, restart) {
            Ok(x) => x,
            Err(e) => return Err(Self::stop(e)),
        };
        // PEy addresses from the forwarded base too (the board,
        // 2026-12-08: in SIMD `R7 = R7 + R1, I3 = R7`, `IF EQ JUMP` not
        // taken, a NOP, then `R0 = DM(I3, M3)` loads S0 from the word
        // after the sum's).
        if let Some(s) = xfer.filter(|s| matches!(s.group, 1 | 4)) {
            before[s.n] = s.v;
        }
        let latch = self.alu_latch;
        let branch = matches!(instr, Instruction::Branch { .. } | Instruction::IndirectBranch { .. } | Instruction::Return { .. } | Instruction::BranchCompute { .. });
        self.in_branch = matches!(
            instr,
            Instruction::BranchCompute { .. } | Instruction::IndirectBranch { compute: Some(_), .. } | Instruction::Return { compute: Some(_), .. }
        );
        self.cond_wait = match instr {
            Instruction::ImmShift { rx, .. } | Instruction::ImmShiftMem { rx, .. } => {
                u64::from(self.producers[(rx & 15) as usize].late_for_compute() && self.late_pending(rx))
            }
            _ => Self::instr_compute(&instr).map_or(0, |c| self.operand_wait(&c).saturating_sub(self.dag_held)),
        };
        self.branch_lead = match instr {
            Instruction::BranchCompute { .. }
            | Instruction::JumpElseMove { .. }
            | Instruction::IndirectBranch { compute: Some(_), .. }
            | Instruction::Return { compute: Some(_), .. } => {
                Self::instr_compute(&instr).map_or(0, |c| self.operand_wait(&c).saturating_sub(self.dag_held))
            }
            _ => 0,
        };
        // Only where `cond` can test a stale ASTAT: cloning is costly.
        let float_alu = matches!(
            Self::instr_compute(&instr),
            Some(
                ComputeOp::Falu(_)
                    | ComputeOp::Multi(
                        MultiOp::MulAlu { fp: true, .. } | MultiOp::MulDualAddSub { fp: true, .. } | MultiOp::DualAddSub { fp: true, .. }
                    )
            )
        );
        self.dp_cond_late = Self::instr_compute(&instr).is_some_and(|c| Self::is_dp(&c) && Self::dp_stall(&c) > 0);
        // A fixed-point multifunction compute's ALU part as a single ALU
        // compute's (the board, 2026-12-10: `BIT CLR ASTATX 0x80`, then
        // `IF NOT MV R4 = R3 * R5 (SSFR), R6 = R9 + R13` not run, its sum
        // carrying, then `IF NE R7 = R0 + CI - 1` adds 1; with `MRF = MRF
        // + R3 * R5 (SSF)`, with a dual add and subtract, with or without
        // the multiply, alike, and an overflow's AV to a conditional `EXP
        // (EX)`, not to an unconditional one; SISD and SIMD).
        let fixed_multi = matches!(
            Self::instr_compute(&instr),
            Some(ComputeOp::Multi(
                MultiOp::MulAlu { fp: false, .. } | MultiOp::MulDualAddSub { fp: false, .. } | MultiOp::DualAddSub { fp: false, .. }
            ))
        );
        let shadow = ((float_alu || fixed_multi || matches!(Self::instr_compute(&instr), Some(ComputeOp::Alu(_))))
            && Self::instr_cond(&instr).is_some_and(|c| c < 31)
            && matches!(self.astat_written, Some((at, ..)) if at + 1 == self.instret))
        .then(|| self.clone());
        self.bsat_in = self.bsat;
        let fifo_cond_late = Self::instr_cond(&instr).is_some_and(|c| self.cond_set_just_before(c));
        // A branch's compute or ELSE compute under a condition the
        // instruction before set leaves its registers a cycle late for the
        // next compute, run or not, as a conditional compute does (the
        // board, 2026-12-09, by EMUCLK: after `R9 = R2 - R2`, `R9 = R2 *
        // R2 (SSI)` or `MRF = R2 * R2 (SSI)`, `IF EQ` or `IF MV JUMP (PC,
        // 3), R5 = R5 + 1`, `ELSE R5 = R5 + 1` or Type 10a's `ELSE R5 = R5 +
        // 1, DM(I0, M0) = R14`, taken or not, then a read of R5 a cycle
        // longer; with no compute, or a NOP between, not; insn_fuzz seed
        // 1362950114's grid).
        // So does a Type 10a ELSE load's register, and so after an ASTAT
        // write (`branch_flags`; the board: `ASTATX = R15` or `BIT TGL
        // ASTATX 1`, alone or between PUSH and POP STS, then the same).
        let set_before = |m: &Self, c: u8| c != 31 && Self::branch_flags(c).iter().any(|&g| m.flags_instret[g] + 1 == m.instret);
        let branch_late: Vec<u32> = match instr {
            Instruction::BranchCompute { cond, compute: c, .. } | Instruction::IndirectBranch { cond, compute: Some(c), .. }
                if set_before(self, cond) => Self::compute_writes(&c.op),
            Instruction::Return { cond, compute: Some(c), .. } if set_before(self, cond) => Self::compute_writes(&c),
            Instruction::JumpElseMove { cond, compute, dm, .. } if set_before(self, cond) => {
                let mut w = compute.map_or(Vec::new(), |c| Self::compute_writes(&c));
                if !dm.write {
                    w.push(dm.dreg & 15);
                }
                w
            }
            _ => Vec::new(),
        };
        let halted = self.exec(&instr, pc, next, in_delay);
        self.dp_mul_skipped(&instr);
        let now = self.instret;
        // Taken, not delayed, the instruction after the branch in memory
        // takes that cycle, if a compute there reads such a register, run
        // or not, and the target nothing (the board, 2026-12-09, by
        // EMUCLK: after `R9 = R0 + R1`, `IF GT JUMP (PC, L), ELSE R13 = R2
        // + R10`, `, R13 = R2 + R10`, `ELSE R13 = DM(I0, M0)`, the 10a with
        // a compute and a store, or through (M8, I13), taken, `R11 = PASS
        // R13` or `R11 = R13 * R2 (SSI)` after it a cycle more, at L the
        // cycle any read of a branch's compute's result costs there, both
        // a cycle each; with a NOP before the branch none of this).
        // And whatever the condition, that instruction waits for its
        // operands as if after the branch's compute, run or not: a cycle
        // for a float or multiplier result, an unused Ry field included
        // (`reads_unused_ry`), two for a multiply of any compute's result
        // (the board, 2026-12-13, by EMUCLK: `IF NE JUMP (PC, L), F0 = F0
        // * F4`, `F0 = F0 + F4`, `R0 = R0 * R4 (SSI)` or a multifunction,
        // or as Type 10a's ELSE not run, taken, then `MR2B = R14`, `R5 =
        // PASS R0`, `R5 = EXP R11` or `MRF = SAT MRF (SI)` a cycle more, `R5
        // = R0 * R0 (SSI)` two, after `R0 = R0 + R4` too; insn_fuzz seed
        // 413009594).
        let taken_branch = self.flushes != flushes_before && self.pending.is_none();
        if self.flushes != flushes_before {
            let (delayed, cond) = match instr {
                Instruction::Branch { delayed, cond, .. } | Instruction::BranchCompute { delayed, cond, .. } => (delayed, cond),
                _ => (false, 0),
            };
            let _ = cond;
            let target = match instr {
                Instruction::Branch { target: t @ (BranchTarget::PcRelative(_) | BranchTarget::Absolute(_)), .. } => Some(Self::resolve(pc, t)),
                Instruction::BranchCompute { offset, .. } => Some(Self::resolve(pc, BranchTarget::PcRelative(offset.into()))),
                _ => None,
            };
            let direct = matches!(instr, Instruction::Branch { .. } | Instruction::BranchCompute { .. });
            let first = self.ahead_of(pc, if delayed { 3 } else { 1 });
            let sequential = target == Some(first);
            // A branch right at another taken branch's target (`double`).
            let double = self.any_branch_at.is_some_and(|at| at + 1 == now);
            // A delayed one jumping over instructions after its slots,
            // right at another branch's target, keeps the adder's output
            // (the board, 2026-12-13, grid g59b).
            let counts = !(delayed && !sequential && double);
            self.last_branch = (direct && counts).then_some((now, delayed, double));
            self.last_branch_window = self.ahead_of(pc, 3);
            self.last_branch_span = (pc, self.ahead_of(pc, 6));
            // A fixed-point ALU operation jumped over leaves the adder its
            // Rx plus its Ry, after a delayed branch its Rx less its Ry
            // (the board, 2026-12-13, grid g59g: `R8 = R1 XOR R10` or `R8 =
            // R6 + R7` right after the slots or the jump, the target past
            // it; a NOP, a float multiply, a load or a shift there leave
            // the output; insn_fuzz seed 667016993).
            if let Some(t) = target.filter(|&t| t > first) {
                let x = self.prog.code.get(&first).and_then(|d| d.instr.as_ref().ok()).and_then(Self::instr_compute);
                if let (true, Some(c @ ComputeOp::Alu(_))) = (first < t, x) {
                    let reads = Self::compute_reads(&c);
                    if let (Some(&rx), Some(&ry)) = (reads.first(), reads.get(1).or(reads.first())) {
                        let (vx, vy) = (self.rf(rx), self.rf(ry));
                        // As the target begins, after the slots' own adds.
                        let v = if delayed { vx.wrapping_sub(vy) } else { vx.wrapping_add(vy) };
                        self.jumped_latch = Some((v, now + if delayed { 3 } else { 1 }));
                    }
                }
            }
            self.any_branch_at = Some(now);
        }
        if let (true, Instruction::Branch { call: false, cond: 31, delayed: false, target, .. }) = (taken_branch, instr) {
            if matches!(target, BranchTarget::PcRelative(_)) && Self::resolve(pc, target) == next {
                self.plain_jump_at = Some(now);
            }
        }
        let with_compute = matches!(
            instr,
            Instruction::BranchCompute { .. } | Instruction::IndirectBranch { compute: Some(_), .. } | Instruction::JumpElseMove { compute: Some(_), .. }
        );
        let next_wait = if taken_branch && with_compute {
            let entry = self.prog.code.get(&next);
            let after = entry.and_then(|d| d.instr.as_ref().ok()).and_then(Self::instr_compute);
            after.map_or(0, |c| {
                let mut reads = Self::compute_reads(&c);
                if Self::one_operand_alu(&c) || Self::reads_unused_ry(&c) {
                    reads.extend(entry.and_then(|d| d.ry));
                }
                let made = |r: u32| self.producers[(r & 15) as usize];
                let mut w = u64::from(reads.iter().any(|&r| made(r).at == now && made(r).late_for_compute()));
                if let Some((x, y)) = Self::mul_operands(&c) {
                    if [x, y].iter().any(|&r| made(r).at == now && made(r).compute) {
                        w = 2;
                    }
                }
                w
            })
        } else {
            0
        };
        let branch_late = if !branch_late.is_empty() && taken_branch {
            let after = self.prog.code.get(&next).and_then(|d| d.instr.as_ref().ok()).and_then(Self::instr_compute);
            let late = u64::from(after.is_some_and(|c| Self::compute_reads(&c).iter().any(|r| branch_late.contains(&(r & 15)))));
            self.cycles += late.max(next_wait);
            Vec::new()
        } else {
            self.cycles += next_wait;
            branch_late
        };
        // A conditional load under a condition the instruction before set
        // is late for the next compute reading its register, run or not
        // (the board, 2026-12-12, item 57's grid: `IF LE R4 = DM(I1, M0)`,
        // `= DM(I1, 1)`, `= DM(2, I1)`, `= PM(I8, M8)`, a byte load, or one
        // beside an add or a multiply, right after the add that set LE,
        // then an add, a multiply, a shift, a float add or a PASS beside a
        // load reading R4 a cycle more; with the flags set long before
        // not; a store of R4 not).
        // The compute beside a conditional access run so is late for the
        // next compute too (the same grid: `IF LE R4 = R4 + 1, DM(I0, M0)
        // = R1` or `, R6 = DM(I0, M0)` run, then `R6 = R4 + 1` a cycle
        // more).
        if let (true, Some((_, write, d))) = (cond_access_late, cond_access) {
            for p in self.producers.iter_mut().filter(|p| p.at == now) {
                p.cond = true;
            }
            let ps = &mut self.producers[(d & 15) as usize];
            if !write && ps.at != now {
                *ps = Producer { at: now, cond: true, ..Producer::default() };
            }
            // Beside a late conditional shift, a shift next reading the
            // load waits the one cycle (`shift_after_late_shift`).
            if !write && self.late_cond_shift.0 == now {
                self.late_cond_shift.1.push(d & 15);
            }
        }
        // A read after a conditional store waits its cycle within a wait
        // of the compute beside it (the same grid: `IF LE R4 = R4 + 1,
        // DM(I0, M0) = R1` not run right after LE was set, then `R5 = R4 +
        // 1, R6 = DM(I1, M1)` a cycle more, not two).
        if store_read && self.compute_held > 0 {
            self.cycles -= 1;
        }
        for r in branch_late.into_iter().filter(|&r| r < 16).map(|r| r as usize) {
            for ps in [&mut self.producers, &mut self.producers_y] {
                if ps[r].at == now {
                    ps[r].cond = true;
                } else {
                    ps[r] = Producer { at: now, cond: true, ..Producer::default() };
                }
            }
        }
        // A conditional add right after a fixed ALU compute whose stale
        // condition went the other way from the ASTAT written takes its
        // carry from the outcome it did not have (the board, 2026-12-08:
        // `R4 = R5 + R11` clearing AV, `BIT SET ASTATX 0x2`, `IF AV R0 =
        // (R10 + R8)/2` not run, whose sum carries, then `IF NOT SZ R11 =
        // R12 - R0 + CI - 1` adds 1; unconditional, 0; insn_fuzz seed
        // 318483966): the AC of the compute run, run or not.
        // A float one not run gives the next EXP (EX), conditional or
        // not, the AV it would have left (the board, 2026-12-10: `MRB = 0`
        // clearing MV, `ASTATX = R3` with AV and MV, `IF MV F0 = -F10`,
        // `ABS F10` or `FLOAT R10` not run, then `R8 = EXP R12 (EX)` or
        // `IF MV R8 = EXP R12 (EX)` takes AV clear; after `IF MV R0 =
        // -R10` the first AV as written; in SIMD each element its own;
        // a float multifunction compute the same, `IF EQ F0 = F2 * F6, F9
        // = F10 + F14` with AZ written; insn_fuzz seed 1282743843).
        // PEy's after its half (below): its compute reads its own.
        let other = self.cond_other.replace([None, None]);
        self.ac_other[0] = None;
        let had_shadow = shadow.is_some();
        if let (Some((at, false)), Some(mut sh)) = (other[0], shadow) {
            if at == self.instret {
                sh.trace = false;
                sh.fwd_force = Some((self.instret, false));
                sh.cond_other.set([None, None]);
                // The would-be AV only from a float compute into R0 (F0);
                // into another register the next EXP (EX) takes ASTAT's
                // (the board, 2026-12-12: `BIT SET ASTATX 0x80` keeping AV,
                // then `IF MV F1 = RECIPS F10`, `F4 = -F6`, `F4 = ABS F6`,
                // `F4 = F6 + F6` or `F4 = PASS F6` not run, then `R2 = EXP
                // R7 (EX)` takes AV set; the same into F0 AV clear;
                // insn_fuzz seeds 2113190113 and 2113197248).
                let float_r0 = float_alu && Self::instr_compute(&instr).is_some_and(|c| Self::compute_writes(&c).iter().any(|r| r & 15 == 0));
                self.ac_other[0] = sh.exec(&instr, pc, next, in_delay).ok().map(|_| (self.instret, sh.astat.ac, sh.astat.av, float_r0));
            }
        }
        self.in_branch = false;
        // A branch's compute waits for its operands run or not (the
        // board, 2026-12-08: `R0 = LOGB F10; IF NOT SF JUMP (PC, 1), ELSE
        // MRB = 0, DM(I0, M0) = R1` taken a cycle longer than with R9 the
        // result).
        let lead = self.branch_lead.saturating_sub(self.flag_held);
        if lead > self.compute_held {
            self.cycles += lead - self.compute_held;
            self.compute_held = lead;
        }
        // An ALU compute under a condition, run or not, gives a later
        // branch's LT the ALUSAT it would make its flags under; a
        // multiply, a shift or a load does not (the board, 2026-12-07:
        // after `PUSH STS; POP STS` with ALUSAT on, which the push
        // cleared by MMASK, `R6 = R2 - 1` wraps; then `IF TF R0 = -R4`,
        // `R0 = R4 + R4` or `F0 = F4 + F4`, TF false, a NOP before or
        // after it or neither, and `IF GE JUMP` jumps; with a NOP, a
        // shift, a multiply or a load there it does not).  One not run
        // right after a write of MODE1 gives it the new ALUSAT, not the
        // one a run compute makes its flags under (the board, 2026-12-09:
        // ASTATX with AN and AV, `BIT SET MODE1 ALUSAT` or `BIT CLR`, then
        // `IF GT R3 = R12 + 1`, `IF EQ R3 = R12 + 1` or `IF GT F3 = F12 +
        // F12`, not run, and `IF LT JUMP` jumps by the new ALUSAT, a NOP
        // after the branch or not; insn_fuzz seed 367569489).
        let alu_compute = Self::instr_compute(&instr)
            .is_some_and(|c| matches!(c, ComputeOp::Alu(_) | ComputeOp::Falu(_) | ComputeOp::Multi(_) | ComputeOp::Dfalu(_)));
        if !branch && alu_compute {
            let ran = self.cond_false.get() != self.instret;
            self.bsat = (if ran { self.mode1c() } else { self.mode1 }) & MODE1_ALUSAT != 0;
            if !ran {
                self.bsat_cyc = None;
            }
            self.bsat_at = u64::MAX - 1;
        }
        // Only an ALU compute under the stale AC hands it on as the next
        // add's carry in (`alu`): under a multiply, a shift or a move
        // the next one adds the AC written (the board, 2026-12-07:
        // `ASTATX = R9; IF AC R2 = R3 * R9 (SSI); IF LE R0 = R14 - R12 +
        // CI - 1`, the AC before the write clear, R9's set, adds 1; with
        // `IF AC R2 = R3 + R9` 0).
        // A branch, taken or not, gives a later branch's LT MODE1's
        // ALUSAT as it stands (the board, 2026-12-07: `BIT SET MODE1
        // ALUSAT; R10 = R11 + R15, R11 = R11 - R15` wrapping, then `IF GE
        // JUMP` jumps any number of NOPs, loads, multiplies or shifts on,
        // not with a JUMP, a CALL and RTS, or `IF EQ JUMP` not taken
        // between).
        if branch {
            self.bsat = self.mode1 & MODE1_ALUSAT != 0;
            self.bsat_cyc = None;
            self.bsat_at = u64::MAX - 1;
        }
        self.glitch_i = None;
        if let Some((k, real)) = glitch_read {
            self.i[k] = real;
        }
        if let Some((k, real)) = glitch_m {
            self.m[k] = real;
        }
        let halted = halted.map_err(|e| Self::stop(format!("{e} at 0x{pc:x} ({}): {}", self.prog.locate(pc), dec.text)))?;
        self.glitch_track(&instr, latch, self.flushes != flushes_before);
        // A change of ALUSAT reaches a branch's LT an instruction late.
        // So does a BIT SET, CLR or TGL of MODE1 that waits (`BitOp`),
        // whatever it changes, the branch right after taking ALUSAT as
        // it was before (the board, 2026-12-07: after `PUSH STS; POP
        // STS` with ALUSAT on, `R3 = R2 + R8, R8 = R2 - R8` wrapping
        // under the MODE1 the push left, then `BIT CLR MODE1 0x1000000`
        // and `IF LT JUMP` jumps, with a NOP between too; `BIT CLR MODE1
        // ALUSAT` there jumps right after it, not a NOP on; with a NOP in
        // place of the BIT operation it does not).
        let waiting_bit = matches!(instr, Instruction::BitOp { op: 0 | 1 | 4, sreg: 0x02, data } if data != MODE1_PEYEN);
        if (self.mode1 & MODE1_ALUSAT != sat_before || waiting_bit) && self.bsat_at != self.instret {
            self.bsat_prev = if waiting_bit { sat_before != 0 } else { self.bsat };
            self.bsat = self.mode1 & MODE1_ALUSAT != 0;
            self.bsat_cyc = None;
            self.bsat_at = self.instret;
        }
        match exclusive {
            Some(Some((true, write))) => {
                self.astat.az = false;
                self.cycles = ex_start + Self::ex_cycles(write, prev) - 1;
                self.ex_prev = if write { ExPrev::ExStore } else { ExPrev::ExLoad };
            }
            _ if Self::data_access(&instr) == Some(true) => self.ex_prev = ExPrev::Store,
            _ => {}
        }
        if Self::uses_pm_bus(&instr) {
            self.pm_bus_at = self.instret;
            self.pm_bus_start = self.start_cycle;
        }
        if Self::stores_over_pm(&instr) {
            self.pm_store_at = self.instret;
        }
        // A miss with no branch taken since its access does not overlap a
        // wait of the instruction it falls on for a DAG register, as a
        // block conflict does not (set 65): on the board libsel's first
        // %u conversion pays both, 1438 cycles against 1436 later, where
        // the miss lands on `DM(1, I4) = R12` waiting for I4 (probe
        // pf_sink2).  Past a taken branch selsim lets the refill take it:
        // cctest_csmith_3229b68e's `PM(I12, M13) = R0; JUMP` loop, exact
        // so and 152 cycles slow otherwise, though set 112's jumps to the
        // next instruction pay both at one placement (pw_jump_c1_g1 and
        // _g2) and not at another; which is not established.  In a
        // hardware loop the refetch takes it (set 106).
        if self.dag_held > 0 {
            self.cycles += missed_in_line;
        }
        self.compute_waits += self.compute_held;
        for (r, p) in self.producers.iter().enumerate() {
            if p.at == self.instret {
                self.produced_cycle[r] = self.cycles;
                self.produced_waits[r] = self.compute_waits;
            }
        }
        // A 64-bit compute its condition skips stalls the next instruction
        // all the same.
        if let Some(op) = Self::instr_compute(&instr) {
            if Self::is_dp(&op) && self.dp_ran != self.instret {
                self.cycles += Self::dp_stall(&op);
                self.dp_imposed = Self::dp_stall(&op);
                for r in Self::compute_writes(&op) {
                    self.dp_produced(r);
                }
            }
        }
        let ac_other_y = std::mem::take(&mut self.ac_other[1]);
        if simd && !halted {
            self.ac_other[1] = ac_other_y;
            let shadow_y = had_shadow.then(|| self.clone());
            self.simd_y(&instr, before, pc, next)
                .map_err(|e| Self::stop(format!("{e} at 0x{pc:x} ({}): {}", self.prog.locate(pc), dec.text)))?;
            let _ = self.as_pey(|m| {
                m.dp_mul_skipped(&instr);
                Ok(())
            });
            let other = self.cond_other.replace([None, None]);
            self.ac_other[1] = None;
            if let (Some((at, false)), Some(mut sh)) = (other[1], shadow_y) {
                if at == self.instret {
                    sh.trace = false;
                    sh.fwd_force = Some((self.instret, true));
                    sh.cond_other.set([None, None]);
                    self.ac_other[1] =
                        sh.simd_y(&instr, before, pc, next).ok().map(|_| {
                            let float_r0 = float_alu && Self::instr_compute(&instr).is_some_and(|c| Self::compute_writes(&c).iter().any(|r| r & 15 == 0));
                            (self.instret, sh.astat_y.ac, sh.astat_y.av, float_r0)
                        });
                }
            }
        }
        self.xfer_fwd_after(&instr, xfer, flushes_before);
        // Not before PEy's half has run, which sets its own (the board,
        // 2026-12-09: in SIMD `BIT TGL ASTATX 0x3FFB; IF AC R6 = LEFTO
        // R9`, run in PEy alone, then `IF EQ R4 = R14 + CI - 1` adds
        // ASTATy's AC as toggled; insn_fuzz seed 1362949523).
        if !alu_compute {
            let v = self.ci_from_cond.get().map(|e| e.filter(|c| c.0 != self.instret));
            self.ci_from_cond.set(v);
        }
        // A change of the FIFO's pointer beside a PM-bus data access is
        // seen by the next instruction's condition at once, for its
        // operands too (the board, 2026-12-09: `BFFWRP = R2` to 62,
        // then `R2 = BITEXT 32, R11 = PM(I8, M8)`, `PM(I8, M8) = R11`,
        // a dual move with a PM half or `PX1 = PM(I8, M8)` beside it,
        // then `IF SF R15 = NOT R7` not run and `R3 = PASS R15` reads
        // the R15 before; with a DM access, or the PM load an
        // instruction before, the NOT; insn_fuzz seed 1362948931).
        if self.bffwrp_changed.0 == self.instret && Self::uses_pm_bus(&instr) {
            self.bffwrp_changed.0 = u64::MAX - 1;
        }
        // One under a condition the instruction before set is seen so by
        // a shift's result alone, whatever the FIFO operation, BITDEP,
        // BITEXT or a write of BFFWRP, by register or immediate: the
        // next compute reads the result of a shift under SF as made, a
        // move's or an ALU result as the pointer was before (the board,
        // 2026-12-12: after `R5 = R6 + 1` or `R5 = R6 * R6 (SSI)`, `IF NE`
        // or `IF NOT AV` such an operation, then `IF SF R8 = BSET R14 BY
        // 26`, `LSHIFT R10 BY R3`, FDEP or BTGL and `R11 = PASS R8` reads
        // R8 as made, `IF SF R8 = R10`, `PASS R10` or `R10 + R3` as before
        // the change; with a NOP before the operation both as before;
        // insn_fuzz seeds 1362950967, 1983546788 and 656507618).
        if self.bffwrp_changed.0 == self.instret && fifo_cond_late {
            self.wrp_late_at = self.instret;
        }
        if self.fwd_miss.get() != [None, None] {
            self.fwd_after(&instr, pc, next, in_delay, before);
        }
        if std::mem::take(&mut self.stack_wrapped) {
            return Err(Self::stop(format!(
                "the stack ran past its reserve at 0x{pc:x} ({}): {}",
                self.prog.locate(pc),
                dec.text
            )));
        }
        let top = self.b[7] + self.l[7] * 4;
        if self.l[7] != 0 && (self.b[7]..=top).contains(&self.i[7]) {
            self.stack_low = self.stack_low.min(self.i[7]);
        }
        // The L1 blocks are single-ported and a data access takes the
        // block from the instruction fetch (Programming Reference, Memory
        // Block Arbitration and table 4-35): data in the block the code
        // runs from costs a cycle.  On the board it is one cycle for a
        // read or a write, 16- or 48-bit code (xtest/simcal_mb.py set 1,
        // c0_*_b0 and c1_*_b1 against the other blocks).
        // A PM-bus access meets the fetch on the bus, through the
        // conflict cache, whatever block its data is in (set 28: block 0
        // and block 1 alike); only DM accesses take the block from it.
        let pm_bus = Self::uses_pm_bus(&instr);
        let dual = matches!(instr, Instruction::DualMove { .. });
        // A PM access to L1 leaves the late request as it was: two PM
        // loads from L2 after a PM load or store in block 1 or 2 overlap
        // (item 45 probes, a loop of 4: 24 cycles a pass, as two DM loads;
        // set 270's px_pldb1 is late from the timer's read before its
        // loop, as px_none).
        if (!pm_bus || dual) && self.data_blocks != 0 || self.flushes != flushes_before {
            // A dual move's DM half counts as a DM access (set 273,
            // sg_b1_nogather: its DM half in block 1, its PM half in L2).
            self.l2_pm_late = false;
        }
        if pm_bus && self.data_blocks & 0x8F != 0 {
            // The fetch it meets is F1's the cycle after (sets 28 and 2: a
            // jump loop of 8 to 64 PM reads within a tick of the board,
            // where the unit five instructions on was 3 % fast).
            // In a hardware loop the sequencer fetches the body again from
            // the top each pass, which the engine above does not follow:
            // there the unit five instructions on stands for it (sets 28
            // and 29 within 3 %; set 101: a PM read in a loop of 8
            // costs nothing a pass).
            let in_loop = self.loops.last().is_some_and(|lp| (lp.start..=lp.end).contains(&pc));
            // A one-pass counter loop of this one instruction leaves
            // through the E2 flush with the fetch gone back to its top:
            // besides the fetch the access meets, it looks in the set of
            // its own address for whatever entry the set holds, whatever
            // its address, and caches nothing.  An empty set costs two
            // cycles, which a wait of the access for its DAG register
            // covers (xtest/simcal_mb.py sets 182 to 205: never learnt
            // over 64 runs, always paid after FLUSH CACHE, never after a
            // two-pass loop of a PM access or a lone PM access whose fetch
            // falls in that set, however far away; set 110,
            // no_pm_*_n1_e0, its register written just before the DO).
            let only = self.loops.last().is_some_and(|lp| {
                lp.start == pc && lp.end == pc && lp.term == 15 && !lp.f1 && lp.first.is_some()
            }) && self.curlcntr.last() == Some(&1)
                && self.mode2 & MODE2_CADIS == 0;
            if only && !self.conflict_cache.any_in_set(pc) {
                self.cycles += 2u64.saturating_sub(self.dag_held);
            }
            // In an E2-active counter loop the fetch put off is the body's
            // own, some five instructions on in loop order (`loop_unit`),
            // the end wrapping to the top, on the last pass too: fetch
            // loops back before the exit flushes it.  So the miss is paid once a run, the first
            // pass it is met, and where the loop ends before it falls due,
            // at the exit (set 314: one PM load at any place but the last
            // of loops of 6, 8 and 11 costs a cycle a run, 1 to 3 passes,
            // nothing after the loop).
            // One last in a body of more than one puts nothing off on the
            // final pass (set 314: a run of one pass a cycle less than at any
            // other place, of two or three the same).
            // Only where fetch runs through the body in order, a pass at a
            // time (`body_in_order`; one alone is the rule above, set 257's
            // bodies with a jump keep the old one); and for
            // an access to L1: after one from L2 the board pays the miss
            // past the exit (set 275, ea_two).
            let l1 = self.data_blocks & (DATA_IN_L2 | DATA_L2_READ) == 0;
            let wrap = self
                .loops
                .last()
                .filter(|lp| in_loop && l1 && lp.term == 15 && self.body_in_order(lp.start, lp.end))
                .map(|lp| (lp.start, lp.end));
            // The last place of the last pass puts nothing off (set 314),
            // but for a first pass that has waited two cycles or more
            // beyond its conflict misses: then it costs a cycle and leaves
            // nothing in the cache, so a run of two passes after it misses
            // again (sets 317, 318 and 331).
            let waited = |f: &FirstPass| self.cycles - self.conflict_misses - f.cycles_at_do - (self.instret - f.at_do) >= 2;
            // An F1-active loop's last pass fetches on past its end
            // (PRM "Counter-Based F1-Active Loop"): the instructions after
            // the loop are what its PM accesses put off there.
            let f1_last = self.loops.last().is_some_and(|lp| lp.f1) && self.curlcntr.last() == Some(&1);
            let last = wrap.is_some_and(|(_, end)| pc == end) && self.curlcntr.last() == Some(&1) && !f1_last;
            if last && self.loops.last().and_then(|lp| lp.first.as_ref()).is_some_and(waited) {
                self.cycles += 1;
                self.conflict_misses += 1;
            }
            let key = match wrap {
                Some((start, end)) => {
                    // The unit of the fetch stream that holds the short
                    // word before the instruction six on: units run from
                    // the last restart, the top once the loop has gone
                    // back (set 319).  Six on less one, not five on: a
                    // copy of the loop f NOPs further on then takes the
                    // first one's entries where the board's does (set
                    // 342, all 51 distances; with five on 21 cycles off).
                    if f1_last && self.loop_ahead(start, end, pc, 6) <= pc {
                        Some(self.past_unit(start, pc, self.fetch_addr))
                    } else {
                        Some(self.loop_unit(start, end, pc, self.fetch_addr))
                    }
                }
                // A PM access beside data in L2 meets its fetch as one to
                // L1 does: its key is the unit too, the miss paid as below
                // (the board, item 47 probes: libsel's radix-4 kernel with
                // its data in L2, a run's first pass of 2 to 10 costs what
                // the board's does only so, 30 cycles a run short before).
                None if in_loop => self
                    .loops
                    .last()
                    .filter(|lp| lp.term == 15 && self.body_in_order(lp.start, lp.end))
                    .map(|lp| match f1_last && self.loop_ahead(lp.start, lp.end, pc, 6) <= pc {
                        true => self.past_unit(lp.start, pc, self.fetch_addr),
                        false => self.loop_unit(lp.start, lp.end, pc, self.fetch_addr),
                    }),
                // Out of a loop as in one: the unit holding the short word
                // before the instruction six on, on the fetch's grid (the
                // board, item 47 probes: the radix-4 kernel's straight
                // prologue, its PM accesses' entries against the loop's
                // own, one to seven NOPs between; 28 cycles a run short with
                // the next fetch's unit for the key).
                None => Some(self.straight_unit(pc)),
            };
            // In a hardware loop the refetch from the top takes the miss
            // (set 106, nb_pm_st_*), as a taken branch's refill does.
            if !last {
                // A fetch put off that is the loop's top again is paid
                // before the next pass starts (set 341: eight PM reads
                // from an empty cache pay all eight in the first pass).
                let due = match wrap {
                    Some((start, end)) => (1..=5).find(|&n| self.loop_ahead(start, end, pc, n) == start && self.loop_ahead(start, end, pc, n - 1) == end).unwrap_or(5),
                    None => 5,
                };
                self.cache_due.push((self.instret + u64::from(due), key, if in_loop { u64::MAX } else { self.flushes }));
                let k = key.or_else(|| self.loops.last().map(|lp| self.loop_ahead(lp.start, lp.end, pc, due)));
                if k.is_some_and(|k| self.mode2 & MODE2_CADIS != 0 || !self.conflict_cache.holds(k)) {
                    let pm_l2 = if dual { self.dual_pm_l2 } else { self.data_blocks & DATA_L2_READ != 0 };
                    // A PM access missing the cache right after a PM load
                    // from L2 that put a bubble is the second of a pair
                    // below even when it reads L1 or stores: an L2 read
                    // right behind it waits for the first load's data
                    // (item 47 probes, straight code from a cold cache:
                    // a PM load from L2, a PM load from L1 or a PM store
                    // to L2, then a DM or PM load from L2, 20 cycles a
                    // copy more than with a DM load from L1 or a NOP in
                    // the middle; with a NOP for the third, no more; warm,
                    // no more either).
                    let after_l2_bubble = self.l2_bubble_from + 1 == self.instret;
                    if (pm_l2 || after_l2_bubble) && due >= 3 {
                        // Two such loads back to back put both bubbles
                        // before the instruction after the second: an L2
                        // access there forms its address once the first
                        // load's data are in (item 47 probes, straight
                        // code: P P P 47 cycles, P N P 27, P P D 46 where
                        // selsim had 29, 27, 28); in a loop not for two
                        // dual loads (their third access waits 5, not 20).
                        let dual_load = matches!(instr, Instruction::DualMove { dm, .. } if !dm.write);
                        let pair = after_l2_bubble && !(in_loop && dual_load && self.l2_bubble_dual);
                        self.l2_bubble_dual = dual_load;
                        let prev_key = std::mem::replace(&mut self.l2_bubble_key, k);
                        let at = if pair {
                            // In a loop's first pass the wait leaves the
                            // two fetches out of the cache: the second pass
                            // misses and waits again, the third not (item 47
                            // probes: P P X in loops of 12, 1 to 3 passes).
                            if in_loop && self.loops.last().is_some_and(|lp| lp.first.is_some()) {
                                self.l2_no_fill.extend(k);
                                self.l2_no_fill.extend(prev_key);
                            }
                            let next = self.instret + 1;
                            for b in self.l2_bubbles.iter_mut().filter(|b| b.0 == next + 1) {
                                b.0 = next;
                            }
                            1
                        } else if self.l2_dm_read_instret + 1 == self.instret {
                            // Right after an L2 read over the DM bus, a
                            // DM load or a dual load's DM half, the bubble
                            // stands before the instruction two on (item 47
                            // probes, straight code from a cold cache: a
                            // DM load from L2, a PM load from L2, a NOP and
                            // a PM load from L2, 19 cycles a copy more than
                            // with a NOP for the DM load; libsel's radix-4
                            // kernel over data and twiddles in L2, 16-point
                            // groups, 1.8 % of a call short before).
                            2
                        } else {
                            3
                        };
                        self.l2_bubble_from = self.instret;
                        self.l2_bubbles.push((self.instret + at, self.instret + u64::from(due)));
                        self.paid_at_bubble.push(self.instret + u64::from(due));
                    } else {
                        self.fetch_bubble();
                    }
                }
                if let (false, Some(k)) = (in_loop, key) {
                    if self.mode2 & MODE2_CADIS != 0 || !self.conflict_cache.holds(k) {
                        self.due_early.push(self.instret + u64::from(due));
                    }
                }
            }
        }
        // Nor does the DM half of a dual move: the PM access puts the fetch
        // off, so the block is free for it (set 185: a load from the
        // code's block beside a PM load costs what the PM load alone does;
        // dsp/chain_asm.s's tap loop, 24 % high before).
        let dm_blocks = if pm_bus { 0 } else { self.data_blocks };
        // A data access takes the block the fetch is in: in a delayed
        // branch's slots the target's (on the board a call from block 0 to
        // block 1, its frame pushed in the slots, costs a cycle less than
        // one within block 0, and a return's RFRAME a cycle more: xtest
        // simcal_mb.py set 5, c0_call_b1 and c1_call_b0).
        let conflict = l1_block(fetching.wrapping_mul(2)).is_some_and(|cb| dm_blocks & (1 << cb) != 0);
        // The conflict of the last instruction of a counter loop's last
        // pass is settled with the loop's exit (LoopExit::cost).
        let last_of_loop = self.loops.last().is_some_and(|lp| {
            pc == lp.end && !lp.f1 && lp.term == 15 && self.pending.is_none() && self.pc == next
                && self.curlcntr.last() == Some(&1)
        });
        // Two loads from one block take a cycle the way a conflict with the
        // fetch does, the first pass's and the exit's share of it with it
        // (xtest/simcal_mb.py set 133: one or two of them at each place of
        // bodies of 3 to 6, 1 to 4 passes; set 129, cctest_perf_far_exit's
        // loop).  A loop of one such instruction takes the cycle every pass
        // (set 105, d_b1p0s*).
        let alone = self.loops.last().is_some_and(|lp| lp.start == pc && lp.end == pc);
        let dual_conflict = self.dual_reads_one_block && !alone;
        let blocked = conflict || dual_conflict;
        // A dual load in one block takes its second cycle as a conflict
        // would: the result made beside it is ready for the next
        // instruction, and a conflict of the same instruction falls in
        // that cycle (xtest/simcal_mb.py set 125, fk_*_dual_*: a loop of
        // an add and a product beside a DM and a PM load from block 1, a
        // cycle a pass less than selsim had, code in block 0 or 1).  A
        // dual store into the code's block pays both (cctest_csmith_95a80f5f).
        // So does a load and a store in one block, either half the store:
        // its second cycle gives the product beside it its time (set 393,
        // nd_*: `F2 = F1 * F4, R14 = DM(I2, M6), PM(I9, M14) = R2` with I2
        // and I9 in block 1 costs as much read by the next add or not;
        // cctest_tsvc_s1115's inner loop, a cycle a pass less).
        for r in 0..16 {
            if self.producers[r].at == self.instret {
                self.produced_settled[r] = conflict || last_of_loop || self.dual_one_block;
            }
        }
        if blocked && !last_of_loop || self.dual_reads_one_block && alone {
            self.cycles += 1;
            // Two loads in one block hold a change of the bit FIFO's
            // pointer beside them that cycle too, as a load and a store do
            // (exec, DualMove; the board, 2026-12-09: `BFFWRP = R1, R12 =
            // DM(I0, M1), R5 = PM(I8, M8)` in one block from 49 to 0, two
            // instructions, then `IF SF JUMP (PC, 2), ELSE ..., DM(I0, M1) =
            // R14` waiting a cycle for its compute's operand jumps, with a
            // NOP more not; with the PM load alone it does not at one
            // instruction fewer, the change
            // comes as before; insn_fuzz seed 127860149).
            if dual_conflict && self.wrp_pushed_at == self.instret {
                if let Some(last) = self.bffwrp_hist.last_mut() {
                    last.0 += 1;
                }
            }
            // The fetch the conflict puts off holds the instructions behind
            // it, and with them the requests the L2 reads among them make
            // three stages early (xtest/simcal_mb.py set 176, lu_st_k1:
            // an L2 load, a NOP and a stack store, code in block 0, a
            // copy 25 cycles where a block 1 store leaves it 14).
            // A conflict of the two halves of a dual move holds them as
            // well (item 45 probes: two dual loads from L2, a dual load
            // with both words in one block and a NOP, 30 cycles a pass, 26
            // in two blocks; the same with a load and a store or two
            // stores in one block).
            self.y_hist = [self.y_hist[0] + 1, self.y_hist[0], self.y_hist[1]];
            if conflict {
                self.addr_conflict = true;
            }
        }
        // So does a wait for a compute's operands, a cycle for each cycle
        // waited: an L2 load three instructions after a gather from L2
        // overlaps the gather's wait, but not with a product and the sum
        // waiting for it between (xtest/simcal_mb.py set 274, sh_gma_k0,
        // sh_gi_k1 and sh_dm_gma against sh_gm_k1 and sh_g_k2).
        for _ in 0..self.compute_held {
            self.y_hist = [self.y_hist[0] + 1, self.y_hist[0], self.y_hist[1]];
        }
        // A dual move in one block last in a body of two takes no cycle
        // for it on the last pass (set 105, d_b2p1: one a pass less one a
        // loop; not in bodies of 1, 3 or 4).
        if self.dual_one_block && !self.dual_reads_one_block && last_of_loop {
            let lp = self.loops.last().expect("last_of_loop is in a loop");
            if self.loop_body(lp.start, lp.end).map_err(Self::stop)?.len() == 2 {
                self.cycles -= 1;
            }
        }
        if halted {
            return Ok(false);
        }

        // A conditional compute that is a loop's only instruction takes two
        // cycles a pass, its condition true or not, a wait for its own
        // last result included (xtest/simcal_mb.py set 45, cl_*_l1).
        if let Instruction::Compute { cond, .. } = instr {
            if cond != 31 && self.loops.last().is_some_and(|lp| lp.start == pc && lp.end == pc) {
                self.cycles += 1u64.saturating_sub(self.compute_held);
            }
        }

        // An E2-active loop's first pass: a wait early in it costs more on
        // the board than the wait (first_pass_extra), a branch's for its
        // flags too (xtest/simcal_mb.py sets 213 and 221: a conditional
        // jump at places 1 to 5 after its flags' setter, taken or not).
        // Code in L2 was not measured for it: there the fetch costs more
        // than the rule (set 251, sets 221 and 245 in L2, 10 to 20 % long
        // on the board against selsim either way), and the flags' wait of
        // libsel's formatter loops counted put cctest_llvm cases such as
        // 2005_07_17_INT_To_FP over the board.
        let flag_held = if is_l2_code(pc) { 0 } else { self.flag_held };
        let held = self.dag_held + self.compute_held + flag_held;
        let body_len = match self.loops.last() {
            Some(lp) if self.dp_imposed > 0 && lp.first.is_some() => Some(self.loop_body(lp.start, lp.end).map_err(Self::stop)?.len()),
            _ => None,
        };
        if let Some(lp) = self.loops.last_mut() {
            if let (false, Some(mut fp), true) = (lp.f1, lp.first, (lp.start..=lp.end).contains(&pc)) {
                let at = u64::from(fp.place) + fp.late;
                let extra = first_pass_extra(at, held);
                lp.exit.wait(at, held, extra);
                // A jump that goes by time 2 of the first pass, its waits
                // done, costs the loop's run up to time 3 taken, a cycle
                // not, delayed or not, what the rule above charges it
                // included (xtest/simcal_mb.py sets 244 and 245: places 0
                // to 2 against every later target, 1 to 8 passes, NOPs
                // before the DO; set 233; set 221: none once its flags'
                // wait puts it past time 2).
                if let (Instruction::Branch { call: false, la: false, .. }, 0..=2, false) = (instr, at + held, is_l2_code(pc)) {
                    let jump = if self.flushes != flushes_before { 3 - at - held } else { 1 };
                    let more = jump.saturating_sub(extra);
                    lp.exit.extra += more;
                    lp.exit.left += more;
                }
                if self.dp_imposed > 0 {
                    let len = body_len.unwrap_or(0);
                    fp.late += lp.exit.dp_stall(len, fp.place, self.dp_imposed, fp.late + held - extra);
                }
                // A wait for a DAG register written before the DO puts off
                // nothing later in the pass (set 24, x_pre*).
                let before = self.dag_held > 0 && self.dag_waited_on <= fp.at_do;
                if !before {
                    fp.late += held - extra;
                }
                // The last instruction's conflict costs no extra (set 21,
                // np_last).  A dual load's starts a place later whatever the
                // instruction waited (set 130, k4_d1_*: a DAG wait there).
                let t = if conflict { at + 1 + held - extra } else { at + 1 };
                if blocked && pc != lp.end {
                    let conflict_extra = first_pass_extra(t, 1);
                    lp.exit.wait(t, 1, conflict_extra);
                    fp.late += 1 - conflict_extra;
                }
                lp.exit.late_last_dual = pc == lp.end && !conflict && dual_conflict && t > 4;
                lp.exit.l2_read |= fp.place < 5 && self.data_blocks & DATA_L2_READ != 0;
                if fp.place < 5 {
                    let fresh = load_i_regs(&instr).iter().all(|&n| lp.exit.i_set & 1 << n == 0);
                    lp.exit.l2_reads += u8::from(at < 5 && self.data_blocks & DATA_L2_READ != 0 && fresh);
                    lp.exit.i_set |= i_regs_set(&instr);
                }
                lp.exit.l2_write |= self.data_blocks & (DATA_IN_L2 | DATA_WRITTEN) == DATA_IN_L2 | DATA_WRITTEN;
                lp.exit.l2_first |= fp.place == 0 && self.data_blocks & DATA_L2_READ != 0;
                if fp.place < 2 && self.l2_dual_read_instret == self.instret {
                    lp.exit.dual_reads |= 1 << fp.place;
                }
                if fp.place < 8 && self.l2_pair_instret == self.instret {
                    lp.exit.pairs |= 1 << fp.place;
                }
                if fp.place == 0 {
                    lp.exit.first_reads = Self::compute_operands(&instr).iter().fold(0, |m, r| m | 1 << (r & 15));
                    lp.exit.first_cond = matches!(instr, Instruction::Compute { cond, .. } if cond != 31);
                }
                if held > 0 && fp.place == 1 && !before {
                    lp.exit.wait_1 = Some(extra);
                }
                lp.exit.wait_2 |= held > 0 && fp.place == 2;
                // A wait of two cycles or more for its DAG registers on the
                // first pass takes the dual move's cycle with it (set 109:
                // one written just before the DO, none charged; one NOP
                // earlier, a wait of one, charged; cctest_perf_dag_reuse's
                // nine loops).
                lp.exit.dual_first |= fp.place == 0 && self.dual_one_block && held < 2;
                if fp.place == 0 && pc == lp.end && !Self::uses_pm_bus(&instr) {
                    lp.exit.one_slow_dm = conflict
                        || self.data_blocks & (DATA_WRITTEN | DATA_IN_L2) == DATA_WRITTEN | DATA_IN_L2;
                }
                // A system-register access of a counter loop's first pass
                // (`SysAccess`): its cost at the end by its time, the
                // accesses after it later by the cycle it holds (the
                // board, item 57's grids: two at every pair of places in
                // bodies of 2 to 8, and one before a multiply's wait).
                // Within two places after a MODE write, or two in a body
                // of 4 or less, is not modelled.
                // A wait two or three places after a status BIT write or
                // move that cost takes a cycle of that cost (the same grid).
                if let (15, true, Some(q)) = (lp.term, held > 0, lp.exit.sys_overlap) {
                    if (2..=3).contains(&(fp.place - q)) {
                        lp.exit.sys -= 1;
                        lp.exit.sys_overlap = None;
                    }
                }
                if let (15, Some(c)) = (lp.term, sys_access(&instr)) {
                    let mode = matches!(c, SysAccess::Mode1Bit | SysAccess::ModeWrite);
                    let e = &mut lp.exit;
                    e.sys_n = e.sys_n.saturating_add(1);
                    let place = u64::from(fp.place);
                    let end_mode = mode && pc == lp.end;
                    let cost = match (e.sys_mode_t, e.sys_mode_kind) {
                        // A MODE write as the body's last instruction makes
                        // the loop's cost 4 less than nothing, whatever came
                        // before it (`sys_end`).
                        _ if end_mode => {
                            e.sys_end = true;
                            0
                        }
                        (Some(tm), Some(a)) => SysAccess::after_mode(a, tm + 1, c, place - tm),
                        _ => c.window(at),
                    };
                    // A first access holds the later ones' places on: a BIT
                    // write by one, a read by one less its cost, a MODE
                    // write up to time 3 (a wait after it as from there),
                    // a move not (the board, 2026-12-13, item 57's grid of
                    // an access before a multiply's wait in bodies of 10).
                    if e.sys_mode_t.is_none() {
                        if mode {
                            e.sys_mode_t = Some(place);
                            e.sys_mode_kind = Some(c);
                            fp.late += match at {
                                0..=2 => 3 - at,
                                3 if c == SysAccess::Mode1Bit => 1,
                                _ => 0,
                            };
                        } else if c == SysAccess::StatBit {
                            fp.late += 1;
                        } else if c == SysAccess::Read {
                            fp.late += (1 - cost) as u64;
                        }
                        if matches!(c, SysAccess::StatBit | SysAccess::StatMove) && cost > 0 {
                            e.sys_overlap = Some(fp.place);
                        }
                    }
                    e.sys += cost;
                    e.sys_first = e.sys_first.or(Some((c, fp.place)));
                    if let Some(slot) = e.sys_ops.iter_mut().find(|o| o.is_none()) {
                        *slot = Some((c, fp.place.min(255) as u8));
                    }
                }
                fp.place += 1;
                if pc == lp.end && lp.exit.sys_n > 0 {
                    if let Some((c, q)) = lp.exit.sys_first {
                        match c.short(fp.place, q) {
                            Some(v) if lp.exit.sys_n == 1 => lp.exit.sys = v,
                            _ if fp.place <= 4 && lp.exit.sys_n > 1 => {
                                let ops: Vec<(SysAccess, u8)> = lp.exit.sys_ops.iter().flatten().copied().collect();
                                lp.exit.sys = SysAccess::short_many(fp.place, &ops).ok_or_else(|| {
                                    Self::stop(format!(
                                        "{} system-register accesses in a counter loop of {} (0x{:x}) are not measured",
                                        lp.exit.sys_n, fp.place, lp.start
                                    ))
                                })?;
                            }
                            _ => {}
                        }
                    }
                }
                if pc == lp.end {
                    lp.exit.len = fp.place;
                    lp.exit.last_dag_wait = self.dag_held > 0 && !before;
                }
                lp.first = Some(fp);
            }
        }

        // The first pass of each loop around the innermost takes the wait
        // as well, at its own time (set 50, nn_*_e0 against nn_*_e1; set
        // 51).
        let around = self.loops.len().saturating_sub(1);
        for lp in &mut self.loops[..around] {
            if let (false, Some(mut fp), true) = (lp.f1, lp.first, (lp.start..=lp.end).contains(&pc)) {
                let at = u64::from(fp.place) + fp.late;
                let extra = first_pass_extra(at, held);
                lp.exit.wait(at, held, extra);
                if !(self.dag_held > 0 && self.dag_waited_on <= fp.at_do) {
                    fp.late += held - extra;
                }
                if conflict && pc != lp.end {
                    let t = at + 1 + held - extra;
                    let conflict_extra = first_pass_extra(t, 1);
                    lp.exit.wait(t, 1, conflict_extra);
                    fp.late += 1 - conflict_extra;
                }
                fp.place += 1;
                lp.first = Some(fp);
            }
        }
        if let Some(lp) = self.loops.last_mut() {
            if lp.first.is_none() && pc == lp.start && self.dual_one_block && held > 0 {
                lp.exit.dual_wait = true;
            }
        }

        // An arithmetic loop's condition after this instruction, for
        // the test at the end of a pass three instructions on; and its
        // accesses of the status registers, for its exit (`stat_exit`).
        if self.loops.iter().any(|lp| lp.term != 15 && lp.term != 31) {
            let now = self.instret;
            let bit_write = matches!(instr, Instruction::BitOp { op: 0 | 1 | 4, sreg: 6..=9, .. });
            let touched = self.stat_written_at == now || self.stat_read_at == now || self.sts_op_at == now;
            if touched {
                let k = self.loops.len() - 1;
                let place = if bit_write { self.loop_body(self.loops[k].start, self.loops[k].end).ok().and_then(|b| b.iter().position(|&a| a == pc)) } else { None };
                for j in 0..self.loops.len() {
                    let lp = &mut self.loops[j];
                    if lp.term == 15 || lp.term == 31 {
                        continue;
                    }
                    match place {
                        Some(q) if j == k => {
                            lp.stat_at = q + 1;
                            lp.stat_writes += 1;
                        }
                        _ => lp.stat_other = true,
                    }
                }
            }
            // Some instructions right after the write make it seen at
            // once: a compute whose field has 101 or 110 in bits 14:12,
            // single-function or multifunction (the board, 2026-12-08:
            // ADD CI, RND, MANT, SCALB, MRB = Rx * Ry, SAT MRF, MRF = Rx
            // * Ry (USFR), the dual add/subtracts and multiplies with an
            // add whose registers put 101 or 110 there; with 000, 001 or
            // 100 not; the shifter's not, but EXP (EX)), the same as see
            // it in straight code (`late_op`, `late_cond`); and a read of
            // LADDR, CURLCNTR, LCNTR or MODE1 (USTAT1 not).  A write after
            // the instruction the test looks at is not seen, whatever
            // follows it (bodies of 5 to 11).
            let exposes = dec.compute.is_some_and(|c| matches!(c >> 12 & 7, 5 | 6))
                && matches!(Self::instr_compute(&instr), Some(ComputeOp::Alu(_) | ComputeOp::Falu(_) | ComputeOp::Mul(_) | ComputeOp::Multi(_)))
                && !matches!(instr, Instruction::ImmShift { .. } | Instruction::ImmShiftMem { .. })
                || matches!(Self::instr_compute(&instr), Some(ComputeOp::Shift(ShiftOp::ExpEx { .. })))
                || Self::mrf_add_uui(&instr, dec.compute)
                || matches!(instr, Instruction::URegMove { src, .. } | Instruction::UregTransfer { src_ureg: src, .. }
                    if matches!(src & 0xFF, 0x66 | 0x67 | 0x68 | 0x72));
            for k in 0..self.loops.len() {
                let term = self.loops[k].term;
                if term != 15 && term != 31 {
                    // A write of ASTATx or ASTATy as a register (a move,
                    // BIT SET, CLR or TGL) is seen an instruction later
                    // than a compute's flags or a BIT TST's BTF (the
                    // board, 2026-12-08: TF by `BIT TGL ASTATX` or `ASTATX
                    // = R3` four back from a pass's end, by `BIT TST` three
                    // back): the condition as before it.  Not in a body of
                    // one, where it is seen three back too (the board: a
                    // BIT TGL alone, its passes by EMUCLK and BTF after).
                    let full = self.cond_both(term).map_err(Self::stop)?;
                    let v = match self.astat_written {
                        Some((at, x, y)) if at == self.instret && self.loops[k].len != 1 => {
                            let now = (self.astat, self.astat_y);
                            (self.astat, self.astat_y) = (x, y);
                            let v = self.cond_both(term);
                            (self.astat, self.astat_y) = now;
                            v.map_err(Self::stop)?
                        }
                        _ => full,
                    };
                    let lp = &mut self.loops[k];
                    // The previous instruction's write seen at once.
                    if exposes && lp.seen_n > 0 {
                        lp.seen = lp.seen & !1 | u8::from(lp.seen_full);
                    }
                    lp.seen_full = full;
                    lp.seen = (lp.seen << 1 | u8::from(v)) & 0xF;
                    lp.seen_n += 1;
                }
            }
        }

        // Loop back at the end of a hardware loop.
        if let Some(lp) = self.loops.last().cloned() {
            if pc == lp.end && self.pending.is_none() && self.pc == next {
                let done = if lp.term == 15 {
                    let c = self.curlcntr.last_mut().expect("counter for LCE loop");
                    if *c == 1 {
                        true
                    } else {
                        *c = c.wrapping_sub(1);
                        false
                    }
                } else if lp.term == 31 {
                    false
                } else {
                    lp.arith_done(0)
                };
                if done {
                    self.loops.pop();
                    // The exit flushes the instructions a bubble still
                    // waits for: the miss is paid as before (item 45
                    // probes: two dual loads and two dual stores of L2,
                    // one pass, 54 cycles).
                    for (_, due) in std::mem::take(&mut self.l2_bubbles) {
                        self.paid_at_bubble.retain(|&d| d != due);
                    }
                    self.l2_no_fill.clear();
                    let exit_from = self.cycles;
                    if lp.term == 15 && self.body_in_order(lp.start, lp.end) {
                        self.misses_at_exit((lp.start, lp.end));
                    }
                    self.cycles += lp.exit.cost(blocked && last_of_loop);
                    self.cycles = self.cycles.wrapping_add_signed(lp.exit.dp);
                    // A loop whose last L2 store was the second of a
                    // back-to-back pair ends a cycle later, the port's turn
                    // run out first (set 27 of_b1, set 26 ls_l1_*_b1: even
                    // pass counts), in a body of 1 or 2: not in one of 3 to
                    // 8 ending on two stores (sets 173 and 175).
                    if self.l2_write_second && lp.exit.l2_write && lp.exit.len <= 2 {
                        self.cycles += 1;
                    }
                    // The next pass, fetched already, has formed the
                    // addresses of its first instructions when the exit
                    // flushes it: its dual stores to L2 have taken their
                    // places at the port, and its loads have asked, and the
                    // exit waits for them (item 45 probes, loops of 1 to 12
                    // instructions with dual stores and loads of L2 at
                    // every place, 1 to 16 passes: SS 26 cycles for one
                    // pass where NN takes 16, SSNN 25, NNNSS 22, LL 49).
                    self.cycles += self.next_pass_l2(&lp.exit);
                    // The next pass, fetched already, sends the L2 read of
                    // its first instruction before the exit flushes it, and
                    // in a body of five or fewer the exit waits for the port
                    // to take it on a SYSCLK edge; in a body of one the next
                    // three passes are under way, their reads every other
                    // cycle (xtest/simcal_mb.py sets 48 and 49, xl_*_p0 and
                    // xp_*_p0; set 46 sp_l1; set 80, xe_*_p0, not beyond 5).
                    if lp.exit.len == 3 && lp.exit.l2_read {
                        // In a body of three the next pass's read is three
                        // behind the last pass's and goes out with it: the
                        // exit waits for the SYSCLK edge after that issue,
                        // a cycle less when the read ends the body (sets 48
                        // and 49, xl_l3_* and xp_l3_*).
                        self.cycles += self.l2_read_issue % 2;
                        if self.data_blocks & DATA_L2_READ != 0 {
                            self.cycles -= 1;
                        }
                    } else if lp.exit.l2_first && lp.exit.len <= 5 {
                        self.cycles = sysclk_edge(self.cycles + 1) - 1;
                        if lp.exit.len == 1 {
                            self.cycles += 2 * Self::L2_READ_INTERVAL;
                        }
                    }
                    // A body of two whose last read had its data early, sent
                    // while an earlier read waited, ends a cycle later (sets
                    // 48 and 49, xl_l2_* and xp_l2_* at even pass counts; set
                    // 38 l2l_l2_last; set 46 sp_l2_k5_n2).
                    if lp.exit.len == 2 && lp.exit.l2_read && self.l2_read_early {
                        self.cycles += 1;
                    }
                    // In a body of 3 or 4 the next pass, fetched already,
                    // waits for a late result of the last instruction
                    // before the exit flushes it (xtest/simcal_mb.py set
                    // 44: a cycle a run, not in bodies of 2 or 5 and more).
                    let now = self.instret;
                    let late = (0..16).any(|r| {
                        lp.exit.first_reads & (1 << r) != 0
                            && self.producers[r].late_for_compute()
                            && self.producers[r].at == now
                    });
                    // A body of 2 only when its second instruction waited
                    // too (set 42, ww_f_l2 against ww_i_l2); a body of one
                    // waits two (set 44, wr_imul_l1, wr_fadd_l1).
                    if !lp.f1 && late {
                        self.cycles += match lp.exit.len {
                            1 if !lp.exit.first_cond => 2,
                            2 if lp.exit.wait_1.is_some() => 1,
                            3 | 4 => 1,
                            _ => 0,
                        };
                    }
                    self.curlcntr.pop();
                    self.pcstk.pop();
                    // E2-active termination flushes the pipeline; an
                    // F1-active one has fetched past the loop already.
                    // An arithmetic loop's costs a cycle less (the board,
                    // 2026-12-08, by EMUCLK: bodies of 1 to 12, ending
                    // after 3 to 5 passes, all a cycle under selsim's).
                    if lp.term != 15 && lp.term != 31 {
                        self.cycles = self.cycles.wrapping_add_signed(lp.stat_exit().map_err(Self::stop)?);
                    }
                    // A counter loop's system-register accesses on its
                    // first pass (`SysAccess`).
                    if lp.term == 15 && !lp.f1 {
                        let sys = if lp.exit.sys_end && lp.exit.len > 4 { -4 } else { lp.exit.sys };
                        self.cycles = self.cycles.wrapping_add_signed(sys);
                    }
                    if !lp.f1 {
                        self.cycles += if lp.term == 15 { 11 } else { 10 };
                        self.refill = true;
                        self.fetch_seq = u32::MAX;
                    }
                    // A counter loop's E2 exit leaves the flags the last
                    // instruction set as set before it for the instruction
                    // after the loop, as a delayed branch's slot does (the
                    // board, 2026-12-12: a counter loop of 1 to 13 ending
                    // on `R1 = R1 + R2` or `F11 = RSQRTS F3`, then Type
                    // 10a's `IF LE JUMP (PC, L), ELSE R3 = DM(I0, M1)` not
                    // taken and an access through I0, or `IF LE R4 =
                    // LSHIFT R4 BY 1` and a shift, take as long as after a
                    // NOP there; insn_fuzz seed 564337231).  Not an
                    // arithmetic loop's, whose last instruction's effects
                    // are as in straight code (below).
                    if !lp.f1 && lp.term == 15 {
                        let now = self.instret;
                        for f in self.flags_instret.iter_mut().filter(|f| **f == now) {
                            *f = now - 1;
                        }
                        // And a change of the FIFO's pointer there as
                        // seen by the next compute's operands, under SF,
                        // at once (the board: a counter loop of 1 or 2,
                        // 1 or 3 passes, ending on BITDEP, BITEXT or
                        // `BFFWRP = 50`, then `IF SF R8 = R10`, `IF NOT
                        // SF R8 = BSET R14 BY 26` and the like, then `R11 =
                        // PASS R8` reads R8 as made).
                        if self.bffwrp_changed.0 == now {
                            self.bffwrp_changed.0 = u64::MAX - 1;
                        }
                        // So a write of ASTATx or ASTATy, by BIT or as a
                        // register, and one of MODE1 there: the next
                        // instruction's condition and compute see them (the
                        // board: a loop of one `BIT SET ASTATX 0x1` or
                        // `ASTATX = R2`, then `IF EQ R4 = R4 + 1` runs; one
                        // of `BIT SET MODE1 0x2000`, then an overflowing add
                        // saturates).
                        if self.astat_written.is_some_and(|(at, ..)| at == now) {
                            self.astat_written = None;
                        }
                        if self.mode1_written.is_some_and(|(at, _)| at == now) {
                            self.mode1_written = None;
                        }
                    }
                    // An arithmetic loop's last instruction changes the
                    // FIFO's pointer for a branch as after the exit's cycles,
                    // an earlier one as before them (the board, 2026-12-09:
                    // `DO (PC, 5) UNTIL TF` ending on `BITDEP R15 BY R12`,
                    // its last pass taking BFFWRP from 87 to 8, then `IF NOT
                    // SF JUMP` sees 87 up to four NOPs on, as in straight
                    // code; with the BITDEP one to four before the end, or
                    // in a counter loop, 8 at once; insn_fuzz seed
                    // 1362950450).
                    if lp.term != 15 && lp.term != 31 && self.bffwrp_changed.0 == self.instret {
                        let d = self.cycles.wrapping_sub(exit_from);
                        if let Some(last) = self.bffwrp_hist.last_mut() {
                            last.0 = last.0.wrapping_add(d);
                        }
                    }
                } else {
                    self.pc = lp.start;
                    // The sequencer fetches the top again after the end
                    // with no break: the fetch goes on a body back.
                    self.fetch_seq = lp.start;
                    self.fetch_addr = self.fetch_addr.wrapping_sub(next - lp.start);
                    self.fetch_addr -= (self.fetch_addr - lp.start) % 3;
                    if let Some(top) = self.loops.last_mut() {
                        top.first = None;
                        (top.stat_at, top.stat_writes, top.stat_other) = (0, 0, false);
                    }
                }
            }
            if let Some(lp) = self.loops.last() {
                if self.i[6] > lp.frame {
                    return Err(Self::stop(format!(
                        "returned from a function with the hardware loop at 0x{:x}..0x{:x} still active",
                        lp.start, lp.end
                    )));
                }
            }
        }

        // Delayed branches.
        if in_delay {
            if let Some((target, left)) = self.pending {
                if left <= 1 {
                    self.pending = None;
                    self.pc = target;
                    self.refill = true;
                    self.landed = true;
                    self.cycles += self.unrun_wait(&instr, next);
                    // The cycles the flush loses come after the slots: the
                    // target reads slot 2's late results ready (set 214,
                    // dm_ma0: a product read first at the target).
                    for r in 0..16 {
                        if self.producers[r].at == self.instret {
                            self.produced_settled[r] = true;
                        }
                    }
                } else {
                    self.pending = Some((target, left - 1));
                }
            }
        }
        if self.mdma.busy() || self.fir.busy() || self.l1_ports.iter().any(|p| !p.words.is_empty()) {
            self.contend(pc, entry).map_err(Self::stop)?;
        }
        Ok(true)
    }

    /// The instruction after a taken delayed branch's slots does not run,
    /// yet a compute there waits a cycle for a product slot 2 made, when it
    /// reads the product's register and whatever it reads when that
    /// register is R0 (xtest/simcal_mb.py sets 214 to 219: products fixed
    /// and float; an ALU result, a load or a product in slot 1 costs
    /// nothing).  Why R0 is not established.
    fn unrun_wait(&self, slot: &Instruction, next: u32) -> u64 {
        let rd = match Self::instr_compute(slot) {
            Some(ComputeOp::Mul(MulOp::Fix { dst: MulDst::Reg(r), .. } | MulOp::FMul { rn: r, .. })) => (r & 15) as usize,
            _ => return 0,
        };
        if self.producers[rd].at != self.instret {
            return 0;
        }
        let Some(Ok(after)) = self.prog.code.get(&next).map(|d| d.instr.as_ref()) else {
            return 0;
        };
        if Self::instr_compute(after).is_none() {
            return 0;
        }
        u64::from(rd == 0 || Self::compute_operands(after).iter().any(|&r| (r & 15) as usize == rd))
    }

    /// PEy's half of a SIMD instruction: the same computes on the S
    /// registers and PEy's flags, the same data accesses a word on, with
    /// the DAG registers as they were before PEx's half moved them.
    fn simd_y(&mut self, instr: &Instruction, before: [u32; 16], pc: u32, next: u32) -> Result<(), String> {
        use Instruction::*;
        // The Programming Reference gives the bit FIFO meaning in SISD
        // only, and it has not been measured in SIMD.
        let fifo = match *instr {
            ImmShift { shift_type: 1, sub_op, .. } | ImmShiftMem { shift_type: 1, sub_op, .. } => {
                matches!(sub_op, 0x4 | 0x6 | 0xD | 0xF)
            }
            _ => matches!(
                Self::instr_compute(instr),
                Some(ComputeOp::Shift(
                    ShiftOp::Bitdep { .. } | ShiftOp::Bitext { .. } | ShiftOp::BffwrpRead { .. } | ShiftOp::BffwrpWrite { .. }
                ))
            ),
        };
        if fifo {
            return Err("the bit FIFO in SIMD mode is not modelled (not measured on the board)".into());
        }
        // A transfer from a data register into one with no complement is
        // PEx's alone; PEy runs only the compute beside it (on the board
        // `R1 = R15 + R2, M4 = R15` leaves M4 with R15, not S15).  Under a
        // condition the transfer needs it true in both elements (Type 5a),
        // which is not modelled.
        let compute_only;
        let instr = match *instr {
            UregTransfer { src_ureg, dst_ureg, cond, compute: Some(compute) }
                if is_complemented(src_ureg) && !is_complemented(dst_ureg) =>
            {
                if cond != 31 {
                    return Err("SIMD conditional transfer into a register with no complement is not modelled".into());
                }
                compute_only = Compute { cond, compute };
                &compute_only
            }
            _ => instr,
        };
        // A branch's compute runs in PEy by PEy's condition, an ELSE
        // compute by its complement; the branch itself is PEx's (the
        // board, 2026-12-07).
        let branch_compute;
        let is_branch = matches!(*instr, BranchCompute { .. } | IndirectBranch { compute: Some(_), .. } | Return { compute: Some(_), .. });
        let instr = match *instr {
            BranchCompute { cond, compute: c, .. } | IndirectBranch { cond, compute: Some(c), .. } => {
                let cond = match (c.els, cond) {
                    (false, _) => cond,
                    (true, 31) => return Ok(()),
                    (true, 0..=14) => cond + 16,
                    (true, 16..=30) => cond - 16,
                    (true, _) => return Err("SIMD ELSE compute under this condition is not modelled".into()),
                };
                branch_compute = Compute { cond, compute: c.op };
                &branch_compute
            }
            Return { cond, compute: Some(op), els, .. } => {
                let cond = match (els, cond) {
                    (false, _) => cond,
                    (true, 31) => return Ok(()),
                    (true, 0..=14) => cond + 16,
                    (true, 16..=30) => cond - 16,
                    (true, _) => return Err("SIMD ELSE compute under this condition is not modelled".into()),
                };
                branch_compute = Compute { cond, compute: op };
                &branch_compute
            }
            // The swap is the same in SIMD as out of it (Type 5a swap):
            // PEx's half makes both elements' halves and computes.
            RegisterSwap { .. } => return Ok(()),
            // A register with no complement, or a long word (the named
            // pair's alone): its access beside a compute is PEx's alone,
            // PEy runs the compute.
            UregDagMove { ureg, cond, compute: Some(c), lw, .. } if lw || !is_complemented(ureg) => {
                branch_compute = Compute { cond, compute: c };
                &branch_compute
            }
            _ => instr,
        };
        let doubled = match *instr {
            Branch { .. } | IndirectBranch { compute: None, .. } | Return { compute: None, .. } => false,
            // The status stack holds both elements' ASTAT: one push.
            StackOp { .. } | CacheOp { .. } => false,
            Compute { .. } => true,
            // PEx's half runs both elements' (exec).
            DualMove { .. } => false,
            ComputeLoadStore { .. } | ImmShift { .. } | ImmShiftMem { .. } => true,
            // A long word is the named pair's alone, R or S (the board,
            // 2026-12-11: in SIMD `R0 = DM(I0, M0) (LW)` leaves S0 and S1,
            // `S2 = DM(I0, M0) (LW)` R2 and R3, and their stores write
            // two words, nothing a word on; Programming Reference: (LW)
            // overrides PEYEN).
            UregDagMove { lw: true, .. } | UregMemAccess { lw: true, .. } => false,
            UregDagMove { ureg, .. } | UregMemAccess { ureg, .. } | SubWordMove { ureg, .. } if is_complemented(ureg) => true,
            // PX to or from memory, a long word or 48 bits, is PEx's
            // alone (the board, 2026-12-08: `DM(I0, M0) = PX (LW)` in SIMD
            // writes the long word, nothing a word on).
            UregDagMove { ureg, .. } | UregMemAccess { ureg, .. } | UregAbsAccess { ureg, .. } if ureg & 0xFF == UREG_PX => false,

            // A write of a data register, or of an S register, writes its
            // complement too: an immediate, or a register PEy reads from its
            // own file (Programming Reference, Type 17 and Table 4-24).
            LoadImm { ureg, .. } => is_complemented(ureg),
            URegMove { dest, .. } | UregTransfer { dst_ureg: dest, compute: None, .. } => is_complemented(dest),
            // With a compute PEy runs it and the transfer between the
            // complements (Programming Reference, Type 5a); a register
            // with no complement is its own.
            UregTransfer { compute: Some(_), .. } => true,
            // No data register, so nothing for PEy to do.
            // A compute beside a DAG modify runs on PEy too; the modify
            // is the DAG's alone.
            DagModify { compute: Some(_), .. } | AddrSwitch { compute: Some(_), .. } => true,
            // Under a condition PEy's holding alone steps it too (the
            // board, 2026-12-07: `IF EQ MODIFY (I2, M3)`).
            DagModify { compute: None, cond, .. } | AddrSwitch { compute: None, cond, .. } if cond != 31 => true,
            // A loop's condition holds when it holds in both elements
            // (Programming Reference, Type 13a; `cond_both`).
            DoLoop { .. } | DoUntil { .. } | Nop | Modify { .. } | DagModify { compute: None, .. } | AddrSwitch { compute: None, .. } | BitOp { .. } => false,
            // A store goes to both locations whatever is stored: a register
            // with no complement, or an immediate, is written twice
            // (Programming Reference, "Accesses in SIMD mode transfer both an
            // explicit and an implicit location"; Type 16).
            UregDagMove { write: true, .. } | UregMemAccess { write: true, .. } | SubWordMove { write: true, .. } => true,
            UregAbsAccess { write: true, lw: false, .. } | ImmStore { .. } => true,
            UregAbsAccess { write: false, lw: false, ureg, .. } => is_complemented(ureg),
            // A long-word access is the pair's own; PEy has none (Type 14).
            UregAbsAccess { lw: true, .. } => false,
            UregDagMove { .. } | UregMemAccess { .. } | SubWordMove { .. } => false,
            // Its own PEy half: the ELSE part when PEy's condition is false.
            JumpElseMove { .. } => true,
            _ => return Err("instruction not modelled in SIMD mode".into()),
        };
        if !doubled {
            return Ok(());
        }
        let after = self.i;
        self.i = before;
        // A branch's compute in PEy sees an ASTATy the instruction before
        // wrote, as the branch does (the board, 2026-12-07: `ASTATX = R15;
        // IF AV JUMP (PC, 2), ELSE F12 = F10 + F0` by S15's AV).
        self.cond_as_branch = is_branch;
        // The two elements read their registers before either writes, and
        // where both write one register the transfer or load wins over the
        // compute (the board, 2026-12-12, xtest/insn_fuzz.py seed 5252 and
        // item 57's probes: in SIMD `IF NOT AC S11 = R11` (PEy: R11 = S11)
        // swaps the two; `R2 = R2 + 1, S11 = R11` too; `R7 = R2 + R3, S7 =
        // R8` leaves R7 with S8 and S7 with R8, for a multiply, a shift, a
        // dual add and subtract and a load into S7 alike; `R3 = R2 + R4,
        // R5 = S3` moves the R3 from before into S5, and `R4 = R7 + R1, S7
        // = R8` adds the S7 from before into S4).  PEy runs on the files
        // as they were; then its own results (S) go under the S registers
        // PEx's half moved or loaded, and its moves and loads into R over
        // PEx's results.
        let (rx, sx) = (self.r, self.s);
        let x_cross = self.cross_written;
        (self.r, self.s) = self.rs_pre;
        let (rp, sp) = self.rs_pre;
        let res = self.as_pey(|m| {
            m.cross_written = 0;
            m.exec(instr, pc, next, false)
        });
        let y_cross = self.cross_written;
        let (ry, sy) = (self.r, self.s);
        for k in 0..16 {
            let bit = 1u16 << k;
            self.r[k] = if y_cross & bit != 0 || rx[k] == rp[k] { ry[k] } else { rx[k] };
            self.s[k] = if x_cross & bit != 0 || sy[k] == sp[k] { sx[k] } else { sy[k] };
        }
        self.cond_as_branch = false;
        // A DAG register the access post-modifies, or MODIFY, steps when
        // either element's condition holds (the board, 2026-12-07: `IF EQ
        // R6 = DM(I2, M3)`, `IF EQ DM(I2, M3) = R6`, `IF EQ R6 = DM(I2,
        // 1)` and `IF EQ MODIFY (I2, M3)` with EQ in PEy alone).
        for k in (0..16).filter(|&k| after[k] != before[k]) {
            self.i[k] = after[k];
        }
        res.map(|_| ())
    }

    /// Swap PEx's and PEy's register files, flags and stickies.
    fn swap_pe(&mut self) {
        std::mem::swap(&mut self.r, &mut self.s);
        std::mem::swap(&mut self.astat, &mut self.astat_y);
        std::mem::swap(&mut self.producers, &mut self.producers_y);
        std::mem::swap(&mut self.mrf, &mut self.msf);
        std::mem::swap(&mut self.mrb, &mut self.msb);
        std::mem::swap(&mut self.stky, &mut self.stky_y);
        self.ustat.swap(0, 1);
        self.ustat.swap(2, 3);
    }

    /// Run `f` as PEy: on PEy's registers and flags, its accesses the word
    /// on.  PEy's half takes no time of its own, and what it would have
    /// waited is not the instruction's wait a second time: on the board
    /// a loop's first pass costs in SIMD what it does out of it
    /// (xtest/simcal_mb.py set 349, cctest_perf_oct_sections's filter
    /// loop: a multiply of a result and a load of the instruction
    /// before, a cycle a run over with the wait counted twice).
    fn as_pey<T>(&mut self, f: impl FnOnce(&mut Self) -> Result<T, String>) -> Result<T, String> {
        self.swap_pe();
        self.pey = true;
        let (cycles, pc_now) = (self.cycles, self.pc);
        let held = (self.dag_held, self.compute_held, self.flag_held);
        let res = f(self);
        (self.dag_held, self.compute_held, self.flag_held) = held;
        self.cycles = cycles.max(std::mem::take(&mut self.pey_l2_wait));
        self.pc = pc_now;
        self.pey = false;
        self.swap_pe();
        res
    }

    fn exec(&mut self, instr: &Instruction, pc: u32, next: u32, in_delay: bool) -> Result<bool, String> {

        use Instruction::*;
        let is_branch = matches!(
            instr,
            Branch { .. }
                | BranchCompute { .. }
                | IndirectBranch { .. }
                | JumpElseMove { .. }
                | CJump { .. }
                | Return { .. }
        );
        if in_delay && is_branch {
            return Err("branch in a delay slot".into());
        }
        match *instr {
            Nop | Sync => {}
            Idle | EmuIdle => return Ok(true),
            // step() runs it as the plain access it makes.
            ExclusiveMove { .. } => return Err("an exclusive access outside step".into()),
            Rframe => {
                // Table 4-40 stalls a use of I6 and a read of I6 or I7, not
                // an address formed from I7: on the board the pops through
                // I7 after a return's RFRAME wait for nothing (set 5,
                // c0_nest_b2, c0_udiv64).
                // An address formed from the I6 it restores waits less than
                // table 4-40's six: on the board a use four instructions on
                // waits nothing (set 5, c0_nest0_b2 to _nest4_b2, each NOP
                // of the tail a cycle).  Three is the most the data allows.
                // In a return's delay slot the refill after the slots runs
                // out a cycle of it, and the stall on a read of I6 as a
                // register, which `flush` charged at the branch: on the
                // board an access through I6 first at the return address
                // waits a cycle from code in block 1, from block 0 the
                // cycle RFRAME's own read loses to the fetch (callees
                // written by hand: 14 passes of a call and a load through
                // I6 cost 14 cycles more than through I4 from block 1, the
                // same from block 0), and I6 read as a register waits
                // nothing.
                let refill = if self.pending.is_some() { 6 - 2 } else { 0 };
                self.dag_wait(6);
                self.dag_written(6, Self::RFRAME_I6_STALL - u64::from(refill > 0));
                let read = self.cycles + 1 + Self::DAG_FRAME_STALL - refill;
                self.frame_ready = [read, read];
                self.i[7] = self.i[6];
                let saved = self.read32(self.i[6])?;
                self.i[6] = saved;
            }
            LoadImm { ureg, value } => {
                self.dag_immediate = true;
                let r = self.set_ureg(ureg, value);
                self.dag_immediate = false;
                r?
            }
            Return {
                cond,
                delayed,
                els,
                compute,
                ..
            } => {
                // The compute's test sees SF as a compute's does, at once,
                // the branch's six cycles late (the board, 2026-12-07).
                let x_cond = self.cond_on(cond, &self.astat, CondOf::BranchCompute)?;
                let taken = self.cond_both(cond)?;
                // Type 11a: a compute runs if the return is taken, an ELSE
                // compute if it is not (Figure 15-5's e; as Type 9a's on the
                // board, item 40, 2026-12-07).
                // Its compute under SF right after a change of the FIFO's
                // pointer goes to the next compute's operands as Type 9's
                // does (`sf_fwd_alt`; the board, 2026-12-09: `BFFWRP = R12`
                // to 76 from 0, then `IF SF RTS, R3 = R6 + R8, R12 = R6 - R8`
                // not taken and its compute run, then `R13 = PASS R12` or
                // `R13 = TRUNC F12` reads R12 as it was, `R13 = R12` as
                // made; with `IF NOT SF` or a NOP between, as made;
                // insn_fuzz seed 272940853).
                let fwd_alt = compute.and_then(|c| self.sf_fwd_alt(cond, els, &c, els != x_cond));
                if let Some(c) = compute.filter(|_| els != x_cond) {
                    self.branch_compute(&c, els && taken, cond)?;
                } else if let Some(c) = compute {
                    if els && !taken && !self.simd {
                        self.fifo_beside_skipped_else(&c)?;
                    }
                    self.not_run_writes_beside(&c, cond, taken);
                }
                if let Some(c) = compute {
                    self.sf_fwd_set(fwd_alt, &c);
                }
                if taken {
                    self.flush(delayed);
                    let t = self.pcstk.pop().ok_or("RTS with an empty PC stack")?;
                    self.branch_to(t, delayed)?;
                }
            }
            Compute { cond, compute } => {
                let late = self.cond_set_just_before(cond);
                if matches!(compute, ComputeOp::Shift(_)) {
                    self.shift_after_late_shift(cond, late, &Self::compute_reads(&compute), &Self::compute_writes(&compute));
                }
                if self.cond(cond)? {
                    self.compute(&compute)?;
                    if late {
                        self.mark_cond_late();
                    }
                } else {
                    if !Self::is_dp(&compute) {
                        let stall = self.operand_wait(&compute);
                        self.cycles += stall;
                        self.compute_held += stall;
                    }
                    // On the board the next compute waits for it all the
                    // same if the instruction before set the condition (set
                    // 16, gt_never), and a 64-bit compute after it waits as
                    // for a compute's result whatever set the condition (set
                    // 88, dc_ne_* against dc_eq_* and dc_un_*).  A
                    // conditional branch waits for its unit's flags as if it
                    // had set them, however long before its condition was
                    // set (set 227).  A float ALU result is as late as if it
                    // had been made, wherever the condition was set (set
                    // 236, c_k_ca_fa_skip against c_k_ca_fa_run).  So is
                    // any multiplier result into a data register (the board,
                    // 2026-12-10: `IF EQ R6 = R14 * R8 (SSI)`, `IF EQ R6 = MRB
                    // + R14 * R8 (SUFR)`, `IF EQ F6 = F14 * F8`, `IF EQ R6 =
                    // SAT MRF (SI)` or `IF EQ R6 = MR0F` not run, then `R14 =
                    // ABS R6`, `I3 = R6` or `USTAT2 = R6` takes 2 cycles, a
                    // store of R6, `R14 = R6` or `R14 = ABS R5` 1, as when
                    // they run; insn_fuzz seed 183886404).
                    self.compute_not_run(Some(compute), cond);
                }
            }
            Branch {
                call,
                cond,
                target,
                delayed,
                la,
                ci,
            } => {
                if ci {
                    return Err("(CI) is not modelled".into());
                }
                if self.cond_both(cond)? {
                    let t = Self::resolve(pc, target);
                    if la {
                        self.loop_abort()?;
                    }
                    // Only an unconditional jump to itself with no delay
                    // slots runs nothing else again: a conditional or
                    // delayed one is a loop of its own.
                    if t == pc && !call && cond == 31 && !delayed {
                        return Ok(true);
                    }
                    self.flush(delayed);
                    if call {
                        let ra = self.return_address(next, delayed);
                        self.pcstk.push(ra);
                        if delayed {
                            self.pending = Some((t, 2));
                        } else {
                            self.pc = t;
                        }
                    } else {
                        self.branch_to(t, delayed)?;
                    }
                }
            }
            BranchCompute {
                call,
                cond,
                offset,
                delayed,
                la,
                ci,
                compute,
            } => {
                if ci {
                    return Err("(CI) is not modelled".into());
                }
                // In SIMD the jump needs the condition in both elements,
                // each element's compute only its own (the board,
                // 2026-12-07: `IF EQ JUMP (PC, L), R0 = R1 + R2` with EQ in
                // PEx alone computes R0, not S0, and does not jump).
                // The compute's test sees SF as a compute's does, at once,
                // the branch's six cycles late (the board, 2026-12-07).
                let x_cond = self.cond_on(cond, &self.astat, CondOf::BranchCompute)?;
                let taken = self.cond_both(cond)?;
                if taken && la {
                    self.loop_abort()?;
                }
                // Type 9a: a compute runs if the condition holds, an ELSE
                // compute if it does not ("(if PEx COND) compute", "ELSE (if
                // NOT PEx) compute"; board, item 40, 2026-12-07).
                // Under SF right after a change of the FIFO's pointer the
                // next compute's operands see an ALU compute here run or
                // not as the pointer was before (the board, 2026-12-08:
                // `R11 = BITEXT R5` from BFFWRP 0 to 88, then `IF SF JUMP
                // (PC, 2), ELSE R14 = R2 + 1`, the ELSE not run, and `R13 =
                // PASS R14` reads R2 + 1; `IF SF JUMP (PC, 2), R14 = R2 +
                // 1` run, the R14 before; a product as made; a move the
                // register as it is), as a compute under SF does
                // (`fwd_after`).
                let runs = compute.els != x_cond;
                let fwd_alt = self.sf_fwd_alt(cond, compute.els, &compute.op, runs);
                if runs {
                    self.branch_compute(&compute.op, compute.els && taken, cond)?;
                } else {
                    if compute.els && !taken && !self.simd {
                        self.fifo_beside_skipped_else(&compute.op)?;
                    }
                    self.not_run_writes_beside(&compute.op, cond, taken);
                }
                self.sf_fwd_set(fwd_alt, &compute.op);
                if taken {
                    self.compute_branch_at = Some(self.instret);
                    self.flush(delayed);
                    let t = (pc as i64 + offset as i64) as u32;
                    if call {
                        let ra = self.return_address(next, delayed);
                        self.pcstk.push(ra);
                        if delayed {
                            self.pending = Some((t, 2));
                        } else {
                            self.pc = t;
                        }
                    } else {
                        self.branch_to(t, delayed)?;
                    }
                }
            }
            ComputeLoadStore {
                compute,
                access,
                dreg,
                offset,
                cond,
            } => {
                let late = self.cond_set_just_before(cond);
                let n = ((access.i_reg & 7) + if access.pm { 8 } else { 0 }) as usize;
                if self.cond(cond)? {
                    let addr = if access.post_modify {
                        let a = self.post_modify(n, offset as i32);
                        self.cond_dag_update(cond, n);
                        a
                    } else {
                        self.pre_modify(n, offset as i32)
                    };
                    if access.write {
                        let v = self.store_value(dreg)?;
                        if let Some(c) = compute {
                            self.compute(&c)?;
                        }
                        self.cond_store_wait(cond, addr);
                        self.write32(addr, v)?;
                    } else {
                        if let Some(c) = compute {
                            self.compute(&c)?;
                        }
                        self.load_via(n, dreg, addr, false)?;
                        if late {
                            self.mark_dp_late(dreg);
                        }
                    }
                } else {
                    self.access_not_run(cond, n, offset as i32, access.post_modify, access.write);
                    self.compute_not_run(compute, cond);
                }
            }
            DoLoop { counter, end_pc } => {
                let count = match counter {
                    LoopCounter::Immediate(c) => c as u32,
                    LoopCounter::Ureg(u) => self.ureg(u)?,
                };
                let end = (pc as i64 + do_offset(end_pc) as i64) as u32;
                // Bit 23 asks for an F1-active loop (PRM "Loop
                // Categorization"): the same iterations, the counter
                // tested as the last instruction is fetched, so leaving
                // costs no flush -- unless the loop unrolled is under
                // eleven instructions, which runs E2-active whatever the
                // opcode.  A change of flow or IDLE in its last eleven
                // instructions breaks the loop state machine; selas
                // does not set the bit on such a loop, so it is a
                // fault here.  (The board's loop-stack overflows under DMA
                // load with F1 builds, selas 3bb68ee, have no established
                // cause and are not modelled.)
                let f1 = if end_pc & (1 << 23) != 0 {
                    let body = self.loop_body(next, end)?;
                    if let Some(&a) = body.iter().rev().take(11).find(|&&a| self.changes_flow(a)) {
                        return Err(format!("F1-active loop 0x{next:x}..0x{end:x} has a branch or IDLE at 0x{a:x} in its last eleven instructions"));
                    }
                    u64::from(count) * body.len() as u64 >= 11
                } else {
                    false
                };
                self.push_loop(next, end, 15, Some(count))?;
                if let Some(lp) = self.loops.last_mut() {
                    lp.f1 = f1;
                }
            }
            DoUntil { addr, term } => {
                let end = (pc as i64 + do_offset(addr) as i64) as u32;
                self.push_loop(next, end, term, None)?;
            }
            DualMove { compute, dm, pm } => {
                // In SIMD the elements go DM x, DM y, PM x, PM y, each
                // element's compute first (the board, 2026-12-07: a PM
                // store of PEx to the word PEy's DM half loads leaves the
                // load the old word; a DM store of PEy to the word PEx's
                // PM half loads gives the load the stored one).
                let simd = self.simd && !self.pey;
                let vals = |m: &Self| {
                    (dm.write.then(|| m.rf(dm.dreg)), pm.write.then(|| m.rf(pm.dreg)))
                };
                let (dm_val, pm_val) = vals(self);
                self.dag_wait(16 + (dm.m_reg & 7) as usize);
                self.dag_wait(24 + (pm.m_reg & 7) as usize);
                let dm_addr = self.post_modify((dm.i_reg & 7) as usize, self.m[(dm.m_reg & 7) as usize] as i32);
                let pm_addr =
                    self.post_modify(8 + (pm.i_reg & 7) as usize, self.m[8 + (pm.m_reg & 7) as usize] as i32);
                // Long-word space, 0x40000 to 0x7FFFF (L1 by its long
                // words, long word a at byte 8 a): each half moves two
                // words, the register named taking the first and its
                // neighbour (n ^ 1) the second, and in SIMD the DM half is
                // PEx's pair and the PM half PEy's, nothing a word on (the
                // board, 2026-12-11: in SIMD `R0 = DM(I0, M0), R4 = PM(I8,
                // M8)` loads R0, R1, S4 and S5 and leaves S0, S1, R4 and R5,
                // `R1 = DM(I0, M0), R4 = PM(I8, M8)` puts the first word in
                // R1, the second in R0; `DM(I1, M0) = R1, PM(I9, M8) = R5`
                // writes R1, R0 and S5, S4; in SISD both halves are PEx's;
                // eight such loads or stores a pass of a loop take as long
                // as normal-word dual loads, the halves in two blocks).
                let lw_space = |a: u32| (0x0004_0000..0x0008_0000).contains(&a);
                'normal: {
                if !lw_space(dm_addr) && !lw_space(pm_addr) {
                    break 'normal;
                }
                if !lw_space(dm_addr) || !lw_space(pm_addr) {
                    return Err("a dual access with one half in long-word space is not modelled".into());
                }
                if !simd && dm.dreg & 14 == pm.dreg & 14 {
                    return Err("SISD long-word dual access of one register pair is not modelled".into());
                }
                let pair = |m: &Self, n: u32| (m.rf(n), m.rf(n ^ 1));
                let dm_val = dm.write.then(|| pair(self, dm.dreg));
                let pm_val = match (pm.write, simd) {
                    (false, _) => None,
                    (true, false) => Some(pair(self, pm.dreg)),
                    (true, true) => Some(self.as_pey(|m| Ok(pair(m, pm.dreg)))?),
                };
                self.dual_pm_l2 = false;
                if let Some(c) = compute {
                    self.compute(&c)?;
                    if simd {
                        self.as_pey(|m| m.compute(&c))?;
                    }
                }
                let (dm_b, pm_b) = (dm_addr << 3, pm_addr << 3);
                match dm_val {
                    Some((a, b)) => {
                        self.write32(dm_b, a)?;
                        self.write32(dm_b + 4, b)?;
                    }
                    None => {
                        let (a, b) = (self.read32(dm_b)?, self.read32(dm_b + 4)?);
                        self.set_rf(dm.dreg, a);
                        self.set_rf(dm.dreg ^ 1, b);
                    }
                }
                let dm_blocks = self.data_blocks;
                match pm_val {
                    Some((a, b)) => {
                        self.write32(pm_b, a)?;
                        self.write32(pm_b + 4, b)?;
                    }
                    None => {
                        let (a, b) = (self.read32(pm_b)?, self.read32(pm_b + 4)?);
                        let set = |m: &mut Self| {
                            m.set_rf(pm.dreg, a);
                            m.set_rf(pm.dreg ^ 1, b);
                            Ok(())
                        };
                        if simd {
                            self.as_pey(set)?;
                        } else {
                            set(self)?;
                        }
                    }
                }
                self.data_blocks = dm_blocks | (self.data_blocks & (DATA_IN_L2 | DATA_WRITTEN));
                // Both halves in one L1 block wait a cycle, loads as well
                // as stores (the board, 2026-12-11: eight such loads or
                // stores a pass, both in block 1, 86 cycles a run of four
                // passes and 214 of twelve, against 53 and 117 with the PM
                // half in block 3).
                let block = |m: &Self, a: u32| m.phys(a).ok().flatten().and_then(l1_block);
                if let (Some(a), Some(b)) = (block(self, dm_b), block(self, pm_b)) {
                    if a == b {
                        self.dual_one_block = true;
                        self.dual_reads_one_block = false;
                        self.cycles += 1;
                        self.y_hist = [self.y_hist[0] + 1, self.y_hist[0], self.y_hist[1]];
                    }
                }
                return Ok(false);
                }
                self.dual_pm_l2 = !pm.write && self.phys(pm_addr).ok().flatten().is_some_and(is_l2);
                if let Some(c) = compute {
                    self.compute(&c)?;
                }
                let (dm_y, pm_y) = if simd {
                    self.as_pey(|m| {
                        let v = vals(m);
                        if let Some(c) = compute {
                            m.compute(&c)?;
                        }
                        Ok(v)
                    })?
                } else {
                    (None, None)
                };
                let dm_half = |m: &mut Self, v: Option<u32>| match v {
                    Some(v) => m.write32(dm_addr, v),
                    None => m.load_via((dm.i_reg & 7) as usize, dm.dreg, dm_addr, false),
                };
                let pm_half = |m: &mut Self, v: Option<u32>| match v {
                    Some(v) => m.write32(pm_addr, v),
                    None => m.load_via(8 + (pm.i_reg & 7) as usize, pm.dreg, pm_addr, false),
                };
                dm_half(self, dm_val)?;
                let dm_loaded = self.r[(dm.dreg & 15) as usize];
                let dm_loaded_y = if simd {
                    self.as_pey(|m| {
                        dm_half(m, dm_y)?;
                        Ok(m.r[(dm.dreg & 15) as usize])
                    })?
                } else {
                    0
                };
                // The PM half takes no block from the fetch (the conflict
                // cache settles it); keep only the DM half's blocks.
                let dm_blocks = self.data_blocks;
                pm_half(self, pm_val)?;
                if simd {
                    self.as_pey(|m| pm_half(m, pm_y))?;
                }
                // Two loads into one register keep the DM half's word
                // (the board, 2026-12-07: `R6 = DM(I0,M0), R6 = PM(I8,M8)`).
                if dm_val.is_none() && pm_val.is_none() && dm.dreg & 15 == pm.dreg & 15 {
                    self.r[(dm.dreg & 15) as usize] = dm_loaded;
                    if simd {
                        self.s[(dm.dreg & 15) as usize] = dm_loaded_y;
                    }
                }
                self.data_blocks = dm_blocks | (self.data_blocks & (DATA_IN_L2 | DATA_WRITTEN));
                // Both in one L1 block: the block serves one, then the
                // other, a cycle later (on the board 417 ticks a pass
                // against 289 in two blocks, xtest/simcal_mb.py set 2,
                // c0_j_dual_b1_b1 and c0_j_dual_b1_b2).  PEy's halves of
                // a SIMD move go with PEx's.
                if !self.pey {
                    let block = |m: &Self, a: u32| m.phys(a).ok().flatten().and_then(l1_block);
                    if let (Some(a), Some(b)) = (block(self, dm_addr), block(self, pm_addr)) {
                        if a == b {
                            self.dual_one_block = true;
                            self.dual_reads_one_block = dm_val.is_none() && pm_val.is_none();
                            // Two loads wait as a block conflict does, on
                            // the first pass and at the exit too (step).
                            if !self.dual_reads_one_block {
                                self.cycles += 1;
                                self.y_hist = [self.y_hist[0] + 1, self.y_hist[0], self.y_hist[1]];
                                // The cycle comes before a change of the
                                // bit FIFO's pointer by the compute, which
                                // a branch sees six cycles on from then
                                // (the board, 2026-12-08: `BITDEP R7 BY R5,
                                // DM(I0, M1) = R12, R1 = PM(I8, M9)` in one
                                // block, three instructions, then `IF SF
                                // JUMP` sees the pointer as before, as with
                                // the PM half alone; four on, the change;
                                // insn_fuzz seed 318484624).
                                if self.bffwrp_changed.0 == self.instret {
                                    if let Some(last) = self.bffwrp_hist.last_mut() {
                                        last.0 += 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            Modify {
                i_reg,
                dst,
                value,
                width,
                bitrev,
            } => {
                if bitrev {
                    // Programming Reference, Bit-Reverse Instruction (chapter
                    // 6): Ib plus the immediate, bit-reversed, into Ia
                    // (board, item 40: I2 = BITREV (I1, 0) with I1 = 1 gives
                    // 0x80000000; BITREV (I3, 0x40) with I3 = 0x40 gives
                    // 0x01000000).  Type 19a's note has a circular buffer
                    // wrap too, which the board does not do: with L3 = 0x10,
                    // B3 = 0x1000 and I3 = 0x1004, BITREV (I3, 0xC) is
                    // 0x08080000, the reversed 0x1010, with CBUFEN or
                    // without (2026-12-07, xtest/insn_fuzz.py).
                    // Ib as the DAG reads it, the board's wrong base
                    // included (`glitch_track`; the board, 2026-12-12:
                    // `BITREV (I3, 3)` six on from a transfer into I3 beside
                    // a float multiply with a dual add/subtract reverses
                    // the adder's output; insn_fuzz seed 1295143356).
                    let n = (i_reg & 15) as usize;
                    self.dag_wait(n);
                    let base = self.dag_i(n, true);
                    self.i[(dst & 15) as usize] = base.wrapping_add(value as u32).reverse_bits();
                } else {
                    self.modify((i_reg & 15) as usize, (dst & 15) as usize, value, width)?;
                }
            }
            IndirectBranch {
                call,
                cond,
                pm_i,
                pm_m,
                delayed,
                la,
                ci,
                compute,
            } => {
                if ci {
                    return Err("(CI) is not modelled".into());
                }
                // In SIMD the jump needs the condition in both elements,
                // each element's compute only its own (the board,
                // 2026-12-07: `IF EQ JUMP (PC, L), R0 = R1 + R2` with EQ in
                // PEx alone computes R0, not S0, and does not jump).
                // The compute's test sees SF as a compute's does, at once,
                // the branch's six cycles late (the board, 2026-12-07).
                let x_cond = self.cond_on(cond, &self.astat, CondOf::BranchCompute)?;
                let taken = self.cond_both(cond)?;
                if taken && la {
                    self.loop_abort()?;
                }
                if let Some(c) = compute {
                    // As Type 9a's PC-relative form (BranchCompute), the
                    // next compute's view under SF too (the board,
                    // 2026-12-09: `BFFWRP = R12` or BITDEP, then `IF SF JUMP
                    // (M8, I13), R12 = R6 - R8` and its ELSE form, then `R13
                    // = PASS R12` or `R13 = R12 + R6`; insn_fuzz seed
                    // 272940853's probes).
                    let fwd_alt = self.sf_fwd_alt(cond, c.els, &c.op, c.els != x_cond);
                    if c.els != x_cond {
                        self.branch_compute(&c.op, c.els && taken, cond)?;
                    } else {
                        if c.els && !taken && !self.simd {
                            self.fifo_beside_skipped_else(&c.op)?;
                        }
                        self.not_run_writes_beside(&c.op, cond, taken);
                    }
                    self.sf_fwd_set(fwd_alt, &c.op);
                }
                if taken {
                    // Table 4-40: the load-to-use stall holds for an
                    // indirect branch too.
                    self.dag_wait(8 + (pm_i & 7) as usize);
                    self.dag_wait(24 + (pm_m & 7) as usize);
                    // Right after a load of its I register that a PM store
                    // came at most two instructions before, the jump takes
                    // a cycle more on the board: not with a DM store, a
                    // write of the I register or a PM load there instead,
                    // nor with an instruction between the load and the
                    // jump (llvm-bench stanford towers' Push returning, 23
                    // variants of its end timed on the board; why is not
                    // established).
                    if self.pm_store_load[8 + (pm_i & 7) as usize] + 1 == self.instret {
                        self.cycles += 1;
                    }
                    if compute.is_some() {
                        self.compute_branch_at = Some(self.instret);
                    }
                    self.flush(delayed);
                    let t = self.i[8 + (pm_i & 7) as usize].wrapping_add(self.m[8 + (pm_m & 7) as usize]);
                    if call {
                        let ra = self.return_address(next, delayed);
                        self.pcstk.push(ra);
                    }
                    if delayed {
                        self.pending = Some((t, 2));
                    } else {
                        self.pc = t;
                    }
                }
            }
            JumpElseMove {
                cond,
                target,
                compute,
                dm,
            } => {
                // Programming Reference, Type 10a: the jump when the
                // condition is true; when it is false, the compute and the
                // DM access, post-modify, as a dual move's DM half.  In
                // SIMD the jump needs the condition true in both elements,
                // and each element whose condition is false runs the
                // compute and its access (PEy the word after); the I
                // register moves when either does (the board, 2026-12-07,
                // all four outcomes, loads and stores).
                let late = self.cond_set_just_before(cond);
                let i_late = (cond != 31 && Self::branch_flags(cond).iter().any(|&g| self.flags_instret[g] + 1 == self.instret))
                    .then(|| self.cycles.saturating_sub(self.flag_held) + 11);
                // The jump tests SF as a branch does, a change five
                // instructions late, the ELSE part as a compute does: under
                // SF the two can disagree, and then the access and the
                // compute go by the ELSE's test, the I register's step by
                // the jump's (the board, 2026-12-07: taken with the load,
                // I unmoved; not taken without it, I moved).
                let own = self.cond_on(cond, &self.astat, CondOf::BranchCompute)?;
                // The jump's test of SF comes after its access's wait for
                // the DAG (the board, 2026-12-09: `R6 = R12 + R7; IF GE
                // JUMP (PC, 3), ELSE BITDEP R8 BY R10, R8 = DM(I0, M0)` not
                // taken, BFFWRP from 90 to 17, two NOPs, then `IF NOT SF
                // JUMP (PC, 3), ELSE DM(I0, M0) = R14`, its access waiting
                // for I0 (`i_late`), jumps; with the first ELSE's load
                // left out it does not; insn_fuzz seed 1362949631).
                // It waits so whether it jumps or not (the same: 21
                // cycles taken, by EMUCLK).
                let waited = self.cycles;
                self.dag_wait(16 + (dm.m_reg & 7) as usize);
                self.dag_wait((dm.i_reg & 7) as usize);
                self.else_dag_end = if self.cycles > waited { self.cycles } else { 0 };
                // PEy's half takes PEx's: the branch is tested once.
                let jump = if self.pey {
                    self.jump_x
                } else {
                    self.branch_cond(cond)? && (!self.simd || self.cond_on(cond, &self.astat_y, CondOf::Branch)?)
                };
                self.jump_x = jump;
                self.else_dag_end = 0;
                if !jump && dm.write {
                    self.else_store_at = self.instret;
                }
                // Under SF right after a change of the FIFO's pointer the
                // next compute's operands see the ELSE's load as the
                // pointer was before: loaded if the old SF says the ELSE
                // runs, as it was if not, whatever the ELSE did (the
                // board, 2026-12-08: `R14 = BITEXT R5` from BFFWRP 0 to 88,
                // `IF SF JUMP (PC, 2), ELSE R2 = R2 + 1, R14 = DM(I0, M0)`
                // not taken and the ELSE not run, then `R13 = R9 + R14`
                // or `R13 = PASS R14` reads the word loaded, `R13 = R14`
                // and a store of R14 the BITEXT's; insn_fuzz seed
                // 636973095).
                // So does the ELSE's compute, an ALU operation or a shift
                // as an ALU compute of Type 9 does, with or without a load
                // or a store beside it; a product or a float ALU result
                // goes as made, and a compute reading the register it
                // would have written reads the load as made too (the
                // board, 2026-12-08: `BFFWRP = 16` from 79, `IF NOT SF JUMP
                // (PC, 2), ELSE R5 = R5 + 1, R13 = DM(I0, M1)` not taken
                // and the ELSE not run, then `R7 = PASS R5` reads R5 + 1,
                // `R7 = R13 + R5` the word and R5 + 1; with `ELSE R5 = R5 *
                // R1 (SSI)` or `ELSE F5 = F5 + F0` there `R7 = PASS R13`
                // reads the word, `R7 = R13 + R5` neither; `ELSE R5 =
                // ASHIFT R5 BY R1` and `R7 = LSHIFT R13 BY 0` reads R13 as
                // it is; insn_fuzz seed 2018613679).
                let fwd_before = (!self.pey
                    && !self.simd
                    && !jump
                    && matches!(cond, 14 | 30)
                    && self.bffwrp_changed.0.wrapping_add(1) == self.instret
                    && ((self.bffwrp_changed.1 >= 32) == (cond == 14)) != own)
                    .then(|| (self.i[(dm.i_reg & 7) as usize], self.r));
                if self.pey {
                    // PEy's half: astat and astat_y are swapped, so `own`
                    // is PEy's condition; PEx's half took the jump.
                    if !own {
                        let n = (dm.i_reg & 7) as usize;
                        let stored = if dm.write { Some(self.rf(dm.dreg)) } else { None };
                        // Taken, its access leaves the I register as it
                        // is, as PEx's does (the board, 2026-12-10: in
                        // SIMD after `PUSH STS; POP STS`, `R11 = R1 * R7
                        // (SSFR), R15 = R8 + R15, R3 = R8 - R15` wrapping,
                        // `IF LT JUMP (PC, L), ELSE DM(I0, M0) = R9` two
                        // instructions on jumps by the ALUSAT the flags
                        // were made under, PEy's ELSE by MODE1's: I0
                        // unmoved; insn_fuzz seed 1282744158's grid).
                        let addr = if jump { self.i[n] } else { self.post_modify(n, self.m[(dm.m_reg & 7) as usize] as i32) };
                        if let Some(c) = compute {
                            self.compute(&c)?;
                        }
                        match stored {
                            Some(v) => self.write32(addr, v)?,
                            None => self.load_via(n, dm.dreg, addr, false)?,
                        }
                    }
                } else {
                    if !own {
                        let n = (dm.i_reg & 7) as usize;
                        let stored = if dm.write { Some(self.rf(dm.dreg)) } else { None };
                        self.dag_wait(16 + (dm.m_reg & 7) as usize);
                        let addr = if jump {
                            self.dag_wait(n);
                            self.i[n]
                        } else {
                            self.post_modify(n, self.m[(dm.m_reg & 7) as usize] as i32)
                        };
                        if let Some(c) = compute {
                            self.branch_compute(&c, jump, cond)?;
                        }
                        match stored {
                            Some(v) => self.write32(addr, v)?,
                            None => {
                                self.load_via(n, dm.dreg, addr, false)?;
                                // Under a condition the instruction before
                                // set, the load comes a cycle late for the
                                // next compute; the compute beside it does not
                                // (board, 2026-12-07: eight `IF EQ JUMP
                                // (M8,I8), ELSE R5 = DM(I1,M1); R6 = R5 + R7`
                                // not taken, 63 cycles, where selsim had 56;
                                // 32 `IF EQ JUMP (M8,I8), ELSE R6 = R6 + R7,
                                // R5 = DM(I1,M1)` in a row, 192).
                                if late {
                                    self.producers[(dm.dreg & 15) as usize].cond = true;
                                }
                            }
                        }
                    } else if !jump {
                        // SIMD, PEy's condition false: PEx moves only the I
                        // register for PEy's access; or SF's two tests
                        // disagree.
                        self.dag_wait(16 + (dm.m_reg & 7) as usize);
                        self.post_modify((dm.i_reg & 7) as usize, self.m[(dm.m_reg & 7) as usize] as i32);
                        if let (false, Some(c)) = (self.simd, compute) {
                            self.fifo_beside_skipped_else(&c)?;
                        }
                    }
                    if let (true, Some(c)) = (own, compute) {
                        self.not_run_writes_beside(&c, cond, jump);
                    }
                    if let Some((addr, before)) = fwd_before {
                        let mut alt = self.r;
                        let mut hold = 0u16;
                        let mut shift = false;
                        if let Some(c) = compute {
                            shift = matches!(c, ComputeOp::Shift(_));
                            // A shift after a change under a condition the
                            // instruction before it set goes as made (`step`;
                            // the board, 2026-12-12: `R5 = R6 + 1`, `IF NE
                            // BFFWRP = 5` from 64, `IF NOT SF JUMP (PC, L),
                            // ELSE R8 = BTGL R10 BY R3, DM(I0, M0) = R1`, then
                            // `R11 = PASS R8` reads R8 as it is).
                            let late_shift = shift && self.wrp_late_at.wrapping_add(1) == self.instret;
                            if late_shift || matches!(c, ComputeOp::Mul(_) | ComputeOp::Falu(_) | ComputeOp::Dfalu(_)) {
                                hold = Self::compute_writes(&c).iter().filter(|&&r| r < 16).fold(0, |m, &r| m | 1 << r);
                            } else if own {
                                let mut sh = self.clone();
                                sh.trace = false;
                                if sh.compute(&c).is_ok() {
                                    alt = sh.r;
                                }
                            } else {
                                for r in Self::compute_writes(&c).into_iter().filter(|&r| r < 16) {
                                    alt[r as usize] = before[r as usize];
                                }
                            }
                        }
                        if let Some(c) = compute {
                            for k in Self::fwd_as_made(&c) {
                                alt[k] = self.r[k];
                                hold |= 1 << k;
                            }
                        }
                        if !dm.write {
                            let k = (dm.dreg & 15) as usize;
                            alt[k] = if own { u64::from(self.peek32(addr)) << 8 } else { before[k] };
                        }
                        let mask = (0..16).filter(|&k| alt[k] != self.r[k]).fold(0u16, |m, k| m | 1 << k);
                        self.fwd_stale[0] = (mask != 0).then_some((self.instret + 1, alt, mask, shift, hold));
                    }
                    // Under a condition the instruction before set (the
                    // flags `branch_flags` names), the I register the ELSE's
                    // access moves is ready for an address eleven cycles
                    // after the jump began, before its wait for the flags,
                    // for a read as a register four before that
                    // (`frame_read_wait`).  Not taken, that holds for what
                    // follows; taken, for the instruction after the jump in
                    // memory alone, run as the target or not, and nothing
                    // at the target waits (the board, 2026-12-08, by EMUCLK:
                    // `R1 = R1 + R2`, `COMP (R1, R2)`, a multifunction, `BIT
                    // SET ASTATX 0x0` or `BIT TST ASTATX 0x4`, then `IF EQ
                    // JUMP (PC, L), ELSE R9 = DM(I0, M1)`, `IF AV`, `IF MV`
                    // or `IF TF` alike, with a store or a compute beside;
                    // not taken, `DM(I0, M1) = R11`, `MODIFY (I0, M1)` or `R12
                    // = DM(1, I0)` waits five cycles right after the jump,
                    // a cycle less for each NOP before it, `I1 = I0` one
                    // cycle right after, none after a NOP, an access through
                    // I1 nothing; taken, the instruction after the jump in
                    // memory waits so whether L is it or past it, four
                    // cycles after an ASTATX write, for which the jump waits
                    // six; the first at L past it nothing; after a NOP, or
                    // `IF SF` or `IF FLAG0_IN` after an add, none of this;
                    // insn_fuzz seed 2018613875).
                    let before_late = self.cycles;
                    if let Some(ready) = i_late {
                        let n = (dm.i_reg & 7) as usize;
                        if jump {
                            if let Some(Ok(after)) = self.prog.code.get(&next).map(|d| d.instr.as_ref()) {
                                let at = self.cycles + 1;
                                if i_regs_addressed(after) & 1 << n != 0 {
                                    self.cycles += ready.saturating_sub(at);
                                } else if i_regs_read(after) & 1 << n != 0 {
                                    self.cycles += ready.saturating_sub(Self::DAG_WRITE_STALL).saturating_sub(at);
                                }
                            }
                        } else {
                            self.dag_ready[n] = self.dag_ready[n].max(ready);
                            // The step comes on the board's clock, which
                            // a PM access's conflict miss still to be
                            // charged has already passed: when that miss
                            // is charged before the register's use, the
                            // use waits it too (the board, 2026-12-13,
                            // grid g63g: a PM load or store one to five
                            // instructions before the flags' setter costs
                            // the access through I0 after the jump a cycle,
                            // wherever selsim charges the miss; insn_fuzz
                            // seed 1035712522).
                            let now = self.instret;
                            let dues: Vec<u64> = self.due_early.iter().copied().filter(|&d| d > now).collect();
                            self.i_late_dues = (!dues.is_empty()).then_some((n, dues));
                        }
                    }
                    // Taken, a store here costs the read after the jump in
                    // memory its cycle all the same (`else_store_at`; the
                    // board, 2026-12-09: `IF MV JUMP (PC, L), ELSE DM(I0, M0)
                    // = R5` or `IF TF ...` taken, `R0 = DM(I1, M1)` after it
                    // and an EMUCLK read at L, a cycle more than with a NOP
                    // there); a wait for the I register there covers it.
                    if jump && dm.write && self.cycles == before_late && self.prog.code.get(&next).and_then(|d| d.instr.as_ref().ok()).is_some_and(Self::reads_memory) {
                        self.cycles += 1;
                    }
                    if jump {
                        if compute.is_some() {
                            self.compute_branch_at = Some(self.instret);
                        }
                        let t = match target {
                            JumpVia::Dag { pm_i, pm_m } => {
                                self.dag_wait(8 + (pm_i & 7) as usize);
                                self.dag_wait(24 + (pm_m & 7) as usize);
                                self.i[8 + (pm_i & 7) as usize].wrapping_add(self.m[8 + (pm_m & 7) as usize])
                            }
                            JumpVia::PcRelative(off) => (pc as i64 + off as i64) as u32,
                        };
                        self.flush(false);
                        self.pc = t;
                    }
                }
            }
            BitOp { op, sreg, data } => {
                // A BIT SET or CLR of MODE1 naming any bit but PEYEN waits
                // six cycles, whatever it changes, five right after
                // another (xtest/simcal_mb.py set 123: PEYEN alone none,
                // BDCST9 or TRUNC six, two in a row eleven, four 21); so
                // does one naming none, and TGL (the board, 2026-12-07, by
                // EMUCLK: `BIT SET MODE1 0x0` and `BIT TGL MODE1 0x0` six).
                // One of MODE2 waits five.  A TST or XOR, or a bit
                // operation on another register, waits as a read of it
                // does (BIT TST of MODE1, ASTATX, FLAGS or IRPTL, BIT CLR of
                // STKYX one, of USTAT1, IMASK or MMASK none).
                let writes = matches!(op, 0 | 1 | 4);
                if sreg == 0x02 && writes && data != MODE1_PEYEN {
                    let in_a_row = self.mode1_waited != 0 && self.mode1_waited + 1 == self.instret;
                    self.cycles += if in_a_row { 5 } else { 6 };
                    self.mode1_waited = self.instret;
                } else if sreg == 0x04 && writes {
                    self.cycles += 5;
                } else if !(sreg == 0x02 && writes) {
                    self.sysreg_read_wait(0x70 | sreg as u32);
                }
                let u = 0x70 | sreg as u32;
                // In SIMD the ASTAT and STKY pairs have a complementary
                // operand. Read both before changing either lane's BTF.
                let x = (u, self.ureg(u)?);
                // USTAT1/USTAT2 and USTAT3/USTAT4 are complements too
                // (the board, 2026-12-07: `BIT TGL USTAT1 0x80000001` in
                // SIMD toggles USTAT2 as well).
                let y = if self.simd && matches!(sreg, 0 | 1 | 6..=9 | 0xE | 0xF) {
                    Some((u ^ 1, self.ureg(u ^ 1)?))
                } else {
                    None
                };
                self.bit_op = true;
                let done = (|| -> Result<(), String> {
                    for (lane, (reg, cur)) in std::iter::once(x).chain(y).enumerate() {
                        match op {
                            0 => self.set_ureg(reg, cur | data)?,
                            1 => self.set_ureg(reg, cur & !data)?,
                            2 | 3 => {
                                let flags = if lane == 0 { &mut self.astat } else { &mut self.astat_y };
                                flags.btf = if op == 2 { cur & data == data } else { cur == data };
                                // Its BTF is waited for from before its own
                                // wait to read the register (the board,
                                // 2026-12-08: `BIT TST ASTATX 0x4; IF TF JUMP`
                                // six cycles more than with a NOP first).
                                self.flags_cycle[FLAGS_BTF] = self.cycles.saturating_sub(1);
                                self.flags_instret[FLAGS_BTF] = self.instret;
                            }
                            4 => self.set_ureg(reg, cur ^ data)?,
                            _ => return Err(format!("BIT op {op}")),
                        }
                    }
                    Ok(())
                })();
                self.bit_op = false;
                done?;
                // A test of a register with no complement sets PEy's BTF
                // as PEx's (the board, 2026-12-07: `BIT TST MODE1` in SIMD).
                if self.simd && y.is_none() && matches!(op, 2 | 3) {
                    self.astat_y.btf = self.astat.btf;
                }
            }
            // The L1 cache operations change no state selsim models.
            CacheOp { .. } => {}
            // Bits as selinstr's StackOp: 0x20 POP LOOP, 0x10 PUSH STS,
            // 0x08 POP STS, 0x02 POP PCSTK, 0x01 FLUSH CACHE.
            StackOp { ops } => {
                if ops & 0x01 != 0 {
                    self.conflict_cache = ConflictCache::default();
                }
                // The loop address and counter stacks pop together; the
                // counter entry is the one an LCE loop pushed, as (LA)
                // pops it.
                if ops & 0x20 != 0 {
                    let lp = self.loops.pop().ok_or("POP LOOP with an empty loop stack")?;
                    self.cycles += lp.exit.cost(false);
                    self.curlcntr.pop();
                }
                if ops & 0x02 != 0 {
                    self.pcstk.pop().ok_or("POP PCSTK with an empty PC stack")?;
                }
                // A push or a pop of the status stack waits five cycles
                // (the board, 2026-12-08, by EMUCLK: `PUSH STS` and `POP
                // STS` each, whatever comes before or after, two in a row
                // ten).
                if ops & 0x18 != 0 {
                    if self.mode1_zeroed {
                        return Err("a status push or pop after MODE1 was written 0 as a register is not modelled".into());
                    }
                    self.cycles += 5;
                    self.sts_op_at = self.instret;
                    // A pop ends the wait a status-register write just
                    // before it gives a conditional instruction two on
                    // (`stat_wait`; the board, 2026-12-09, by EMUCLK: `PUSH
                    // STS; BIT TGL ASTATX 0x1; POP STS`, then `IF EQ R5 = R5
                    // + 1`, `IF EQ JUMP` or any conditional instruction waits
                    // nothing; insn_fuzz seed 1362950114's grid).
                    if ops & 0x08 != 0 && self.stat_written_at < self.instret {
                        self.stat_written_at = u64::MAX - 2;
                    }
                }
                if ops & 0x10 != 0 {
                    // A branch's SF sees the pointer as it is from a
                    // status push on (the board, 2026-12-07: `BITDEP; PUSH
                    // STS; IF SF JUMP`).
                    self.bffwrp_hist.clear();
                    // A status push clears MODE1's bits MMASK names.
                    self.sts.push((self.mode1, self.astat_x(), self.astat_y.to_u32()));
                    // As late for the instruction after it as a write (the
                    // board, 2026-12-07: an add right after PUSH STS still
                    // saturates under ALUSAT).
                    self.mode1_written = Some((self.instret, self.mode1));
                    self.mode1 &= !self.mmask;
                }
                if ops & 0x08 != 0 {
                    // ASTATy too (the board, 2026-12-07, SISD and SIMD).
                    let (m1, a, ay) = self.sts.pop().ok_or("POP STS with an empty stack")?;
                    // So from a status pop on (the board, 2026-12-08:
                    // `PUSH STS; BFFWRP = 105; POP STS; IF SF JUMP` jumps,
                    // BFFWRP 26 before).
                    self.bffwrp_hist.clear();
                    self.bsat_prev = self.bsat;
                    self.bsat = m1 & MODE1_ALUSAT != 0;
                    self.bsat_cyc = None;
                    self.bsat_at = self.instret;
                    self.astat_y = Astat::from_u32(ay);
                    // The instruction after it runs under MODE1 as it was
                    // before (the board, 2026-12-07: with ALUSAT on, which
                    // the PUSH cleared by MMASK, an add right after the POP
                    // wraps).
                    self.mode1_written = Some((self.instret, self.mode1));
                    self.mode1 = m1;
                    self.astat = Astat::from_u32(a);
                }
                // PEYEN from the status stack takes effect at once, where
                // a MODE1 write takes an instruction (the board,
                // 2026-12-07: the compute right after PUSH STS runs in PEx
                // alone, the one right after POP STS in both).
                if ops & 0x18 != 0 {
                    self.peyen_lag = self.mode1 & MODE1_PEYEN != 0;
                }
                if ops & !0x3B != 0 {
                    return Err(format!("stack op {ops:#x} is not modelled"));
                }
            }
            CJump { .. } | CJumpPc { .. } => {
                // Type 25a's two forms (Figures 17-9, 17-10) do the same
                // but for how the target is given.
                let (addr, delayed) = match *instr {
                    CJump { addr, delayed } => (addr, delayed),
                    CJumpPc { offset } => (Self::resolve(pc, BranchTarget::PcRelative(offset)), true),
                    _ => unreachable!(),
                };
                if in_delay {
                    return Err("branch in a delay slot".into());
                }
                self.dag_wait(7);
                self.dag_written(6, Self::DAG_FRAME_STALL);
                self.frame_ready[0] = self.dag_ready[6];
                self.r[2] = (self.i[6] as u64) << 8;
                self.i[6] = self.i[7];
                if !delayed {
                    return Err("CJUMP without (DB)".into());
                }
                self.flush(true);
                if is_l2_code(self.cur_pc) && !is_l2_code(addr) {
                    self.cjumped_out_of_l2 = true;
                }
                self.pending = Some((addr, 2));
            }
            UregDagMove {
                pm,
                write,
                ureg,
                i_reg,
                m_reg,
                cond,
                compute,
                post_modify,
                lw,
            } => {
                let late = self.cond_set_just_before(cond);
                let n = ((i_reg & 7) + if pm { 8 } else { 0 }) as usize;
                let m = 16 + ((m_reg & 7) + if pm { 8 } else { 0 }) as usize;
                // In SIMD an access PEx's half makes alone, a load into a
                // register with no complement or PX either way, runs by
                // either element's condition, PEy's from the same address,
                // but stores PX by PEx's only (the board, 2026-12-08: `IF
                // EQ I13 = DM(I0, M0)`, `IF EQ PX = DM(I0, M0) (LW)` and the
                // 48-bit load with EQ in PEy alone load and step I0; `IF EQ
                // DM(I0, M0) = PX` steps I0 and stores nothing).
                let px = ureg & 0xFF == UREG_PX;
                let run_x = self.cond(cond)?;
                let run = run_x
                    || (self.simd && !self.pey && cond != 31 && (px || (!write && !is_complemented(ureg))) && self.as_pey(|m| m.cond(cond))?);
                if run {
                    self.dag_wait(m);
                    let mv = self.m[m - 16] as i32;
                    let store = if write { Some(self.store_value(ureg)?) } else { None };
                    let store2 = if write && lw { Some(self.store_value(ureg | 1)?) } else { None };
                    let addr = if post_modify {
                        let a = self.post_modify(n, mv);
                        self.cond_dag_update(cond, n);
                        a
                    } else {
                        self.pre_modify(n, mv)
                    };
                    if let Some(c) = compute {
                        self.compute(&c)?;
                    }
                    match store {
                        Some(_) if px && !run_x => {}
                        Some(_) if px => {
                            self.cond_store_wait(cond, addr);
                            self.px_store(addr, lw)?;
                        }
                        None if ureg & 0xFF == UREG_PX => self.px_load(addr, lw)?,
                        Some(v) => {
                            self.cond_store_wait(cond, addr);
                            self.write32(addr, v)?;
                            if let Some(v2) = store2 {
                                self.write32(addr + if is_byte_space(addr) { 4 } else { 1 }, v2)?;
                            }
                        }
                        None => {
                            self.load_via(n, ureg, addr, lw)?;
                            if late {
                                self.mark_dp_late(ureg);
                            }
                            if let Some(k) = Self::dag_index(ureg) {
                                self.cond_dag_update(cond, k);
                            }
                        }
                    }
                } else {
                    self.dag_wait(m);
                    let mv = self.m[m - 16] as i32;
                    self.access_not_run(cond, n, mv, post_modify, write);
                    if !write {
                        self.cond_dag_write_not_run(cond, ureg);
                    }
                    self.compute_not_run(compute, cond);
                }
            }
            DagModify {
                pm,
                i_reg,
                dst,
                m_reg,
                width,
                cond,
                compute,
            } => {
                if self.cond(cond)? {
                    let base = if pm { 8 } else { 0 };
                    let n = ((i_reg & 7) + base) as usize;
                    let d = ((dst & 7) + base) as usize;
                    self.dag_wait(16 + ((m_reg & 7) + base) as usize);
                    let mv = self.m[((m_reg & 7) + base) as usize] as i32;
                    if let Some(c) = compute {
                        self.compute(&c)?;
                    }
                    self.modify(n, d, mv, width)?;
                    self.cond_dag_update(cond, d);
                } else {
                    // Its I register is late for the next DAG operation,
                    // run or not, as Type 4's is (`cond_dag_update`; the
                    // board, 2026-12-08: `R1 = R1 + R2; IF EQ MODIFY (I0,
                    // M1)` or `IF EQ I1 = W2B (I0)`, then an access through
                    // I0 or I1 waits five cycles, a read of it one).
                    self.cond_dag_update(cond, ((dst & 7) + if pm { 8 } else { 0 }) as usize);
                    self.compute_not_run(compute, cond);
                }
            }
            AddrSwitch {
                pm,
                breg,
                to_byte,
                src,
                dst,
                cond,
                compute,
            } => {
                if self.cond(cond)? {
                    let base = if pm { 8 } else { 0 };
                    let (n, d) = (((src & 7) + base) as usize, ((dst & 7) + base) as usize);
                    let v = if breg {
                        self.b[n]
                    } else {
                        self.dag_wait(n);
                        self.i[n]
                    };
                    if let Some(c) = compute {
                        self.compute(&c)?;
                    }
                    let r = if to_byte { word_to_byte(v) } else { byte_to_word(v) };
                    // With no equivalent the register keeps its value
                    // (Programming Reference, Table 6-4).
                    let r = match r {
                        Some(r) => r,
                        None => {
                            self.iladi(format!("{} of 0x{v:08x}, which has no equivalent", if to_byte { "W2B" } else { "B2W" }))?;
                            v
                        }
                    };
                    // B2W or W2B of a B register leaves I as it is.
                    if breg {
                        self.b[d] = r;
                    } else {
                        self.i[d] = r;
                        self.cond_dag_update(cond, d);
                    }
                } else {
                    // As DagModify's.
                    if !breg {
                        self.cond_dag_update(cond, ((dst & 7) + if pm { 8 } else { 0 }) as usize);
                    }
                    self.compute_not_run(compute, cond);
                }
            }
            // Type 5a/5b swap: Rn and Sm trade their 40 bits, read before
            // the compute beside them writes (the board, 2026-12-11).
            RegisterSwap { dreg, cdreg, cond, compute } => {
                // In SIMD each element makes its own half under its own
                // condition: PEx's writes Rn from Sm, PEy's Sm from Rn,
                // each beside its own compute (the board, 2026-12-11: `IF
                // EQ R3 <-> S2`, with and without `R9 = R1 + R5`, over EQ
                // in each element, true and false).  In SISD PEx's
                // condition makes both.
                let simd = self.simd && !self.pey;
                let cx = self.cond(cond)?;
                let cy = if simd { self.as_pey(|m| m.cond(cond))? } else { cx };
                if cx || cy {
                    // Each element's compute reads its registers before
                    // the swap writes them.
                    let (x, y) = (self.r40(dreg), self.s[(cdreg & 15) as usize]);
                    if let Some(c) = compute {
                        if cx {
                            self.compute(&c)?;
                        } else {
                            self.compute_not_run(compute, cond);
                        }
                        if simd && cy {
                            self.as_pey(|m| m.compute(&c))?;
                        }
                    }
                    let late = self.cond_set_just_before(cond);
                    if cx {
                        self.set_r40(dreg, y);
                        self.producers[(dreg & 15) as usize] = Producer { at: self.instret, ..Producer::default() };
                    }
                    if cy {
                        self.s[(cdreg & 15) as usize] = x;
                        self.producers_y[(cdreg & 15) as usize] = Producer { at: self.instret, ..Producer::default() };
                    }
                    if late {
                        self.mark_cond_late();
                    }
                } else {
                    self.compute_not_run(compute, cond);
                }
            }
            UregTransfer {
                src_ureg,
                dst_ureg,
                cond,
                compute,
            } => {
                if self.cond(cond)? {
                    // The transfer reads its source before the compute
                    // writes.
                    let data = (dst_ureg >> 4) & 0xF == 0 && (src_ureg >> 4) & 0xF == 0;
                    let v40 = self.r40(src_ureg);
                    self.frame_read_wait(src_ureg);
                    if !data {
                        self.move_out_wait(src_ureg);
                    }
                    self.sysreg_read_wait(src_ureg);
                    let v = self.ureg(src_ureg)?;
                    // PX and a data register: 40 bits (`transfer`).
                    let px_in = (src_ureg & 0xFF == 0x6B && (dst_ureg >> 4) & 0xF == 0).then_some(self.px >> 24);
                    let px_out = if dst_ureg & 0xFF != UREG_PX {
                        None
                    } else if (src_ureg >> 4) & 0xF == 0 {
                        Some(v40 << 24)
                    } else if is_complemented(src_ureg) {
                        // A register with its complement (`transfer`).
                        Some(u64::from(self.ureg(src_ureg ^ 1)?) << 32 | u64::from(v))
                    } else {
                        None
                    };
                    let latch = self.alu_latch;
                    if let Some(c) = compute {
                        self.compute(&c)?;
                    }
                    let late = self.cond_set_just_before(cond);
                    // Under a condition it does not (the board, 2026-12-08: `IF
                    // EQ R7 = R7 + R1, I3 = R7` run; xfer_fwd_arm).
                    if let Some(c) = compute.filter(|_| !self.pey && cond == 31) {
                        self.xfer_fwd_arm(&c, src_ureg, dst_ureg, latch);
                    }
                    if let Some(x) = px_in {
                        self.set_r40(dst_ureg, x);
                        self.producers[(dst_ureg & 15) as usize] = Producer { at: self.instret, ..Producer::default() };
                    } else if let Some(x) = px_out {
                        self.px = x;
                    } else if data {
                        let src = self.producers[(src_ureg & 15) as usize];
                        self.set_r40(dst_ureg, v40);
                        self.producers[(dst_ureg & 15) as usize] = Producer {
                            at: self.instret,
                            dp_late: src.compute && src.at + 1 == self.instret,
                            ..Producer::default()
                        };
                    } else {
                        self.set_ureg(dst_ureg, v)?;
                        if let Some(k) = Self::dag_index(dst_ureg) {
                            self.cond_dag_update(cond, k);
                        }
                    }
                    if late {
                        self.mark_cond_late();
                    }
                } else {
                    self.cond_dag_write_not_run(cond, dst_ureg);
                    self.compute_not_run(compute, cond);
                    // An ALU operation reading the register next waits as
                    // if it had run (set 227, tr_late_alu and cu_then_tr).
                    if (dst_ureg >> 4) & 0xF == 0 && self.cond_set_just_before(cond) {
                        self.producers[(dst_ureg & 15) as usize] = Producer {
                            at: self.instret,
                            cond: true,
                            ..Producer::default()
                        };
                    }
                }
            }
            URegMove { dest, src } => self.transfer(dest, src)?,
            UregMemAccess {
                pm,
                i_reg,
                write,
                lw,
                ureg,
                offset,
            } => {
                let n = ((i_reg & 7) + if pm { 8 } else { 0 }) as usize;
                let addr = self.pre_modify(n, offset);
                if ureg & 0xFF == UREG_PX {
                    if write {
                        self.px_store(addr, lw)?;
                    } else {
                        self.px_load(addr, lw)?;
                    }
                } else if write {
                    let v = self.store_value(ureg)?;
                    self.write32(addr, v)?;
                    if lw {
                        let v2 = self.store_value(ureg | 1)?;
                        self.write32(addr + if is_byte_space(addr) { 4 } else { 1 }, v2)?;
                    }
                } else {
                    self.load_via(n, ureg, addr, lw)?;
                }
            }
            ImmShift {
                shift_type,
                sub_op,
                imm,
                rn,
                rx,
                data_hi,
                cond,
            } => {
                // As a shift by register: it sets the flags, and is late
                // when the instruction before set its condition (set 113).
                // By the registers it reads and writes: a FIFO operation
                // by an immediate reads none, and a write of BFFWRP writes
                // none (the board, 2026-12-12: after `F0 = PASS F11`,
                // `IF NOT AV BFFWRP = 52`, then `R2 = BITEXT 27` or `BFFWRP
                // = 10` waits a cycle as `R4 = LSHIFT R1 BY 2` does;
                // insn_fuzz seed 564337971).
                let late = self.cond_set_just_before(cond);
                self.shift_after_late_shift(
                    cond,
                    late,
                    &Self::imm_shift_reads(shift_type, sub_op, rn, rx),
                    &Self::imm_shift_writes(shift_type, sub_op, rn),
                );
                if self.cond(cond)? {
                    let p = self.producers[(rx & 15) as usize];
                    if p.late_for_compute() && self.late_pending(rx) {
                        self.cycles += 1;
                        self.compute_held += 1;
                    }
                    self.fwd_read(&Self::imm_shift_writes(shift_type, sub_op, rn), &Self::imm_shift_reads(shift_type, sub_op, rn, rx), true, |m| m.imm_shift(shift_type, sub_op, imm, rn, rx, data_hi))?;
                    self.set_flags(&[FLAGS_SHIFT]);
                    if late {
                        self.mark_cond_late();
                    }
                } else {
                    self.imm_shift_not_run(shift_type, sub_op, rn, late);
                }
            }
            ImmShiftMem {
                shift_type,
                sub_op,
                imm,
                rn,
                rx,
                len_hi,
                i_reg,
                m_reg,
                write,
                dreg,
                cond,
            } => {
                // The shift as ImmShift has it, the access as a dual
                // move's DM half: a store writes the register as it was
                // before the shift.
                // After a conditional shift whose condition the
                // instruction before set it waits as a shift alone does,
                // and so does a shift after it (the board, 2026-12-12: `F0
                // = PASS F11`, `IF NOT AV R2 = LSHIFT R1 BY 2` or `IF NOT
                // AV BFFWRP = 52`, then `R4 = LSHIFT R1 BY 2, DM(I0, M0) =
                // R3`, a cycle; the other way round alike).
                let late = self.cond_set_just_before(cond);
                self.shift_after_late_shift(
                    cond,
                    late,
                    &Self::imm_shift_reads(shift_type, sub_op, rn, rx),
                    &Self::imm_shift_writes(shift_type, sub_op, rn),
                );
                if self.cond(cond)? {
                    // I0-I7 with M0-M7 for DM, I8-I15 with M8-M15 for PM.
                    let n = (i_reg & 15) as usize;
                    let stored = if write { Some(self.rf(dreg)) } else { None };
                    self.dag_wait(16 + (m_reg & 15) as usize);
                    let addr = self.post_modify(n, self.m[(m_reg & 15) as usize] as i32);
                    // Its I register is late for the next DAG operation, as
                    // Type 4's is, run or not (the board, 2026-12-08: `R1 =
                    // R1 + R2; IF EQ R12 = LSHIFT R13 BY 2, DM(I0, M1) = R9`,
                    // then a store through I0 waits five cycles).
                    self.cond_dag_update(cond, n);
                    let p = self.producers[(rx & 15) as usize];
                    if p.late_for_compute() && self.late_pending(rx) {
                        self.cycles += 1;
                        self.compute_held += 1;
                    }
                    self.fwd_read(&Self::imm_shift_writes(shift_type, sub_op, rn), &Self::imm_shift_reads(shift_type, sub_op, rn, rx), true, |m| m.imm_shift(shift_type, sub_op, imm, rn, rx, len_hi))?;
                    self.set_flags(&[FLAGS_SHIFT]);
                    match stored {
                        Some(v) => self.write32(addr, v)?,
                        None => self.load_via(n, dreg, addr, false)?,
                    }
                    if late {
                        self.mark_cond_late();
                    }
                } else {
                    self.dag_wait(16 + (m_reg & 15) as usize);
                    self.access_not_run(cond, (i_reg & 15) as usize, self.m[(m_reg & 15) as usize] as i32, true, write);
                    self.imm_shift_not_run(shift_type, sub_op, rn, late);
                }
            }
            ImmStore {
                pm,
                i_reg,
                m_reg,
                value,
            } => {
                let n = ((i_reg & 7) + if pm { 8 } else { 0 }) as usize;
                self.dag_wait(16 + ((m_reg & 7) + if pm { 8 } else { 0 }) as usize);
                let mv = self.m[((m_reg & 7) + if pm { 8 } else { 0 }) as usize] as i32;
                let addr = self.post_modify(n, mv);
                self.write32(addr, value)?;
            }
            SubWordMove {
                width,
                write,
                ureg,
                addr,
                cond,
            } => {
                if self.cond(cond)? {
                    let k = width.bytes();
                    let store = if write { Some(self.store_value(ureg)?) } else { None };
                    let a = match addr {
                        SubAddr::Dag {
                            pm,
                            i_reg,
                            m_reg,
                            post_modify,
                        } => {
                            let base = if pm { 8 } else { 0 };
                            let m = ((m_reg & 7) + base) as usize;
                            self.dag_wait(16 + m);
                            let mv = self.m[m] as i32;
                            self.sub_word_address(((i_reg & 7) + base) as usize, mv, k, post_modify)?
                        }
                        SubAddr::Imm {
                            pm,
                            i_reg,
                            offset,
                            post_modify,
                        } => {
                            let n = ((i_reg & 7) + if pm { 8 } else { 0 }) as usize;
                            self.sub_word_address(n, offset as i32, k, post_modify)?
                        }
                        SubAddr::Abs { addr } => addr,
                    };
                    if let SubAddr::Dag { pm, i_reg, post_modify: true, .. } | SubAddr::Imm { pm, i_reg, post_modify: true, .. } = addr {
                        self.cond_dag_update(cond, ((i_reg & 7) + if pm { 8 } else { 0 }) as usize);
                    }
                    if !is_byte_space(a) {
                        return Err(format!("{} access to 0x{a:08x}, outside byte space", width.suffix()));
                    }
                    // PEy takes the bytes after PEx's.
                    let a = if self.pey { a + k } else { a };
                    let void = std::mem::take(&mut self.sub_word_void);
                    match store {
                        Some(_) if void => {}
                        Some(v) => {
                            self.cond_store_wait(cond, a);
                            self.write_sub_word(a, v, k)?
                        }
                        None => {
                            let v = if void { 0 } else { self.read_sub_word(a, k)? };
                            let bits = 8 * k;
                            let v = if width.signed() {
                                (((v << (32 - bits)) as i32) >> (32 - bits)) as u32
                            } else {
                                v
                            };
                            self.set_ureg(ureg, v)?;
                        }
                    }
                } else {
                    let (n, v, post) = match addr {
                        SubAddr::Dag { pm, i_reg, m_reg, post_modify } => {
                            let m = ((m_reg & 7) + if pm { 8 } else { 0 }) as usize;
                            self.dag_wait(16 + m);
                            (((i_reg & 7) + if pm { 8 } else { 0 }) as usize, self.m[m] as i32, post_modify)
                        }
                        SubAddr::Imm { pm, i_reg, offset, post_modify } => {
                            (((i_reg & 7) + if pm { 8 } else { 0 }) as usize, offset as i32, post_modify)
                        }
                        SubAddr::Abs { .. } => return Ok(false),
                    };
                    self.dag_wait(n);
                    let a = if post { self.i[n] } else { (self.i[n] as i64 + v as i64 * width.bytes() as i64) as u32 };
                    self.skipped_at(cond, a, write);
                    if post {
                        self.cond_dag_update(cond, n);
                    }
                    if !write {
                        self.cond_dag_write_not_run(cond, ureg);
                    }
                }
            }
            UregAbsAccess {
                write,
                ureg,
                addr,
                lw,
                ..
            } => {
                if ureg & 0xFF == UREG_PX {
                    if write {
                        self.px_store(addr, lw)?;
                    } else {
                        self.px_load(addr, lw)?;
                    }
                } else if write {
                    let v = self.store_value(ureg)?;
                    self.write32(addr, v)?;
                    if lw {
                        let v2 = self.store_value(ureg | 1)?;
                        self.write32(addr + if is_byte_space(addr) { 4 } else { 1 }, v2)?;
                    }
                } else {
                    self.load_ureg(ureg, addr, lw)?;
                }
            }
        }
        Ok(false)
    }

    /// Where PX's 48 bits go in memory for the byte address `a`: PX to
    /// or from memory moves its upper 48 bits, its lower 16 zero on a
    /// load (Programming Reference, PX to Memory Transfers), at the
    /// extended-precision address of table 6-3, which in byte space is
    /// three halves of the offset into the L1 block (the board,
    /// 2026-12-08: through `ifz_buf + 0x78` in block 1, 0x2C2AF8, six
    /// bytes at 0x2C4074, little-endian, the words of the buffer left as
    /// they were; `+ 0x7C` six bytes on).
    fn px_bytes(a: u32) -> Result<u32, String> {
        let base = match a {
            0x0024_0000..=0x0026_FFFF => 0x0024_0000,
            0x002C_0000..=0x002E_FFFF => 0x002C_0000,
            _ => return Err(format!("a 48-bit PX transfer at 0x{a:08x}, outside L1 blocks 0 and 1 in byte space, is not modelled")),
        };
        let p = base + (a - base) / 4 * 6;
        if a % 4 != 0 || p + 6 > base + 0x3_0000 {
            return Err(format!("a 48-bit PX transfer at 0x{a:08x} is not modelled"));
        }
        Ok(p)
    }

    /// A store of PX: (LW) PX1 to the long word's first word, PX2 to its
    /// second, an address within it naming it (the board, 2026-12-08:
    /// `DM(I0, M0) = PX (LW)` with I0 a word past a long word's start
    /// writes that long word); else its 48 bits (`px_bytes`).
    fn px_store(&mut self, a: u32, lw: bool) -> Result<(), String> {
        if lw {
            if !is_byte_space(a) {
                return Err("a long-word PX transfer to normal-word space is not modelled".into());
            }
            let a = a & !7;
            self.write32(a, self.px as u32)?;
            return self.write32(a + 4, (self.px >> 32) as u32);
        }
        let p = Self::px_bytes(a)?;
        self.check_code_store(p, 6)?;
        self.note_block(p);
        self.data_blocks |= DATA_WRITTEN;
        for (k, b) in (self.px >> 16).to_le_bytes()[..6].iter().enumerate() {
            self.poke8(p + k as u32, *b);
        }
        Ok(())
    }

    /// A load of PX, as `px_store` places it.
    fn px_load(&mut self, a: u32, lw: bool) -> Result<(), String> {
        if lw {
            if !is_byte_space(a) {
                return Err("a long-word PX transfer to normal-word space is not modelled".into());
            }
            let a = a & !7;
            let lo = self.read32(a)?;
            let hi = self.read32(a + 4)?;
            self.px = u64::from(hi) << 32 | u64::from(lo);
            return Ok(());
        }
        let p = Self::px_bytes(a)?;
        self.note_block(p);
        let mut b = [0u8; 8];
        for k in 0..6 {
            b[k + 2] = self.peek8(p + k as u32);
        }
        self.px = u64::from_le_bytes(b);
        Ok(())
    }

    /// The loop stack entry a read of LADDR or CURLCNTR sees, or None for
    /// an empty stack, which reads all ones (Programming Reference,
    /// "Loop Address Stack Manipulation"; the board, 2026-12-08).  The
    /// entry reads end address, termination code << 24 and loop type <<
    /// 29 (`loop_type`; the board, 2026-12-08: LCE 0x0f, EQ 0, LT 1, LE
    /// 2, AC 3, FOREVER 0x1f).  A loop that is ending reads as popped
    /// already (PRM, "Loop Address Stack Status": an F1-active loop
    /// pops before its end): an F1-active counter loop in its last
    /// `last` instructions unrolled, the read among them (the board,
    /// 2026-12-08: LADDR in the last 8, CURLCNTR in the last 9, of
    /// bodies of 2 to 12 run 2 to 11 times; an E2-active loop at no
    /// point), and an arithmetic loop in the last two instructions of the
    /// pass it ends with (the board: bodies of 2 to 12, the read
    /// anywhere; the condition is known by then, `arith_done`).
    fn loop_seen(&self, last: u64) -> Option<usize> {
        let top = self.loops.len().checked_sub(1)?;
        let lp = &self.loops[top];
        let arith = lp.term != 15 && lp.term != 31;
        if !(lp.f1 || arith) {
            return Some(top);
        }
        let Ok(body) = self.loop_body(lp.start, lp.end) else { return Some(top) };
        let Some(k) = body.iter().position(|&a| a == self.cur_pc) else { return Some(top) };
        let after = (body.len() - 1 - k) as u64;
        let ending = if lp.f1 {
            u64::from(self.curlcntr[top].saturating_sub(1)) * body.len() as u64 + after < last
        } else {
            after <= 1 && lp.arith_done(after + 1)
        };
        if ending { top.checked_sub(1) } else { Some(top) }
    }

    fn push_loop(&mut self, start: u32, end: u32, term: u8, count: Option<u32>) -> Result<(), String> {
        if self.loops.len() >= 6 {
            return Err("loop stack overflow".into());
        }
        if let Some(outer) = self.loops.last() {
            if outer.end == end {
                return Err(format!("nested loops share the end address 0x{end:x}"));
            }
        }
        if end < start {
            return Err(format!("loop end 0x{end:x} is before its start 0x{start:x}"));
        }
        // The last instruction of a loop body must not be a branch.
        if let Some(Ok(i)) = self.prog.code.get(&end).map(|d| &d.instr) {
            if matches!(
                i,
                Instruction::Branch { .. }
                    | Instruction::BranchCompute { .. }
                    | Instruction::IndirectBranch { .. }
                    | Instruction::JumpElseMove { .. }
                    | Instruction::CJump { .. }
                    | Instruction::Return { .. }
                    | Instruction::CJumpPc { .. }
            ) {
                return Err(format!("hardware loop ends on a branch at 0x{end:x}"));
            }
        }
        // The counter stack pops and pushes with the loop stack (PRM,
        // "Loop Address Stack Status"): a DO UNTIL other than LCE pushes
        // LCNTR as it stands and leaves it (the board, 2026-12-08:
        // CURLCNTR reads it in an arithmetic or FOREVER loop, all ones
        // after; selsim pushed nothing, so CURLCNTR read an outer loop's
        // count).
        if let Some(c) = count {
            self.lcntr = c;
        }
        self.curlcntr.push(self.lcntr);
        self.pcstk.push(start);
        self.loops.push(HwLoop {
            start,
            end,
            term,
            seen: 0,
            seen_n: 0,
            seen_full: false,
            len: if term != 15 && term != 31 { self.loop_body(start, end).map_or(0, |b| b.len()) } else { 0 },
            stat_at: 0,
            stat_writes: 0,
            stat_other: false,
            first_dreg: self.prog.code.get(&start).and_then(|d| d.instr.as_ref().ok()).and_then(uses_dreg),
            f1: false,
            frame: self.i[6],
            first: Some(FirstPass {
                at_do: self.instret,
                cycles_at_do: self.cycles - self.conflict_misses,
                ..FirstPass::default()
            }),
            exit: LoopExit::default(),
        });
        Ok(())
    }

    /// The addresses of the instructions from `start` to `end`.
    /// The instruction `n` on from `pc` in a loop from `start` to `end`,
    /// the end wrapping to the start.
    /// The conflict cache key of a PM access at `pc` in a loop from
    /// `start` to `end` that the fetch runs through in order: the unit of
    /// three short words that holds the short word before the instruction
    /// six on, on the grid of `restart` (the fetch stream's since the last
    /// restart) while the instruction five on is ahead in the body, on the
    /// loop top's once it is the end or has gone back.
    fn loop_unit(&self, start: u32, end: u32, pc: u32, restart: u32) -> u32 {
        let a = self.loop_ahead(start, end, pc, 5);
        let phase = if a <= pc || a == end { start } else { restart } % 3;
        let b = self.loop_ahead(start, end, pc, 6) - 1;
        b - (b + 3 - phase) % 3
    }

    /// `loop_unit` on an F1-active loop's last pass, the fetch run on
    /// past the end in address order.
    fn past_unit(&self, start: u32, pc: u32, restart: u32) -> u32 {
        let mut a = pc;
        for _ in 0..6 {
            a += self.prog.code.get(&a).map_or(1, |d| d.len.max(1));
        }
        let phase = if pc < restart { restart } else { start } % 3;
        let b = a - 1;
        b - (b + 3 - phase) % 3
    }

    /// `past_unit` for straight code: the unit holding the short word
    /// before the instruction six on from `pc`, on the grid the fetch
    /// runs on.
    fn straight_unit(&self, pc: u32) -> u32 {
        let mut a = pc;
        for _ in 0..6 {
            a += self.prog.code.get(&a).map_or(1, |d| d.len.max(1));
        }
        let b = a - 1;
        b - (b + 3 - self.fetch_addr % 3) % 3
    }

    fn loop_ahead(&self, start: u32, end: u32, pc: u32, n: u32) -> u32 {
        let mut a = pc;
        for _ in 0..n {
            a = if a >= end { start } else { a + self.prog.code.get(&a).map_or(1, |d| d.len.max(1)) };
        }
        a
    }

    /// At an E2-active counter loop's exit, the misses its PM accesses put
    /// off and not yet due are paid there.
    fn misses_at_exit(&mut self, (start, end): (u32, u32)) {
        let keys: Vec<u32> = self
            .cache_due
            .iter()
            .filter(|d| d.2 == u64::MAX && d.1.is_some_and(|k| (start - 2..=end).contains(&k)))
            .filter(|d| !self.paid_at_bubble.contains(&d.0))
            .filter_map(|d| d.1)
            .collect();
        self.cache_due.retain(|d| !(d.2 == u64::MAX && d.1.is_some_and(|k| (start - 2..=end).contains(&k))));
        for key in keys {
            if self.mode2 & MODE2_CADIS != 0 || !self.conflict_cache.fetch(key) {
                self.cycles += 1;
                self.conflict_misses += 1;
            }
        }
    }

    fn loop_body(&self, start: u32, end: u32) -> Result<Vec<u32>, String> {
        let mut out = Vec::new();
        let mut a = start;
        while a <= end {
            let d = self.prog.code.get(&a).ok_or_else(|| format!("no instruction at 0x{a:x} in a loop body"))?;
            out.push(a);
            a += d.len.max(1);
        }
        Ok(out)
    }

    /// Whether fetch runs through a loop body from `start` to `end` a pass
    /// at a time: six instructions or more (as sets 310 to 331 have them;
    /// shorter bodies, as in cctest_perf_compare_loops's loop of four and
    /// cctest_perf_dag_reuse's of three, go wrong by more under this
    /// model than without it), no branch, and any loop inside one the
    /// fetch runs through in order too.  With an inner loop of fourteen
    /// and no PM access the outer body is in order (csmith's CRC loops, a
    /// PM load first in the outer body and the DO four or five on: six
    /// cases timed with EMUCLK within two cycles, four short without);
    /// so is dif_g's, its inner loop of eleven (sets 324 and 325).  With
    /// an inner loop of four the outer body is not
    /// (cctest_perf_adec_pairs17, 21 cycles over taken so, two short left
    /// to the old rule, as before).
    fn body_in_order(&self, start: u32, end: u32) -> bool {
        self.loop_body(start, end).is_ok_and(|b| {
            b.len() >= 6
                && !b.iter().any(|&a| {
                    let Some(d) = self.prog.code.get(&a) else { return true };
                    let inner_end = match d.instr {
                        Ok(Instruction::DoLoop { end_pc, .. }) => Some((a as i64 + i64::from(do_offset(end_pc))) as u32),
                        Ok(Instruction::DoUntil { addr, .. }) => Some((a as i64 + i64::from(do_offset(addr))) as u32),
                        _ => None,
                    };
                    self.changes_flow(a) || inner_end.is_some_and(|e| !self.body_in_order(a + d.len, e))
                })
        })
    }

    /// Whether the instruction at `a` changes the flow or idles.
    fn changes_flow(&self, a: u32) -> bool {
        matches!(
            self.prog.code.get(&a).map(|d| &d.instr),
            Some(Ok(Instruction::Branch { .. }
                | Instruction::BranchCompute { .. }
                | Instruction::IndirectBranch { .. }
                | Instruction::JumpElseMove { .. }
                | Instruction::CJump { .. }
                | Instruction::Return { .. }
                | Instruction::CJumpPc { .. }
                | Instruction::Idle
                | Instruction::EmuIdle))
        )
    }

    /// Run until the program halts, faults, or `budget` instructions
    /// have executed.
    pub fn run(&mut self, budget: u64) -> Stop {
        let stop_at = self.instret + budget;
        let mut stop = Stop::Budget;
        while self.instret < stop_at {
            match self.step() {
                Ok(true) => {}
                Ok(false) => {
                    stop = Stop::Halted;
                    break;
                }
                Err(s) => {
                    stop = s;
                    break;
                }
            }
        }
        self.flush_notes();
        stop
    }
}

/// The fraction RECIPS gives, eight bits, for each value of the top seven
/// fraction bits of its operand: the silicon's table, read off the board
/// (xtest/cases/core/cctest_seed_tables.c prints it).  The low fraction
/// bits do not take part.
const RECIPS_FRAC: [u8; 128] = [
    0xFF, 0xFC, 0xF8, 0xF4, 0xF0, 0xEC, 0xE8, 0xE4, 0xE0, 0xDE, 0xDA, 0xD6, 0xD4, 0xD0, 0xCC, 0xCA,
    0xC6, 0xC2, 0xC0, 0xBC, 0xBA, 0xB6, 0xB4, 0xB2, 0xAE, 0xAC, 0xA8, 0xA6, 0xA4, 0xA0, 0x9E, 0x9C,
    0x98, 0x96, 0x94, 0x92, 0x8E, 0x8C, 0x8A, 0x88, 0x86, 0x82, 0x80, 0x7E, 0x7C, 0x7A, 0x78, 0x76,
    0x74, 0x72, 0x70, 0x6E, 0x6C, 0x6A, 0x68, 0x66, 0x64, 0x62, 0x60, 0x5E, 0x5C, 0x5A, 0x58, 0x56,
    0x54, 0x52, 0x50, 0x50, 0x4E, 0x4C, 0x4A, 0x48, 0x46, 0x46, 0x44, 0x42, 0x40, 0x3E, 0x3E, 0x3C,
    0x3A, 0x38, 0x38, 0x36, 0x34, 0x32, 0x32, 0x30, 0x2E, 0x2E, 0x2C, 0x2A, 0x28, 0x28, 0x26, 0x24,
    0x24, 0x22, 0x20, 0x20, 0x1E, 0x1E, 0x1C, 0x1A, 0x1A, 0x18, 0x18, 0x16, 0x14, 0x14, 0x12, 0x12,
    0x10, 0x0E, 0x0E, 0x0C, 0x0C, 0x0A, 0x0A, 0x08, 0x08, 0x06, 0x06, 0x04, 0x04, 0x02, 0x02, 0x00,
];

/// The fraction RSQRTS gives for each value of the top six fraction bits,
/// for an operand with an even unbiased exponent and with an odd one; read
/// off the board as RECIPS_FRAC is.
const RSQRTS_FRAC_EVEN: [u8; 64] = [
    0xFF, 0xFC, 0xF8, 0xF4, 0xF0, 0xEC, 0xE8, 0xE6, 0xE2, 0xDE, 0xDC, 0xD8, 0xD4, 0xD2, 0xCE, 0xCC,
    0xC8, 0xC6, 0xC4, 0xC0, 0xBE, 0xBC, 0xB8, 0xB6, 0xB4, 0xB2, 0xAE, 0xAC, 0xAA, 0xA8, 0xA6, 0xA4,
    0xA2, 0x9E, 0x9C, 0x9A, 0x98, 0x96, 0x94, 0x92, 0x90, 0x8E, 0x8C, 0x8A, 0x8A, 0x88, 0x86, 0x84,
    0x82, 0x80, 0x7E, 0x7C, 0x7C, 0x7A, 0x78, 0x76, 0x74, 0x74, 0x72, 0x70, 0x6E, 0x6E, 0x6C, 0x6A,
];
const RSQRTS_FRAC_ODD: [u8; 64] = [
    0x6A, 0x66, 0x64, 0x60, 0x5E, 0x5C, 0x5A, 0x56, 0x54, 0x52, 0x50, 0x4E, 0x4C, 0x4A, 0x46, 0x44,
    0x42, 0x40, 0x3E, 0x3C, 0x3C, 0x3A, 0x38, 0x36, 0x34, 0x32, 0x30, 0x2E, 0x2C, 0x2C, 0x2A, 0x28,
    0x26, 0x26, 0x24, 0x22, 0x20, 0x20, 0x1E, 0x1C, 0x1C, 0x1A, 0x18, 0x16, 0x16, 0x14, 0x14, 0x12,
    0x10, 0x10, 0x0E, 0x0E, 0x0C, 0x0A, 0x0A, 0x08, 0x08, 0x06, 0x06, 0x04, 0x04, 0x02, 0x02, 0x00,
];

/// The unbiased exponent and the top `bits` fraction bits of a finite
/// non-zero x.
fn exp_and_top(x: f64, bits: u32) -> (i32, usize) {
    let b = x.abs().to_bits();
    (((b >> 52) & 0x7FF) as i32 - 1023, ((b >> (52 - bits)) & ((1 << bits) - 1)) as usize)
}

/// (1 + frac/256) * 2^e, a zero of x's sign where that is below the
/// smallest normal float, as the part flushes it.
fn seed_value(frac: u8, e: i32, negative: bool) -> f64 {
    let v = if e < -126 { 0.0 } else { (1.0 + f64::from(frac) / 256.0) * 2f64.powi(e) };
    if negative { -v } else { v }
}

/// RECIPS: the seed of 1/x from the part's table.
fn seed_recip(x: f64) -> f64 {
    if x == 0.0 {
        return if x.is_sign_negative() { f64::NEG_INFINITY } else { f64::INFINITY };
    }
    if x.is_infinite() {
        return 0.0f64.copysign(x);
    }
    let (e, top) = exp_and_top(x, 7);
    seed_value(RECIPS_FRAC[top], -1 - e, x < 0.0)
}

/// RSQRTS: the seed of 1/sqrt(x) from the part's table.  A zero gives an
/// infinity of its sign and +infinity +0, as on the board.
fn seed_rsqrt(x: f64) -> f64 {
    if x == 0.0 {
        return if x.is_sign_negative() { f64::NEG_INFINITY } else { f64::INFINITY };
    }
    if x < 0.0 {
        return f64::NAN;
    }
    if x.is_infinite() {
        return 0.0;
    }
    let (e, top) = exp_and_top(x, 6);
    let frac = if e % 2 == 0 { RSQRTS_FRAC_EVEN[top] } else { RSQRTS_FRAC_ODD[top] };
    seed_value(frac, -1 - e.div_euclid(2), false)
}

/// `m`, a positive normal double, rounded to nearest even at 24
/// significant bits with no lower bound on its exponent.
fn round_to_float_bits(m: f64) -> f64 {
    let e = ((m.to_bits() >> 52) & 0x7FF) as i32 - 1023;
    let ulp = f64::from_bits(((e - 23 + 1023) as u64) << 52);
    (m / ulp).round_ties_even() * ulp
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::load::Decoded;

    /// STKY reads its stack-empty flags, PCEM, SSEM and LSEM, from the
    /// stacks, in both STKYx and STKYy, and a write leaves them; on the
    /// board `BIT XOR STKYX 3` after `STKYX = 3` clears BTF.
    #[test]
    fn stky_reads_the_stack_empty_flags() {
        let p = program(&["STKYX = 3", "STKYY = 1", "R0 = STKYX", "R1 = STKYY", "BIT XOR STKYX 3", "PUSH STS", "R2 = STKYX", "POP STS"]);
        let mut m = zeroed(&p);
        assert!(matches!(m.run(1000), Stop::Halted));
        assert_eq!(m.rf(0), 0x540_0003);
        assert_eq!(m.rf(1), 0x540_0001);
        assert!(!m.astat.btf);
        assert_eq!(m.rf(2), 0x440_0003);
        assert_eq!(m.stky, 3);
    }

    /// The system registers as the boot ROM leaves them and as they take
    /// writes, read on the board (2026-12-07): MODE2 keeps bits 30 and
    /// 25, MMASK and FLAGS hold only some bits, a status push clears
    /// MODE1's bits MMASK names, MODE1STK is the top entry (with none,
    /// what is written), and FLAG0_IN reads the pin high.
    #[test]
    fn system_registers_start_and_take_writes_as_on_the_board() {
        let p = program(&[
            "R0 = MODE1", "R1 = MMASK", "R2 = MODE2", "R3 = FLAGS",
            "MODE2 = 0", "R4 = MODE2", "MODE2 = 0xFFFFFFFF", "R5 = MODE2",
            "FLAGS = 0xFFFFFFFF", "R6 = FLAGS", "FLAGS = 0", "R7 = FLAGS",
            "MMASK = 0xFFFFFFFF", "R8 = MMASK", "MMASK = 0xE0B003",
            "MODE1STK = 5", "R9 = MODE1STK",
            "BIT SET MODE1 0x2000", "PUSH STS", "R10 = MODE1", "R11 = MODE1STK",
            "MODE1STK = 0x1012800", "POP STS", "R12 = MODE1",
            "R13 = 0", "R14 = 1", "IF FLAG0_IN R13 = R13 + R14",
        ]);
        let mut m = zeroed(&p);
        assert!(matches!(m.run(1000), Stop::Halted));
        let want = [
            0x3800_1000, 0x00E0_B003, 0x4200_0000, 0x55, 0x4200_0000, 0x4238_01F9, 0xAAAA_AAFF, 0x55,
            0xF9F7_FCFF, 5, 0x3800_0000, 0x3800_3000, 0x0101_2800, 1,
        ];
        for (n, &w) in want.iter().enumerate() {
            assert_eq!(m.rf(n as u32), w, "R{n}");
        }
    }

    #[test]
    fn bit_tgl_writes_the_register_and_bit_xor_compares_it() {
        let p = program(&["BIT TGL MODE1 3", "BIT XOR MODE1 3"]);
        let mut m = zeroed(&p);
        m.mode1 = 0;
        assert!(matches!(m.run(1000), Stop::Halted));
        assert_eq!(m.mode1, 3);
        assert!(m.astat.btf);

        let p = program(&["BIT XOR MODE1 1"]);
        let mut m = zeroed(&p);
        m.mode1 = 3;
        m.astat.btf = true;
        assert!(matches!(m.run(1000), Stop::Halted));
        assert_eq!(m.mode1, 3);
        assert!(!m.astat.btf);
    }

    #[test]
    fn simd_bit_operations_use_complementary_status_registers() {
        let p = program(&["BIT TGL STKYX 1", "BIT XOR STKYX 0x5400003"]);
        let mut m = zeroed(&p);
        m.mode1 |= MODE1_PEYEN;
        m.peyen_lag = true;
        m.stky = 2;
        m.stky_y = 4;
        assert!(matches!(m.run(1000), Stop::Halted));
        assert_eq!((m.stky, m.stky_y), (3, 5));
        assert!(m.astat.btf);
        assert!(!m.astat_y.btf);
    }

    /// Type 10a (Programming Reference, Figure 15-4): the condition true,
    /// the jump, through I8 + M8 with I8 unchanged, and neither the
    /// compute nor the DM access, I1 unmoved; false, the compute and the
    /// access, I1 post-modified.  As on the board (2026-12-07, a probe
    /// of each form, condition true and false, loads and stores).
    #[test]
    fn type_10a_jumps_or_runs_its_else_clause() {
        let run = |r0: &str, insn: &str| {
            let p = Box::leak(Box::new(program(&[
                "I1 = 0x2C0200", "M1 = 1", "R1 = 0x77", "DM(I1,M1) = R1", "I1 = 0x2C0200", "I8 = 0x10E", "M8 = 1",
                "R6 = 10", "R7 = 3", "R8 = 0", "R9 = 2", r0, "R0 = PASS R0",
                insn, // 0x10D
                "R8 = 1",
                "R8 = R8 + R9", // 0x10F
            ])));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted), "{insn}");
            let mem = m.read32(0x2C0200).unwrap();
            (m.rf(5), m.rf(6), m.rf(8), m.i[1], m.i[8], mem)
        };
        for jump in ["IF EQ JUMP (M8,I8)", "IF EQ JUMP (PC,2)"] {
            let load = format!("{jump}, ELSE R6 = R6 + R7, R5 = DM(I1,M1)");
            assert_eq!(run("R0 = 1", &load), (0x77, 13, 3, 0x2C0204, 0x10E, 0x77), "{load}");
            assert_eq!(run("R0 = 0", &load), (0, 10, 2, 0x2C0200, 0x10E, 0x77), "{load}");
            let store = format!("{jump}, ELSE DM(I1,M1) = R7");
            assert_eq!(run("R0 = 1", &store), (0, 10, 3, 0x2C0204, 0x10E, 3), "{store}");
            assert_eq!(run("R0 = 0", &store), (0, 10, 2, 0x2C0200, 0x10E, 0x77), "{store}");
        }
        // With no condition the jump is always taken.
        assert_eq!(run("R0 = 1", "JUMP (M8,I8), ELSE R5 = DM(I1,M1)").2, 2);
    }

    /// Type 10a's timing, against EMUCLK on the board (2026-12-07): a
    /// conditional branch right after a taken one with a compute beside
    /// it, run or not, waits a cycle (16 `IF EQ JUMP (PC,1), ELSE R6 =
    /// R6 + R7, R5 = DM(I1,M1)` taken, 132 cycles; without the compute
    /// 117; the same with Type 11's `, ELSE R6 = R6 + R7` 132 and with
    /// an unconditional JUMP between 117 for 8 pairs, 125 conditional);
    /// a load under a condition the instruction before set is a cycle
    /// late for the next compute (8 not taken loads each read by an add
    /// 63, each not read 56).
    #[test]
    fn type_10a_times_as_on_the_board() {
        let cycles = |body: &[&str], r0: &str| {
            let mut src = vec!["I1 = 0x2C0200", "M1 = 0", "I8 = 0x200", "M8 = 0", "R7 = 3", r0, "R0 = PASS R0", "NOP"];
            // The NOP stands for the probe's EMUCLK read.
            src.extend_from_slice(body);
            let p = Box::leak(Box::new(program(&src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        let n = |s: &'static str, k: usize| vec![s; k];
        let with = cycles(&n("IF EQ JUMP (PC,1), ELSE R6 = R6 + R7, R5 = DM(I1,M1)", 16), "R0 = 0");
        let without = cycles(&n("IF EQ JUMP (PC,1), ELSE R5 = DM(I1,M1)", 16), "R0 = 0");
        assert_eq!(with, without + 132 - 117);
        assert_eq!(cycles(&n("IF EQ JUMP (PC,1), ELSE R6 = R6 + R7", 16), "R0 = 0"), with);
        let pairs = |b: &'static str| {
            let body: Vec<&str> = (0..16).map(|k| if k % 2 == 0 { "IF EQ JUMP (PC,1), ELSE R6 = R6 + R7" } else { b }).collect();
            cycles(&body, "R0 = 0")
        };
        assert_eq!(pairs("IF EQ JUMP (PC,1)"), pairs("JUMP (PC,1)") + 0x7D - 0x75);
        let loads = |b: &'static str| {
            let body: Vec<&str> = (0..16).map(|k| if k % 2 == 0 { "IF EQ JUMP (M8,I8), ELSE R5 = DM(I1,M1)" } else { b }).collect();
            cycles(&body, "R0 = 1")
        };
        assert_eq!(loads("R6 = R5 + R7"), loads("R6 = R7 + R7") + 63 - 56);
    }

    /// Exclusive accesses (`(EX)`, Types 3d and 14d) as on the board
    /// (2026-12-07, every width, ISA and VISA): to L1 a plain access, ASTATX
    /// left alone; to L2 the access is made and ASTATX.AZ cleared, every
    /// other bit kept, a store written with no exclusive load before it;
    /// a false condition does nothing.  What was not measured stops.
    #[test]
    fn exclusive_accesses_run_as_on_the_board() {
        let run = |lines: &[&str]| {
            let p = Box::leak(Box::new(program(lines)));
            let mut m = zeroed(p);
            let stop = m.run(1000);
            (stop, m)
        };
        let ok = |lines: &[&str]| {
            let (stop, m) = run(lines);
            assert!(matches!(stop, Stop::Halted), "{lines:?}: {stop:?}");
            m
        };
        // L1: the value moves, AZ stays as the subtract set it.
        let m = ok(&["I0 = 0x2C0200", "R9 = 0x1234", "R12 = R12 - R12", "DM(I0,M0) = R9 (EX)", "R3 = ASTATX",
                     "R2 = DM(I0,M0) (EX)", "R4 = ASTATX"]);
        assert_eq!((m.rf(2), m.rf(3) & 1, m.rf(4) & 1), (0x1234, 1, 1));
        // L2: AZ cleared by the load and by a store with no load before;
        // the other bits kept (board: ASTATX 0xFFF -> 0xFFE).
        let m = ok(&["I0 = 0x20000100", "R12 = 0xFFF", "ASTATX = R12", "NOP", "R9 = 0x2222", "DM(I0,M0) = R9 (EX)",
                     "R3 = ASTATX", "R12 = 0xFFF", "ASTATX = R12", "NOP", "R2 = DM(0x20000100) (EX)", "R4 = ASTATX",
                     "R5 = 0", "IF EQ R5 = R5 + 1"]);
        assert_eq!((m.rf(2), m.rf(3), m.rf(4), m.rf(5)), (0x2222, 0xFFE, 0xFFE, 0));
        assert_eq!(m.astat.ac, true);
        // Byte and long-word widths.
        let m = ok(&["I0 = 0x20000100", "R9 = 0x11223344", "DM(I0,M0) = R9", "I0 = 0x20000101",
                     "R2 = DM(I0,M0) (BWSE,EX)", "R9 = 0x5A", "DM(I0,M0) = R9 (BW,EX)", "R3 = DM(0x20000100)",
                     "I0 = 0x20000108", "R6 = 7", "R7 = 8", "DM(I0,M0) = R6 (LW,EX)", "R4 = DM(0x2000010C)"]);
        assert_eq!((m.rf(2), m.rf(3), m.rf(4)), (0x33, 0x11225A44, 8));
        // Its condition false: no load, AZ kept.
        let m = ok(&["I0 = 0x20000100", "R2 = 5", "R12 = R12 - R12", "IF NE R2 = DM(I0,M0) (EX)", "R3 = ASTATX"]);
        assert_eq!((m.rf(2), m.rf(3) & 1), (5, 1));
        for (lines, why) in [
            (&["BIT SET MODE1 0x200000", "NOP", "I0 = 0x20000100", "R2 = DM(I0,M0) (EX)"][..], "SIMD"),
            (&["I0 = 0x20000102", "R2 = DM(I0,M0) (EX)"][..], "unaligned"),
            (&["R2 = DM(0x30000000) (EX)"][..], "not modelled"),
        ] {
            let (stop, _) = run(lines);
            assert!(matches!(&stop, Stop::Fault(f) if f.contains(why)), "{lines:?}: {stop:?}");
        }
    }

    /// Exclusive access timing to L2 against EMUCLK on the board
    /// (2026-12-07, one block of each between two EMUCLK reads, 1 for
    /// none): a load 23, a store 26, two loads 46 (selsim 45), two stores
    /// 50, a load and a compute 25, a load and 30 NOPs 53, a plain store
    /// then an exclusive one 28, eight loads 178 (177), eight stores 194.
    #[test]
    fn exclusive_accesses_time_as_on_the_board() {
        let cycles = |body: &[&str]| {
            let mut src = vec!["I0 = 0x2000000C", "I1 = 0x20000010", "M0 = 0", "M1 = 0", "NOP"];
            src.extend_from_slice(body);
            let p = Box::leak(Box::new(program(&src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        let base = cycles(&[]);
        let t = |body: &[&str]| cycles(body) - base + 1;
        let (lx, sx) = ("R2 = DM(I0,M0) (EX)", "DM(I0,M0) = R2 (EX)");
        assert_eq!(t(&[lx]), 23);
        assert_eq!(t(&[sx]), 26);
        assert_eq!(t(&[lx, lx]), 45);
        assert_eq!(t(&[sx, sx]), 50);
        assert_eq!(t(&[lx, "R3 = R2 + 1"]), 25);
        let nops: Vec<&str> = std::iter::once(lx).chain(std::iter::repeat_n("NOP", 30)).collect();
        assert_eq!(t(&nops), 53);
        assert_eq!(t(&["DM(I1,M1) = R6", sx]), 28);
        assert_eq!(t(&[lx; 8]), 177);
        assert_eq!(t(&[sx; 8]), 194);
    }

    /// A write of a B register loads its I register too, as on the board;
    /// an L register write leaves it.
    #[test]
    fn a_b_write_sets_its_i_register() {
        let p = Box::leak(Box::new(program(&["R1 = 0x1234", "I0 = 5", "B0 = R1", "R0 = I0", "I1 = 3", "L1 = R1", "R2 = I1", "L1 = 0"])));
        let mut m = zeroed(p);
        assert!(matches!(m.run(1000), Stop::Halted));
        assert_eq!(m.rf(0), 0x1234);
        assert_eq!(m.rf(2), 3);
    }

    /// RECIPS and RSQRTS give what the board's do (cctest_seed_tables
    /// prints both tables and these): the seed comes from a table of the
    /// operand's top fraction bits, not 1/x rounded to eight bits.
    #[test]
    fn seeds_are_the_parts_tables() {
        let r = |f: fn(f64) -> f64, x: u32| (f(f64::from(f32::from_bits(x))) as f32).to_bits();
        for (x, recip, rsqrt) in [
            (0x3F80_0000, 0x3F7F_8000, 0x3F7F_8000),
            (0x0080_0000, 0x7E7F_8000, 0x5EFF_8000),
            (0x7E80_0000, 0x0000_0000, 0x1FFF_8000),
            (0x3E12_3456, 0x40E0_0000, 0x4029_0000),
            (0x5E65_4321, 0x208F_0000, 0x3007_0000),
            (0x2000_0000, 0x5EFF_8000, 0x4F35_0000),
            (0x1F80_0000, 0x5F7F_8000, 0x4F7F_8000),
            (0xBF80_0000, 0xBF7F_8000, 0x7FC0_0000),
            (0x8000_0000, 0xFF80_0000, 0xFF80_0000),
            (0x7F80_0000, 0x0000_0000, 0x0000_0000),
        ] {
            assert_eq!(r(seed_recip, x), recip, "RECIPS {x:08x}");
            let got = r(seed_rsqrt, x);
            if rsqrt == 0x7FC0_0000 {
                assert!(f32::from_bits(got).is_nan(), "RSQRTS {x:08x}");
            } else {
                assert_eq!(got, rsqrt, "RSQRTS {x:08x}");
            }
        }
    }

    /// A register no instruction wrote holds what the boot left in it:
    /// R9 0x00000002, I3 0x200fff84, S15 0x00638000 (on the board).
    #[test]
    fn registers_start_as_the_boot_leaves_them() {
        let p = Box::leak(Box::new(program(&["R0 = R9", "R1 = I3", "R2 = S15"])));
        let mut m = Machine::new(p);
        assert_eq!(m.run(10_000), Stop::Halted);
        assert_eq!((m.rf(0), m.rf(1), m.rf(2)), (0x0000_0002, 0x200f_ff84, 0x0063_8000));
    }

    /// A machine as these tests' programs expect the core: every register
    /// zero, not as the boot leaves it (BOOT_REGS), for which a program's
    /// startup sets up what it uses.
    fn zeroed(p: &Program) -> Machine<'_> {
        let mut m = Machine::new(p);
        (m.r, m.s, m.i, m.m, m.b, m.l) = ([0; 16], [0; 16], [0; 16], [0; 16], [0; 16], [0; 16]);
        m
    }

    /// A program of 48-bit instructions at consecutive addresses from
    /// 0x100, ending in IDLE.
    fn program(lines: &[&str]) -> Program {
        program_at(0x100, lines)
    }

    /// The same, from short-word address `base`.
    fn program_at(base: u32, lines: &[&str]) -> Program {
        let mut p = Program {
            entry: base,
            ..Program::default()
        };
        for (k, text) in lines.iter().chain(std::iter::once(&"IDLE")).enumerate() {
            let instr = selas::asmparse::parse_standalone(text).map_err(|_| text.to_string());
            assert!(instr.is_ok(), "cannot parse `{text}`");
            let raw = instr.as_ref().ok().and_then(|i| selinstr::encode::encode(i).ok());
            let ry = raw.as_ref().and_then(|b| crate::load::ry_field(b));
            let compute = raw.as_ref().and_then(|b| crate::load::compute_field(b));
            p.code.insert(
                base + k as u32,
                Decoded {
                    instr,
                    len: 1,
                    ry,
                    compute,
                    text: text.to_string(),
                },
            );
        }
        p
    }

    /// An instruction's encoding as selas would place it, VISA compressed.
    fn laid_out(text: &str) -> (Result<Instruction, String>, Option<Vec<u8>>) {
        let instr = selas::asmparse::parse_standalone(text).map_err(|_| text.to_string());
        assert!(instr.is_ok(), "cannot parse `{text}`");
        let raw = instr.as_ref().ok().and_then(|i| {
            let isa = selinstr::encode::encode(i).ok()?;
            Some(match selinstr::visa_encode::visa_encode(i, &isa) {
                selinstr::visa_encode::VisaEncoded::W16(w) => w.to_be_bytes().to_vec(),
                selinstr::visa_encode::VisaEncoded::W32(w) => w.to_be_bytes().to_vec(),
                selinstr::visa_encode::VisaEncoded::W48(b) => b.to_vec(),
            })
        });
        (instr, raw)
    }

    fn laid_out_len(text: &str) -> u32 {
        laid_out(text).1.map_or(3, |b| (b.len() / 2) as u32)
    }

    /// The same, each instruction as long as its VISA encoding, from
    /// short-word address `base`.
    fn program_laid_out(base: u32, lines: &[&str]) -> Program {
        let mut p = Program {
            entry: base,
            ..Program::default()
        };
        let mut at = base;
        for text in lines.iter().chain(std::iter::once(&"IDLE")) {
            let (instr, raw) = laid_out(text);
            let len = raw.as_ref().map_or(3, |b| (b.len() / 2) as u32);
            let ry = raw.as_ref().and_then(|b| crate::load::ry_field(b));
            let compute = raw.as_ref().and_then(|b| crate::load::compute_field(b));
            p.code.insert(at, Decoded { instr, len, ry, compute, text: text.to_string() });
            at += len;
        }
        p
    }

    fn run(lines: &[&str]) -> Machine<'static> {
        run_for(lines, 10_000)
    }

    fn run_for(lines: &[&str], budget: u64) -> Machine<'static> {
        let p = Box::leak(Box::new(program(lines)));
        let mut m = zeroed(p);
        m.mode1 = MODE1_CBUFEN | MODE1_RND32;
        assert_eq!(m.run(budget), Stop::Halted);
        m
    }

    fn cycles(lines: &[&str]) -> u64 {
        run(lines).cycles
    }

    /// A fixed-point LT is AN corrected by AV unless ALUSAT is on: the
    /// board's answers over every AN, AV and ALUSAT (2026-12-07); GE, GT
    /// and LE follow it.
    #[test]
    fn a_fixed_point_lt_corrects_the_sign_by_av_without_alusat() {
        for an in 0..2u32 {
            for av in 0..2u32 {
                for sat in 0..2u32 {
                    let a = format!("R2 = 0x{:X}", an << 2 | av << 1);
                    let mode = format!("R3 = 0x{:X}", (MODE1_CBUFEN | MODE1_RND32) | sat << 13);
                    let m = run(&[&a, &mode, "MODE1 = R3", "R1 = 5", "R0 = 0", "ASTATX = R2", "NOP", "IF LT R0 = PASS R1",
                                  "ASTATX = R2", "NOP", "IF GE R4 = PASS R1"]);
                    let lt = (an ^ (av & (1 - sat))) == 1;
                    assert_eq!((m.rf(0) == 5, m.rf(4) == 5), (lt, !lt), "AN {an} AV {av} ALUSAT {sat}");
                }
            }
        }
    }

    /// The board's answers to the instruction-level fuzzer's probes
    /// (xtest/insn_fuzz.py, 2026-12-07): R0 after `lines`, from the
    /// registers R1 = a, R2 = b and MODE1 = CBUFEN, RND32 and `mode`.
    fn r0_after(a: u32, b: u32, mode: u32, op: &str) -> (u32, u32, u32) {
        let (ra, rb, md) = (format!("R1 = 0x{a:X}"), format!("R2 = 0x{b:X}"), format!("R3 = 0x{:X}", MODE1_CBUFEN | MODE1_RND32 | mode));
        let m = run(&[&ra, &rb, &md, "MODE1 = R3", "NOP", "NOP", "R0 = 0", "R4 = 0", "ASTATX = R4", "STKYX = R4", "NOP", op]);
        (m.rf(0), m.astat_x() & 0xFFFF, m.stky & 0x3FF)
    }

    /// ALUSAT saturates a fixed-point overflow and AOS keeps AV.
    #[test]
    fn alusat_saturates_and_aos_keeps_an_overflow() {
        assert_eq!(r0_after(0x7FFF_FFFF, 1, 0, "R0 = R1 + R2"), (0x8000_0000, 0x6, STKY_AOS));
        assert_eq!(r0_after(0x7FFF_FFFF, 1, MODE1_ALUSAT, "R0 = R1 + R2"), (0x7FFF_FFFF, 0x2, STKY_AOS));
        assert_eq!(r0_after(0x8000_0000, 1, MODE1_ALUSAT, "R0 = R1 - R2"), (0x8000_0000, 0xE, STKY_AOS));
        assert_eq!(r0_after(0x8000_0000, 0, MODE1_ALUSAT, "R0 = ABS R1").0, 0x7FFF_FFFF);
    }

    /// (Rx + Ry)/2 rounds to nearest even, down under TRUNC.
    #[test]
    fn a_fixed_average_rounds_to_nearest_even() {
        assert_eq!(r0_after(3, 0, 0, "R0 = (R1 + R2)/2").0, 2);
        assert_eq!(r0_after(5, 0, 0, "R0 = (R1 + R2)/2").0, 2);
        assert_eq!(r0_after(0xFFFF_FFFF, 0, 0, "R0 = (R1 + R2)/2"), (0, 0x9, 0));
        assert_eq!(r0_after(3, 0, MODE1_TRUNCATE, "R0 = (R1 + R2)/2").0, 1);
    }

    /// A float sum is rounded exact: under TRUNC -2345.23 plus a tiny
    /// positive number is a step nearer 0.
    #[test]
    fn a_float_sum_truncates_its_exact_value() {
        assert_eq!(r0_after(0xC512_A3BB, 0x0200_0000, MODE1_TRUNCATE, "F0 = F1 + F2").0, 0xC512_A3BA);
        assert_eq!(r0_after(0xC512_A3BB, 0x0200_0000, 0, "F0 = F1 + F2").0, 0xC512_A3BB);
    }

    /// AUS only for a nonzero result flushed to zero, AIS for a NaN, and
    /// an infinite operand's infinity without AV.
    #[test]
    fn float_alu_sticky_flags() {
        assert_eq!(r0_after(0x3F80_0000, 0x3F80_0000, 0, "F0 = F1 - F2").2, 0);
        assert_eq!(r0_after(0x0080_0001, 0x0080_0000, 0, "F0 = F1 - F2").2, STKY_AUS);
        assert_eq!(r0_after(0x7FC0_0000, 0x3F80_0000, 0, "F0 = CLIP F1 BY F2"), (0xFFFF_FFFF, 0x420, STKY_AIS));
        assert_eq!(r0_after(0x7F80_0000, 0, 0, "F0 = F1 + F2"), (0x7F80_0000, 0x400, 0));
        assert_eq!(r0_after(0x7F7F_FFFF, 0x7F7F_FFFF, 0, "F0 = F1 + F2"), (0x7F80_0000, 0x402, STKY_AVS));
    }

    /// A NaN product's sign: the OR of the NaN operands', for Inf * 0
    /// the XOR; MI and MIS, MN clear.
    #[test]
    fn a_nan_product_takes_the_nans_sign() {
        assert_eq!(r0_after(0x7FFF_FFFF, 0xBF80_0000, 0, "F0 = F1 * F2"), (0x7FFF_FFFF, 0x200, STKY_MIS));
        assert_eq!(r0_after(0x3F80_0000, 0xFFC0_0001, 0, "F0 = F1 * F2").0, 0xFFFF_FFFF);
        assert_eq!(r0_after(0xFFFF_FFFF, 0xFFC0_0000, 0, "F0 = F1 * F2").0, 0xFFFF_FFFF);
        assert_eq!(r0_after(0x7F80_0000, 0x8000_0000, 0, "F0 = F1 * F2").0, 0xFFFF_FFFF);
        assert_eq!(r0_after(0xFF80_0000, 0x8000_0000, 0, "F0 = F1 * F2").0, 0x7FFF_FFFF);
    }

    /// FIX, TRUNC and LOGB at the edges, with and without ALUSAT.
    #[test]
    fn fix_trunc_and_logb_edges() {
        let sat = MODE1_ALUSAT;
        assert_eq!(r0_after(0x4F00_0000, 0, 0, "R0 = FIX F1"), (0xFFFF_FFFF, 0x422, STKY_AVS | STKY_AIS));
        assert_eq!(r0_after(0x4F00_0000, 0, sat, "R0 = FIX F1"), (0x7FFF_FFFF, 0x402, STKY_AVS));
        assert_eq!(r0_after(0xCF00_0000, 0, 0, "R0 = FIX F1"), (0x8000_0000, 0x404, 0));
        assert_eq!(r0_after(0xFF80_0000, 0, sat, "R0 = TRUNC F1"), (0x8000_0000, 0x406, STKY_AVS));
        assert_eq!(r0_after(0x7FC0_0000, 0, sat, "R0 = FIX F1"), (0xFFFF_FFFF, 0x420, STKY_AIS));
        assert_eq!(r0_after(0xBE80_0000, 0, MODE1_TRUNCATE, "R0 = FIX F1"), (0xFFFF_FFFF, 0x404, STKY_AUS));
        assert_eq!(r0_after(0xBF80_0000, (-256i32) as u32, 0, "R0 = TRUNC F1 BY R2").0, 0);
        assert_eq!(r0_after(0xBF80_0000, (-257i32) as u32, 0, "R0 = TRUNC F1 BY R2").0, 0xFFFF_FFFF);
        assert_eq!(r0_after(0, 0, 0, "R0 = LOGB F1"), (0xFF80_0000, 0x406, STKY_AVS));
        assert_eq!(r0_after(0, 0, sat, "R0 = LOGB F1").0, 0x8000_0000);
        assert_eq!(r0_after(0xFF80_0000, 0, 0, "R0 = LOGB F1"), (0x7F80_0000, 0x402, STKY_AVS));
        assert_eq!(r0_after(0x7FC0_0000, 0, 0, "R0 = LOGB F1"), (0xFFFF_FFFF, 0x420, STKY_AIS));
        assert_eq!(r0_after(0x3F00_0000, 0, 0, "R0 = LOGB F1"), (0xFFFF_FFFF, 0x404, 0));
    }

    /// RECIPS of a number near the top of the range underflows: AUS.
    #[test]
    fn recips_of_a_huge_number_sets_aus() {
        assert_eq!(r0_after(0x7F7F_FFFF, 0, 0, "F0 = RECIPS F1").2, STKY_AUS);
    }

    /// MIN and MAX take -0 below +0.
    #[test]
    fn min_and_max_order_the_zeros() {
        assert_eq!(r0_after(0, 0x8000_0000, 0, "F0 = MIN(F1, F2)").0, 0x8000_0000);
        assert_eq!(r0_after(0x8000_0000, 0, 0, "F0 = MIN(F1, F2)").0, 0x8000_0000);
        assert_eq!(r0_after(0x8000_0001, 0, 0, "F0 = MAX(F1, F2)").0, 0);
        assert_eq!(r0_after(0, 0x8000_0000, 0, "F0 = MAX(F1, F2)").0, 0);
    }

    /// MANT: an infinity's with AV, a NaN's all ones with AI; AF set.
    #[test]
    fn mant_edges() {
        assert_eq!(r0_after(0xFF80_0000, 0, 0, "R0 = MANT F1"), (0x8000_0000, 0x412, STKY_AVS));
        assert_eq!(r0_after(0xFFFF_FFFF, 0, 0, "R0 = MANT F1"), (0xFFFF_FFFF, 0x420, STKY_AIS));
        assert_eq!(r0_after(0xBFC0_0000, 0, 0, "R0 = MANT F1"), (0xC000_0000, 0x410, 0));
    }

    /// FLOAT BY an overflowing scale: Inf, or the largest number under
    /// TRUNC; AV and AVS.
    #[test]
    fn float_by_overflows_to_infinity() {
        assert_eq!(r0_after(2, 0xFE, 0, "F0 = FLOAT R1 BY R2"), (0x7F80_0000, 0x402, STKY_AVS));
        assert_eq!(r0_after(2, 0xFE, MODE1_TRUNCATE, "F0 = FLOAT R1 BY R2").0, 0x7F7F_FFFF);
    }

    /// Dual add/subtract: the flags ORed; of results for one register
    /// the sum wins, then the product, then the difference.
    #[test]
    fn dual_add_subtract_ors_flags_and_orders_its_results() {
        let regs = ["R0 = 1", "R4 = 4", "R8 = 100", "R12 = 7"];
        let m = run(&[regs[0], regs[1], regs[2], regs[3], "R2 = R8 + R12, R2 = R8 - R12"]);
        assert_eq!(m.rf(2), 107);
        let m = run(&[regs[0], regs[1], regs[2], regs[3], "R3 = R0 * R4 (SSFR), R2 = R8 + R12, R3 = R8 - R12"]);
        assert_eq!(m.rf(3), 0);
        let m = run(&[regs[0], regs[1], regs[2], regs[3], "R2 = R0 * R4 (SSFR), R2 = R8 + R12"]);
        assert_eq!(m.rf(2), 107);
        // 100 - 7 carries out, 100 + 7 does not: AC from the difference.
        let m = run(&[regs[0], regs[1], regs[2], regs[3], "R2 = R8 + R12, R3 = R8 - R12"]);
        assert_eq!(m.astat_x() & 0x8, 0x8);
    }

    /// A move to or from an MR register leaves the multiplier flags; a
    /// COMP clears AI, a BTST SS.
    #[test]
    fn flags_that_moves_and_tests_leave_or_clear() {
        let m = run(&["R1 = 0x3F7", "ASTATX = R1", "NOP", "R0 = MR0F", "MR1B = R0", "R2 = ASTATX"]);
        assert_eq!(m.rf(2) & 0x3C0, 0x3C0);
        let m = run(&["R1 = 0x2020", "ASTATX = R1", "NOP", "COMP(R1, R1)", "R2 = ASTATX", "ASTATX = R1", "NOP", "BTST R1 BY 3", "R3 = ASTATX"]);
        assert_eq!((m.rf(2) & 0x20, m.rf(3) & 0x2000), (0, 0));
    }

    /// The condition of a compute right after ASTATX is written sees the
    /// old flags, but ADD CI's (opcode 101) and a branch's the new; a
    /// compute right after a MODE1 write runs under the old MODE1.
    #[test]
    fn an_astat_or_mode1_write_lags_by_an_instruction() {
        let m = run(&["R1 = 5", "R0 = 0", "R4 = 0", "BIT SET ASTATX 0x1", "IF EQ R0 = PASS R1", "BIT SET ASTATX 0x1", "IF EQ R4 = R1 + CI"]);
        assert_eq!((m.rf(0), m.rf(4)), (0, 5));
        let m = run(&["R5 = 0x7FFFFFFF", "R3 = 1", "BIT SET MODE1 0x2000", "R6 = R5 + R3", "NOP", "R7 = R5 + R3"]);
        assert_eq!((m.rf(6), m.rf(7)), (0x8000_0000, 0x7FFF_FFFF));
    }

    /// STKYX keeps only its writable bits (bits 3 and 4 are not there).
    #[test]
    fn stkyx_writes_only_its_writable_bits() {
        let m = run(&["R1 = 0xFFFFFFFF", "STKYX = R1", "R0 = STKYX"]);
        assert_eq!(m.rf(0) & !0x0540_0000, 0x001E_03E7);
    }

    /// EXP, FPACK and FUNPACK.
    #[test]
    fn exp_fpack_and_funpack() {
        assert_eq!(r0_after(1, 0, 0, "R0 = EXP R1").0, (-30i32) as u32);
        assert_eq!(r0_after(0x4000_0005, 0, 0, "R0 = EXP R1").0, 0);
        assert_eq!(r0_after(0x3F80_0800, 0, 0, "R0 = FPACK F1").0, 0x3801);
        assert_eq!(r0_after(0x43FF_F800, 0, 0, "R0 = FPACK F1").0, 0x7FFF);
        assert_eq!(r0_after(0x3801, 0, 0, "F0 = FUNPACK R1").0, 0x3F80_1000);
    }

    /// BITREV (Type 19a, Figure 17-3) adds the immediate and bit-reverses
    /// the sum (board, item 40, 2026-12-07).
    #[test]
    fn bitrev_reverses_the_modified_index() {
        let m = run(&["I1 = 1", "I2 = BITREV (I1, 0)", "I3 = 0x40", "BITREV (I3, 0x40)"]);
        assert_eq!([m.i[1], m.i[2], m.i[3]], [1, 0x8000_0000, 0x0100_0000]);
    }

    /// `CJUMP (PC, n) (DB)` (Programming Reference, Type 25a, Figure
    /// 17-10) jumps n words from itself after its two delay slots, and
    /// frames as the absolute form does: I6 = I7.
    #[test]
    fn a_pc_relative_cjump_jumps_from_itself() {
        let m = run(&["I7 = 0x1234", "CJUMP (PC, 4) (DB)", "R1 = 1", "R2 = 2", "R3 = 3", "R4 = 4"]);
        assert_eq!([m.r[1] >> 8, m.r[3] >> 8, m.r[4] >> 8], [1, 0, 4]);
        assert_eq!(m.i[6], 0x1234);
    }

    /// The core reaching L1 through its system alias would bypass the L1
    /// selsim models, so it faults instead of using separate memory.
    #[test]
    fn a_core_access_to_the_l1_alias_faults() {
        let p = Box::leak(Box::new(program(&["R0 = DM (0x28240010)"])));
        let mut m = zeroed(p);
        assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("L1 system alias")));
    }

    /// A short-word MODIFY of an address outside byte space is illegal
    /// (Programming Reference, Table 6-12): on the board it raises ILADI.
    /// Inside byte space it steps two bytes a short word.
    #[test]
    fn a_short_word_modify_outside_byte_space_faults() {
        let p = Box::leak(Box::new(program(&["I4 = 0x1FFF6D84", "M4 = 0x50", "I4 = MODIFY (I4, M4) (SW)"])));
        let mut m = zeroed(p);
        assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("outside byte space")));
        let m = run(&["I4 = 0x20000000", "M4 = 0x50", "I4 = MODIFY (I4, M4) (SW)"]);
        assert_eq!(m.i[4], 0x200000A0);
    }

    /// The CGU reads what the boot ROM leaves, its reset values but for
    /// CGU0_STAT's PLL status, whose CCLK to SCLK0 ratio is the one selsim times the system clock by; a
    /// write that would change the clocks stops the run.
    #[test]
    fn the_cgu_reads_its_reset_clocks() {
        let m = run(&["I4 = 0x3108D000", "R0 = DM (0, I4)", "R1 = DM (3, I4)", "R2 = DM (2, I4)"]);
        let (ctl, div) = ((m.r[0] >> 8) as u32, (m.r[1] >> 8) as u32);
        assert_eq!([ctl, div, (m.r[2] >> 8) as u32], [0x3C00, 0x0A03_4482, 0x5]);
        let (csel, syssel, s0sel) = (div & 0x1F, (div >> 8) & 0x1F, (div >> 5) & 7);
        assert_eq!((ctl >> 8) & 0x3F, 60);
        assert_eq!(u64::from(syssel * s0sel / csel), CCLK_PER_SCLK0);
        let p = Box::leak(Box::new(program(&["I4 = 0x3108D000", "R0 = 0x3C01", "DM (0, I4) = R0"])));
        let mut w = zeroed(p);
        assert!(matches!(w.run(100), Stop::Fault(f) if f.contains("CGU")));
    }

    /// The result of `lines`, run to the end or stopped.
    fn stop_of(lines: &[&str]) -> Stop {
        let p = Box::leak(Box::new(program(lines)));
        let mut m = zeroed(p);
        m.run(1000)
    }

    /// A store to an MMR selsim does not model stops the run, as a load
    /// does: it went into a table and the program carried on as if the
    /// peripheral had acted (outside code enabled a SEC source that way).
    /// TIMER0 takes the xtest harness's set-up, nothing else.
    #[test]
    fn a_store_to_an_unmodelled_mmr_stops_the_run() {
        let fault = |lines: &[&str], why: &str| {
            let stop = stop_of(lines);
            assert!(matches!(&stop, Stop::Fault(f) if f.contains(why)), "{lines:?}: {stop:?}");
        };
        fault(&["R0 = 1", "DM(0x31001000) = R0"], "unmodelled MMR");
        fault(&["R0 = 1", "DM(0x31089808) = R0"], "unmodelled MMR");
        fault(&["R0 = 0x80D", "DM(0x31018060) = R0"], "TIMER0");
        fault(&["R0 = 5", "DM(0x31018068) = R0"], "TIMER0");
        let harness = ["R0 = 1", "DM(0x3101800C) = R0", "R1 = 0x80C", "DM(0x31018060) = R1", "R1 = -1",
                       "DM(0x31018068) = R1", "R1 = 0x80000000", "DM(0x3101806C) = R1", "R1 = 0", "DM(0x31018070) = R1",
                       "DM(0x31018008) = R0", "R2 = DM(0x31018064)"];
        assert_eq!(stop_of(&harness), Stop::Halted);
    }

    /// The SEC's source 118, FIR0's DMA: an edge source may be enabled
    /// and its pending bit cleared by writing one; forwarding it to a
    /// core or as a fault is not modelled.  A read of its status costs
    /// 25 cycles (the board, 2026-12-11: 27 between EMUCLK reads, eight
    /// 209).
    #[test]
    fn the_fir0_sec_source_is_enabled_and_polled() {
        let m = run(&["R0 = 0xC", "DM(0x31089BB0) = R0", "R1 = DM(0x31089BB0)", "R2 = DM(0x31089BB4)", "R0 = 0x100",
                      "DM(0x31089BB4) = R0"]);
        assert_eq!((m.rf(1), m.rf(2)), (0xC, 0));
        for v in ["0xD", "0x4", "0x1C"] {
            let set = format!("R0 = {v}");
            let stop = stop_of(&[&set, "DM(0x31089BB0) = R0"]);
            assert!(matches!(&stop, Stop::Fault(f) if f.contains("SEC_SCTL")), "{v}: {stop:?}");
        }
        let m = run(&["R5 = EMUCLK", "R2 = DM(0x31089BB4)", "R6 = EMUCLK", "R1 = R6 - R5"]);
        assert_eq!(m.rf(1), 27);
    }

    /// The housekeeping ADC is ready once powered up and out of reset, and
    /// the thermal monitor reads 25 degrees C once powered up and through
    /// its first conversion.
    #[test]
    fn the_thermal_monitor_reads_a_fixed_die() {
        let wait = "LCNTR = 60000 , DO (PC, 1) UNTIL LCE";
        let m = run_for(&["I4 = 0x31016000", "R0 = DM (3, I4)", "R4 = DM (0, I4)", "R1 = 0x2001", "DM (0, I4) = R1", wait, "NOP",
                      wait, "NOP", "R1 = DM (3, I4)", "I5 = 0x31016800", "R2 = DM (1, I5)", "R3 = 1", "DM (0, I5) = R3", wait,
                      "NOP", wait, "NOP", "R3 = DM (1, I5)"], 1_000_000);
        assert_eq!([0, 4, 1, 2, 3].map(|k| (m.r[k] >> 8) as u32), [0, 0x1AA, 1, 0, 25 * 128]);
    }

    /// DMA20 sends a run of bytes from L2 through UART0 once UART0 asks
    /// for data, at the line's rate, and reports done (SYNC) once the last
    /// byte is in the UART; DMA21's ring address stays put with nothing
    /// received.
    #[test]
    fn uart0_sends_by_dma() {
        let mut src = vec!["I4 = 0x31003000".to_owned(), "R0 = 0x301".to_owned(), "DM (1, I4) = R0".to_owned(),
                           "R0 = 0x80000004".to_owned(), "DM (4, I4) = R0".to_owned(), "I1 = 0x20000100".to_owned()];
        for (k, c) in b"hello\r\n".iter().enumerate() {
            src.push(format!("R0 = {c}"));
            src.push(format!("DM ({k}, I1) = R0 (BW)"));
        }
        src.extend(["I5 = 0x31026080", "R0 = 0x20000100", "DM (1, I5) = R0", "R0 = 7", "DM (3, I5) = R0", "R0 = 1",
                    "DM (4, I5) = R0", "R0 = 0x100005", "DM (2, I5) = R0", "R0 = DM (12, I5)", "R1 = 2", "DM (6, I4) = R1",
                    "I6 = 0x31026000", "R1 = 0x20000200", "DM (1, I6) = R1", "R1 = 16", "DM (3, I6) = R1", "R1 = 1",
                    "DM (4, I6) = R1", "R1 = 0x1003", "DM (2, I6) = R1", "R2 = DM (11, I6)", "R1 = 1"]
            .map(str::to_owned));
        src.push("R3 = DM (12, I5)".to_owned());
        src.push("R3 = R3 AND R1".to_owned());
        src.push("IF EQ JUMP (PC, -2)".to_owned());
        let src: Vec<&str> = src.iter().map(String::as_str).collect();
        let m = run(&src);
        assert_eq!(m.uart, b"hello\r\n");
        assert_eq!([(m.r[0] >> 8) as u32 & 1, (m.r[2] >> 8) as u32], [0, 0x20000200]);
        let char_cycles = 10 * 4 * CCLK_PER_SCLK0;
        assert!(m.cycles > 5 * char_cycles && m.cycles < 7 * char_cycles, "{}", m.cycles);
    }

    /// The DAI's routing registers read their reset values, then their
    /// writes, as the read-modify-write of one field needs.
    #[test]
    fn the_dai_routing_registers_read_back() {
        let m = run(&["I4 = 0x310C9000", "R0 = DM (0x30, I4)", "R1 = 0x7", "DM (0x30, I4) = R1", "R1 = DM (0x30, I4)",
                      "I5 = 0x310CA000", "R2 = DM (0x7B, I5)", "R3 = DM (0x7B, I4)", "I6 = 0x31004460", "R4 = DM (0, I6)"]);
        assert_eq!([0, 1, 2, 3, 4].map(|k| (m.r[k] >> 8) as u32), [0x2526_30C2, 7, 0x1D71_F79B, 0x1D71_F79B, 0]);
    }

    /// The SPU's secure peripheral registers read 1 until written, its
    /// secure check register all ones.
    #[test]
    fn the_spu_registers_read_back() {
        let m = run(&["I4 = 0x3108BA00", "R0 = DM (49, I4)", "R1 = 3", "DM (49, I4) = R1", "R1 = DM (49, I4)",
                      "R2 = DM (136, I4)", "R3 = DM (0x3108B84C)"]);
        assert_eq!([0, 1, 2, 3].map(|k| (m.r[k] >> 8) as u32), [1, 3, 1, u32::MAX]);
    }

    /// A Type 6a shift count whose dataex is not its sign is an illegal
    /// opcode: on the board (2026-12-07) `R2 = LSHIFT R1 BY -5` with
    /// dataex 0 (023e0000fb21), `BY 5` with dataex 0xF (023e78000521) and
    /// `BY -5` with the sign in bits 26:23 (023e0780fb21) trap ILOPI,
    /// while the same count with dataex its sign (023e7800fb21) runs.
    #[test]
    fn a_shift_count_whose_dataex_is_not_its_sign_traps_ilopi() {
        for (word, legal) in [(0x023e0000fb21u64, false), (0x023e78000521, false), (0x023e0780fb21, false),
                              (0x8bbe8200fb21, false), (0x023e7800fb21, true)] {
            let line = &selinstr::disasm::disassemble(&word.to_be_bytes()[2..], 0x100, false)[0];
            let mut p = program(&[]);
            let instr = selas::asmparse::parse_standalone(&line.text).map_err(|_| line.text.clone());
            assert_eq!(instr.is_ok(), legal, "{word:012x} reads `{}`", line.text);
            p.code.insert(0x100, Decoded { instr, len: 1, ry: None, compute: None, text: line.text.clone() });
            p.code.insert(0x101, Decoded { instr: selas::asmparse::parse_standalone("IDLE").map_err(|_| String::new()),
                                           len: 1, ry: None, compute: None, text: "IDLE".into() });
            let p = Box::leak(Box::new(p));
            let mut m = zeroed(p);
            let stop = m.run(100);
            assert_eq!(matches!(&stop, Stop::Fault(f) if f.contains("ILOPI")), !legal, "{word:012x}");
        }
    }

    /// The bit and field words the board refuses (2026-12-07): BSET bit
    /// 32 and 0xFF, BSET 5 with dataex 1, BTST bit 32, field codes 0x1D and
    /// 0x14, all ILOPI there, in a VISA section (lower-case text) or not;
    /// BSET 5 and OR FDEP (0x19) run.
    #[test]
    fn bit_and_field_words_the_board_refuses_trap_ilopi() {
        for (word, legal) in [(0x023e00302021u64, false), (0x023e0030ff21, false), (0x023e08300521, false),
                              (0x023e00332001, false), (0x023e101d1421, false), (0x023e10141421, false),
                              (0x023e00300521, true), (0x023e10191421, true)] {
            for visa in [false, true] {
                let mut text = selinstr::disasm::disassemble(&word.to_be_bytes()[2..], 0x100, false)[0].text.clone();
                if visa {
                    text = text.to_lowercase();
                }
                let mut p = program(&[]);
                let instr = selas::asmparse::parse_standalone(&text).map_err(|_| text.clone());
                assert_eq!(instr.is_ok(), legal, "{word:012x} reads `{text}`");
                p.code.insert(0x100, Decoded { instr, len: 1, ry: None, compute: None, text: text.clone() });
                p.code.insert(0x101, Decoded { instr: selas::asmparse::parse_standalone("IDLE").map_err(|_| String::new()),
                                               len: 1, ry: None, compute: None, text: "IDLE".into() });
                let p = Box::leak(Box::new(p));
                let mut m = zeroed(p);
                let stop = m.run(100);
                assert_eq!(matches!(&stop, Stop::Fault(f) if f.contains("ILOPI")), !legal, "{word:012x} {text}");
            }
        }
    }

    /// Type 16 with Figure 16-5's sl (bit 33) or by (bit 32) set, (SW)
    /// and (BW) by the figure, traps ILOPI on the board (2026-12-07), DM
    /// and PM, ISA and VISA, and with both set; the figure is wrong.  The
    /// same store with neither runs.
    #[test]
    fn type16_width_bits_trap_ilopi() {
        for (word, legal) in [(0x9282_1234_5678u64, false), (0x9281_1234_5678, false), (0x9283_1234_5678, false),
                              (0x92a2_0000_00ab, false), (0x92a1_0000_00ab, false), (0x9280_1234_5678, true)] {
            for visa in [false, true] {
                let mut text = selinstr::disasm::disassemble(&word.to_be_bytes()[2..], 0x100, false)[0].text.clone();
                if visa {
                    text = text.to_lowercase();
                }
                let mut p = program(&[]);
                let instr = selas::asmparse::parse_standalone(&text).map_err(|_| text.clone());
                assert_eq!(instr.is_ok(), legal, "{word:012x} reads `{text}`");
                p.code.insert(0x100, Decoded { instr, len: 1, ry: None, compute: None, text: text.clone() });
                p.code.insert(0x101, Decoded { instr: selas::asmparse::parse_standalone("IDLE").map_err(|_| String::new()),
                                               len: 1, ry: None, compute: None, text: "IDLE".into() });
                let p = Box::leak(Box::new(p));
                let mut m = zeroed(p);
                m.i[1] = 0x2C0000;
                let stop = m.run(100);
                assert_eq!(matches!(&stop, Stop::Fault(f) if f.contains("ILOPI")), !legal, "{word:012x} {text}");
            }
        }
    }

    /// Float CLIP with a NaN operand used to panic (f64::clamp); it gives
    /// Fx when |Fx| < |Fy|, else |Fy| with Fx's sign (Programming
    /// Reference, Fn = CLIP Fx BY Fy).
    #[test]
    fn float_clip_takes_any_operand() {
        for (x, y, want) in [
            ("0x3FC00000", "0x40000000", Some(0x3FC0_0000u32)), // 1.5 by 2
            ("0xC0400000", "0x40000000", Some(0xC000_0000)),    // -3 by 2: -2
            ("0x40400000", "0xC0000000", Some(0x4000_0000)),    // 3 by -2: 2
            ("0xFFFFFFFF", "0x40000000", None),
            ("0x3F800000", "0x7FC00000", None),
        ] {
            let m = run(&[&format!("R1 = {x}"), &format!("R2 = {y}"), "F0 = CLIP F1 BY F2"]);
            match want {
                Some(w) => assert_eq!(m.rf(0), w, "{x} by {y}"),
                None => assert!(f32::from_bits(m.rf(0)).is_nan(), "{x} by {y}: {:x}", m.rf(0)),
            }
        }
    }

    /// ROT by an immediate rotates as ROT by a register: selsim used to
    /// stop on it.
    #[test]
    fn rot_by_an_immediate_rotates() {
        for (n, want) in [(1, 0x0000_0003u32), (-1, 0xC000_0000), (31, 0xC000_0000), (-33, 0xC000_0000), (127, 0xC000_0000)] {
            let m = run(&["R1 = 0x80000001", &format!("R0 = ROT R1 BY {n}")]);
            assert_eq!(m.rf(0), want, "BY {n}");
        }
    }

    /// SV after a bit position past 31 or a field past bit 31, as on the
    /// board (2026-12-07): R1 = 0xB4000081.
    #[test]
    fn bit_and_field_ops_past_bit_31_set_sv() {
        for (code, want, sv) in [
            (&["R3 = 40", "R2 = BSET R1 BY R3"][..], 0xB400_0081u32, true),
            (&["R3 = 0x105", "R2 = BTGL R1 BY R3"], 0xB400_0081, true),
            (&["R3 = 5", "R2 = BSET R1 BY R3"], 0xB400_00A1, false),
            (&["R3 = 0x514", "R2 = FEXT R1 BY R3"], 0xB40, true),
            (&["R3 = 0xA03", "R2 = FDEP R1 BY R3"], 0xA000_0408, true),
            (&["R2 = FEXT R1 BY 20:20"], 0xB40, true),
            (&["R2 = FDEP R1 BY 20:8"], 0x0810_0000, false),
            (&["R2 = R2 OR FDEP R1 BY 20:20"], 0x0810_0000, true),
        ] {
            let mut all = vec!["R1 = 0xB4000081", "R2 = 0"];
            all.extend_from_slice(code);
            let m = run(&all);
            assert_eq!(m.rf(2), want, "{code:?}");
            assert_eq!(m.astat.sv, sv, "{code:?}");
        }
    }

    /// A normal-word MODIFY of an address in long-word or short-word space
    /// is illegal too (Table 6-12); the board raises ILADI on one in
    /// short-word space (I4 = 0x19F818).  In normal-word space it steps a
    /// word, in byte space four bytes.
    #[test]
    fn a_normal_word_modify_in_long_or_short_word_space_faults() {
        for a in ["0x19F818", "0x48000"] {
            let code = [format!("I4 = {a}"), "M4 = 3".into(), "I4 = MODIFY (I4, M4) (NW)".into()];
            let refs: Vec<&str> = code.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program(&refs)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("ILADI")), "{a}");
        }
        let m = run(&["I4 = 0x90000", "M4 = 3", "I4 = MODIFY (I4, M4) (NW)"]);
        assert_eq!(m.i[4], 0x90003);
        let m = run(&["I4 = 0x240000", "M4 = 3", "I4 = MODIFY (I4, M4) (NW)"]);
        assert_eq!(m.i[4], 0x24000C);
    }

    /// SPORT4A, clocked inside, sends from its channel: the DMA reads
    /// ahead, so a stopping run of three words without SYNC is done with
    /// its last read, 340 + 18 j cycles from the start; with SYNC, a run of
    /// four once its last word has gone on to the SPORT, as the first word
    /// has gone out (its frame 340 cycles and FSDIV + 5 clocks from the
    /// start; board: 16 and 4 words at CLKDIV 7, FSDIV 44, done 40276 and
    /// 5883 cycles from the start).  An
    /// externally clocked receiver gets nothing.
    #[test]
    fn a_sport_transmits_from_its_channel_frame_by_frame() {
        let send = |n: &str, flow: &str| {
            run_for(&["I4 = 0x31023000", "R0 = 0x20000000", "DM (1, I4) = R0", n, "DM (3, I4) = R0", "R0 = 4",
                  "DM (4, I4) = R0", flow, "DM (2, I4) = R0", "I5 = 0x31002400", "R0 = 0x40007", "DM (1, I5) = R0",
                  "I6 = 0x31022000", "R5 = 0x20000100", "DM (1, I6) = R5", "R5 = 2", "DM (3, I6) = R5", "R5 = 4",
                  "DM (4, I6) = R5", "R5 = 0x1223", "DM (2, I6) = R5", "I7 = 0x31002000", "R5 = 0x010821F1",
                  "DM (0, I7) = R5", "R0 = 0x020075F1", "R1 = EMUCLK", "DM (0, I5) = R0", "R2 = 1",
                  "R3 = DM (12, I4)", "R3 = R3 AND R2", "IF EQ JUMP (PC, -2)", "R4 = EMUCLK", "R6 = DM (11, I6)",
                  "R7 = DM (11, I4)"], 100_000)
        };
        let m = send("R0 = 3", "R0 = 0x100221");
        let took = ((m.r[4] - m.r[1]) >> 8) as u64;
        assert!((340 + 36..340 + 36 + 120).contains(&took), "{took}");
        assert_eq!([(m.r[6] >> 8) as u32, (m.r[7] >> 8) as u32], [0x20000100, 0x2000000C]);
        let m = send("R0 = 4", "R0 = 0x100225");
        let clock = 8 * CCLK_PER_SCLK0;
        let took = ((m.r[4] - m.r[1]) >> 8) as u64;
        let due = 340 + (4 + 5) * clock + 32 * clock;
        assert!((due..due + 200).contains(&took), "{took}");
    }

    /// Without SYNC the DMA reads up to nineteen words ahead of the SPORT
    /// and keeps that lead, one more each frame (board: 64 words at
    /// CLKDIV 1, FSDIV 31, ADDR_CUR at 19 words by 690 cycles, the 20th
    /// read as the fourth word goes on to the SPORT, once the first is out).
    #[test]
    fn a_transmit_dma_reads_ahead_of_the_sport() {
        let at = |wait: &str| {
            run_for(&["I4 = 0x31023000", "R0 = 0x20000000", "DM (1, I4) = R0", "R0 = 64", "DM (3, I4) = R0", "R0 = 4",
                  "DM (4, I4) = R0", "R0 = 0x100221", "DM (2, I4) = R0", "I5 = 0x31002400", "R0 = 0x1F0001", "DM (1, I5) = R0",
                  "R0 = 0x020075F1", "DM (0, I5) = R0", wait, "NOP", "R7 = DM (11, I4)"], 100_000).r[7] >> 8
        };
        let words = |a: u64| (a - 0x2000_0000) / 4;
        assert_eq!(words(at("LCNTR = 800 , DO (PC, 1) UNTIL LCE")), 19);
        assert_eq!(words(at("LCNTR = 1600 , DO (PC, 1) UNTIL LCE")), 20);
    }

    /// SPORT0A, clocked from outside through the routing's reset values
    /// (clock pin buffer 3, frame sync 4, primary data 1), takes a word a
    /// frame from the bench's pins into its autobuffer ring, the first on
    /// the sync after its enable; with no clock driven it takes nothing.
    #[test]
    fn a_sport_receives_what_the_bench_drives() {
        let src = ["I4 = 0x31022000", "R0 = 0x20000100", "DM (1, I4) = R0", "R0 = 4", "DM (3, I4) = R0", "DM (4, I4) = R0",
                   "R0 = 0x1223", "DM (2, I4) = R0", "I5 = 0x31002000", "R0 = 0x000821F1", "DM (0, I5) = R0", "R9 = EMUCLK",
                   "LCNTR = 12000 , DO (PC, 1) UNTIL LCE", "NOP", "R1 = DM (11, I4)", "I6 = 0x20000100", "R2 = DM (0, I6)",
                   "R3 = DM (1, I6)", "R4 = DM (2, I6)", "R5 = DM (3, I6)"];
        let p = Box::leak(Box::new(program(&src)));
        let mut m = zeroed(p);
        m.set_bench(sport::Bench::parse("clock 0 3 40\nframe 0 4 3 32\ncount 0 1 100 1\n").unwrap());
        assert!(matches!(m.run(100_000), Stop::Halted));
        let w: Vec<u32> = (2..6).map(|k| (m.r[k] >> 8) as u32).collect();
        let first = ((m.r[9] >> 8) as u64).div_ceil(1280) as u32 + 100;
        assert!(w[0] >= first && w.windows(2).all(|p| p[1] == p[0] + 1 || p[1] + 3 == p[0]), "{w:?} {first}");
        assert!(((m.r[1] >> 8) as u32 - 0x20000100) % 4 == 0);
        let mut idle = zeroed(p);
        assert!(matches!(idle.run(100_000), Stop::Halted));
        assert_eq!((idle.r[1] >> 8) as u32, 0x20000100);
    }

    /// A transmit run that reports done without SYNC stops the run: the
    /// board's timing of it is not established (xtest/simcal_mb.py set
    /// 302).
    #[test]
    fn uart0_dma_done_without_sync_is_not_modelled() {
        let p = Box::leak(Box::new(program(&["I5 = 0x31026080", "R0 = 1", "DM (4, I5) = R0", "R0 = 0x100001", "DM (2, I5) = R0"])));
        let mut m = zeroed(p);
        assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("without SYNC")));
    }

    /// DMA21's ring takes what the host sends UART0, a byte a character
    /// time from the channel's enable.
    #[test]
    fn uart0_receives_into_its_ring() {
        let src = ["I4 = 0x31003000", "R0 = 0x301", "DM (1, I4) = R0", "R0 = 0x80000004", "DM (4, I4) = R0",
                   "I6 = 0x31026000", "R1 = 0x20000200", "DM (1, I6) = R1", "R1 = 8", "DM (3, I6) = R1", "R1 = 1",
                   "DM (4, I6) = R1", "R1 = 0x1003", "DM (2, I6) = R1", "R2 = DM (11, I6)",
                   "LCNTR = 1500 , DO (PC, 1) UNTIL LCE", "NOP", "R3 = DM (11, I6)", "I1 = 0x20000200",
                   "R4 = DM (I1, 1) (BW)", "R5 = DM (I1, 1) (BW)", "R6 = DM (I1, 1) (BW)"];
        let p = Box::leak(Box::new(program(&src)));
        let mut m = zeroed(p);
        m.set_uart_input(b"hi!".to_vec());
        assert!(matches!(m.run(100_000), Stop::Halted));
        let v = |k: usize| (m.r[k] >> 8) as u32;
        assert_eq!([v(2), v(3), v(4), v(5), v(6)], [0x20000200, 0x20000203, b'h'.into(), b'i'.into(), b'!'.into()]);
    }

    /// A session's byte waits for its cycle: the ones the host sends
    /// later are not in the ring yet.
    #[test]
    fn uart0_session_bytes_wait_for_their_cycle() {
        let src = ["I4 = 0x31003000", "R0 = 0x301", "DM (1, I4) = R0", "R0 = 0x80000004", "DM (4, I4) = R0",
                   "I6 = 0x31026000", "R1 = 0x20000200", "DM (1, I6) = R1", "R1 = 8", "DM (3, I6) = R1", "R1 = 1",
                   "DM (4, I6) = R1", "R1 = 0x1003", "DM (2, I6) = R1", "R2 = DM (11, I6)",
                   "LCNTR = 1500 , DO (PC, 1) UNTIL LCE", "NOP", "R3 = DM (11, I6)", "I1 = 0x20000200",
                   "R4 = DM (I1, 1) (BW)"];
        let p = Box::leak(Box::new(program(&src)));
        let mut m = zeroed(p);
        m.set_uart_session(vec![(0, b'h'), (1_000_000, b'i'), (1_000_000, b'!')]);
        assert!(matches!(m.run(100_000), Stop::Halted));
        let v = |k: usize| (m.r[k] >> 8) as u32;
        assert_eq!([v(2), v(3), v(4)], [0x20000200, 0x20000201, b'h'.into()]);
    }

    /// PORTA's data register reads its outputs and the bench's levels on
    /// the pins with their input buffers on; FER, DIR and INEN take their
    /// SET and CLR aliases.
    #[test]
    fn porta_reads_the_bench_levels() {
        let src = ["I4 = 0x31004000", "R0 = 0x300", "DM (1, I4) = R0", "R0 = 0x100", "DM (2, I4) = R0", "R1 = DM (0, I4)",
                   "R0 = 0x300", "DM (10, I4) = R0", "R0 = 0x1000", "DM (7, I4) = R0", "DM (4, I4) = R0", "R2 = DM (3, I4)"];
        let p = Box::leak(Box::new(program(&src)));
        let mut m = zeroed(p);
        m.set_bench(sport::Bench::parse("pin A 8 1\npin A 9 0\n").unwrap());
        assert!(matches!(m.run(1000), Stop::Halted));
        assert_eq!([(m.r[1] >> 8) as u32, (m.r[2] >> 8) as u32], [0x200, 0x1100]);
        let mut undriven = zeroed(p);
        assert!(matches!(undriven.run(1000), Stop::Fault(f) if f.contains("pin 8")));
    }

    /// The thermal monitor reads what the bench says, 25 degrees without
    /// a `tmu` line, and nothing until it is powered up.
    #[test]
    fn the_thermal_monitor_reads_the_bench_temperature() {
        let wait = "LCNTR = 60000 , DO (PC, 1) UNTIL LCE";
        let src = [
            "R0 = DM (0x31016804)", "R1 = 1", "DM (0x31016800) = R1", "R2 = DM (0x31016804)", wait, "NOP", wait, "NOP",
            "R3 = DM (0x31016804)", "R1 = 0", "DM (0x31016800) = R1", "R4 = DM (0x31016804)", "R1 = 1",
            "DM (0x31016800) = R1", "R5 = DM (0x31016804)",
        ];
        let p = Box::leak(Box::new(program(&src)));
        let mut m = zeroed(p);
        m.set_bench(sport::Bench::parse("tmu 5500\n").unwrap());
        assert!(matches!(m.run(1_000_000), Stop::Halted));
        // Nothing until the first conversion; off and on again, the last
        // reading until the next.
        assert_eq!([0, 2, 3, 4, 5].map(|i| (m.r[i] >> 8) as u32), [0, 0, 5500, 5500, 5500]);
        let mut plain = zeroed(p);
        assert!(matches!(plain.run(1_000_000), Stop::Halted));
        assert_eq!((plain.r[3] >> 8) as u32, 25 << 7);
        assert!(sport::Bench::parse("tmu 40000\n").is_err() && sport::Bench::parse("tmu\n").is_err());
        assert_eq!(sport::Bench::parse("tmu -640\n").unwrap().tmu, Some(0xFD80));
    }

    /// The HADC is ready 98400 cycles after its reset and power-down let go
    /// (board, 2026-12-04: 98479 cycles with a tight poll).
    #[test]
    fn the_hadc_comes_ready_after_its_power_up() {
        let wait = "LCNTR = 50000 , DO (PC, 1) UNTIL LCE";
        let m = run_for(&["R0 = DM (0x3101600C)", "R1 = 0x2001", "DM (0x31016000) = R1", "R2 = DM (0x3101600C)", wait, "NOP", wait, "NOP", "R3 = DM (0x3101600C)"], 1_000_000);
        assert_eq!([0, 2, 3].map(|i| m.r[i] >> 8), [0, 0, 1]);
    }

    /// A read of a register selsim does not model faults with its
    /// address, so a missing model stops a program instead of feeding it
    /// zeros; the plain configuration registers read back their writes.
    #[test]
    fn an_unmodelled_mmr_read_faults() {
        let p = Box::leak(Box::new(program(&["R0 = DM (0x31004010)"])));
        let mut m = zeroed(p);
        assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("0x31004010")));
        let m = run(&["R0 = DM (0x31004000)", "R1 = 0x40", "DM (0x31004000) = R1", "R2 = DM (0x31004000)"]);
        assert_eq!((m.r[0] >> 8, m.r[2] >> 8), (0, 0x40));
        let m = run(&["R0 = DM (0x30024)", "R1 = DM (0x3E000)", "R2 = 1", "R2 = DM (0x31089014)"]);
        assert_eq!((m.r[0], m.r[1], m.r[2]), (0, 0, 0));
    }

    /// A PM load from L1 in a counter loop of six costs a cycle a run, at
    /// any place and however many passes; last, on a run of one pass,
    /// nothing (set 314).
    #[test]
    fn a_pm_load_in_a_loop_misses_once_a_run() {
        let run = |k: Option<usize>, n: u32| {
            let mut v = vec!["I8 = 0x2C0100".to_string(), "M9 = 0".into(), "NOP".into(), "NOP".into(), "NOP".into(), "NOP".into(),
                             format!("LCNTR = {n} , DO (PC, 6) UNTIL LCE")];
            v.extend((0..6).map(|j| if Some(j) == k { "R0 = PM(I8, M9)".to_string() } else { "NOP".to_string() }));
            v.extend(["NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP"].map(String::from));
            cycles(&v.iter().map(String::as_str).collect::<Vec<_>>())
        };
        for n in 1..=3 {
            let none = run(None, n);
            for k in 0..6 {
                let want = if k == 5 && n == 1 { 0 } else { 1 };
                assert_eq!(run(Some(k), n), none + want, "place {k}, {n} passes");
            }
        }
    }

    /// A PM store in the last place of a single pass costs nothing, unless
    /// the pass has waited two cycles first: here two dual loads from one
    /// block (sets 317 and 318), the loop's top in step with the fetch.
    #[test]
    fn a_last_place_pm_store_after_two_waits_misses() {
        let run = |duals: usize, store: bool| {
            let mut src: Vec<String> = ["I8 = 0x2C0100", "I1 = 0x2C0200", "M9 = 0", "M0 = 0"].map(String::from).to_vec();
            let body: Vec<String> = (0..6)
                .map(|j| match j {
                    5 if store => "PM (I8, M9) = R0",
                    5 => "R5 = 0x12345678",
                    _ if j < duals => "R3 = DM (I1, M0), R4 = PM (I8, M9)",
                    _ => "R1 = 0x12345678",
                })
                .map(String::from)
                .collect();
            let do_len = laid_out_len("LCNTR = 1 , DO (PC, 30) UNTIL LCE");
            let ahead: u32 = src.iter().map(|s| laid_out_len(s)).sum::<u32>() + do_len;
            src.extend((0..(3 - ahead % 3) % 3).map(|_| "NOP".to_owned()));
            let rel = do_len + body[..5].iter().map(|s| laid_out_len(s)).sum::<u32>();
            src.push(format!("LCNTR = 1 , DO (PC, {rel}) UNTIL LCE"));
            src.extend(body);
            src.extend((0..8).map(|_| "NOP".to_owned()));
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_laid_out(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(run(1, true), run(1, false));
        assert_eq!(run(2, true), run(2, false) + 1);
    }

    /// That cycle leaves nothing in the conflict cache: the same loop run
    /// again for two passes misses on the store once more (set 331).
    #[test]
    fn a_waited_last_place_store_is_not_cached() {
        let run = |store: bool| {
            let pre: Vec<String> = ["I8 = 0x2C0100", "I1 = 0x2C0200", "M9 = 0", "M0 = 0", "R2 = 1", "R5 = 2"].map(String::from).to_vec();
            let body: Vec<String> = (0..6)
                .map(|j| match j {
                    5 if store => "PM (I8, M9) = R0",
                    5 => "R6 = 0x12345678",
                    0 | 1 => "R3 = DM (I1, M0), R4 = PM (I8, M9)",
                    _ => "R1 = 0x12345678",
                })
                .map(String::from)
                .collect();
            let do_len = laid_out_len("LCNTR = R2 , DO (PC, 30) UNTIL LCE");
            let ahead: u32 = pre.iter().map(|s| laid_out_len(s)).sum::<u32>() + do_len;
            let mut src = pre;
            src.extend((0..(3 - ahead % 3) % 3).map(|_| "NOP".to_owned()));
            src.push(format!("LCNTR = R2 , DO (PC, {}) UNTIL LCE", do_len + body[..5].iter().map(|s| laid_out_len(s)).sum::<u32>()));
            src.extend(body);
            let tail = ["R2 = R2 + 1", "COMP (R2, R5)"];
            let back = src.iter().rev().take(7).map(|s| laid_out_len(s)).sum::<u32>() + tail.iter().map(|s| laid_out_len(s)).sum::<u32>();
            src.extend(tail.map(String::from));
            src.push(format!("IF LE JUMP (PC, -{back})"));
            src.extend((0..8).map(|_| "NOP".to_owned()));
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_laid_out(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(run(true), run(false) + 2);
    }

    /// An instruction's length in a probe built by the xtest harness: as
    /// `laid_out_len`, but a PM load 48 bits, as selas leaves it there.
    fn probe_len(text: &str) -> u32 {
        if text.contains("PM (") { 3 } else { laid_out_len(text) }
    }

    /// The cycles of each pass of the loops a stamped probe runs: the
    /// EMUCLK values `src` stores through I0, as differences.
    fn stamp_intervals(src: &[String]) -> Vec<i64> {
        let mut all: Vec<String> = ["I0 = 0x2C0000", "M6 = 1", "I8 = 0x300000", "M13 = 0"].map(String::from).to_vec();
        all.extend(src.iter().cloned());
        all.extend((0..8).map(|_| "NOP".to_owned()));
        let all: Vec<&str> = all.iter().map(String::as_str).collect();
        let mut prog = program_laid_out(0x12_0000, &all);
        let mut old: Vec<(u32, Decoded)> = std::mem::take(&mut prog.code).into_iter().collect();
        old.sort_unstable_by_key(|e| e.0);
        let mut at = 0x12_0000;
        for (_, mut d) in old {
            d.len = probe_len(&d.text);
            let len = d.len;
            prog.code.insert(at, d);
            at += len;
        }
        let p = Box::leak(Box::new(prog));
        let mut m = zeroed(p);
        assert!(matches!(m.run(10000), Stop::Halted));
        // I0 is a byte address here: a stamp every four.
        let n = (m.i[0] - 0x2C0000) / 4;
        let v: Vec<i64> = (0..n).map(|k| i64::from(m.read32(0x2C0000 + 4 * k).unwrap())).collect();
        v.windows(2).map(|w| w[1] - w[0]).collect()
    }

    /// A loop costs in SIMD what it does out of it: PEy's half of an
    /// instruction does not count its wait into the first pass a second
    /// time (set 349: cctest_perf_oct_sections's filter loop, 56, 91, 126
    /// and 301 cycles at 1, 2, 3 and 8 passes in either mode on the board).
    #[test]
    fn a_wait_in_simd_counts_once_in_the_first_pass() {
        let run = |simd: bool| {
            let body = ["R0 = DM (0, I4)", "R4 = DM (I2, M0)", "F0 = F0 * F4", "F5 = F0 + F14 , R1 = DM (2, I4)", "F14 = F1 * F5", "NOP", "NOP", "NOP"];
            let mut v: Vec<String> = ["I4 = 0x2C0100", "I2 = 0x2C0200", "M0 = 2"].map(String::from).to_vec();
            v.extend((0..8).map(|_| "NOP".to_owned()));
            v.push(if simd { "BIT SET MODE1 0x200000" } else { "NOP" }.to_owned());
            v.extend(["R1 = R3", "I1 = I1", "R0 = PASS R3"].map(String::from));
            let len: u32 = body[..7].iter().map(|s| laid_out_len(s)).sum();
            v.push(format!("LCNTR = 2 , DO (PC, {}) UNTIL LCE", laid_out_len("LCNTR = 2 , DO (PC, 9) UNTIL LCE") + len));
            v.extend(body.map(String::from));
            v.push(if simd { "BIT CLR MODE1 0x200000" } else { "NOP" }.to_owned());
            v.extend(["NOP", "R0 = R1"].map(String::from));
            let v: Vec<&str> = v.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_laid_out(0x12_0000, &v)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(run(true), run(false));
    }

    /// A PM read whose fetch put off is the loop's top again pays its miss
    /// before the next pass starts, not five instructions on in it: from
    /// an empty cache two reads at places 7 and 9 of eleven cost their two
    /// cycles in the first pass and none in the second (set 341, pf_*:
    /// eight reads pay all eight in the first pass, where this had two of
    /// them in the second).
    #[test]
    fn a_put_off_fetch_of_the_top_is_paid_in_its_own_pass() {
        let mut body: Vec<String> = vec!["DM (I0, M6) = EMUCLK".to_owned()];
        body.extend((1..11).map(|j| if j == 7 || j == 9 { "R0 = PM (I8, M13)" } else { "NOP" }.to_owned()));
        let len: u32 = body[..10].iter().map(|s| probe_len(s)).sum();
        let do_len = laid_out_len("LCNTR = 4 , DO (PC, 30) UNTIL LCE");
        let mut src: Vec<String> = (0..12).map(|_| "NOP".to_owned()).collect();
        src.extend(["FLUSH CACHE".to_owned(), "NOP".to_owned(), format!("LCNTR = 4 , DO (PC, {}) UNTIL LCE", do_len + len)]);
        src.extend(body);
        src.push("DM (I0, M6) = EMUCLK".to_owned());
        let iv = stamp_intervals(&src);
        assert_eq!((iv[0], iv[1]), (iv[2] + 2, iv[2]), "{iv:?}");
    }

    /// The key of a PM access in a loop is the unit holding the short
    /// word before the instruction six on (set 342: a copy of the loop 0
    /// to 50 NOPs on evicts the first one's entries at the distances the
    /// board's does; with the instruction five on's unit 21 cycles off).
    #[test]
    fn a_loop_key_is_the_unit_before_the_instruction_six_on() {
        // A loop of twelve 16-bit NOPs from 0x120003 to 0x12000e.
        let src: Vec<&str> = std::iter::once("LCNTR = 4 , DO (PC, 14) UNTIL LCE").chain(std::iter::repeat_n("NOP", 12)).collect();
        let p = Box::leak(Box::new(program_laid_out(0x12_0000, &src)));
        let m = zeroed(p);
        let (start, end) = (0x12_0003, 0x12_000e);
        // From the first place the instruction six on is at 0x120009: the
        // word before it, 0x120008, is in the unit at 0x120006 on a grid
        // through 0x120000, at 0x120007 on one through 0x120001.
        assert_eq!(m.loop_unit(start, end, start, 0x12_0000), 0x12_0006);
        assert_eq!(m.loop_unit(start, end, start, 0x12_0001), 0x12_0007);
        // From the eighth place the instruction five on has gone back to
        // the top: the grid is the top's whatever the restart's, and the
        // word before the instruction six on (0x120004) is 0x120003.
        assert_eq!(m.loop_unit(start, end, 0x12_000a, 0x12_0001), 0x12_0003);
    }

    /// A loop body with a loop inside is one the fetch runs through in
    /// order only if the inner loop is (cctest_perf_adec_pairs17's inner
    /// loop of four against the csmith CRC loops' of fourteen).
    #[test]
    fn a_body_is_in_order_only_with_its_inner_loops() {
        let check = |inner: usize| {
            let mut src: Vec<String> = vec!["LCNTR = 2 , DO (PC, 30) UNTIL LCE".to_owned()];
            src.extend((0..4).map(|_| "R1 = 0x12345678".to_owned()));
            src.push(format!("LCNTR = 6 , DO (PC, {}) UNTIL LCE", laid_out_len("LCNTR = 6 , DO (PC, 3) UNTIL LCE") + inner as u32 - 1));
            src.extend((0..inner).map(|_| "NOP".to_owned()));
            src.extend((0..4).map(|_| "R1 = 0x12345678".to_owned()));
            let do_len = laid_out_len(&src[0]);
            let len: u32 = src[1..src.len() - 1].iter().map(|s| laid_out_len(s)).sum();
            src[0] = format!("LCNTR = 2 , DO (PC, {}) UNTIL LCE", do_len + len);
            let srcs: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_laid_out(0x12_0000, &srcs)));
            zeroed(p).body_in_order(0x12_0000 + do_len, 0x12_0000 + do_len + len)
        };
        assert!(check(8));
        assert!(!check(4));
    }

    /// Two loads in a row from the void past the boot ROM request four
    /// cycles apart, from one word or two; DMC0's void keeps the port's
    /// two (set 285).
    #[test]
    fn void_reads_past_the_boot_rom_go_four_cycles_apart() {
        // Cycles for 16 passes in the steady state: 32 passes less 16.
        let ld = |a: &str, x: &[&str]| {
            let run = |n: u32| {
                let lp = format!("LCNTR = {n} , DO (PC, {}) UNTIL LCE", x.len() + 4);
                let mut v = vec![format!("I4 = {a}"), "NOP".into(), "NOP".into(), "NOP".into(), "NOP".into(), lp];
                v.extend(x.iter().map(|s| s.to_string()));
                v.extend(["NOP", "NOP", "NOP", "NOP"].map(String::from));
                cycles(&v.iter().map(String::as_str).collect::<Vec<_>>())
            };
            run(32) - run(16)
        };
        let one = ld("0x20200000", &["R0 = DM(I4, M5)"]);
        assert_eq!(ld("0x20200000", &["R0 = DM(I4, M5)", "R5 = DM(4, I4)"]), one + 16 * 4);
        assert_eq!(ld("0x20200000", &["R0 = DM(I4, M5)", "R5 = DM(0, I4)"]), one + 16 * 4);
        let dmc = ld("0x120DC3D0", &["R0 = DM(I4, M5)"]);
        assert_eq!(ld("0x120DC3D0", &["R0 = DM(I4, M5)", "R5 = DM(1, I4)"]), dmc + 16 * 2);
    }

    /// A load from a void of the system space costs by where it is, one
    /// or two in a row (`VOID_TIMES`, set 402), and one from the page of
    /// the MMR window that hangs the board stops the run.
    #[test]
    fn a_void_load_costs_by_its_region() {
        let ld = |a: u32, x: &[&str]| {
            let run = |n: u32| {
                let lp = format!("LCNTR = {n} , DO (PC, {}) UNTIL LCE", x.len() + 4);
                let mut v = vec![format!("I4 = 0x{a:08X}"), "NOP".into(), "NOP".into(), "NOP".into(), "NOP".into(), lp];
                v.extend(x.iter().map(|s| s.to_string()));
                v.extend(["NOP", "NOP", "NOP", "NOP"].map(String::from));
                cycles(&v.iter().map(String::as_str).collect::<Vec<_>>())
            };
            (run(32) - run(16)) as f64 / 16.0
        };
        let one = |a: u32| ld(a, &["R0 = DM(I4, M5)"]) - ld(0x002C_0100, &["R0 = DM(I4, M5)"]);
        let two = |a: u32| ld(a, &["R0 = DM(I4, M5)", "R5 = DM(4, I4)"]) - ld(0x002C_0100, &["R0 = DM(I4, M5)"]);
        // The board's costs a pass, EMUCLK over 32 passes against 16, each
        // loop after a load from 0x20200000 (set 402).
        for (a, board) in [(0x2020_0000u32, 6.94), (0x2400_0000, 110.31), (0x2400_04FC, 110.31), (0x2400_0500, 42.81),
                           (0x2400_2000, 6.94), (0x2800_0000, 26.94), (0x2840_0000, 8.94), (0x3000_0000, 815.19),
                           (0x3005_D000, 1234.69), (0x3010_0000, 36.94), (0x3110_B004, 74.56), (0x3110_B008, 52.94),
                           (0x3120_0000, 12.94), (0x4000_0000, 118.81), (0x5000_0000, 6.94), (0xC000_0000, 6.94),
                           (0x0900_0000, 110.31), (0x0C00_0000, 815.19), (0x0100_0000, 118.81)] {
            let sim = one(a);
            assert!((sim - board).abs() <= 1.0, "0x{a:08x}: {sim} against the board's {board}");
        }
        for (a, board) in [(0x2020_0000u32, 11.0), (0x2400_0000, 161.25), (0x2400_0800, 67.75), (0x2800_0000, 55.0),
                           (0x3030_0000, 35.0), (0x3120_0000, 27.0), (0x4000_0000, 152.75)] {
            let sim = two(a);
            assert!((sim - board).abs() <= 1.5, "two at 0x{a:08x}: {sim} against the board's {board}");
        }
        for a in [0x3107_2000u32, 0x3107_2FFC] {
            let line = format!("I4 = 0x{a:08X}");
            let p = Box::leak(Box::new(program(&[&line, "R0 = DM(I4, M5)"])));
            let mut m = zeroed(p);
            assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("hangs the board")), "0x{a:08x}");
        }
    }

    /// A load from a void of the private space conflicts with a fetch from
    /// the L1 block its address selects, as one from that block's memory
    /// does, and costs nothing more (set 402: code in blocks 0, 1 and 3).
    #[test]
    fn a_void_load_of_the_private_space_takes_its_block() {
        let cyc = |code: u32, a: &str| {
            let src = [&format!("I4 = {a}") as &str, "NOP", "NOP", "NOP", "NOP", "LCNTR = 16 , DO (PC, 5) UNTIL LCE",
                       "R0 = DM(I4, M5)", "NOP", "NOP", "NOP", "NOP"];
            let p = Box::leak(Box::new(program_at(code, &src)));
            let mut m = zeroed(p);
            assert_eq!(m.run(10_000), Stop::Halted);
            m.cycles
        };
        let blocks = [("0x00240100", 0u32), ("0x002C0100", 1), ("0x00380100", 3), ("0x00200000", 0), ("0x00080000", 0),
                      ("0x00100000", 0), ("0x00040000", 0), ("0x00280000", 1), ("0x002A0000", 1),
                      ("0x000A0000", 1), ("0x00140000", 1), ("0x000F0000", 3), ("0x001D0000", 3), ("0x003A0000", 3),
                      ("0x000C8000", 2), ("0x00190000", 2)];
        for (code, cb) in [(0x12_0000u32, 0u32), (0x16_0000, 1), (0x1C_0000, 3)] {
            let base = cyc(code, "0x002C0100") - if cb == 1 { 16 } else { 0 };
            for &(a, b) in &blocks {
                assert_eq!(cyc(code, a), base + if b == cb { 16 } else { 0 }, "code in block {cb}, load from {a}");
            }
        }
    }

    /// A normal-word address in the system MMR window reads and writes the
    /// register at its byte address, as on the board; a page of the window
    /// that holds no register reads 0.
    #[test]
    fn a_normal_word_alias_of_an_mmr_is_the_register() {
        let m = run(&["R1 = 0x5", "DM (0x0C405A09) = R1", "R2 = DM (0x31016824)", "R3 = DM (0x0C405A09)"]);
        assert_eq!((m.r[2] >> 8, m.r[3] >> 8), (5, 5));
        let m = run(&["R0 = 1", "R0 = DM (0x30000000)", "R1 = 1", "R1 = DM (0x0E000000)"]);
        assert_eq!((m.r[0], m.r[1]), (0, 0));
    }

    /// Where the part has no memory a load gives 0 and a store is lost;
    /// normal-word 0x08000000 up is L2; blocks 2 and 3 repeat every 128 KB;
    /// SPI2/OSPI0's window and a store to DMC0's hang the board
    /// (see `phys`).
    #[test]
    fn the_memory_map_outside_the_documented_blocks() {
        let m = run(&["I4 = 0x120DC3D0", "R0 = 1", "R0 = DM(I4, M5)", "I4 = 0x20200000", "R1 = 0x55", "DM(I4, M5) = R1",
                      "R1 = 1", "R1 = DM(I4, M5)", "I4 = 0xC0000000", "DM(I4, M5) = R1", "I4 = 0x7FFFFFFC", "DM(I4, M5) = R1",
                      "I4 = 0x88370F40", "R2 = 1", "R2 = DM(I4, M5)"]);
        assert_eq!((m.r[0], m.r[1], m.r[2]), (0, 0, 0));
        let m = run(&["I4 = 0x20000400", "R0 = 0x1234", "DM(I4, M5) = R0", "I4 = 0x08000100", "R1 = DM(I4, M5)",
                      "I4 = 0x00300010", "DM(I4, M5) = R0", "I4 = 0x00360010", "R2 = DM(I4, M5)"]);
        assert_eq!((m.r[1] >> 8, m.r[2] >> 8), (0x1234, 0x1234));
        for hang in [&["I4 = 0x04000000", "R0 = DM(I4, M5)"][..], &["I4 = 0x60000000", "R0 = DM(I4, M5)"],
                     &["I4 = 0x10000000", "DM(I4, M5) = R0"], &["I4 = 0x80000000", "DM(I4, M5) = R0"],
                     &["I4 = 0xBFFFFFFC", "DM(I4, M5) = R0"]] {
            let p = Box::leak(Box::new(program(hang)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("the board hangs")));
        }
    }

    /// L1 blocks 0 and 1 end at 192 KB of their 256 KB windows: a store
    /// past the end is lost and the run goes on, a load there stops it
    /// (by byte address and by the normal word that reaches it), and the
    /// last word of each block is memory.
    #[test]
    fn blocks_0_and_1_end_at_192_kb() {
        let m = run(&["I4 = 0x0026FFFC", "R0 = 0x1234", "DM(I4, M5) = R0", "R1 = DM(I4, M5)", "I4 = 0x002EFFFC",
                      "DM(I4, M5) = R0", "R2 = DM(I4, M5)", "I4 = 0x00270000", "DM(I4, M5) = R0", "I4 = 0x002FFFFC",
                      "DM(I4, M5) = R0"]);
        assert_eq!((m.r[1] >> 8, m.r[2] >> 8), (0x1234, 0x1234));
        for a in ["0x00270000", "0x0027FFFC", "0x002F0000", "0x002FFFFC", "0x0009C000"] {
            let line = format!("I4 = {a}");
            let p = Box::leak(Box::new(program(&[&line, "R0 = DM(I4, M5)"])));
            let mut m = zeroed(p);
            assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("192 KB")), "{a}");
        }
    }

    /// W2B and B2W convert by the board's map (set 303); with no
    /// equivalent the register keeps its value and ILADI stops the run,
    /// or with IMASK masking it is latched in IRPTL.  B2W or W2B of a B
    /// register leaves I alone.
    #[test]
    fn w2b_and_b2w_convert_as_the_board_does() {
        let w2b = [(0x00090000u32, 0x00240000u32), (0x00080000, 0x00200000), (0x000FFFFF, 0x003FFFFC), (0x00200000, 0x00200000),
                   (0x00400000, 0x81000000), (0x00FFFFFF, 0x83FFFFFC), (0x01000000, 0x40000000), (0x01FFFFFF, 0x43FFFFFC),
                   (0x02000000, 0x50000000), (0x03FFFFFF, 0x57FFFFFC), (0x04000000, 0x60000000), (0x07FFFFFF, 0x6FFFFFFC),
                   (0x08000000, 0x20000000), (0x0FFFFFFF, 0x3FFFFFFC), (0x10000000, 0x80000000), (0x17FFFFFF, 0x9FFFFFFC),
                   (0x18000000, 0xC0000000), (0x1FFFFFFF, 0xDFFFFFFC), (0x20200000, 0x20200000)];
        let b2w = [(0x00240000u32, 0x00090000u32), (0x00200000, 0x00080000), (0x20000001, 0x08000000), (0x3FFFFFFC, 0x0FFFFFFF),
                   (0x43FFFFFC, 0x01FFFFFF), (0x50000000, 0x02000000), (0x6FFFFFFC, 0x07FFFFFF), (0x80000000, 0x10000000),
                   (0x9FFFFFFC, 0x17FFFFFF), (0xC0000000, 0x18000000), (0xDFFFFFFC, 0x1FFFFFFF), (0x00400000, 0x00400000),
                   (0x01000000, 0x01000000)];
        for (op, pairs) in [("W2B", &w2b[..]), ("B2W", &b2w[..])] {
            for &(a, b) in pairs {
                let m = run(&[&format!("I4 = 0x{a:08X}"), &format!("I12 = 0x{a:08X}"), &format!("I4 = {op}(I4)"),
                              &format!("I10 = {op}(I12)")]);
                assert_eq!((m.i[4], m.i[10]), (b, b), "{op} 0x{a:08x}");
            }
        }
        let m = run(&["B4 = 0x00090000", "B4 = W2B(B4)", "I2 = 0x00090000", "R1 = 1", "R1 = R1 + R1, I2 = W2B(I2)"]);
        assert_eq!((m.b[4], m.i[4], m.i[2], m.r[1] >> 8), (0x00240000, 0x00090000, 0x00240000, 2));
        for (op, a) in [("W2B", 0x00040000u32), ("W2B", 0x00100000), ("B2W", 0x00100000), ("B2W", 0xA0000000),
                        ("B2W", 0x44000000), ("B2W", 0xE0000000)] {
            let p = Box::leak(Box::new(program(&[&format!("I4 = 0x{a:08X}"), &format!("I4 = {op}(I4)")])));
            let mut m = zeroed(p);
            assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("ILADI")), "{op} 0x{a:08x}");
            let m = run(&["BIT CLR IMASK 0x100", &format!("I4 = 0x{a:08X}"), &format!("I4 = {op}(I4)"), "R0 = IRPTL"]);
            assert_eq!((m.i[4], m.r[0] >> 8), (a, 0x100), "{op} 0x{a:08x}");
        }
    }

    /// A store into DMC0's window hangs the board through every address
    /// that reaches it: normal word 0x00400000 to 0x00FFFFFF and 0x10000000
    /// to 0x17FFFFFF, and byte 0x80000000 up, by DM or PM, a word, a long
    /// word, a short word or a byte; normal word 0x01000000, past the
    /// first range, is byte 0x40000000, where a store is lost.  A load
    /// through any of them gives 0, costing what the same kind of load
    /// through the byte address does (2026-12-05, one store a run; 256
    /// loads a run of each kind, the same ticks as selsim).
    #[test]
    fn a_store_reaching_dmc0s_window_by_any_address_hangs() {
        for (a, op) in [(0x00400000u32, "DM(0x0, I4) = R0"), (0x00596600, "DM(0x0, I4) = R0"), (0x00FFFFFF, "DM(0x0, I4) = R0"),
                        (0x00596600, "DM(0x0, I4) = R0 (LW)"), (0x00596600, "PM(0x0, I12) = R0"), (0x120DC3D0, "PM(0x0, I12) = R0"),
                        (0x120DC3D0, "DM(0x0, I4) = R0 (LW)"), (0x81659800, "DM(0x0, I4) = R0 (BW)"),
                        (0x81659800, "DM(0x0, I4) = R0 (SW)"), (0x81659800, "DM(0x0, I4) = R0 (LW)"),
                        (0x81659800, "PM(0x0, I12) = R0")] {
            let p = Box::leak(Box::new(program(&[&format!("I4 = 0x{a:08X}"), &format!("I12 = 0x{a:08X}"), "NOP", "NOP", "NOP",
                                                  "NOP", op])));
            let mut m = zeroed(p);
            assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("the board hangs")), "{op} at 0x{a:08x}");
        }
        let m = run(&["I4 = 0x01000000", "R0 = 1", "DM(0x0, I4) = R0", "R1 = 1", "R1 = DM(0x0, I4)"]);
        assert_eq!(m.r[1], 0);
        let ld = |a: u32, op: &str| {
            cycles(&[&format!("I4 = 0x{a:08X}"), &format!("I12 = 0x{a:08X}"), "R0 = 1", "NOP", "NOP", "NOP", "NOP",
                     "LCNTR = 16 , DO (PC, 5) UNTIL LCE", op, "NOP", "NOP", "NOP", "NOP"])
        };
        for op in ["R0 = DM(0x0, I4)", "R0 = PM(0x0, I12)", "R0 = DM(0x0, I4) (LW)", "R0 = DM(0x0, I4) (BW)",
                   "R0 = DM(0x0, I4) (SW)"] {
            let byte = ld(0x81659800, op);
            let words: &[u32] = if op.contains('W') && !op.contains("LW") { &[] } else { &[0x00596600, 0x120DC3D0] };
            for &a in words {
                assert_eq!(ld(a, op), byte, "{op} at 0x{a:08x}");
            }
        }
        for (a, op) in [(0x00596600u32, "R0 = DM(0x0, I4)"), (0x00596600, "R0 = PM(0x0, I12)"), (0x00596600, "R0 = DM(0x0, I4) (LW)"),
                        (0x81659800, "R0 = DM(0x0, I4) (BW)"), (0x81659800, "R0 = DM(0x0, I4) (SW)"),
                        (0x81659800, "R0 = PM(0x0, I12)"), (0x120DC3D0, "R0 = PM(0x0, I12)")] {
            let m = run(&[&format!("I4 = 0x{a:08X}"), &format!("I12 = 0x{a:08X}"), "R0 = 1", "R1 = 1", op]);
            assert_eq!((m.r[0], m.r[1] & if op.contains("LW") { !0 } else { 0 }), (0, 0), "{op} at 0x{a:08x}");
        }
    }

    /// A load through a normal-word address costs what one through its
    /// byte address does: DMC0's window from normal word 0x00400000 up
    /// and 0x10000000 up and from byte 0x80000000 alike (set 286: normal
    /// word 0x00800000 and byte 0x80000000 43 SCLK ticks as DMC0's
    /// normal-word window).
    #[test]
    fn a_load_from_nothing_costs_by_its_byte_address() {
        let ld = |a: u32| {
            cycles(&[&format!("I4 = 0x{a:08X}"), "NOP", "NOP", "NOP", "NOP", "LCNTR = 16 , DO (PC, 5) UNTIL LCE",
                     "R0 = DM(I4, M5)", "NOP", "NOP", "NOP", "NOP"])
        };
        let dmc = ld(0x120DC3D0);
        assert!(dmc > ld(0x20200000));
        for a in [0x00800000u32, 0x00400000, 0x80000000, 0x82000000, 0xA0000000] {
            assert_eq!(ld(a), dmc, "0x{a:08x}");
        }
        assert_eq!(ld(0x0B000000), ld(0x2C000000));
        assert_eq!(ld(0x01000000), ld(0x40000000));
        assert_eq!(ld(0x0C000000), ld(0x30000000));
    }

    /// Taken branches lose six cycles unconditional, eleven conditional,
    /// two fewer delayed (table 4-4, without BTB); one not taken loses
    /// only its wait for the flags (five, set just before).  Corpus
    /// median |board/sim - 1| (xtest/simcal.py, train / held-out):
    /// 0.763 / 0.753 without, 0.553 / 0.557 with.
    #[test]
    fn a_taken_branch_flushes_the_pipeline() {
        assert_eq!(cycles(&["JUMP (PC, 2)", "NOP", "NOP"]), 1 + 6 + 1 + 1);
        assert_eq!(cycles(&["JUMP (PC, 4) (DB)", "NOP", "NOP", "NOP", "NOP"]), 1 + 4 + 2 + 1 + 1);
        assert_eq!(cycles(&["R0 = R0 - R0", "IF EQ JUMP (PC, 2)", "NOP", "NOP"]), 2 + 11 + 1 + 1);
        assert_eq!(cycles(&["R0 = R0 - R0", "IF EQ JUMP (PC, 4) (DB)", "NOP", "NOP", "NOP", "NOP"]), 2 + 9 + 2 + 1 + 1);
        assert_eq!(cycles(&["R0 = 1", "R0 = PASS R0", "IF EQ JUMP (PC, 2)", "NOP", "NOP"]), 5 + 5 + 1);
    }

    /// An I register loaded from memory stalls the next address four
    /// cycles, less one per instruction between (table 4-38); loaded with
    /// an immediate it does not stall. The numbers include the CJUMP and
    /// RFRAME stalls below. Corpus median |board/sim - 1| (xtest/simcal.py,
    /// train / held-out): 0.553 / 0.557 without, 0.498 / 0.498 with.
    #[test]
    fn a_dag_register_load_stalls_its_use() {
        let setup = ["I1 = 0x2C0000", "R0 = 0x2C0000", "DM(I1, M5) = R0", "M5 = 0"];
        let with = |tail: &[&str]| {
            let mut v: Vec<&str> = setup.to_vec();
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let base = with(&["R2 = DM(I1, M5)", "R1 = DM(I1, M5)"]);
        assert_eq!(with(&["I0 = DM(I1, M5)", "R1 = DM(I0, M5)"]), base + 4);
        assert_eq!(with(&["I0 = DM(I1, M5)", "NOP", "R1 = DM(I0, M5)"]), base + 1 + 3);
        assert_eq!(with(&["I0 = DM(I1, M5)", "NOP", "NOP", "NOP", "NOP", "R1 = DM(I0, M5)"]), base + 4);
        assert_eq!(with(&["I0 = 0x2C0000", "R1 = DM(I0, M5)"]), base);
    }

    /// An L2 read waits for its data, 22 cycles after a request issued
    /// three instructions before it; reads within four instructions share
    /// the wait; a read after an L2 write waits for the write. With the
    /// write test below. Corpus median |board/sim - 1| (xtest/simcal.py,
    /// train / held-out): 0.149 / 0.166 without, 0.051 / 0.048 with.
    #[test]
    fn an_l2_read_waits_for_its_data() {
        let with = |tail: &[&str]| {
            let mut v = vec!["I0 = 0x20000000", "R0 = 1", "NOP", "NOP", "NOP"];
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let base = with(&["R1 = R0", "NOP"]);
        let one = with(&["R1 = DM(I0, M5)", "NOP"]) - base;
        assert!((19..=20).contains(&one), "{one}");
        let two = with(&["R1 = DM(I0, M5)", "R2 = DM(I0, M5)"]) - base;
        assert!(two <= one + 1, "{two}");
        // The write's data are in L2 22 cycles after the store, the read's
        // 22 after its request (xtest/simcal_mb.py set 69, raw_same_k0).
        let after_write = with(&["DM(I0, M5) = R0", "R1 = DM(I0, M5)"]) - base;
        assert!((22 + 22 - 4..=22 + 22).contains(&after_write), "{after_write}");
    }

    /// A DAG stall holds back an L2 read's request, so the two waits add up
    /// instead of overlapping. Corpus median |board/sim - 1|
    /// (xtest/simcal.py, train / held-out): 0.036 / 0.035 without, 0.027 /
    /// 0.027 with.
    #[test]
    fn a_dag_stall_delays_an_l2_read() {
        let with = |set_i4: &str| {
            cycles(&["R3 = 0x20000000", "NOP", "NOP", "NOP", set_i4, "R1 = DM(I4, M5)"])
        };
        assert_eq!(with("I4 = R3"), with("I4 = 0x20000000") + 4);
    }

    /// A store whose I register waits for a value an L2 load brought
    /// holds the next L2 load's request until the store's address forms
    /// (xtest/simcal_mb.py set 281).
    #[test]
    fn a_store_held_for_its_i_register_holds_the_next_l2_request() {
        let with = |store: &str| {
            cycles(&["M5 = 0", "I2 = 0x20000000", "I4 = 0x20000040", "R1 = 0x20000080", "DM(I2, M5) = R1", "NOP", "NOP", "NOP",
                     "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP",
                     "NOP", "NOP", "NOP", "NOP", "R0 = DM(I2, M5)", "R0 = R0 + R3", "I1 = R0", store, "R3 = DM(I4, M5)", "R2 = R3"])
        };
        let (held, free) = (with("DM(0x0, I1) = R1"), with("NOP"));
        assert!(held >= free + 4, "{held} {free}");
    }

    /// A PM load from L2 requests three stages early after a DM access,
    /// one where only a PM access went before (xtest/simcal_mb.py sets
    /// 270 to 272).
    #[test]
    fn a_pm_load_from_l2_requests_late_after_a_pm_access_to_l1() {
        let with = |before: &str| {
            cycles(&["I0 = 0x2C0000", "I8 = 0x2C0010", "I10 = 0x20000000", "M5 = 0", "M13 = 0", "NOP", "NOP", "NOP", "NOP",
                     "NOP", before, "NOP", "NOP", "NOP", "NOP", "R1 = PM(I10, M13)", "R2 = R1"])
        };
        assert_eq!(with("R0 = PM(I8, M13)"), with("R0 = DM(I0, M5)") + 2);
    }

    /// A wait for a compute's operands holds an L2 read behind it at its
    /// request as a fetch conflict does: three instructions after an L2
    /// load, with a product and a sum reading it between, the read no
    /// longer overlaps the load (xtest/simcal_mb.py set 274).
    #[test]
    fn a_compute_wait_holds_back_an_l2_request() {
        let with = |sum: &str| {
            cycles(&["I4 = 0x20000000", "I0 = 0x20000100", "M5 = 0", "NOP", "NOP", "NOP", "NOP", "NOP", "R5 = DM(I4, M5)",
                     "F12 = F0 * F5", sum, "R1 = DM(I0, M5)", "R2 = R1"])
        };
        let (waits, free) = (with("F9 = F9 + F12"), with("F9 = F9 + F1"));
        assert!(waits >= free + 20, "{waits} {free}");
    }

    /// The compute beside an L2 read waiting for its operands holds the
    /// read's request back as an instruction more would: a loop of the
    /// read's add on a product and the multiply takes what a loop an
    /// instruction longer does (xtest/simcal_mb.py set 369: 13 and 24
    /// cycles a pass for bodies of 2 and 3, 12 and 13 without the wait).
    #[test]
    fn a_compute_wait_beside_an_l2_read_holds_its_request() {
        let per_pass = |reads: &str, gap: usize| {
            let run = |n: u32| {
                let mut src: Vec<String> = ["I3 = 0x20000000", "M6 = 1", "R0 = 0", "R1 = 0", "R3 = 3", "R5 = 5"].map(String::from).to_vec();
                src.extend((0..4).map(|_| "NOP".to_owned()));
                let body: Vec<String> = std::iter::once(format!("R0 = R0 + {reads} , R4 = DM (I3, M6)"))
                    .chain((0..gap).map(|_| "NOP".to_owned()))
                    .chain(std::iter::once("R1 = R5 * R3 (SSI)".to_owned()))
                    .collect();
                let len: u32 = body[..body.len() - 1].iter().map(|s| laid_out_len(s)).sum();
                src.push(format!("LCNTR = {n} , DO (PC, {}) UNTIL LCE", laid_out_len("LCNTR = 8 , DO (PC, 9) UNTIL LCE") + len));
                src.extend(body);
                src.extend((0..4).map(|_| "NOP".to_owned()));
                let src: Vec<&str> = src.iter().map(String::as_str).collect();
                let p = Box::leak(Box::new(program_laid_out(0x12_0000, &src)));
                let mut m = zeroed(p);
                assert!(matches!(m.run(100_000), Stop::Halted));
                m.cycles
            };
            (run(256) - run(64)) / 192
        };
        assert_eq!((per_pass("R5", 0), per_pass("R5", 1)), (12, 13));
        assert_eq!((per_pass("R1", 0), per_pass("R1", 1)), (13, 24));
    }

    /// The first L2 instruction after a jump from L1 refills in 14 cycles,
    /// not the 31 of a jump within L2 (xtest/simcal_mb.py set 392: 32 or 33
    /// cycles stamp to stamp into L2 from L1, 47 to 70 within L2).
    #[test]
    fn a_jump_from_l1_into_l2_refills_sooner() {
        let to = |target: u32| {
            let jump = format!("I12 = {target:#x}");
            let mut p = program_at(0x12_0000, &["M13 = 0", jump.as_str(), "NOP", "NOP", "JUMP (M13, I12)"]);
            p.code.remove(&0x12_0005);
            p.code.extend(program_at(target, &[]).code);
            let p = Box::leak(Box::new(p));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        // The IDLE there, fetched from L2: a refill of 14 and its own 7.
        assert_eq!(to(0xb8_0100) - to(0x12_0100), 21);
    }

    /// A jump loop whose PM store comes two instructions before its JUMP
    /// misses the conflict cache every pass from an empty cache, its own
    /// entry being for the fetch the jump flushed, and hits every pass when
    /// the set of that fetch is full (`step`); four instructions before
    /// the jump the store's own entry serves it after the first pass
    /// (xtest/simcal_mb.py sets 385 and 389; cctest_gcc_dgt_pr110702).
    #[test]
    fn a_pm_access_just_before_a_loops_jump_needs_a_full_set() {
        let run = |store: &str, gap: usize, seed: bool| {
            let mut src = vec!["R3 = 0", "R8 = 40", "R9 = 1", "R4 = 0", "I12 = 0x2c0000", "I4 = 0x2c0100", "M13 = 0", "M5 = 0", "NOP", "NOP"];
            let top = 0x12_0000 + src.len() as u32;
            let (out, back) = (format!("IF GT JUMP (PC, {})", 4 + gap), format!("JUMP (PC, -{})", 4 + gap));
            src.extend(["COMP (R3, R8)", out.as_str(), store]);
            src.extend(std::iter::repeat_n("NOP", gap));
            src.extend(["R3 = PASS R3", back.as_str()]);
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            if seed {
                for (k, set) in m.conflict_cache.sets.iter_mut().enumerate() {
                    *set = [Some(top & !15 ^ 0x3_0000 | k as u32), Some(top & !15 ^ 0x5_0000 | k as u32)];
                }
            }
            assert!(matches!(m.run(10_000), Stop::Halted));
            m.cycles
        };
        let pm = "R3 = R3 + R9, PM (I12, M13) = R4";
        let dm = "R3 = R3 + R9, DM (I4, M5) = R4";
        // 41 stores, each missing at the restart it caused, the last
        // before the exit too (`step`); with both ways of every set
        // filled from elsewhere they hit.
        assert_eq!(run(pm, 0, false) - run(dm, 0, false), 41);
        assert!(run(pm, 0, true) - run(dm, 0, true) <= 1);
        assert!(run(pm, 2, false) - run(dm, 2, false) <= 2);
    }

    /// A read of an L2 word waits 4 cycles longer after a byte store to it
    /// than after a word store, and 6 more for each further byte store in
    /// line (xtest/simcal_mb.py set 376: 4, 10 and 22 for 1, 2 and 4).
    #[test]
    fn a_read_after_byte_stores_to_its_l2_word_waits_for_each() {
        let with = |stores: &[&str]| {
            let mut src = vec!["I4 = 0x20000000", "M5 = 0", "R1 = 0", "NOP", "NOP", "NOP", "NOP"];
            src.extend_from_slice(stores);
            src.extend_from_slice(&["R0 = DM (0x0, I4)", "R2 = R0"]);
            cycles(&src)
        };
        let word = with(&["DM (0x0, I4) = R1"]);
        let b1 = with(&["DM (0x0, I4) = R1 (BW)"]);
        let b2 = with(&["DM (0x0, I4) = R1 (BW)", "DM (0x1, I4) = R1 (BW)"]);
        let b4 = with(&["DM (0x0, I4) = R1 (BW)", "DM (0x1, I4) = R1 (BW)", "DM (0x2, I4) = R1 (BW)", "DM (0x3, I4) = R1 (BW)"]);
        assert_eq!((b1 - word, b2 - word, b4 - word), (4, 10, 22));
        // A byte load of another byte of the word does not wait (set 380).
        let other = |load: &str| {
            cycles(&["I4 = 0x20000000", "M5 = 0", "R1 = 0", "NOP", "NOP", "NOP", "NOP", "DM (0x1, I4) = R1 (BW)", load, "R2 = R0"])
        };
        assert_eq!(other("R0 = DM (0x0, I4) (BW)"), other("R0 = DM (0x4, I4) (BW)"));
        assert!(other("R0 = DM (0x1, I4) (BW)") > other("R0 = DM (0x0, I4) (BW)") + 20);
    }

    /// A whole word read from L2 at a byte address off a word's first byte
    /// requests later, the more so from an odd byte (xtest/simcal_mb.py
    /// set 279).
    #[test]
    fn an_unaligned_l2_word_read_requests_later() {
        let at = |a: &str| cycles(&["I1 = 0x20000000", "I2 = 0x20000002", "I3 = 0x20000001", "M5 = 0", "NOP", "NOP", "NOP",
                                    "NOP", &format!("R0 = DM(I{a}, M5)"), "R1 = R0"]);
        assert_eq!([at("2") - at("1"), at("3") - at("1")], [2, 6]);
    }

    /// An indirect jump right after a load of its I register takes a
    /// cycle more when a PM store came just before the load, and not with
    /// an instruction between the load and the jump (llvm-bench stanford
    /// towers' Push returning, timed on the board).
    #[test]
    fn a_jump_through_an_i_register_loaded_after_a_pm_store_waits() {
        let run = |store: &str, gap: bool| {
            let mut v: Vec<String> = ["I4 = 0x2C0000", "I13 = 0x2C0010", "M5 = 0", "M13 = 0", "", "DM(I4, M5) = R0"]
                .map(String::from)
                .to_vec();
            v.extend(std::iter::repeat_n("NOP".to_string(), 6));
            v.extend([store, "I12 = DM(I4, M5)"].map(String::from));
            if gap {
                v.push("NOP".into());
            }
            v.extend(["JUMP (M13, I12) (DB)", "NOP", "NOP", "NOP"].map(String::from));
            v[4] = format!("R0 = 0x{:x}", 0x100 + v.len());
            v.push("NOP".into());
            let lines: Vec<&str> = v.iter().map(String::as_str).collect();
            cycles(&lines)
        };
        let pm = |gap| run("PM(I13, M13) = R1", gap) as i64 - run("DM(0x4, I4) = R1", gap) as i64;
        assert_eq!(pm(false), pm(true) + 1);
    }

    /// A store that waited for its I4 holds the L2 read behind it until a
    /// cycle after it formed its address: with `I4 = R3` just before the
    /// store the read's data come 4 cycles later than with I4 written long
    /// before, at either phase of the system clock (xtest/simcal_mb.py set
    /// 138, wrd_reg_st_* against wrd_far_st_*).
    #[test]
    fn a_read_after_a_held_store_forms_its_address_after_it() {
        let run = |nops: usize, late: bool| {
            let mut v = vec!["R3 = 0x20000000", "M5 = 0", if late { "NOP" } else { "I4 = R3" }];
            v.extend(std::iter::repeat_n("NOP", 6 + nops));
            v.extend([if late { "I4 = R3" } else { "NOP" }, "DM (0x3, I4) = R1", "R0 = DM (I4, M5)", "R2 = R0"]);
            cycles(&v)
        };
        assert_eq!([run(0, true) - run(0, false), run(1, true) - run(1, false)], [4, 4]);
    }

    /// Stores to L2 back to back go two in three cycles; once the
    /// eight-entry write buffer has filled, one in two (xtest/simcal_mb.py
    /// set 47: 8 stores in line end 10 cycles after one, 16 stores 27).
    #[test]
    fn l2_stores_go_two_in_three_then_one_in_two() {
        let stores = |k: usize| {
            let mut v = vec!["I0 = 0x20000000", "R0 = 1", "M5 = 0", "I1 = 0x2C0000", "DM(I1, M5) = R0"];
            v.extend(std::iter::repeat_n("DM(I0, M5) = R0", k));
            v.push("DM(I1, M5) = R0");
            cycles(&v)
        };
        let all: Vec<u64> = (1..=8).map(stores).collect();
        assert_eq!(stores(8) - stores(1), 10, "{all:?}");
        assert_eq!(stores(16) - stores(1), 27);
    }

    /// UART0 takes two characters at once and the third when the first is
    /// out, 10 bits of 928 SCLK0 cycles later at xtest's 8N1 and EDBO
    /// (xtest/simcal_mb.py set 5, c0_uart*), the first from the grid edge
    /// 8 cycles after a write at 0, which its status shows UART_STAT_LAG
    /// cycles on (sets 90, 94 and 134).
    /// A load from L2 over the PM bus asks for its word a stage before it
    /// executes, over the DM bus three: a loop of one takes 22 cycles a
    /// pass where the DM load's takes 6 (xtest/simcal_mb.py set 136).
    #[test]
    fn a_pm_load_from_l2_asks_late() {
        let pass = |load: &str| {
            let run = |n: u32| {
                let lc = format!("LCNTR = {n} , DO (PC, 1) UNTIL LCE");
                cycles(&["I2 = 0x20000000", "I10 = 0x20000000", "M6 = 1", "M14 = 1", "NOP", "NOP", "NOP", "NOP", &lc, load, "NOP"])
            };
            (run(48) - run(16)) / 32
        };
        assert_eq!(pass("R3 = PM(I10, M14)"), 22);
        assert_eq!(pass("R4 = DM(I2, M6)"), 6);
        // Both halves reading one word: 11 a pass.
        assert_eq!(pass("R4 = DM(I2, M6), R3 = PM(I10, M14)"), 11);
    }

    /// Cycles a pass of a DO loop of `body`, I0, I1, I8 and I9 in L2,
    /// I2 and I10 in L1 block 1 (both), I12 in block 2, I3 at FIR0's
    /// status register.
    fn l2_pass(body: &[&str]) -> u64 {
        let run = |n: u32| {
            let lc = format!("LCNTR = {n} , DO (PC, {}) UNTIL LCE", body.len());
            let mut v = vec!["I0 = 0x20000400", "I1 = 0x20000000", "I8 = 0x20001400", "I9 = 0x20001000", "I3 = 0x310C3004"];
            v.extend(["I2 = 0x2C1000", "I10 = 0x2C2000", "I12 = 0x300000", "M6 = 1", "M14 = 1"]);
            v.extend(["R0 = DM(I1, M6)", "NOP", "NOP", "NOP", "NOP", &lc]);
            v.extend(body);
            v.push("NOP");
            cycles(&v)
        };
        (run(48) - run(16)) / 32
    }

    /// Straight code, `n` copies of `body` after the L2 pointers'
    /// set-up, from a cold conflict cache: the cycles a copy from 16 to 48.
    fn l2_straight(body: &[&str]) -> u64 {
        let run = |n: usize| {
            let mut v = vec!["I0 = 0x20000400", "I8 = 0x20001400", "I10 = 0x2C2000", "M6 = 1", "M14 = 1"];
            v.extend(["R0 = DM(I0, M6)", "NOP", "NOP", "NOP", "NOP"]);
            for _ in 0..n {
                v.extend(body);
            }
            v.push("NOP");
            cycles(&v)
        };
        (run(48) - run(16)) / 32
    }

    /// A SIMD load from L2 whose PEx word is the odd one of its 64-bit
    /// word reads PEy's from the next 64-bit word right behind: the data
    /// a system clock later, the port's next place taken, the PM half's
    /// place held (item 47 board probes: loops of 1 and 2,
    /// 1024 passes).
    #[test]
    fn a_simd_l2_load_from_an_odd_word_reads_the_next_word_behind() {
        let pass = |dm: u32, pm: u32, body: &[&str]| {
            let run = |n: u32| {
                let lc = format!("LCNTR = {n} , DO (PC, {}) UNTIL LCE", body.len());
                let (i1, i9) = (format!("I1 = 0x{:X}", 0x2000_0000 + dm), format!("I9 = 0x{:X}", 0x2000_1000 + pm));
                let mut v = vec![i1.as_str(), i9.as_str(), "M6 = 2", "M14 = 2", "BIT SET MODE1 0x200000", "NOP", &lc];
                v.extend(body);
                v.push("NOP");
                cycles(&v)
            };
            (run(48) - run(16)) / 16
        };
        // Cycles a pair of passes: 6 and 6.5 a pass in a loop of one.
        let ld = ["R0 = DM(I1, M6)", "NOP"];
        assert_eq!([pass(0, 0, &ld), pass(4, 4, &ld)], [24, 26]);
        assert_eq!([pass(0, 0, &ld[..1]), pass(4, 4, &ld[..1])], [12, 13]);
        let du = ["R0 = DM(I1, M6), R1 = PM(I9, M14)", "NOP"];
        assert_eq!([pass(0, 0, &du), pass(4, 4, &du), pass(4, 0, &du), pass(0, 4, &du)], [26, 30, 28, 28]);
        let du1 = ["R0 = DM(I1, M6), R1 = PM(I9, M14)"];
        assert_eq!([pass(0, 0, &du1), pass(4, 4, &du1), pass(4, 0, &du1), pass(0, 4, &du1)], [22, 24, 22, 24]);
    }

    /// Two PM loads from L2 back to back from a cold conflict cache put
    /// both bubbles before the instruction after the second: an L2 load
    /// there waits for the first one's data (item 47 board probes,
    /// straight code: P P P 47 cycles, P N P 27, P P D 46; in a loop of
    /// 12 the first two passes wait, the third not).
    #[test]
    fn two_cold_pm_l2_loads_hold_the_next_l2_access() {
        let p = "R0 = PM(I9, M14)";
        let d = "R1 = DM(I1, M6)";
        let run = |body: &[&str]| {
            let mut v = vec!["I1 = 0x20000000", "I9 = 0x20001000", "M6 = 2", "M14 = 2", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP"];
            v.extend(body);
            v.push("R2 = R0");
            cycles(&v)
        };
        assert!(run(&[p, p, p]) >= run(&[p, "NOP", p]) + 18);
        assert!(run(&[p, p, d]) >= run(&[p, "NOP", d]) + 18);
        let in_loop = |x: &str, n: u32| {
            let lc = format!("LCNTR = {n} , DO (PC, 12) UNTIL LCE");
            let mut v = vec!["I1 = 0x20000000", "I9 = 0x20001000", "M6 = 2", "M14 = 2", "NOP", "NOP", lc.as_str(), p, x, d];
            v.extend(["NOP"; 9]);
            v.push("R2 = R0");
            cycles(&v)
        };
        let more = |n: u32| in_loop(p, n) as i64 - in_loop("NOP", n) as i64;
        let (one, two, three) = (more(1), more(2), more(3));
        assert!((18..=24).contains(&one), "{one}");
        assert!((18..=24).contains(&(two - one)), "{two}");
        assert!((two - 3..=two + 3).contains(&three), "{three}");
    }

    /// Straight code from a cold conflict cache, six copies of `body`
    /// padded with NOPs to 15 instructions, laid out as selas would, a DM
    /// load before it as compiled code has (a PM load from L2 asks early
    /// then): the cycles, as the board's probes time such copies.
    fn l2_copies(body: &[&str]) -> i64 {
        let mut v = vec!["I1 = 0x20000000", "I8 = 0x20002000", "I9 = 0x20010000", "I2 = 0x300000", "I10 = 0x380000", "M6 = 2", "M14 = 2"];
        v.extend(["NOP"; 6]);
        v.extend(["R7 = DM(I2, M6)", "NOP", "NOP"]);
        for _ in 0..6 {
            v.extend(body);
            v.extend(vec!["NOP"; 15 - body.len()]);
        }
        v.push("R2 = R0");
        let p = Box::leak(Box::new(program_laid_out(0x12_0000, &v)));
        let mut m = zeroed(p);
        m.mode1 = MODE1_CBUFEN | MODE1_RND32;
        assert!(matches!(m.run(100_000), Stop::Halted));
        m.cycles as i64
    }

    const L2_P: &str = "R0 = PM(I9, M14)";
    const L2_D: &str = "R1 = DM(I1, M6)";

    /// A PM load from L1 or a PM store missing the conflict cache right
    /// after a PM load from L2 that did is the second of such a pair: an
    /// L2 read right behind it waits for the first load's data (item 47
    /// board probes, six copies: P p P 351 cycles, P Q P 350, P p D 340,
    /// where P d P and P N P take 225; P p and a NOP 220; the third
    /// instruction also adds the first load's register).
    #[test]
    fn a_cold_pm_access_after_a_cold_pm_l2_load_holds_the_next_l2_read() {
        let (p1, q, d1) = ("R3 = PM(I10, M14)", "PM(I8, M14) = R4", "R5 = DM(I2, M6)");
        let (bp, bd, b) = ("R6 = R0 + R0, R0 = PM(I9, M14)", "R6 = R0 + R0, R1 = DM(I1, M6)", "R6 = R0 + R0");
        let base = l2_copies(&[L2_P, d1, bp]);
        assert_eq!(l2_copies(&[L2_P, "NOP", bp]), base);
        for (x, board) in [([L2_P, p1, bp], 126), ([L2_P, q, bp], 125), ([L2_P, p1, bd], 115)] {
            let more = l2_copies(&x) - base;
            assert!((board - 10..=board + 10).contains(&more), "{x:?}: {more}");
        }
        assert!((l2_copies(&[L2_P, p1, b]) - l2_copies(&[L2_P, d1, b])).abs() <= 2);
    }

    /// A cold PM load from L2 right after an L2 read over the DM bus puts
    /// its bubble before the instruction two on: an L2 read there waits
    /// for its data (item 47 board probes, six copies: D P N P 338
    /// cycles, P D N P 338, N P N P 224).
    #[test]
    fn a_cold_pm_l2_load_after_a_dm_l2_read_bubbles_two_on() {
        let more = l2_copies(&[L2_D, L2_P, "NOP", L2_P]) - l2_copies(&["NOP", L2_P, "NOP", L2_P]);
        assert!((104..=124).contains(&more), "{more}");
        assert_eq!(l2_copies(&[L2_D, L2_P, "NOP", L2_P]), l2_copies(&[L2_P, L2_D, "NOP", L2_P]));
    }

    /// A conflict-cache miss of a PM load from L2 is a NOP before the
    /// instruction three on, one of any other PM access a NOP right behind
    /// it: from a cold cache a PM load from L2 and two NOPs cost what a DM
    /// load and three do, 24 cycles a copy, not 13; an L1 PM store before
    /// an L2 DM load and a NOP likewise (item 46 board probes, P2 and P7
    /// against P2x and P7x).
    #[test]
    fn a_cold_pm_access_puts_a_bubble_before_the_l2_reads_behind() {
        assert_eq!(l2_straight(&["R0 = DM(I0, M6)", "NOP", "NOP"]), 13);
        assert_eq!(l2_straight(&["R0 = PM(I8, M14)", "NOP", "NOP"]), 24);
        assert_eq!(l2_straight(&["PM(I10, M14) = R0", "R1 = DM(I0, M6)", "NOP"]), 24);
        assert_eq!(l2_straight(&["R1 = DM(I0, M6)", "PM(I8, M14) = R0", "NOP"]), 24);
    }

    const L2_LL: &str = "F12 = DM(I0, M6), F10 = PM(I8, M14)";
    const L2_SS: &str = "DM(I1, M6) = F6, PM(I9, M14) = F13";

    /// At most four L2 reads are under way: a run of dual loads from L2
    /// takes 11 cycles each, a DM load alone 6 (item 45 probes,
    /// l2_ld_dual8 and l2_ld_dm8).
    #[test]
    fn four_l2_reads_under_way() {
        assert_eq!(l2_pass(&[L2_LL; 8]), 88);
        assert_eq!(l2_pass(&["F12 = DM(I0, M6)"; 8]), 48);
    }

    /// A dual load's DM half frees its place two cycles before its data
    /// for the reads behind: a dual load and three PM loads from L2 in a
    /// loop of 15, 52 cycles a pass; a DM load or a NOP for the dual, 38
    /// and 36 (item 47 probes, dppp, sppp and nppp).
    #[test]
    fn a_dual_loads_dm_half_frees_its_place_early() {
        let body = |first: &'static str| {
            let mut v = vec![first, "F1 = PM(I8, M14)", "F2 = PM(I9, M14)", "F3 = PM(I8, M14)"];
            v.extend(["NOP"; 11]);
            v
        };
        assert_eq!(l2_pass(&body(L2_LL)), 52);
        assert_eq!(l2_pass(&body("F12 = DM(I0, M6)")), 38);
        assert_eq!(l2_pass(&body("NOP")), 36);
    }

    /// A dual store of two L2 words takes two of the places L2 reads
    /// take: two dual loads and two such stores, 28 cycles a pass, with
    /// one store in either place 26 (item 45 probes, LLSS against LLSN,
    /// LLNS and LLsS); a dual store holds the address of the load behind
    /// it a cycle (LLNNNS 32, LLNNNN 30).
    #[test]
    fn dual_l2_stores_take_read_places() {
        assert_eq!(l2_pass(&[L2_LL, L2_LL, L2_SS, L2_SS]), 28);
        assert_eq!(l2_pass(&[L2_LL, L2_LL, L2_SS, "NOP"]), 26);
        assert_eq!(l2_pass(&[L2_LL, L2_LL, "NOP", L2_SS]), 26);
        assert_eq!(l2_pass(&[L2_LL, L2_LL, "DM(I1, M6) = F6", L2_SS]), 26);
        assert_eq!(l2_pass(&[L2_LL, L2_LL, "NOP", "NOP", "NOP", L2_SS]), 32);
        assert_eq!(l2_pass(&[L2_LL, L2_LL, "NOP", "NOP", "NOP", "NOP"]), 30);
    }

    /// A dual move with both words in one L1 block holds the L2 reads
    /// behind it as a conflict with the fetch does: beside two dual
    /// loads from L2 it costs 4 cycles a pass, in two blocks none (item
    /// 45 probes, LLTN, LLCN and LLDN against LLUN; LTLN costs none).
    #[test]
    fn a_one_block_dual_move_holds_l2_reads() {
        assert_eq!(l2_pass(&[L2_LL, L2_LL, "F4 = DM(I2, M6), F5 = PM(I10, M14)", "NOP"]), 30);
        assert_eq!(l2_pass(&[L2_LL, L2_LL, "F4 = DM(I2, M6), PM(I10, M14) = F5", "NOP"]), 30);
        assert_eq!(l2_pass(&[L2_LL, L2_LL, "DM(I2, M6) = F4, PM(I10, M14) = F5", "NOP"]), 30);
        assert_eq!(l2_pass(&[L2_LL, L2_LL, "F4 = DM(I2, M6), F5 = PM(I12, M14)", "NOP"]), 26);
        assert_eq!(l2_pass(&[L2_LL, "F4 = DM(I2, M6), F5 = PM(I10, M14)", L2_LL, "NOP"]), 26);
    }

    /// A PM access to L1 does not make the PM loads from L2 after it ask
    /// late: two PM loads, a NOP and a PM load or store in L1, 24 cycles
    /// a pass, as with DM loads (item 45 probes, qqNV, qqNX, qqNY).
    #[test]
    fn a_pm_access_to_l1_leaves_pm_l2_loads_early() {
        let q = "F10 = PM(I8, M14)";
        assert_eq!(l2_pass(&[q, q, "NOP", "F5 = PM(I10, M14)"]), 24);
        assert_eq!(l2_pass(&[q, q, "NOP", "PM(I12, M14) = F5"]), 24);
        assert_eq!(l2_pass(&["F12 = DM(I0, M6)", "F12 = DM(I0, M6)", "NOP", "F5 = PM(I10, M14)"]), 24);
        // A read of FIR0's status, a system MMR, makes it late (pm: mNNa
        // 32, NNNa 24).
        assert_eq!(l2_pass(&["R2 = DM(0, I3)", "NOP", "NOP", q]), 32);
        assert_eq!(l2_pass(&["NOP", "NOP", "NOP", q]), 24);
    }

    /// From idle a character starts on the grid edge at least 6 cycles
    /// after its write: the cycle its status first shows it sent moves 8
    /// at a time as the write moves 1 (xtest/simcal_mb.py set 134).
    #[test]
    fn a_character_from_idle_starts_on_the_grid() {
        let seen = |at: u64| {
            let p = Box::leak(Box::new(program(&[])));
            let mut m = zeroed(p);
            m.write32(UART0_CLK, 0x8000_0000 | 928).unwrap();
            m.write32(UART0_CTL, 3 << 8 | 1).unwrap();
            m.cycles = at;
            m.write32(UART0_THR, u32::from(b'a')).unwrap();
            (at..).find(|&t| m.uart_stat(t) & UART_STAT_TEMT != 0).unwrap()
        };
        let first: Vec<u64> = (16..32).map(seen).collect();
        assert!(first[..3].iter().all(|&t| t == first[0]), "{first:?}");
        assert!(first[3..11].iter().all(|&t| t == first[0] + 8), "{first:?}");
        assert!(first[11..].iter().all(|&t| t == first[0] + 16), "{first:?}");
        assert_eq!(first[0], 24 + 10 * 928 * 8 + Machine::UART_STAT_LAG);
    }

    #[test]
    fn uart0_sends_at_its_baud_rate() {
        let p = Box::leak(Box::new(program(&[])));
        let mut m = zeroed(p);
        m.write32(UART0_CLK, 0x8000_0000 | 928).unwrap();
        m.write32(UART0_CTL, 3 << 8 | 1).unwrap();
        assert_eq!(m.uart_stat(m.cycles), UART_STAT_THRE | UART_STAT_TEMT);
        m.write32(UART0_THR, u32::from(b'a')).unwrap();
        assert_eq!(m.uart_stat(m.cycles), UART_STAT_THRE);
        m.write32(UART0_THR, u32::from(b'b')).unwrap();
        assert_eq!(m.uart_stat(m.cycles), 0);
        m.cycles += 8 + 10 * 928 * 8 + Machine::UART_STAT_LAG - 1;
        assert_eq!(m.uart_stat(m.cycles), 0);
        m.cycles += 1;
        assert_eq!(m.uart_stat(m.cycles), UART_STAT_THRE);
        m.cycles += 10 * 928 * 8;
        assert_eq!(m.uart_stat(m.cycles), UART_STAT_THRE | UART_STAT_TEMT);
    }

    /// The port takes an L2 read of another word every other cycle, one of
    /// the word just read at once (xtest/simcal_mb.py set 38, line2;
    /// set 2's loads of one word).
    #[test]
    fn an_l2_load_of_the_next_word_right_after_costs_a_cycle() {
        let with = |second: &str| cycles(&["I0 = 0x20000000", "M5 = 0", "R1 = DM(0x0, I0)", second]);
        assert_eq!(with("R2 = DM(0x1, I0)"), with("R2 = DM(0x0, I0)") + 1);
    }

    /// An L2 read through an index made from a result whose instruction
    /// waited out an L2 read goes out after that wait: the fused add
    /// then `I4 = R1` costs what the add on its own after the read does
    /// (on the board 56 cycles either way, cctest_llvm_bi_udivmoddi4).
    #[test]
    fn an_l2_read_waits_for_its_index() {
        let run = |mid: &[&str]| {
            let mut v = vec!["R0 = 0x20000000", "R13 = 8", "M5 = 0", "I4 = R0", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "R6 = DM (0x0, I4)"];
            v.extend_from_slice(mid);
            v.extend(["I4 = R1", "R12 = DM (0x0, I4)"]);
            cycles(&v)
        };
        assert_eq!(run(&["R1 = R0 + R13, R8 = DM (0x1, I4)"]), run(&["R8 = DM (0x1, I4)", "R1 = R0 + R13"]));
    }

    /// A loop ends once the port has taken the L2 reads of the next pass,
    /// fetched already: a loop of one L2 load ends later than the same
    /// loading from L1, beyond what the load itself costs in line (set
    /// 38, l2l_l1 against l2l_l1_line).
    #[test]
    fn a_loop_waits_for_the_next_pass_l2_reads() {
        let ld = "R1 = DM (I2, M6)";
        let looped = |i2: &str| first_pass(&[i2, "M6 = 1"], &[(0, ld)], 1);
        let line = |i2: &str| cycles(&[i2, "M6 = 1", ld]);
        let extra = (looped("I2 = 0x20000000") - looped("I2 = 0x2C0000")) - (line("I2 = 0x20000000") - line("I2 = 0x2C0000"));
        assert!(extra >= 3, "{extra}");
    }

    /// Cycles of xtest/simcal_mb.py set 49's loop: EMUCLK stamps to L1, one
    /// of them at `at` an L2 load, after `pad` NOPs, `n` passes.
    fn l2_stamp_loop(len: usize, at: usize, pad: usize, n: usize) -> u64 {
        let t = "DM(I0, M6) = EMUCLK";
        let mut src: Vec<String> = ["I0 = 0x2C0000", "I2 = 0x20000000", "M6 = 1", t].map(String::from).to_vec();
        src.extend(std::iter::repeat_n("NOP".to_owned(), pad));
        src.push(format!("LCNTR = {n} , DO (PC, {len}) UNTIL LCE"));
        src.extend((0..len).map(|k| if k == at { "R1 = DM(I2, M6)" } else { t }.to_owned()));
        src.push(t.to_owned());
        let src: Vec<&str> = src.iter().map(String::as_str).collect();
        let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
        let mut m = zeroed(p);
        assert!(matches!(m.run(100_000), Stop::Halted));
        m.cycles
    }

    /// Cycles of a two-pass stamp loop with `body` (EMUCLK stamps where
    /// it says "T"): I2 and I4 in L2, R3 holding I4's address.
    fn l2_body_loop(body: &[&str]) -> u64 {
        let t = "DM(I0, M6) = EMUCLK";
        let mut src: Vec<String> =
            ["I0 = 0x2C0000", "I2 = 0x20000000", "R3 = 0x20000400", "I4 = 0x20000400", "M6 = 1", t].map(String::from).to_vec();
        src.push(format!("LCNTR = 2 , DO (PC, {}) UNTIL LCE", body.len()));
        src.extend(body.iter().map(|&s| if s == "T" { t } else { s }.to_owned()));
        src.push(t.to_owned());
        let src: Vec<&str> = src.iter().map(String::as_str).collect();
        let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
        let mut m = zeroed(p);
        assert!(matches!(m.run(100_000), Stop::Halted));
        m.cycles
    }

    /// Cycles of a loop of `passes` over `body`: `L` a dual load from L2,
    /// `S` a dual store to it, `N` a NOP, with the registers of the item 45
    /// probes (loads from one buffer, stores to two others) and, as there,
    /// a store to L1 before the DO.
    fn l2_dual_loop(body: &str, passes: u32) -> u64 {
        let mut src: Vec<String> = ["I0 = 0x20008000", "I8 = 0x2000A000", "I1 = 0x20000000", "I9 = 0x20004000", "M6 = 1", "M14 = 1", "I5 = 0x2C0000", "DM(I5, M6) = R0"]
            .map(String::from)
            .to_vec();
        src.push(format!("LCNTR = {passes} , DO (PC, {}) UNTIL LCE", body.len()));
        src.extend(body.chars().map(|c| {
            match c {
                'L' => "F12 = DM(I0, M6), F10 = PM(I8, M14)",
                'S' => "DM(I1, M6) = F6, PM(I9, M14) = F13",
                _ => "NOP",
            }
            .to_owned()
        }));
        let src: Vec<&str> = src.iter().map(String::as_str).collect();
        let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
        let mut m = zeroed(p);
        assert!(matches!(m.run(100_000), Stop::Halted));
        m.cycles
    }

    /// A loop's exit waits for the dual stores and dual loads of L2 the
    /// next pass, fetched already, has under way in its first places
    /// (item 45 probes: the board's cycles of each body over a body of
    /// as many NOPs, the same passes).
    #[test]
    fn a_loop_exit_waits_for_the_next_pass_at_the_l2_port() {
        let more = |body: &str, passes: u32| {
            l2_dual_loop(body, passes) as i64 - l2_dual_loop(&"N".repeat(body.len()), passes) as i64
        };
        assert_eq!(more("NSS", 1), 23 - 17);
        assert_eq!(more("SNN", 1), 19 - 17);
        assert_eq!(more("SNNN", 1), 19 - 18);
        assert_eq!(more("SSNN", 3), 39 - 26);
        assert_eq!(more("LLSS", 1), 54 - 18);
        assert_eq!(more("LNNN", 2), 70 - 22);
    }

    /// Two L2 reads in a loop's first five end it a cycle later than one,
    /// wherever they fall (set 172: the board's exit stamps 65 and 67 for
    /// one and two reads in a body of 6, 69 and 70 in a body of 8), but
    /// not when an earlier one of the five set their I register (set 174:
    /// 74 and 75 behind `I4 = R3`); two L2 stores ending a body of 6 cost
    /// the exit nothing (set 173, 25 either way).
    #[test]
    fn two_l2_reads_the_exit_runs_again_cost_it_a_cycle() {
        let r = "R1 = DM(I2, M6)";
        let diff = |a: &[&str], b: &[&str]| l2_body_loop(b) as i64 - l2_body_loop(a) as i64;
        assert_eq!(diff(&["T", r, "T", "T", "T", "T"], &["T", r, r, "T", "T", "T"]), 67 - 65);
        assert_eq!(diff(&["T", r, "T", "T", "T", "T", "T", "T"], &["T", r, "T", r, "T", "T", "T", "T"]), 70 - 69);
        let (d0, d1) = ("R2 = DM(0x0, I4)", "R1 = DM(0x1, I4)");
        assert_eq!(diff(&["I4 = R3", d0, "T", "T", "T", "T"], &["I4 = R3", d0, d1, "T", "T", "T"]), 75 - 74);
        let (s0, s1) = ("DM(0x0, I4) = R1", "DM(0x1, I4) = R1");
        assert_eq!(diff(&["T", "T", "T", "T", "T", "T"], &["T", "T", "T", "T", s0, s1]), 0);
    }

    /// A loop holding an L2 load ends as on the board for every place of
    /// the load in bodies of 2 to 4, 1 to 4 passes, after no NOP or one:
    /// the exit stamps of set 49 against its first variant (board,
    /// xtest/simcal_mb49.log).
    #[test]
    fn a_loop_ends_with_its_l2_reads_as_on_the_board() {
        let board: [(usize, usize, [u64; 8]); 9] = [
            (2, 0, [37, 40, 61, 64, 37, 40, 61, 64]),
            (2, 1, [35, 38, 59, 62, 37, 40, 61, 64]),
            (3, 0, [37, 41, 63, 67, 38, 42, 64, 68]),
            (3, 1, [37, 41, 63, 67, 38, 42, 64, 68]),
            (3, 2, [36, 40, 62, 66, 37, 41, 63, 67]),
            (4, 0, [39, 63, 87, 111, 39, 63, 87, 111]),
            (4, 1, [37, 61, 85, 109, 39, 63, 87, 111]),
            (4, 2, [38, 62, 86, 110, 38, 62, 86, 110]),
            (4, 3, [37, 61, 85, 109, 39, 63, 87, 111]),
        ];
        for (len, at, e) in board {
            let sim: Vec<u64> = (0..8).map(|i| l2_stamp_loop(len, at, i / 4, i % 4 + 1)).collect();
            let got: Vec<i64> = sim.iter().map(|&c| c as i64 - sim[0] as i64).collect();
            let want: Vec<i64> = e.iter().map(|&c| c as i64 - e[0] as i64).collect();
            assert_eq!(got, want, "body of {len}, load at {at}");
        }
    }

    /// The same in bodies of 4 and 5, 1 to 3 passes, against one another:
    /// a load at place 0 ends on a SYSCLK edge (set 48, against its body of
    /// 4 with the load at place 0, one pass; xtest/simcal_mb48.log).
    #[test]
    fn a_first_place_l2_load_ends_the_loop_on_an_edge() {
        let board: [(usize, usize, [u64; 3]); 9] = [
            (4, 0, [39, 63, 87]),
            (4, 1, [37, 61, 85]),
            (4, 2, [38, 62, 86]),
            (4, 3, [37, 61, 85]),
            (5, 0, [39, 63, 87]),
            (5, 1, [38, 62, 86]),
            (5, 2, [39, 63, 87]),
            (5, 3, [38, 62, 86]),
            (5, 4, [39, 63, 87]),
        ];
        let base = l2_stamp_loop(4, 0, 0, 1) as i64;
        for (len, at, e) in board {
            let got: Vec<i64> = (1..4).map(|n| l2_stamp_loop(len, at, 0, n) as i64 - base).collect();
            let want: Vec<i64> = e.iter().map(|&c| c as i64 - 39).collect();
            assert_eq!(got, want, "body of {len}, load at {at}");
        }
    }

    /// An L2 load waits for a store of its own word still under way, not
    /// for one of the next word (xtest/simcal_mb.py set 33).
    #[test]
    fn an_l2_load_waits_only_for_its_own_word() {
        let with = |tail: &[&str]| {
            let mut v = vec!["I0 = 0x20000000", "R0 = 1", "M5 = 0"];
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let alone = with(&["NOP", "R1 = DM(0x1, I0)"]);
        assert_eq!(with(&["DM(0x0, I0) = R0", "R1 = DM(0x1, I0)"]), alone);
        assert!(with(&["DM(0x0, I0) = R0", "R1 = DM(0x0, I0)"]) > alone + 10);
    }

    /// A fixed-point product used by the next compute, or moved out of the
    /// PE by the next instruction, costs a cycle; moved within the PE or
    /// stored it does not. Within 10%: 0.833 / 0.852 without, 0.836 / 0.856
    /// with. Corpus median |board/sim - 1| (xtest/simcal.py, train /
    /// held-out): 0.051 / 0.048 without, 0.050 / 0.048 with.
    #[test]
    fn a_fixed_point_product_is_late() {
        let with = |tail: &[&str]| {
            let mut v = vec!["R1 = 3", "R4 = 5", "I0 = 0x2C0000", "R3 = R1 * R4 (SSI)"];
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let base = with(&["R0 = R4 + R1"]);
        assert_eq!(with(&["R0 = R3 + R1"]), base + 1);
        assert_eq!(with(&["R0 = R3 * R1 (SSI)"]), base + 1);
        assert_eq!(with(&["USTAT1 = R3"]), base + 1);
        assert_eq!(with(&["R0 = R3"]), base);
        assert_eq!(with(&["DM(I0, M5) = R3"]), base);
    }

    /// A conditional compute right after the compare that sets its
    /// condition leaves its result a cycle late for the next compute.
    /// Corpus median |board/sim - 1| (xtest/simcal.py, train / held-out):
    /// 0.050 / 0.048 without, 0.045 / 0.043 with.
    #[test]
    fn a_conditional_compute_after_its_compare_is_late() {
        let with = |tail: &[&str]| {
            let mut v = vec!["R1 = 3", "R4 = 5"];
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let base = with(&["COMP(R1, R4)", "IF NE R3 = R1 + R4", "R0 = R4 + R1"]);
        assert_eq!(with(&["COMP(R1, R4)", "IF NE R3 = R1 + R4", "R0 = R3 + R1"]), base + 1);
        assert_eq!(with(&["COMP(R1, R4)", "NOP", "IF NE R3 = R1 + R4", "R0 = R3 + R1"]), base + 1);
    }

    /// A shift by an immediate sets the flags as one by a register does:
    /// a conditional compute right after it is late, and so is such a
    /// shift itself, made conditional on flags set just before, whether
    /// its condition holds or not (xtest/simcal_mb.py set 113).
    #[test]
    fn an_immediate_shift_sets_the_flags() {
        let with = |tail: &[&str]| {
            let mut v = vec!["R3 = 2", "R5 = 1", "R4 = 3"];
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let base = with(&["R3 = LSHIFT R3 BY -1", "IF NOT SZ R4 = R4 - R4", "R0 = R0 + R5"]);
        assert_eq!(with(&["R3 = LSHIFT R3 BY -1", "IF NOT SZ R4 = R4 - R4", "R0 = R0 + R4"]), base + 1);
        assert_eq!(with(&["R3 = FEXT R3 BY 0:8", "IF NOT SZ R4 = R4 - R4", "R0 = R0 + R4"]), base + 1);
        assert_eq!(with(&["R3 = R3 - R5", "IF NE R4 = LSHIFT R4 BY 1", "R0 = R0 + R4"]), base + 1);
        assert_eq!(with(&["R3 = R3 - R5", "IF EQ R4 = LSHIFT R4 BY 1", "R0 = R0 + R4"]), base + 1);
        assert_eq!(with(&["R3 = R3 - R5", "IF NE R4 = LSHIFT R4 BY 1", "R0 = R0 + R5"]), base);
    }

    /// A condition waits only for the unit whose flags it tests
    /// (xtest/simcal_mb.py set 118): a product or a shift right before
    /// `IF EQ JUMP` costs what a NOP does, an add five cycles more; a
    /// product before `IF MV JUMP` costs those five.
    #[test]
    fn a_condition_waits_only_for_its_unit() {
        let with = |setter: &str, cond: &str| {
            let jump = format!("IF {cond} JUMP (PC, 2)");
            cycles(&["R1 = 1", "R2 = 2", "NOP", "NOP", "NOP", "NOP", "NOP", setter, &jump, "NOP", "NOP"])
        };
        let base = with("NOP", "EQ");
        assert_eq!(with("R0 = R1 * R2 (SSI)", "EQ"), base);
        assert_eq!(with("R0 = LSHIFT R1 BY 1", "EQ"), base);
        assert_eq!(with("F0 = F1 * F2", "LT"), base);
        assert_eq!(with("R0 = R1 + R2", "EQ"), base + 5);
        assert_eq!(with("R0 = R1 * R2 (SSI)", "MV"), base + 5);
        assert_eq!(with("R0 = R1 + R2", "MV"), base);
    }

    /// LSHIFT sets SV for any shift to the left, whatever bits it loses
    /// (xtest/simcal_mb.py set 119); a shift right, or by 0, clears it.
    /// A transfer in a compute's instruction leaves the compute's carry
    /// for the next instruction to add.
    #[test]
    fn a_borrow_chain_keeps_its_carry_through_a_transfer() {
        let m = run(&[
            "R12 = 0xffff", "R14 = 0xffff", "R13 = 0xffff", "R15 = 0xffff", "M5 = 0",
            "R14 = R12 - R14", "R15 = R13 - R15 + CI - 1, R4 = M5", "R4 = R4 + CI",
        ]);
        assert_eq!((m.rf(14), m.rf(15), m.rf(4)), (0, 0, 1));
        let m = run(&["r12=0xffff", "r14=0xffff", "r13=0xffff", "r15=0xffff", "m5=0", "r1=0", "r0=0x10", "r0=r1-r0",
            "r14=r12-r14", "r15=r13-r15+ci-1 , r4=m5", "r4=r4+ci"]);
        assert_eq!((m.rf(14), m.rf(15), m.rf(4)), (0, 0, 1));
    }

    /// A delayed conditional jump to itself runs its two slots and tests
    /// again: a loop the slots end.  Not taken, it is followed by the same
    /// two instructions once more, as straight-line code.
    #[test]
    fn a_delayed_conditional_jump_to_itself_loops() {
        let m = run(&[
            "R1 = 0", "R2 = 5",
            "COMP (R1, R2)",
            "IF LT JUMP (PC, 0) (DB)",
            "R1 = R1 + 1",
            "COMP (R1, R2)",
            "R3 = R1",
        ]);
        assert_eq!((m.rf(1), m.rf(3)), (6, 6));
    }

    /// A conditional compute that does not run holds a conditional branch
    /// on its unit's flags as one that runs does: a COMPU not run three
    /// instructions after the compare a jump tests costs that jump four
    /// cycles; a product not run, testing the ALU's flags, nothing.  A
    /// transfer not run, its condition set just before, holds an ALU
    /// operation reading its register a cycle (xtest/simcal_mb.py set 227).
    #[test]
    fn a_compute_not_run_holds_a_branch_on_its_flags() {
        let jump = |between: &str| {
            cycles(&["R0 = 7", "R3 = 1", "R1 = 0", "R4 = 5", "COMP (R1, R4)", "NOP", "NOP", "NOP", between, "IF LT JUMP (PC, 2)", "NOP", "NOP"])
        };
        assert_eq!(jump("IF EQ COMPU (R0, R3)"), jump("NOP") + 4);
        assert_eq!(jump("IF EQ R8 = R8 * R3 (SSI)"), jump("NOP"));
        assert_eq!(jump("IF EQ COMPU (R0, R3), R8 = R3"), jump("NOP") + 4);
        let read = |between: &str| cycles(&["R9 = 5", "R1 = 0", "R4 = 5", "COMP (R1, R4)", between, "R10 = R8 + R9"]);
        assert_eq!(read("IF EQ R8 = R9"), read("NOP") + 1);
    }

    /// A conditional access that does not run waits for its I register as
    /// one that runs does, and an I register a conditional operation
    /// writes or post-modifies, run or not, is ready for another access
    /// seven cycles after the condition was set (sets 229, 239, 240).
    #[test]
    fn a_conditional_access_not_run_costs_what_one_run_costs() {
        let run = |r1: &str, body: &[&str]| {
            let mut src = vec!["R3 = 0x2c0000", "I0 = R3", "I4 = R3", "R4 = 0", r1, "NOP", "NOP", "NOP", "NOP", "NOP", "COMP (R4, R1)"];
            src.extend_from_slice(body);
            cycles(&src)
        };
        let i4 = ["IF EQ I4 = R3", "IF EQ R0 = DM (0x1, I4)"];
        assert_eq!(run("R1 = 1", &i4), run("R1 = 0", &i4));
        assert_eq!(run("R1 = 0", &i4), run("R1 = 0", &["I4 = R3", "R0 = DM (0x1, I4)"]) + 1);
        assert_eq!(run("R1 = 0", &["NOP", "IF EQ I4 = R3", "R0 = DM (0x1, I4)"]), run("R1 = 0", &["NOP", "I4 = R3", "R0 = DM (0x1, I4)"]));
        let post = |r1: &str, between: &[&str]| {
            let mut body = vec!["IF EQ R0 = DM (I0, M0)"];
            body.extend_from_slice(between);
            body.push("R5 = DM (0x1, I0)");
            run(r1, &body)
        };
        assert_eq!(post("R1 = 1", &[]), post("R1 = 0", &[]));
        assert_eq!(post("R1 = 1", &[]), run("R1 = 1", &["R0 = DM (I0, M0)", "R5 = DM (0x1, I0)"]) + 5);
        assert_eq!(post("R1 = 1", &["NOP"; 6]), post("R1 = 1", &[]) + 1);
    }

    /// Its slots run before the cycles the flush loses, so a pass waits
    /// one cycle for the flags slot 2 sets, none for slot 1's: 8 and 7
    /// cycles a pass (xtest/simcal_mb.py sets 210 and 212).
    #[test]
    fn a_delayed_jump_to_itself_takes_eight_cycles_a_pass() {
        let passes = |n: u32, slots: [&str; 2]| {
            let n = format!("R4 = {n}");
            cycles(&["R1 = 0", "R5 = 1", n.as_str(), "R1 = R1 + R5", "COMP (R1, R4)", "IF LT JUMP (PC, 0) (DB)", slots[0], slots[1]])
        };
        let last = ["R1 = R1 + R5", "COMP (R1, R4)"];
        assert_eq!(passes(5, last) - passes(4, last), 8);
        let first = ["COMP (R1, R4)", "R1 = LSHIFT R1 BY 1"];
        assert_eq!(passes(32, first) - passes(16, first), 7);
    }

    /// A condition, an address or a product at a taken delayed branch's
    /// target finds what the slots made ready (set 212, dw_bk*, dw_dag*;
    /// set 214, dm_ma0); the instruction after the slots, not run, waits
    /// for a product slot 2 made into a register it reads, or into R0
    /// (set 219).
    #[test]
    fn a_delayed_branchs_target_finds_its_slots_done() {
        let target = |slots: [&str; 2], after: &str, at: &[&str]| {
            let mut src = vec!["R0 = 1", "R3 = 0x2c0000", "R5 = 1", "I4 = R3", "JUMP (PC, 4) (DB)", slots[0], slots[1], after];
            src.extend_from_slice(at);
            cycles(&src)
        };
        let flags = ["NOP", "R1 = PASS R0"];
        assert_eq!(target(flags, "NOP", &["IF EQ JUMP (PC, 2)", "NOP"]), target(flags, "NOP", &["NOP", "IF EQ JUMP (PC, 2)"]) + 1);
        let dag = ["NOP", "I4 = R3"];
        assert_eq!(target(dag, "NOP", &["R1 = DM (I4, M5)"]), target(["NOP", "NOP"], "NOP", &["R1 = DM (I4, M5)"]));
        let mul = |rd: &str, after: &str| target(["NOP", if rd == "R0" { "R0 = R5 * R5 (SSI)" } else { "R3 = R5 * R5 (SSI)" }], after, &["R1 = R0 + R5"]);
        assert_eq!(mul("R0", "NOP"), mul("R3", "NOP"));
        assert_eq!(mul("R0", "R1 = R1 + R5"), mul("R0", "NOP") + 1);
        assert_eq!(mul("R3", "R1 = R1 + R5"), mul("R3", "NOP"));
        assert_eq!(mul("R3", "R1 = R3 + R5"), mul("R3", "NOP") + 1);
    }

    #[test]
    fn leftz_and_lefto_of_a_whole_word_set_sv() {
        let sv = |lines: &[&str]| run(lines).astat.sv;
        assert!(sv(&["R1 = 0", "R0 = LEFTZ R1"]));
        assert!(sv(&["R1 = -1", "R0 = LEFTO R1"]));
        assert!(!sv(&["R1 = 1", "R0 = LEFTZ R1"]));
        assert!(!sv(&["R1 = 0", "R0 = LEFTO R1"]));
    }

    #[test]
    fn a_left_lshift_sets_sv() {
        let sv = |lines: &[&str]| run(lines).astat.sv;
        assert!(sv(&["R1 = 1", "R0 = LSHIFT R1 BY 1"]));
        assert!(sv(&["R1 = 0", "R2 = 32", "R0 = LSHIFT R1 BY R2"]));
        assert!(!sv(&["R1 = 1", "R0 = LSHIFT R1 BY 0"]));
        assert!(!sv(&["R1 = 2", "R0 = LSHIFT R1 BY -1"]));
        assert!(!sv(&["R1 = 1", "R0 = ASHIFT R1 BY 1"]));
    }

    /// A shift waits for such a result as an add does (xtest/simcal_mb.py
    /// set 36, cs_sh against cs_add), by register or by immediate.
    #[test]
    fn a_shift_waits_for_a_late_result() {
        let with = |tail: &[&str]| {
            let mut v = vec!["R1 = 3", "R4 = 5", "R2 = 1", "COMP(R1, R4)", "IF NE R3 = R1 + R4"];
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let base = with(&["R0 = R4 + R1"]);
        assert_eq!(with(&["R0 = LSHIFT R3 BY R2"]), base + 1);
        assert_eq!(with(&["R0 = LSHIFT R3 BY 1"]), base + 1);
        assert_eq!(with(&["R0 = R3 + R2"]), base + 1);
    }

    /// The same when its condition fails and it writes nothing
    /// (xtest/simcal_mb.py set 16, gt_never against gt_uncond).
    #[test]
    fn a_conditional_compute_not_done_is_late_all_the_same() {
        let with = |tail: &[&str]| {
            let mut v = vec!["R1 = 5", "R4 = 5"];
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let base = with(&["COMP(R1, R4)", "IF NE R3 = R1 + R4", "R0 = R4 + R1"]);
        assert_eq!(with(&["COMP(R1, R4)", "IF NE R3 = R1 + R4", "R0 = R3 + R1"]), base + 1);
        assert_eq!(with(&["COMP(R1, R4)", "NOP", "IF NE R3 = R1 + R4", "R0 = R3 + R1"]), base + 1);
    }

    /// A conditional branch loses a cycle less for each cycle between the
    /// compute that set its condition and the branch, down to six. With the
    /// not-taken test below. Corpus median |board/sim - 1|
    /// (xtest/simcal.py, train / held-out): 0.045 / 0.043 without, 0.036 /
    /// 0.035 with.
    #[test]
    fn a_conditional_branch_waits_only_for_its_condition() {
        let at = |gap: usize| {
            let mut v = vec!["R0 = R0 - R0"];
            v.extend(std::iter::repeat_n("NOP", gap));
            v.extend(["IF EQ JUMP (PC, 2)", "NOP", "NOP"]);
            cycles(&v) - gap as u64
        };
        assert_eq!(at(1), at(0) - 1);
        assert_eq!(at(2), at(0) - 2);
        assert_eq!(at(5), at(0) - 5);
        assert_eq!(at(8), at(0) - 5);
    }

    /// A conditional branch not taken waits for its flags too: five
    /// cycles right after the compute, none five instructions later.
    #[test]
    fn a_branch_not_taken_waits_for_its_flags() {
        let near = cycles(&["R0 = 1", "R0 = PASS R0", "IF EQ JUMP (PC, 2)", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP"]);
        let far = cycles(&["R0 = 1", "R0 = PASS R0", "NOP", "NOP", "NOP", "NOP", "NOP", "IF EQ JUMP (PC, 2)", "NOP"]);
        assert_eq!(near, far + 5);
    }

    /// A read of UART0_STAT takes a grid step less than one of TIMER0's
    /// count (xtest/simcal_mb.py set 93, pp_ua_b2b against pp_tm_b2b).
    #[test]
    fn a_uart_read_is_a_grid_step_shorter() {
        let pair = |a: &str| cycles(&[&format!("I0 = {a}"), "R0 = DM(I0, M5)", "R1 = DM(I0, M5)"]);
        assert_eq!(pair("0x31003008") + 16, pair("0x31018064"));
    }

    /// A system MMR read's wait does not bring the flags set before it
    /// nearer a branch after it: the branch still waits four cycles for
    /// flags two instructions back (xtest/simcal_mb.py set 92, dec_n0_mm).
    #[test]
    fn a_held_read_does_not_age_the_flags() {
        let run = |last: &str| cycles(&["I0 = 0x31003008", "R2 = 1", "R2 = R2 - 1", "R0 = DM(I0, M5)", last, "NOP"]);
        assert_eq!(run("IF NE JUMP (PC, 2)"), run("NOP") + 4);
    }

    /// A system MMR read ends on SCLK0's 8-cycle grid: after one, up to
    /// four instructions before the next read cost nothing and a fifth a
    /// grid step (xtest/simcal_mb.py set 39, mm_rr0 to mm_rr12).
    #[test]
    fn a_system_mmr_read_waits_the_round_trip() {
        let after = |k: usize| {
            let mut v = vec!["I0 = 0x31018064", "R2 = DM(I0, M5)", "R0 = DM(I0, M5)"];
            v.extend(std::iter::repeat_n("NOP", k));
            v.push("R1 = DM(I0, M5)");
            cycles(&v)
        };
        assert_eq!(after(4), after(0));
        assert_eq!(after(5), after(0) + 8);
    }

    /// A system MMR read costs by its peripheral: a DMA channel's register
    /// a grid step less than TIMER0's, CGU0's a fixed 24 cycles, off the
    /// grid (board, 2026-12-05: 56, 64 and 26 cycles a pass of 1000
    /// reads back to back).
    #[test]
    fn a_system_mmr_read_costs_by_peripheral() {
        let read = |a: &'static str| {
            let i0 = Box::leak(format!("I0 = {a}").into_boxed_str());
            cycles(&[i0, "R0 = DM(I0, M5)", "R1 = DM(I0, M5)"]) - cycles(&[i0, "R0 = DM(I0, M5)"])
        };
        assert_eq!(read("0x31018064"), 64);
        assert_eq!(read("0x3102202C"), 56);
        assert_eq!(read("0x3108D000"), 25);
    }

    /// Code in L1 block 0 (short-word 0x120000) pays a cycle for data in
    /// block 0, none for data in block 1. Corpus median |board/sim - 1|
    /// (xtest/simcal.py, train / held-out): 0.354 / 0.350 without, 0.293 /
    /// 0.287 with.
    #[test]
    fn data_in_the_code_block_costs_a_cycle() {
        let at = |lines: &[&str]| {
            let p = Box::leak(Box::new(program_at(0x12_0000, lines)));
            let mut m = zeroed(p);
            assert_eq!(m.run(100), Stop::Halted);
            m.cycles
        };
        let b0 = ["I0 = 0x240000", "I1 = 0x2C0000", "R0 = DM(I0, M5)", "DM(I0, M5) = R0"];
        let b1 = ["I0 = 0x240000", "I1 = 0x2C0000", "R0 = DM(I1, M5)", "DM(I1, M5) = R0"];
        assert_eq!(at(&b0), at(&b1) + 2);
    }

    /// A register transfer into a DAG register stalls as a load does;
    /// MODIFY into one does not. Corpus median |board/sim - 1|
    /// (xtest/simcal.py, train / held-out): 0.498 / 0.498 without, 0.354 /
    /// 0.350 with.
    #[test]
    fn a_dag_register_transfer_stalls_its_use() {
        let with = |tail: &[&str]| {
            let mut v = vec!["R3 = 0x2C0000", "I0 = 0x2C0000", "M5 = 0"];
            v.extend_from_slice(tail);
            cycles(&v)
        };
        let base = with(&["R2 = R3", "R1 = DM(I0, M5)"]);
        assert_eq!(with(&["I0 = R3", "R1 = DM(I0, M5)"]), base + 4);
        assert_eq!(with(&["L0 = R2", "R1 = DM(I0, M5)"]), base + 4);
        assert_eq!(with(&["I0 = R3", "NOP", "NOP", "R1 = DM(I0, M5)"]), base + 2 + 2);
        assert_eq!(with(&["I0 = MODIFY(I0, 0)", "R1 = DM(I0, M5)"]), base);
    }

    /// RFRAME writes I6 and I7; reading either in the next instruction
    /// waits six cycles (table 4-40).
    #[test]
    fn rframe_stalls_a_read_of_i6() {
        let setup = ["I6 = 0x2C0000", "R0 = 0x2C0010", "DM(I6, M5) = R0", "M5 = 0"];
        let with = |tail: &[&str]| {
            let mut v: Vec<&str> = setup.to_vec();
            v.extend_from_slice(tail);
            cycles(&v)
        };
        assert_eq!(with(&["RFRAME", "R2 = I6"]), with(&["RFRAME", "R2 = I5"]) + 6);
    }

    /// RFRAME in a return's delay slot: the refill after the slots runs
    /// out its stall, and I6 read where selcc reads it after a call, the
    /// second instruction back, waits nothing.  On the
    /// board an empty call right after a return took 50 cycles, as two
    /// calls apart did, where the full stall made it 53.
    #[test]
    fn rframe_in_a_delay_slot_is_waited_out_by_the_refill() {
        let setup = ["I6 = 0x2C0000", "R0 = 0x2C0010", "DM(I6, M5) = R0", "M5 = 0"];
        let with = |tail: &[&str]| {
            let mut v: Vec<&str> = setup.to_vec();
            v.extend_from_slice(tail);
            cycles(&v)
        };
        assert_eq!(
            with(&["JUMP (PC, 3) (DB)", "RFRAME", "NOP", "R0 = PASS R0", "R2 = I6"]),
            with(&["JUMP (PC, 3) (DB)", "RFRAME", "NOP", "R0 = PASS R0", "R2 = I5"])
        );
    }

    /// A load through I6 first at the return address waits a cycle for
    /// RFRAME's I6 from code in block 1, and from block 0 RFRAME's own
    /// conflicting read gives it that cycle: there it costs what a
    /// conflicting load through I4 does.  I7 modified there waits as a
    /// read of I7 does.
    #[test]
    fn rframe_in_a_delay_slot_leaves_i6_a_cycle_behind() {
        let at = |frame: u32, tail: &str| {
            let (i6, saved) = (format!("I6 = {frame:#x}"), format!("R0 = {:#x}", frame + 0x10));
            let i4 = format!("I4 = {:#x}", frame + 0x10);
            let src = [i6.as_str(), i4.as_str(), saved.as_str(), "DM(I6, M5) = R0", "M5 = 0", "M7 = -1", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "JUMP (PC, 3) (DB)", "RFRAME", "NOP", tail];
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(at(0x240000, "R2 = DM(M7, I6)"), at(0x240000, "R2 = DM(M7, I4)"));
        assert_eq!(at(0x2c0000, "R2 = DM(M7, I6)"), at(0x2c0000, "R2 = DM(M7, I4)") + 1);
        assert_eq!(at(0x2c0000, "I7 = MODIFY (I7, 0)"), at(0x2c0000, "R2 = R3") + 1);
    }

    /// A late result's wait is counted in cycles: the producer's own
    /// conflict with the code's block gives it the cycle (set 100).
    #[test]
    fn a_conflict_after_a_late_result_takes_its_wait() {
        let at = |data: u32, next: &str| {
            let i2 = format!("I2 = {data:#x}");
            let src = [i2.as_str(), "M5 = 0", "R8 = 0x40400000", "R5 = 1", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "R1 = TRUNC F8, R3 = DM(I2, M5)", next];
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(at(0x240000, "R3 = R3 + R1"), at(0x240000, "R3 = R3 + R5"));
        assert_eq!(at(0x2c0000, "R3 = R3 + R1"), at(0x2c0000, "R3 = R3 + R5") + 1);
    }

    /// A 64-bit compute waits for a source from the instruction before in
    /// cycles: the producer's conflict with the code's block gives it its
    /// time (set 377: `R4 = PASS R9, DM(1, I4) = R5; F5:4 = FLOAT R4`
    /// costs the same with the store in block 0 as in block 1).
    #[test]
    fn a_conflict_gives_a_64_bit_source_its_time() {
        let at = |data: u32, next: &str| {
            let i4 = format!("I4 = {data:#x}");
            let src = [i4.as_str(), "M5 = 0", "R9 = 2", "R1 = 5", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "R4 = PASS R9, DM (0x1, I4) = R5", next];
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(at(0x240000, "F5:4 = FLOAT R4"), at(0x2c0000, "F5:4 = FLOAT R4"));
        assert_eq!(at(0x240000, "F5:4 = FLOAT R1"), at(0x2c0000, "F5:4 = FLOAT R1") + 1);
    }

    /// A 64-bit FLOAT waits for R0, the register its unused Ry field
    /// names, two cycles after a compute into it (set 102).
    #[test]
    fn a_double_float_waits_for_r0_from_the_one_before() {
        let after = |pre: &str| cycles(&["R1 = 1", "R2 = 3", pre, "F5:4 = FLOAT R2"]);
        assert_eq!(after("R0 = R1 + R2"), after("R3 = R1 + R2") + 2);
    }

    /// So does a CVT to double, the other one-operand 64-bit compute of
    /// a 32-bit register; those of a pair do not, whatever their result
    /// (sets 335 and 336: FIX, TRUNC, CVT to single, PASS, NEG and ABS
    /// cost the same after a compute into R0 as after one into R1;
    /// cctest_tsvc_s1281's F4 = CVT F5:4 after F0 = F0 + F1).
    #[test]
    fn only_a_32_bit_source_waits_for_r0() {
        let after = |pre: &str, op: &str| cycles(&["R1 = 1", "R2 = 3", "R5 = 0x3FF00000", pre, op]);
        assert_eq!(after("R0 = R1 + R2", "F5:4 = CVT F2"), after("R3 = R1 + R2", "F5:4 = CVT F2") + 2);
        for op in ["F2 = CVT F5:4", "R2 = FIX F5:4", "R2 = TRUNC F5:4", "F7:6 = PASS F5:4", "F7:6 = -F5:4", "F7:6 = ABS F5:4"] {
            assert_eq!(after("R0 = R1 + R2", op), after("R3 = R1 + R2", op), "{op}");
        }
    }

    /// In code from L2 a late result waits as in L1, the fetch's cycles
    /// between the two instructions notwithstanding (cctest_gcc_struct_ret_1).
    #[test]
    fn a_late_result_in_l2_code_still_waits() {
        let at = |next: &str| {
            let src = ["R8 = 0x40400000", "R5 = 1", "R1 = TRUNC F8", next];
            let p = Box::leak(Box::new(program_at(0xB8_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(at("R3 = R3 + R1"), at("R3 = R3 + R5") + 1);
    }

    /// A FIX or TRUNC result is late as a float result is: a compute
    /// reading it next waits a cycle, a store does not (set 100).
    #[test]
    fn a_fix_result_is_late_for_the_next_compute() {
        let after = |next: &str| cycles(&["R1 = 0x40400000", "R3 = 3", "I2 = 0x2C0000", "M5 = 0", "R0 = TRUNC F1", next]);
        assert_eq!(after("R0 = PASS R0"), after("R2 = PASS R3") + 1);
        assert_eq!(after("DM(I2, M5) = R0"), after("R2 = PASS R3"));
    }

    /// An MR read waits for the register its unused Ry field names, R0:
    /// after `R0 = MR1F` a second read waits a cycle, after `R1 = MR1F`
    /// none (set 99).
    #[test]
    fn an_mr_read_waits_for_r0_from_the_one_before() {
        let pair = |first: &str, second: &str| cycles(&["R3 = 3", "R0 = 7", "NOP", "NOP", "NOP", "NOP", first, second]);
        assert_eq!(pair("R0 = MR1F", "R4 = MR0F"), pair("R0 = MR1F", "R4 = PASS R3") + 1);
        assert_eq!(pair("R1 = MR1F", "R4 = MR0F"), pair("R1 = MR1F", "R4 = PASS R3"));
    }

    /// TIMER0's count moves on the system clock's grid: the window between
    /// two reads is the same whatever runs before the first.
    #[test]
    fn timer0_counts_on_the_grid() {
        let window = |pad: usize| {
            let mut v = vec!["I0 = 0x31018064"; 1];
            v.extend(std::iter::repeat_n("NOP", pad));
            v.extend(["R0 = DM(I0, M5)", "R2 = R2 + R2", "R1 = DM(I0, M5)", "R1 = R1 - R0"]);
            run(&v).rf(1)
        };
        let w: Vec<u32> = (0..9).map(window).collect();
        assert!(w.iter().all(|&x| x == w[0] && x % 8 == 0), "{w:?}");
    }

    /// A system MMR read waits for a write before it to land, 56 cycles
    /// on the board where it was alone, 40 more for a second write
    /// (xtest/simcal_mb.py set 95, wt_k0, w2t and nw_k0).
    #[test]
    fn a_system_mmr_read_waits_for_the_writes_before_it() {
        let run = |mid: &[&str]| {
            let mut v = vec!["I0 = 0x31018064", "I1 = 0x31018070", "R0 = DM(I0, M5)", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP"];
            v.extend_from_slice(mid);
            v.push("R1 = DM(I0, M5)");
            cycles(&v)
        };
        assert_eq!(run(&["DM(I1, M5) = R4", "NOP"]), run(&["NOP", "NOP"]) + 56);
        assert_eq!(run(&["DM(I1, M5) = R4", "DM(I1, M5) = R4"]), run(&["NOP", "NOP"]) + 96);
    }

    /// After RFRAME an address from I7 waits for nothing, one from I6 a
    /// use four instructions on neither (xtest/simcal_mb.py set 5,
    /// c0_udiv64, c0_nest0_b2).
    #[test]
    fn rframe_holds_up_little_but_a_read() {
        let setup = ["I6 = 0x2C0000", "I4 = 0x2C0000", "R0 = 0x2C0010", "DM(I6, M5) = R0", "M5 = 0", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP"];
        let with = |tail: &[&str]| {
            let mut v: Vec<&str> = setup.to_vec();
            v.extend_from_slice(tail);
            cycles(&v)
        };
        assert_eq!(with(&["RFRAME", "R2 = DM(0x1, I7)"]), with(&["RFRAME", "R2 = DM(0x1, I4)"]));
        assert_eq!(
            with(&["RFRAME", "NOP", "NOP", "NOP", "R2 = DM(M5, I6)"]),
            with(&["RFRAME", "NOP", "NOP", "NOP", "R2 = DM(M5, I4)"])
        );
    }

    #[test]
    fn subtract_sets_carry_when_nothing_is_borrowed() {
        let m = run(&["R1 = 5", "R2 = 3", "R0 = R1 - R2", "IF AC R3 = R1"]);
        assert_eq!(m.rf(0), 2);
        assert_eq!(m.rf(3), 5);
        let m = run(&["R1 = 3", "R2 = 5", "R3 = 0", "R0 = R1 - R2", "IF AC R3 = R1"]);
        assert_eq!(m.rf(3), 0);
    }

    #[test]
    fn post_modify_scales_by_the_word_in_byte_space() {
        let m = run(&[
            "I0 = 0x2C0000",
            "M0 = 1",
            "R1 = 7",
            "DM(I0, M0) = R1",
            "DM(I0, M0) = R1",
        ]);
        assert_eq!(m.i[0], 0x2C0008);
    }

    /// A long-word access through a DAG modify moves the register and
    /// its neighbour, two words, the I register stepping by M words; it
    /// moved one, and the FFT's butterflies read half their points.
    #[test]
    fn a_long_word_dag_move_moves_two_words() {
        let m = run(&[
            "I0 = 0x2C0000",
            "I1 = 0x2C0010",
            "M0 = 2",
            "R2 = 5",
            "R3 = 6",
            "DM(I0, M0) = R2 (LW)",
            "R8 = DM(I1, M0)",
            "I0 = 0x2C0000",
            "R10 = DM(I0, M0) (LW)",
            "R12 = R10 + R11 , DM(I1, M0) = R2 (LW)",
        ]);
        assert_eq!((m.rf(10), m.rf(11)), (5, 6), "both words loaded");
        assert_eq!(m.rf(12), 11);
        assert_eq!(m.i[0], 0x2C0008, "two words on");
        assert_eq!(m.i[1], 0x2C0020, "a load and a long-word store, two words each");
    }

    #[test]
    fn circular_buffer_wraps_on_the_scaled_length() {
        // Four words from 0x2C0000; three steps of two words wrap to
        // the second word.
        let m = run(&[
            "B0 = 0x2C0000",
            "I0 = 0x2C0000",
            "L0 = 4",
            "M0 = 2",
            "R1 = 1",
            "DM(I0, M0) = R1",
            "DM(I0, M0) = R1",
            "DM(I0, M0) = R1",
        ]);
        assert_eq!(m.i[0], 0x2C0008);
    }

    /// After POP STS one instruction runs under the MODE1 before it (the
    /// PUSH having cleared ALUSAT by MMASK);
    /// two DM and PM loads into one register keep the DM word (the board,
    /// 2026-12-07, xtest/insn_fuzz.py).
    #[test]
    fn pop_sts_lag_and_a_dual_load_into_one_register() {
        for (sat, tgl, want) in [(0u32, 0u32, 0x8000_0000u32), (1, 0, 0x8000_0000), (0, 1, 0x7FFF_FFFF), (1, 1, 0x7FFF_FFFF)] {
            let mode = format!("R3 = 0x{:X}", MODE1_CBUFEN | MODE1_RND32 | sat << 13);
            let toggle = if tgl == 1 { "BIT TGL MODE1 0x2000" } else { "NOP" };
            let m = run(&[&mode, "MODE1 = R3", "NOP", "R1 = 0x7FFFFFFF", "R2 = 1", "PUSH STS", toggle, "POP STS", "R5 = R1 + R2"]);
            assert_eq!(m.rf(5), want, "ALUSAT {sat}, toggled {tgl}");
            let m = run(&[&mode, "MODE1 = R3", "NOP", "R1 = 0x7FFFFFFF", "R2 = 1", "PUSH STS", "R5 = R1 + R2", "POP STS"]);
            assert_eq!(m.rf(5), if sat == 1 { 0x7FFF_FFFF } else { 0x8000_0000 }, "right after the PUSH");
        }
        let m = run(&["B0 = 0x2C0000", "I0 = 0x2C0000", "R1 = 0x11", "DM(I0, M5) = R1", "B8 = 0x2C0010", "I8 = 0x2C0010",
                      "R1 = 0x22", "PM(I8, M13) = R1", "R6 = DM(I0, M5), R6 = PM(I8, M13)"]);
        assert_eq!(m.rf(6), 0x11);
    }

    /// A SIMD dual move goes DM x, DM y, PM x, PM y (the board,
    /// 2026-12-07, PM's word one past DM's: PEy's DM half and PEx's PM
    /// half meet).
    #[test]
    fn simd_dual_move_runs_both_dm_halves_first() {
        let pre = ["B0 = 0x2C0000", "I0 = 0x2C0000", "B8 = 0x2C0004", "I8 = 0x2C0004", "R9 = 0x99", "DM(1, I0) = R9",
                   "R1 = 0x11", "S1 = 0x1111", "R2 = 0x22", "S2 = 0x2222", "R5 = 0x55", "S5 = 0x5555",
                   "BIT SET MODE1 0x200000", "NOP", "NOP"];
        let post = ["BIT CLR MODE1 0x200000", "NOP", "NOP", "R3 = DM(1, I0)", "R7 = S6"];
        let with = |i: &str| run(&[&pre[..], &[i], &post[..]].concat());
        let m = with("DM(I0, M5) = R1, PM(I8, M13) = R2");
        assert_eq!(m.rf(3), 0x22);
        let m = with("R6 = DM(I0, M5), PM(I8, M13) = R5");
        assert_eq!((m.rf(3), m.rf(7)), (0x55, 0x99));
        let m = with("DM(I0, M5) = R5, R6 = PM(I8, M13)");
        assert_eq!(m.rf(6), 0x5555);
    }

    /// In SIMD a move between a register and its complement swaps them:
    /// each half reads its source before either writes (the board,
    /// 2026-12-12, `IF NOT AC S11 = R11`; R11 read S11's value).
    #[test]
    fn simd_move_to_the_complement_swaps() {
        let pre = ["R11 = 0x11", "S11 = 0x22", "R2 = 0x33", "S2 = 0x44", "BIT SET MODE1 0x200000", "NOP", "NOP"];
        let post = ["BIT CLR MODE1 0x200000", "NOP", "NOP", "R5 = S11", "R6 = S2"];
        for i in ["S11 = R11", "IF EQ S11 = R11", "IF NE S11 = R11", "R11 = S11"] {
            let m = run(&[&pre[..], &[i], &post[..]].concat());
            let taken = i != "IF EQ S11 = R11";
            assert_eq!((m.rf(11), m.rf(5)), if taken { (0x22, 0x11) } else { (0x11, 0x22) }, "{i}");
        }
        // A move between registers that are not each other's complement
        // is a move in each element.
        let m = run(&[&pre[..], &["S2 = R11"], &post[..]].concat());
        assert_eq!((m.rf(2), m.rf(6)), (0x22, 0x11));
    }

    /// In SIMD each element reads its registers before either writes, and
    /// where both write one register the transfer or load wins over the
    /// compute (the board, 2026-12-12, item 57's probes; insn_fuzz seeds
    /// 6303 and 6326).
    #[test]
    fn simd_halves_read_before_either_writes() {
        let at = |cond: &[&str], i: &str| {
            let pre = [
                "R1 = 0x100", "R2 = 0x200", "R3 = 0x300", "R4 = 0x400", "R7 = 0x700", "R8 = 0x800", "R11 = 0xB00",
                "S1 = 0x10", "S2 = 0x20", "S3 = 0x30", "S4 = 0x40", "S7 = 0x70", "S8 = 0x80", "S11 = 0xB0",
                "I0 = 0xB0800", "M0 = 1", "R9 = 0x900", "DM(0, I0) = R9", "R9 = 0x901", "DM(1, I0) = R9",
            ];
            let on = ["BIT SET MODE1 0x200000", "NOP", "NOP"];
            let post = ["BIT CLR MODE1 0x200000", "NOP", "NOP", "R12 = S7", "R13 = S4", "R14 = S5", "R15 = S11"];
            run(&[&pre[..], cond, &on[..], &[i], &post[..]].concat())
        };
        // Both elements write R7 and S7: the moves win.
        for i in ["R7 = R2 + R3, S7 = R8", "R7 = R2 * R3 (SSI), S7 = R8", "R7 = LSHIFT R2 BY R3, S7 = R8", "R7 = R2 + R3, R5 = R2 - R3, S7 = R8"] {
            let m = at(&[], i);
            assert_eq!((m.rf(7), m.rf(12)), (0x80, 0x800), "{i}");
        }
        // A load into S7 likewise (PEx's word into S7, PEy's into R7).
        let m = at(&[], "R7 = R2 + R3, S7 = DM(I0, M0)");
        assert_eq!((m.rf(7), m.rf(12)), (0x901, 0x900));
        // PEy's move reads the R3 from before PEx's compute.
        let m = at(&[], "R3 = R2 + R4, R5 = S3");
        assert_eq!((m.rf(3), m.rf(5), m.rf(14)), (0x600, 0x30, 0x300));
        // PEy's compute reads the S7 from before PEx's move.
        let m = at(&[], "R4 = R7 + R1, S7 = R8");
        assert_eq!((m.rf(4), m.rf(13), m.rf(12), m.rf(7)), (0x800, 0x80, 0x800, 0x80));
        // A move to the complement beside a compute swaps.
        let m = at(&[], "R2 = R2 + 1, S11 = R11");
        assert_eq!((m.rf(11), m.rf(15), m.rf(2)), (0xB0, 0xB00, 0x201));
        // Under a condition true in PEy alone, PEy's compute and move.
        let m = at(&["R0 = 0", "ASTATX = R0", "R0 = 1", "ASTATY = R0"], "IF EQ R7 = R2 + R3, S7 = R8");
        assert_eq!((m.rf(7), m.rf(12)), (0x80, 0x50));
        // In PEx alone, PEx's.
        let m = at(&["R0 = 1", "ASTATX = R0", "R0 = 0", "ASTATY = R0"], "IF EQ R7 = R2 + R3, S7 = R8");
        assert_eq!((m.rf(7), m.rf(12)), (0x500, 0x800));
    }

    /// Sixteen words 0xA0 + k from word 0xB0800 (byte 0x2C2000), then
    /// `lines`.
    fn run_on_words(lines: &[&str]) -> Machine<'static> {
        let mut all = vec!["M1 = 1".to_string(), "I1 = 0xB0800".to_string()];
        for k in 0..16 {
            all.push(format!("R0 = 0x{:X}", 0xA0 + k));
            all.push("DM(I1, M1) = R0".to_string());
        }
        all.extend(lines.iter().map(|l| l.to_string()));
        run(&all.iter().map(String::as_str).collect::<Vec<_>>())
    }

    /// MODE1's BR0 and BR8: I0 and I8 put out their addresses with all
    /// 32 bits reversed, the registers themselves not; pre-modify
    /// reverses the sum; in byte space a word's modifier is shifted right
    /// logically by 2, a short word's by 1, a byte's not, and a scaled
    /// MODIFY likewise; a circular buffer wraps on I as it is (the board,
    /// 2026-12-11, twenty probes; Programming Reference, Bit-Reverse
    /// Mode and Table 6-2).  selsim used the plain address.
    #[test]
    fn bit_reverse_mode_reverses_i0_and_i8_addresses() {
        let w = 0xB0800u32.reverse_bits();
        let b = 0x2C2000u32.reverse_bits();
        let on = ["BIT SET MODE1 0x3", "NOP"];
        let with = |set: &[&str], body: &[&str]| run_on_words(&[set, &on[..], body].concat());
        let m = with(&["I0 = 0xB0800", "I0 = BITREV (I0, 0)", "M0 = 0x20000000"],
                     &["R1 = DM(I0, M0)", "R2 = DM(I0, M0)", "R3 = DM(I0, M0)", "R5 = DM(M0, I0)", "I1 = 0xB0803",
                       "NOP", "R6 = DM(I1, M1)"]);
        assert_eq!((m.rf(1), m.rf(2), m.rf(3), m.rf(5), m.i[0]), (0xA0, 0xA4, 0xA2, 0xA1, w.wrapping_add(0x6000_0000)));
        assert_eq!(m.rf(6), 0xA3, "I1 is not reversed");
        let m = with(&["I8 = 0xB0800", "I8 = BITREV (I8, 0)", "M8 = 0x40000000"], &["R1 = PM(I8, M8)", "R2 = PM(I8, M8)"]);
        assert_eq!((m.rf(1), m.rf(2)), (0xA0, 0xA2));
        let m = with(&["I0 = 0x2C2000", "I0 = BITREV (I0, 0)", "M0 = 0x80000000"], &["R1 = DM(I0, M0)", "R2 = DM(I0, M0)"]);
        assert_eq!((m.rf(1), m.rf(2), m.i[0]), (0xA0, 0xA1, b.wrapping_add(0x4000_0000)));
        let m = with(&["I0 = 0x2C2000", "I0 = BITREV (I0, 0)", "M0 = 0x80000000"],
                     &["R1 = DM(I0, M0) (BW)", "R2 = DM(I0, M0) (BW)", "M0 = 0x40000000", "R3 = DM(I0, M0) (SW)",
                       "R5 = DM(I0, M0) (SW)"]);
        assert_eq!((m.rf(1), m.rf(2), m.rf(3), m.rf(5)), (0xA0, 0, 0xA0, 0xA1));
        let m = with(&["I0 = 0x2C2000", "I0 = BITREV (I0, 0)", "M0 = 0x20000000"],
                     &["I0 = MODIFY (I0, M0) (NW)", "R1 = I0", "I0 = MODIFY (I0, M0) (SW)", "R2 = I0", "MODIFY (I0, M0)"]);
        assert_eq!((m.rf(1), m.rf(2), m.i[0]), (b + 0x0800_0000, b + 0x1800_0000, b + 0x3800_0000));
        let m = with(&["B0 = 0xB0800", "I0 = BITREV (I0, 0)", "L0 = 8", "M0 = 0x20000000"],
                     &["R1 = DM(I0, M0)", "R2 = DM(I0, M0)"]);
        assert_eq!((m.rf(1), m.i[0]), (0xA0, w + 0x4000_0000 - 16));
    }

    /// MODE1's alternate register sets: SRD1L, SRD1H, SRD2L and SRD2H
    /// swap I, M, L and B by fours, SRRFL and SRRFH R and S by eights,
    /// SRCU the multiplier results, all an instruction after the write
    /// (the board, 2026-12-11, twelve probes; Programming Reference,
    /// Alternate (Secondary) Registers).  selsim had one set.
    #[test]
    fn mode1_selects_the_alternate_register_sets() {
        let m = run(&["I1 = 0x1234", "M1 = 1", "BIT SET MODE1 0x10", "NOP", "I1 = 0x777", "M1 = 5", "R1 = I1", "R2 = M1",
                      "BIT CLR MODE1 0x10", "NOP", "R3 = I1", "R5 = M1"]);
        assert_eq!((m.rf(1), m.rf(2), m.rf(3), m.rf(5)), (0x777, 5, 0x1234, 1));
        for (bit, k) in [(0x8, 5), (0x40, 10), (0x20, 13)] {
            let (set, clr) = (format!("BIT SET MODE1 0x{bit:X}"), format!("BIT CLR MODE1 0x{bit:X}"));
            let (a, b, l, r) = (format!("I{k} = 0x4444"), format!("B{k} = 0x6666"), format!("L{k} = 3"), format!("R1 = I{k}"));
            let (rl, rb) = (format!("R2 = L{k}"), format!("R4 = B{k}"));
            let m = run(&[&a, &set, "NOP", &b, &l, &r, &rl, &clr, "NOP", &r.replace("R1", "R3"), &rb, &rl.replace("R2", "R5")]);
            assert_eq!((m.rf(1), m.rf(2), m.rf(3), m.rf(4), m.rf(5)), (0x6666, 3, 0x4444, 0, 0), "I{k}");
        }
        // One instruction late, each way.
        let m = run(&["R1 = 0x11", "BIT SET MODE1 0x400", "R9 = R1", "R1 = 0x99", "BIT CLR MODE1 0x400", "R10 = R1", "NOP",
                      "R11 = R1"]);
        assert_eq!((m.rf(9), m.rf(10), m.rf(11)), (0x11, 0x99, 0x11));
        let m = run(&["R0 = 0x77", "S9 = R0", "BIT SET MODE1 0x80", "NOP", "R0 = 0x88", "S9 = R0", "R8 = 0x1234",
                      "BIT CLR MODE1 0x80", "NOP", "R1 = S9", "R2 = R8"]);
        assert_eq!((m.rf(1), m.rf(2)), (0x77, 0));
        let m = run(&["R0 = 0x55", "MR0F = R0", "R0 = 0x88", "MR1B = R0", "BIT SET MODE1 0x4", "NOP", "R0 = 0x66",
                      "MR0F = R0", "MRB = 0", "R1 = MR0F", "R2 = MR1B", "BIT CLR MODE1 0x4", "NOP", "R3 = MR0F", "R4 = MR1B"]);
        assert_eq!((m.rf(1), m.rf(2), m.rf(3), m.rf(4)), (0x66, 0, 0x55, 0x88));
    }

    /// A circular byte or short-word access wraps on L in its own units
    /// (the board, 2026-12-11: B1 byte 0x2C2140, L1 3, M1 1 and -1); it
    /// stopped selsim as not modelled.
    #[test]
    fn circular_sub_word_accesses_wrap() {
        let m = run_on_words(&["B1 = 0x2C2000", "L1 = 3", "M1 = 1", "R1 = DM(I1, M1) (BW)", "R2 = DM(I1, M1) (BW)",
                               "R3 = DM(I1, M1) (BW)", "R5 = I1"]);
        assert_eq!((m.rf(1), m.rf(2), m.rf(3), m.rf(5)), (0xA0, 0, 0, 0x2C2000));
        let m = run_on_words(&["B1 = 0x2C2000", "L1 = 3", "M1 = 1", "R1 = DM(I1, M1) (SW)", "R2 = DM(I1, M1) (SW)",
                               "R3 = DM(I1, M1) (SW)", "R5 = I1"]);
        assert_eq!((m.rf(1), m.rf(2), m.rf(3), m.rf(5)), (0xA0, 0, 0xA1, 0x2C2000));
        let m = run_on_words(&["B1 = 0x2C2000", "L1 = 3", "M1 = -1", "R1 = DM(I1, M1) (SW)", "R2 = DM(I1, M1) (SW)", "R5 = I1"]);
        assert_eq!((m.rf(1), m.rf(2), m.rf(5)), (0xA0, 0xA1, 0x2C2002));
    }

    /// `Rn <-> Sm` trades the two registers, under its condition, and a
    /// compute beside it reads them as they were (the board, 2026-12-11:
    /// `R0 <-> S1`, `IF EQ R15 <-> S14` with EQ true, `IF NE R3 <-> S3`
    /// with it false, `R2 = R6 + R1, R6 <-> S6`, `IF EQ R2 = R3 + R4, R5
    /// <-> S9`, `IF NE R2 = R3 + R4, R5 <-> S9`).  It stopped selsim as
    /// not modelled.
    #[test]
    fn a_swap_trades_r_and_s() {
        let pre = ["R1 = 0x11", "R3 = 0x33", "R4 = 0x44", "R5 = 0x55", "R6 = 0x66", "R15 = 0xFF", "S1 = 0x1111",
                   "S3 = 0x3333", "S6 = 0x6666", "S9 = 0x9999", "S14 = 0xEEEE", "R0 = 0", "R0 = PASS R0"];
        let with = |i: &str| {
            let m = run(&[&pre[..], &[i]].concat());
            let s = |k: usize| (m.s[k] >> 8) as u32;
            (m.rf(0), m.rf(2), m.rf(3), m.rf(5), m.rf(6), m.rf(15), s(1), s(3), s(6), s(9), s(14))
        };
        assert_eq!(with("R0 <-> S1"), (0x1111, 0, 0x33, 0x55, 0x66, 0xFF, 0, 0x3333, 0x6666, 0x9999, 0xEEEE));
        assert_eq!(with("IF EQ R15 <-> S14"), (0, 0, 0x33, 0x55, 0x66, 0xEEEE, 0x1111, 0x3333, 0x6666, 0x9999, 0xFF));
        assert_eq!(with("IF NE R3 <-> S3"), (0, 0, 0x33, 0x55, 0x66, 0xFF, 0x1111, 0x3333, 0x6666, 0x9999, 0xEEEE));
        assert_eq!(with("R2 = R6 + R1, R6 <-> S6"), (0, 0x77, 0x33, 0x55, 0x6666, 0xFF, 0x1111, 0x3333, 0x66, 0x9999, 0xEEEE));
        assert_eq!(with("IF EQ R2 = R3 + R4, R5 <-> S9"),
                   (0, 0x77, 0x33, 0x9999, 0x66, 0xFF, 0x1111, 0x3333, 0x6666, 0x55, 0xEEEE));
        assert_eq!(with("IF NE R2 = R3 + R4, R5 <-> S9"),
                   (0, 0, 0x33, 0x55, 0x66, 0xFF, 0x1111, 0x3333, 0x6666, 0x9999, 0xEEEE));
    }

    /// In SIMD a swap beside a compute runs the compute in both elements,
    /// each reading its registers before the swap (the board, 2026-12-11:
    /// `R9 = R1 + R5, R3 <-> S2` then `R4 = R3 + R1, R5 <-> S3`).  It
    /// stopped selsim as not modelled.
    #[test]
    fn a_simd_swap_runs_its_compute_in_both_elements() {
        let m = run(&["R1 = 0x1001", "R3 = 0x1003", "R5 = 0x1005", "S1 = 0x77", "S5 = 0x66", "S3 = 0x33", "S2 = 0x22",
                      "BIT SET MODE1 0x200000", "NOP", "NOP", "R9 = R1 + R5, R3 <-> S2", "R4 = R3 + R1, R5 <-> S3",
                      "BIT CLR MODE1 0x200000", "NOP", "NOP"]);
        let s = |k: usize| (m.s[k] >> 8) as u32;
        assert_eq!((m.rf(3), m.rf(4), m.rf(5), m.rf(9)), (0x22, 0x1023, 0x33, 0x2006));
        assert_eq!((s(2), s(3), s(4), s(9)), (0x1003, 0x1005, 0xAA, 0xDD));
    }

    /// Under a condition in SIMD each element makes its half of the swap
    /// and its compute by its own flags: PEx writes R3 from S2, PEy S2
    /// from R3 (the board, 2026-12-11, EQ true and false in each).
    #[test]
    fn a_simd_conditional_swap_is_each_element_s_own() {
        for (x, y) in [(0u32, 0u32), (0, 1), (1, 0), (1, 1)] {
            let (ax, ay) = (format!("R0 = {x}"), format!("R7 = {y}"));
            let m = run(&["R1 = 0x1001", "R3 = 0x1003", "R5 = 0x1005", "S1 = 0x77", "S5 = 0x66", "S2 = 0x22", &ax, &ay,
                          "ASTATX = R0", "ASTATY = R7", "BIT SET MODE1 0x200000", "NOP", "NOP",
                          "IF EQ R9 = R1 + R5, R3 <-> S2", "BIT CLR MODE1 0x200000", "NOP", "NOP"]);
            let s = |k: usize| (m.s[k] >> 8) as u32;
            let want_x = if x == 1 { (0x22, 0x2006) } else { (0x1003, 0) };
            let want_y = if y == 1 { (0x1003, 0xDD) } else { (0x22, 0) };
            assert_eq!(((m.rf(3), m.rf(9)), (s(2), s(9))), (want_x, want_y), "EQ in PEx {x}, PEy {y}");
        }
    }

    /// In SIMD a BIT TST of MODE1 sets ASTATY's BTF as ASTATX's (the
    /// board, 2026-12-07).
    #[test]
    fn a_simd_test_of_mode1_sets_both_btfs() {
        for (bit, want) in [(0x20_0000u32, 1u32), (0x1, 0)] {
            let tst = format!("BIT TST MODE1 0x{bit:X}");
            let m = run(&["BIT SET MODE1 0x200000", "NOP", "NOP", "ASTATY = R0", &tst, "BIT CLR MODE1 0x200000", "NOP",
                          "NOP", "R1 = ASTATY"]);
            assert_eq!(m.rf(1) >> 18 & 1, want, "{tst}");
        }
    }

    /// The ALUSAT LT corrects by is MODE1's at once, but a condition
    /// right after a result sees the ALUSAT the result was made under
    /// (the board, 2026-12-07).
    #[test]
    fn lt_takes_alusat_at_once_or_from_the_result_just_made() {
        let sat = format!("R3 = 0x{:X}", MODE1_CBUFEN | MODE1_RND32 | MODE1_ALUSAT);
        // AV alone: a true LT without ALUSAT.
        let m = run(&[&sat, "MODE1 = R3", "NOP", "R2 = 2", "ASTATX = R2", "NOP", "R5 = 5", "BIT CLR MODE1 0x2000",
                      "IF LT R0 = PASS R5"]);
        assert_eq!(m.rf(0), 5);
        // A saturated overflow made under ALUSAT: no LT right after.
        for (gap, want) in [(false, 0), (true, 5)] {
            let mut p = vec![sat.as_str(), "MODE1 = R3", "NOP", "R0 = 0", "R5 = 5", "R1 = 0x7FFFFFFF", "R2 = 1",
                             "BIT CLR MODE1 0x2000", "R3 = R1 + R2"];
            if gap {
                p.push("NOP");
            }
            p.push("IF LT R0 = PASS R5");
            assert_eq!(run(&p).rf(0), want, "gap {gap}");
        }
        // A jump two on from a wrapped overflow takes the ALUSAT it was
        // made under, three on MODE1's an instruction late.
        for (nops, want) in [(0, 5), (1, 0)] {
            let mut p = vec!["R0 = 0", "R5 = 5", "R1 = 0x7FFFFFFF", "R2 = 1", "R3 = R1 + R2", "BIT SET MODE1 0x2000"];
            p.extend(std::iter::repeat_n("NOP", nops));
            p.extend(["IF LT JUMP (PC, 2)", "R0 = PASS R5"]);
            assert_eq!(run(&p).rf(0), want, "{nops} NOPs");
        }
        // Flags made right after ALUSAT is set, under the old one, keep
        // it for a jump any number of instructions on.
        let m = run(&["R0 = 0", "R5 = 5", "R1 = 0x7FFFFFFF", "R2 = 1", "BIT SET MODE1 0x2000", "R3 = R1 + R2", "NOP", "NOP",
                      "NOP", "IF LT JUMP (PC, 2)", "R0 = PASS R5"]);
        assert_eq!(m.rf(0), 5);
        // A jump's own compute takes ALUSAT as it stands: it runs where
        // the jump does not.
        let m = run(&["R0 = 0", "R6 = 0", "R5 = 5", "R1 = 0x7FFFFFFF", "R2 = 1", "BIT SET MODE1 0x2000", "R3 = R1 + R2",
                      "IF LT JUMP (PC, 2), R0 = PASS R5", "R6 = PASS R5"]);
        assert_eq!((m.rf(0), m.rf(6)), (5, 5));
        // A jump right after it likewise does not jump.
        let m = run(&[&sat, "MODE1 = R3", "NOP", "R0 = 0", "R5 = 5", "R1 = 0x7FFFFFFF", "R2 = 1",
                      "BIT CLR MODE1 0x2000", "R3 = R1 + R2", "IF LT JUMP (PC, 2)", "R0 = PASS R5"]);
        assert_eq!(m.rf(0), 5);
    }

    /// ASTAT writes (the board, 2026-12-07): one right after another is
    /// seen by the next compute; EXP (EX) sees one at once; a
    /// conditional add's CI right after an ALU compute under an AC
    /// condition read from a fresh write is the AC that condition saw.
    #[test]
    fn astat_write_latency_corners() {
        let m = run(&["R1 = 0x111", "R2 = 0x222", "BIT SET ASTATX 1", "BIT SET ASTATX 8", "IF AC R1 = PASS R2"]);
        assert_eq!(m.rf(1), 0x222);
        let m = run(&["R1 = 0x111", "R2 = 0x222", "NOP", "BIT SET ASTATX 8", "IF AC R1 = PASS R2"]);
        assert_eq!(m.rf(1), 0x111);
        let m = run(&["R1 = 0x111", "R2 = 5", "BIT SET ASTATX 1", "IF EQ R1 = EXP R2 (EX)"]);
        assert_ne!(m.rf(1), 0x111);
        let pre = ["R8 = 0x1008", "R9 = 0x20", "R10 = 5", "R0 = 0x999", "ASTATX = R8"];
        let with = |a: &str, b: &str| run(&[&pre[..], &[a, b]].concat()).rf(0);
        assert_eq!(with("IF AC R2 = R9 + R10", "IF AC R0 = R9 + CI"), 0x20);
        assert_eq!(with("IF EQ R2 = R9 + R10", "IF AC R0 = R9 + CI"), 0x21);
        assert_eq!(with("IF AC R2 = R9 + R10", "R0 = R9 + CI"), 0x21);
        // A multiply, a shift or a move under that condition leaves the
        // next add the AC written.
        assert_eq!(with("IF AC R2 = R9 * R10 (SSI)", "IF AC R0 = R9 + CI"), 0x21);
        assert_eq!(with("IF AC R2 = LSHIFT R9 BY 2", "IF AC R0 = R9 + CI"), 0x21);
    }

    /// Under RND32 a float operand's eight low bits read as zeros
    /// (Programming Reference, Floating-Point Boundary Mode; the board,
    /// 2026-12-07).
    #[test]
    fn rnd32_drops_an_operands_low_bits() {
        let m = run(&["R3 = 0", "MODE1 = R3", "NOP", "R4 = 0xE4E7BEAD", "R12 = 0x5724A342", "R9 = 0x4B81E709",
                      "F15 = F4 - F12", "BIT SET MODE1 0x18000", "NOP", "F0 = F9 + F15"]);
        assert_eq!(m.rf(0), 0xE4E7_BEAC);
    }

    /// A SIMD branch's compute in PEy sees an ASTATY written just before,
    /// as the branch does (the board, 2026-12-07).
    #[test]
    fn a_simd_branch_compute_sees_a_fresh_astaty() {
        let m = run(&["R15 = 0", "S15 = 2", "R1 = 0x11", "S1 = 0x22", "R12 = 0", "S12 = 0", "BIT SET MODE1 0x200000",
                      "NOP", "NOP", "ASTATX = R15", "IF AV JUMP (PC, 2), ELSE R12 = PASS R1", "NOP",
                      "BIT CLR MODE1 0x200000", "NOP", "NOP", "R13 = S12"]);
        assert_eq!((m.rf(12), m.rf(13)), (0x11, 0));
    }

    /// The board's wrong DAG base after a float compute's result is moved
    /// into an I register (the board, 2026-12-07; Machine::glitch_track).
    #[test]
    fn a_float_result_moved_to_an_i_register_misleads_a_dag_six_on() {
        let pre = ["R2 = 0x300", "R3 = 0x20", "R15 = 0x40000000", "R0 = 0x3F800000", "R10 = 0x1000", "R13 = R2 + R3"];
        let with = |d: &str, rest: &[&str]| run(&[&pre[..], &[d, "R5 = PASS R10"], rest].concat());
        let d = "F10 = F15 + F0, F1 = F15 - F0, I3 = R10";
        assert_eq!(with(d, &["NOP", "NOP", "NOP", "NOP", "MODIFY (I3, 1)"]).i[3], 0x321);
        assert_eq!(with(d, &["BIT TST STKYY 0x0", "NOP", "NOP", "MODIFY (I3, 1)"]).i[3], 0x321);
        assert_eq!(with(d, &["NOP", "NOP", "NOP", "MODIFY (I3, 1)"]).i[3], 0x1001);
        assert_eq!(with(d, &["NOP", "NOP", "NOP", "NOP", "R7 = I3"]).rf(7), 0x1000);
        assert_eq!(with("F10 = F15 + F0, F1 = F15 - F0, I3 = R1", &["NOP", "NOP", "NOP", "NOP", "MODIFY (I3, 0)"]).i[3], 0x2E0);
        assert_eq!(with("R10 = R15 + R0, I3 = R10", &["NOP", "NOP", "NOP", "NOP", "MODIFY (I3, 1)"]).i[3], 0x1001);
    }

    /// A read of memory right after a conditional store waits a cycle,
    /// the store run or not; a conditional load under a condition set
    /// just before is late for the next compute reading it, run or not,
    /// as is the compute beside such an access (the board, 2026-12-12,
    /// item 57's grids).
    #[test]
    fn conditional_accesses_after_fresh_flags() {
        let pre = ["R1 = 5", "R2 = 7", "R4 = 1", "I0 = 0xB0800", "M0 = 1", "I1 = 0xB0810", "M1 = 1", "I8 = 0x2C0010", "M8 = 0"];
        let t = |body: &[&str]| clk(&pre, body);
        // LE false (R9 > 0), then true (R9 = 0).
        for set in ["R9 = R2 + R2", "R9 = R2 - R2"] {
            for st in ["IF LE DM(I0, M0) = R1", "IF LE R4 = R4 + 1, DM(I0, M0) = R1", "IF LE PM(I8, M8) = R1", "IF LE DM(I0, 1) = R1"] {
                for rd in ["R10 = DM(I1, M1)", "R10 = PM(I8, M8)", "R5 = R10 + 1, R10 = DM(I1, M1)"] {
                    if st.contains("PM") && rd.contains("PM") {
                        continue;
                    }
                    assert_eq!(t(&["NOP", st, rd]), t(&["NOP", &st[6..], rd]) + 1, "{st} | {rd}");
                }
                assert_eq!(t(&["NOP", st, "DM(I1, M1) = R10"]), t(&["NOP", &st[6..], "DM(I1, M1) = R10"]), "{st}");
            }
            for ld in ["IF LE R4 = DM(I1, M0)", "IF LE R4 = PM(I8, M8)", "IF LE R5 = R5 + 1, R4 = DM(I1, M1)"] {
                for u in ["R5 = R4 + 1", "R5 = R4 * R4 (SSI)", "F5 = F4 + F4"] {
                    assert_eq!(t(&[set, ld, u]), t(&[set, ld, "R5 = R10 + 1"]) + 1, "{set} | {ld} | {u}");
                    assert_eq!(t(&[set, "NOP", ld, u]), t(&[set, "NOP", ld, "R5 = R10 + 1"]), "{set} | {ld} | {u}");
                }
            }
        }
        let run_late = |acc: &str, u: &str| clk(&pre, &["R9 = R2 - R2", acc, u]);
        assert_eq!(run_late("IF LE R4 = R4 + 1, DM(I0, M0) = R1", "R10 = R4 + 1"), run_late("IF LE R4 = R4 + 1, DM(I0, M0) = R1", "R10 = R2 + 1") + 1);
    }

    /// A PM-bus data access three or four before the bad use brings it
    /// an instruction nearer, two before undoes it, a dual move's one
    /// before too; a status read right after the transfer arms it as a
    /// read of the result does, nothing else there does (the board,
    /// 2026-12-12 and 13; insn_fuzz seeds 413007909 and 413009026).
    #[test]
    fn a_pm_access_moves_or_undoes_the_bad_use() {
        let pre = ["R2 = 0x300", "R3 = 0x20", "R15 = 0x40000000", "R0 = 0x3F800000", "R10 = 0x1000", "I8 = 0x2C0010", "M8 = 0",
                   "I0 = 0xB0800", "M0 = 0", "R13 = R2 + R3"];
        let after = |t: &str, k1: &str, rest: &[&str]| run(&[&pre[..], &[t, k1], rest].concat()).i[3];
        let with = |rest: &[&str]| after("F10 = F15 + F0, I3 = R10", "R5 = PASS R10", rest);
        assert_eq!(with(&["NOP", "NOP", "NOP", "NOP", "MODIFY (I3, 1)"]), 0x321);
        for pm in ["PM(I8, M8) = R2", "R4 = PM(I8, M8)", "R4 = DM(I0, M0), R10 = PM(I8, M8)"] {
            for at in 0..2 {
                let mut rest = vec!["NOP"; 4];
                rest[at] = pm;
                rest.push("MODIFY (I3, 1)");
                assert_eq!(with(&rest), 0x1001, "{pm} at {at}");
                let mut five = vec!["NOP"; 3];
                five[at] = pm;
                five.push("MODIFY (I3, 1)");
                assert_eq!(with(&five), 0x321, "{pm} at {at}, five on");
            }
            assert_eq!(with(&["NOP", "NOP", pm, "NOP", "MODIFY (I3, 1)"]), 0x1001, "{pm}");
        }
        assert_eq!(with(&["NOP", "NOP", "NOP", "PM(I8, M8) = R2", "MODIFY (I3, 1)"]), 0x321);
        assert_eq!(with(&["NOP", "NOP", "NOP", "R4 = DM(I0, M0), R10 = PM(I8, M8)", "MODIFY (I3, 1)"]), 0x1001);
        assert_eq!(with(&["NOP", "R4 = DM(I0, M0)", "NOP", "NOP", "MODIFY (I3, 1)"]), 0x321);
        // A status read right after arms it; a NOP or another compute
        // leaves the register as moved, PM access or not.
        let tst = |t: &str, rest: &[&str]| after(t, "BIT TST MODE1 0x0", rest);
        assert_eq!(tst("F10 = F15 + F0, I3 = R10", &["NOP", "NOP", "NOP", "NOP", "MODIFY (I3, 1)"]), 0x321);
        assert_eq!(tst("F10 = F15 + F0, I3 = R10", &["NOP", "NOP", "NOP", "MODIFY (I3, 1)"]), 0x1001);
        assert_eq!(tst("F10 = F15 + F0, I3 = R10", &["PM(I8, M8) = R2", "NOP", "NOP", "MODIFY (I3, 1)"]), 0x321);
        // After a fixed add the forwarded sum six on, a PM access right
        // before it not putting the use off (xfer_fwd).
        assert_eq!(tst("R10 = R15 + R0, I3 = R10", &["NOP", "NOP", "NOP", "PM(I8, M8) = R2", "MODIFY (I3, 1)"]), 0x7F80_0001);
        for k1 in ["NOP", "R9 = R2 + 1", "PM(I8, M8) = R2"] {
            assert_eq!(after("F10 = F15 + F0, I3 = R10", k1, &["NOP", "PM(I8, M8) = R2", "NOP", "NOP", "MODIFY (I3, 1)"]), 0x1001, "{k1}");
        }
    }

    /// A multifunction not run leaves its results as late as if made, and
    /// a taken branch's compute, run or not, holds the instruction after
    /// the branch in memory for its operands (the board, 2026-12-13;
    /// insn_fuzz seed 413009594).
    #[test]
    fn a_skipped_multifunction_and_a_taken_branch_s_compute_are_waited_for() {
        let pre = ["R0 = 0x3F800000", "R4 = 0x40000000", "R9 = 0x3F800000", "R12 = 2", "R14 = 7", "R5 = 3", "R2 = 0", "R2 = PASS R2"];
        let t = |body: &[&str]| clk(&pre, body);
        // NE true, EQ false.
        let more = |x: &str, y: &str| t(&["R1 = PASS R14", x, y, "NOP"]) as i64 - t(&["R1 = PASS R14", "NOP", y, "NOP"]) as i64;
        assert_eq!(more("IF EQ F0 = F0 * F4, R12 = FIX F9 BY R12", "MR2B = R14"), 1);
        assert_eq!(more("IF EQ F0 = F0 * F4, R12 = FIX F9 BY R12", "R5 = PASS R14"), 0);
        let taken = |x: &str, y: &str| {
            t(&["R1 = PASS R14", "NOP", x, y, "NOP", "NOP"]) as i64 - t(&["R1 = PASS R14", "NOP", "IF NE JUMP (PC, 2)", y, "NOP", "NOP"]) as i64
        };
        for x in ["IF NE JUMP (PC, 2), F0 = F0 * F4", "IF NE JUMP (PC, 2), ELSE F0 = F0 * F4", "IF NE JUMP (PC, 2), ELSE F0 = F0 + F4"] {
            assert_eq!(taken(x, "MR2B = R14"), 1, "{x}");
            assert_eq!(taken(x, "R5 = PASS R0"), 1, "{x}");
            assert_eq!(taken(x, "R5 = R0 * R0 (SSI)"), 2, "{x}");
            assert_eq!(taken(x, "R5 = PASS R14"), 0, "{x}");
        }
        assert_eq!(taken("IF NE JUMP (PC, 2), ELSE R0 = R0 + R4", "R5 = R0 * R0 (SSI)"), 2);
        assert_eq!(taken("IF NE JUMP (PC, 2), ELSE R0 = R0 + R4", "R5 = PASS R0"), 0);
    }

    /// Right after a jump to the next instruction whose instruction before
    /// set the flags, a conditional branch waits a cycle more; with the
    /// jump going further, not (the board, 2026-12-13; item 57's grids).
    #[test]
    fn a_branch_right_after_a_jump_to_it_waits_for_flags_set_before_the_jump() {
        let pre = ["R1 = 5", "R2 = 7"];
        let t = |set: &str, j: &str, b: &str| clk(&pre, &[set, j, "NOP", b, "NOP", "NOP"]);
        for b in ["IF LE JUMP (PC, 2)", "IF GT JUMP (PC, 2)", "IF LE JUMP (PC, 2), ELSE R3 = DM(I0, M1)"] {
            let next = |set: &str| clk(&pre, &[set, "JUMP (PC, 1)", b, "NOP", "NOP"]);
            assert_eq!(next("R1 = R1 + R2"), next("NOP") + 1, "{b}");
            assert_eq!(t("R1 = R1 + R2", "JUMP (PC, 2)", b), t("NOP", "JUMP (PC, 2)", b), "{b}");
        }
    }

    /// Accesses on a counter loop's first pass and the waits beside them:
    /// a wait two or three places after a status write that cost takes a
    /// cycle of it; one after a MODE write as from time 3 at the earliest;
    /// an access one or two places after a MODE write by its kind; a MODE
    /// write last makes the loop 4 cycles cheaper whatever came before; in
    /// bodies of 2 to 4 the measured tables (the board, 2026-12-13, item
    /// 57's grids).
    #[test]
    fn system_accesses_beside_waits_and_mode_writes_in_a_loop() {
        let looped = |body: &[&str]| {
            let mut v = vec![format!("LCNTR = 2, DO (PC, {}) UNTIL LCE", body.len())];
            v.extend(body.iter().map(|s| s.to_string()));
            v.push("NOP".into());
            let v: Vec<&str> = v.iter().map(String::as_str).collect();
            clk(&["R2 = 1", "R3 = MODE1"], &v) as i64
        };
        let own = |op: &str| clk(&["R2 = 1", "R3 = MODE1"], &[op, "NOP"]) as i64 - clk(&["R2 = 1", "R3 = MODE1"], &["NOP", "NOP"]) as i64;
        let more = |body: &[&str]| {
            let nops: Vec<&str> = body.iter().map(|_| "NOP").collect();
            let owns: i64 = body.iter().filter(|b| **b != "NOP" && !b.contains('*') && !b.contains("R6 = R5")).map(|b| 2 * own(b)).sum();
            looped(body) - looped(&nops) - owns
        };
        let mul = |mut b: Vec<&'static str>, w: usize| {
            b[w] = "R5 = R2 * R2 (SSI)";
            b[w + 1] = "R6 = R5 + 1";
            b
        };
        let n10 = || vec!["NOP"; 10];
        let mut b = n10();
        b[3] = "BIT SET ASTATX 0x1";
        let with_wait = more(&mul(b.clone(), 4)) - more(&mul(n10(), 4));
        // W's cost 1 at time 3, the wait's at 5 moved to 6 (none), one of
        // W's taken by the wait.
        assert_eq!(with_wait, 1 - 1 - 1);
        let mut b = n10();
        b[0] = "BIT SET MODE1 0x2000";
        assert_eq!(more(&mul(b.clone(), 0 + 1)) - more(&mul(n10(), 1)), 3 + 1);
        // A MODE write, then an access one place on.
        let mut b = vec!["NOP"; 8];
        b[0] = "BIT SET MODE1 0x2000";
        b[1] = "R4 = ASTATX";
        assert_eq!(more(&b), 3 - 2);
        b[1] = "NOP";
        b[7] = "MODE1 = R3";
        assert_eq!(more(&b), -4);
        // Two in a body of 3.
        assert_eq!(more(&["BIT SET ASTATX 0x1", "R4 = ASTATX", "NOP"]), 2);
        assert_eq!(more(&["BIT SET MODE1 0x2000", "BIT SET ASTATX 0x1", "NOP"]), 2);
    }

    /// Right after a taken branch the glitch's value is a fixed-point ALU
    /// reader's Rx less its Ry (the board, 2026-12-13, grids g59a to g59c;
    /// insn_fuzz seed 667016993); and a shift under TF right after
    /// another shift waits nothing (seed 1159243076).
    #[test]
    fn a_glitch_after_a_branch_and_a_shift_under_tf() {
        let pre = ["R2 = 0x300", "R3 = 0x20", "R15 = 0x40000000", "R0 = 0x3F800000", "R10 = 0x1000", "R4 = 0x40", "R13 = R2 + R3"];
        let i3 = |j: &[&str], rd: &str| {
            run(&[&pre[..], j, &["F10 = F15 + F0, I3 = R10", rd, "NOP", "NOP", "NOP", "NOP", "MODIFY (I3, 1)"]].concat()).i[3]
        };
        assert_eq!(i3(&[], "R5 = R10 + R4"), 0x321);
        assert_eq!(i3(&["JUMP (PC, 1)"], "R5 = R10 + R4"), 0x1000 - 0x40 + 1);
        assert_eq!(i3(&["JUMP (PC, 1)"], "R5 = R4 - R10"), 0x40u32.wrapping_sub(0x1000) + 1);
        assert_eq!(i3(&["JUMP (PC, 1)"], "R5 = PASS R10"), 1);
        assert_eq!(i3(&["JUMP (PC, 1)"], "R10 = BTGL R10 BY 1"), 0x321);
        // An ALU operation jumped over leaves the adder its Rx plus its Ry,
        // after a delayed jump its Rx less its Ry (grid g59g).
        let pre2 = ["R2 = 0x300", "R3 = 0x20", "R15 = 0x40000000", "R0 = 0x3F800000", "R10 = 0x1000", "R6 = 0x66", "R7 = 0x700", "R13 = R2 + R3"];
        let over = |j: &[&str]| {
            run(&[&pre2[..], &["NOP", "NOP"], j, &["F10 = F15 + F0, I3 = R10", "R10 = BTGL R10 BY 1", "NOP", "NOP", "NOP", "NOP", "MODIFY (I3, 1)"]].concat()).i[3]
        };
        assert_eq!(over(&["JUMP (PC, 2)", "R8 = R6 + R7"]), 0x766 + 1);
        assert_eq!(over(&["JUMP (PC, 4) (DB)", "NOP", "NOP", "R8 = R6 XOR R7"]), 0x66u32.wrapping_sub(0x700) + 1);
        assert_eq!(over(&["JUMP (PC, 2)", "R8 = LSHIFT R6 BY R7"]), 0x321);
        // Within six places after the branch a later ALU operation gives
        // the value its Rx less its Ry (grid g59j).
        let later = run(&[&pre2[..], &["NOP", "NOP", "JUMP (PC, 1)", "F10 = F15 + F0, I3 = R10", "R10 = BTGL R10 BY 1", "R1 = R2 + R3", "NOP", "NOP", "NOP",
                                       "MODIFY (I3, 1)"]].concat()).i[3];
        assert_eq!(later, 0x300 - 0x20 + 1);
        let pre = ["R2 = 5", "R5 = 3", "R12 = 4", "R11 = 7"];
        let t = |c: &str| clk(&pre, &["R7 = LSHIFT R2 BY R12", &format!("{c} R11 = ROT R2 BY R5"), "R10 = LSHIFT R2 BY R5", "NOP"]);
        assert_eq!(t("IF TF"), t("IF SZ") - 1);
    }

    /// A system-register access on a counter loop's first pass costs the
    /// loop by its place, once whatever the passes (the board,
    /// 2026-12-12, item 57's grids; SysAccess).  A read of CURLCNTR
    /// stalls a cycle anywhere.
    #[test]
    fn system_register_accesses_on_a_loop_s_first_pass() {
        let looped = |n: u32, body: &[&str]| {
            let mut v = vec![format!("LCNTR = {n}, DO (PC, {}) UNTIL LCE", body.len())];
            v.extend(body.iter().map(|s| s.to_string()));
            v.push("NOP".into());
            let v: Vec<&str> = v.iter().map(String::as_str).collect();
            clk(&["R2 = 1", "R3 = MODE1"], &v)
        };
        let more = |n: u32, op: &str, l: usize, qs: &[usize]| {
            let mut b = vec!["NOP"; l];
            for &q in qs {
                b[q - 1] = op;
            }
            // Beyond what the accesses cost in straight code.
            let own = clk(&["R2 = 1", "R3 = MODE1"], &[op, "NOP"]) as i64 - clk(&["R2 = 1", "R3 = MODE1"], &["NOP", "NOP"]) as i64;
            looped(n, &b) as i64 - looped(n, &vec!["NOP"; l]) as i64 - own * qs.len() as i64 * i64::from(n)
        };
        for n in [1, 2, 4] {
            assert_eq!(more(n, "BIT SET ASTATX 0x1", 8, &[5]), 2);
            assert_eq!(more(n, "BIT SET ASTATX 0x1", 8, &[1]), 0);
            assert_eq!(more(n, "BIT SET ASTATX 0x1", 1, &[1]), 4);
            assert_eq!(more(n, "R4 = ASTATX", 8, &[5]), 1);
            assert_eq!(more(n, "BIT SET MODE1 0x2000", 8, &[1]), 3);
            assert_eq!(more(n, "BIT SET MODE1 0x2000", 8, &[8]), -4);
            assert_eq!(more(n, "MODE1 = R3", 8, &[3]), 4);
            assert_eq!(more(n, "ASTATX = R2", 3, &[2]), 1);
            assert_eq!(more(n, "BIT SET USTAT1 0x1", 8, &[5]), 0);
            // Two: the first holds the second's place a cycle on.
            assert_eq!(more(n, "BIT SET ASTATX 0x1", 8, &[1, 5]), 2);
            assert_eq!(more(n, "BIT SET ASTATX 0x1", 8, &[2, 4]), 2);
        }
        assert_eq!(clk(&[], &["R3 = CURLCNTR", "NOP"]), clk(&[], &["NOP", "NOP"]) + 1);
    }

    /// A conditional instruction two after the compute that made its LT,
    /// ALUSAT changed since: it writes by MODE1's ALUSAT, the compute
    /// right after it reads as if it went by the compute's (the board,
    /// 2026-12-07); a move reads what it wrote; one more instruction
    /// between and the compute reads it too.  PEy alike.
    #[test]
    fn a_compute_right_after_a_conditional_write_reads_by_the_flags_alusat() {
        let with = |r6: u32, r13: u32, simd: bool, body: &[&str]| {
            let (a, b) = (format!("R6 = 0x{r6:X}"), format!("R13 = 0x{r13:X}"));
            let (c, d) = (format!("S6 = 0x{r6:X}"), format!("S13 = 0x{r13:X}"));
            let mut p = vec![a.as_str(), b.as_str(), c.as_str(), d.as_str()];
            if simd {
                p.extend(["BIT SET MODE1 0x200000", "NOP", "NOP"]);
            }
            p.extend(body);
            run(&p)
        };
        let t = ["IF GE R6 = R13", "R11 = LSHIFT R6 BY -12"];
        let pre = ["BIT SET MODE1 0x2000", "R12 = R6 - R13", "NOP"];
        // The subtraction wraps: by its ALUSAT GE does not hold, by MODE1's
        // it does.
        let m = with(0x8D42_0E48, 0x2D39_C7BF, false, &[&pre[..], &t].concat());
        assert_eq!((m.rf(6), m.rf(11)), (0x2D39_C7BF, 0x8D420));
        let m = with(0x8D42_0E48, 0x2D39_C7BF, false, &[&pre[..], &["NOP"], &t].concat());
        assert_eq!(m.rf(11), 0x2D39C);
        let m = with(0x8D42_0E48, 0x2D39_C7BF, false, &[&pre[..], &["IF GE R6 = R13", "R11 = R6"]].concat());
        assert_eq!(m.rf(11), 0x2D39_C7BF);
        // A product reaches it as written, a shift's result not, a
        // shift reading it included (the board, 2026-12-07).
        let m = with(0x8D42_0E48, 0x2D39_C7BF, false, &[&pre[..], &["IF GE R6 = R13 * R13 (SSI)", "R11 = PASS R6"]].concat());
        assert_eq!(m.rf(11), 0x2D39_C7BFu32.wrapping_mul(0x2D39_C7BF));
        let m = with(0x8D42_0E48, 0x2D39_C7BF, false, &[&pre[..], &["IF GE R6 = LSHIFT R13 BY 1", "R11 = LSHIFT R6 BY -12"]].concat());
        assert_eq!(m.rf(11), 0x8D420);
        let m = with(0x8D42_0E48, 0x2D39_C7BF, false, &[&["R12 = R6 - R13", "BIT SET MODE1 0x2000"], &t[..]].concat());
        assert_eq!(m.rf(11), 0x2D39C);
        // The other way: GE holds by the subtraction's ALUSAT only.
        let m = with(0x7000_0000, 0x9000_0000, false, &[&pre[..], &t].concat());
        assert_eq!((m.rf(6), m.rf(11)), (0x7000_0000, 0x90000));
        let m = with(0x8D42_0E48, 0x2D39_C7BF, true, &[&pre[..], &t, &["R0 = S11"]].concat());
        assert_eq!((m.rf(11), m.rf(0)), (0x8D420, 0x8D420));
    }

    /// A branch's LT: a branch between, taken or not, gives it MODE1's
    /// ALUSAT as it stands; a branch's compute leaves flags tagged so for
    /// a compute's condition right after (the board, 2026-12-07).
    #[test]
    fn a_branch_refreshes_the_alusat_of_a_later_branch_s_lt() {
        let pre = ["R11 = 0x80000000", "R15 = 0xC7FADC07", "R5 = 5", "R0 = 0", "BIT SET MODE1 0x2000"];
        // The dual add/sub wraps right after the write: by its own
        // ALUSAT GE holds, by MODE1's not.
        let d = "R10 = R11 + R15, R11 = R11 - R15";
        let j = ["IF GE JUMP (PC, 2)", "R0 = PASS R5", "NOP"];
        assert_eq!(run(&[&pre[..], &[d, "NOP", "NOP"], &j].concat()).rf(0), 0);
        assert_eq!(run(&[&pre[..], &[d, "R4 = R8 * R2 (USF)", "NOP"], &j].concat()).rf(0), 0);
        assert_eq!(run(&[&pre[..], &[d, "JUMP (PC, 1)"], &j].concat()).rf(0), 5);
        assert_eq!(run(&[&pre[..], &[d, "IF EQ JUMP (PC, 1)"], &j].concat()).rf(0), 5);
        let m = run(&[&pre[..], &["JUMP (PC, 1), R10 = R11 + R15", "IF GE R0 = PASS R5"]].concat());
        assert_eq!(m.rf(0), 5);
        assert_eq!(run(&[&pre[..], &["R10 = R11 + R15", "IF GE R0 = PASS R5"]].concat()).rf(0), 0);
    }

    /// After `PUSH STS; POP STS` with ALUSAT on, which the push cleared
    /// by MMASK, a subtract or a dual add/sub wraps; a branch's LT then
    /// takes MODE1's ALUSAT once an ALU compute under a condition, run
    /// or not, or a BIT operation of MODE1 that waits comes between, the
    /// branch right after the BIT operation as it was before (the
    /// board, 2026-12-07).
    #[test]
    fn an_alu_compute_or_a_mode1_bit_op_refreshes_a_branch_s_alusat() {
        let pre = ["R2 = 0x80000000", "R4 = 3", "R5 = 5", "R0 = 0", "BIT SET MODE1 0x2000", "MMASK = 0x2000",
                   "PUSH STS", "POP STS", "R6 = R2 - 1"];
        let ge = ["IF GE JUMP (PC, 2)", "R0 = PASS R5", "NOP"];
        let r0 = |mid: &[&str], j: &[&str]| run(&[&pre[..], mid, j].concat()).rf(0);
        assert_eq!(r0(&["NOP"], &ge), 5);
        assert_eq!(r0(&["IF TF R1 = LSHIFT R4 BY 3"], &ge), 5);
        assert_eq!(r0(&["IF TF R1 = R4 * R4 (SSI)"], &ge), 5);
        assert_eq!(r0(&["IF TF R1 = -R4"], &ge), 0);
        assert_eq!(r0(&["IF TF F1 = F4 + F4", "NOP"], &ge), 0);
        assert_eq!(r0(&["NOP", "IF TF R1 = R4 + R4"], &ge), 0);
        let pre = ["R2 = 0x8D5EDA61", "R8 = 0xEB82E794", "R5 = 5", "R0 = 0", "BIT SET MODE1 0x2000", "MMASK = 0x2000",
                   "PUSH STS", "POP STS", "R3 = R2 + R8, R8 = R2 - R8"];
        let lt = ["IF LT JUMP (PC, 2)", "R0 = PASS R5", "NOP"];
        let r0 = |mid: &[&str]| run(&[&pre[..], mid, &lt].concat()).rf(0);
        assert_eq!(r0(&["NOP"]), 5);
        assert_eq!(r0(&["BIT CLR MODE1 0x1000000"]), 0);
        assert_eq!(r0(&["BIT CLR MODE1 0x1000000", "NOP"]), 0);
        assert_eq!(r0(&["BIT CLR MODE1 0x2000"]), 0);
        assert_eq!(r0(&["BIT CLR MODE1 0x2000", "NOP"]), 5);
        assert_eq!(r0(&["BIT TST MODE1 0x2000"]), 5);
    }

    /// Under RND32 a value just below the normal range that rounds up to
    /// the smallest normal (the board, 2026-12-07): the average is -0 with
    /// AZ and AUS; the product keeps 0x00800000, with MU and MUS; SCALB
    /// keeps it with AUS, and comes to it from any scale that leaves the
    /// exponent's eight bits at the boundary.
    #[test]
    fn a_result_rounding_up_to_the_smallest_normal_underflows() {
        let pre = ["BIT SET MODE1 0x10000", "NOP", "R1 = 0x80FFFFFF", "R2 = 0", "R3 = 0x3F000000", "R4 = -1"];
        let m = run(&[&pre[..], &["F5 = (F1 + F2)/2"]].concat());
        assert_eq!((m.rf(5), m.astat.az, m.stky & STKY_AUS != 0), (0x8000_0000, true, true));
        let m = run(&[&pre[..], &["F5 = F1 * F3"]].concat());
        assert_eq!((m.rf(5), m.astat.mu, m.stky & STKY_MUS != 0), (0x8080_0000, true, true));
        let m = run(&[&pre[..], &["F5 = SCALB F1 BY R4"]].concat());
        assert_eq!((m.rf(5), m.astat.az, m.stky & STKY_AUS != 0), (0x8080_0000, false, true));
        // SCALB's new exponent keeps eight bits: underflowing to a
        // multiple of 256 below the range it rounds at the boundary.
        let sc = |k: u32| {
            let m = run(&["BIT SET MODE1 0x10000", "NOP", "R4 = 0xDFFFFFFF", &format!("R3 = 0x{k:X}"), "F6 = SCALB F4 BY R3"]);
            (m.rf(6), m.astat.az)
        };
        assert_eq!(sc(0xB186_9A41), (0x8080_0000, false));
        assert_eq!(sc(0xFFFF_F041), (0x8080_0000, false));
        assert_eq!(sc(0xB186_9A40), (0x8000_0000, true));
        assert_eq!(sc(0xFFFF_FF40), (0x8000_0000, true));
    }

    /// In SIMD each element's flags keep the ALUSAT they were made under:
    /// PEx's conditional compute right after does not change what PEy's
    /// condition sees (the board, 2026-12-07).
    #[test]
    fn simd_elements_keep_their_own_alusat_tags() {
        let m = run(&["R5 = 0xFFFFFFFE", "R4 = 0x4955E272", "S5 = 0x59645822", "S4 = 0x5E5FB91B", "R8 = 7", "S8 = 7",
                      "R9 = 0", "S9 = 0", "BIT SET MODE1 0x2000", "MMASK = 0x2000", "BIT SET MODE1 0x200000", "NOP", "NOP",
                      "PUSH STS", "POP STS", "R14 = R5 + R4, R13 = R5 - R4", "IF LT R9 = PASS R8"]);
        // PEx's subtraction is negative: LT, R9 written.  PEy's add
        // wraps under the MODE1 the push left: AN and AV, so LT by its
        // ALUSAT, off, is false.
        assert_eq!((m.rf(9), (m.s[9] >> 8) as u32), (7, 0));
    }

    /// An arithmetic loop's last instruction changes the FIFO's pointer
    /// for a branch as after the exit (the board, 2026-12-09, insn_fuzz
    /// seed 1362950450's probes): `IF NOT SF JUMP` four NOPs after the
    /// loop sees the pointer as before its last BITDEP, six on as after.
    #[test]
    fn an_arithmetic_loop_s_last_fifo_change_is_seen_as_in_straight_code() {
        let jumped = |last: bool, nops: usize| {
            let body: Vec<&str> = if last {
                vec!["NOP", "NOP", "NOP", "BIT TGL ASTATX 0x40000", "BITDEP R15 BY R12"]
            } else {
                vec!["NOP", "NOP", "BITDEP R15 BY R12", "NOP", "BIT TGL ASTATX 0x40000"]
            };
            let mut v = vec!["BFFWRP = 38", "R12 = 49", "R8 = 0", "BIT CLR ASTATX 0x40000", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "DO (PC, 5) UNTIL TF"];
            v.extend(body);
            v.extend(std::iter::repeat_n("NOP", nops));
            v.extend(["IF NOT SF JUMP (PC, 2)", "R8 = 1", "NOP"]);
            let m = run(&v);
            assert_eq!(m.bffwrp, 8);
            m.rf(8) == 0
        };
        assert!(!jumped(true, 0) && !jumped(true, 4) && jumped(true, 6));
        assert!(jumped(false, 0));
    }

    /// SF reads no compute's flags, and a branch's compute or a Type 10a
    /// ELSE load under a condition the instruction before set is late for
    /// the next compute, after an ASTAT write too (the board, 2026-12-09,
    /// insn_fuzz seed 1362950114's grid, by EMUCLK).
    #[test]
    fn late_condition_results_by_unit_and_branch() {
        let t = |pre: &str, x: &str| {
            cycles(&["R2 = 5", "I0 = 0x2C2AF8", "M0 = 0", "BFFWRP = 40", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", pre, x, "R6 = PASS R5"])
                - cycles(&["R2 = 5", "I0 = 0x2C2AF8", "M0 = 0", "BFFWRP = 40", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", pre, x, "NOP"])
        };
        assert_eq!(t("R9 = R2 * R2 (SSI)", "IF SF R5 = R5 + 1"), 0);
        assert_eq!(t("R9 = R2 - R2", "IF EQ R5 = R5 + 1"), 1);
        assert_eq!(t("R9 = R2 - R2", "IF NE JUMP (PC, 1), R5 = R5 + 1"), 1);
        assert_eq!(t("R9 = R2 - R2", "IF EQ JUMP (PC, 1), ELSE R5 = R5 + 1"), 1);
        assert_eq!(t("ASTATX = R2", "IF NE JUMP (PC, 1), R5 = R5 + 1"), 1);
        assert_eq!(t("R9 = R2 - R2", "IF EQ JUMP (PC, 1), ELSE R5 = DM(I0, M0)"), 1);
        assert_eq!(t("NOP", "IF NE JUMP (PC, 1), R5 = R5 + 1"), 0);
    }

    /// A status pop ends the wait a status-register write right before it
    /// gives the conditional instruction two on (the board, 2026-12-09,
    /// insn_fuzz seed 1362950114's grid, by EMUCLK).
    #[test]
    fn a_status_pop_ends_a_status_write_s_wait() {
        let t = |x: &str| cycles(&["PUSH STS", "BIT TGL ASTATX 0x1", "POP STS", x, "NOP"]) - cycles(&["PUSH STS", "BIT TGL ASTATX 0x1", "POP STS", "NOP", "NOP"]);
        assert_eq!(t("IF EQ R5 = R5 + 1"), 0);
        assert_eq!(t("IF TF R5 = R5 + 1"), 0);
    }

    /// After a change of the FIFO's pointer, a compute waiting for its
    /// operands reads them as written; a pointer change under a condition
    /// the instruction before set leaves an ALU result's misread as it
    /// is (the board, 2026-12-09, insn_fuzz seed 1362950967's probes;
    /// 2026-12-12, the ALU result under such a change).
    #[test]
    fn fifo_misreads_skip_waiting_computes_and_late_conditions() {
        let r11 = |pre: &str, x: &str, u: &str| {
            let m = run(&["BFFWRP = 20", "R7 = 0x18", "R14 = 0x1B", "R10 = 0x1F", "R1 = 3", "R6 = 1", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", pre, x,
                          "IF SF R10 = R14 + 1", u]);
            m.rf(11)
        };
        // BITEXT 24 from 20: 124, SF set.
        assert_eq!(r11("NOP", "R15 = BITEXT R7", "R11 = PASS R10"), 0x1F);
        assert_eq!(r11("NOP", "R15 = BITEXT R7", "R11 = R10 * R10 (SSI)"), 0x1C * 0x1C);
        assert_eq!(r11("R5 = R6 + 1", "IF NOT AV R15 = BITEXT R7", "R11 = PASS R10"), 0x1F);
        assert_eq!(r11("NOP", "IF NOT AV R15 = BITEXT R7", "R11 = PASS R10"), 0x1F);
    }

    /// STKYy keeps bits 19 and 20 of no write, STKYx does (the board,
    /// 2026-12-09, insn_fuzz seed 1362950742's grid).
    #[test]
    fn stkyy_has_no_bits_19_and_20() {
        let m = run(&["R12 = 0x1E03E7", "STKYY = R12", "STKYX = R12"]);
        assert_eq!((m.stky, m.stky_y), (0x1E_03E7, 0x06_03E7));
    }

    /// A multifunction multiply's register waits as a product for the
    /// next compute, whichever result the register keeps (the board,
    /// 2026-12-09, insn_fuzz seed 1362949975's probes, by EMUCLK).
    #[test]
    fn a_multifunction_product_register_waits_whatever_it_keeps() {
        let t = |a: &str| cycles(&["R0 = 3", "R6 = 5", "R8 = 7", "R13 = 9", "NOP", "NOP", a, "R1 = R0 + R1"]) - cycles(&["R0 = 3", "R6 = 5", "R8 = 7", "R13 = 9", "NOP", "NOP", a, "NOP"]);
        assert_eq!(t("R0 = R0 * R6 (SSFR), R9 = R8 + R13"), 1);
        assert_eq!(t("R0 = R0 * R6 (SSFR), R0 = R8 + R13"), 1);
        assert_eq!(t("R0 = R0 * R6 (SSFR), R15 = R8 + R13, R0 = R8 - R13"), 1);
        assert_eq!(t("R0 = R0 * R6 (SSFR), R0 = R8 + R13, R14 = R8 - R13"), 1);
    }

    /// Type 10a's jump tests SF after its access's wait for the DAG (the
    /// board, 2026-12-09, insn_fuzz seed 1362949631's probes).
    #[test]
    fn type_10a_tests_sf_after_its_dag_wait() {
        let jumped = |e: &str| {
            let first = format!("IF GE JUMP (PC, 2), ELSE {e}");
            let m = run(&["R12 = 0x4E5DA9A6", "R7 = 0x9D6A83DF", "R10 = 0x37", "R5 = 0", "I0 = 0x2C2AF8", "M0 = 1", "BFFWRP = 90", "NOP",
                          "NOP", "NOP", "NOP", "NOP", "NOP", "R6 = R12 + R7", &first, "NOP", "NOP",
                          "IF NOT SF JUMP (PC, 2), ELSE DM(I0, M0) = R14", "R5 = 7", "NOP"]);
            m.rf(5) != 7
        };
        // BFFWRP 90 to 17: SF clear.  The first ELSE's load under its late
        // condition holds I0 back, and the second jump, waiting for it,
        // sees the change; without the load it does not.
        assert!(jumped("BITDEP R8 BY R10, R8 = DM(I0, M0)"));
        assert!(!jumped("BITDEP R8 BY R10"));
    }

    /// Type 10a's test of SF comes after the cycle its access's wait for
    /// I0 ends, which a not-taken 10a's late step of I0 fixes: right after
    /// that 10a, or a NOP on, it sees a change of the FIFO's pointer the
    /// 10a's ELSE made (the board, 2026-12-13, grid g63c).
    #[test]
    fn type_10a_sf_test_follows_its_dag_wait_end() {
        let jumped = |pad: &[&str], i: &str| {
            let j = format!("IF SF JUMP (PC, 2), ELSE R11 = DM({i}, M1)");
            let mut body = vec!["R3 = 2", "R4 = 3", "R10 = 10", "R5 = 0", "I0 = 0x2C2AF8", "I1 = 0x2C2B10", "M0 = 1", "M1 = 1", "BFFWRP = 26",
                                "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "R8 = R3 * R4 (SSFR)",
                                "IF MS JUMP (PC, 2), ELSE BITDEP R8 BY R10, DM(I0, M0) = R5"];
            body.extend_from_slice(pad);
            body.extend_from_slice(&[&j, "R6 = 7", "NOP"]);
            run(&body).rf(6) != 7
        };
        assert!(jumped(&[], "I0"));
        assert!(jumped(&["NOP"], "I0"));
        assert!(!jumped(&[], "I1"));
    }

    /// The compute's wait for its operands and the access's wait for its
    /// DAG register overlap for the jump's test of SF (the board,
    /// 2026-12-13, insn_fuzz seed 1035713719: a two-cycle wait for I0
    /// beside `R9 = R9 + R14` a cycle late for R9, and a change of BFFWRP
    /// three cycles before the jump is not seen).
    #[test]
    fn a_10a_compute_wait_overlaps_its_dag_wait_for_sf() {
        let m = run(&["R3 = 2", "R4 = 3", "R12 = 40", "R5 = 0", "R15 = 0x3F800000", "I0 = 0x2C2AF8", "M0 = 1", "M1 = 1", "BFFWRP = 26",
                      "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "R8 = R3 * R4 (SSFR)",
                      "IF MS JUMP (PC, 2), ELSE MRF = MRF + R9 * R10 (USF), DM(I0, M0) = R5", "BFFWRP = R12",
                      "R9 = R8 + R13, R8 = R8 - R13", "F9 = RECIPS F15",
                      "IF SF JUMP (PC, 2), ELSE R14 = R2 * R7 (SSFR), R9 = R9 + R14, R4 = R9 - R14, R11 = DM(I0, M1)", "R6 = 7", "NOP"]);
        assert_eq!(m.rf(6), 7);
    }

    /// A PM access's conflict miss charged between a not-taken 10a's late
    /// step of I0 and the access through I0 that waits for it holds the
    /// access a cycle more: on the board's clock the miss came before the
    /// step (the board, 2026-12-13, grid g63g).
    #[test]
    fn a_conflict_miss_holds_a_late_i_step() {
        let t = |pm: bool, k: usize, i: &str| {
            let j = format!("IF NOT SF JUMP (PC, 2), ELSE R5 = R5 + 1, DM({i}, M1) = R5");
            let mut body = vec!["R4 = 5", "R3 = 2", "R14 = 0xBF800000", "I0 = 0x2C2AF8", "I1 = 0x2C2B10", "I8 = 0x2C2B40", "M8 = 1", "M0 = 1",
                                "M1 = 1", "BFFWRP = 14", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", if pm { "PM(I8, M8) = R5" } else { "NOP" }, "NOP",
                                "F12 = -F14", "IF LT JUMP (PC, 2), ELSE R9 = R9 + R10, DM(I0, M1) = R8", "R9 = R1 + R3"];
            body.extend(std::iter::repeat_n("NOP", k));
            body.extend_from_slice(&[&j, "R11 = 1", "NOP"]);
            cycles(&body)
        };
        for k in 0..4 {
            assert_eq!(t(true, k, "I0") - t(true, k, "I1"), t(false, k, "I0") - t(false, k, "I1"), "{k} NOPs");
        }
    }

    /// A compute waiting for a late result of the instruction just before,
    /// one to three before the bad use, undoes the wrong DAG base (the
    /// board, 2026-12-13, grids g61c and g61d; insn_fuzz seed 667016993).
    #[test]
    fn a_late_operand_wait_undoes_the_glitch() {
        let pre = ["R2 = 0x300", "R3 = 0x20", "R15 = 0x40000000", "R0 = 0x3F800000", "R10 = 0x1000", "R13 = R2 + R3"];
        let i3 = |a: &str, b: &str, at: usize| {
            let mut body = vec!["F10 = F15 + F0, I3 = R10", "R5 = PASS R10", "NOP", "NOP", "NOP", "NOP", "MODIFY (I3, 1)"];
            body[at] = a;
            body[at + 1] = b;
            run(&[&pre[..], &body[..]].concat()).i[3]
        };
        for at in 2..=4 {
            // Glitched: the adder's output plus one.
            assert_eq!(i3("R2 = FIX F15", "R4 = R3 + R6", at), 0x321, "{at}");
            assert_eq!(i3("R2 = FIX F15", "R4 = R2 + R3", at), 0x1001, "{at}");
            assert_eq!(i3("R1 = R3 * R3 (SSI)", "R4 = LSHIFT R1 BY 2", at), 0x1001, "{at}");
            assert_eq!(i3("F1 = F0 + F0", "R4 = PASS R1", at), 0x1001, "{at}");
            assert_eq!(i3("F1 = F0 + F0", "DM(I0, M0) = R1", at), 0x321, "{at}");
            assert_eq!(i3("R1 = R2 + R3", "R4 = R1 + R3", at), 0x321, "{at}");
        }
    }

    /// A compute, move or load under TF right after a shifter op is not
    /// late for the next compute, as under SZ it is (the board,
    /// 2026-12-13, grids g60t and g60u; insn_fuzz seed 1159244501, whose
    /// `IF NOT SF CALL` five on saw the bit FIFO's pointer as it was).
    #[test]
    fn a_result_under_tf_is_not_late() {
        let pre = ["R2 = 8", "R13 = 5", "R10 = 3", "R6 = 8", "I0 = 0x2C2AF8", "M0 = 0"];
        for s in ["BTST R2 BY 3", "BITDEP R10 BY R6", "R6 = LSHIFT R6 BY 1"] {
            for x in ["R1 = R13 + R2", "R1 = R1 OR ASHIFT R13 BY -11", "R1 = R13", "R1 = DM(I0, M0)"] {
                for c in ["IF TF", "IF NOT TF"] {
                    let t = |c: &str| clk(&pre, &[s, &format!("{c} {x}"), "R4 = R1 + R2", "NOP"]);
                    assert_eq!(t(c), t("IF SZ") - 1, "{s}; {c} {x}");
                }
            }
        }
    }

    /// Cycles from an EMUCLK read before `body` to one after it.
    fn clk(pre: &[&str], body: &[&str]) -> u32 {
        let mut v: Vec<&str> = pre.to_vec();
        v.push("R6 = EMUCLK");
        v.extend_from_slice(body);
        v.extend(["R8 = EMUCLK", "R5 = R8 - R6"]);
        run(&v).rf(5)
    }

    /// A branch's compute waits for a float ALU result made just before
    /// within the branch's wait for its flags (the board, 2026-12-09,
    /// insn_fuzz seed 1362951955's probes: the same cycles as with an
    /// operand made long before, every branch form).
    #[test]
    fn a_branch_compute_waits_for_its_operand_within_the_flag_wait() {
        let pre = ["R0 = 0x47E9DAA2", "R1 = 0x2441B3C0", "R2 = 0x3F800000", "R10 = 0x3F800000"];
        for j in ["IF LE JUMP (PC, 3), ELSE F13 = {x} + F10", "IF GT JUMP (PC, 3), ELSE F13 = {x} + F10", "IF LE JUMP (PC, 3), F13 = {x} + F10"] {
            let t = |x: &str| clk(&pre, &["F9 = MAX(F0, F1)", &j.replace("{x}", x), "R11 = R14 + R1", "NOP"]);
            assert_eq!(t("F9"), t("F2"), "{j}");
        }
    }

    /// A read of memory right after a Type 10a with a store waits a cycle,
    /// the 10a taken or not (the board, 2026-12-09, insn_fuzz seed
    /// 1362951955's probes).
    #[test]
    fn a_read_right_after_a_10a_store_waits_a_cycle() {
        let pre = ["R0 = 0x47E9DAA2", "R1 = 0x2441B3C0", "I0 = 0x2C2AF8", "M0 = 1", "I1 = 0x2C2B10", "M1 = 1", "I8 = 0x2C0010", "M8 = 0",
                   "R9 = R0 + R1", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP"];
        let t = |a: &str, n: &str| clk(&pre, &[a, n, "R12 = R14 + R1", "NOP"]);
        let more = |a: &str, n: &str| t(a, n) - t(a, "NOP");
        for n in ["R0 = DM(I1, M1)", "R0 = PM(I8, M8)"] {
            assert_eq!(more("IF LE JUMP (PC, 3), ELSE DM(I0, M0) = R5", n), more("DM(I0, M0) = R5", n) + 1);
            assert_eq!(more("IF LE JUMP (PC, 3), ELSE R6 = DM(I0, M0)", n), more("R6 = DM(I0, M0)", n));
        }
        assert_eq!(t("IF LE JUMP (PC, 3), ELSE DM(I0, M0) = R5", "DM(I1, M1) = R0"), t("IF LE JUMP (PC, 3), ELSE DM(I0, M0) = R5", "NOP"));
        // Taken (MV after an overflowing product): the read skipped.
        let pre = ["R0 = 0x47E9DAA2", "R1 = 0x2441B3C0", "I0 = 0x2C2AF8", "M0 = 1", "I1 = 0x2C2B10", "M1 = 1", "R9 = R0 * R1 (SSI)", "NOP"];
        let t = |n: &str| clk(&pre, &["IF MV JUMP (PC, 3), ELSE DM(I0, M0) = R5", n, "R12 = R14 + R1", "NOP"]);
        assert_eq!(t("R0 = DM(I1, M1)"), t("NOP") + 1);
    }

    /// Flags set in a taken delayed branch's second slot are not set just
    /// before the target: a 10a there not taken leaves its I register
    /// ready, with only the store's cycle for a load after it (the board,
    /// 2026-12-09, insn_fuzz seed 1362951955's probes: 13 cycles and 12
    /// with a NOP for the load, where with the flags set just before in
    /// straight code the load waits for I0).
    #[test]
    fn flags_from_a_delay_slot_are_not_set_just_before_the_target() {
        let pre = ["R0 = 0x47E9DAA2", "R1 = 0x2441B3C0", "I0 = 0x2C2AF8", "M0 = 1", "BFFWRP = 8"];
        let t = |n: &str| {
            clk(&pre, &["IF NOT SF JUMP (PC, 4) (DB)", "NOP", "F9 = MAX(F0, F1)", "R11 = R14 + R1", "IF LE JUMP (PC, 3), ELSE DM(I0, M0) = R5", n,
                        "R12 = R14 + R1", "NOP"])
        };
        assert_eq!(t("R0 = DM(I0, M1)"), t("NOP") + 1);
    }

    /// Taken, a branch's compute under a condition set just before costs
    /// its late cycle to a compute right after the branch in memory that
    /// reads it, not to the target (the board, 2026-12-09, insn_fuzz
    /// seed 1362951955's probes: a read after the branch a cycle more, a
    /// read at the target in place of a NOP none).
    #[test]
    fn a_taken_branch_compute_is_late_for_the_instruction_after_it_in_memory() {
        let pre = ["R0 = 0x47E9DAA2", "R1 = 0x2441B3C0", "R2 = 5", "R10 = 7"];
        let t = |skip: &str, at: &str| clk(&pre, &["R9 = R0 + R1", "IF GT JUMP (PC, 3), ELSE R13 = R2 + R10", skip, "R12 = R14 + R1", at]);
        let base = t("NOP", "NOP");
        assert_eq!(t("R11 = PASS R13", "NOP"), base + 1);
        assert_eq!(t("NOP", "R11 = PASS R13"), base);
        assert_eq!(t("R11 = PASS R13", "R11 = PASS R13"), base + 1);
    }

    /// A transfer into a DAG register beside a compute writing its
    /// source, then a status read: a read of the register right after
    /// sees the compute's result (the board, 2026-12-09, insn_fuzz seed
    /// 1362952638's probes).
    #[test]
    fn a_status_read_after_a_forwarded_transfer_shows_the_result_to_a_read() {
        let r4 = |c: &str, mid: &str| {
            let m = run(&["R1 = 0x100", "R5 = 2", "R11 = 3", "R12 = 3", "R13 = 5", "R12 = R12 + R13", c, mid, "R4 = I3"]);
            (m.rf(4), m.i[3])
        };
        assert_eq!(r4("R1 = R5 + R11, I3 = R1", "BIT TST ASTATX 0x3FFF"), (5, 0x100));
        assert_eq!(r4("R1 = R5 + R11, I3 = R1", "R6 = STKYX"), (5, 0x100));
        assert_eq!(r4("R1 = R5 + R11, I3 = R1", "NOP"), (0x100, 0x100));
        assert_eq!(r4("R1 = R5 + R11, I3 = R1", "R6 = USTAT1"), (0x100, 0x100));
        // A float add: the fixed-point adder's last output; a product: R1.
        assert_eq!(r4("F1 = F5 + F11, I3 = R1", "BIT TST ASTATX 0x3FFF"), (8, 0x100));
        assert_eq!(r4("F1 = F5 * F11, I3 = R1", "BIT TST ASTATX 0x3FFF"), (0x100, 0x100));
    }

    /// A multiply with a dual add/subtract whose compute field reads as
    /// opcode 0x84 in bits 19:12 shows a toggle of BTF just before it to
    /// the test of a `DO UNTIL NOT TF` loop at once (the board,
    /// 2026-12-09, insn_fuzz seed 1362952022's probes).
    #[test]
    fn a_multiply_with_dual_add_read_as_0x84_shows_a_toggle_to_the_loop_test() {
        let passes = |x: &str| {
            let m = run(&["R0 = 0x3F800000", "R1 = 0x40000000", "R2 = 0x3F000000", "R14 = 0x40400000", "R5 = 0", "BIT SET ASTATX 0x40000",
                          "DO (PC, 12) UNTIL NOT TF (F)", "R5 = R5 + 1", "R3 = NOT R10", "R6 = CURLCNTR", "R13 = MIN(R13, R12)", "COMP(F1, F0)",
                          "F13 = F13 + F2, F7 = F13 - F2", "F9 = PASS F14", "R4 = R0 * R4 (SSFR), R7 = R8 + R12, R12 = R8 - R12",
                          "BIT TGL ASTATX 0x40000", x, "F8 = F2 * F7, F12 = (F9 + F13)/2", "NOP"]);
            m.rf(5)
        };
        let a = passes("F4 = F0 * F4, F7 = F11 + F15, F8 = F11 - F15");
        assert_eq!(a, passes("F4 = F0 * F4, F7 = F11 + F15"));
        assert_ne!(a, passes("F4 = F0 * F4, F7 = F11 + F15, F10 = F11 - F15"));
        assert_eq!(a, passes("R4 = R0 * R4 (SSFR), R7 = R11 + R15, R8 = R11 - R15"));
    }

    /// A return's compute (or an indirect jump's) under SF right after a
    /// change of the FIFO's pointer goes to the next compute's operands as
    /// Type 9's does (the board, 2026-12-09, insn_fuzz seed 272940853's
    /// probes).
    #[test]
    fn a_return_compute_under_sf_forwards_as_type_9s() {
        let r13 = |b: &str, rd: &str| {
            let m = run(&["R6 = 0x10", "R8 = 4", "R12 = 76", "BFFWRP = 0", "CALL (PC, 3)", "JUMP (PC, 7)", "NOP",
                          "BFFWRP = R12", b, rd, "RTS", "NOP", "NOP", "NOP", "NOP"]);
            m.rf(13)
        };
        // The branch sees SF clear, the compute set: it runs, and the next
        // compute reads R12 as it was, a move as made.
        assert_eq!(r13("IF SF RTS, R12 = R6 - R8", "R13 = PASS R12"), 76);
        assert_eq!(r13("IF SF RTS, R12 = R6 - R8", "R13 = R12"), 0xC);
        // The ELSE form not run: the next compute reads what it would make.
        assert_eq!(r13("IF SF RTS, ELSE R12 = R6 - R8", "R13 = PASS R12"), 0xC);
        assert_eq!(r13("IF SF RTS, ELSE R12 = R6 - R8", "R13 = R12"), 76);
    }

    /// A change of the FIFO's pointer in a taken delayed branch's second
    /// slot is no change just before for the target's SF tests (the
    /// board, 2026-12-09, insn_fuzz seed 234089939's probes).
    #[test]
    fn a_fifo_change_in_slot_2_does_not_misread_at_the_target() {
        let r13 = |t: &str| {
            let m = run(&["BFFWRP = 32", "R6 = 21", "R9 = 0x1234", "R10 = 0x55", "CALL (PC, 4) (DB)", "NOP", "BFFWRP = R6", "JUMP (PC, 5)", t,
                          "R13 = PASS R10", "NOP", "RTS", "NOP"]);
            m.rf(13)
        };
        assert_eq!(r13("IF SF R10 = PASS R9"), 0x55);
        assert_eq!(r13("IF NOT SF R10 = PASS R9"), 0x1234);
        assert_eq!(r13("IF SF RTS (DB), R10 = PASS R9"), 0x55);
    }

    /// An OR shift reads its Rn and waits for it (the board, 2026-12-09,
    /// insn_fuzz seed 127859632's probes, by EMUCLK).
    #[test]
    fn an_or_shift_waits_for_its_rn() {
        let t = |s: &str, c: &str| clk(&["R1 = 3", "R6 = 5", "R8 = 1", "R14 = 3"], &[s, c]);
        for c in ["R9 = R9 OR LSHIFT R8 BY R14", "R9 = R9 OR ASHIFT R8 BY R14", "R9 = R9 OR FDEP R8 BY R14"] {
            assert_eq!(t("R9 = R1 * R6 (SSI)", c), t("R9 = R1 + R6", c) + 1, "{c}");
        }
        assert_eq!(t("R9 = R1 * R6 (SSI)", "R9 = FDEP R8 BY R14"), t("R9 = R1 + R6", "R9 = FDEP R8 BY R14"));
    }

    /// Two loads in one block beside a change of the bit FIFO's pointer
    /// hold the change their extra cycle too (the board, 2026-12-09,
    /// insn_fuzz seed 127860149's probes).
    #[test]
    fn two_loads_in_one_block_hold_a_fifo_change() {
        let jumped = |nops: usize| {
            let mut v = vec!["I0 = 0x2C2AF8", "M0 = 1", "I8 = 0x2C2B10", "M8 = 0", "R1 = 0", "R4 = 0x3F800000", "BFFWRP = 49", "R6 = 0x11",
                             "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "BFFWRP = R1, R12 = DM(I0, M0), R5 = PM(I8, M8)"];
            v.extend(std::iter::repeat("NOP").take(nops));
            v.extend(["R7 = R4 * R4 (SSI)", "IF SF JUMP (PC, 2), ELSE R3 = PASS R7, DM(I0, M0) = R14", "R6 = 0x22", "NOP"]);
            run(&v).rf(6) == 0x11
        };
        assert!(jumped(1));
        assert!(!jumped(2));
    }


    /// In SIMD each element's AC condition read from an ASTAT written
    /// just before is its own next add's carry in (the board, 2026-12-09,
    /// insn_fuzz seed 1362949523's probes).
    #[test]
    fn each_element_keeps_its_carry_from_a_stale_ac() {
        let m = |c: &str| {
            run(&["BIT CLR ASTATX 0x8", "BIT CLR ASTATY 0x8", "R14 = 0", "S14 = 0x36862518", "R9 = 5", "S9 = 1", "BIT SET MODE1 0x200000",
                  "NOP", "NOP", "BIT TGL ASTATX 0x8", c, "IF NOT SV R4 = R14 + CI - 1"])
        };
        // Both elements' AC clear before the toggle, set after it: the
        // condition sees it clear, and the add takes that, under an ALU
        // compute; under a shift, the AC as toggled (a conditional add;
        // an unconditional one takes the AC as it stands).
        let a = m("IF AC R6 = R9 + 1");
        assert_eq!((a.rf(4), (a.s[4] >> 8) as u32), (0xFFFF_FFFF, 0x3686_2517));
        let s = m("IF AC R6 = LEFTO R9");
        assert_eq!((s.rf(4), (s.s[4] >> 8) as u32), (0, 0x3686_2518));
    }

    /// A change of the FIFO's pointer beside a PM-bus data access is seen
    /// by the next condition's forward at once (the board, 2026-12-09,
    /// insn_fuzz seed 1362948931's probes).
    #[test]
    fn a_fifo_change_beside_a_pm_access_is_seen_by_the_next_forward() {
        let r3 = |x: &str| {
            let m = run(&["I8 = 0x2C0010", "M8 = 0", "I0 = 0x2C2AF8", "M0 = 0", "R7 = 0x1000", "R15 = 0x47D5D663", "BFFWRP = 62",
                          "NOP", x, "IF SF R15 = NOT R7", "R3 = PASS R15"]);
            m.rf(3)
        };
        assert_eq!(r3("R2 = BITEXT 32, R11 = PM(I8, M8)"), 0x47D5_D663);
        assert_eq!(r3("R2 = BITEXT 32, PM(I8, M8) = R11"), 0x47D5_D663);
        assert_eq!(r3("R2 = BITEXT 32, R11 = DM(I0, M0)"), 0xFFFF_EFFF);
        assert_eq!(r3("R2 = BITEXT 32"), 0xFFFF_EFFF);
    }

    /// A forward the other way from a condition two after a fixed-point
    /// ALU compute takes the ALUSAT as the instruction found it in PEy
    /// too (the board, 2026-12-09, insn_fuzz seed 1216178867's probes:
    /// S3 as PEy would have made it).
    #[test]
    fn pey_s_forward_takes_the_alusat_the_instruction_found() {
        let m = run(&["S0 = 0xBD7EAD50", "S8 = 0x62882762", "S12 = 0xBD7EAD51", "S3 = 0x3D7EAD51", "BIT SET MODE1 0x2000", "MMASK = 0x2000",
                      "BIT SET MODE1 0x200000", "NOP", "NOP", "PUSH STS", "NOP", "MRB = MRB + R4 * R13 (SUFR)", "POP STS",
                      "R6 = R8 + R0, R6 = R8 - R0", "NOP", "IF GE R3 = R12 + CI - 1", "R8 = PASS R3"]);
        // PEy's difference wraps: AN and AV, LT by ALUSAT on, so GE is
        // false and S3 stays; the PASS reads it as the add would make it.
        assert_eq!(((m.s[3] >> 8) as u32, (m.s[8] >> 8) as u32), (0x3D7E_AD51, 0xBD7E_AD51));
    }

    /// LOGB's and MANT's results are as late as FIX's: the next compute
    /// reading one waits a cycle (the board, 2026-12-08, by EMUCLK).
    #[test]
    fn logb_and_mant_results_are_late() {
        let pre = ["R9 = 0x40490FDB", "R4 = 5"];
        for op in ["R10 = LOGB F9", "R10 = MANT F9", "R10 = FIX F9"] {
            let used = cycles(&[&pre[..], &[op, "R11 = R10 + R4"]].concat());
            let free = cycles(&[&pre[..], &[op, "R11 = R9 + R4"]].concat());
            assert_eq!(used, free + 1, "{op}");
        }
    }

    /// PX to or from memory moves its upper 48 bits at three halves of
    /// the address's offset into its L1 block, a load zeroing its lower
    /// 16; (LW) the long word the address is in, PX1 first (the board,
    /// 2026-12-08, through an L1 block 1 buffer).
    #[test]
    fn px_moves_48_bits_to_memory_at_its_extended_precision_address() {
        let m = run(&["R3 = 0", "DM(0x2C2AF8) = R3", "DM(0x2C407C) = R3", "I0 = 0x2C2AF8", "M0 = 1", "PX2 = 0xA1B2C3D4", "PX1 = 0xE5F60718",
                      "DM(I0, M0) = PX", "DM(I0, M0) = PX", "R0 = DM(0x2C4074)", "R1 = DM(0x2C4078)", "R2 = DM(0x2C2AF8)", "R4 = DM(0x2C407C)",
                      "R3 = 0x11223344", "DM(0x2C4074) = R3", "R3 = 0x55667788", "DM(0x2C4078) = R3", "I0 = 0x2C2AF8", "PX = DM(I0, M0)",
                      "R5 = PX1", "R6 = PX2", "R7 = I0"]);
        assert_eq!((m.rf(0), m.rf(1), m.rf(2), m.rf(4)), (0xC3D4_E5F6, 0xE5F6_A1B2, 0, 0xA1B2_C3D4));
        assert_eq!((m.rf(5), m.rf(6), m.rf(7)), (0x3344_0000, 0x7788_1122, 0x2C2A_FC));
        let m = run(&["I1 = 0x2C2AFC", "M1 = 1", "PX2 = 0xA1B2C3D4", "PX1 = 0xE5F60718", "DM(I1, M1) = PX (LW)", "R0 = DM(0x2C2AF8)",
                      "R1 = DM(0x2C2AFC)", "R2 = 5", "PX = R2", "I1 = 0x2C2AFC", "PX = DM(I1, M1) (LW)", "R5 = PX1", "R6 = PX2"]);
        assert_eq!((m.rf(0), m.rf(1), m.rf(5), m.rf(6)), (0xE5F6_0718, 0xA1B2_C3D4, 0xE5F6_0718, 0xA1B2_C3D4));
    }

    /// A register with a complement moves to PX with it in PX2; PX read
    /// as 32 bits is PX1, PEy's PX2 (the board, 2026-12-08).
    #[test]
    fn px_from_a_register_pair() {
        let m = run(&["USTAT1 = 0x11223344", "USTAT2 = 0x2468ACE0", "PX = USTAT2", "R5 = PX1", "R6 = PX2", "PX = PX2", "R7 = PX1",
                      "R8 = PX2", "PX = I1", "R9 = PX2"]);
        assert_eq!((m.rf(5), m.rf(6), m.rf(7), m.rf(8), m.rf(9)), (0x2468_ACE0, 0x1122_3344, 0x1122_3344, 0x2468_ACE0, m.i[1]));
        let m = run(&["PX2 = 0xA1B2C3D4", "PX1 = 0xE5F60718", "BIT SET MODE1 0x200000", "NOP", "NOP", "USTAT1 = PX",
                      "BIT CLR MODE1 0x200000", "NOP", "NOP", "R7 = USTAT1", "R8 = USTAT2"]);
        assert_eq!((m.rf(7), m.rf(8)), (0xE5F6_0718, 0xA1B2_C3D4));
    }

    /// In SIMD PX1 and PX2 are each the other's complement, PX is one
    /// register, and an access PEx alone makes runs by either element's
    /// condition but stores PX by PEx's (the board, 2026-12-08).
    #[test]
    fn px_in_simd() {
        let m = run(&["R1 = 0xA1B2C3D4", "S1 = 0x0BADF00D", "R2 = 0xE5F60718", "S2 = 0x600DCAFE", "BIT SET MODE1 0x200000", "NOP", "NOP",
                      "PX2 = R1", "PX1 = R2", "R5 = PX1", "R6 = PX2", "R7 = PX", "BIT CLR MODE1 0x200000", "NOP", "NOP"]);
        assert_eq!((m.rf(5), m.rf(6), m.rf(7)), (0xE5F6_0718, 0x600D_CAFE, 0x600D_CAFE));
        assert_eq!(((m.s[5] >> 8) as u32, (m.s[6] >> 8) as u32, (m.s[7] >> 8) as u32), (0x600D_CAFE, 0xE5F6_0718, 0x600D_CAFE));
        let m = run(&["R3 = 0x22222222", "DM(0x2C2AF8) = R3", "R3 = 0", "DM(0x2C4078) = R3", "DM(0x2C407C) = R3", "I0 = 0x2C2AF8", "M0 = 1",
                      "I13 = 7", "PX = R3", "R10 = 3", "S10 = 0", "BIT SET MODE1 0x200000", "NOP", "NOP", "R10 = PASS R10",
                      "IF EQ I13 = DM(I0, M0)", "R9 = 0x12345678", "PX = R9", "IF EQ DM(I0, M0) = PX", "BIT CLR MODE1 0x200000", "NOP", "NOP",
                      "R7 = I13", "R8 = I0", "R0 = DM(0x2C4078)", "R1 = DM(0x2C407C)"]);
        assert_eq!((m.rf(7), m.rf(8), m.rf(0), m.rf(1)), (0x2222_2222, 0x2C2B_00, 0, 0));
    }

    /// PX is 64 bits: PX2 its upper half, PX1 its lower; between PX and a
    /// data register 40 bits move, PX's upper 40; 32 bits written to PX
    /// fill both halves, and PX read as 32 bits is PX1 (Programming
    /// Reference, Bus Exchange Registers; the board, 2026-12-08).
    #[test]
    fn px_is_two_words_and_moves_40_bits_with_a_data_register() {
        let m = run(&["PX2 = 0x12345678", "PX1 = 0x9A0000BC", "R5 = PX1", "R7 = PX2", "R1 = PX", "PX = R1",
                      "R9 = PX1", "R10 = PX2", "I2 = PX"]);
        assert_eq!((m.rf(5), m.rf(7), m.rf(1), m.rf(9), m.rf(10)), (0x9A00_00BC, 0x1234_5678, 0x1234_5678, 0x9A00_0000, 0x1234_5678));
        assert_eq!(m.r40(1), 0x12_3456_789A);
        assert_eq!(m.i[2], 0x9A00_0000);
        let m = run(&["R2 = 0x12345678", "PX2 = 1", "PX1 = 2", "PX = R2", "R5 = PX1", "R7 = PX2"]);
        assert_eq!((m.rf(5), m.rf(7)), (0, 0x1234_5678));
        let m = run(&["PX = 0x55667788", "R5 = PX1", "R7 = PX2"]);
        assert_eq!((m.rf(5), m.rf(7)), (0x5566_7788, 0x5566_7788));
    }

    /// FLOAT keeps 40 bits under RND32 too; the operands reading it see
    /// 32 (the board, 2026-12-08).
    #[test]
    fn float_keeps_40_bits() {
        let m = run(&["BIT SET MODE1 0x10000", "NOP", "R4 = 0x7FFFFFFF", "F8 = FLOAT R4", "F9 = PASS F8"]);
        assert_eq!(m.r40(8), 0x4E_FFFF_FFFE);
        assert_eq!(m.rf(9), 0x4EFF_FFFF);
    }

    /// A conditional compute that waits for its operands tests LT by
    /// MODE1's ALUSAT as it stands, not the one the flags were made
    /// under (the board, 2026-12-08).
    #[test]
    fn a_waiting_conditional_compute_tests_lt_by_mode1_now() {
        // After `PUSH STS; POP STS` with ALUSAT on, cleared by MMASK, the
        // subtraction wraps: AV, not AN.  By its ALUSAT LE holds, by
        // MODE1's not.
        let pre = ["R8 = 0x80000000", "R12 = 1", "R1 = 0x40000000", "R4 = 0x40000000", "R3 = 3", "R9 = 0",
                   "BIT SET MODE1 0x2000", "MMASK = 0x2000", "PUSH STS", "POP STS"];
        let r9 = |c: &str, t: &str| run(&[&pre[..], &[c, t]].concat()).rf(9);
        let c = "R0 = R1 * R4 (SSFR), R8 = R8 - R12";
        assert_eq!(r9("R8 = R8 - R12", "IF LE R9 = PASS R3"), 3);
        assert_eq!(r9(c, "IF LE R9 = PASS R3"), 3);
        assert_eq!(r9(c, "IF LE R9 = PASS R0"), 0);
        assert_eq!(r9(c, "IF LE R9 = LSHIFT R0 BY 1"), 0);
    }

    /// What a conditional branch waits for (the board, 2026-12-08, by
    /// EMUCLK): an ASTATx write six cycles less one for each between, for
    /// EQ, SV or TF; nothing for SF or a FLAG input; for TF not a shift
    /// or BTST but a BIT TST.  MR = 0 and a branch's compute, run or not,
    /// wait for their operands.
    #[test]
    fn what_a_conditional_branch_waits_for() {
        let c = |p: &[&str]| cycles(&[&["R15 = 0", "R6 = 3", "R4 = 5", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP"][..], p].concat());
        let base = c(&["NOP", "IF EQ JUMP (PC, 1)"]);
        assert_eq!(c(&["ASTATX = R15", "IF EQ JUMP (PC, 1)"]), base + 6);
        assert_eq!(c(&["ASTATX = R15", "NOP", "NOP", "IF EQ JUMP (PC, 1)"]), c(&["NOP", "NOP", "NOP", "IF EQ JUMP (PC, 1)"]) + 4);
        assert_eq!(c(&["ASTATX = R15", "IF SF JUMP (PC, 1)"]), c(&["NOP", "IF SF JUMP (PC, 1)"]));
        for p in ["R9 = R6 + R4", "R9 = LSHIFT R6 BY 2", "BTST R6 BY 3"] {
            assert_eq!(c(&[p, "IF TF JUMP (PC, 1)"]), c(&["NOP", "IF TF JUMP (PC, 1)"]), "{p}");
            assert_eq!(c(&[p, "IF SF JUMP (PC, 1)"]), c(&["NOP", "IF SF JUMP (PC, 1)"]), "{p}");
        }
        assert_eq!(c(&["BIT TST ASTATX 0x4", "IF TF JUMP (PC, 1)"]), c(&["NOP", "IF TF JUMP (PC, 1)"]) + 6);
        assert_eq!(c(&["R0 = R6 * R4 (SSI)", "MRB = 0"]), c(&["R9 = R6 * R4 (SSI)", "MRB = 0"]) + 1);
    }

    /// A taken delayed branch's flush costs its cycles after the slots
    /// on the board (2026-12-07): EMUCLK in slot 1 and 2 reads 2 and 3
    /// on from just before the jump, at the target 8; a change of the
    /// bit FIFO's pointer in slot 1 reaches `IF SF JUMP` at the target.
    #[test]
    fn a_delayed_branch_s_slots_run_before_its_flush() {
        let m = run(&["R6 = EMUCLK", "JUMP (PC, 4) (DB)", "R8 = EMUCLK", "R9 = EMUCLK", "NOP", "R10 = EMUCLK",
                      "R5 = R8 - R6", "R7 = R10 - R6", "R9 = R9 - R6"]);
        assert_eq!((m.rf(5), m.rf(9), m.rf(7)), (2, 3, 8));
        let sf = |slots: [&str; 2], gap: usize| {
            let mut p = vec!["BFFWRP = 26", "NOP", "NOP", "NOP", "NOP", "NOP", "JUMP (PC, 4) (DB)"];
            p.extend(slots);
            p.push("NOP");
            p.extend(std::iter::repeat_n("NOP", gap));
            p.extend(["IF SF JUMP (PC, 2)", "R3 = 9", "R4 = 1"]);
            run(&p).rf(3) == 0
        };
        assert!(sf(["BFFWRP = 105", "NOP"], 0));
        assert!(!sf(["NOP", "BFFWRP = 105"], 0));
        assert!(sf(["NOP", "BFFWRP = 105"], 1));
    }

    /// BIT SET, CLR or TGL of MODE1 waits six cycles naming no bit too,
    /// of MODE2 five; other bit operations wait as a read of their
    /// register does (the board, 2026-12-07, by EMUCLK).
    #[test]
    fn bit_operations_on_system_registers_wait() {
        let base = cycles(&["NOP"]);
        for (op, more) in [("BIT SET MODE1 0x0", 6), ("BIT TGL MODE1 0x0", 6), ("BIT CLR MODE1 0x200000", 0),
                           ("BIT SET MODE2 0x0", 5), ("BIT TST MODE1 0x0", 1), ("BIT TST ASTATX 0x0", 1),
                           ("BIT CLR STKYX 0x0", 1), ("BIT TST MODE2 0x0", 0), ("BIT SET USTAT1 0x0", 0)] {
            assert_eq!(cycles(&[op]), base + more, "{op}");
        }
    }

    /// A write of ASTATx or STKYx three cycles or more after a change of
    /// BFFWRP shows it to a branch's SF two cycles on (the board,
    /// 2026-12-07).
    #[test]
    fn a_status_write_shows_a_fifo_change_to_a_branch_early() {
        let j = |mid: &[&str]| {
            let p = [&["R1 = 1", "R2 = 0x40", "BFFWRP = 0", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "BFFWRP = 40"][..], mid,
                     &["IF SF JUMP (PC, 2)", "R1 = 9", "NOP"]].concat();
            run(&p).rf(1)
        };
        assert_eq!(j(&["NOP", "BIT CLR ASTATX 0x0", "NOP"]), 1);
        assert_eq!(j(&["NOP", "BIT CLR ASTATX 0x0"]), 9);
        assert_eq!(j(&["BIT CLR ASTATX 0x0", "NOP", "NOP"]), 9);
        assert_eq!(j(&["NOP", "ASTATX = R2", "NOP"]), 9);
        assert_eq!(j(&["NOP", "NOP", "ASTATX = R2", "NOP"]), 1);
    }

    /// A write of ASTATx, ASTATy, STKYx or STKYy costs a compute right
    /// after it whose opcode ends in 101 or 110 a cycle, and a
    /// conditional instruction two on (the board, 2026-12-08, by EMUCLK).
    #[test]
    fn a_status_write_costs_a_late_compute_and_a_later_condition_a_cycle() {
        for w in ["ASTATX = R15", "ASTATY = R15", "STKYX = R15", "STKYY = R15", "BIT SET ASTATX 0x0", "BIT CLR STKYX 0x0", "USTAT1 = R15"] {
            let more = u64::from(w != "USTAT1 = R15");
            let next = |x: &str| cycles(&[w, x]) - cycles(&[w, "NOP"]);
            for (x, late) in [("MRB = 0", true), ("MRB = R9 * R10 (UUF)", true), ("MRB = MRB - R9 * R10 (SSI)", true),
                              ("MR1B = R9", true), ("MRB = SAT MRB (UI)", true), ("R9 = R9 + R10 + CI", true),
                              ("F9 = SCALB F10 BY R11", true), ("R9 = MANT F10", true), ("MRB = 0, R10 = DM(I0, M0)", true),
                              ("MRB = SAT MRB (SI)", false), ("MR0B = R9", false), ("MRF = 0", false),
                              ("MRB = MRB + R9 * R10 (SSFR)", false), ("R9 = R9 + R10", false), ("R9 = FIX F10", false),
                              ("MRF = MRF + R3 * R7 (SSF), R12 = R11 + R15", false)] {
                assert_eq!(next(x), if late { more } else { 0 }, "{w}; {x}");
            }
            let two_on = |x: &str, plain: &str| cycles(&[w, "R10 = 5", x]) - cycles(&[w, "R10 = 5", plain]);
            for (x, plain) in [("IF EQ R9 = R9 + 1", "R9 = R9 + 1"), ("IF NOT LCE R9 = R9 + 1", "R9 = R9 + 1"),
                               ("IF EQ R10 = R10 + 1, R9 = DM(I0, M0)", "R10 = R10 + 1, R9 = DM(I0, M0)"),
                               ("IF NOT SF JUMP (PC, 1)", "JUMP (PC, 1)")] {
                assert_eq!(two_on(x, plain), more, "{w}; {x}");
            }
        }
        // `IF EQ JUMP` after an ASTATx write waits for it as it did.
        let eq = |w: &str| {
            let n = ["NOP"; 8];
            cycles(&[&n[..], &[w, "NOP", "IF EQ JUMP (PC, 1)"]].concat()) - cycles(&[&n[..], &["NOP", "NOP", "IF EQ JUMP (PC, 1)"]].concat())
        };
        assert_eq!(eq("STKYX = R15"), 1);
        assert_eq!(eq("ASTATX = R15"), 5);
    }

    /// So Type 10a right after such a write with MRB = 0 for its ELSE
    /// tests SF a cycle late, and sees a change of the FIFO's pointer it
    /// would not have (the board, 2026-12-08: the ELSE runs, its store's
    /// post-modify steps I0).
    #[test]
    fn type_10a_late_by_a_status_write_sees_a_fifo_change() {
        let j = |nops: usize, compute: &str| {
            let mut p = vec!["R3 = 0", "I0 = 0x1000", "M0 = 4", "BFFWRP = 13", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "BFFWRP = 120"];
            p.extend(std::iter::repeat_n("NOP", nops));
            let b = format!("IF NOT SF JUMP (PC, 2), ELSE {compute}, DM(I0, M0) = R1");
            p.extend(["ASTATX = R15", &b, "R3 = 1", "NOP"]);
            let m = run(&p);
            (m.rf(3), m.i[0])
        };
        assert_eq!(j(3, "MRB = 0"), (1, 0x1004));
        assert_eq!(j(3, "R9 = R9 + 1"), (0, 0x1000));
        assert_eq!(j(2, "MRB = 0"), (0, 0x1000));
    }

    /// Under SF right after a change of the FIFO's pointer, the next
    /// compute's operands see a Type 10a ELSE load or a Type 9 ALU compute
    /// as the old SF would have run it; a move or a product as it went
    /// (the board, 2026-12-08, insn_fuzz seed 636973095).
    #[test]
    fn the_next_compute_sees_an_sf_branch_s_part_by_the_old_pointer() {
        let j = |mid: &str, next: &str| {
            let m = run(&["R5 = 40", "R2 = 7", "R14 = 0x55", "R3 = 0x22222222", "DM(0x2C2AF8) = R3", "I0 = 0x2C2AF8", "M0 = 1", "BFFWRP = 0",
                          "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "R11 = BITEXT R5", mid, next, "R3 = 1"]);
            (m.rf(13), m.rf(14))
        };
        assert_eq!(j("IF SF JUMP (PC, 2), ELSE R2 = R2 + 1, R14 = DM(I0, M0)", "R13 = PASS R14"), (0x2222_2222, 0x55));
        assert_eq!(j("IF SF JUMP (PC, 2), ELSE R2 = R2 + 1, R14 = DM(I0, M0)", "R13 = R14"), (0x55, 0x55));
        assert_eq!(j("IF SF JUMP (PC, 2), ELSE R14 = R2 + 1", "R13 = PASS R14"), (8, 0x55));
        assert_eq!(j("IF SF JUMP (PC, 2), R14 = R2 + 1", "R13 = PASS R14"), (0x55, 8));
        assert_eq!(j("IF SF JUMP (PC, 2), ELSE R14 = R2 * R5 (SSI)", "R13 = PASS R14"), (0x55, 0x55));
    }

    /// The same jump taken: the target reads its operands as written,
    /// the ELSE part run or not (the board, 2026-12-08, insn_fuzz seed
    /// 2018613194).
    #[test]
    fn the_target_of_a_taken_sf_branch_reads_its_part_as_run() {
        let j = |mid: &str| {
            let m = run(&["R5 = 48", "R2 = 7", "R14 = 0x55", "R3 = 0x22222222", "DM(0x2C2AF8) = R3", "I0 = 0x2C2AF8", "M0 = 1", "BFFWRP = 79",
                          "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "BFFWRP = 16", mid, "R3 = 1", "R13 = PASS R14"]);
            (m.rf(13), m.rf(3))
        };
        assert_eq!(j("IF SF JUMP (PC, 2), ELSE R2 = R2 + 1, R14 = DM(I0, M0)"), (0x2222_2222, 0x2222_2222));
        assert_eq!(j("IF SF JUMP (PC, 2), ELSE R14 = R2 + 1"), (8, 0x2222_2222));
        assert_eq!(j("IF SF JUMP (PC, 2), R14 = R2 + 1"), (0x55, 0x2222_2222));
    }

    /// A Type 10a ELSE that the new SF skips beside a jump the old SF
    /// does not take: the next compute reads its ALU or shift result as
    /// made, its product or float ALU result not, and then not the load
    /// either if it reads that register (the board, 2026-12-08, insn_fuzz
    /// seed 2018613679).
    #[test]
    fn the_next_compute_sees_a_skipped_type_10a_else_by_the_old_pointer() {
        let j = |c: &str, u: &str| {
            let b = format!("IF NOT SF JUMP (PC, 2), ELSE {c}, R13 = DM(I0, M0)");
            let m = run(&["R0 = 0x3F800000", "R1 = 3", "R5 = 0x40400000", "R13 = 0x10D", "R3 = 0x11111111", "DM(0x2C2AF8) = R3", "I0 = 0x2C2AF8",
                          "M0 = 1", "BFFWRP = 79", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "BFFWRP = 16", &b, u, "NOP"]);
            (m.rf(7), m.rf(5), m.rf(13))
        };
        assert_eq!(j("R5 = R5 + 1", "R7 = PASS R5"), (0x4040_0001, 0x4040_0000, 0x10D));
        assert_eq!(j("R5 = R5 + 1", "R7 = R13 + R5"), (0x5151_1112, 0x4040_0000, 0x10D));
        assert_eq!(j("R5 = R5 * R1 (SSI)", "R7 = PASS R13"), (0x1111_1111, 0x4040_0000, 0x10D));
        assert_eq!(j("R5 = R5 * R1 (SSI)", "R7 = R13 + R5"), (0x4040_010D, 0x4040_0000, 0x10D));
        assert_eq!(j("F5 = F5 + F0", "R7 = R13 + R5"), (0x4040_010D, 0x4040_0000, 0x10D));
        assert_eq!(j("R5 = ASHIFT R5 BY R1", "R7 = PASS R5"), (0x0200_0000, 0x4040_0000, 0x10D));
        assert_eq!(j("R5 = ASHIFT R5 BY R1", "R7 = LSHIFT R13 BY 0"), (0x10D, 0x4040_0000, 0x10D));
    }

    /// A NaN result has its low eight bits clear under RND32, whatever
    /// the operation, and from RND (the board, 2026-12-08, as `PX = R15`
    /// shows them; insn_fuzz seeds 1896799137 and 1896799191).
    #[test]
    fn a_nan_rounded_to_32_bits_has_no_low_bits() {
        let low = |rnd32: bool, op: &str| {
            let m = run(&[if rnd32 { "BIT SET MODE1 0x10000" } else { "BIT CLR MODE1 0x10000" }, "R15 = 0x7FFFFFFF", "R11 = 0x3F800000", op, "PX = R15", "R5 = PX1"]);
            m.rf(5)
        };
        for op in ["F15 = F15 + F11", "F15 = PASS F15", "F15 = F15 * F11", "F15 = (F15 + F11)/2", "F15 = F15 + F11, F1 = F15 - F11"] {
            assert_eq!(low(true, op), 0, "{op}");
            assert_eq!(low(false, op), 0xFF00_0000, "{op}");
        }
        assert_eq!(low(false, "F15 = RND F15"), 0);
        let fix = |rnd32: bool, x: &str, op: &str| {
            let m = run(&[if rnd32 { "BIT SET MODE1 0x10000" } else { "BIT CLR MODE1 0x10000" }, x, "R3 = 3", op, "PX = R0", "R5 = PX1", "R6 = PX2"]);
            (m.rf(5), m.rf(6))
        };
        for (x, op) in [("R12 = 0x7FC00000", "R0 = TRUNC F12"), ("R12 = 0x4F800000", "R0 = FIX F12 BY R3"), ("R12 = 0xFF800000", "R0 = FIX F12"),
                        ("R12 = 0x7FC00000", "R0 = LOGB F12"), ("R12 = 0x7FC00000", "R0 = MANT F12")] {
            assert_eq!(fix(false, x, op), (0xFF00_0000, 0xFFFF_FFFF), "{op}");
            assert_eq!(fix(true, x, op), (0, 0xFFFF_FFFF), "{op}");
        }
    }

    /// A conditional add right after a fixed ALU compute that a stale
    /// condition skipped, where the ASTAT written would have run it,
    /// takes the carry that compute would have left (the board,
    /// 2026-12-08, insn_fuzz seed 318483966).
    #[test]
    fn a_conditional_add_takes_the_carry_of_a_compute_a_stale_condition_skipped() {
        let ci = |mid: &str, add: &str| {
            let m = run(&["R5 = 1", "R11 = 1", "R10 = 0xFFFFFFFF", "R8 = 1", "R12 = 5", "R0 = 9", "R4 = R5 + R11", "BIT SET ASTATX 0x2", mid, add]);
            (m.rf(0), m.rf(11))
        };
        assert_eq!(ci("IF AV R0 = R10 + R8", "IF NOT SZ R11 = R12 + CI"), (9, 6));
        assert_eq!(ci("IF AV R0 = R10 + R8", "R11 = R12 + CI"), (9, 5));
        assert_eq!(ci("IF NOT AV R0 = R10 + R8", "IF NOT SZ R11 = R12 + CI"), (0, 6));
        assert_eq!(ci("IF AV R0 = R10 * R8 (SSI)", "IF NOT SZ R11 = R12 + CI"), (9, 5));
    }

    /// A fetch a PM access put off right before a taken jump is not
    /// counted ahead at the change of the FIFO's pointer after it: `IF
    /// SF JUMP` sees the change as with a DM access there (the board,
    /// 2026-12-08, insn_fuzz seed 318483753).
    #[test]
    fn a_pm_access_before_a_taken_jump_does_not_hold_back_sf() {
        let sf = |acc: &str| {
            let m = run(&["R3 = 0x2C2AF8", "I8 = R3", "I0 = R3", "M8 = 0", "M0 = 0", "BFFWRP = 0", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP",
                          "R10 = 0", "R10 = PASS R10", acc, "I13 = 0x112", "IF EQ JUMP (M8, I13), ELSE R9 = R9 + 1", "R3 = 5", "NOP",
                          "BFFWRP = 40", "NOP", "NOP", "NOP", "NOP", "NOP", "IF SF JUMP (PC, 2)", "R4 = 1", "NOP"]);
            m.rf(4)
        };
        assert_eq!(sf("R6 = PM(I8, M8)"), sf("R6 = DM(I0, M0)"));
        // What a taken jump right after it leaves of an early count.
        let p = Box::leak(Box::new(program(&["R3 = 0x2C2AF8", "I8 = R3", "M8 = 0", "R6 = PM(I8, M8)", "JUMP (PC, 1)", "NOP", "NOP"])));
        let mut m = zeroed(p);
        for _ in 0..4 {
            m.step().unwrap();
        }
        let pending = m.due_early.len();
        assert!(pending > 0);
        m.step().unwrap();
        assert!(m.due_early.len() <= pending);
        assert!(m.due_early.iter().all(|&d| !(m.instret + 3..=m.instret + 5).contains(&d)));
    }

    /// PUSH STS and POP STS wait five cycles each (the board, 2026-12-08,
    /// by EMUCLK).
    #[test]
    fn a_status_push_or_pop_waits_five_cycles() {
        assert_eq!(cycles(&["PUSH STS", "POP STS"]), cycles(&["NOP", "NOP"]) + 10);
        assert_eq!(cycles(&["PUSH STS", "POP STS", "R10 = ASTATX"]), cycles(&["PUSH STS", "POP STS", "NOP"]));
        assert_eq!(cycles(&["PUSH STS", "R10 = STKYX", "POP STS"]), cycles(&["PUSH STS", "NOP", "POP STS"]));
        assert_eq!(cycles(&["PUSH STS", "POP STS", "NOP", "R10 = ASTATX"]), cycles(&["PUSH STS", "POP STS", "NOP", "NOP"]) + 1);
        // And a branch after them no longer waits for the flags of a
        // compute before them (the board, 2026-12-08: `F14 = F11 + F13`
        // in a multifunction, `POP STS`, `BFFWRP = R4`, then `IF AC JUMP`
        // and `IF NOT SF JUMP` sees the pointer's change as not made;
        // insn_fuzz seed 636973058).
        let n = ["NOP"; 8];
        let br = |a: &str, b: &str| cycles(&[&n[..], &["R0 = R1 + R2", a, b, "IF EQ JUMP (PC, 1)"]].concat());
        assert_eq!(br("PUSH STS", "POP STS"), br("NOP", "NOP") + 7);
        assert_eq!(cycles(&["PUSH STS", "NOP", "NOP", "POP STS"]), cycles(&["NOP", "NOP", "NOP", "NOP"]) + 10);
    }

    /// A multiply into MRF or MRB waits for a float result made just
    /// before as one into a register does (the board, 2026-12-07, by
    /// when a branch's SF saw a write of BFFWRP).
    #[test]
    fn a_multiply_into_mr_waits_for_its_operands() {
        let base = cycles(&["F0 = F8 - F12", "MRB = R4 * R1 (UUI)"]);
        assert_eq!(cycles(&["F0 = F8 - F12", "MRB = R0 * R1 (UUI)"]), base + 1);
        assert_eq!(cycles(&["F0 = F8 - F12", "MRF = MRF + R1 * R0 (UUI)"]), base + 1);
    }

    /// Type 10a with SF's two tests apart, the jump taken and the ELSE
    /// part run: a bit FIFO operation there writes its register and
    /// leaves the FIFO (the board, 2026-12-07).
    #[test]
    fn a_jump_else_bit_fifo_operation_beside_the_jump_leaves_the_fifo() {
        let m = run(&["BFFWRP = 17", "R6 = 0xA24654C8", "R7 = 10", "R5 = 0x100", "I0 = 0x20000400", "BITDEP R6 BY 24",
                      "IF NOT SF JUMP (PC, 1), ELSE R5 = BITEXT R7, R9 = DM(I0, M1)", "R8 = BFFWRP"]);
        assert_eq!((m.rf(8), m.rf(5) != 0x100), (41, true));
        let m = run(&["BFFWRP = 17", "R6 = 0xA24654C8", "R7 = 10", "R5 = 0x100", "BITDEP R6 BY 24",
                      "IF NOT SF JUMP (PC, 1), ELSE R5 = BITEXT R7", "R8 = BFFWRP"]);
        assert_eq!((m.rf(8), m.rf(5) != 0x100), (41, true));
        // The other way round, the jump not taken and the ELSE skipped,
        // the FIFO changes and nothing else does (the board, 2026-12-08).
        let m = run(&["BFFWRP = 17", "R6 = 0xA24654C8", "R7 = 10", "R5 = 0x100", "I0 = 0x20000400", "M0 = 0", "BITDEP R6 BY 24",
                      "IF SF JUMP (PC, 1), ELSE R5 = BITEXT R7, DM(I0, M0) = R3", "R8 = BFFWRP"]);
        assert_eq!((m.rf(8), m.rf(5)), (31, 0x100));
        let m = run(&["BFFWRP = 17", "R6 = 0xA24654C8", "R7 = 10", "R5 = 0x100", "BITDEP R6 BY 24",
                      "IF SF JUMP (PC, 1), ELSE R5 = BITEXT R7", "R8 = BFFWRP"]);
        assert_eq!((m.rf(8), m.rf(5)), (31, 0x100));
    }

    /// A conditional write by SF right after a change of the bit FIFO's
    /// pointer: a compute right after reads as if SF were the old one
    /// (the board, 2026-12-07).
    #[test]
    fn a_compute_right_after_an_sf_conditional_write_reads_by_the_old_sf() {
        let p = |c: &str, t: &[&str]| run(&[&["R14 = 0x20", "R9 = 0x1000", "BFFWRP = 0", "BFFWRP = 40", c][..], t].concat());
        let m = p("IF SF R14 = R9", &["R5 = PASS R14"]);
        assert_eq!((m.rf(14), m.rf(5)), (0x1000, 0x20));
        assert_eq!(p("IF SF R14 = R9", &["R5 = R14"]).rf(5), 0x1000);
        assert_eq!(p("IF NOT SF R14 = R9", &["R5 = PASS R14"]).rf(5), 0x1000);
        assert_eq!(p("IF SF R14 = R9", &["NOP", "R5 = PASS R14"]).rf(5), 0x1000);
        // A product reaches it as written; a shift's result reaches a
        // shift as written, an ALU operation not (the board, 2026-12-07).
        assert_eq!(p("IF SF R14 = R9 * R9 (SSI)", &["R5 = PASS R14"]).rf(5), 0x0100_0000);
        assert_eq!(p("IF SF R14 = LSHIFT R9 BY 1", &["R5 = LSHIFT R14 BY 0"]).rf(5), 0x2000);
        assert_eq!(p("IF SF R14 = LSHIFT R9 BY 1", &["R5 = PASS R14"]).rf(5), 0x20);
        // A float ALU result as written too (F9 a denormal: 0).
        assert_eq!(p("IF SF F14 = F9 + F9", &["R5 = PASS R14"]).rf(5), 0);
    }

    /// In SIMD a conditional access or MODIFY steps its I register when
    /// PEy's condition holds alone; PEy's read of ASTATx has no SF (the
    /// board, 2026-12-07).
    #[test]
    fn simd_pey_alone_steps_the_dag_and_reads_no_sf() {
        let pre = ["I2 = 0x20000400", "M3 = -2", "R3 = 1", "R4 = 0", "ASTATX = R4", "ASTATY = R3",
                   "BIT SET MODE1 0x200000", "NOP", "NOP"];
        // A byte address: the step is M3's words.
        let m = run(&[&pre[..], &["IF EQ R6 = DM(I2, M3)"]].concat());
        assert_eq!(m.i[2], 0x2000_03F8);
        let m = run(&[&pre[..], &["IF EQ MODIFY (I2, M3)"]].concat());
        assert_eq!(m.i[2], 0x2000_03FE);
        let m = run(&["BFFWRP = 40", "BIT SET MODE1 0x200000", "NOP", "NOP", "R1 = ASTATX", "R2 = S1"]);
        assert_eq!((m.rf(1) & 0x4000, m.rf(2) & 0x4000), (0x4000, 0));
    }

    /// PUSH STS clears PEYEN (MMASK) for the very next instruction, POP
    /// STS sets it back as at once (the board, 2026-12-07).
    #[test]
    fn the_status_stack_switches_simd_at_once() {
        let m = run(&["R1 = 1", "S1 = 2", "BIT SET MODE1 0x200000", "NOP", "NOP", "PUSH STS", "R2 = PASS R1", "POP STS",
                      "R3 = PASS R1", "BIT CLR MODE1 0x200000", "NOP", "NOP", "R4 = S2", "R5 = S3"]);
        assert_eq!((m.rf(2), m.rf(4), m.rf(3), m.rf(5)), (1, 0, 1, 2));
    }

    /// SIMD (the board, 2026-12-07): a branch's compute runs in each
    /// element by its own condition, the jump needs both; a status push
    /// keeps ASTATy; USTAT2's complement is USTAT1.
    #[test]
    fn simd_branch_computes_status_stack_and_ustat_complements() {
        let pre = ["R1 = 5", "R2 = 7", "S1 = 50", "S2 = 70", "R0 = 0", "S0 = 0", "R3 = 1", "R4 = 0", "ASTATX = R3",
                   "ASTATY = R4", "BIT SET MODE1 0x200000", "NOP", "NOP"];
        let mut p: Vec<&str> = pre.to_vec();
        p.extend(["IF EQ JUMP (PC, 2), R0 = R1 + R2", "R5 = 1", "BIT CLR MODE1 0x200000", "NOP", "NOP", "R6 = S0"]);
        let m = run(&p);
        assert_eq!((m.rf(0), m.rf(6), m.rf(5)), (12, 0, 1));
        let mut p: Vec<&str> = pre.to_vec();
        p.extend(["R9 = 0x44", "S9 = 0x33", "USTAT2 = R9", "BIT CLR MODE1 0x200000", "NOP", "NOP", "R7 = USTAT1",
                  "PUSH STS", "R9 = 0x10", "ASTATY = R9", "POP STS", "R10 = ASTATY"]);
        let m = run(&p);
        assert_eq!((m.rf(7), m.rf(10) & 0xFFFF), (0x33, 0));
    }

    /// A circular step forward wraps only past the end, back only below
    /// the base, from an index outside the buffer too; BITREV does not
    /// wrap (the board, 2026-12-07, xtest/insn_fuzz.py).
    #[test]
    fn circular_steps_wrap_by_their_direction() {
        let m = run(&["B3 = 0x1000", "L3 = 0x10", "I3 = 0x1100", "I3 = MODIFY (I3, -8)", "I4 = 0x1100",
                      "B5 = 0x1000", "L5 = 0x10", "I5 = 0x1100", "I5 = MODIFY (I5, 12)"]);
        assert_eq!((m.i[3], m.i[5]), (0x10F8, 0x10FC));
        let m = run(&["B3 = 0x1000", "L3 = 0x10", "I3 = 0x1004", "BITREV (I3, 0xC)"]);
        assert_eq!(m.i[3], 0x0808_0000);
    }

    #[test]
    fn a_counted_loop_runs_its_count() {
        let m = run(&[
            "R0 = 0",
            "R1 = 1",
            "LCNTR = 5 , DO (PC, 2) UNTIL LCE",
            "R2 = R0 + R1",
            "R0 = PASS R2",
        ]);
        assert_eq!(m.rf(0), 5);
    }

    #[test]
    fn a_delayed_jump_runs_its_two_slots() {
        let m = run(&[
            "R0 = 0",
            "JUMP (PC, 4) (DB)",
            "R0 = 1",
            "R1 = 2",
            "R0 = 9",
            "R2 = 3",
        ]);
        assert_eq!((m.rf(0), m.rf(1), m.rf(2)), (1, 2, 3));
    }

    fn f(m: &Machine, n: u32) -> f32 {
        f32::from_bits(m.rf(n))
    }

    #[test]
    fn a_multifunction_reads_before_it_writes() {
        // F8 is the product and an ALU input: the ALU sees the old F8.
        let m = run(&[
            "R0 = 0x40000000",      // 2.0
            "R4 = 0x40400000",      // 3.0
            "R8 = 0x3F800000",      // 1.0
            "R12 = 0x41200000",     // 10.0
            "F8 = F0 * F4, F12 = F8 + F12",
            "R9 = 0x40A00000",      // 5.0
            "R13 = 0x40E00000",     // 7.0
            "F10 = F9 + F13, F11 = F9 - F13",
            "F2 = F0 * F4, F15 = MAX(F9, F13)",
        ]);
        assert_eq!((f(&m, 8), f(&m, 12)), (6.0, 11.0));
        assert_eq!((f(&m, 10), f(&m, 11)), (12.0, -2.0));
        assert_eq!((f(&m, 2), f(&m, 15)), (6.0, 7.0));
    }

    #[test]
    fn a_loop_abort_leaves_the_loop_cleanly() {
        let m = run(&[
            "R0 = 0",
            "R1 = 1",
            "LCNTR = 10 , DO (PC, 4) UNTIL LCE",
            "R0 = R0 + R1",
            "COMP (R0, R1)",
            "IF GT JUMP (PC, 2) (LA)",
            "NOP",
            "R5 = 7",
        ]);
        assert_eq!((m.rf(0), m.rf(5)), (2, 7));
        assert!(m.loops.is_empty());
    }

    /// Type 11a's ELSE compute runs when the return is not taken, not when
    /// it is (Figure 15-5, e; board, item 40, 2026-12-07).
    #[test]
    fn a_return_runs_its_else_compute_only_when_not_taken() {
        let m = run(&[
            "R4 = 1",
            "R7 = 0",
            "R8 = 0",
            "CALL (PC, 3)",
            "R9 = R8 + R7",
            "JUMP (PC, 6)",
            "COMP (R4, R4)",
            "IF NE RTS, ELSE R7 = R4 * R4 (SSI)",
            "IF EQ RTS, ELSE R8 = R4 * R4 (SSI)",
            "R8 = 5",
            "RTS",
        ]);
        assert_eq!((m.rf(7), m.rf(8), m.rf(9)), (1, 0, 1));
    }

    /// Type 9a's compute without ELSE runs only if the condition holds
    /// ("(if PEx COND) compute"), through (Md, Ic) as through (PC, n), and
    /// CURLCNTR reads all ones with no loop open (board, item 40,
    /// 2026-12-07: R2 1 after a loop left at its third pass, R5 and R7 0
    /// after branches not taken).
    #[test]
    fn a_branch_runs_its_compute_only_when_taken() {
        let m = run(&[
            "R0 = CURLCNTR",
            "R1 = 0",
            "R2 = 0",
            "R3 = 3",
            "R4 = 1",
            "R5 = 0",
            "R7 = 0",
            "LCNTR = 10 , DO (PC, 6) UNTIL LCE",
            "R1 = R1 + R4",
            "COMP (R1, R3)",
            "IF EQ JUMP (PC, 4) (LA), R2 = R2 + R4",
            "NOP",
            "NOP",
            "NOP",
            "R6 = CURLCNTR",
            "COMP (R1, R4)",
            "IF EQ JUMP (PC, 3), R7 = R7 + R4",
            "I12 = 0",
            "M13 = 0",
            "IF EQ JUMP (M13, I12), R5 = R5 + R4",
        ]);
        assert_eq!((m.rf(1), m.rf(2), m.rf(5), m.rf(7)), (3, 1, 0, 0));
        assert_eq!((m.rf(0), m.rf(6)), (0xFFFF_FFFF, 0xFFFF_FFFF));
    }

    /// (LA) on Type 9a's PC-relative form with an ELSE compute (Figure
    /// 15-2, bit 38): the compute runs on the passes the jump is not
    /// taken, and the jump leaves the loop (board, item 40, 2026-12-07:
    /// R1 3, R5 2).
    #[test]
    fn a_loop_abort_with_an_else_compute() {
        let m = run(&[
            "R1 = 0",
            "R3 = 3",
            "R4 = 1",
            "R5 = 0",
            "LCNTR = 10 , DO (PC, 6) UNTIL LCE",
            "R1 = R1 + R4",
            "COMP (R1, R3)",
            "IF EQ JUMP (PC, 4) (DB, LA), ELSE R5 = R5 + R4",
            "NOP",
            "NOP",
            "NOP",
            "R6 = 7",
        ]);
        assert_eq!((m.rf(1), m.rf(5), m.rf(6)), (3, 2, 7));
        assert!(m.loops.is_empty());
    }

    /// An F1-active loop's PM accesses miss the conflict cache as an
    /// E2-active one's do, but on the last pass the fetch they put off
    /// is of the instructions after the loop: one in the last five
    /// places misses there too (the board, 2026-12-11, by EMUCLK: a PM
    /// load at each place of a body of 15, 8 passes, E2 against F1).
    #[test]
    fn an_f1_active_loop_s_last_pass_misses_past_its_end() {
        let cycles = |at: usize, f1: bool| {
            let f = if f1 { " (F)" } else { "" };
            let mut body = vec!["R2 = R2 + 1"; 15];
            body[14 - at] = "R3 = PM(I12, M13)";
            let mut v = vec!["I12 = 0x2C0000", "M13 = 0", "NOP", "NOP", "NOP", "NOP"];
            let lc = format!("LCNTR = 8 , DO (PC, 15) UNTIL LCE{f}");
            v.push(&lc);
            v.extend(body);
            v.extend(["NOP"; 8]);
            let p = Box::leak(Box::new(program(&v)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        for at in [6, 9, 12] {
            assert_eq!(cycles(at, false), cycles(at, true) + 11, "place {at} from the end");
        }
        for at in [0, 2, 4] {
            assert_eq!(cycles(at, false), cycles(at, true) + 10, "place {at} from the end");
        }
    }

    /// An F1-active loop (DO bit 23) runs the same iterations as an
    /// E2-active one and leaves without the eleven-cycle flush, when it
    /// is eleven instructions or more unrolled; a shorter one runs
    /// E2-active whatever the opcode (PRM "Loop Categorization").
    #[test]
    fn an_f1_active_loop_leaves_without_the_flush() {
        let cycles = |count: u32, f1: bool| {
            let f = if f1 { " (F)" } else { "" };
            let p = Box::leak(Box::new(program(&[
                "R0 = 1",
                &format!("LCNTR = {count} , DO (PC, 2) UNTIL LCE{f}"),
                "R1 = R0 + R0",
                "R0 = R1 + R0",
            ])));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted), "{count} {f1}");
            (m.r[0], m.cycles)
        };
        let ((e2, e2_cycles), (f1, f1_cycles)) = (cycles(20, false), cycles(20, true));
        assert_eq!(e2, f1, "the same iterations");
        assert_eq!(e2_cycles, f1_cycles + 11, "no flush on leaving");
        // Two iterations of two: four unrolled, under eleven.
        assert_eq!(cycles(2, false).1, cycles(2, true).1, "a short F1 loop runs E2-active");
    }

    /// The same NOPs cost more run from L2, where every one is fetched
    /// from the slow memory, by L2_FETCH_16THS a 16-bit instruction.
    #[test]
    fn code_in_l2_costs_its_fetch() {
        let cycles = |base: u32| {
            let nops = vec!["NOP"; 32];
            let p = Box::leak(Box::new(program_at(base, &nops)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        let more = cycles(0x00b8_0000) - cycles(0x100);
        let fetch = 33 * L2_FETCH_16THS[1] / 16;
        assert!((fetch..=fetch + L2_REFILL).contains(&more), "{more} against {fetch}");
    }

    /// An access through I4 right after I4 = R3, at place k of a loop
    /// body, costs k more cycles once a run up to the four it waits, as
    /// the board shows; past the sixth place nothing more.
    #[test]
    fn a_dag_wait_early_in_a_loop_costs_more_on_its_first_pass() {
        let cycles = |at: usize, passes: u32| {
            let mut body = vec!["NOP"; 10];
            body[at - 1] = "I4 = R3";
            body[at] = "R1 = DM (I4, M5)";
            let mut src = vec!["R3 = 0x2c0000".to_owned(), format!("LCNTR = {passes} , DO (PC, 10) UNTIL LCE")];
            src.extend(body.iter().map(|s| (*s).to_owned()));
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program(&src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted), "{at}");
            m.cycles
        };
        let base = |at: usize| cycles(at, 1) - cycles(8, 1);
        assert_eq!([1, 2, 3, 4, 5, 6].map(base), [1, 2, 3, 4, 1, 0]);
        // Once a run: a second pass adds its own wait, nothing more.
        assert_eq!(cycles(3, 2) - cycles(3, 1), cycles(8, 2) - cycles(8, 1));
        assert_eq!(first_pass_extra(4, 0), 0);
    }

    /// One pass of a ten-instruction loop in L1 block 0, with `pre` before
    /// the DO and `at` placed in a body of NOPs; I3 points into block 0
    /// and I2 into block 1.
    fn first_pass(pre: &[&str], at: &[(usize, &str)], len: usize) -> u64 {
        let mut src: Vec<String> = ["R3 = 0x2c0000", "I3 = 0x240000", "I2 = 0x2c0000"].map(String::from).to_vec();
        src.extend(pre.iter().map(|s| (*s).to_owned()));
        src.push(format!("LCNTR = 1 , DO (PC, {len}) UNTIL LCE"));
        let mut body = vec!["NOP"; len];
        for &(k, ins) in at {
            body[k] = ins;
        }
        src.extend(body.iter().map(|s| (*s).to_owned()));
        let src: Vec<&str> = src.iter().map(String::as_str).collect();
        let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
        let mut m = zeroed(p);
        assert!(matches!(m.run(1000), Stop::Halted));
        m.cycles
    }

    /// A wait puts the rest of the first pass off: a second DAG wait two
    /// places after one at place 1 costs only itself (xtest/simcal_mb.py
    /// set 23, ft_dag_k1_dag_j2), as does a store to the code's block
    /// after a wait (ft_dag_k1_b0_j1); two such stores at places 3 and 4
    /// cost two more (ft_two_p3).
    #[test]
    fn a_first_pass_wait_counts_from_when_it_starts() {
        let dag = |k: usize| [(k - 1, "I4 = R3"), (k, "R1 = DM (I4, M5)")];
        let one = first_pass(&[], &dag(1), 10);
        let two = first_pass(&[], &[dag(1), dag(3)].concat(), 10);
        let wait = first_pass(&[], &dag(8), 10) - first_pass(&[], &[], 10);
        assert_eq!(two - one, wait);
        let st = |k: usize| (k, "DM (I3, M5) = R0");
        assert_eq!(first_pass(&[], &[dag(1).as_slice(), &[st(2)]].concat(), 10), one + 1);
        assert_eq!(first_pass(&[], &[st(3), st(4)], 10), first_pass(&[], &[], 10) + 4);
    }

    /// A wait for a DAG register written before the DO puts nothing off:
    /// a DAG wait at place 4 after one at place 0 costs as it would alone
    /// (set 24, x_pre0_u4).
    #[test]
    fn a_wait_from_before_the_loop_puts_nothing_off() {
        let dag4 = [(3, "I4 = R3"), (4, "R1 = DM (I4, M5)")];
        let pre = first_pass(&["I4 = R3"], &[(0, "R1 = DM (I4, M5)")], 10);
        let both = first_pass(&["I4 = R3"], &[&[(0, "R1 = DM (I4, M5)")], dag4.as_slice()].concat(), 10);
        assert_eq!(both - pre, first_pass(&[], &dag4, 10) - first_pass(&[], &[], 10));
    }

    /// A store to the code's block as the last instruction of the last
    /// pass costs nothing, and takes the first pass's extra with it but a
    /// cycle of a wait from time 4; not in a body of 3 or 4 (sets 21 to
    /// 24: x_len*, x_dag4_l0).
    #[test]
    fn a_store_last_in_the_loop_ends_with_it() {
        let last = |len: usize| (len - 1, "DM (I3, M5) = R0");
        assert_eq!(first_pass(&[], &[last(10)], 10), first_pass(&[], &[], 10));
        assert_eq!(first_pass(&[], &[last(4)], 4), first_pass(&[], &[], 4) + 1);
        let dag4 = [(3, "I4 = R3"), (4, "R1 = DM (I4, M5)")];
        assert_eq!(first_pass(&[], &[dag4.as_slice(), &[last(10)]].concat(), 10), first_pass(&[], &dag4, 10) - 3);
    }

    /// A store last in a body of 4 through an I4 the body set costs two
    /// cycles more to the code's block than to another, and none more in
    /// a body of 5 (xtest/simcal_mb.py set 206, sl_n4_* and sl_n5_*).
    #[test]
    fn a_waiting_store_last_in_a_short_loop_ends_it_later() {
        let run = |base: &str, len: usize| first_pass(&[base], &[(0, "I4 = R5"), (len - 1, "DM (I4, M5) = R0")], len);
        assert_eq!(run("R5 = 0x240000", 4), run("R5 = 0x2c0000", 4) + 2);
        assert_eq!(run("R5 = 0x240000", 5), run("R5 = 0x2c0000", 5));
    }

    /// A PM read in a hardware loop misses the conflict cache on its
    /// first pass only when the fetch runs in step with the loop's top,
    /// once more when it does not (set 319: two placements in three), and
    /// on every pass with MODE2.CADIS set (set 101: 8 passes of a PM read
    /// and seven others cost what they do with a DM read in its place,
    /// the first miss hidden there).
    #[test]
    fn the_conflict_cache_takes_a_pm_access() {
        let run = |pre: &str, ins: &str, pad: usize| {
            let mut src: Vec<String> = [pre, "I8 = 0x2c0000", "I0 = 0x2c0100", "M13 = 0"].map(String::from).to_vec();
            src.extend((0..pad).map(|_| "NOP".to_owned()));
            let body: Vec<String> = std::iter::once(ins.to_owned()).chain((0..7).map(|_| "R1 = 0x12345678".to_owned())).collect();
            let rel = laid_out_len("LCNTR = 8 , DO (PC, 30) UNTIL LCE") + body[..7].iter().map(|s| laid_out_len(s)).sum::<u32>();
            src.push(format!("LCNTR = 8 , DO (PC, {rel}) UNTIL LCE"));
            src.extend(body);
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_laid_out(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        let mut extra: Vec<u64> = (0..3).map(|pad| run("NOP", "R0 = PM (I8, M13)", pad) - run("NOP", "R0 = DM (I0, M5)", pad)).collect();
        extra.sort();
        assert_eq!(extra, [1, 2, 2]);
        assert_eq!(run("BIT SET MODE2 0x10", "R0 = PM (I8, M13)", 0), run("BIT SET MODE2 0x10", "R0 = DM (I0, M5)", 0) + 8);
    }

    /// FADDR read first at a jump's target is 24 short words past it, as
    /// every reading of xtest/simcal_mb.py set 67 with nothing between
    /// shows (fa_*_k0).
    #[test]
    fn faddr_after_a_jump_is_eight_units_on() {
        let skip = laid_out_len("JUMP (PC, 6)") + 3 * laid_out_len("NOP");
        let jump = format!("JUMP (PC, {skip})");
        let p = Box::leak(Box::new(program_laid_out(0x12_0000, &[jump.as_str(), "NOP", "NOP", "NOP", "DM (I0, M6) = FADDR", "R1 = 0x12345678", "R1 = 0x12345678", "R1 = 0x12345678", "R1 = 0x12345678"])));
        let target = 0x12_0000 + skip;
        let mut m = zeroed(p);
        m.i[0] = 0x2c0000;
        m.m[6] = 1;
        assert!(matches!(m.run(100), Stop::Halted));
        assert_eq!(m.read32(0x2c0000).unwrap(), target + 24);
    }

    /// A jump loop of PM reads meets fetches the engine makes after the
    /// jump, F1's address the cycle after each read, so they miss each
    /// pass about every third read: on the board 16 passes of 32 reads
    /// take 48 cycles more than of 32 NOPs where the unit five
    /// instructions on had 22 (xtest/simcal_mb.py set 28, cc_pm1_32).
    #[test]
    fn a_jump_loop_of_pm_reads_misses_where_its_fetches_do() {
        let run = |ins: &str| {
            let mut src = vec!["I8 = 0x2c0000".to_owned(), "M13 = 0".to_owned(), "R2 = 16".to_owned()];
            src.extend((0..32).map(|_| ins.to_owned()));
            src.push("R2 = R2 - 1".to_owned());
            let back = format!("IF NE JUMP (PC, -{})", 32 * laid_out_len(ins) + laid_out_len("R2 = R2 - 1"));
            src.push(back);
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_laid_out(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(10000), Stop::Halted));
            m.cycles
        };
        let extra = run("R0 = PM (I8, M13)") - run("NOP");
        assert!((40..=48).contains(&extra), "{extra}");
    }

    /// In a delayed branch's slots a data access meets the fetch of the
    /// target: stores to block 0 there cost nothing when the target is in
    /// block 1 (xtest/simcal_mb.py set 5, c0_call_b1 against c0_call_b0).
    #[test]
    fn a_delay_slot_meets_the_targets_fetch() {
        let to = |offset: &str, target: u32| {
            let jump = format!("JUMP (PC, {offset}) (DB)");
            let mut p = program_at(0x12_0000, &["I3 = 0x240000", "M5 = 0", &jump, "DM (I3, M5) = R0", "DM (I3, M5) = R0"]);
            let idle = program_at(target, &[]);
            p.code.extend(idle.code);
            let p = Box::leak(Box::new(p));
            let mut m = zeroed(p);
            assert!(matches!(m.run(100), Stop::Halted));
            m.cycles
        };
        assert_eq!(to("0x3FFFE", 0x16_0000) + 2, to("0x100", 0x12_0102));
    }

    /// Reading ASTAT or MODE1 stalls a cycle; reading USTAT1 does only
    /// right after a write of it (Programming Reference table 4-43).
    #[test]
    fn some_system_register_reads_stall() {
        let base = cycles(&["R3 = R1", "R0 = R1 + R4"]);
        assert_eq!(cycles(&["R3 = ASTAT", "R0 = R1 + R4"]), base + 1);
        assert_eq!(cycles(&["R3 = MODE1", "R0 = R1 + R4"]), base + 1);
        assert_eq!(cycles(&["USTAT1 = R1", "R3 = USTAT1"]), cycles(&["USTAT1 = R1", "NOP"]) + 1);
        assert_eq!(cycles(&["USTAT1 = R1", "NOP", "R3 = USTAT1"]), cycles(&["USTAT1 = R1", "NOP", "NOP"]));
    }

    /// In a body of 3 a one-cycle wait at place 1 costs a cycle more than
    /// in a body of 4 (xtest/simcal_mb.py set 41).
    #[test]
    fn a_short_loop_pays_for_a_wait_at_place_one() {
        let wait = |len: usize| {
            let at = [(0, "R0 = R0 * R4 (SSI)"), (1, "R1 = R0 + R4")];
            first_pass(&[], &at, len) - first_pass(&[], &[], len)
        };
        assert_eq!(wait(3), wait(4) + 1);
    }

    /// In a body of 3 the next pass, already fetched, waits for a late
    /// result of the last instruction before the exit flushes it; not in a
    /// body of 5 (set 44).
    #[test]
    fn the_next_pass_waits_before_the_exit() {
        let wrap = |len: usize, first: &'static str| first_pass(&[], &[(0, first), (len - 1, "R0 = R0 * R4 (SSI)")], len);
        assert_eq!(wrap(3, "R1 = R0 + R4"), wrap(3, "R1 = R2 + R4") + 1);
        assert_eq!(wrap(5, "R1 = R0 + R4"), wrap(5, "R1 = R2 + R4"));
    }

    /// A conditional compute that is a loop's only instruction takes two
    /// cycles, its condition false too (set 45).
    #[test]
    fn a_loop_of_one_conditional_compute_takes_two_cycles() {
        let cond = first_pass(&["COMP(R4, R4)"], &[(0, "IF NE R0 = R0 + R4")], 1);
        let plain = first_pass(&["COMP(R4, R4)"], &[(0, "R0 = R0 + R4")], 1);
        assert_eq!(cond, plain + 1);
    }

    /// A loop of one store to the code's block takes a cycle longer than
    /// one of a NOP and the store (xtest/simcal_mb.py set 26, ls_l1_no_b0
    /// against ls_l2_no_b0); a loop of one NOP does not (set 27, o1_l1).
    #[test]
    fn a_loop_of_one_store_ends_late() {
        let st = "DM (I3, M5) = R0";
        assert_eq!(first_pass(&[], &[(0, st)], 1), first_pass(&[], &[(1, st)], 2) + 1);
        assert_eq!(first_pass(&[], &[], 1) + 1, first_pass(&[], &[], 2));
    }

    /// A one-pass loop of one PM store pays two cycles when the conflict
    /// cache's set of the store's address is empty, whatever the other
    /// sets hold; a two-pass loop does not (xtest/simcal_mb.py sets 193
    /// and 205).
    #[test]
    fn a_one_pass_loop_of_a_pm_access_looks_in_its_own_set() {
        let one = |n: u32, filled: bool| {
            let src = ["I10 = 0x2C0100".to_owned(), "M13 = 0".to_owned(), "R1 = 7".to_owned(), "NOP".to_owned(), "NOP".to_owned(),
                       "NOP".to_owned(), "NOP".to_owned(), format!("LCNTR = {n} , DO (PC, 1) UNTIL LCE"), "PM (I10, M13) = R1".to_owned(),
                       "NOP".to_owned()];
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            if filled {
                for (k, set) in m.conflict_cache.sets.iter_mut().enumerate() {
                    set[0] = Some(0x10_0000 + k as u32);
                }
            }
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(one(1, false), one(1, true) + 2);
        assert_eq!(one(2, false), one(2, true));
    }

    /// A loop of one load from the code's block ends as late as one of a
    /// store there: against block 1, a cycle a pass but the last, and two
    /// at the end (simcal_mb.py set 107, ol_*_b0 against ol_*_b1).
    #[test]
    fn a_loop_of_one_load_from_the_code_block_ends_late() {
        let one = |data: &str, ins: &str, n: u32| {
            let src = [format!("I3 = {data}"), "M5 = 0".to_owned(), format!("LCNTR = {n} , DO (PC, 1) UNTIL LCE"), ins.to_owned(), "NOP".to_owned()];
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        for n in [1, 2, 3] {
            for ins in ["R1 = DM (I3, M5)", "DM (I3, M5) = R1"] {
                assert_eq!(one("0x240100", ins, n), one("0x2C0100", ins, n) + u64::from(n) + 1, "{ins} {n}");
            }
        }
    }

    /// A change of flow in the last eleven instructions of an F1-active
    /// loop breaks the loop state machine; selas does not set the bit
    /// on one, so it is a fault.
    #[test]
    fn an_f1_active_loop_with_a_branch_near_its_end_is_a_fault() {
        let p = Box::leak(Box::new(program(&[
            "LCNTR = 20 , DO (PC, 3) UNTIL LCE (F)",
            "IF EQ JUMP (PC, 1)",
            "NOP",
            "NOP",
        ])));
        let mut m = zeroed(p);
        assert!(matches!(m.run(1000), Stop::Fault(_)));
    }

    #[test]
    fn push_and_pop_sts_keep_mode1() {
        let m = run(&[
            "BIT SET MODE1 0x10000",
            "PUSH STS",
            "BIT CLR MODE1 0x10000",
            "POP STS",
            "FLUSH CACHE",
        ]);
        assert_ne!(m.mode1 & 0x10000, 0);
    }

    /// POP LOOP and POP PCSTK inside a counter loop leave it: a jump out
    /// runs on with no loop or PC stack entry left.
    #[test]
    fn pop_loop_and_pcstk_leave_a_loop() {
        let m = run(&[
            "LCNTR = 5 , DO (PC, 8) UNTIL LCE",
            "R0 = R0 + 1",
            "POP LOOP , POP PCSTK",
            "JUMP (PC, 9)",
            "NOP",
            "NOP",
            "NOP",
            "NOP",
            "NOP",
            "NOP",
            "NOP",
            "NOP",
            "R1 = 7",
        ]);
        assert_eq!((m.r[0] >> 8, m.r[1] >> 8), (1, 7));
        assert!(m.loops.is_empty() && m.pcstk.is_empty() && m.curlcntr.is_empty());
    }

    /// In SIMD mode a compute beside a DAG modify runs on both elements
    /// and the modify once.
    #[test]
    fn simd_compute_beside_a_dag_modify() {
        let m = run(&[
            "R2 = 3",
            "R8 = 4",
            "I5 = 0x2C0000",
            "M5 = 2",
            "S2 = R8",
            "S8 = R8",
            "BIT SET MODE1 0x200000",
            "NOP",
            "R0 = R2 + R8 , I4 = MODIFY (I5, M5)",
            "BIT CLR MODE1 0x200000",
            "NOP",
            "R3 = S0",
        ]);
        assert_eq!((m.r[0] >> 8, m.r[3] >> 8, m.i[4]), (7, 8, 0x2C0002));
    }

    /// A compute beside a transfer from a data register into one with no
    /// complement: PEy runs the compute, and the register gets PEx's value
    /// alone (on the board M4 = R15's 0x11 and S1 = 0x23).
    #[test]
    fn simd_compute_beside_a_transfer_into_a_dag_register() {
        let m = run(&[
            "R15 = 0x11",
            "R2 = 1",
            "S15 = R15",
            "S2 = R2",
            "R3 = 0x22",
            "S15 = R3",
            "BIT SET MODE1 0x200000",
            "NOP",
            "R1 = R15 + R2 , M4 = R15",
            "BIT CLR MODE1 0x200000",
            "NOP",
            "R3 = S1",
        ]);
        assert_eq!((m.m[4], m.r[1] >> 8, m.r[3] >> 8), (0x11, 0x12, 0x23));
    }

    const MN: u32 = 1 << 6;
    const MV: u32 = 1 << 7;
    const MU: u32 = 1 << 8;
    const MFLAGS: u32 = 0xF << 6;

    /// The multiplier's flags after `code`, run with R1 and R2 loaded.
    fn mul_run(r1: u32, r2: u32, code: &[&str]) -> Machine<'static> {
        let mut v = vec![format!("R1 = 0x{r1:X}"), format!("R2 = 0x{r2:X}")];
        v.extend(code.iter().map(|s| s.to_string()));
        let refs: Vec<&str> = v.iter().map(String::as_str).collect();
        run(&refs)
    }

    /// Each input is signed or unsigned as MOD1 says; an integer result
    /// is bits 31:0 of the product, and MV says the rest is not its sign
    /// alone (Programming Reference, Table 29-2).
    #[test]
    fn an_integer_product_takes_each_input_signed_or_unsigned() {
        let (x, y) = (0x8000_0000u32, 0xFFFF_FFFFu32);
        for (m, mr1, mr0, flags) in [
            ("UUI", 0x7FFF_FFFFu32, 0x8000_0000u32, MV),
            ("SSI", 0, 0x8000_0000, MV),
            ("SUI", 0x8000_0000, 0x8000_0000, MN | MV),
            ("USI", 0xFFFF_FFFF, 0x8000_0000, MN),
        ] {
            let mul = format!("R3 = R1 * R2 ({m})");
            let acc = format!("MRF = R1 * R2 ({m})");
            let r = mul_run(x, y, &[&mul]);
            assert_eq!((r.rf(3), r.astat_x() & MFLAGS), (mr0, flags), "{m}");
            assert_eq!(r.mrf, 0, "{m}: a product into a register leaves MRF");
            let r = mul_run(x, y, &[&acc, "R4 = MR1F", "R5 = MR0F"]);
            assert_eq!((r.rf(4), r.rf(5)), (mr1, mr0), "{m}");
        }
        let r = mul_run(7, 0xFFFF_FFFD, &["R3 = R1 * R2 (SSI)"]);
        assert_eq!((r.rf(3), r.astat_x() & MFLAGS), (-21i32 as u32, MN));
    }

    /// A fractional result is bits 63:32, and only the product of two
    /// signed fractions is shifted left a bit.
    #[test]
    fn a_fractional_product_shifts_only_signed_by_signed() {
        let (x, y) = (0x4000_0000u32, 0xC000_0000u32);
        for (m, mr1, flags) in [
            ("SSF", 0xE000_0000u32, MN),
            ("UUF", 0x3000_0000, 0),
            ("SUF", 0x3000_0000, 0),
            ("USF", 0xF000_0000, MN),
        ] {
            let mul = format!("R3 = R1 * R2 ({m})");
            let acc = format!("MRB = R1 * R2 ({m})");
            let r = mul_run(x, y, &[&mul]);
            assert_eq!((r.rf(3), r.astat_x() & MFLAGS), (mr1, flags), "{m}");
            let r = mul_run(x, y, &[&acc, "R4 = MR1B", "R5 = MR0B", "R6 = MR1F"]);
            assert_eq!((r.rf(4), r.rf(5), r.rf(6)), (mr1, 0, 0), "{m}");
        }
        // -1 by -1 is +1, which a signed fraction cannot hold.
        let r = mul_run(0x8000_0000, 0x8000_0000, &["R3 = R1 * R2 (SSF)", "R8 = STKYX"]);
        assert_eq!((r.rf(3), r.astat_x() & MFLAGS, r.rf(8) & STKY_MOS), (0x8000_0000, MV, STKY_MOS));
        // A product below the result field underflows.
        let r = mul_run(1, 1, &["R3 = R1 * R2 (SSF)"]);
        assert_eq!((r.rf(3), r.astat_x() & MFLAGS), (0, MU));
        let r = mul_run(1, 0xFFFF_FFFF, &["R3 = R1 * R2 (SSF)"]);
        assert_eq!((r.rf(3), r.astat_x() & MFLAGS), (0xFFFF_FFFF, MN | MU));
        let r = mul_run(1, 1, &["R3 = R1 * R2 (SSI)"]);
        assert_eq!(r.astat_x() & MFLAGS, 0, "an integer does not underflow");
    }

    /// A product adds to or subtracts from either MR register, into it or
    /// into a data register, which leaves the MR register as it was.
    #[test]
    fn a_product_accumulates_into_either_mr_register() {
        let r = mul_run(
            3,
            5,
            &[
                "MRF = R1 * R2 (UUI)",
                "MRB = R1 * R1 (SSI)",
                "MRF = MRF + R1 * R2 (SSI)",
                "MRB = MRB - R2 * R2 (SSI)",
                "R3 = MRF + R1 * R1 (UUI)",
                "R4 = MRB - R1 * R1 (SSI)",
                "R5 = MRB + R2 * R2 (SSI)",
                "R6 = MRF - R2 * R2 (UUI)",
                "R7 = MR0F",
                "R8 = MR0B",
                "R9 = MR2B",
            ],
        );
        assert_eq!((r.rf(7), r.rf(8), r.rf(9)), (30, -16i32 as u32, 0xFFFF_FFFF));
        assert_eq!((r.rf(3), r.rf(4), r.rf(5), r.rf(6)), (39, -25i32 as u32, 9, 5));
        let r = mul_run(0x4000_0000, 0x4000_0000, &["MRF = R1 * R2 (SSF)", "R3 = MRF + R1 * R2 (SSF)", "MRF = MRF - R1 * R2 (UUF)", "R4 = MR1F"]);
        assert_eq!((r.rf(3), r.rf(4)), (0x4000_0000, 0x1000_0000));
        // The sum of the two largest unsigned products needs the guard bits.
        let r = mul_run(0xFFFF_FFFF, 0xFFFF_FFFF, &["MRF = R1 * R2 (UUF)", "MRF = MRF + R1 * R2 (UUF)", "R3 = MR2F", "R4 = MR1F", "R5 = ASTATX"]);
        // The transfers leave the flags (the board, 2026-12-07; Table 3-6
        // says they clear them).
        assert_eq!((r.rf(3), r.rf(4), r.rf(5) & MFLAGS), (1, 0xFFFF_FFFC, MV), "the transfers leave the flags");
        let r = mul_run(0xFFFF_FFFF, 0xFFFF_FFFF, &["MRF = R1 * R2 (UUF)", "MRF = MRF + R1 * R2 (UUF)"]);
        assert_eq!(r.astat_x() & MFLAGS, MV);
    }

    /// Rounding is to nearest at bit 32, a value halfway to the even one;
    /// only a fractional result rounds.
    #[test]
    fn a_fractional_result_rounds_to_nearest_even() {
        for (mr0, want) in [(0x7FFF_FFFFu32, 4u32), (0x8000_0000, 4), (0x8000_0001, 5)] {
            let lo = format!("R3 = 0x{mr0:X}");
            let r = mul_run(0, 0, &["R4 = 4", "MR1F = R4", &lo, "MR0F = R3", "R5 = RND MRF", "R6 = MR0F", "MRF = RND MRF", "R7 = MR1F", "R8 = MR0F"]);
            assert_eq!((r.rf(5), r.rf(6), r.rf(7), r.rf(8)), (want, mr0, want, 0), "MR0F {mr0:#x}");
        }
        let r = mul_run(0, 0, &["R4 = 5", "MR1B = R4", "R3 = 0x80000000", "MR0B = R3", "R5 = RND MRB (UF)", "MRB = RND MRB", "R7 = MR1B"]);
        assert_eq!((r.rf(5), r.rf(7)), (6, 6));
        // 3 * 2^-31 * 2^-1 and its negative: halves of the last bit kept.
        let r = mul_run(3, 0x4000_0000, &["R3 = R1 * R2 (SSFR)", "R4 = R1 * R2 (SSF)", "R5 = R1 * R2 (UUFR)"]);
        assert_eq!((r.rf(3), r.rf(4), r.rf(5)), (2, 1, 1));
        let r = mul_run(0xFFFF_FFFD, 0x4000_0000, &["R3 = R1 * R2 (SSFR)", "R4 = R1 * R2 (SSF)", "MRF = R1 * R2 (SSFR)", "R5 = MR0F", "R6 = MR1F"]);
        assert_eq!((r.rf(3), r.rf(4), r.rf(5), r.rf(6)), (-2i32 as u32, -2i32 as u32, 0, -2i32 as u32));
        let r = mul_run(5, 0x4000_0000, &["R3 = 0x10", "MR1F = R3", "R4 = MRF + R1 * R2 (SSFR)", "R5 = MRF - R1 * R2 (SSFR)"]);
        assert_eq!((r.rf(4), r.rf(5)), (0x12, 0xE));
    }

    /// A saturation gives the largest value of its format for an MR value
    /// past it (Programming Reference, Table 3-5), clears MV and leaves
    /// MOS.
    #[test]
    fn a_saturation_clamps_to_its_format() {
        // MRF = 0x0001_0000_0002_0000_0003.
        let big = ["R3 = 2", "MR1F = R3", "R3 = 3", "MR0F = R3", "R3 = 1", "MR2F = R3"];
        // MRB = -(2^64) - 1.
        let neg = ["R3 = 0xFFFE", "MR2B = R3", "R3 = 0xFFFFFFFF", "MR0B = R3", "MR1B = R3", "R3 = 0xFFFE", "MR2B = R3"];
        for (m, f, b) in [
            ("", (0u32, 0x7FFF_FFFFu32, 0xFFFF_FFFFu32), (0xFFFF_FFFFu32, 0x8000_0000u32, 0u32)),
            (" (SF)", (0, 0x7FFF_FFFF, 0xFFFF_FFFF), (0xFFFF_FFFF, 0x8000_0000, 0)),
            (" (UF)", (0, 0xFFFF_FFFF, 0xFFFF_FFFF), (0, 0xFFFF_FFFF, 0xFFFF_FFFF)),
            (" (SI)", (0, 0, 0x7FFF_FFFF), (0xFFFF_FFFF, 0xFFFF_FFFF, 0x8000_0000)),
            (" (UI)", (0, 0, 0xFFFF_FFFF), (0, 0, 0xFFFF_FFFF)),
        ] {
            let frac = !m.contains('I');
            let (to_reg, to_mrf) = (format!("R10 = SAT MRF{m}"), format!("MRF = SAT MRF{m}"));
            let (b_reg, to_mrb) = (format!("R11 = SAT MRB{m}"), format!("MRB = SAT MRB{m}"));
            let mut code: Vec<&str> = big.iter().chain(&neg).copied().collect();
            code.extend([&*to_reg, "R12 = MR2F", &*b_reg, &*to_mrf, "R4 = MR2F", "R5 = MR1F", "R6 = MR0F", &*to_mrb, "R7 = MR2B", "R8 = MR1B", "R9 = MR0B"]);
            let r = mul_run(0, 0, &code);
            assert_eq!((r.rf(4), r.rf(5), r.rf(6)), f, "MRF{m}");
            assert_eq!((r.rf(7), r.rf(8), r.rf(9)), b, "MRB{m}");
            assert_eq!((r.rf(10), r.rf(11)), if frac { (f.1, b.1) } else { (f.2, b.2) }, "{m}");
            assert_eq!(r.rf(12), 1, "into a register leaves MRF");
        }
        // A value in range stays; MV goes, MOS stays.
        let r = mul_run(0x8000_0000, 0x8000_0000, &["MRF = R1 * R2 (SSF)", "MRF = R1 * R1 (SSI)", "MRF = SAT MRF (UF)", "R8 = STKYX", "R4 = MR1F"]);
        assert_eq!((r.rf(4), r.rf(8) & STKY_MOS), (0x4000_0000, STKY_MOS));
        let r = mul_run(0x8000_0000, 0x8000_0000, &["MRF = R1 * R2 (SSF)", "R3 = SAT MRF", "R8 = STKYX"]);
        assert_eq!((r.rf(3), r.astat_x() & MFLAGS, r.rf(8) & STKY_MOS), (0x7FFF_FFFF, 0, STKY_MOS));
        let r = mul_run(0x8000_0000, 0x7FFF_FFFF, &["MRB = R1 * R2 (SSF)", "MRB = MRB + R1 * R2 (SSF)", "R3 = SAT MRB"]);
        assert_eq!((r.rf(3), r.astat_x() & MFLAGS), (0x8000_0000, MN));
        let r = mul_run(0x8000_0000, 0x8000_0000, &["R3 = R1 * R2 (SSF)", "MRF = 0"]);
        assert_eq!(r.astat_x() & MFLAGS, 0);
    }

    /// In SIMD mode PEy multiplies its own registers into its own MR
    /// registers and flags.
    #[test]
    fn simd_multiplies_into_pey_s_own_mr_registers() {
        let m = run(&[
            "R1 = 3",
            "S1 = 5",
            "R2 = 0x40000000",
            "S2 = 7",
            "BIT SET MODE1 0x200000",
            "NOP",
            "MRF = R1 * R1 (SSI)",
            "MRF = MRF + R1 * R1 (SSI)",
            "MRB = R2 * R2 (UUI)",
            "R3 = MRF + R1 * R1 (SSI)",
            "R4 = R2 * R2 (SSI)",
            "BIT CLR MODE1 0x200000",
            "NOP",
            "R5 = MR0F",
            "R6 = S3",
            "R7 = MR1B",
        ]);
        assert_eq!((m.rf(5), m.rf(3), m.rf(6), m.rf(7)), (18, 27, 75, 0x1000_0000));
        assert_eq!((m.msf, m.msb), (50, 49));
        assert_eq!((m.stky & STKY_MOS, m.stky_y & STKY_MOS), (STKY_MOS, 0));
    }

    /// With MODE1.RND32 clear FLOAT keeps all 32 bits of an integer.
    #[test]
    fn float_keeps_an_integer_whole_in_40_bits() {
        let code = ["R1 = 0x4261A253", "F2 = FLOAT R1", "R3 = FIX F2"];
        let m = run(&code);
        assert_eq!((m.rf(2), m.rf(3)), (0x4E84_C344, 0x4261_A200));
        let wide: Vec<&str> = ["BIT CLR MODE1 0x10000", "NOP"].iter().chain(&code).copied().collect();
        let m = run(&wide);
        assert_eq!((m.r[2], m.rf(3)), (0x4E_84C3_44A6, 0x4261_A253));
    }

    /// A jump out of a loop's body without `(LA)` leaves the loop on the
    /// stacks: the code it reaches is part of the loop, and the loop ends
    /// at its end address as ever (Programming Reference, Loop Abort).
    #[test]
    fn a_plain_jump_out_of_a_loop_body_stays_in_the_loop() {
        let m = run(&[
            "R0 = 0",
            "R1 = 0",
            "LCNTR = 3, DO (PC, 3) UNTIL LCE",
            "R0 = R0 + 1",
            "JUMP (PC, 4)",
            "R1 = R1 + 1",
            "JUMP (PC, 3)",
            "NOP",
            "JUMP (PC, -3)",
            "R2 = PCSTKP",
        ]);
        assert_eq!((m.rf(0), m.rf(1), m.rf(2)), (3, 3, 0));
    }

    /// An arithmetic DO UNTIL loop of `len` instructions, R1 = R1 - 1 at
    /// `at` (1-based), a pass count in I0 and NOPs elsewhere, after
    /// `R1 = init` and flags set by `R0 = PASS pre`: R1 at the end, and
    /// the passes.
    fn arith_loop(len: usize, at: usize, cond: &str, init: i32, pre: i32) -> (i32, u32) {
        let mut l = vec![format!("R1 = {init}"), format!("R0 = {pre}"), "I0 = 0".into(), "R0 = PASS R0".into()];
        l.push(format!("DO (PC, {len}) UNTIL {cond}"));
        for k in 1..=len {
            l.push(if k == at { "R1 = R1 - 1".into() } else if k == 1 || (k == 2 && at == 1) { "I0 = MODIFY (I0, 1)".into() } else { "NOP".into() });
        }
        let l: Vec<&str> = l.iter().map(String::as_str).collect();
        let m = run(&l);
        assert!(m.loops.is_empty());
        let passes = if len == 1 { (init - m.rf(1) as i32) as u32 } else { m.i[0] };
        (m.rf(1) as i32, passes)
    }

    /// An arithmetic loop (any condition but LCE) tests its condition
    /// after the instruction three before a pass's last, the DO counting
    /// as instruction 0, and no pass ending before instruction 3 tests it
    /// (the board, 2026-12-08, bodies of 1 to 12, conditions LE, EQ, NE,
    /// LT, GE, GT, AC and NOT AC, the flags set before the loop or in it,
    /// `(F)` or not; Programming Reference, "Arithmetic Loops": the
    /// condition is tested when the instruction L-2 is in E2).  selsim
    /// tested the flags at the end of every pass.
    #[test]
    fn an_arithmetic_loop_tests_its_condition_three_instructions_back() {
        // (len, at, cond, init, pre) -> (R1, passes), each the board's.
        for &(len, at, cond, init, pre, want) in &[
            (1, 1, "LE", 3, 1, (-3, 6)),
            (2, 1, "LE", 3, 1, (-1, 4)),
            (2, 2, "LE", 3, 1, (-2, 5)),
            (3, 1, "LE", 3, 1, (-1, 4)),
            (3, 3, "LE", 3, 1, (-1, 4)),
            (4, 1, "LE", 3, 1, (0, 3)),
            (4, 2, "LE", 3, 1, (-1, 4)),
            (12, 9, "LE", 3, 1, (0, 3)),
            (12, 10, "LE", 3, 1, (-1, 4)),
            (1, 1, "EQ", 10, 0, (7, 3)),
            (2, 2, "EQ", 10, 0, (8, 2)),
            (3, 3, "EQ", 10, 0, (9, 1)),
            (1, 1, "NE", 3, 0, (-1, 4)),
            (2, 2, "NE", 3, 0, (0, 3)),
            (4, 4, "NE", 3, 1, (2, 1)),
            (6, 1, "NOT AC", 3, 0, (-1, 4)),
        ] {
            assert_eq!(arith_loop(len, at, cond, init, pre), want, "{len} {at} {cond} {init} {pre}");
        }
    }

    /// A write of ASTATx as a register (a move, BIT SET, CLR or TGL) is
    /// seen by an arithmetic loop's test an instruction later than a
    /// compute's flags or a BIT TST's BTF, in a body of two or more (the
    /// board, 2026-12-08: TF from `BIT TGL ASTATX` three back from a pass
    /// of five's end is seen a pass later, from `BIT TST` at once; in a
    /// body of one BIT TGL alone, BTF after it and the passes by EMUCLK).
    #[test]
    fn an_astat_write_reaches_an_arithmetic_loop_late() {
        let passes = |body: &[&str], pre: &[&str]| {
            let mut l: Vec<&str> = vec!["I0 = 0", "R3 = 0", "R4 = 0x40000"];
            l.extend(pre);
            l.push("DO (PC, 5) UNTIL TF");
            l.extend(body);
            run(&l).i[0]
        };
        let clr = ["USTAT1 = 0", "BIT CLR ASTATX 0x40000"];
        assert_eq!(passes(&["I0 = MODIFY (I0, 1)", "BIT TGL ASTATX 0x40000", "NOP", "NOP", "NOP"], &clr), 2);
        // A move to ASTATx is seen as late (the board: two passes), but
        // the exit it makes was not measured: selsim stops there.
        let mut l: Vec<&str> = vec!["I0 = 0", "R3 = 0", "R4 = 0x40000"];
        l.extend(clr);
        l.extend(["DO (PC, 5) UNTIL TF", "R3 = R3 XOR R4", "ASTATX = R3", "I0 = MODIFY (I0, 1)", "NOP", "NOP"]);
        let p = Box::leak(Box::new(program(&l)));
        let mut m = zeroed(p);
        m.mode1 = MODE1_CBUFEN | MODE1_RND32;
        assert!(matches!(m.run(10_000), Stop::Fault(f) if f.contains("not modelled")));
        assert_eq!(m.i[0], 2);
        assert_eq!(passes(&["BIT TGL USTAT1 0x1", "BIT TST USTAT1 0x1", "I0 = MODIFY (I0, 1)", "NOP", "NOP"], &clr), 1);
        for (pre, n) in [("BIT CLR ASTATX 0x40000", 4u32), ("BIT SET ASTATX 0x40000", 3)] {
            let m = run(&[pre, "DO (PC, 1) UNTIL TF", "BIT TGL ASTATX 0x40000", "R5 = ASTATX"]);
            assert_eq!(m.rf(5) >> 18 & 1, u32::from(pre.contains("SET")) ^ (n & 1), "{pre}");
        }
    }

    /// Instructions that see a status-register write right before them
    /// (`late_op`, EXP (EX), a read of LADDR, CURLCNTR, LCNTR or MODE1)
    /// make it seen by an arithmetic loop's test at once (the board,
    /// 2026-12-08: BIT TGL ASTATX at the place the test of a body of
    /// five looks at, the next instruction each of these).
    #[test]
    fn an_instruction_that_waits_shows_the_write_to_the_loop() {
        for (next, seen) in [
            ("NOP", false),
            ("R9 = R1 + R2", false),
            ("R9 = R11 * R12 (SSI)", false),
            ("R9 = R1 + R2, R5 = R1 - R2", true),
            ("R9 = R11 + R12 + CI", true),
            ("R0 = EXP R10 (EX)", true),
            ("R9 = LADDR", true),
            ("R9 = USTAT1", false),
            // The board, 2026-12-09 (insn_fuzz seed 1216178276): a
            // multifunction compute by its bits (mrf_add_uui).
            ("F4 = F2 * F4, F9 = F11 + F12", true),
            ("F4 = F2 * F4, F9 = F11 - F12", false),
            ("F0 = F2 * F4, F9 = F11 + F12", false),
            ("F5 = F2 * F4, F9 = F11 + F12", true),
            ("R4 = R2 * R4 (SSFR), R9 = R11 + R12", false),
        ] {
            let mut l = vec!["BIT CLR ASTATX 0x40000", "DO (PC, 5) UNTIL TF", "NOP", "BIT TGL ASTATX 0x40000"];
            l.extend([next, "NOP", "NOP", "R5 = ASTATX"]);
            let m = run(&l);
            // Seen: the first pass's test sees BTF set and the loop ends
            // with it so; else after the second, BTF clear.
            assert_eq!(m.rf(5) >> 18 & 1 == 1, seen, "{next}");
        }
    }

    /// An arithmetic loop's exit after a BIT write of a status register
    /// in its body: the cycles over the same loop with the write on
    /// USTAT1, as the board's (2026-12-08, EMUCLK; R1 counted down from 3
    /// at the first place, or the second with the write first; three
    /// passes).
    #[test]
    fn an_arithmetic_loop_exit_waits_for_a_status_write() {
        let cycles = |len: usize, q: usize, w: &str| {
            let d = if q == 1 { 2 } else { 1 };
            let mut l = vec!["R1 = 3".to_string(), "R0 = 1".into(), "R0 = PASS R0".into(), format!("DO (PC, {len}) UNTIL LE")];
            for k in 1..=len {
                l.push(if k == q { w.to_string() } else if k == d { "R1 = R1 - 1".into() } else { "NOP".into() });
            }
            let l: Vec<&str> = l.iter().map(String::as_str).collect();
            run(&l).cycles
        };
        for (len, q, board) in [(2, 1, 5), (2, 2, 6), (3, 3, 6), (4, 2, 4), (4, 3, 3), (5, 3, 5), (5, 4, 2), (6, 4, 5), (8, 5, 3), (8, 7, 2)] {
            let d = cycles(len, q, "BIT TGL ASTATX 0x40000") as i64 - cycles(len, q, "BIT TGL USTAT1 0x1") as i64;
            assert_eq!(d, board, "body {len}, write at {q}");
        }
    }

    /// LADDR reads the loop's end address, its termination code << 24 and
    /// its type << 29: by the body's length for a counter loop, 0 for an
    /// arithmetic or FOREVER loop; all ones with no loop (the board,
    /// 2026-12-08).  selsim read the address alone, and 0 for none.
    #[test]
    fn laddr_reads_the_loop_stack_entry() {
        for &(len, ty) in &[(1, 2), (2, 3), (3, 4), (4, 5), (5, 5), (6, 6), (10, 6), (11, 7), (20, 7)] {
            let mut l = vec!["R4 = LADDR".to_string(), format!("LCNTR = 3, DO (PC, {len}) UNTIL LCE")];
            l.push("R5 = LADDR".into());
            l.extend((1..len).map(|_| "NOP".to_string()));
            l.push("R6 = LADDR".into());
            let l: Vec<&str> = l.iter().map(String::as_str).collect();
            let m = run(&l);
            assert_eq!(m.rf(4), 0xFFFF_FFFF);
            assert_eq!(m.rf(5) >> 24, ty << 5 | 0x0F, "{len}");
            assert_eq!(m.rf(6), 0xFFFF_FFFF);
        }
        for &(cond, code) in &[("EQ", 0u32), ("LT", 1), ("LE", 2), ("AC", 3)] {
            let l = ["R1 = 2", "R0 = 1", "R0 = PASS R0", &format!("DO (PC, 3) UNTIL {cond}"), "R5 = LADDR", "NOP", "R1 = PASS R1"];
            let mut m = Machine::new(Box::leak(Box::new(program(&l))));
            for _ in 0..5 {
                m.step().unwrap();
            }
            assert_eq!(m.rf(5) >> 24, code, "{cond}");
        }
    }

    /// An F1-active counter loop reads as popped in its last instructions
    /// unrolled: LADDR in the last eight, CURLCNTR in the last nine (the
    /// board, 2026-12-08: a body of 12 run twice, the read at each place
    /// of the second pass; bodies of 4 and 5 run 3 and 11 times); an
    /// E2-active one, under eleven unrolled whatever its opcode, never.
    #[test]
    fn an_f1_loop_reads_as_popped_in_its_last_instructions() {
        for k in 1..=12 {
            let mut l = vec!["R5 = 0x5A".to_string(), "R6 = 0x5A".to_string(), "LCNTR = 2, DO (PC, 12) UNTIL LCE (F)".to_string()];
            for j in 1..=12 {
                l.push(if j == k { "R5 = LADDR" } else if j == k + 1 { "R6 = CURLCNTR" } else { "NOP" }.into());
            }
            let l: Vec<&str> = l.iter().map(String::as_str).collect();
            let m = run(&l);
            // The second pass's reads: the read k is 24 - (12 + k) + 1 from the end.
            assert_eq!(m.rf(5) == 0xFFFF_FFFF, 13 - k <= 8, "LADDR at {k}");
            if k < 12 {
                assert_eq!(m.rf(6) == 0xFFFF_FFFF, 12 - k <= 9, "CURLCNTR at {}", k + 1);
            }
        }
        let m = run(&["LCNTR = 2, DO (PC, 5) UNTIL LCE (F)", "NOP", "R5 = LADDR", "NOP", "NOP", "R6 = CURLCNTR"]);
        assert_eq!((m.rf(5) >> 24, m.rf(6)), (0xAF, 1));
    }

    /// A DO UNTIL other than LCE pushes LCNTR as it stands on the counter
    /// stack, and CURLCNTR reads it in the loop, all ones after; an
    /// arithmetic loop reads as popped in the last two instructions of
    /// its last pass (the board, 2026-12-08).  LCNTR is 4 as the boot ROM
    /// leaves it.  A Type 13a loop's `(F)` is bit 23, above its 23-bit
    /// offset: selsim read it as part of a 24-bit one and ended the loop
    /// 0x800000 words away.
    #[test]
    fn an_arithmetic_loop_pushes_lcntr_and_pops_early() {
        let m = run(&["R4 = LCNTR", "LCNTR = 5", "R1 = 1", "DO (PC, 3) UNTIL EQ (F)", "R5 = CURLCNTR", "R6 = LADDR", "R1 = R1 - 1", "R7 = CURLCNTR", "R8 = LCNTR"]);
        assert_eq!((m.rf(4), m.rf(5), m.rf(7), m.rf(8)), (4, 5, 0xFFFF_FFFF, 5));
        // Two passes (the first sees the flags before the loop), the last
        // one's LADDR read popped.
        assert_eq!((m.rf(1) as i32, m.rf(6)), (-1, 0xFFFF_FFFF));
        let m = run(&["R1 = 4", "R0 = 1", "R0 = PASS R0", "DO (PC, 4) UNTIL EQ", "R5 = LADDR", "R6 = LADDR", "R7 = LADDR", "R1 = R1 - 1", "R9 = R0"]);
        assert_eq!((m.rf(5) >> 24, m.rf(6) >> 24, m.rf(7)), (0, 0, 0xFFFF_FFFF));
    }

    /// In SIMD mode a load fills Rn from its address and Sn from the next
    /// word, a compute runs on both files, and the DAG moves once.
    #[test]
    fn simd_pairs_loads_and_computes() {
        let m = run(&[
            "I0 = 0x2C0000",
            "M0 = 1",
            "M1 = 2",
            "R1 = 3",
            "DM(I0, M0) = R1",
            "R1 = 5",
            "DM(I0, M0) = R1",
            "I0 = 0x2C0000",
            "BIT SET MODE1 0x200000",
            "NOP",
            "R2 = DM(I0, M1)",
            "R3 = R2 + R2",
            "BIT CLR MODE1 0x200000",
            "NOP",
            "R4 = S3",
        ]);
        assert_eq!((m.rf(2), m.rf(3), m.rf(4)), (3, 6, 10));
        assert_eq!(m.i[0], 0x2C0008);
    }

    /// A long-word load or store in SIMD moves the named pair alone, R or
    /// S, nothing a word on (the board, 2026-12-11).
    #[test]
    fn simd_long_words_are_the_named_pairs_alone() {
        let mut src = vec!["I0 = 0x2C0000", "M0 = 1"];
        let vals = ["R1 = 1", "R1 = 2", "R1 = 3", "R1 = 4", "R1 = 5", "R1 = 6"];
        for v in vals.iter() {
            src.push(v);
            src.push("DM(I0, M0) = R1");
        }
        src.extend(["I1 = 0x2C0020", "M1 = 1", "R1 = 0"]);
        src.extend(["DM(I1, M1) = R1"; 6]);
        src.extend([
            "R0 = 0", "R1 = 0", "R2 = 0", "R3 = 0", "S0 = R0", "S1 = R0", "S2 = R0", "S3 = R0",
            "R7 = 0", "S7 = R7",
            "I0 = 0x2C0000", "M0 = 2", "I1 = 0x2C0020", "M1 = 4",
            "BIT SET MODE1 0x200000", "NOP",
            "R0 = DM(I0, M0) (LW)", "R7 = R7 + 1, S2 = DM(I0, M0) (LW)",
            "DM(I1, M1) = R0 (LW)", "DM(I1, M1) = S2 (LW)",
            "BIT CLR MODE1 0x200000", "NOP",
            "R4 = S0", "R5 = S2", "R6 = S3", "R12 = S7", "I0 = 0x2C0020", "M0 = 1",
            "R7 = DM(I0, M0)", "R8 = DM(I0, M0)", "R9 = DM(I0, M0)", "R10 = DM(I0, M0)", "R11 = DM(I0, M0)",
        ]);
        let m = run(&src);
        assert_eq!((m.rf(0), m.rf(1), m.rf(2), m.rf(3), m.rf(4), m.rf(5), m.rf(6)), (1, 2, 0, 0, 0, 3, 4));
        assert_eq!((m.rf(7), m.rf(8), m.rf(9), m.rf(10), m.rf(11)), (1, 2, 0, 0, 3));
        assert_eq!(m.rf(12), 1);
    }

    /// In long-word space a dual access moves a register pair a half,
    /// the named register taking the first word; in SIMD the PM half is
    /// PEy's pair, the DM half PEx's.
    #[test]
    fn long_word_space_dual_access_moves_pairs() {
        let mut src = vec!["I0 = 0x2C0000", "I8 = 0x380000", "M0 = 1", "M8 = 1"];
        src.extend(["R1 = 1", "DM(I0, M0) = R1", "R1 = 2", "DM(I0, M0) = R1"]);
        src.extend(["R1 = 11", "PM(I8, M8) = R1", "R1 = 12", "PM(I8, M8) = R1"]);
        src.extend([
            "R0 = 0", "R1 = 0", "R4 = 0", "R5 = 0", "S0 = R0", "S1 = R0", "S4 = R0", "S5 = R0",
            "I0 = 0x58000", "I8 = 0x70000", "I1 = 0x58001", "I9 = 0x70001",
            "BIT SET MODE1 0x200000", "NOP",
            "R1 = DM(I0, M0), R4 = PM(I8, M8)",
            "NOP",
            "DM(I1, M0) = R1, PM(I9, M8) = R4",
            "BIT CLR MODE1 0x200000", "NOP",
            "R8 = S4", "R9 = S5", "R10 = S0",
            "I0 = 0x2C0008", "I8 = 0x380008",
            "R12 = DM(I0, M0)", "R13 = DM(I0, M0)", "R14 = PM(I8, M8)", "R15 = PM(I8, M8)",
        ]);
        let m = run(&src);
        assert_eq!((m.rf(0), m.rf(1), m.rf(4), m.rf(5)), (2, 1, 0, 0));
        assert_eq!((m.rf(8), m.rf(9), m.rf(10)), (11, 12, 0));
        assert_eq!((m.rf(12), m.rf(13), m.rf(14), m.rf(15)), (1, 2, 11, 12));
    }

    /// Both halves of a long-word dual access in one L1 block take a
    /// cycle more, loads too.
    #[test]
    fn long_word_space_dual_access_in_one_block_waits() {
        let time = |pm: &'static str| {
            let mut src = vec!["I0 = 0x58000", pm, "M0 = 1", "M8 = 1", "NOP", "NOP", "NOP", "NOP", "NOP"];
            src.extend(["R0 = DM(I0, M0), R4 = PM(I8, M8)"; 8]);
            run(&src).cycles
        };
        assert_eq!(time("I8 = 0x58100"), time("I8 = 0x70000") + 8);
    }

    /// `(BW)`, `(SW)` and their sign-extending forms move one or two bytes
    /// and scale the modifier by that; `DM(Ii,imm)` moves I after the
    /// access, `DM(imm,Ii)` leaves it.
    #[test]
    fn byte_and_short_word_accesses_move_their_width() {
        let m = run(&[
            "I0 = 0x240000",
            "M0 = 0",
            "M4 = 1",
            "R0 = 0x8081F2F3",
            "DM(M0, I0) = R0",
            "R1 = DM(I0, 1) (BW)",
            "R2 = DM(I0, 1) (BWSE)",
            "R3 = DM(0, I0) (SWSE)",
            "R4 = DM(0, I0) (SW)",
            "R5 = DM(I0, M4) (SW)",
            "R6 = 0x1234ABCD",
            "DM(I0, M4) = R6 (BW)",
            "DM(I0, M4) = R6 (SW)",
            "R7 = DM(0x240004)",
            "R8 = DM(0x240005) (BWSE)",
            "I1 = 0x240000",
            "R9 = DM(I1, 4)",
        ]);
        let r: Vec<u32> = (1..10).map(|k| m.rf(k)).collect();
        assert_eq!(r, [0xF3, 0xFFFF_FFF2, 0xFFFF_8081, 0x8081, 0x8081, 0x1234_ABCD, 0xA5AB_CDCD, 0xFFFF_FFCD, 0x8081_F2F3]);
        assert_eq!(m.i[0], 0x240007);
        assert_eq!(m.i[1], 0x240010, "a word post-modify in byte space moves four bytes a step");
    }

    /// A byte or short-word access needs an address in byte space.
    /// BDCST1 set, a load through I1 fills the S register with the same
    /// word, and in SIMD PEy's half reads it too, not the next word (on
    /// the board: 0x11 each way where a plain SIMD load takes 0x22).
    #[test]
    fn a_broadcast_load_fills_both_registers_with_one_word() {
        let setup = ["R1 = 0x11", "R2 = 0x22", "I0 = 0x2C0000", "M4 = 1", "DM(I0, M4) = R1", "DM(I0, M4) = R2", "I1 = 0x2C0000", "M5 = 0"];
        let with = |mode: &str| {
            let mut v: Vec<&str> = setup.to_vec();
            v.extend([mode, "NOP", "NOP", "R0 = DM(I1, M5)", "NOP", "NOP"]);
            run(&v).s[0] >> 8
        };
        assert_eq!(with("BIT SET MODE1 0x800000"), 0x11);
        assert_eq!(with("BIT SET MODE1 0xA00000"), 0x11);
        assert_eq!(with("BIT SET MODE1 0x200000"), 0x22);
        assert_eq!(with("NOP"), 0);
    }

    /// A product made beside a dual move in one block is ready for the
    /// next instruction: the move's second cycle gives it its time (set
    /// 125, fk_c0_dual_use against fk_c0_dual_free).
    #[test]
    fn a_dual_move_in_one_block_gives_the_product_beside_it_its_time() {
        let pass = |first: &str| {
            let (lc, last) = ("LCNTR = 8 , DO (PC, 2) UNTIL LCE", "F1 = F4 * F3, R4 = DM(I0, M6), R3 = PM(I8, M14)");
            cycles(&["I0 = 0x2C0000", "I8 = 0x2C0010", "M6 = 1", "M14 = 1", "NOP", lc, first, last])
        };
        assert_eq!(pass("F0 = F0 + F1"), pass("F0 = F0 + F2"));
    }

    /// So is one beside a load and a store in one block, either half the
    /// store (set 393, nd_two against nd_nodep_mul).
    #[test]
    fn a_load_and_a_store_in_one_block_give_the_product_beside_them_its_time() {
        let pass = |first: &str, last: &str| {
            let lc = "LCNTR = 8 , DO (PC, 2) UNTIL LCE";
            cycles(&["I0 = 0x2C0000", "I8 = 0x2C0010", "M6 = 1", "M14 = 1", "NOP", lc, first, last])
        };
        for last in ["F1 = F4 * F3, R4 = DM(I0, M6), PM(I8, M14) = R3", "F1 = F4 * F3, DM(I0, M6) = R4, R3 = PM(I8, M14)"] {
            assert_eq!(pass("F0 = F0 + F1", last), pass("F0 = F0 + F2", last));
        }
    }

    /// A dual move into the code's block takes its block conflict in its
    /// own second cycle: a pass costs no more than with the DM half alone
    /// (set 125, fk_c1_dual_free against fk_c1_dm_free, code in block 1).
    #[test]
    fn a_dual_move_in_the_code_block_conflicts_once() {
        let at = |passes: u32, last: &str| {
            let lc = format!("LCNTR = {passes} , DO (PC, 2) UNTIL LCE");
            let lines = ["I0 = 0x2C0100", "I8 = 0x2C0200", "M6 = 1", "M14 = 1", "NOP", &lc, "F0 = F0 + F2", last];
            let p = Box::leak(Box::new(program_at(0x16_0000, &lines)));
            let mut m = zeroed(p);
            assert_eq!(m.run(1000), Stop::Halted);
            m.cycles
        };
        let per8 = |last: &str| at(16, last) - at(8, last);
        assert_eq!(per8("F1 = F4 * F3, R4 = DM(I0, M6), R3 = PM(I8, M14)"), per8("F1 = F4 * F3, R4 = DM(I0, M6)"));
    }

    /// A dual move whose DM half is in the code's block and PM half in
    /// another takes no block conflict: a pass costs what the PM half
    /// alone does (set 185, cf_dmpm_k* against cf_pm_k*).
    #[test]
    fn a_dual_move_with_only_its_dm_half_in_the_code_block_is_free() {
        let at = |passes: u32, last: &str| {
            let lc = format!("LCNTR = {passes} , DO (PC, 2) UNTIL LCE");
            let lines = ["I0 = 0x2C0100", "I8 = 0x300200", "M6 = 1", "M14 = 1", "NOP", &lc, "F0 = F0 + F2", last];
            let p = Box::leak(Box::new(program_at(0x16_0000, &lines)));
            let mut m = zeroed(p);
            assert_eq!(m.run(1000), Stop::Halted);
            m.cycles
        };
        let per8 = |last: &str| at(16, last) - at(8, last);
        assert_eq!(per8("F1 = F4 * F3, R4 = DM(I0, M6), R3 = PM(I8, M14)"), per8("F1 = F4 * F3, R3 = PM(I8, M14)"));
    }

    /// A MODE1 switch of more than PEYEN waits: six cycles, five right
    /// after another (set 123 on the board).
    #[test]
    fn a_mode1_switch_past_peyen_waits() {
        let gap = |bits: &str| {
            let (on, off) = (format!("BIT SET MODE1 {bits}"), format!("BIT CLR MODE1 {bits}"));
            cycles(&[&on, "R1 = R1 + R1", &off, "R1 = R1 + R1"])
        };
        let base = gap("0x200000");
        assert_eq!(gap("0x600000"), base + 12);
        assert_eq!(gap("0x2000"), base + 12);
        let pair = cycles(&["BIT SET MODE1 0x200000", "BIT CLR MODE1 0x200000"]);
        assert_eq!(cycles(&["BIT SET MODE1 0x400000", "BIT CLR MODE1 0x400000"]), pair + 11);
    }

    /// In SIMD mode PEy's half of a broadcast load writes its S register in
    /// its own turn: a compute in the same instruction reads the old value
    /// there as on PEx.
    #[test]
    fn a_simd_broadcast_load_writes_s_after_the_compute_reads_it() {
        let m = run(&[
            "R1 = 0x11",
            "I0 = 0x2C0000",
            "M4 = 0",
            "DM(I0, M4) = R1",
            "I1 = 0x2C0000",
            "M5 = 0",
            "R0 = 3",
            "S0 = 5",
            "BIT SET MODE1 0xA00000",
            "NOP",
            "R3 = R0 + R0, R0 = DM(I1, M5)",
            "BIT CLR MODE1 0xA00000",
            "NOP",
        ]);
        assert_eq!((m.r[3] >> 8, m.s[3] >> 8, m.r[0] >> 8, m.s[0] >> 8), (6, 10, 0x11, 0x11));
    }

    /// A store over the program's code faults: the part would run what was
    /// written and selsim the code it loaded.  A stack past its reserve
    /// wrote block 0's code on the board and passed here.
    #[test]
    fn a_store_into_code_is_a_fault() {
        let run = |store: &str| {
            let mut p = program(&["I0 = 0x2C0010", "M4 = 0", "R1 = 7", store]);
            p.code_bytes = vec![(0x2C_0000, 0x2C_0010)];
            let p = Box::leak(Box::new(p));
            zeroed(p).run(100)
        };
        assert!(matches!(run("DM(-0x4, I0) = R1"), Stop::Fault(_)));
        assert!(matches!(run("DM(-0x1, I0) = R1 (BW)"), Stop::Fault(_)));
        assert!(matches!(run("DM(I0, M4) = R1"), Stop::Halted));
    }

    #[test]
    fn a_byte_access_outside_byte_space_is_a_fault() {
        let p = Box::leak(Box::new(program(&["I0 = 0x90000", "M4 = 1", "R1 = DM(I0, M4) (BW)"])));
        let mut m = zeroed(p);
        assert!(matches!(m.run(100), Stop::Fault(_)));
    }

    /// In SIMD mode PEy's byte or short word is the one after PEx's, and
    /// the DAG moves once (Programming Reference, Type 3d example).
    #[test]
    fn simd_byte_accesses_take_the_next_bytes() {
        let m = run(&[
            "I0 = 0x2C0000",
            "M0 = 0",
            "M4 = 1",
            "R0 = 0x8081F2F3",
            "DM(M0, I0) = R0",
            "BIT SET MODE1 0x200000",
            "NOP",
            "R1 = DM(I0, M4) (BWSE)",
            "R2 = DM(M0, I0) (SWSE)",
            "BIT CLR MODE1 0x200000",
            "NOP",
            "R3 = S1",
            "R4 = S2",
        ]);
        assert_eq!((m.rf(1), m.rf(3)), (0xFFFF_FFF3, 0xFFFF_FFF2));
        assert_eq!((m.rf(2), m.rf(4)), (0xFFFF_81F2, 0xFFFF_A580), "SWSE at 0x2C0001, then 0x2C0003");
        assert_eq!(m.i[0], 0x2C0001);
    }

    /// A MODE1 write takes effect an instruction late: the instruction
    /// right after `BIT SET MODE1 PEYEN` still runs on PEx alone, the one
    /// after `BIT CLR` still on both.
    #[test]
    fn peyen_takes_effect_an_instruction_late() {
        let m = run(&[
            "R1 = 3",
            "S1 = 5",
            "BIT SET MODE1 0x200000",
            "R1 = R1 + R1",
            "R2 = PASS R1",
            "BIT CLR MODE1 0x200000",
            "R2 = R2 + R2",
            "R3 = R2 + R2",
            "R4 = S1",
            "R5 = S2",
            "R6 = S3",
        ]);
        // S1 stays 5: the add ran on PEx alone.  S2 = S1 = 5, doubled by
        // the add after BIT CLR, and S3 untouched by the SISD add after it.
        assert_eq!((m.rf(1), m.rf(2), m.rf(3)), (6, 12, 24));
        assert_eq!((m.rf(4), m.rf(5), m.rf(6)), (5, 10, 0));
    }

    /// In SIMD mode a conditional jump is taken only where its condition
    /// holds in both PEx and PEy.
    #[test]
    fn a_simd_jump_needs_both_conditions() {
        let jumps = |s1: &str| {
            let m = run(&[
                "R1 = 3",
                s1,
                "R2 = 3",
                "S2 = 3",
                "BIT SET MODE1 0x200000",
                "NOP",
                "COMP (R1, R2)",
                "IF EQ JUMP (PC, 2)",
                "R7 = 1",
                "BIT CLR MODE1 0x200000",
                "NOP",
            ]);
            m.rf(7) == 0
        };
        assert!(jumps("S1 = 3"));
        assert!(!jumps("S1 = 4"));
    }

    /// A load's register read by the next instruction's compute costs no
    /// stall, as the table and the board say.
    #[test]
    fn a_load_used_next_does_not_stall() {
        let base = [
            "I0 = 0x2C0000",
            "M0 = 1",
            "R1 = 3",
            "DM(I0, M0) = R1",
            "I0 = 0x2C0000",
        ];
        let next: Vec<&str> = base.iter().copied().chain(["R2 = DM(I0, M0)", "R3 = R2 + R2"]).collect();
        let later: Vec<&str> = base.iter().copied().chain(["R2 = DM(I0, M0)", "NOP", "R3 = R2 + R2"]).collect();
        let (a, b) = (run(&next), run(&later));
        assert_eq!(a.cycles - a.instret, b.cycles - b.instret);
    }

    /// A dual move to two places in one L1 block costs a cycle more than
    /// one to two blocks.
    #[test]
    fn a_dual_move_in_one_block_takes_a_cycle_more() {
        let dual = |pm_at: &'static str| {
            run(&["I0 = 0x2C0000", "M0 = 4", pm_at, "M8 = 4", "R4 = DM(I0, M0), R3 = PM(I8, M8)", "R4 = DM(I0, M0), R3 = PM(I8, M8)"])
        };
        let (one, two) = (dual("I8 = 0x2C0100"), dual("I8 = 0x300100"));
        assert_eq!(one.cycles, two.cycles + 2);
    }

    /// A multiply of two values just made by the ALU waits two cycles.
    #[test]
    fn dual_forwarding_to_the_multiplier_stalls_twice() {
        let m = run(&["R0 = 0x40000000", "R1 = 0x3F800000", "F2 = F0 + F1, F3 = F0 - F1", "F4 = F2 * F3"]);
        assert_eq!(m.cycles - m.instret, 2);
    }

    /// Two products of values made two instructions back by the ALU:
    /// the first waits a cycle, and the second, its operand three cycles
    /// back after that wait, none (board, a loop of the four 64 times:
    /// 64 cycles over the same loop without the products' operands made
    /// there, where counting instructions charged 128).
    #[test]
    fn a_wait_puts_the_next_products_operands_further_back() {
        let m = run(&["F2 = F8 + F12", "F3 = F9 - F13", "F10 = F2 * F2", "F14 = F3 * F3"]);
        assert_eq!(m.cycles - m.instret, 1);
    }

    /// A late result made last in a counter loop is ready for the
    /// instruction after the loop.
    #[test]
    fn a_loop_exit_gives_a_late_result_its_time() {
        let exit = |after: &str| cycles(&["LCNTR = 2 , DO (PC, 2) UNTIL LCE", "NOP", "F8 = F8 + F12", after]);
        assert_eq!(exit("F8 = F9 + F8"), exit("F5 = F9 + F3"));
    }

    /// A missed PM read's cycle, five instructions on, adds to a DAG wait
    /// of the instruction it falls on (simcal_mb.py set 112, pw_line_c1:
    /// 13 cycles with I4 written just before the read against 9 without).
    #[test]
    fn a_conflict_miss_adds_to_a_dag_wait() {
        let run = |write: bool| {
            let src = [
                "R1 = 0x2C0100", "I8 = 0x2C0000", "M13 = 0", "M5 = 0", "I4 = R1", "BIT SET MODE2 0x10", "NOP", "NOP", "NOP", "NOP",
                "R2 = PM (I8, M13)", "NOP", "NOP", "NOP", if write { "I4 = R1" } else { "NOP" }, "R3 = DM (I4, M5)", "NOP",
            ];
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(run(true), run(false) + 4);
    }

    /// A dual move in one block in a loop of two, against one in two
    /// blocks: a cycle a pass, one more a loop at the top of the body,
    /// one less a loop at its end, two more a loop at the top when it
    /// waits on a later pass.
    #[test]
    fn a_dual_move_in_one_block_costs_by_its_place_in_a_loop() {
        let dual = |pm_at: &str, first: &str, second: &str| {
            cycles(&["I0 = 0x2C0000", "M0 = 0", pm_at, "M8 = 0", "LCNTR = 8 , DO (PC, 2) UNTIL LCE", first, second, "NOP"])
        };
        let mv = "R4 = DM(I0, M0), R3 = PM(I8, M8)";
        let (one, two) = ("I8 = 0x2C0100", "I8 = 0x300100");
        assert_eq!(dual(one, mv, "NOP"), dual(two, mv, "NOP") + 9);
        assert_eq!(dual(one, "NOP", mv), dual(two, "NOP", mv) + 7);
        let mv_wait = "R13 = R13 + R1, R4 = DM(I0, M0), R3 = PM(I8, M8)";
        assert_eq!(dual(one, mv_wait, "R1 = R4 * R3 (SSI)"), dual(two, mv_wait, "R1 = R4 * R3 (SSI)") + 10);
    }

    /// The once-a-loop cycle of a dual move in one block first in the
    /// body goes when the first pass waits two cycles for its index
    /// registers, or when the body's last instruction conflicts with the
    /// fetch (simcal_mb.py sets 109 and 108).
    #[test]
    fn a_dual_moves_loop_cycle_hides_in_a_wait_or_a_last_conflict() {
        let dual = |pm_at: &str, late: bool, last: &str| {
            let mut src = vec!["I0 = 0x2C0000".to_owned(), "M0 = 0".to_owned(), "M8 = 0".to_owned(), "I3 = 0x240100".to_owned(), "R0 = 0x2C0100".to_owned()];
            if late {
                src.extend(["R5 = 0x2C0000".to_owned(), format!("{pm_at}"), "I0 = R5".to_owned(), "NOP".to_owned()]);
            } else {
                src.extend([format!("{pm_at}"), "NOP".to_owned(), "NOP".to_owned(), "NOP".to_owned(), "NOP".to_owned()]);
            }
            src.extend(["LCNTR = 8 , DO (PC, 3) UNTIL LCE", "R4 = DM(I0, M0), R3 = PM(I8, M8)", "R1 = R3 XOR R4", last, "NOP"].map(str::to_owned));
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        let (one, two) = ("I8 = 0x2C0100", "I8 = 0x300100");
        assert_eq!(dual(one, false, "NOP"), dual(two, false, "NOP") + 9);
        assert_eq!(dual(one, true, "NOP"), dual(two, true, "NOP") + 8);
        assert_eq!(dual(one, false, "DM (I3, M0) = R1"), dual(two, false, "DM (I3, M0) = R1") + 8);
    }

    /// Two loads from one block wait as a fetch conflict does: a cycle a
    /// pass, the first pass's share charged by its time, the last
    /// instruction's left to the exit (simcal_mb.py set 133, kq4_13_4,
    /// kq4_1_4, kq5_0_4, kq5_3_4, kq5_4_4).
    #[test]
    fn two_loads_from_one_block_wait_as_a_fetch_conflict_does() {
        // One run of the loop, entered again and again as in the
        // micro-benchmarks: its cost a third time round.
        let run_of = |size: usize, at: &[usize], runs: u32| {
            let mut src = vec![format!("R2 = {runs}"), "I0 = 0x300000".to_owned(), "I8 = 0x300100".to_owned(), "M0 = 0".to_owned(), "M8 = 0".to_owned()];
            src.extend(["NOP"; 4].map(str::to_owned));
            src.push(format!("LCNTR = 4 , DO (PC, {size}) UNTIL LCE"));
            src.extend((0..size).map(|k| if at.contains(&k) { "R4 = DM(I0, M0), R3 = PM(I8, M8)" } else { "NOP" }.to_owned()));
            src.extend(["R2 = R2 - 1".to_owned(), format!("IF NE JUMP (PC, -{})", size + 2), "NOP".to_owned()]);
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            cycles(&src)
        };
        let body = |size: usize, at: &[usize]| run_of(size, at, 3) - run_of(size, at, 2);
        assert_eq!(body(4, &[1, 3]), body(4, &[1]) + 3);
        assert_eq!(body(5, &[3]), body(5, &[0]) + 1);
        assert_eq!(body(5, &[4]) + 1, body(5, &[0]));
    }

    /// A store in a loop nested in a loop's first pass, waiting for the
    /// index register written just before the inner DO: the wait costs
    /// what four NOPs there cost, and a cycle more with the data in the
    /// code's block (simcal_mb.py set 50, nn_dm_*_m1_e0 against _e1).
    #[test]
    fn a_wait_in_a_nested_first_pass_costs_the_outer_loop_too() {
        let nest = |data: &str, nops: usize| {
            let mut src = vec![format!("R0 = {data}"), "M5 = 0".to_owned(), format!("LCNTR = 1 , DO (PC, {}) UNTIL LCE", 4 + nops), "I4 = R0".to_owned()];
            src.extend((0..nops).map(|_| "NOP".to_owned()));
            src.extend(["LCNTR = 1 , DO (PC, 1) UNTIL LCE", "DM (I4, M5) = R3", "R0 = R0 + R1", "NOP"].map(str::to_owned));
            let src: Vec<&str> = src.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program_at(0x12_0000, &src)));
            let mut m = zeroed(p);
            assert!(matches!(m.run(1000), Stop::Halted));
            m.cycles
        };
        assert_eq!(nest("0x2C0000", 0), nest("0x2C0000", 4));
        assert_eq!(nest("0x240000", 0), nest("0x240000", 4) + 1);
    }

    /// Fixed-point results forwarded to both multiplier operands wait as
    /// float ones do.
    #[test]
    fn fixed_forwarding_to_the_multiplier_stalls() {
        let m = run(&["R6 = 7", "R8 = 1", "R3 = 5", "NOP", "NOP", "R5 = R6 + R8, R3 = R6 - R8", "R5 = R5 * R3 (SSI)"]);
        assert_eq!(m.cycles - m.instret, 2);
        let m = run(&["R6 = 7", "R8 = 1", "R3 = 5", "NOP", "NOP", "R5 = R6 + R8", "R3 = LSHIFT R3 BY 2", "R5 = R5 * R3 (SSI)"]);
        assert_eq!(m.cycles - m.instret, 1);
        let m = run(&["R6 = 7", "R8 = 1", "R3 = 5", "NOP", "NOP", "R5 = R6 + R8", "R3 = R3 + R8", "MRF = MRF + R5 * R3 (SSF)"]);
        assert_eq!(m.cycles - m.instret, 1);
    }

    const FIR0_CTL1: u32 = 0x310C_3000;
    const FIR0_DMASTAT: u32 = 0x310C_3004;
    const FIR0_CHNPTR: u32 = 0x310C_3070;
    const FIR_GO: u32 = 0x141;
    const FIR_COEF: u32 = 0x2000_0000;
    const FIR_IN: u32 = 0x2000_1000;
    const FIR_TCB: u32 = 0x2000_3000;

    fn fir_out(chan: u32) -> u32 {
        0x2000_2000 + 0x400 * chan
    }

    /// A machine with `chans` chained channels of `taps` taps and window
    /// `window` ready in L2: coefficients 1, 16, 256, ..., inputs 1, 2, 3,
    /// ..., outputs to -1.  Channel k writes at fir_out(k).
    fn fir_setup(chans: u32, taps: u32, window: u32) -> Machine<'static> {
        let p = Box::leak(Box::new(program(&[])));
        let mut m = zeroed(p);
        for k in 0..taps {
            m.write32(FIR_COEF + 4 * k, (16f32.powi(k as i32 % 8)).to_bits()).unwrap();
        }
        for k in 0..1024 {
            m.write32(FIR_IN + 4 * k, (k as f32 + 1.0).to_bits()).unwrap();
        }
        for c in 0..chans {
            for k in 0..256 {
                m.write32(fir_out(c) + 4 * k, (-1f32).to_bits()).unwrap();
            }
            let tcb = FIR_TCB + 52 * c;
            let next = FIR_TCB + 52 * ((c + 1) % chans) + 48;
            let words = [
                if chans > 1 { next >> 2 } else { 0 },
                taps,
                1,
                FIR_COEF >> 2,
                fir_out(c) >> 2,
                256,
                1,
                fir_out(c) >> 2,
                FIR_IN >> 2,
                1024,
                1,
                FIR_IN >> 2,
                (taps - 1) | window << 14,
            ];
            for (k, w) in words.iter().enumerate() {
                m.write32(tcb + 4 * k as u32, *w).unwrap();
            }
        }
        m.write32(FIR0_CTL1, 0).unwrap();
        m.read32(FIR0_DMASTAT).unwrap();
        m.write32(FIR0_CHNPTR, (FIR_TCB + 48) >> 2).unwrap();
        m.write32(FIR0_CTL1, FIR_GO | (chans - 1) << 1).unwrap();
        m
    }

    fn fir_word(m: &mut Machine, a: u32) -> f32 {
        f32::from_bits(m.read32(a).unwrap())
    }

    /// A pass runs from the enable, its phases in DMASTAT, and ends with
    /// the done bits, which a read clears; it writes window + 1 outputs and
    /// moves the TCB's indices on (board probe e1).
    #[test]
    fn fir0_runs_a_pass_to_its_done_bits() {
        let mut m = fir_setup(1, 4, 6);
        assert_eq!(m.read32(FIR0_DMASTAT).unwrap(), 1);
        m.cycles += 20_000;
        assert_eq!(m.read32(FIR0_DMASTAT).unwrap(), 0x60);
        assert_eq!(m.read32(FIR0_DMASTAT).unwrap(), 0);
        assert_eq!(fir_word(&mut m, fir_out(0)), 17185.0);
        assert_eq!(fir_word(&mut m, fir_out(0) + 24), 43399.0);
        assert_eq!(fir_word(&mut m, fir_out(0) + 28), -1.0);
        assert_eq!(m.read32(FIR_TCB + 28).unwrap(), (fir_out(0) >> 2) + 7);
        assert_eq!(m.read32(FIR_TCB + 44).unwrap(), (FIR_IN >> 2) + 7);
    }

    /// Clearing EN once a pass is done leaves ACDONE set (board e3:
    /// 0x60 read after the disable).
    #[test]
    fn disabling_fir0_after_a_pass_leaves_acdone() {
        let mut m = fir_setup(1, 4, 6);
        m.cycles += 20_000;
        m.write32(FIR0_CTL1, 0).unwrap();
        assert_eq!(m.read32(FIR0_DMASTAT).unwrap(), 0x60);
    }

    /// Clearing EN does not stop the channel under way: a single channel
    /// still writes every output and raises ACDONE (board e4, e5).
    #[test]
    fn disabling_fir0_mid_pass_still_finishes_the_pass() {
        let mut m = fir_setup(1, 64, 200);
        m.cycles += 2_000;
        let busy = m.read32(FIR0_DMASTAT).unwrap();
        m.write32(FIR0_CTL1, 0).unwrap();
        assert_eq!(busy & 0x60, 0);
        assert_eq!(m.read32(FIR0_DMASTAT).unwrap() & 0x1F, busy & 0x1F);
        m.cycles += 100_000;
        assert_eq!(m.read32(FIR0_DMASTAT).unwrap(), 0x60);
        assert_ne!(fir_word(&mut m, fir_out(0) + 4 * 200), -1.0);
    }

    /// In a chain the channel under way finishes and no other starts:
    /// WDONE without ACDONE, the next channel's count left in CURCHNL
    /// (board e7: four channels, 0x120 after a disable in the first).
    #[test]
    fn disabling_fir0_mid_chain_stops_after_the_channel() {
        let mut m = fir_setup(4, 64, 200);
        m.cycles += 2_000;
        assert_eq!(m.read32(FIR0_DMASTAT).unwrap() & !0x1F, 3 << 7);
        m.write32(FIR0_CTL1, 0).unwrap();
        m.cycles += 100_000;
        assert_eq!(m.read32(FIR0_DMASTAT).unwrap(), 0x120);
        assert_ne!(fir_word(&mut m, fir_out(0) + 4 * 200), -1.0);
        assert_eq!(fir_word(&mut m, fir_out(1)), -1.0);
    }

    /// Enabled again on the chain it was stopped in, the board goes on
    /// with the pass, stalls in it or finishes it alone by when (a sweep
    /// of the delay after the disable): not modelled.
    #[test]
    fn enabling_fir0_again_on_its_stopped_chain_is_not_modelled() {
        let mut m = fir_setup(1, 64, 200);
        m.cycles += 1_000;
        m.write32(FIR0_CTL1, 0).unwrap();
        assert!(m.write32(FIR0_CTL1, FIR_GO).is_err());
    }

    /// Enabled again on another chain while the disabled channel still
    /// runs, the core goes on at once and the new chain runs after it
    /// (board, data in L2: the write 34 cycles, done and idle 13015
    /// cycles after the disable whatever the delay between, 0 to 9000,
    /// the disabled 64-tap pass alone 11946).
    #[test]
    fn enabling_fir0_on_another_chain_while_a_pass_runs_goes_on_at_once() {
        let mut m = fir_setup(1, 64, 200);
        m.write32(FIR0_CTL1, 0).unwrap();
        let alone = fir_until_done(&mut m);
        let mut m = fir_setup(1, 64, 200);
        let tcb = FIR_TCB + 52;
        let words = [0, 4, 1, FIR_COEF >> 2, fir_out(1) >> 2, 256, 1, fir_out(1) >> 2, FIR_IN >> 2, 1024, 1, FIR_IN >> 2, 3 | 6 << 14];
        for (k, w) in words.iter().enumerate() {
            m.write32(tcb + 4 * k as u32, *w).unwrap();
        }
        for k in 0..256 {
            m.write32(fir_out(1) + 4 * k, (-1f32).to_bits()).unwrap();
        }
        m.write32(FIR0_CTL1, 0).unwrap();
        let off = m.cycles;
        m.write32(FIR0_CHNPTR, (tcb + 48) >> 2).unwrap();
        let before = m.cycles;
        m.write32(FIR0_CTL1, FIR_GO).unwrap();
        assert!(m.cycles - before < 100, "{}", m.cycles - before);
        let mut seen = 0;
        while seen & 0x40 == 0 || m.read32(FIR0_DMASTAT).unwrap() & 0x1F != 0 {
            seen |= m.read32(FIR0_DMASTAT).unwrap();
            m.cycles += 40;
        }
        assert!(m.cycles - off > alone, "{} {alone}", m.cycles - off);
        assert_ne!(fir_word(&mut m, fir_out(1)), -1.0);
    }

    /// Cycles from now until DMASTAT shows ACDONE, polled every 100.
    fn fir_until_done(m: &mut Machine) -> u64 {
        let t0 = m.cycles;
        while m.read32(FIR0_DMASTAT).unwrap() & 0x40 == 0 {
            m.cycles += 100;
        }
        m.cycles - t0
    }

    /// Writing 0 to FIR0_CTL1 clears BURSTEN too, and what the channel has
    /// still to load comes a word at a time; clearing EN alone changes
    /// nothing (board, 2026-11-21: 1024 taps, window 8, ACDONE 68478 cycles
    /// after the enable against 14970, and 14969 left alone).
    #[test]
    fn clearing_bursten_mid_pass_slows_its_loads() {
        let mut m = fir_setup(1, 1024, 8);
        m.write32(FIR0_CTL1, 0).unwrap();
        let off = fir_until_done(&mut m);
        assert!((68_000..69_000).contains(&off), "{off}");
        let mut m = fir_setup(1, 1024, 8);
        m.write32(FIR0_CTL1, 0x140).unwrap();
        let en_only = fir_until_done(&mut m);
        assert!((14_700..15_100).contains(&en_only), "{en_only}");
    }

    /// The same refusal when the enable follows the disable at once
    /// (board: the pass then runs as if never disabled).
    #[test]
    fn enabling_fir0_at_once_after_a_disable_is_not_modelled() {
        let mut m = fir_setup(1, 64, 200);
        m.write32(FIR0_CTL1, 0).unwrap();
        assert!(m.write32(FIR0_CTL1, FIR_GO).is_err());
    }

    /// A channel reads what the one before it wrote (board e9).
    #[test]
    fn a_chained_channel_reads_the_last_ones_outputs() {
        let mut m = fir_setup(2, 2, 3);
        let tcb1 = FIR_TCB + 52;
        m.write32(tcb1 + 32, fir_out(0) >> 2).unwrap();
        m.write32(tcb1 + 44, fir_out(0) >> 2).unwrap();
        m.cycles += 20_000;
        let a: Vec<f32> = (0..4).map(|k| fir_word(&mut m, fir_out(0) + 4 * k)).collect();
        assert_eq!(fir_word(&mut m, fir_out(1)), a[0] + 16.0 * a[1]);
    }

    /// FIR0 reads cost the core 13.4 cycles a pass in a loop, not a system
    /// MMR's 72.
    #[test]
    fn fir0_registers_are_quick_to_read() {
        let p = Box::leak(Box::new(program(&[])));
        let mut m = zeroed(p);
        m.cycles = 100;
        let t = m.cycles;
        m.read32(FIR0_DMASTAT).unwrap();
        assert_eq!(m.cycles - t, 7);
    }

    /// Modes not modelled stop the run.
    #[test]
    fn fir0_modes_not_modelled_are_faults() {
        let p = Box::leak(Box::new(program(&[])));
        let mut m = zeroed(p);
        assert!(m.write32(FIR0_CTL1, FIR_GO | 1 << 12).is_err());
        assert!(m.write32(FIR0_CTL1, 0x101).is_err());
        assert!(m.read32(0x310C_3008).is_err());
    }

    fn pair(m: &Machine, n: u32) -> u64 {
        m.pair(n)
    }

    fn set_pair(lines: &mut Vec<String>, n: u32, v: f64) {
        let b = v.to_bits();
        lines.push(format!("R{} = 0x{:x}", n + 1, b >> 32));
        lines.push(format!("R{n} = 0x{:x}", b as u32));
    }

    fn run_dp(inputs: &[(u32, f64)], code: &[&str]) -> Machine<'static> {
        let mut v = Vec::new();
        for &(n, x) in inputs {
            set_pair(&mut v, n, x);
        }
        v.extend(code.iter().map(|s| s.to_string()));
        let refs: Vec<&str> = v.iter().map(String::as_str).collect();
        run(&refs)
    }

    /// Binary64 to nearest, or toward zero with MODE1.TRUNCATE; a
    /// post-rounded denormal is zero, an overflow infinity or, truncating,
    /// the largest normal; a NaN in gives all ones (xtest/dp_probe.py
    /// values, every one as the board computes it).
    #[test]
    fn a_64_bit_add_rounds_as_the_board_does() {
        let m = run_dp(&[(0, 1.0), (2, 3.0 * 2f64.powi(-53))], &["F5:4 = F1:0 + F3:2"]);
        assert_eq!(pair(&m, 4), (1.0 + 2f64.powi(-51)).to_bits());
        let m = run_dp(&[(0, 1.0), (2, 3.0 * 2f64.powi(-53))], &["BIT SET MODE1 0x8000", "NOP", "F5:4 = F1:0 + F3:2"]);
        assert_eq!(pair(&m, 4), (1.0 + 2f64.powi(-52)).to_bits());
        let m = run_dp(&[(0, f64::MAX), (2, f64::MAX)], &["F5:4 = F1:0 + F3:2"]);
        assert_eq!(pair(&m, 4), f64::INFINITY.to_bits());
        let m = run_dp(&[(0, f64::MAX), (2, f64::MAX)], &["BIT SET MODE1 0x8000", "NOP", "F5:4 = F1:0 + F3:2"]);
        assert_eq!(pair(&m, 4), f64::MAX.to_bits());
        let below = f64::from_bits(0x001F_FFFF_FFFF_FFFF);
        let m = run_dp(&[(0, below), (2, -f64::MIN_POSITIVE)], &["F5:4 = F1:0 + F3:2", "R8 = STKYX"]);
        assert_eq!(pair(&m, 4), 0);
        assert_eq!(m.rf(8) & 1, 1, "AUS");
        let m = run_dp(&[(0, f64::NAN), (2, 1.0)], &["F5:4 = F1:0 - F3:2"]);
        assert_eq!(pair(&m, 4), u64::MAX);
    }

    /// A NaN product keeps the sign of the NaN operand (OR of both
    /// signs), zero times infinity is the largest NaN of the product's
    /// sign, and the multiplier result register is left as it was.
    #[test]
    fn a_64_bit_product_and_its_nans() {
        let m = run_dp(
            &[(0, 3.0), (2, 0.1)],
            &["R9 = 0x1234", "MR0F = R9", "MR1B = R9", "F5:4 = F1:0 * F3:2", "R8 = MR0F", "R10 = MR1B"],
        );
        assert_eq!(pair(&m, 4), (3.0f64 * 0.1).to_bits());
        assert_eq!((m.rf(8), m.rf(10)), (0, 0x1234));
        let m = run_dp(&[(0, -f64::NAN), (2, 1.0)], &["F5:4 = F1:0 * F3:2"]);
        assert_eq!(pair(&m, 4), u64::MAX);
        let m = run_dp(&[(0, 0.0), (2, f64::INFINITY)], &["F5:4 = F1:0 * F3:2"]);
        assert_eq!(pair(&m, 4), 0x7FFF_FFFF_FFFF_FFFF);
        let m = run_dp(&[(0, 1.5)], &["R6 = 0x7FC00000", "F5:4 = F1:0 * F6"]);
        assert_eq!(pair(&m, 4), 0x7FFF_FFFF_FFFF_FFFF);
        let m = run_dp(&[], &["R6 = 0x40490FDB", "R7 = 0xBDCCCCCD", "F5:4 = F6 * F7"]);
        assert_eq!(pair(&m, 4), (f32::from_bits(0x40490FDB) as f64 * f32::from_bits(0xBDCCCCCD) as f64).to_bits());
    }

    /// As on the board (xtest/dp_probe.py mr2_).
    #[test]
    fn mr2_reads_and_mr1_writes_extend_the_sign() {
        let m = run(&["R8 = 0x1234", "R9 = 0x80000000", "MR2F = R8", "R10 = MR2F", "MR1F = R9", "R11 = MR2F"]);
        assert_eq!((m.rf(10), m.rf(11)), (0x1234, 0xFFFF_FFFF));
        let m = run(&["R8 = 0x8000", "R9 = 1", "MR2B = R8", "R10 = MR2B", "MR1B = R9", "R11 = MR2B"]);
        assert_eq!((m.rf(10), m.rf(11)), (0xFFFF_8000, 0));
    }

    #[test]
    fn the_64_bit_conversions() {
        let m = run_dp(&[(0, -2.5)], &["R8 = FIX F1:0", "R9 = TRUNC F1:0", "F7:6 = FLOAT R8", "F10 = CVT F1:0"]);
        assert_eq!(m.rf(8) as i32, -2);
        assert_eq!(m.rf(9) as i32, -2);
        assert_eq!(pair(&m, 6), (-2.0f64).to_bits());
        assert_eq!(m.rf(10), (-2.5f32).to_bits());
        let m = run_dp(&[(0, 3e9)], &["R8 = FIX F1:0", "BIT SET MODE1 0x2000", "NOP", "R9 = FIX F1:0"]);
        assert_eq!(m.rf(8), 0xFFFF_FFFF);
        assert_eq!(m.rf(9), 0x7FFF_FFFF);
        let m = run_dp(&[(0, 1.0)], &["R2 = 1100", "F5:4 = SCALB F1:0 BY R2", "R3 = -3", "F7:6 = FLOAT R2 BY R3"]);
        assert_eq!(pair(&m, 4), f64::INFINITY.to_bits());
        assert_eq!(pair(&m, 6), 137.5f64.to_bits());
    }

    /// A one-operand ALU operation encoded with Ry 0, as selas did before
    /// it wrote Ry = Rx, waits a cycle after a float result in R0 as if it
    /// read it, its condition true or not; after one in R1, or after a
    /// fixed-point result in R0, it does not (xtest/simcal_mb.py sets 81
    /// and 82).  With Ry = Rx it waits for nothing it does not read.
    #[test]
    fn a_one_operand_alu_op_waits_for_its_ry_field() {
        let after = |set: &str, op: &str, ry0: bool| {
            let lines = ["R3 = 0x40400000", "R5 = 0x3F800000", "R4 = 0x3E800000", set, op];
            let p = Box::leak(Box::new(program(&lines)));
            if ry0 {
                p.code.get_mut(&0x104).unwrap().ry = Some(0);
            }
            let mut m = zeroed(p);
            assert_eq!(m.run(10_000), Stop::Halted);
            m.cycles
        };
        let nop = |set: &str| after(set, "NOP", false);
        assert_eq!(after("F0 = F5 - F4", "F1 = RECIPS F3", true), nop("F0 = F5 - F4") + 1);
        assert_eq!(after("F0 = F5 - F4", "R1 = FIX F3", true), nop("F0 = F5 - F4") + 1);
        assert_eq!(after("F0 = F5 - F4", "IF NE R1 = PASS R4", true), nop("F0 = F5 - F4") + 1);
        assert_eq!(after("F0 = F5 - F4", "IF EQ R1 = PASS R4", true), nop("F0 = F5 - F4") + 1);
        assert_eq!(after("F1 = F5 - F4", "F1 = RECIPS F3", true), nop("F1 = F5 - F4"));
        assert_eq!(after("R0 = R5 - R4", "F1 = RECIPS F3", true), nop("R0 = R5 - R4"));
        assert_eq!(after("F0 = F5 - F4", "F1 = RECIPS F3", false), nop("F0 = F5 - F4"));
        assert_eq!(after("F0 = F5 - F4", "IF EQ R1 = PASS R4", false), nop("F0 = F5 - F4"));
    }

    /// A 64-bit compute right after a conditional compute writing its
    /// source waits as long whether the condition held or not, wherever it
    /// was set (xtest/simcal_mb.py set 88, dc_*).
    #[test]
    fn a_64_bit_compute_waits_for_a_conditional_write_not_done() {
        let after = |cmp_gap: &str, pass: &str| {
            let mut v = vec!["R3 = 0x40400000", "R4 = 0x3E800000", "COMP (F4,F4)"];
            if !cmp_gap.is_empty() {
                v.push(cmp_gap);
            }
            v.extend([pass, "F5:4 = CVT F4"]);
            cycles(&v)
        };
        for gap in ["", "NOP"] {
            let plain = after(gap, "R4 = PASS R3");
            assert_eq!(after(gap, "IF NE R4 = PASS R3"), plain, "false, gap {gap:?}");
            assert_eq!(after(gap, "IF EQ R4 = PASS R3"), plain, "true, gap {gap:?}");
        }
    }

    /// -trace-pc limits the trace to its address range.
    #[test]
    fn the_trace_window_takes_only_its_range() {
        let prog = Program::default();
        let mut m = Machine::new(&prog);
        assert!(!m.traces(0x120010));
        m.trace = true;
        assert!(m.traces(0x120010));
        m.trace_pc = Some(0x120000..0x120010);
        assert!(m.traces(0x12000f) && !m.traces(0x120010) && !m.traces(0x11ffff));
    }

    /// An add, subtract, compare or multiply stalls the next instruction
    /// five cycles, a conversion to a 32-bit result or FLOAT BY two, the
    /// rest none, whether its condition holds or not; a source a compute
    /// wrote just before is two cycles late read in the first cycle, one
    /// in the second, and these add to the stall.  An ALU operation
    /// reading the result waits one more, a multiply of two such results
    /// two (xtest/dp_probe.py timing).
    #[test]
    fn a_64_bit_compute_stalls_as_on_the_board() {
        let base = cycles(&[]);
        let c = |code: &[&str]| cycles(code) - base;
        assert_eq!(c(&["F5:4 = F1:0 + F3:2"]), 6);
        assert_eq!(c(&["F5:4 = F1:0 * F3:2"]), 6);
        assert_eq!(c(&["R8 = FIX F1:0"]), 3);
        assert_eq!(c(&["F5:4 = -F1:0"]), 1);
        assert_eq!(c(&["R13 = PASS R13", "IF NE F5:4 = F1:0 + F3:2"]), 7);
        assert_eq!(c(&["R1 = R12 + R13", "F5:4 = F1:0 + F3:2"]), 9);
        assert_eq!(c(&["R0 = R12 + R13", "F5:4 = F1:0 + F3:2"]), 8);
        assert_eq!(c(&["R1 = R12 + R13", "NOP", "F5:4 = F1:0 + F3:2"]), 9);
        assert_eq!(c(&["R3 = R12 + R13", "F5:4 = F1:0 * F3:2"]), 7);
        assert_eq!(c(&["R1 = R12 + R13", "F5:4 = F1:0 * F3:2"]), 8);
        assert_eq!(c(&["F5:4 = F1:0 + F3:2", "F7:6 = F5:4 + F3:2"]), 14);
        assert_eq!(c(&["F5:4 = F1:0 + F3:2", "R11 = R5 + R4"]), 8);
        assert_eq!(c(&["F5:4 = F1:0 + F3:2", "F11 = F4 * F5"]), 9);
        assert_eq!(c(&["F5:4 = F1:0 + F3:2", "R11 = R5"]), 7);
        assert_eq!(c(&["F5:4 = F1:0 + F3:2", "USTAT1 = R5"]), 8);
        assert_eq!(c(&["R9 = R12 + R13", "R1 = R9", "F5:4 = F1:0 + F3:2"]), 9);
    }

    /// A 64-bit compute's stall in a hardware loop costs itself a pass and
    /// once a loop what the first pass charges past time 4 (through 6) or,
    /// at the last place, less what the exit hides; a second stall counts
    /// from when the first put the pass off (xtest/dp_probe.py loops).
    #[test]
    fn a_64_bit_stall_in_a_loop() {
        let lp = |n: u32, body: &[&str]| {
            let mut v = vec![format!("LCNTR = {n} , DO (PC, {}) UNTIL LCE", body.len())];
            v.extend(body.iter().map(|s| s.to_string()));
            let v: Vec<&str> = v.iter().map(String::as_str).collect();
            cycles(&v)
        };
        let (a, x) = ("F5:4 = F1:0 + F3:2", "R11 = R12 + R13");
        for n in [1, 3] {
            let base = lp(n, &[x; 8]);
            let with = |at: &[usize]| {
                let mut b = [x; 8];
                for &k in at {
                    b[k] = a;
                }
                lp(n, &b) - base
            };
            let n = u64::from(n);
            assert_eq!(with(&[0]), 5 * n + 2);
            assert_eq!(with(&[3]), 5 * n + 5);
            assert_eq!(with(&[6]), 5 * n);
            assert_eq!(with(&[7]), 5 * n - 4);
            assert_eq!(with(&[0, 2]), 10 * n + 7);
            assert_eq!(with(&[0, 7]), 10 * n + 1);
            assert_eq!(with(&[3, 7]), 10 * n - 4);
        }
    }

    /// Two 64-bit stalls in one short body, as dp_probe.py loops times
    /// them on the board (pair_<passes>_<len>_<places>): a FIX first and
    /// a FIX last, two adds in a body of two, an add and a FIX in bodies
    /// of three and four.
    #[test]
    fn two_64_bit_stalls_in_a_loop() {
        let lp = |n: u32, body: &[&str]| {
            let mut v = vec![format!("LCNTR = {n} , DO (PC, {}) UNTIL LCE", body.len())];
            v.extend(body.iter().map(|s| s.to_string()));
            let v: Vec<&str> = v.iter().map(String::as_str).collect();
            cycles(&v) as i64
        };
        let (f, a, x) = ("R8 = FIX F1:0", "F5:4 = F1:0 + F3:2", "R11 = R12 + R13");
        let cost = |n: u32, len: usize, at: &[(usize, &'static str)]| {
            let mut b = vec![x; len];
            for &(k, op) in at {
                b[k] = op;
            }
            lp(n, &b) - lp(n, &vec![x; len])
        };
        for n in [1u32, 3] {
            let k = i64::from(n);
            assert_eq!(cost(n, 6, &[(0, f), (5, f)]), 4 * k - 1);
            assert_eq!(cost(n, 2, &[(0, a), (1, a)]), 10 * k + 6);
            assert_eq!(cost(n, 3, &[(0, f), (1, a)]), 7 * k + 7);
            assert_eq!(cost(n, 4, &[(1, a), (3, f)]), 7 * k + 5);
        }
    }

    /// Type 10a in SIMD (the board, 2026-12-07, all four outcomes): the
    /// jump needs the condition true in both elements; an element whose
    /// condition is false runs the compute and the access, PEy a word on,
    /// and the I register moves when either does.
    #[test]
    fn simd_type_10a_jumps_on_both_and_each_element_runs_its_else() {
        for (ax, ay) in [(1, 1), (1, 0), (0, 1), (0, 0)] {
            let (fx, fy) = (format!("R12 = {ax}"), format!("R13 = {ay}"));
            let m = run(&[
                "R0 = 0", "DM(0x2C0000) = R0", "DM(0x2C0004) = R0", "R5 = 0x105", "R6 = 0x106", "R7 = 0x107", "S5 = 0x205", "S6 = 0x206", "S7 = 0x207", "I0 = 0x2C0000",
                "M0 = 1", &fx, &fy, "ASTATX = R12", "ASTATY = R13", "BIT SET MODE1 0x200000", "NOP", "NOP",
                "IF EQ JUMP (PC, 2), ELSE R4 = R5 + R6, DM(I0, M0) = R7", "R8 = 0x11", "R9 = 0x22",
                "BIT CLR MODE1 0x200000", "NOP", "NOP", "R10 = DM(0x2C0000)", "R11 = DM(0x2C0004)", "R12 = S4",
            ]);
            let (x_else, y_else) = (ax == 0, ay == 0);
            let jumped = !x_else && !y_else;
            assert_eq!(m.rf(8), if jumped { 0 } else { 0x11 }, "{ax} {ay}");
            assert_eq!(m.rf(4), if x_else { 0x20B } else { 0 }, "{ax} {ay}");
            assert_eq!(m.rf(12), if y_else { 0x40B } else { 0 }, "{ax} {ay}");
            assert_eq!((m.rf(10), m.rf(11)), (if x_else { 0x107 } else { 0 }, if y_else { 0x207 } else { 0 }));
            assert_eq!(m.i[0], if jumped { 0x2C0000 } else { 0x2C0004 }, "{ax} {ay}");
        }
    }

    /// The bit FIFO (Programming Reference, BITDEP and BITEXT): words in
    /// and fields out, MSB first; (NU) reads without taking; SF, ASTATx
    /// bit 14, is the pointer at 32 or more, whatever ASTATx is written,
    /// and ASTATy's reads 0 (the board, 2026-12-07).
    #[test]
    fn bit_fifo_deposits_and_extracts() {
        let m = run(&[
            "R1 = 0x12345678", "R2 = 0x9ABCDEF0", "R7 = 8", "BFFWRP = 0", "BITDEP R1 BY 32", "BITDEP R2 BY R7",
            "R3 = BFFWRP", "R4 = BITEXT 4", "R5 = BITEXT 8 (NU)", "R6 = BITEXT R7", "R8 = BFFWRP", "R0 = 0",
            "ASTATX = R0", "NOP", "R9 = ASTATX", "R10 = ASTATY", "R11 = 0", "IF SF R11 = R7",
        ]);
        assert_eq!((m.rf(3), m.rf(4), m.rf(5), m.rf(6), m.rf(8)), (40, 1, 0x23, 0x23, 28));
        assert_eq!((m.rf(9) & 0x4000, m.rf(10), m.rf(11)), (0, 0, 0));
        let m = run(&["BFFWRP = 40", "R0 = 0", "ASTATX = R0", "NOP", "R9 = ASTATX", "IF SF R11 = R9"]);
        assert_eq!((m.rf(9), m.rf(11)), (0x4000, 0x4000));
    }

    /// The board's answers where the Programming Reference leaves BITDEP
    /// and BITEXT undefined or says nothing (2026-12-07, each with the
    /// FIFO filled by R10 and R11 first): the bits below the pointer are
    /// cleared; a count past 32 deposits the FIFO's upper word above x
    /// and extracts its low five bits' worth; a count of 0 deposits 64
    /// bits; the place is the pointer's low six bits; a field past the
    /// end is lost.
    #[test]
    fn bit_fifo_edges_are_the_board_s() {
        let fifo = |r10: &str, r11: &str, ops: &[&str]| {
            let (a, b) = (format!("R10 = {r10}"), format!("R11 = {r11}"));
            let mut p = vec![&a[..], &b[..], "BFFWRP = 0", "BITDEP R10 BY 32", "BITDEP R11 BY 32"];
            p.extend(ops);
            p.extend(["BFFWRP = 64", "R6 = BITEXT 32", "R7 = BITEXT 32"]);
            let m = run(&p);
            (m.rf(6), m.rf(7), m.rf(8))
        };
        let r2 = "R2 = 0x49EB2577";
        assert_eq!(fifo("0x855C9EE6", "0x86FC1635", &[r2, "BFFWRP = 0", "BITDEP R2 BY 40"]).0, 0xE649_EB25);
        assert_eq!(fifo("0x855C9EE6", "0x86FC1635", &[r2, "BFFWRP = 0", "BITDEP R2 BY 40"]).1, 0x7700_0000);
        assert_eq!(fifo("0xCF44DD3F", "0xE3EFF9C0", &["R8 = BITEXT 40"]), (0xEFF9_C000, 0, 0xCF));
        let r12 = "R12 = 0xD7185DDA";
        assert_eq!(fifo("0xFEE5A5B2", "0xEE82EC3F", &[r12, "BFFWRP = 0", "BITDEP R12 BY 0"]).1, 0xD718_5DDA);
        let r12 = "R12 = 0xA749F9C5";
        assert_eq!(fifo("0xD2D6B877", "0x470B9805", &[r12, "BITDEP R12 BY 8"]).0, 0xC500_0000);
        let r12 = "R12 = 0xDC338383";
        assert_eq!(fifo("0x0B680C1C", "0x6B9F15C4", &[r12, "BFFWRP = 60", "BITDEP R12 BY 10"]).1, 0x6B9F_15C0);
        let r12 = "R12 = 0x220ADB0A";
        assert_eq!(fifo("0xA96EC2B3", "0x5CD2875E", &[r12, "BFFWRP = 100", "BITDEP R12 BY 4"]).1, 0x5A00_0000);
    }

    /// A branch's SF sees a change of the pointer six cycles late, a
    /// compute's at once; Type 10a's jump as a branch, its ELSE's access
    /// as a compute, its I register's step by the jump (the board,
    /// 2026-12-07).
    #[test]
    fn a_branch_sees_sf_six_cycles_late() {
        let jumped = |gap: usize, test: &str| {
            let mut p = vec!["R0 = 7", "DM(0x2C0000) = R0", "I0 = 0x2C0000", "M0 = 1", "R1 = 5", "BFFWRP = 26",
                             "NOP", "NOP", "NOP", "NOP", "NOP", "BFFWRP = 105"];
            p.extend(std::iter::repeat_n("NOP", gap));
            p.extend([test, "R3 = 9", "R4 = 1"]);
            let m = run(&p);
            (m.rf(3) == 0, m.rf(1) == 7, m.i[0] != 0x2C0000)
        };
        assert_eq!(jumped(3, "IF SF JUMP (PC, 2)"), (false, false, false));
        assert_eq!(jumped(4, "IF SF JUMP (PC, 2)"), (false, false, false));
        assert_eq!(jumped(5, "IF SF JUMP (PC, 2)"), (true, false, false));
        assert_eq!(jumped(3, "IF NOT SF JUMP (PC, 2)"), (true, false, false));
        assert_eq!(jumped(3, "IF SF JUMP (PC, 2), ELSE R1 = DM(I0, M0)"), (false, false, true));
        assert_eq!(jumped(0, "IF NOT SF JUMP (PC, 2), ELSE R1 = DM(I0, M0)"), (true, true, false));
        let m = run(&["R1 = 5", "BFFWRP = 105", "IF SF R2 = R1"]);
        assert_eq!(m.rf(2), 5);
        // A branch's compute tests SF at once (the board: not taken, the
        // compute run).
        let m = run(&["R1 = 5", "BFFWRP = 26", "NOP", "NOP", "NOP", "NOP", "NOP", "BFFWRP = 105",
                      "IF SF JUMP (PC, 2), R2 = PASS R1", "R3 = 9"]);
        assert_eq!((m.rf(2), m.rf(3)), (5, 9));
        // A status push brings the branch's SF up to date.
        let m = run(&["BFFWRP = 105", "PUSH STS", "IF SF JUMP (PC, 2)", "R3 = 9", "POP STS"]);
        assert_eq!(m.rf(3), 0);
        // An instruction waiting for an operand changes the pointer
        // after the wait; a branch whose compute waits tests SF after it
        // (the board, 2026-12-08: a product into R0, read by `BFFWRP = 7`
        // through its Rx field or by `, R5 = R0 + R1` beside the jump).
        let late = |a: &[&str], b: &str| {
            let mut p = vec!["R6 = 3", "R4 = 5", "BFFWRP = 26", "NOP", "NOP", "NOP", "NOP", "NOP"];
            p.extend_from_slice(a);
            p.extend([b, "R3 = 9", "R4 = 1"]);
            run(&p).rf(3) == 0
        };
        assert!(!late(&["BFFWRP = 105", "NOP", "NOP", "NOP", "R9 = R6 * R4 (SSI)"], "IF SF JUMP (PC, 2), R5 = R0 + R1"));
        assert!(late(&["BFFWRP = 105", "NOP", "NOP", "NOP", "R0 = R6 * R4 (SSI)"], "IF SF JUMP (PC, 2), R5 = R0 + R1"));
        assert!(!late(&["R0 = R6 * R4 (SSI)", "BFFWRP = 105", "NOP", "NOP", "NOP", "NOP"], "IF SF JUMP (PC, 2)"));
        // So does a pop.
        let m = run(&["BFFWRP = 26", "NOP", "NOP", "NOP", "NOP", "NOP", "PUSH STS", "BFFWRP = 105", "POP STS",
                      "IF SF JUMP (PC, 2)", "R3 = 9", "R4 = 1"]);
        assert_eq!(m.rf(3), 0);
    }

    /// A PM-bus access out of a hardware loop that the conflict cache
    /// misses loses its cycle at once on the board (2026-12-07): `R6 =
    /// EMUCLK; PM(I8, M8) = R2; R8 = EMUCLK` reads 3 apart, a NOP in its
    /// place 2, Type 4's `PM(2, I8)` alike; before BITEXT, up to four
    /// instructions back, it leaves a branch four NOPs on seeing SF as
    /// before; after BITEXT, with three NOPs on, the branch sees the
    /// change.
    #[test]
    fn a_pm_access_loses_its_conflict_cycle_at_once() {
        let clock = |x: &str| {
            let m = run(&["I8 = 0x2C0010", "M8 = 0", "R6 = EMUCLK", x, "R8 = EMUCLK", "R5 = R8 - R6"]);
            m.rf(5)
        };
        assert_eq!(clock("PM(I8, M8) = R2"), 3);
        assert_eq!(clock("R2 = PM(I8, M8)"), 3);
        // Type 4's PM access alike (`R7 = PM(2, I8)`, `R1 = R1 + R2, R7 =
        // PM(I8, 2)`, a store: 3; `R7 = DM(2, I0)` 2).
        assert_eq!(clock("R7 = PM(2, I8)"), 3);
        assert_eq!(clock("R1 = R1 + R2, PM(I8, 2) = R4"), 3);
        assert_eq!(clock("R7 = DM(2, I0)"), 2);
        assert_eq!(clock("NOP"), 2);
        let jumped = |p: &[&str]| {
            let mut s = vec!["I8 = 0x2C0010", "M8 = 0", "BFFWRP = 26", "NOP", "NOP", "NOP", "NOP", "NOP"];
            s.extend_from_slice(p);
            s.extend(["IF SF JUMP (PC, 2)", "R3 = 9", "R4 = 1"]);
            run(&s).rf(3) == 0
        };
        let n = "NOP";
        assert!(!jumped(&["PM(I8, M8) = R2", "BFFWRP = 105", n, n, n, n]));
        assert!(!jumped(&["PM(I8, M8) = R2", n, n, n, "BFFWRP = 105", n, n, n, n]));
        assert!(jumped(&["BFFWRP = 105", "PM(I8, M8) = R2", n, n, n]));
        assert!(!jumped(&["BFFWRP = 105", "NOP", n, n, n]));
    }

    /// SV of the bit FIFO's operations (the board, 2026-12-07): a count
    /// past 32, or a pointer that would end outside 0 to 64, its seven
    /// bits wrapping; BFFWRP written past 64.
    #[test]
    fn bit_fifo_sv() {
        let sv = |w: u32, op: &str| {
            let b = format!("BFFWRP = {w}");
            run(&[&b, op, "R9 = ASTATX"]).rf(9) & 0x800 != 0
        };
        assert!(sv(65, "R1 = BITEXT 0") && !sv(65, "R1 = BITEXT 1") && sv(0, "R1 = BITEXT 1 (NU)"));
        assert!(sv(64, "R1 = BITEXT 33") && !sv(64, "R1 = BITEXT 32") && sv(100, "R1 = BITEXT 32"));
        assert!(sv(63, "BITDEP R1 BY 2") && !sv(63, "BITDEP R1 BY 1") && !sv(100, "BITDEP R1 BY 32"));
        assert!(sv(0, "BFFWRP = 65") && !sv(0, "BFFWRP = 64"));
    }

    /// EMUCLK cycles over `mid` with I0, I1, I2 at data words, M1 = 1.
    fn clocked(pre: &[&str], mid: &[&str]) -> u32 {
        let mut v = vec!["I0 = 0x2C2AF8", "I1 = 0x2C2B10", "I2 = 0x2C2B20", "M1 = 1", "M2 = 1", "R1 = 1", "R2 = 2", "R4 = 0x2C2AF8"];
        v.extend_from_slice(pre);
        v.push("R6 = EMUCLK");
        v.extend_from_slice(mid);
        v.extend(["R8 = EMUCLK", "R5 = R8 - R6"]);
        run(&v).rf(5)
    }

    /// Type 10a under a condition the instruction before set: the I
    /// register its ELSE moves is ready eleven cycles after the jump
    /// began; taken, only the instruction after it in memory waits (the
    /// board, 2026-12-08, insn_fuzz seed 2018613875).
    #[test]
    fn a_type_10a_under_a_fresh_condition_moves_its_i_register_late() {
        let not_taken = "IF AV JUMP (PC, 2), ELSE R9 = DM(I0, M1)";
        let taken = "IF NOT AV JUMP (PC, 2), ELSE R9 = DM(I0, M1)";
        let d = |j: &str, between: &[&str], a: &str, b: &str| {
            let with = |x: &str| {
                let mut m = vec!["R3 = R1 + R2", j];
                m.extend_from_slice(between);
                m.push(x);
                m.push("NOP");
                clocked(&[], &m)
            };
            with(a) - with(b)
        };
        // Not taken: five cycles right after it, one less a NOP between.
        assert_eq!(d(not_taken, &[], "DM(I0, M1) = R11", "DM(I1, M1) = R11"), 5);
        assert_eq!(d(not_taken, &["NOP"], "DM(I0, M1) = R11", "DM(I1, M1) = R11"), 4);
        assert_eq!(d(not_taken, &["NOP"; 5], "DM(I0, M1) = R11", "DM(I1, M1) = R11"), 0);
        assert_eq!(d(not_taken, &[], "MODIFY (I0, M1)", "MODIFY (I1, M1)"), 5);
        assert_eq!(d(not_taken, &[], "I2 = I0", "I2 = I1"), 1);
        assert_eq!(d(not_taken, &["NOP"], "I2 = I0", "I2 = I1"), 0);
        // Taken: the instruction after it waits, skipped or not.
        assert_eq!(d(taken, &[], "DM(I0, M1) = R11", "DM(I1, M1) = R11"), 5);
        assert_eq!(d(taken, &[], "I2 = I0", "I2 = I1"), 1);
        let skip = |x: &str| clocked(&[], &["R3 = R1 + R2", "IF NOT AV JUMP (PC, 3), ELSE R9 = DM(I0, M1)", x, "NOP", "DM(I0, M1) = R11"]);
        assert_eq!(skip("DM(I0, M1) = R12") - skip("DM(I1, M1) = R12"), 5);
        assert_eq!(skip("NOP"), skip("DM(I1, M1) = R12"));
        // With a NOP before it nothing waits.
        let late = |pre: &str, x: &str| clocked(&[], &[pre, not_taken, x, "NOP"]);
        assert_eq!(late("NOP", "DM(I0, M1) = R11"), late("NOP", "DM(I1, M1) = R11"));
    }

    /// A conditional MODIFY, B2W or Type 6a access leaves its I register
    /// late for the next DAG operation as Type 4's does, run or not; TF is
    /// BIT TST's, SF and the FLAG inputs none (the board, 2026-12-08).
    #[test]
    fn conditional_dag_updates_of_every_type_are_late() {
        let d = |pre: &str, x: &str, a: &str, b: &str| clocked(&[], &[pre, x, a, "NOP"]) - clocked(&[], &[pre, x, b, "NOP"]);
        let (s0, s1) = ("DM(I0, M1) = R11", "DM(I2, M1) = R11");
        for x in ["IF AV MODIFY (I0, M1)", "IF NOT AV MODIFY (I0, M1)", "IF AV R12 = LSHIFT R13 BY 2, DM(I0, M1) = R9",
                  "IF NOT AV R12 = LSHIFT R13 BY 2, DM(I0, M1) = R9", "IF AV R9 = DM(I0, M1)"] {
            assert_eq!(d("R3 = R1 + R2", x, s0, s1), 5, "{x}");
            assert_eq!(d("R3 = R1 + R2", x, "I2 = I0", "I2 = I1"), 1, "{x}");
        }
        for x in ["IF AV I1 = B2W (I0)", "IF NOT AV I1 = B2W (I0)"] {
            assert_eq!(d("R3 = R1 + R2", x, "DM(I1, M1) = R11", s1), 5, "{x}");
        }
        assert_eq!(d("R3 = R1 + R2", "IF AV M1 = R4", "R12 = M1", "R12 = M2"), 1);
        assert_eq!(d("BIT TST ASTATX 0x4", "IF TF R9 = DM(I0, M1)", s0, s1), 5);
        for c in ["SF", "FLAG0_IN", "TF"] {
            assert_eq!(d("R3 = R1 + R2", &format!("IF {c} R9 = DM(I0, M1)"), s0, s1), 0, "{c}");
        }
    }

    /// EXP, LEFTZ, LEFTO, FPACK, FUNPACK and BITEXT, SAT and RND of MR
    /// and MR writes wait for R0 through a field they leave unused; MR
    /// transfers for their data register (the board, 2026-12-08,
    /// insn_fuzz seeds 2018614129 and 88016).
    #[test]
    fn unused_fields_and_mr_transfers_wait_for_their_registers() {
        let after = |p: &str, x: &str| clocked(&["F10 = 1.5", "F12 = 2.0", "NOP", "NOP"], &[p, x]);
        for x in ["R13 = EXP R11", "R13 = LEFTZ R11", "R13 = LEFTO R11", "R13 = FPACK F11", "F13 = FUNPACK R11", "R13 = BITEXT R5",
                  "MR0F = R13", "MRF = SAT MRF (SI)", "MRB = RND MRB (UF)", "R13 = MR1B"] {
            assert_eq!(after("F0 = F10 * F12", x), after("F8 = F10 * F12", x) + 1, "{x}");
        }
        for x in ["R13 = PASS R11", "F13 = RECIPS F11", "R13 = FEXT R11 BY 3:4", "BITDEP R11 BY R5"] {
            assert_eq!(after("F0 = F10 * F12", x), after("F8 = F10 * F12", x), "{x}");
        }
        for x in ["R13 = MR1B", "MR1B = R13"] {
            assert_eq!(after("R13 = R10 * R12 (SSI)", x), after("R14 = R10 * R12 (SSI)", x) + 1, "{x}");
        }
        assert_eq!(after("R13 = R10 * R12 (SSI)", "R13 = SAT MRF (SI)"), after("R14 = R10 * R12 (SSI)", "R13 = SAT MRF (SI)"));
    }

    /// MODE1 or MODE2 written as a register waits five cycles; after MODE1
    /// written 0 such a write or a status push or pop is not modelled (the
    /// board, 2026-12-08).
    #[test]
    fn a_mode_register_write_waits_five_cycles() {
        let pre = ["R14 = MODE1", "R13 = MODE2", "NOP", "NOP"];
        assert_eq!(clocked(&pre, &["MODE1 = R14"]), clocked(&pre, &["NOP"]) + 5);
        assert_eq!(clocked(&pre, &["MODE2 = R13"]), clocked(&pre, &["NOP"]) + 5);
        assert_eq!(clocked(&pre, &["MODE1 = R14", "MODE2 = R13"]), clocked(&pre, &["NOP", "NOP"]) + 10);
        assert_eq!(clocked(&pre, &["USTAT1 = R14"]), clocked(&pre, &["NOP"]));
        for after in ["MODE2 = R13", "PUSH STS"] {
            let p = Box::leak(Box::new(program(&["R13 = MODE2", "R14 = 0", "MODE1 = R14", "NOP", after])));
            let mut m = zeroed(p);
            assert!(matches!(m.run(100), Stop::Fault(f) if f.contains("not modelled")), "{after}");
        }
    }

    /// `MRF = MRF + Rx * Ry (UUI)` sees an ASTATx write right before it
    /// as `late_op`'s computes do, a cycle late (the board, 2026-12-08,
    /// insn_fuzz seed 1181114028).
    #[test]
    fn mrf_add_uui_waits_after_an_astat_write() {
        let t = |x: &str| clocked(&[], &["BIT TGL ASTATX 0x40000", x]);
        assert_eq!(t("MRF = MRF + R12 * R9 (UUI)"), t("MRF = MRF + R12 * R9 (SSI)") + 1);
        assert_eq!(t("MRF = MRF - R12 * R9 (UUI)"), t("MRF = MRF + R12 * R9 (SSI)"));
    }

    /// A multifunction compute waits after an ASTATx write as a
    /// single-function one with its bits would: 101 or 110 in bits
    /// 14:12, or 0x84 in bits 21:12 (the board, 2026-12-09, insn_fuzz
    /// seed 1216178276's probes, by EMUCLK).
    #[test]
    fn a_multifunction_compute_waits_after_an_astat_write_by_its_bits() {
        let t = |x: &str| clocked(&[], &["BIT TGL ASTATX 0x40000", x]);
        let nop = t("NOP");
        for (x, wait) in [
            ("F4 = F2 * F4, F9 = F11 + F12", 1),
            ("F0 = F2 * F4, F9 = F11 + F12", 0),
            ("F12 = F2 * F4, F9 = F11 + F12", 0),
            ("F13 = F2 * F4, F9 = F11 + F12", 1),
            ("F4 = F2 * F4, F9 = F11 + F12, F10 = F11 - F12", 0),
            ("R5 = R2 * R4 (SSFR), R9 = R11 + R12", 1),
            ("R4 = R2 * R4 (SSFR), R9 = R11 + R12", 0),
            ("R9 = R1 + R2, R5 = R1 - R2", 1),
            ("R9 = R1 + R2, R4 = R1 - R2", 0),
        ] {
            assert_eq!(t(x), nop + wait, "{x}");
        }
    }

    /// A conflict-cache entry from VISA code does not supply a fetch of
    /// ISA code, nor one from ISA code a fetch of VISA code (the board,
    /// 2026-12-08, insn_fuzz seed 318483753's probes).
    #[test]
    fn conflict_cache_entries_supply_code_of_their_own_kind() {
        let mut c = ConflictCache::default();
        c.fetch(0x18_034E);
        assert!(!c.any_in_set(0x900AE) && c.any_in_set(0x18_035E));
        c.fetch(0x900BE);
        assert!(c.any_in_set(0x900AE));
    }

    /// A flushed fetch's lookup finds its set full or nothing: two
    /// entries of its kind, whatever their addresses (the board,
    /// 2026-12-09, insn_fuzz seed 1362951955's probes).
    #[test]
    fn a_flushed_lookup_needs_its_set_full() {
        let mut c = ConflictCache::default();
        c.fetch(0x18_0010);
        assert!(!c.set_full(0x18_0040));
        c.fetch(0x16_0020);
        assert!(c.set_full(0x18_0040) && !c.set_full(0x900A0));
    }

    /// A jump loop pays a PM access's miss every pass from an empty
    /// cache, but a branch waiting for flags set right before an access
    /// one or two instructions before it hides it, taken or not (the
    /// board, 2026-12-09, by EMUCLK: `R9 = R9 - 1; R11 = PM(I8, M8); NOP;
    /// IF NE JUMP top` 8 cycles for one pass, 13 a pass after; with five
    /// NOPs between the decrement and the access 11, then 16; insn_fuzz seed
    /// 1362951955's probes).
    #[test]
    fn a_flag_wait_hides_a_jump_loop_s_pm_miss() {
        let t = |acc: &str, gap: usize, n: u32| {
            let r9 = format!("R9 = {n}");
            let mut v = vec!["I8 = 0x2C0010", "M8 = 0", "I0 = 0x2C2AF8", "M1 = 0", &r9, "FLUSH CACHE", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP",
                             "R6 = EMUCLK", "R9 = R9 - 1"];
            v.extend(std::iter::repeat_n("NOP", gap));
            let back = format!("IF NE JUMP (PC, -{})", gap + 3);
            v.extend([acc, "NOP", &back, "R8 = EMUCLK", "R5 = R8 - R6"]);
            run(&v).rf(5)
        };
        // The board's cycles between the EMUCLK reads, by passes.
        let near: Vec<u32> = (1..=3).map(|n| t("R11 = PM(I8, M8)", 0, n)).collect();
        assert_eq!(near, [8, 21, 34]);
        let far: Vec<u32> = (1..=2).map(|n| t("R11 = PM(I8, M8)", 5, n)).collect();
        assert_eq!(far, [11, 27]);
    }

    /// A BFFWRP write under a condition the instruction before set still
    /// leaves the next compute reading a branch compute's register as it
    /// was (the board, 2026-12-09, insn_fuzz seed 1983546788).
    #[test]
    fn a_conditional_bffwrp_write_keeps_the_stale_sf_forward() {
        let r = |before: &str| {
            let m = run(&["BFFWRP = 61", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "R3 = 0xF1782C2B", "R11 = 0", "R12 = 0x126", "R9 = 0",
                          before, "IF NOT AC BFFWRP = 12", "IF NOT SF JUMP (PC, 3), R3 = R11 + R12", "R0 = PASS R3", "NOP", "NOP"]);
            (m.rf(0), m.rf(3))
        };
        assert_eq!(r("R9 = R9 + 1"), (0xF178_2C2B, 0x126));
        assert_eq!(r("NOP"), (0xF178_2C2B, 0x126));
    }

    /// After a FIFO change and a compute under SF, a compute that waits,
    /// for its branch's flags or for its address's I register, reads the
    /// SF compute's result as made; one that does not reads it as it was
    /// (the board, 2026-12-10, insn_fuzz seed 1282743341).
    #[test]
    fn a_compute_that_waits_reads_the_sf_compute_as_made() {
        let r = |first: &str, last: &str| {
            let m = run(&["BFFWRP = 6", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", "I0 = 0x2C0000", "I1 = 0x2C0010", "M0 = 0", "M1 = 1",
                          "R1 = 0x99", "R2 = 0", "R6 = 0x52", "R10 = 5", "R13 = 7", "R11 = 3", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP",
                          "R11 = PASS R11", first, "BFFWRP = R6", "IF SF R1 = R10 + R13", last, "NOP", "NOP"]);
            (m.rf(1), m.rf(2))
        };
        assert_eq!(r("NOP", "R2 = PASS R1"), (12, 0x99));
        assert_eq!(r("NOP", "IF EQ JUMP (PC, 2), ELSE R2 = PASS R1"), (12, 12));
        assert_eq!(r("NOP", "IF EQ R2 = PASS R1"), (12, 0));
        assert_eq!(r("IF NE R14 = PASS R14, DM(I0, M1) = R14", "R2 = PASS R1, R12 = DM(I0, M0)"), (12, 12));
        assert_eq!(r("IF NE R14 = PASS R14, DM(I0, M1) = R14", "R2 = PASS R1, R12 = DM(I1, M0)"), (12, 0x99));
    }

    /// A multiply's condition sees an ASTAT written as a register by the
    /// instruction before, not one written by BIT, as other computes do
    /// not (the board, 2026-12-10, insn_fuzz seed 1282743843's grid).
    #[test]
    fn a_multiply_sees_an_astat_written_as_a_register() {
        let r = |pre: &str, w: &str, c: &str| {
            let m = run(&["R0 = 5", "R1 = 3", "R4 = 2", "R2 = 0x80", "MRF = 0", "NOP", pre, w, c, "NOP"]);
            m.rf(0)
        };
        let p = "R1 = PASS R1";
        assert_eq!(r(p, "ASTATX = R2", "IF MV R0 = R1 * R1 (SSI)"), 9);
        assert_eq!(r("F1 = PASS F1", "ASTATX = R2", "IF MV R0 = R1 * R1 (SSI)"), 0);
        assert_eq!(r(p, "ASTATX = 0x80", "IF NOT MV R0 = R1 * R1 (SSI)"), 5);
        assert_eq!(r(p, "BIT SET ASTATX 0x80", "IF MV R0 = R1 * R1 (SSI)"), 5);
        assert_eq!(r(p, "ASTATX = R2", "IF MV R0 = PASS R1"), 5);
        assert_eq!(r(p, "ASTATX = R2", "IF MV R0 = SAT MRF (SI)"), 5);
        // Not waiting, it tests ASTAT as it was (insn_fuzz seed
        // 183885768: `ASTATX = R10; IF AV R7 = R12 * R1 (SUF)`).
        assert_eq!(r(p, "ASTATX = R2", "IF MV R0 = R1 * R4 (SSI)"), 5);
        assert_eq!(r("NOP", "ASTATX = R2", "IF MV R0 = R1 * R1 (SSI)"), 5);
        assert_eq!(r("R1 = R1", "ASTATX = R2", "IF MV R0 = R1 * R1 (SSI)"), 5);
    }

    /// A multiplier result into a data register that a condition skips is
    /// as late for the next compute, or a move into a DAG or system
    /// register, as one made (the board, 2026-12-10, insn_fuzz seed
    /// 183886404).
    #[test]
    fn a_skipped_product_is_as_late_as_a_made_one() {
        let c = |p: &str, u: &str| cycles(&["R2 = 0", "ASTATX = R2", "NOP", "NOP", "NOP", "NOP", p, u, "NOP"]);
        for p in ["R6 = R14 * R8 (SSI)", "R6 = MRB + R14 * R8 (SUFR)", "F6 = F14 * F8", "R6 = SAT MRF (SI)", "R6 = MR0F"] {
            let skipped = format!("IF EQ {p}");
            let base = c(&skipped, "R14 = ABS R5");
            assert_eq!(c(&skipped, "R14 = ABS R6"), base + 1, "{p}");
            assert_eq!(c(&skipped, "USTAT2 = R6"), base + 1, "{p}");
            assert_eq!(c(&skipped, "R14 = R6"), base, "{p}");
            assert_eq!(c(&format!("IF NE {p}"), "R14 = ABS R6"), base + 1, "{p}");
        }
    }

    /// A float ALU compute a stale condition skipped gives the next EXP
    /// (EX), conditional or not, the AV it would have left; a fixed one
    /// only a conditional one (the board, 2026-12-10, insn_fuzz seed
    /// 1282743843).
    #[test]
    fn exp_ex_after_a_skipped_float_compute_reads_its_av() {
        let e = |c: &str, x: &str| {
            let m = run(&["R3 = 0x82", "R10 = 0x3F800000", "R12 = 0x40000000", "R8 = 7", "MRF = 0", "NOP", "ASTATX = R3", c, x, "NOP"]);
            (m.rf(0), m.rf(8))
        };
        assert_eq!(e("IF MV F0 = -F10", "R8 = EXP R12 (EX)").1, 0);
        assert_eq!(e("IF MV F0 = ABS F10", "IF MV R8 = EXP R12 (EX)").1, 0);
        assert_eq!(e("IF MV R0 = -R10", "R8 = EXP R12 (EX)").1, 1);
        assert_eq!(e("IF MV R0 = -R10", "IF MV R8 = EXP R12 (EX)").1, 0);
        assert_eq!(e("NOP", "R8 = EXP R12 (EX)").1, 1);
    }

    /// `MRF = MRF - Rx * Ry` beside a Type 10a ELSE writes no data
    /// register: after a FIFO change the next compute reads the ELSE's
    /// load as loaded and R0 as it is (the board, 2026-12-09, insn_fuzz
    /// seed 1983546926).
    #[test]
    fn an_mrf_product_beside_a_skipped_else_holds_no_data_register() {
        let m = run(&["I0 = 0x2C0000", "M1 = 0", "R0 = 1", "R2 = 0x1234", "DM(I0, M1) = R2", "BFFWRP = 30", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP",
                      "NOP", "NOP", "R10 = 5", "R9 = 0x12", "R14 = 8", "BITDEP R9 BY R14",
                      "IF SF JUMP (PC, 2), ELSE MRF = MRF - R3 * R5 (SSF), R6 = R11 + R12, R10 = DM(I0, M1)", "R13 = R10 + R0", "NOP"]);
        assert_eq!(m.rf(13), 0x1235);
    }

    /// A conditional ALU compute not run right after a write of MODE1
    /// gives a later branch's LT the new ALUSAT (the board, 2026-12-09,
    /// insn_fuzz seed 367569489).
    #[test]
    fn an_unrun_compute_after_a_mode1_write_takes_the_new_alusat() {
        let j = |flip: &str, x: &str| {
            let mut v = vec!["R5 = 0", "R2 = 6"];
            if flip.contains("CLR") {
                v.extend(["BIT SET MODE1 0x2000", "NOP", "NOP"]);
            }
            v.extend(["ASTATX = R2", "NOP", "NOP", flip, x, "IF LT JUMP (PC, 2)", "R5 = R5 + 1", "NOP"]);
            run(&v).rf(5) == 0
        };
        assert!(j("BIT SET MODE1 0x2000", "IF GT R3 = R12 + 1"));
        assert!(j("BIT SET MODE1 0x2000", "IF GT F3 = F12 + F12"));
        assert!(!j("BIT CLR MODE1 0x2000", "IF EQ R3 = R12 + 1"));
        assert!(j("BIT SET MODE1 0x2000", "IF GT R3 = R12 * R12 (SSI)"));
    }

    /// `EXP (EX)` under a condition right after a stale-condition ALU
    /// compute reads the AV of the outcome that compute did not have
    /// (the board, 2026-12-09, insn_fuzz seed 367569651).
    #[test]
    fn exp_ex_after_a_stale_condition_reads_the_other_av() {
        let e = |x: &str| {
            let m = run(&["R0 = 0x80000000", "R13 = 0x40", "R9 = 7", "BFFWRP = 40", "R2 = 0", "ASTATX = R2", "NOP", "NOP",
                          "BIT TGL ASTATX 0x42", x, "IF SF R9 = EXP R13 (EX)", "NOP"]);
            m.rf(9)
        };
        // Run or not, as with the negate run (the board: 0 either way).
        let ran = e("R10 = -R0");
        assert_eq!(e("IF MS R10 = -R0"), ran);
        assert_eq!(e("IF NOT MS R10 = -R0"), ran);
    }

    /// A status write right before a change of the FIFO's pointer leaves
    /// a conditional move on SF right after it no stale forward (the
    /// board, 2026-12-09, insn_fuzz seeds 367570130 and 367570825: a
    /// register write or a BIT SET, CLR or TGL of ASTATx, ASTATy, STKYx
    /// or STKYy does it; BIT TST, USTAT1 or a NOP between does not).
    #[test]
    fn a_status_write_before_a_fifo_change_cancels_the_stale_sf_forward() {
        let q = |x: &[&str]| {
            let mut l = vec!["R9 = 5", "R15 = 9", "R7 = 40", "R10 = 0"];
            l.extend_from_slice(x);
            l.extend_from_slice(&["BFFWRP = R7", "IF SF R15 = R9", "R5 = PASS R15", "NOP"]);
            run(&l).rf(5)
        };
        let p = |x: &str| q(&[x]);
        assert_eq!(p("ASTATX = R10"), 5);
        assert_eq!(p("STKYX = R10"), 5);
        assert_eq!(p("STKYY = R10"), 5);
        assert_eq!(p("BIT TGL STKYX 0x2C9"), 5);
        assert_eq!(p("BIT SET STKYY 0x4"), 5);
        assert_eq!(p("BIT CLR ASTATX 0x1"), 5);
        assert_eq!(p("BIT TGL ASTATY 0x2"), 5);
        assert_eq!(p("BIT TST ASTATX 0x1"), 9);
        assert_eq!(p("BIT SET USTAT1 0x1"), 9);
        assert_eq!(p("NOP"), 9);
        assert_eq!(q(&["BIT TGL STKYX 0x2C9", "NOP"]), 9);
    }

    /// A fetch a PM access put off and a taken branch at most three
    /// instructions on flushed costs its cycle as the fetch restarts,
    /// before the target runs (the board, 2026-12-08, insn_fuzz seed
    /// 318483753's probes: an EMUCLK read at the target a cycle on).
    #[test]
    fn a_flushed_pm_fetch_costs_its_cycle_at_the_restart() {
        let t = |x: &str, tail: &[&str]| {
            let mut v = vec!["I8 = 0x2C0010", "M8 = 0", "I0 = 0x2C2AF8", "M1 = 1", "R6 = EMUCLK", x, "NOP", "JUMP (PC, 2)", "NOP"];
            v.extend_from_slice(tail);
            v.extend(["R8 = EMUCLK", "R5 = R8 - R6"]);
            run(&v).rf(5)
        };
        assert_eq!(t("R7 = PM(I8, M8)", &[]), t("R7 = DM(I0, M1)", &[]) + 1);
        assert_eq!(t("R7 = PM(I8, M8)", &["NOP"]), t("R7 = DM(I0, M1)", &["NOP"]) + 1);
    }

    /// After a change of the FIFO's pointer, the next compute reads a
    /// skipped multifunction ELSE's fixed-point ALU result as made, its
    /// product as it was (the board, 2026-12-08, insn_fuzz seed
    /// 318484481).
    #[test]
    fn a_multifunction_else_s_product_is_read_as_made() {
        let j = |e: &str, u: &str| {
            let b = format!("IF SF JUMP (PC, 2), ELSE {e}");
            let m = run(&["R3 = 5", "R7 = 0x40000000", "R8 = 1", "R14 = 2", "R5 = 9", "R11 = 73", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP",
                          "BFFWRP = R11", &b, u, "NOP"]);
            m.rf(10)
        };
        assert_eq!(j("R5 = R3 * R7 (SSFR), R3 = R8 + R14", "R10 = PASS R3"), 3);
        assert_eq!(j("R5 = R3 * R7 (SSFR), R3 = R8 + R14", "R10 = PASS R5"), 9);
        assert_eq!(j("R3 = R8 + R14, R13 = R8 - R14", "R10 = PASS R3"), 3);
        assert_eq!(j("F3 = F8 + F14, F13 = F8 - F14", "R10 = PASS R3"), 5);
    }

    /// A dual move's cycle for its two accesses in one block comes before
    /// its compute's change of the FIFO's pointer (the board, 2026-12-08,
    /// insn_fuzz seed 318484624).
    #[test]
    fn a_dual_moves_block_cycle_comes_before_a_fifo_change() {
        let jumped = |nops: usize| {
            let mut v = vec!["I0 = 0x2C2AF8", "M1 = 1", "I8 = 0x2C0010", "M9 = 0", "R5 = 40", "BFFWRP = 114", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP",
                             "BITDEP R7 BY R5, DM(I0, M1) = R12, R1 = PM(I8, M9)"];
            v.extend(std::iter::repeat_n("NOP", nops));
            v.extend(["IF SF JUMP (PC, 2)", "R3 = 9", "NOP"]);
            run(&v).rf(3) == 0
        };
        assert!(jumped(3) && !jumped(4));
    }

    /// A transfer into a DAG register beside a compute that writes its
    /// source, then a branch on the compute's flags that does not jump:
    /// a DAG use of the register up to five instructions after the
    /// branch addresses from the compute's result (the board,
    /// 2026-12-08, insn_fuzz seed 1216177536; xfer_fwd_arm).
    #[test]
    fn a_dag_use_after_an_untaken_branch_sees_the_compute_s_result() {
        let m = |a: &str, j: &str, mid: &[&str], u: &str| {
            let mut v = vec!["R7 = 0x1000", "R1 = 0x100", "R10 = 0x3000", "R11 = 0x40", "R12 = 0x3F800000", "M3 = -2", "B3 = 0x1000", "L3 = 0", "R0 = 0", "NOP", "NOP",
                             "NOP", "NOP", "NOP", "NOP", "R9 = R10 + R11", a, j];
            v.extend_from_slice(mid);
            v.extend([u, "NOP"]);
            run(&v)
        };
        let i3 = |a: &str, j: &str, mid: &[&str]| m(a, j, mid, "MODIFY (I3, M3)").i[3];
        let add = "R7 = R7 + R1, I3 = R7";
        let eq = "IF EQ JUMP (PC, 2)";
        // The sum less 2, from right after the branch to five on.
        for mid in [&[][..], &["NOP"], &["NOP"; 4]] {
            assert_eq!(i3(add, eq, mid), 0x10FE, "{mid:?}");
        }
        assert_eq!(i3(add, eq, &["NOP"; 5]), 0xFFE);
        // Taken, no branch, a NOP before it, a condition of its own.
        assert_eq!(i3(add, "IF NE JUMP (PC, 2)", &["NOP"]), 0xFFE);
        assert_eq!(i3(add, "IF AC R5 = R5 + 1", &["NOP"]), 0xFFE);
        assert_eq!(m(add, "NOP", &[eq, "NOP"], "MODIFY (I3, M3)").i[3], 0xFFE);
        assert_eq!(i3("IF EQ R7 = R7 + R1, I3 = R7", eq, &["NOP"]), 0xFFE);
        // A status read brings the end nearer; BIT SET MODE1 ends it.
        assert_eq!(i3(add, eq, &["R0 = ASTATX", "NOP", "NOP"]), 0x10FE);
        assert_eq!(i3(add, eq, &["R0 = ASTATX", "R0 = ASTATX", "NOP", "NOP"]), 0xFFE);
        assert_eq!(i3(add, eq, &["BIT SET MODE1 0", "NOP"]), 0xFFE);
        // A move of the register uses it once; a read sees it as it is.
        assert_eq!(i3(add, eq, &["MODIFY (I3, M3)"]), 0x10FC);
        let r = m(add, eq, &["NOP"], "R0 = I3");
        assert_eq!((r.rf(0), r.i[3]), (0x1000, 0x1000));
        // M: every use in the window; B: the base as well.
        assert_eq!(i3("R7 = R7 + R1, M3 = R7", eq, &["NOP"]), 0x2100);
        assert_eq!(m("R7 = R7 + R1, M3 = R7", eq, &["NOP", "MODIFY (I3, M3)"], "MODIFY (I3, M3)").i[3], 0x3200);
        // A product: not right after the branch.
        let mul = "R7 = R7 * R1 (SSI), I3 = R7";
        assert_eq!(i3(mul, "IF MV JUMP (PC, 2)", &[]), 0xFFE);
        assert_eq!(i3(mul, "IF MV JUMP (PC, 2)", &["NOP"]), 0xF_FFFE);
        // A float sum: right after the branch, the fixed-point adder's
        // last output; then the sum.
        let fadd = "F7 = F12 + F12, I3 = R7";
        assert_eq!(i3(fadd, eq, &[]), 0x303E);
        let f = m(fadd, eq, &["NOP"], "MODIFY (I3, M3)");
        assert_eq!(f.i[3], f.rf(7).wrapping_sub(2));
    }

    /// The board's wrong DAG base with a status read right after the
    /// transfer and a PM access between has a value: the adder's output
    /// or the difference moved, one instruction nearer (the board,
    /// 2026-12-13, rerun of insn_fuzz seed 318484596's case; selsim
    /// stopped there before).
    #[test]
    fn a_dag_glitch_with_a_pm_access_is_modelled() {
        let at = |t: &str, pm: &str| {
            let p = Box::leak(Box::new(program(&["I8 = 0x2C0010", "R4 = 0x2C2AF8", "M3 = 1", "R11 = 0x40400000", "R5 = 0x3F800000",
                                                 "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", t, "BIT TST MODE1 0x1C000", "R1 = R1 + 1", pm,
                                                 "R12 = PASS R9", "MODIFY (I3, M3)"])));
            let mut m = zeroed(p);
            assert_eq!(m.run(1000), Stop::Halted, "{t} {pm}");
            m.i[3]
        };
        for t in ["F12 = F11 + F5, F4 = F11 - F5, I3 = R4", "F4 = F11 - F5, I3 = R4", "R12 = R11 + R5, R4 = R11 - R5, I3 = R4"] {
            assert_eq!(at(t, "NOP"), 0x2C2AF9, "{t}");
            assert_ne!(at(t, "PX1 = PM(-3, I8)"), 0x2C2AF9, "{t}");
        }
        assert_eq!(at("R12 = R11 + R5, R4 = R11 - R5, I3 = R4", "PX1 = PM(-3, I8)"), 0xC0_0001);
        assert_eq!(at("R12 = R11 + R5, I3 = R4", "PX1 = PM(-3, I8)"), 0x2C2AF9);
    }

    /// After `POP STS` brings ALUSAT back, a branch's LT takes the ALUSAT
    /// the flags were made under for six cycles after they were made,
    /// MODE1's from then on; its compute, its ELSE's access included,
    /// MODE1's throughout (the board, 2026-12-10: an ASTATx read, which
    /// waits a cycle, counts as two NOPs and no more; insn_fuzz seeds
    /// 318484372 and 1282744158's grids).
    #[test]
    fn a_branch_s_lt_takes_the_made_alusat_six_cycles_after_a_pop() {
        let run_it = |mid: &[&str], simd: bool| {
            let mut v = vec!["MMASK = 0x2000", "BIT SET MODE1 0x2000", "NOP", "R1 = 0x80000000", "R2 = 0x80000000", "R9 = 5", "I0 = 0x2C2AF8", "M0 = 1"];
            if simd {
                v.extend_from_slice(&["BIT SET MODE1 0x200000", "NOP", "S1 = 0x80000000", "S2 = 0x80000000", "S9 = 5"]);
            }
            v.extend_from_slice(&["PUSH STS", "POP STS", "R3 = R1 + R2"]);
            v.extend_from_slice(mid);
            v.extend_from_slice(&["IF LT JUMP (PC, 2), ELSE R9 = DM(I0, M0)", "R5 = 7", "NOP"]);
            let m = run(&v);
            (m.rf(5) != 7, m.rf(9) != 5, m.i[0])
        };
        // The sum wraps to 0 with AV: LT set without ALUSAT, clear with
        // it.  (jumped, ELSE run, I0.)
        let tst = "BIT TST ASTATX 0x4";
        assert_eq!(run_it(&["NOP"], false), (true, true, 0x2C2AF8));
        assert_eq!(run_it(&[tst, "NOP"], false), (true, true, 0x2C2AF8));
        assert_eq!(run_it(&["R11 = ASTATX", "NOP"], false), (true, true, 0x2C2AF8));
        assert_eq!(run_it(&["NOP"; 5], false), (true, true, 0x2C2AF8));
        assert_eq!(run_it(&["NOP"; 6], false), (false, true, 0x2C2AFC));
        assert_eq!(run_it(&[tst, "NOP", "NOP", "NOP", "NOP"], false), (false, true, 0x2C2AFC));
        // In SIMD PEy's ELSE, run beside the jump, leaves I0 as it is
        // too.
        assert_eq!(run_it(&["NOP", "NOP"], true), (true, true, 0x2C2AF8));
    }

    /// A loop of one BIT TGL of ASTATX: its last pass's write is not seen
    /// by a condition right after the loop, as no write right after
    /// another one is (the board, 2026-12-08, insn_fuzz seeds 341301246,
    /// 341301247 and 341301287).
    #[test]
    fn a_one_instruction_loop_s_astat_write_is_late_after_it() {
        let r = |mid: &[&str]| {
            let mut v = vec!["R2 = 5", "R6 = 9", "BIT CLR ASTATX 0x40000", "DO (PC, 1) UNTIL TF", "BIT TGL ASTATX 0x40000"];
            v.extend_from_slice(mid);
            v.push("IF NOT TF R2 = PASS R6");
            run(&v).rf(2)
        };
        assert_eq!(r(&[]), 5);
        assert_eq!(r(&["NOP"]), 9);
    }

    /// A byte or short-word access through an I register below 0x40000
    /// raises ILADI, the address it forms aside (the board, 2026-12-08).
    #[test]
    fn a_sub_word_access_through_a_low_i_register_raises_iladi() {
        for (i, m, bad, x) in [(0u32, 0x2C_20B4u32, true, "R8 = DM(M3, I3) (BWSE)"), (0x3_FFFF, 0x28_20B5, true, "R8 = DM(M3, I3) (BW)"),
                               (0x3_FFFC, 0x28_20B8, true, "R8 = PM(M3, I3) (BW)"), (0x4_0000, 0x28_20B4, false, "R8 = DM(M3, I3) (BW)"),
                               (0x4_0000, 0x28_20B4, false, "R8 = PM(M3, I3) (BW)"), (0x2C_20B4, 0, false, "R8 = DM(M3, I3) (BWSE)"),
                               (0, 0x2C_20B4, true, "DM(M3, I3) = R8 (BW)")] {
            let x = x.replace("PM(M3, I3)", "PM(M11, I11)");
            let (a, b) = if x.contains("I11") { (format!("I11 = 0x{i:X}"), format!("M11 = 0x{m:X}")) } else { (format!("I3 = 0x{i:X}"), format!("M3 = 0x{m:X}")) };
            let p = Box::leak(Box::new(program(&[&a, &b, &x])));
            let mut m = zeroed(p);
            m.imask = ILADI;
            let stop = m.run(100);
            assert_eq!(matches!(&stop, Stop::Fault(f) if f.contains("ILADI")), bad, "{i:x}: {stop:?}");
        }
    }

    /// With ILADI masked such an access does not happen: a load gives 0,
    /// a store changes nothing, IRPTL's ILADI latches (the board,
    /// 2026-12-08).
    #[test]
    fn a_masked_iladi_sub_word_access_does_nothing() {
        let run_it = |x: &str| {
            let p = Box::leak(Box::new(program(&["R9 = 0x11223344", "I3 = 0x2C20B4", "M3 = 0", "DM(M3, I3) = R9", "R8 = 0x77", "R7 = 0x5A",
                                                 "I3 = 0", "M3 = 0x2C20B5", x, "I3 = 0x2C20B4", "M3 = 0", "R6 = DM(M3, I3)"])));
            let mut m = zeroed(p);
            m.imask &= !ILADI;
            assert_eq!(m.run(100), Stop::Halted);
            (m.rf(8), m.rf(6), m.irptl & ILADI != 0)
        };
        assert_eq!(run_it("R8 = DM(M3, I3) (BWSE)"), (0, 0x1122_3344, true));
        assert_eq!(run_it("DM(M3, I3) = R7 (BW)"), (0x77, 0x1122_3344, true));
    }

    /// In SIMD PEy's read of ASTATY has SF, PEy's of ASTATX not (the
    /// board, 2026-12-08).
    #[test]
    fn pey_reads_sf_in_astaty_not_astatx() {
        let m = run(&["BFFWRP = 40", "BIT SET MODE1 0x200000", "NOP", "NOP", "R5 = ASTATY", "R1 = ASTATX", "BIT CLR MODE1 0x200000", "NOP", "NOP",
                      "R6 = S5", "R2 = S1"]);
        assert_eq!((m.rf(6) >> 14 & 1, m.rf(2) >> 14 & 1), (1, 0));
    }

    /// A branch's compute after an ASTAT read keeps to MODE1's ALUSAT,
    /// ASTAT written as a register after the last add or not (insn_fuzz
    /// seed 1495366444, a tag left from an earlier block, and seed
    /// 318484372's grid: the board).
    #[test]
    fn an_astat_write_ends_an_add_s_alusat_tag() {
        let run_it = |w: &str| {
            let m = run(&["MMASK = 0x2000", "BIT SET MODE1 0x2000", "NOP", "R1 = 0x80000000", "R2 = 0x80000000", "R9 = 5", "I0 = 0x2C2AF8", "M0 = 1",
                          "R13 = 0xA", "PUSH STS", "POP STS", "R3 = R1 + R2", w, "NOP", "NOP", "R11 = ASTATX", "NOP",
                          "IF LT JUMP (PC, 2), ELSE R9 = DM(I0, M0)", "R5 = 7", "NOP"]);
            m.rf(9) != 5
        };
        assert!(run_it("NOP") && run_it("ASTATX = R13"));
    }

    /// A branch's compute under a condition is a conditional compute to a
    /// stale condition's skipped compute just before: an add with carry
    /// takes the AC it would have left, EXP (EX) its AV; a fixed-point
    /// multifunction compute skipped so gives them too (the board,
    /// 2026-12-10, insn_fuzz seed 1774829920).
    #[test]
    fn a_branch_compute_takes_a_stale_skipped_compute_s_carry() {
        let r = |skip: &str, x: &str, simd: bool| {
            let mut v = vec!["R0 = 0x10", "R1 = 0xFFFFFFFF", "R2 = 1", "R3 = 3", "R5 = 2", "R8 = 0x40000000", "R9 = 0xFFFFFFFF", "R10 = 0x7FFFFFFF",
                             "R13 = 1", "R14 = 1", "R7 = 0x55"];
            if simd {
                v.extend(["BIT SET MODE1 0x200000", "NOP", "S0 = 0x10", "S1 = 0xFFFFFFFF", "S2 = 1", "S7 = 0x55"]);
            }
            v.extend(["R6 = R0 + R0", "BIT SET ASTATX 0x80", "NOP", "NOP", "BIT CLR ASTATX 0x80", skip, x, "NOP", "NOP", "NOP"]);
            let m = run(&v);
            (m.rf(7), (m.s[7] >> 8) as u32)
        };
        let avg = "IF NOT MV R6 = (R1 + R2)/2";
        assert_eq!(r(avg, "R7 = R0 + CI - 1", false).0, 0xF);
        assert_eq!(r(avg, "IF NE R7 = R0 + CI - 1", false).0, 0x10);
        assert_eq!(r(avg, "IF EQ JUMP (PC, 2), ELSE R7 = R0 + CI - 1", false).0, 0x10);
        assert_eq!(r(avg, "IF NE JUMP (PC, 2), R7 = R0 + CI - 1", false).0, 0x10);
        assert_eq!(r(avg, "IF EQ JUMP (PC, 2), ELSE R7 = R0 + CI - 1", true), (0x10, 0x10));
        assert_eq!(r(&avg.replace("MV", "MV "), "IF NE JUMP (PC, 2) (DB), ELSE R7 = R0 + CI - 1", false).0, 0x55);
        let ovf = "IF NOT MV R6 = R10 + R14";
        assert_eq!(r(ovf, "R7 = EXP R8 (EX)", false).0, 0);
        assert_eq!(r(ovf, "IF EQ JUMP (PC, 2), ELSE R7 = EXP R8 (EX)", false).0, 1);
        let multi = "IF NOT MV R4 = R3 * R5 (SSFR), R6 = R9 + R13";
        assert_eq!(r(multi, "R7 = R0 + CI - 1", false).0, 0xF);
        assert_eq!(r(multi, "IF NE R7 = R0 + CI - 1", false).0, 0x10);
        assert_eq!(r("IF NOT MV R6 = R1 + R2, R11 = R1 - R2", "IF NE R7 = R0 + CI - 1", false).0, 0x10);
        assert_eq!(r("IF NOT MV R4 = R3 * R5 (SSFR), R6 = R10 + R14", "IF NE R7 = EXP R8 (EX)", false).0, 1);
    }

    /// A 64-bit compute that stalls tests its condition by the ASTAT the
    /// instruction before wrote; one that does not, as a 32-bit compute,
    /// by the one before (the board, 2026-12-10).
    #[test]
    fn a_stalling_64_bit_compute_sees_an_astat_written_just_before() {
        let r = |w: &str, x: &str| {
            let m = run(&["R0 = 0x10", "R1 = 0x3FF00000", "R2 = 0", "R3 = 0x40000000", "R7 = 0x55", "R9 = 3", "R15 = 0", "R4 = 0x77", "R5 = 0x66",
                          "R6 = 0x44", "R12 = 0x22", "R13 = 0x33", "R6 = R0 + R0", "BIT SET ASTATX 0x80", "NOP", "NOP", w, x, "NOP", "NOP"]);
            [4, 5, 6, 12, 13].map(|n| m.rf(n))
        };
        for w in ["BIT CLR ASTATX 0x80", "ASTATX = R15"] {
            assert_eq!(r(w, "IF NOT MV F5:4 = F1:0 + F3:2")[1], 0x4008_0000, "{w}");
            assert_eq!(r(w, "IF NOT MV R6 = FIX F1:0")[2], 1, "{w}");
            assert_eq!(r(w, "IF NOT MV F5:4 = ABS F1:0")[0], 0x77, "{w}");
            assert_eq!(r(w, "IF NOT MV F13:12 = FLOAT R7")[4], 0x33, "{w}");
        }
    }

    /// A 64-bit multiply sums the low words' product in MRF by the stale
    /// condition and the rest by the written one (`dp_mul_split`).
    #[test]
    fn a_64_bit_multiply_s_mrf_step_goes_by_the_stale_condition() {
        let r = |c: &str, op: &str, mrf: (u32, u32, u32), simd: bool| {
            let mut v = vec!["R0 = 0x6789ABCD".to_string(), "R1 = 0x3FF12345".into(), "R2 = 0x789ABCDE".into(), "R3 = 0x40123456".into(),
                             "R4 = 0x789ABCDE".into(), "R5 = 0x40123456".into(), "R8 = 0".into(), "R9 = 0x3FF00000".into(), "R12 = 0".into(),
                             "R13 = 0x3FF00000".into(), "R14 = 0x77".into(), "R15 = 0x66".into()];
            if simd {
                v.extend((0..16).map(|n| format!("S{n} = R{n}")));
            }
            for (k, x) in [mrf.0, mrf.1, mrf.2].into_iter().enumerate() {
                v.push(format!("R6 = 0x{x:X}"));
                v.push(format!("MR{k}F = R6"));
            }
            if simd {
                v.extend(["BIT SET MODE1 0x200000".to_string(), "NOP".into()]);
            }
            v.extend(["R6 = R0 + R0", "BIT SET ASTATX 0x80", "NOP", "NOP", "BIT CLR ASTATX 0x80"].map(String::from));
            v.extend([format!("{c}{op}"), "NOP".into(), "NOP".into()]);
            let refs: Vec<&str> = v.iter().map(String::as_str).collect();
            let m = run(&refs);
            (m.rf(14), m.rf(15), m.mrf as u128 & ((1 << 80) - 1), (m.s[14] >> 8) as u32)
        };
        let mrf = (0xFFFF_FFFF, 0x1234_5678, 0x9A);
        let full = "F15:14 = F1:0 * F3:2";
        assert_eq!(r("", full, mrf, false).0, 0x54CE_B38A);
        assert_eq!(r("IF NOT MV ", full, mrf, false).0, 0x54D8_51A1);
        assert_eq!(r("IF MV ", full, mrf, false), (0x77, 0x66, 0x30C7_1DBC_54DF_87C6, 0));
        assert_eq!(r("IF NOT MV ", full, (0, 0, 0), false).0, 0x54CE_B07D);
        assert_eq!(r("IF NOT MV ", "F15:14 = F1:0 * F5", mrf, false).0, 0x0207_55BD);
        assert_eq!(r("IF MV ", "F15:14 = F1 * F5", mrf, false).2, 0x7800_0000_0000_0000);
        assert_eq!(r("IF NOT MV ", "F15:14 = F1:0 * F5:4, F11:10 = F9:8 + F13:12", mrf, false).0, 0x54D8_51A1);
        // PEy's MRF (MSF) zero: its element without the low product.
        assert_eq!(r("IF NOT MV ", full, mrf, true), (0x54D8_51A1, 0x4013_7FBD, 0, 0x54CE_B07D));
    }

    /// A MODIFY with a width ILADI makes masked makes the step unscaled,
    /// as one without a width, and latches ILADI (the board, 2026-12-10).
    #[test]
    fn a_masked_iladi_width_modify_steps_unscaled() {
        let r = |i: u32, x: &str| {
            let code = [format!("I3 = 0x{i:X}"), "M3 = 3".into(), "I2 = 0x55".into(), x.into()];
            let refs: Vec<&str> = code.iter().map(String::as_str).collect();
            let p = Box::leak(Box::new(program(&refs)));
            let mut m = zeroed(p);
            m.imask &= !ILADI;
            assert_eq!(m.run(100), Stop::Halted);
            (m.i[2], m.i[3], m.irptl & ILADI != 0)
        };
        assert_eq!(r(0x10, "I2 = MODIFY (I3, M3) (SW)"), (0x13, 0x10, true));
        assert_eq!(r(0x8_0000, "I3 = MODIFY (I3, M3) (SW)"), (0x55, 0x8_0003, true));
        assert_eq!(r(0x2C_20B4, "I2 = MODIFY (I3, M3) (SW)"), (0x2C_20BA, 0x2C_20B4, false));
        assert_eq!(r(0x4_0000, "I2 = MODIFY (I3, M3) (NW)"), (0x4_0003, 0x4_0000, true));
        assert_eq!(r(0x10, "I2 = MODIFY (I3, M3) (NW)"), (0x13, 0x10, false));
        assert_eq!(r(0x8_0000, "IF EQ I2 = MODIFY (I3, M3) (SW)"), (0x55, 0x8_0000, false));
    }

    /// MDMA1 from L1 block 2 to L2 at MSIZE `ms`, autobuffer or stop,
    /// then `body` timed by EMUCLK into R10.
    fn mdma1_then(ms: u32, auto: bool, n: u32, body: &[&str]) -> Vec<String> {
        let msize = ms.trailing_zeros();
        let flow = if auto { 1 << 12 } else { 0 };
        let mut v: Vec<String> = vec![
            format!("R0 = 0x20000000"), "DM(0x310A7184) = R0".into(), format!("R0 = {n}"), "DM(0x310A718C) = R0".into(),
            "DM(0x310A710C) = R0".into(), format!("R0 = {ms}"), "DM(0x310A7190) = R0".into(), "DM(0x310A7110) = R0".into(),
            "R0 = 0x28304000".into(), "DM(0x310A7104) = R0".into(),
            format!("R0 = 0x{:X}", 0x23 | msize << 8 | flow), "DM(0x310A7188) = R0".into(),
            format!("R0 = 0x{:X}", 0x21 | msize << 8 | flow), "DM(0x310A7108) = R0".into(),
            "LCNTR = 300 , DO (PC, 1) UNTIL LCE".into(), "NOP".into(),
            "I1 = 0x300000".into(), "M1 = 1".into(), "L1 = 0".into(), "R9 = EMUCLK".into(),
        ];
        v.push(format!("LCNTR = 512 , DO (PC, {}) UNTIL LCE", body.len()));
        v.extend(body.iter().map(|s| s.to_string()));
        v.extend(["R10 = EMUCLK".into(), "R10 = R10 - R9".into()]);
        v
    }

    /// A stop-mode MDMA1 run copies L1 to L2, and its destination's
    /// registers then read done.
    #[test]
    fn mdma_copies_and_ends() {
        let mut v = vec!["I0 = 0x304000".to_string(), "M0 = 1".into(), "L0 = 0".into(), "R1 = 0x1234".into()];
        v.extend(std::iter::repeat_n("DM(I0, M0) = R1".to_string(), 3));
        v.push("R1 = 0x5678".into());
        v.push("DM(I0, M0) = R1".into());
        v.extend(mdma1_then(4, false, 4, &["NOP"]));
        v.extend(["R2 = DM(0x2000000C)".into(), "R3 = DM(0x310A71B4)".into(), "R4 = DM(0x310A71B0)".into(), "R5 = DM(0x310A71AC)".into()]);
        let lines: Vec<&str> = v.iter().map(String::as_str).collect();
        let m = run(&lines);
        assert_eq!((m.rf(2), m.rf(3), m.rf(4), m.rf(5)), (0x5678, 0, 0x6000, 0x2000_0010));
    }

    /// A loop of loads from the block MDMA1 reads waits for the DMA's
    /// words (board, 2026-12-11: 512 passes of eight loads, 4109 cycles
    /// alone; one load and a NOP four times, the same; with MDMA1 at
    /// MSIZE 16, 8214 and 5475; at MSIZE 4, 5025 and 4110).
    #[test]
    fn dma_words_stall_core_accesses_to_their_block() {
        let dm = ["R0 = DM(I1, M1)"; 8];
        let dmx = ["R0 = DM(I1, M1)", "NOP", "R0 = DM(I1, M1)", "NOP", "R0 = DM(I1, M1)", "NOP", "R0 = DM(I1, M1)", "NOP"];
        for (ms, body, board) in [(16, &dm[..], 8214), (16, &dmx[..], 5475), (4, &dm[..], 5025), (4, &dmx[..], 4110)] {
            let v = mdma1_then(ms, true, 1024, body);
            let lines: Vec<&str> = v.iter().map(String::as_str).collect();
            let got = u64::from(run_for(&lines, 100_000).rf(10));
            assert!(got.abs_diff(board) * 100 <= 2 * board, "MSIZE {ms}, {:?}: {got} against {board}", body[1]);
        }
    }

    /// Code fetched from the block the DMA reads stalls as data does
    /// (board: a loop of NOPs in block 2 against MDMA1 at MSIZE 16, 8214
    /// cycles; in block 0, 4109).
    #[test]
    fn a_fetch_from_the_dma_block_stalls() {
        let v = mdma1_then(16, true, 1024, &["NOP"; 8]);
        let lines: Vec<&str> = v.iter().map(String::as_str).collect();
        let p = Box::leak(Box::new(program_at(0x18_0000, &lines)));
        let mut m = zeroed(p);
        m.mode1 = MODE1_CBUFEN | MODE1_RND32;
        assert_eq!(m.run(100_000), Stop::Halted);
        let got = u64::from(m.rf(10));
        assert!(got.abs_diff(8214) * 50 <= 8214, "{got}");
    }

    /// The block's turns: a DMA word and the core both wanting it, the
    /// one that had it last waits; a word takes a cycle the core leaves.
    #[test]
    fn the_core_and_a_dma_word_take_turns() {
        let mut p = L1Port::default();
        p.add(10, 4);
        // The core every cycle from 10: each word costs it one.
        let waits: Vec<u64> = (10..14).map(|t| p.take(t + (t - 10))).collect();
        assert_eq!(waits, [1, 1, 1, 1]);
        let mut p = L1Port::default();
        p.add(10, 2);
        // Cycles the core leaves free take the words.
        assert_eq!(p.take(12) + p.take(14), 0);
        assert!(p.words.is_empty());
    }

    /// A compute whose condition fails leaves the registers it would
    /// have written as a compute's results for the next multiply of two
    /// of them, in every instruction type with a compute: `R5 = R6 * R6`
    /// waits as long as after the compute run (the board, 2026-12-12,
    /// by EMUCLK; insn_fuzz seed 564337058).
    #[test]
    fn a_compute_not_run_is_waited_for_by_a_multiply_in_every_type() {
        let t = |cond: &str, form: &str| {
            let op = form.replace("{c}", cond);
            cycles(&["R3 = 0x2c0000", "I0 = R3", "M0 = 1", "R8 = 0x12345678", "R9 = 4", "R6 = 5", "ASTATX = R9", "NOP", "NOP", "NOP",
                     "NOP", "NOP", "NOP", &op, "R5 = R6 * R6 (SSI)"])
        };
        // ASTATX 4 is AN alone: LT holds, GE does not.
        for form in ["IF {c} R6 = LSHIFT R8 BY 4", "IF {c} R6 = FDEP R8 BY 3:5", "IF {c} R6 = LSHIFT R8 BY 4, DM(I0, M0) = R1",
                     "IF {c} R6 = PASS R9", "IF {c} R6 = PASS R9, DM(I0, M0) = R1", "IF {c} R6 = PASS R9, DM(I0, 1) = R1",
                     "IF {c} R6 = PASS R9, I3 = R1", "IF {c} R6 = PASS R9, MODIFY (I0, M0)", "IF {c} R6 = PASS R9, R1 = R2",
                     "IF {c} R6 = LSHIFT R8 BY R9, R1 = DM(I0, M0)"] {
            assert_eq!(t("GE", form), t("LT", form), "{form}");
        }
        // A branch's compute not run, the branch not taken, as its ELSE
        // compute run.
        assert_eq!(t("GE", "IF {c} JUMP (PC, 1), R6 = PASS R9"), t("GE", "IF {c} JUMP (PC, 1), ELSE R6 = PASS R9"));
        assert_eq!(t("GE", "IF {c} JUMP (PC, 1), R6 = LSHIFT R8 BY R9"), t("GE", "IF {c} JUMP (PC, 1), ELSE R6 = LSHIFT R8 BY R9"));
        let after_sf = |mover: &str| {
            let m = run(&["R6 = 5", "R8 = 0x12345678", "R10 = 0x35", "R12 = 1", "BFFWRP = 11", "NOP", "NOP", "BITDEP R12 BY R10", mover,
                          "R5 = R6 * R6 (SSI)"]);
            m.rf(5)
        };
        // After the pointer's change the multiply reads R6 as it is, not
        // as the pointer before would have left it.
        assert_eq!(after_sf("IF NOT SF R6 = ROT R8 BY -17"), 25);
        assert_eq!(after_sf("IF NOT SF R6 = LSHIFT R8 BY 4"), 25);
    }

    /// A change of the FIFO's pointer under a condition the instruction
    /// before set: the next compute reads a shift under SF as made, a move
    /// or an ALU result as the pointer before would have left it (the
    /// board, 2026-12-12; insn_fuzz seeds 656507618, 1362950967).
    #[test]
    fn a_late_fifo_change_forwards_a_shift_as_made_a_move_as_before() {
        let r11 = |pre: &str, op: &str, mover: &str| {
            let m = run(&["R6 = 5", "R10 = 0x1111", "R8 = 0x2222", "R14 = 0x10", "R3 = 3", "BFFWRP = 64", "ASTATX = R3", "NOP", "NOP", pre,
                          op, mover, "R11 = PASS R8"]);
            (m.rf(11), m.rf(8))
        };
        for op in ["IF NE BFFWRP = 5", "IF NE R15 = BITEXT 59", "IF NE BFFWRP = R6"] {
            for (mover, made) in [("IF NOT SF R8 = BSET R14 BY 26", true), ("IF NOT SF R8 = BTGL R10 BY R3", true),
                                  ("IF NOT SF R8 = R10", false), ("IF NOT SF R8 = R10 + R3", false)] {
                let (got, r8) = r11("R5 = R6 + 1", op, mover);
                assert_eq!(got == r8, made, "{op}; {mover}");
                assert_eq!(got == 0x2222, !made, "{op}; {mover}");
                // With no condition set just before, the old pointer's view.
                assert_eq!(r11("NOP", op, mover).0, 0x2222, "NOP; {op}; {mover}");
            }
        }
    }

    /// An E2 counter loop's exit separates its last instruction from the
    /// next: flags it set are not set just before, a change of the FIFO's
    /// pointer it made is seen by the next compute's operands, and an
    /// ASTAT or MODE1 write is seen at once (the board, 2026-12-12;
    /// insn_fuzz seed 564337231).
    #[test]
    fn a_loop_exit_separates_the_last_instruction_from_the_next() {
        let t = |last: &str, after: &[&str]| {
            let mut src = vec!["R3 = 0x2c0000", "I0 = R3", "M0 = 1", "M1 = -2", "R1 = 5", "R2 = 7", "ASTATX = R0", "NOP", "NOP", "NOP",
                               "LCNTR = 4 , DO (PC, 1) UNTIL LCE", last];
            src.extend_from_slice(after);
            run(&src)
        };
        let ten_a = ["IF LE JUMP (PC, 2), ELSE R3 = DM(I0, M1)", "R4 = DM(I0, M0)", "NOP"];
        assert_eq!(t("R1 = R1 + R2", &ten_a).cycles, t("NOP", &ten_a).cycles);
        let shift = ["IF LE R4 = LSHIFT R4 BY 1", "R5 = LSHIFT R2 BY 1"];
        assert_eq!(t("R1 = R1 + R2", &shift).cycles, t("NOP", &shift).cycles);
        let fifo = |last: &str| {
            let m = run(&["R10 = 0x1111", "R8 = 0x2222", "R12 = 5", "R0 = 0x35", "BFFWRP = 11", "NOP", "NOP",
                          "LCNTR = 1 , DO (PC, 1) UNTIL LCE", last, "IF SF R8 = R10", "R11 = PASS R8"]);
            m.rf(11)
        };
        assert_eq!(fifo("BITDEP R12 BY R0"), 0x1111);
        assert_eq!(fifo("BFFWRP = 50"), 0x1111);
        assert_eq!(t("BIT SET ASTATX 0x1", &["IF EQ R4 = R2 + 1"]).rf(4), 8);
        assert_eq!(t("ASTATX = R0", &["IF EQ R4 = R2 + 1"]).rf(4), 0);
        let m = run(&["R1 = 0x7FFFFFFF", "R2 = 1", "LCNTR = 1 , DO (PC, 1) UNTIL LCE", "ASTATX = R2", "IF EQ R4 = R2 + 1"]);
        assert_eq!(m.rf(4), 2);
        let m = run(&["R1 = 0x7FFFFFFF", "R2 = 1", "LCNTR = 1 , DO (PC, 1) UNTIL LCE", "BIT SET MODE1 0x2000", "R6 = R1 + R2"]);
        assert_eq!(m.rf(6), 0x7FFF_FFFF);
    }

    /// A shift right after a conditional shift whose condition the
    /// instruction before set waits a cycle, BITEXT, BITDEP and a write
    /// of BFFWRP by an immediate and a shift beside an access among
    /// either (the board, 2026-12-12; insn_fuzz seed 564337971).
    #[test]
    fn a_shift_waits_after_a_late_conditional_shift_of_any_form() {
        let t = |first: &str, second: &str| {
            cycles(&["R3 = 0x2c0000", "I0 = R3", "M0 = 1", "R1 = 1", "R6 = 3", "R9 = 0x7FFFFFFF", "BFFWRP = 40", "NOP", "NOP",
                     "R9 = R9 + 1", first, second])
        };
        let plain = t("IF NOT AV R2 = LSHIFT R1 BY 2", "R4 = R1 + R6");
        for first in ["IF NOT AV R2 = LSHIFT R1 BY 2", "IF NOT AV BFFWRP = 52", "IF NOT AV R2 = BITEXT 3",
                      "IF NOT AV R2 = LSHIFT R1 BY 2, DM(I0, M0) = R6"] {
            for second in ["R4 = LSHIFT R1 BY 2", "R4 = BITEXT 2", "BFFWRP = 30", "BITDEP R1 BY 2", "R4 = LSHIFT R1 BY 2, DM(I0, M0) = R6"] {
                if first.contains("DM") && second.contains("DM") {
                    continue; // the second access waits for I0 besides
                }
                assert_eq!(t(first, second), plain + 1, "{first}; {second}");
            }
        }
    }

    /// A transfer into a DAG register from a data register the compute
    /// beside it writes, then a status read: the DAG use that begins
    /// seven cycles after the transfer sees the compute's result, an ALU
    /// operation's or a shift's, not a multiply's (the board, 2026-12-12;
    /// insn_fuzz seed 2113189405).
    #[test]
    fn a_dag_use_seven_cycles_after_a_transfer_and_a_status_read_sees_the_compute() {
        let i3 = |xfer: &str, k1: &str, nops: usize, use_: &str| {
            let mut v = vec!["R9 = 0x100", "R11 = 0x2000", "R1 = 0x10", "I3 = 0x40", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP", xfer, k1];
            v.extend(std::iter::repeat_n("NOP", nops));
            v.push(use_);
            run(&v).i[3]
        };
        let m = "I3 = MODIFY (I3, 62)";
        for k1 in ["R6 = ASTATX", "BIT CLR ASTATX 0x0", "BIT TST ASTATX 0x1", "R6 = STKYX", "R6 = MODE1"] {
            assert_eq!(i3("R9 = ABS R11, I3 = R9", k1, 4, m), 0x203E, "{k1}");
            assert_eq!(i3("R9 = ABS R11, I3 = R9", k1, 3, m), 0x13E, "{k1}");
            assert_eq!(i3("R9 = ABS R11, I3 = R9", k1, 5, m), 0x13E, "{k1}");
            assert_eq!(i3("R9 = LSHIFT R11 BY R1, I3 = R9", k1, 4, m), 0x2000_003E, "{k1}");
            assert_eq!(i3("R9 = R11 * R1 (SSI), I3 = R9", k1, 4, m), 0x13E, "{k1}");
        }
        for k1 in ["NOP", "R6 = USTAT1", "ASTATX = R6", "BIT SET MODE1 0x0"] {
            assert_eq!(i3("R9 = ABS R11, I3 = R9", k1, 4, m), 0x13E, "{k1}");
        }
        assert_eq!(i3("R9 = ABS R11, I3 = R9", "R6 = ASTATX", 4, "R4 = I3"), 0x100);
    }

    /// The board's wrong DAG base after a transfer beside a float compute
    /// (`glitch_track`): a float multiply with a dual add/subtract arms
    /// it too, BITREV takes it, a read of the register right after the
    /// arming compute reads it, and a branch that waits for its flags in
    /// between undoes it (the board, 2026-12-12; insn_fuzz seeds
    /// 1295143356 and 656507356).
    #[test]
    fn the_wrong_dag_base_after_a_float_transfer_in_more_forms() {
        let pre = ["R3 = 0x3F800000", "R13 = 0x40000000", "R0 = 0x21", "R14 = 0x55", "R2 = 3", "I3 = 0x40", "M3 = -2", "R10 = 0x1234",
                   "R11 = 0x4321", "R12 = R10 + R11", "NOP", "NOP", "NOP", "NOP", "NOP", "NOP"];
        let run_i3 = |body: &[&str]| {
            let mut v = pre.to_vec();
            v.extend_from_slice(body);
            run(&v).i[3]
        };
        let x = "F6 = F3 + F13, F0 = F3 - F13, I3 = R0";
        let k1 = "R0 = R0 OR FDEP R14 BY R2";
        let plain = 0x21u32.wrapping_sub(2);
        let bad = run_i3(&[x, k1, "NOP", "NOP", "NOP", "NOP", "MODIFY (I3, M3)"]);
        assert_ne!(bad, plain);
        // R0's FDEP leaves SZ clear: `IF SZ JUMP` falls through, waiting.
        assert_eq!(run_i3(&[x, k1, "NOP", "IF SZ JUMP (PC, 2)", "NOP", "NOP", "MODIFY (I3, M3)"]), plain);
        assert_eq!(run_i3(&[x, k1, "NOP", "NOP", "NOP", "IF SZ JUMP (PC, 2)", "MODIFY (I3, M3)"]), plain);
        let m = {
            let mut v = pre.to_vec();
            v.extend_from_slice(&[x, k1, "R4 = I3"]);
            run(&v)
        };
        assert_eq!(m.rf(4), bad.wrapping_add(2));
        assert_eq!(run_i3(&[x, k1, "NOP", "NOP", "NOP", "NOP", "BITREV (I3, 3)"]), bad.wrapping_add(5).reverse_bits());
        let mul = "F13 = F0 * F6, F9 = F11 + F13, F12 = F11 - F13, I3 = R9";
        let i = run_i3(&["R9 = 0x100", "R11 = 0x3F800000", mul, "R5 = R9 + 1", "NOP", "NOP", "NOP", "NOP", "I3 = MODIFY (I3, 62)"]);
        let fixed = run_i3(&["R9 = 0x100", "R11 = 0x3F800000", "R9 = R11 + R13, I3 = R9", "R5 = R9 + 1", "NOP", "NOP", "NOP", "NOP",
                             "I3 = MODIFY (I3, 62)"]);
        assert_eq!(fixed, 0x100 + 62);
        assert_ne!(i, 0x100 + 62);
    }

    /// The carry in of a conditional add right after a conditional ALU
    /// compute tested on an ASTAT written just before: the compute's AC
    /// if it ran; if not, the AC it would have left where the ASTAT
    /// written decides it the other way, else ASTAT's (the board,
    /// 2026-12-12; insn_fuzz seed 777858).
    #[test]
    fn a_carry_in_after_a_stale_condition_takes_the_compute_s_ac() {
        let r3 = |a0: u32, w: &str, mid: &str| {
            let m = run(&[&format!("R1 = 0x{:X}", if a0 == 0 { 8 } else { 0 }), &format!("R2 = 0x{a0:X}"), "ASTATX = R2", "NOP", "NOP", "R8 = 0",
                          "R9 = 5", "R10 = 0xFFFFFFFE", "R12 = 0x10", "R15 = 0x20", w, mid, "IF GE R3 = R12 + R15 + CI"]);
            m.rf(3)
        };
        for w in ["BIT SET ASTATX 0x8", "ASTATX = R1"] {
            assert_eq!(r3(0, w, "IF NOT AC R13 = -R8"), 0x31, "{w}");
            assert_eq!(r3(0, w, "IF AC R2 = R9 + R10"), 0x31, "{w}");
        }
        assert_eq!(r3(0, "BIT CLR ASTATX 0x8", "IF NOT AC R2 = R9 + R10"), 0x31);
        assert_eq!(r3(0, "BIT CLR ASTATX 0x8", "IF AC R13 = -R8"), 0x30);
        assert_eq!(r3(8, "BIT CLR ASTATX 0x8", "IF AC R13 = R8"), 0x30);
    }

    /// The ALUSAT a branch's LT takes from the flags' compute lasts six
    /// cycles by the board's clock, a PM access's miss counted (the board,
    /// 2026-12-12; insn_fuzz seed 2113197189).
    #[test]
    fn a_branch_s_alusat_window_counts_a_pm_access_s_miss() {
        let jumped = |mid: &str| {
            let m = run(&["R3 = 0x2C2000", "I8 = R3", "M9 = 0", "R10 = 0x9858EC7B", "R15 = 0x35822C94", "R5 = 0", "BIT SET MODE1 0x2000", "NOP",
                          "NOP", "NOP", "BIT CLR MODE1 0x2000", "R4 = R10 - R15", mid, "IF GE JUMP (PC, 2)", "R5 = 1", "NOP"]);
            m.rf(5) == 0
        };
        assert!(!jumped("NOP"));
        assert!(jumped("PX1 = PM(I8, M9)"));
    }

    /// A Type 5b swap's compute is the instruction's compute: RSQRTS
    /// there sees an ASTAT written just before (the board, 2026-12-12;
    /// insn_fuzz seed 320073209).
    #[test]
    fn a_swap_s_compute_sees_an_astat_write_as_its_opcode_has_it() {
        for w in ["ASTATX = R0", "BIT SET ASTATX 0x1000"] {
            let m = run(&["R0 = 0x1000", "R6 = 0x66", "R8 = 0x3F800000", "R1 = 0x33", "S3 = R1", w, "IF SZ F15 = RSQRTS F8, R6 <-> S3"]);
            assert_eq!(m.rf(6), 0x33, "{w}");
            let m = run(&["R0 = 0x1000", "R6 = 0x66", "R1 = 0x33", "S3 = R1", w, "IF SZ R5 = R5 + 1, R6 <-> S3"]);
            assert_eq!(m.rf(6), 0x66, "{w}");
        }
    }

    /// After a float compute a stale condition skipped, an EXP (EX)
    /// takes the AV it would have left only where it writes F0; into
    /// another register ASTAT's (the board, 2026-12-12; insn_fuzz seeds
    /// 2113190113 and 2113197248).
    #[test]
    fn exp_ex_after_a_skipped_float_compute_by_its_register() {
        let r2 = |mid: &str| {
            run(&["R1 = 2", "ASTATX = R1", "NOP", "NOP", "R10 = -1", "R6 = 0x6B5A03C6", "R7 = 0x28575772", "BIT SET ASTATX 0x80", mid,
                  "R2 = EXP R7 (EX)"])
                .rf(2)
        };
        for (mid, av) in [("IF MV F0 = ABS F6", false), ("IF MV F0 = F6 + F6", false), ("IF MV F4 = ABS F6", true), ("IF MV F1 = RECIPS F10", true),
                          ("IF MV F4 = PASS F6", true)] {
            assert_eq!(r2(mid), if av { 1 } else { u32::MAX }, "{mid}");
        }
    }
}
