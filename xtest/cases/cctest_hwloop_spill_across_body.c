// SPDX-License-Identifier: GPL-3.0
// cctest_hwloop_spill_across_body.c --- cctest case hwloop_spill_across_body
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffffffff */
/* @exp_ticks 0x30 */
/* @sim_err 6.15 */

/* A 64-bit parameter past the three argument registers arrives half in R12
   and half on the caller's stack, so both halves are live across the counted
   loop in the body.  The loop becomes a hardware loop, whose back edge is not
   a branch in the instruction stream; an allocator that carries its register
   map into the body can place the spill of those halves inside it, where the
   store re-runs each iteration over a register the body has already reused.
   g_980 then ends as 0x0000000300000000 instead of all ones.  */
#include <stdint.h>

static uint64_t g_980 = 0UL;
static uint64_t *g_1969 = &g_980;
static int32_t g_7 = 0xADAE8C9FL;

static uint64_t func_12(const int32_t *p_13, int32_t *p_14, uint64_t p_15,
                        int32_t *const p_16)
{
   int16_t l_3982[5];
   int i;
   for (i = 0; i < 5; i++)
      l_3982[i] = 0L;
   return p_15;
}

int test_main(void)
{
   (*g_1969) |= func_12(&g_7, (void *)0, 18446744073709551615UL, &g_7);
   return (int)(g_980 & 0xFFFFFFFFULL);
}
