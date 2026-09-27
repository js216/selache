// SPDX-License-Identifier: MIT
// cctest_perf_stream_copy.c --- cctest case perf_stream_copy
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb28a54d1 */
/* @exp_ticks 0x36fc */
/* @max_ticks 21518 */
/* @slow_without dag_walks,forward_copies,graph,hoist,hwloops,index_walks */

// Words copied from one buffer to another, as the stream fills its slots.

#include <stdint.h>

static void stream_copy(volatile uint32_t *dst, const uint32_t *src, const unsigned n)
{
   for (unsigned k = 0U; k < n; k++)
      dst[k] = src[k];
}

static uint32_t a[512];
static uint32_t b[512];

int test_main(void)
{
   for (unsigned k = 0U; k < 512U; k++)
      a[k] = (k * 2654435761U) ^ (k >> 3U);
   uint32_t sum = 0U;
   for (unsigned rep = 0U; rep < 16U; rep++) {
      stream_copy(&b[rep], &a[rep * 2U], 480U);
      sum = (sum * 3U) ^ b[rep] ^ b[rep + 479U];
   }
   for (unsigned k = 0U; k < 512U; k++)
      sum = (sum * 3U) ^ b[k];
   return (int)sum;
}
