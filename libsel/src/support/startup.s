// SPDX-License-Identifier: MIT
// startup.s --- SHARC+ reset vector, IVT, and C runtime bring-up
// Copyright (c) 2026 Jakob Kastelic

// The boot ROM loads the boot stream and then jumps to the address in
// RCU0_SVECT0, which it sets from the first block's target address
// (Hardware Reference, boot chapter: Default Entry Point, Single Core
// Images); selload gives that block `start`'s address, and at `start`
// RCU0_SVECT0 reads it (on the board, 2026-12-07).  This file's table is
// the IVT once `start` sets SYSCTL.IIVT, at L1 PM 0x90000 (Programming
// Reference, Internal Interrupt Vector Table Location, Table 4-47, and
// CMMR_SYSCTL); slot 0 is the emulator interrupt, slot 1 (offset 0x04)
// reset (Table 4-46, Interrupt Priority and Vectors), which lands on
// `start` too.

// SHARC+ core MMRs and MODE1 bits (Programming Reference: REGF_MODE1,
// REGF_MODE2, SHBTB_CFG, CMMR_SYSCTL register descriptions).
#define REG_SHBTB_CFG    0x00031400
#define BITP_SHBTB_CFG_DIS 0
#define BIT_MODE1_NESTM  0x00000800
#define BIT_MODE1_PEYEN  0x00200000
#define BIT_MODE1_RND32  0x00010000
#define BIT_MODE1_CBUFEN 0x01000000
#define BIT_MODE2_CADIS  0x00000010
#define REG_SYSCTL       0x00030024
#define BITP_SYSCTL_IIVT 2
#define BITP_SYSCTL_IPORT_PF 13

// ============================================================
// Interrupt Vector Table (Programming Reference, Table 4-46)
// ============================================================
// Each IVT slot holds 4 NW (48-bit) instructions = 24 bytes.
// Slots 2 to 31 trap (below).

.SECTION/CODE/NW/DOUBLEANY iv_code;

.EXTERN start;

___interrupt_table:

// slot 0 (0x00): emulator interrupt --- unused
   NOP; NOP; NOP; NOP;

// slot 1 (0x04): reset --- absolute jump to start. NOP delay slot
// then JUMP, then NOPs to fill the 4-instruction slot.
   NOP;
   JUMP start;
   NOP;
   NOP;

// At `start` PARI, ILOPI, CB7I, IICDI, SOVFI and ILADI are unmasked with
// interrupts on, and the boot ROM's own vector table is in use: on the
// board (2026-12-07) IMASK reads 0x1FB, MODE1 0x38001000 (IRPTEN and the
// three parity error enables) and SYSCTL 0 (IIVT clear).  The SEC's fault
// output is on (SEC0_GCTL 0x1, SEC0_FCTL 0x91: EN, FOEN, FIEN) with
// source 32, SOFT3_INT, a fault source (SEC0_SCTL 0x6: SEN, FEN).  A core
// exception taken through the ROM's table ends the run on ~SYS_FAULT and
// prints nothing: on the board `I4 = MODIFY(I4, 2) (SW)` with I4
// 0x1FFFCB52 (ILADI) does, and with this file's table prints its trap line.
// `start` sets IIVT, and every slot here past reset reports its number
// and the fault state on UART0 and stops (__sel_trap below), so a program
// that takes one says why.
   R0 = 2; JUMP __sel_trap; NOP; NOP;  // 0x08 reserved
   R0 = 3; JUMP __sel_trap; NOP; NOP;  // 0x0c PARI, L1 parity
   R0 = 4; JUMP __sel_trap; NOP; NOP;  // 0x10 ILOPI, illegal opcode
   R0 = 5; JUMP __sel_trap; NOP; NOP;  // 0x14 CB7I
   R0 = 6; JUMP __sel_trap; NOP; NOP;  // 0x18 IICDI
   R0 = 7; JUMP __sel_trap; NOP; NOP;  // 0x1c SOVFI
   R0 = 8; JUMP __sel_trap; NOP; NOP;  // 0x20 ILADI, illegal address space
   R0 = 9; JUMP __sel_trap; NOP; NOP;  // 0x24
   R0 = 10; JUMP __sel_trap; NOP; NOP;  // 0x28
   R0 = 11; JUMP __sel_trap; NOP; NOP;  // 0x2c
   R0 = 12; JUMP __sel_trap; NOP; NOP;  // 0x30
   R0 = 13; JUMP __sel_trap; NOP; NOP;  // 0x34
   R0 = 14; JUMP __sel_trap; NOP; NOP;  // 0x38
   R0 = 15; JUMP __sel_trap; NOP; NOP;  // 0x3c SECI
   R0 = 16; JUMP __sel_trap; NOP; NOP;  // 0x40
   R0 = 17; JUMP __sel_trap; NOP; NOP;  // 0x44
   R0 = 18; JUMP __sel_trap; NOP; NOP;  // 0x48
   R0 = 19; JUMP __sel_trap; NOP; NOP;  // 0x4c
   R0 = 20; JUMP __sel_trap; NOP; NOP;  // 0x50 RINSEQI
   R0 = 21; JUMP __sel_trap; NOP; NOP;  // 0x54
   R0 = 22; JUMP __sel_trap; NOP; NOP;  // 0x58
   R0 = 23; JUMP __sel_trap; NOP; NOP;  // 0x5c
   R0 = 24; JUMP __sel_trap; NOP; NOP;  // 0x60
   R0 = 25; JUMP __sel_trap; NOP; NOP;  // 0x64
   R0 = 26; JUMP __sel_trap; NOP; NOP;  // 0x68
   R0 = 27; JUMP __sel_trap; NOP; NOP;  // 0x6c
   R0 = 28; JUMP __sel_trap; NOP; NOP;  // 0x70
   R0 = 29; JUMP __sel_trap; NOP; NOP;  // 0x74
   R0 = 30; JUMP __sel_trap; NOP; NOP;  // 0x78
   R0 = 31; JUMP __sel_trap; NOP; NOP;  // 0x7c
.___interrupt_table.end:

// ============================================================
// Reset entry: bring the core into a usable state
// ============================================================

.SECTION/CODE/DOUBLEANY seg_l1_block0_pmco;

.EXTERN main.;
.EXTERN ldf_stack_space, ldf_stack_length;  // defined by link.ldf

.GLOBAL start;
start:
      // Disable the SHARC+ branch target buffer (BTB): its
      // predictions are of code that may since have been loaded over.
      // At `start` SHBTB_CFG reads 0x9, DIS and SRETDIS (on the board,
      // 2026-12-07; the Hardware Reference's Core Start-up has the boot
      // ROM disable the BTB's software return), so this only makes sure.
      // After a write to SHBTB_CFG at least twelve 48-bit instructions
      // must come without a change of flow (Programming Reference,
      // BTB Registers, the warning under it).  The first four
      // keep the core's cycle count, EMUCLK2:EMUCLK, which no reset
      // clears, as the program's start in __sel_start_cycles.
      R0 = DM(REG_SHBTB_CFG);
      R0 = BSET R0 BY BITP_SHBTB_CFG_DIS;
      DM(REG_SHBTB_CFG) = R0;
      .NOCOMPRESS;
      R1 = EMUCLK2; R0 = EMUCLK;
      DM(__sel_start_cycles. + 4) = R1; DM(__sel_start_cycles.) = R0;
      // Vectors from this file's table, not the boot ROM's: in place of
      // three of the NOPs, so that no code moves.
      // IPORT's prefetch buffer on (CMMR_SYSCTL.IPORT_PFB_EN, bit 13; off
      // at `start`, SYSCTL reads 0 on the board 2026-12-07): code in L2
      // runs up to twice as fast with it
      // (cctest_libctest_printf_fmt_g_round 7224 -> 4201 ticks).
      R0 = DM(REG_SYSCTL); R0 = BSET R0 BY BITP_SYSCTL_IIVT; R0 = BSET R0 BY BITP_SYSCTL_IPORT_PF; DM(REG_SYSCTL) = R0;
      NOP; NOP; NOP; NOP; NOP;
      .COMPRESS;

      // The registers the boot ROM leaves as the program before left
      // them, so that a program that reads one before it writes it (code
      // another compiler made does) reads 0, here and in selsim: R0-R15
      // and S0-S15, MRF and MRB in both elements, PX, USTAT1-4, ASTATx
      // and ASTATy (on the board, 2026-12-18: R6 0x2C2150 at `start` on
      // one boot, 0x2C2248 on the next, 0x26EF4F in another program, and
      // S0-S15, MR0B-MR2B, PX and ASTATx not 0).  In SIMD an immediate
      // writes both elements' registers.
      BIT SET MODE1 BIT_MODE1_PEYEN;
      NOP; NOP;
      R0 = 0; R1 = 0; R2 = 0; R3 = 0;
      R4 = 0; R5 = 0; R6 = 0; R7 = 0;
      R8 = 0; R9 = 0; R10 = 0; R11 = 0;
      R12 = 0; R13 = 0; R14 = 0; R15 = 0;
      MRF = 0; MRB = 0;
      BIT CLR MODE1 BIT_MODE1_PEYEN;
      NOP; NOP;
      PX1 = 0; PX2 = 0;
      USTAT1 = 0; USTAT2 = 0; USTAT3 = 0; USTAT4 = 0;
      ASTATX = 0; ASTATY = 0;

      // M-register defaults the C calling convention expects. M14=+1 is load-bearing: it compensates the -1
      // baked into the return PC pushed by `cjump x. (db)`, so
      // the callee's `jump (m14, i12)` lands on the right insn.
      M5  =  0;  M6  = +1;  M7  = -1;
      M13 =  0;  M14 = +1;  M15 = -1;

      // Zero every L register except L6/L7 (the stack length,
      // set below). C code expects the stack DAG to be a circular
      // buffer; non-zero L on any other DAG would also turn it
      // into a circular buffer, so we zero the rest.
      L0 = 0;  L1 = 0;  L2  = 0; L3  = 0;
      L4 = 0;  L5 = 0;
      L8 = 0;  L9 = 0;  L10 = 0; L11 = 0;
      L12 = 0; L13 = 0; L14 = 0; L15 = 0;

      // Stack pointer (I7) and frame pointer (I6), byte addresses from
      // link.ldf.  A push writes at I7 and then moves it, so both start
      // at the reserve's last double word: the reserve ends where L1
      // block 0 does.  L counts words in byte space (on the board,
      // 2026-10-23), so the circular buffer is the reserve.
      L7 = 0;
      B7 = ldf_stack_space;
      I7 = ldf_stack_space + ldf_stack_length;
      I7 = MODIFY(I7, -2) (NW);
      R0 = ldf_stack_length;
      R0 = LSHIFT R0 BY -2;
      L7 = R0;
      B6 = B7;  I6 = I7;  L6 = L7;

      // MODE1: enable circular buffer addressing (CBUFEN), the
      // 32-bit floating-point rounding boundary (RND32), and
      // nested interrupt mode (NESTM). These match the state
      // compiled C expects.
      BIT SET MODE1 (BIT_MODE1_CBUFEN | BIT_MODE1_RND32 | BIT_MODE1_NESTM);
      NOP; NOP; NOP; NOP; NOP; NOP; NOP; NOP;
      NOP; NOP; NOP;

      // The instruction-conflict cache, which supplies the instruction
      // whose fetch an access to data over the PM bus displaces, is
      // disabled at `start`: MODE2 reads 0x42000010, CADIS (bit 4) set (on
      // the board, 2026-12-07), where its reset value is 0 (Programming
      // Reference, REGF_MODE2), and with it disabled every instruction that
      // reads data over the PM bus takes an extra cycle.  Invalidated,
      // then enabled; no PM data access may follow a cache enable
      // directly (PRM, Cache Restrictions).
      BIT SET MODE2 BIT_MODE2_CADIS;
      FLUSH CACHE;
      BIT CLR MODE2 BIT_MODE2_CADIS;
      NOP;

      // argc = 0, argv = NULL for main().
      R4 = 0;
      R8 = 0;

      // Call main(). The two delay-slot pushes match every other
      // C call: a NULL frame-pointer sentinel for stack-unwind
      // termination and the return PC (with the -1 mode-bit twiddle
      // so M14 = +1 lands us back here).
      JUMP main. (DB);
         DM(I7, M7) = 0;
         DM(I7, M7) = .halt-1;

.halt:
      IDLE;
      JUMP .halt;

.start.end:

// A vector taken: "trap" and, in hex, the vector's number (R0), the PC
// stack's top, STKYx, IRPTL, SEC0_FSTAT and SEC0_FSID on UART0; then,
// once the line is out and a little after, SEC source 32 raised, a fault
// source at `start` (above), so that ~SYS_FAULT ends the run as an
// exception through the ROM's table does; then IDLE for good.  No stack, no call: I13 and I14 carry the returns.  In
// block 3 after everything else, so that nothing placed by heat moves.
#define REG_UART0_STAT  0x31003008
#define REG_UART0_THR   0x31003024
#define REG_SEC0_FSTAT  0x31089014
#define REG_SEC0_FSID   0x31089018
#define REG_SEC0_RAISE  0x31089008

.SECTION/SW seg_l1_block3_swco;
.GLOBAL __sel_trap;
__sel_trap:
      M13 = 0;
      R4 = PCSTK; R5 = STKYX; R6 = IRPTL;
      R7 = DM(REG_SEC0_FSTAT); R8 = DM(REG_SEC0_FSID);
      R12 = 13; I13 = .sel_trap_lf; JUMP .sel_putc;
.sel_trap_lf:
      R12 = 10; I13 = .sel_trap_word; JUMP .sel_putc;
.sel_trap_word:
      R3 = 0x70617274;
      R13 = 4;
.sel_trap_ch:
      R12 = 0xFF; R12 = R3 AND R12; R3 = LSHIFT R3 BY -8;
      I13 = .sel_trap_ch1; JUMP .sel_putc;
.sel_trap_ch1:
      R13 = R13 - 1;
      IF NE JUMP .sel_trap_ch;
      R1 = R0; I14 = .sel_trap_w4; JUMP .sel_hex;
.sel_trap_w4:
      R1 = R4; I14 = .sel_trap_w5; JUMP .sel_hex;
.sel_trap_w5:
      R1 = R5; I14 = .sel_trap_w6; JUMP .sel_hex;
.sel_trap_w6:
      R1 = R6; I14 = .sel_trap_w7; JUMP .sel_hex;
.sel_trap_w7:
      R1 = R7; I14 = .sel_trap_w8; JUMP .sel_hex;
.sel_trap_w8:
      R1 = R8; I14 = .sel_trap_cr; JUMP .sel_hex;
.sel_trap_cr:
      R12 = 13; I13 = .sel_trap_nl; JUMP .sel_putc;
.sel_trap_nl:
      R12 = 10; I13 = .sel_trap_out; JUMP .sel_putc;
.sel_trap_out:
      R15 = DM(REG_UART0_STAT); R14 = 0x80; R15 = R15 AND R14;
      IF EQ JUMP .sel_trap_out;
      R13 = 0x100000;
.sel_trap_wait:
      R13 = R13 - 1;
      IF NE JUMP .sel_trap_wait;
      R13 = 32;
      DM(REG_SEC0_RAISE) = R13;
.sel_trap_idle:
      IDLE;
      JUMP .sel_trap_idle;

// A space and R1 in eight hex digits; returns through I14.
.sel_hex:
      R12 = 32; I13 = .sel_hex_go; JUMP .sel_putc;
.sel_hex_go:
      R10 = 8; R11 = 10; R9 = 39; R2 = 48;
.sel_hex_digit:
      R12 = LSHIFT R1 BY -28; R1 = LSHIFT R1 BY 4;
      COMP (R12, R11);
      IF GE R12 = R12 + R9;
      R12 = R12 + R2;
      I13 = .sel_hex_next; JUMP .sel_putc;
.sel_hex_next:
      R10 = R10 - 1;
      IF NE JUMP .sel_hex_digit;
      JUMP (M13, I14);

// R12 to UART0 once its transmit register is free; returns through I13.
.sel_putc:
      R15 = DM(REG_UART0_STAT); R14 = 0x20; R15 = R15 AND R14;
      IF EQ JUMP .sel_putc;
      DM(REG_UART0_THR) = R12;
      JUMP (M13, I13);
.__sel_trap.end:

// The core cycle count at start, low word first; last in block 3, so that
// nothing placed by heat moves for it.
.SECTION/DOUBLE32 seg_l1_block3_late;
.GLOBAL __sel_start_cycles.;
.VAR __sel_start_cycles. = 0x00000000;
.VAR = 0x00000000;
.ENDSEG;
