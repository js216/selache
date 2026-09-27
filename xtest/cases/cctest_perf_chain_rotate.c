// SPDX-License-Identifier: MIT
// cctest_perf_chain_rotate.c --- cctest case perf_chain_rotate
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbb5fb8a0 */
/* @exp_ticks 0x11143 */
/* @max_ticks 189257 */
/* @slow_without circptr,dag_walks,forward_copies,fuse,graph,hoist,hwloops */

// Mixer outputs turned in place by an oscillator read round its tables.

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

struct rot_args {
   uint32_t bi, bq, lc, ls;
   uint32_t count, k, step, n;
};

// Rotates count outputs in place, I and Q of each, by the oscillator at
// entry k of lc and ls (n entries each), stepping by step < n round the
// tables; returns the entry after the last.
static uint32_t chain_rotate_run(const struct rot_args *a)
{
   float *bi = (float *)a->bi;
   float *bq = (float *)a->bq;
   const float *const lc = (const float *)a->lc;
   const float *const ls = (const float *)a->ls;
   const uint32_t len = a->n * 4U;
   const uint32_t step = a->step * 4U;
   const uint32_t count = a->count;
   const float *pc = &lc[a->k];
   const float *ps = &ls[a->k];

   for (uint32_t p = 0U; p < count; p++) {
      const float x = *bi;
      const float y = *bq;
      const float c = *pc;
      const float s = *ps;

      pc = __builtin_circptr(pc, step, lc, len);
      ps = __builtin_circptr(ps, step, ls, len);
      *bi++ = (c * x) + (s * y);
      *bq++ = (c * y) - (s * x);
   }
   return (uint32_t)(pc - lc);
}

static float tc[60];
static float ts[60];
static float bi[256];
static float bq[256];
static struct rot_args ra;

int test_main(void)
{
   static const float c4[4] = { 1.0F, 0.0F, -1.0F, 0.0F };
   for (unsigned k = 0U; k < 60U; k++) {
      tc[k] = c4[k & 3U];
      ts[k] = c4[(k + 3U) & 3U];
   }
   uint32_t sum = 0U;
   uint32_t k = 0U;
   for (unsigned rep = 0U; rep < 24U; rep++) {
      for (unsigned j = 0U; j < 256U; j++) {
         bi[j] = (float)(j + rep);
         bq[j] = 300.0F - (float)j;
      }
      ra.bi = (uint32_t)bi; ra.bq = (uint32_t)bq; ra.lc = (uint32_t)tc; ra.ls = (uint32_t)ts;
      ra.count = 256U; ra.k = k; ra.step = 7U; ra.n = 60U;
      k = chain_rotate_run(&ra);
      sum = (sum * 3U) ^ k ^ (uint32_t)(int32_t)bi[rep] ^ ((uint32_t)(int32_t)bq[255U - rep] << 8U);
   }
   return (int)sum;
}
