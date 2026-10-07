// SPDX-License-Identifier: GPL-3.0
// cctest_perf_ring_strides.c --- cctest case perf_ring_strides
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8ac7db70 */
/* @exp_ticks 0x41ef */
/* @sim_err 6886 */
/* @max_ticks 147097 */
/* @slow_without circptr,dag_setup,dag_walks,graph,hoist,hwloops,index_walks,outer_loops,outer_walks,remove_dead,unswitch */

// Products of every other word round one ring and every third word round
// another, summed from starts that move on each time, one sum per start.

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

static void strides(int32_t *o, const int32_t *ring, uint32_t len, const int32_t *other, uint32_t olen, unsigned n, unsigned m)
{
   const uint32_t bytes = len * 4U;
   const uint32_t obytes = olen * 4U;
   const int32_t *w = ring;
   const int32_t *v = other;

   for (unsigned j = 0U; j < n; j++) {
      const int32_t *x = w;
      const int32_t *y = v;
      int32_t s = 0;
      for (unsigned k = 0U; k < m; k++) {
         s += *x * *y;
         x = __builtin_circptr(x, 8, ring, bytes);
         y = __builtin_circptr(y, 12, other, obytes);
      }
      o[j] = s;
      w = __builtin_circptr(w, 12, ring, bytes);
      v = __builtin_circptr(v, 4, other, obytes);
   }
}

#pragma section("seg_l1_block2_bss")
static int32_t ring[97];
#pragma section("seg_l1_block3_bss")
static int32_t other[41];
#pragma section("seg_l1_block2_bss")
static int32_t out[128];

int test_main(void)
{
   for (unsigned k = 0U; k < 97U; k++)
      ring[k] = (int32_t)((k * 37U) & 255U) - 128;
   for (unsigned k = 0U; k < 41U; k++)
      other[k] = (int32_t)((k * 11U) & 31U) - 16;
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 24U; rep++) {
      strides(out, ring, 97U, other, 41U, 128U, 2U + (rep & 1U));
      for (unsigned k = 0U; k < 128U; k += 3U)
         sum = (sum * 3U) ^ (uint32_t)out[k];
   }
   return (int)sum;
}
