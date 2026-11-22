// SPDX-License-Identifier: GPL-3.0
// cctest_perf_rare_inner.c --- cctest case perf_rare_inner
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4ef8e640 */
/* @exp_ticks 0x2ad1 */
/* @sim_err 1754 */
/* @max_ticks 96593 */
/* @slow_without  */

// Items scanned for a rare kind, whose handling fills a small table from a
// fixed pattern; most items are not of that kind.

#include <stdint.h>

struct entry {
   uint32_t a, b, c;
};

static uint32_t out[64];

static uint32_t scan(const uint32_t *kind, unsigned n, uint32_t limit)
{
   uint32_t h = 0U;
   for (unsigned i = 0U; i < n; i++) {
      uint32_t j = kind[i];
      while (j > limit) {
         struct entry pat[5][3] = {
            { { 3U, 5U, 7U }, { 11U, 13U, 17U }, { 19U, 23U, 29U } },
            { { 31U, 37U, 41U }, { 43U, 47U, 53U }, { 59U, 61U, 67U } },
            { { 71U, 73U, 79U }, { 83U, 89U, 97U }, { 101U, 103U, 107U } },
            { { 109U, 113U, 127U }, { 131U, 137U, 139U }, { 149U, 151U, 157U } },
            { { 163U, 167U, 173U }, { 179U, 181U, 191U }, { 193U, 197U, 199U } } };
         for (unsigned k = 0U; k < 4U; k++)
            out[k] = pat[k][j % 3U].a * j + pat[k + 1U][0].b;
         h += out[j & 3U];
         j -= limit;
      }
      h = h * 31U + j;
   }
   return h;
}

static uint32_t kinds[256];

int test_main(void)
{
   for (unsigned k = 0U; k < 256U; k++)
      kinds[k] = k * 3U;
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 8U; rep++)
      sum = (sum * 3U) ^ scan(&kinds[rep], 240U, 1000U);
   return (int)sum;
}
