// SPDX-License-Identifier: GPL-3.0
// cctest_perf_ring_pairs.c --- cctest case perf_ring_pairs
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe70d7690 */
/* @exp_ticks 0xbe5 */
/* @sim_err 5.15 */
/* @max_ticks 26000 */
/* @slow_without circ_offsets,circptr,dag_walks,forward_copies,fuse,graph,hoist,hwloops,number_values,pipeline,remove_dead */

// Two weighted sums over word pairs round a ring, the ring stepped twice a
// turn.
// On the board, without remove_dead it ran 1.014 times its budget and
// without pipeline 1.092 times: over, but only just.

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

#pragma section("seg_l1_block2_bss")
static int32_t ring[96];

static int32_t sums(const int32_t *x, int n)
{
   int32_t a = 0, b = 0;
   for (int k = 0; k < n; k++) {
      a += x[0] * 3 + x[1];
      x = __builtin_circptr(x, 8, ring, sizeof ring);
      b += x[0] - x[1] * 5;
      x = __builtin_circptr(x, 8, ring, sizeof ring);
   }
   return a * 1000 + b;
}

int test_main(void)
{
   for (int i = 0; i < 96; i++)
      ring[i] = i * 7 - 300;
   uint32_t sum = 0U;
   for (int rep = 0; rep < 24; rep++)
      sum = (sum * 3U) ^ (uint32_t)sums(&ring[(rep * 6) % 96], 150);
   return (int)sum;
}
