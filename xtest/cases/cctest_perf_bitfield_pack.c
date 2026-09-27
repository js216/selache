// SPDX-License-Identifier: MIT
// cctest_perf_bitfield_pack.c --- cctest case perf_bitfield_pack
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9d3b9400 */
/* @exp_ticks 0x5220 */
/* @max_ticks 36502 */
/* @slow_without dag2,dag_walks,fold_bitfields,forward_copies,fuse,graph,hwloops,index_walks,pass_elision */

// Two arrays of half-words packed into words, low and high halves.

#include <stdint.h>

static void pack16(uint32_t *d, const uint32_t *lo, const uint32_t *hi, unsigned n)
{
   for (unsigned k = 0U; k < n; k++)
      d[k] = (lo[k] & 0xFFFFU) | ((hi[k] & 0xFFFFU) << 16U);
}

static uint32_t lo[256];
static uint32_t hi[256];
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
