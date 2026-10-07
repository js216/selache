// SPDX-License-Identifier: GPL-3.0
// cctest_perf_bytes64.c --- cctest case perf_bytes64
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa56dc722 */
/* @exp_ticks 0x39be */
/* @sim_err 12724 */
/* @max_ticks 122594 */
/* @slow_without extract_byte,graph,hoist,hwloops */

// The bytes of 64-bit values, taken one at a time and weighed by their place.
// Without hoist the board ran 34544 ticks against 34197: over, by 1%.

#include <stdint.h>

static uint32_t weigh(const uint64_t *v, unsigned n)
{
   uint32_t s = 0U;
   for (unsigned j = 0U; j < n; j++)
      for (int i = 0; i < 8; i++)
         s += (uint32_t)(uint8_t)((v[j] >> (i * 8)) & 0xFFU) * (uint32_t)(i + 1);
   return s;
}

static uint64_t vals[64];

int test_main(void)
{
   for (unsigned k = 0U; k < 64U; k++)
      vals[k] = ((uint64_t)(k * 2654435761U) << 32) | (k * 40503U + 17U);
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 16U; rep++)
      sum = (sum * 3U) ^ weigh(&vals[rep], 48U);
   return (int)sum;
}
