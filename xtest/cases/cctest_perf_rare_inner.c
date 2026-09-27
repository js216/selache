// SPDX-License-Identifier: MIT
// cctest_perf_rare_inner.c --- cctest case perf_rare_inner
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3de03f14 */
/* @max_ticks 59392 */
/* @slow_without  */

// Items scanned for a rare kind, whose handling fills a small table from a\n// fixed pattern; most items are not of that kind.

#include <stdint.h>

struct entry {
   uint32_t a, b, c;
};

static uint32_t out[64];

static uint32_t scan(const uint32_t *kind, unsigned n)
{
   uint32_t h = 0U;
   for (unsigned i = 0U; i < n; i++) {
      unsigned j = kind[i];
      while (j > 1000U) {
         const struct entry pat[4] = { { 3U, 5U, 7U }, { 11U, 13U, 17U }, { 19U, 23U, 29U }, { 31U, 37U, 41U } };
         for (unsigned k = 0U; k < 4U; k++)
            out[k] = pat[k].a * j + pat[k].b + pat[k].c;
         h += out[j & 3U];
         j -= 997U;
      }
      h = h * 31U + j;
   }
   return h;
}

static uint32_t kinds[256];

int test_main(void)
{
   for (unsigned k = 0U; k < 256U; k++)
      kinds[k] = (k % 61U == 0U) ? 1500U + k : k;
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 8U; rep++)
      sum = (sum * 3U) ^ scan(&kinds[rep], 240U);
   return (int)sum;
}
