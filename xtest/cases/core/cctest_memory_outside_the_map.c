// SPDX-License-Identifier: GPL-3.0
// cctest_memory_outside_the_map.c --- loads and stores where the part has no memory
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0x56 */
/* @sim_err 14 */
/* @parts ADSP-21565 */

/* On the part a load from an address with no memory behind it gives 0 and
 * a store there is lost, with no fault: normal word 0x120DC3D0 (DMC0's
 * window; the part has no DMC) and byte 0x20200000, past the boot ROM.
 * Normal word 0x08000100 is the L2 word at byte 0x20000400.  L1 blocks 2
 * and 3 repeat every 128 KB to the end of their windows.  Block 0's
 * window has no memory past its 192 KB: a store at byte 0x270000 is lost
 * (and a load there gives whatever the program left elsewhere, which no
 * check can rely on), so it leaves block 0's own words as they were.
 * selsim stopped on all of them.  Each bit of the answer is one check
 * passing; the host has no such addresses and answers the same. */

#include <stdint.h>

#ifdef __SELACHE__
static uint32_t load(uint32_t a)
{
   uint32_t v;
   asm volatile("R8 = I4; I4 = %1; NOP; NOP; NOP; NOP; %0 = DM(0x0, I4); I4 = R8;" : "=r"(v) : "r"(a) : "R8", "memory");
   return v;
}

static void store(uint32_t a, uint32_t v)
{
   asm volatile("R8 = I4; I4 = %0; NOP; NOP; NOP; NOP; DM(0x0, I4) = %1; I4 = R8;" : : "r"(a), "r"(v) : "R8", "memory");
}
#endif

int test_main(void)
{
#ifdef __SELACHE__
   int r = load(0x120DC3D0U) == 0;
   store(0x20200000U, 0x12345678U);
   r |= (load(0x20200000U) == 0) << 1;
   r |= (load(0x08000100U) == load(0x20000400U)) << 2;
   r |= (load(0x00360010U) == load(0x00300010U)) << 3;
   r |= (load(0x003A0010U) == load(0x00380010U)) << 4;
   const uint32_t kept = load(0x00250000U);
   store(0x00270000U, ~kept);
   r |= (load(0x00250000U) == kept) << 5;
   return r;
#else
   return 0x3f;
#endif
}
