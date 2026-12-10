/* SPDX-License-Identifier: MIT */
/* sel2156x.h --- ADSP-2156x memory-mapped registers */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_SEL2156X_H
#define LIBSEL_SEL2156X_H

#include <stdint.h>

/* Written from the ADSP-2156x SHARC+ Processor Hardware Reference (HRM):
   a register is MMR_ and its name there, a field the register's name
   without the unit number and the field's, _POS for where a field of
   several bits starts.  Each is read or written through MMR32. */
#define MMR32(addr) (*(volatile uint32_t *)(addr))

/* Clock generation unit (HRM 2-18, 2-22).  The boot ROM restores what it
   touched, so these are read rather than assumed. */
#define MMR_CGU0_CTL 0x3108D000U
#define MMR_CGU0_DIV 0x3108D00CU

#define CGU_CTL_DF(v) ((v) & 1U)
#define CGU_CTL_MSEL(v) (((v) >> 8U) & 0x3FU)
#define CGU_DIV_CSEL(v) ((v) & 0x1FU)
#define CGU_DIV_S0SEL(v) (((v) >> 5U) & 0x7U)
#define CGU_DIV_SYSSEL(v) (((v) >> 8U) & 0x1FU)

/* PORTA pin multiplexing and GPIO (HRM 12-41, 12-61). */
#define MMR_PORTA_FER 0x31004000U
#define MMR_PORTA_FER_CLR 0x31004008U
#define MMR_PORTA_DATA 0x3100400CU
#define MMR_PORTA_DIR_CLR 0x31004020U
#define MMR_PORTA_INEN_SET 0x31004028U
#define MMR_PORTA_MUX 0x31004030U

/* UART0 is PA6 (TX) and PA7 (RX), alternate function b, multiplexer
   value 1 (HRM 12-61). */
#define PA_UART0_TX (1U << 6U)
#define PA_UART0_RX (1U << 7U)
#define PA_UART0_TX_MUX_POS 12U
#define PA_UART0_RX_MUX_POS 14U

/* UART0 (HRM 17-25 to 17-50). */
#define MMR_UART0_CTL 0x31003004U
#define MMR_UART0_STAT 0x31003008U
#define MMR_UART0_CLK 0x31003010U
#define MMR_UART0_IMSK_SET 0x31003018U
#define MMR_UART0_IMSK_CLR 0x3100301CU
#define MMR_UART0_RBR 0x31003020U
#define MMR_UART0_THR 0x31003024U

/* UART_CTL (HRM 17-27 to 17-31): enable, UART mode, eight data bits, one
   stop bit, no parity. */
#define UART_CTL_EN (1U << 0U)
#define UART_CTL_MOD_UART (0U << 4U)
#define UART_CTL_WLS_8 (3U << 8U)
#define UART_CTL_STB_1 (0U << 12U)
#define UART_CTL_PEN_OFF (0U << 14U)

/* UART_STAT (HRM 17-44) and the interrupt mask. */
#define UART_STAT_DR (1U << 0U)
#define UART_STAT_THRE (1U << 5U)
#define UART_STAT_TEMT (1U << 7U)
#define UART_IMSK_ERBFI (1U << 0U)
#define UART_IMSK_ETBEI (1U << 1U)

/* Overrun, parity, framing and break: sticky, and cleared by writing 1. */
#define UART_STAT_ERRORS 0x0000001EU

/* UART_CLK (HRM 17-25). */
#define UART_CLK_EDBO 0x80000000U
#define UART_CLK_DIV 0x0000FFFFU

/* Digital audio interface routing (HRM 22).  Clock and frame sync fields
   are five bits wide, data and pin enable fields six, pin assignment
   fields seven. */
#define MMR_DAI0_CLK0 0x310C90C0U
#define MMR_DAI0_DAT0 0x310C9100U
#define MMR_DAI0_DAT1 0x310C9104U
#define MMR_DAI0_FS0 0x310C9140U
#define MMR_DAI0_PBEN0 0x310C91E0U
#define MMR_DAI0_PBEN1 0x310C91E4U
#define MMR_DAI0_PBEN3 0x310C91ECU

#define MMR_DAI1_CLK0 0x310CA0C0U
#define MMR_DAI1_FS0 0x310CA140U
#define MMR_DAI1_PIN0 0x310CA180U
#define MMR_DAI1_PIN1 0x310CA184U
#define MMR_DAI1_PIN2 0x310CA188U
#define MMR_DAI1_PIN4 0x310CA190U
#define MMR_DAI1_PBEN0 0x310CA1E0U
#define MMR_DAI1_PBEN1 0x310CA1E4U
#define MMR_DAI1_PBEN3 0x310CA1ECU

/* The SPORT enables grouped (HRM 22-77, 23-44).  Bits 4 to 11 select the
   two halves of SPORT0 and SPORT1, both channels each; bit 0 then starts
   every selected half on the same frame sync instead of each on the sync
   after its own enable. */
#define MMR_DAI0_GBL_SP_EN 0x310C92E8U
#define DAI_GBL_SP_EN_SP0_SP1 0x00000FF0U
#define DAI_GBL_SP_EN_GO 0x00000001U

/* The input buffers of every DAI pad are off at reset: the register reads
   0, and 0 disables a pad's input buffer (HRM 12-113).  Nothing reaches
   the DAI until these are set, not even the pin status register. */
#define MMR_PADS0_DAI0_IE 0x31004460U
#define MMR_PADS0_DAI1_IE 0x31004464U
#define PADS_DAI_IE_ALL 0x000FFFFFU

/* Groups A, B and C name pin buffer n by the code n - 1 (HRM Table
   22-10). */
#define DAI_SRC_PB(n) ((n) - 1U)

/* Group D pin assignment and group F pin enable sources (HRM Tables
   22-13, 22-15). */
#define DAI_SRC_SPT4_AD0 0x14U
#define DAI_SRC_SPT4_AD1 0x15U
#define DAI_SRC_SPT4_BD0 0x16U
#define DAI_SRC_SPT4_BD1 0x17U
#define DAI_SRC_SPT5_AD0 0x18U
#define DAI_SRC_SPT5_AD1 0x19U
#define DAI_SRC_SPT5_BD0 0x1AU
#define DAI_SRC_SPT5_BD1 0x1BU
#define DAI_SRC_SPT4_ACLK 0x20U
#define DAI_SRC_SPT5_ACLK 0x22U
#define DAI_SRC_SPT5_BCLK 0x23U
#define DAI_SRC_SPT4_AFS 0x26U
#define DAI_SRC_SPT5_AFS 0x28U
#define DAI_SRC_SPT5_BFS 0x29U
#define DAI_SRC_LOW 0x00U
#define DAI_SRC_HIGH 0x01U

/* Half A of SPORT4's generated clock and frame sync as group A and group
   C sources, for the other halves to share. */
#define DAI_SRC_SPT4_ACLK_GA 0x14U
#define DAI_SRC_SPT4_AFS_GC 0x14U

/* SPORTn_CTL_A is 0x31002000 + n * 0x100, and half B is 0x80 above half
   A (HRM 23-25, Table 23-25); h is 0 for half A, 1 for half B. */
#define MMR_SPORT_CTL(n, h) (0x31002000U + ((n) * 0x100U) + ((h) * 0x80U))
#define MMR_SPORT_DIV(n, h) (MMR_SPORT_CTL(n, h) + 0x04U)
#define MMR_SPORT_ERR(n, h) (MMR_SPORT_CTL(n, h) + 0x20U)

#define SPORT_CTL_SPENPRI (1U << 0U)
#define SPORT_CTL_SLEN_POS 4U
#define SPORT_CTL_ICLK (1U << 10U)
#define SPORT_CTL_CKRE (1U << 12U)
#define SPORT_CTL_FSR (1U << 13U)
#define SPORT_CTL_IFS (1U << 14U)
#define SPORT_CTL_FSED (1U << 19U)
#define SPORT_CTL_SPENSEC (1U << 24U)
#define SPORT_CTL_SPTRAN (1U << 25U)

/* The system protection unit's SPU0_SECUREPn (HRM 32, Table 32-11).  MSEC
   makes peripheral n a secure requester: the core's L1 slave port takes
   only secure transactions, and a receive DMA into L1 that is not one
   stops with a memory access error (DMA_STAT.ERRC 3). */
#define MMR_SPU0_SECUREP(n) (0x3108BA00U + ((n) * 4U))
#define MMR_SPU0_SECURECHK 0x3108B84CU
#define SPU_SECUREP_MSEC (1U << 1U)
#define SPU_PERIPH_SPORT0A 49U
#define SPU_PERIPH_SPORT2A 53U

/* DMA channels (HRM 27): DMA0 to DMA3 serve SPORT0 and SPORT1, DMA10 to
   DMA13 SPORT4 and SPORT5, the two groups in separate blocks (Table 27-2);
   DMA20 and DMA21 serve UART0's transmit and receive (Tables A-31, A-32).
   A channel's registers are at these offsets from its base. */
#define MMR_DMA_RX(i) (0x31022000U + ((i) * 0x80U))
#define MMR_DMA_TX(i) (0x31023000U + ((i) * 0x80U))
#define MMR_DMA_UART0_TX 0x31026080U
#define MMR_DMA_UART0_RX 0x31026000U

#define DMA_ADDRSTART 0x04U
#define DMA_CFG 0x08U
#define DMA_XCNT 0x0CU
#define DMA_XMOD 0x10U
#define DMA_YCNT 0x14U
#define DMA_YMOD 0x18U
#define DMA_ADDR_CUR 0x2CU
#define DMA_STAT 0x30U

#define DMA_STAT_IRQDONE (1U << 0U)
#define DMA_CFG_EN (1U << 0U)
#define DMA_CFG_WNR (1U << 1U)
#define DMA_CFG_SYNC (1U << 2U)
#define DMA_CFG_PSIZE_POS 4U
#define DMA_CFG_MSIZE_POS 8U
#define DMA_CFG_FLOW_POS 12U
#define DMA_CFG_INT_POS 20U
#define DMA_CFG_TWOD (1U << 26U)
#define DMA_SIZE_1BYTE 0U
#define DMA_SIZE_4BYTES 2U
#define DMA_FLOW_STOP 0U
#define DMA_FLOW_AUTO 1U
#define DMA_INT_XCNT 1U

/* Words to read a receive ring behind DMA_ADDR_CUR.  The address leads
   the writes still in the channel's FIFO and the memory pipeline, and a
   stalled channel does not advance it, so the lead is a count of writes,
   not a time (HRM 27-39).  The HRM gives no FIFO depth for the SPORT
   channels (4 for the UART's); 64 words is well past any FIFO and
   pipeline it describes. */
#define DMA_HOLD_WORDS 64U

/* The FIR accelerator (HRM 38): addresses and fields from the register
   map and Tables 38-11 and 38-12. */
#define MMR_FIR0_CTL1 0x310C3000U
#define MMR_FIR0_DMASTAT 0x310C3004U
#define MMR_FIR0_CHNPTR 0x310C3070U
#define MMR_DPM0_PER_DIS0 0x31090070U
#define DPM_PER_DIS0_FIR0 (1U << 0U)

#define FIR_CTL1_EN (1U << 0U)
#define FIR_CTL1_CH_POS 1U
#define FIR_CTL1_BURSTEN (1U << 6U)
#define FIR_CTL1_DMAEN (1U << 8U)
#define FIR_CTL1_CAI (1U << 9U)
#define FIR_CTL1_FXD (1U << 12U)
#define FIR_CTL1_TC (1U << 13U)
#define FIR_CTL1_RND (1U << 14U)
#define FIR_CTL2_TAPLEN_POS 0U
#define FIR_CTL2_WINDOW_POS 14U
#define FIR_CTL2_RATIO_POS 25U
#define FIR_CTL2_SRCEN (1U << 29U)
#define FIR_CTL2_UPSAMP (1U << 30U)
#define FIR_DMASTAT_WDONE (1U << 5U)
#define FIR_DMASTAT_ACDONE (1U << 6U)

/* Chain pointer load, coefficient load, data preload, MAC in progress and
   write-back (HRM 38-36).  A done bit appears while the write-back is
   still running, so the results are not in memory until all of these are
   clear. */
#define FIR_DMASTAT_BUSY 0x0000001FU

/* The housekeeping ADC (HRM 30, A-49). */
#define MMR_HADC0_CTL 0x31016000U
#define MMR_HADC0_STAT 0x3101600CU

#define HADC_CTL_NRST (1U << 0U)
#define HADC_CTL_PD (1U << 1U)
#define HADC_CTL_ENLS (1U << 13U)
#define HADC_STAT_RDY (1U << 0U)

/* The thermal monitor (HRM 37, A-116).  TMU0_TEMP is the die's
   temperature in degrees Celsius, Q8.7. */
#define MMR_TMU0_CTL 0x31016800U
#define MMR_TMU0_TEMP 0x31016804U
#define MMR_TMU0_AVG 0x31016808U
#define MMR_TMU0_GAIN 0x31016824U
#define MMR_TMU0_OFFSET 0x3101682CU

#define TMU_CTL_TMPU (1U << 0U)
#define TMU_CTL_TMEN_FORCE (1U << 13U)
#define TMU_AVG_EN (1U << 0U)

#endif /* LIBSEL_SEL2156X_H */
