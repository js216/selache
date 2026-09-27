// SPDX-License-Identifier: MIT
// cctest_perf_scaled_table.c --- cctest case perf_scaled_table
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x42971e8 */
/* @max_ticks 52851 */
/* @slow_without fuse,graph,hoist,hwloops */

// Entries of a short table, picked round by a counter, each scaled by the
// count, summed.

#include <stdint.h>

static uint32_t t[8] = { 3U, 1U, 4U, 1U, 5U, 9U, 2U, 6U };

int test_main(void)
{
   uint32_t acc = 0U;
   for (uint32_t i = 0U; i < 6000U; ++i)
      acc += t[i & 7U] * (i + 3U);
   return (int)acc;
}
