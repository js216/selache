// SPDX-License-Identifier: GPL-3.0
// cctest_loop_count_past_16_bits.c --- a pipelined loop of 140000 passes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xba9091d0 */
/* @exp_ticks 0x48a3d */
/* @sim_err 308044 */

/* LCNTR takes a count of 16 bits from the instruction.  A known count
   past that, unrolled by two or not, was cut to its low half, and the
   kernel ran 4463 passes of 69999. */

#include <stdint.h>
static uint32_t big[140000];
__attribute__((noinline)) static uint32_t dot(const uint32_t *a, const uint32_t *b)
{
   uint32_t s = 0U;
   for (uint32_t i = 0U; i < 140000U; i++)
      s += a[i] * b[i];
   return s;
}
int test_main(void)
{
   for (uint32_t i = 0U; i < 140000U; i++) big[i] = i * 2654435761U;
   return (int)dot(big, big);
}
