// SPDX-License-Identifier: GPL-3.0
// cctest_perf_bitfield_pack.c --- cctest case perf_bitfield_pack
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9d3b9400 */
/* @exp_ticks 0xd3f */
/* @sim_err 5.10 */
/* @max_ticks 29952 */
/* @slow_without dag_walks,fold_bitfields,fuse,graph,hoist,hwloops,index_walks,pass_elision */

// Two arrays of half-words packed into words, low and high halves.

#include <stdint.h>

static void pack16(uint32_t *d, const uint32_t *lo, const uint32_t *hi, unsigned n)
{
   for (unsigned k = 0U; k < n; k++)
      d[k] = (lo[k] & 0xFFFFU) | ((hi[k] & 0xFFFFU) << 16U);
}

#pragma section("seg_l1_block2_bss")
static uint32_t lo[256];
#pragma section("seg_l1_block3_bss")
static uint32_t hi[256];
#pragma section("seg_l1_block2_bss")
static uint32_t out[256];

int test_main(void)
{
   for (unsigned k = 0U; k < 256U; k++) {
      lo[k] = k * 0x01010101U;
      hi[k] = ~k * 0x00030007U;
   }
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 32U; rep++) {
      pack16(out, &lo[rep], &hi[rep * 2U], 192U);
      sum = (sum * 3U) ^ out[rep] ^ out[191U - rep];
   }
   return (int)sum;
}
