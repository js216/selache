// SPDX-License-Identifier: GPL-3.0
// cctest_perf_fixed_base.c --- cctest case perf_fixed_base
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x71d45ce8 */
/* @exp_ticks 0x17331 */
/* @sim_err 15204 */
/* @max_ticks 905736 */
/* @slow_without fixed_bases */
/* @also_off address_regs */

// Twelve running figures of a struct passed by pointer, each updated in a
// loop: each field's address is the argument plus a constant, hoisted out
// of the loop, and folded back into the loop's accesses.

#include <stdint.h>

struct figures {
   uint32_t a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11;
};

static void gather(struct figures *s, const uint32_t *x, uint32_t n)
{
   for (uint32_t i = 0U; i < n; i++) {
      const uint32_t v = x[i];

      s->a0 += v;
      s->a1 ^= v;
      s->a2 += v >> 1;
      s->a3 -= v;
      s->a4 += v & 15U;
      s->a5 ^= v << 2;
      s->a6 += v >> 3;
      s->a7 -= v & 7U;
      s->a8 += v ^ 85U;
      s->a9 ^= v >> 2;
      s->a10 += v & 255U;
      s->a11 -= v >> 4;
   }
}

#pragma section("seg_l1_block3_bss")
static uint32_t xs[512];
static struct figures fig;

int test_main(void)
{
   for (uint32_t k = 0U; k < 512U; k++)
      xs[k] = (k * 2654435761U) >> 8;
   for (uint32_t r = 0U; r < 40U; r++)
      gather(&fig, xs, 512U);
   return (int)(fig.a0 ^ fig.a1 ^ fig.a2 ^ fig.a3 ^ fig.a4 ^ fig.a5 ^ fig.a6 ^ fig.a7 ^ fig.a8 ^ fig.a9 ^
          fig.a10 ^ fig.a11);
}
