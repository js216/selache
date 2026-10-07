// SPDX-License-Identifier: GPL-3.0
// cctest_perf_ring_taps.c --- cctest case perf_ring_taps
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x21dc2adc */
/* @exp_ticks 0x17ac */
/* @sim_err 2530 */
/* @max_ticks 53327 */
/* @slow_without circ_offsets,circptr,dag_walks,forward_copies,graph,hoist,hwloops */

// Two taps three words apart read round a ring of len words, the ring
// stepped a word a time; the ring's first three words follow it again.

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

static void taps(float *d, const float *x, const float *base, uint32_t len, float c0, float c1, unsigned n)
{
   const uint32_t bytes = len * 4U;

   for (unsigned k = 0U; k < n; k++) {
      d[k] = (c0 * x[0]) + (c1 * x[3]);
      x = __builtin_circptr(x, 4, base, bytes);
   }
}

#pragma section("seg_l1_block2_bss")
static float ring[131];
#pragma section("seg_l1_block3_bss")
static float out[256];

int test_main(void)
{
   for (unsigned k = 0U; k < 131U; k++)
      ring[k] = (float)((int)(((k & 127U) * 13U) & 63U) - 32);
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 32U; rep++) {
      taps(out, &ring[(rep * 5U) & 63U], ring, 128U, 0.5F, -2.0F, 240U);
      sum = (sum * 3U) ^ (uint32_t)(int32_t)out[rep] ^ (uint32_t)(int32_t)out[239U - rep];
   }
   return (int)sum;
}
