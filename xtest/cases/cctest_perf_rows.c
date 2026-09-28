// SPDX-License-Identifier: MIT
// cctest_perf_rows.c --- cctest case perf_rows
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6314836 */
/* @exp_ticks 0x605f */
/* @max_ticks 197449 */
/* @slow_without dag_walks,forward_copies,graph,hoist,hwloops,index_walks,outer_loops,outer_walks */

// Short weighted sums of rows that start round a ring, one result a row.

#include <stdint.h>

#ifndef __SELACHE__
static void *circ(const void *p, long incr, const void *base, unsigned long len)
{
   long o = ((const char *)p - (const char *)base) + incr;
   if (o >= (long)len)
      o -= (long)len;
   if (o < 0)
      o += (long)len;
   return (void *)((const char *)base + o);
}
#define __builtin_circptr(p, i, b, l) circ((p), (i), (b), (l))
#endif

static void rows(int32_t *o, const int32_t *w, const int32_t *ring, uint32_t len, unsigned n, unsigned m)
{
   const uint32_t bytes = len * 4U;

   for (unsigned j = 0U; j < n; j++) {
      const int32_t *x = w;
      int32_t s = 0;
      for (unsigned k = 0U; k < m; k++)
         s += x[k] * (int32_t)(k + 1U);
      *o++ = s;
      w = __builtin_circptr(w, 20, ring, bytes);
   }
}

#pragma section("seg_l1_block2_bss")
static int32_t ring[100];
#pragma section("seg_l1_block3_bss")
static int32_t out[128];

int test_main(void)
{
   for (unsigned k = 0U; k < 100U; k++)
      ring[k] = (int32_t)((k * 37U) & 255U) - 128;
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 24U; rep++) {
      rows(out, &ring[(rep * 5U) % 95U], ring, 95U, 128U, 4U);
      for (unsigned k = 0U; k < 128U; k += 3U)
         sum = (sum * 3U) ^ (uint32_t)out[k];
   }
   return (int)sum;
}
