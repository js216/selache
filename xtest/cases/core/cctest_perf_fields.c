// SPDX-License-Identifier: GPL-3.0
// cctest_perf_fields.c --- cctest case perf_fields
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x21698ec4 */
/* @exp_ticks 0x1692 */
/* @sim_err 463 */
/* @max_ticks 55452 */
/* @slow_without field_offsets,graph,index_reuse,remove_dead */
/* @also_off address_regs */

// Settings read field by field from a structure passed by address, as a
// driver reads its arguments, once per call.

#include <stdint.h>

struct args {
   uint32_t base, len, at, step, count, gain, shift, mask;
};

static uint32_t apply(const struct args *a, uint32_t x)
{
   uint32_t v = (x - a->base) & (a->len - 1U);
   v = (v + a->at * a->step) & a->mask;
   v = (v * a->gain) >> a->shift;
   return v + a->count;
}

#pragma section("seg_l1_block2_bss")
static struct args set[4];

int test_main(void)
{
   for (unsigned k = 0U; k < 4U; k++) {
      set[k].base = k * 3U;
      set[k].len = 64U << k;
      set[k].at = k + 1U;
      set[k].step = 7U - k;
      set[k].count = k * 11U;
      set[k].gain = 3U + k;
      set[k].shift = k;
      set[k].mask = 0xFFFU;
   }
   uint32_t sum = 0U;
   for (uint32_t i = 0U; i < 2000U; i++)
      sum = (sum * 3U) ^ apply(&set[i & 3U], i * 2654435761U);
   return (int)sum;
}
