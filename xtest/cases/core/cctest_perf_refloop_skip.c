// SPDX-License-Identifier: GPL-3.0
// cctest_perf_refloop_skip.c --- cctest case perf_refloop_skip
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf20b6a86 */
/* @exp_ticks 0x6b9 */
/* @sim_err 706 */
/* @max_ticks 15150 */
/* @slow_without circptr,conditional_arith,dag_walks,flag_tests,forward_copies,graph,hoist,hwloops,pass_elision,remove_dead */

// Zeros counted round a ring up to the first word that is not.

#include <stdint.h>

#ifndef __SELACHE__
static void *circ(const volatile void *p, long incr, const volatile void *base, unsigned long len)
{
   long o = ((const volatile char *)p - (const volatile char *)base) + incr;
   if (o >= (long)len)
      o -= (long)len;
   if (o < 0)
      o += (long)len;
   return (void *)((const volatile char *)base + o);
}
#define __builtin_circptr(p, i, b, l) circ((p), (i), (b), (l))
#endif

struct skip_args {
   uint32_t base, len, at, n;
};

// Of the n words of the ring (len words from base) from at on, how many
// zeros come before the first that is not; n if all are.
static unsigned refloop_skip(const struct skip_args *a)
{
   const volatile uint32_t *p = (const volatile uint32_t *)a->at;
   const volatile uint32_t *const base = (const volatile uint32_t *)a->base;
   const uint32_t len = a->len * 4U;
   const uint32_t n = a->n;
   uint32_t seen = 0U;
   unsigned zeros = 0U;

   for (uint32_t k = 0U; k < n; k++) {
      seen |= *p;
      p = __builtin_circptr(p, 4, base, len);
      zeros += (seen == 0U);
   }
   return zeros;
}

static uint32_t ring[256];
static struct skip_args sa;

int test_main(void)
{
   uint32_t sum = 0U;
   for (unsigned k = 0U; k < 256U; k += 37U)
      ring[k] = k + 1U;
   for (unsigned at = 0U; at < 256U; at += 13U) {
      sa.base = (uint32_t)ring; sa.len = 256U; sa.at = (uint32_t)&ring[at];
      sa.n = 200U;
      sum = (sum * 3U) + refloop_skip(&sa);
   }
   return (int)sum;
}
