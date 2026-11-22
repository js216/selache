// SPDX-License-Identifier: GPL-3.0
// cctest_perf_small_to_float.c --- bounded integers convert in one step
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc7a3e800 */
/* @exp_ticks 0x414 */
/* @sim_err 168 */

#include <stdint.h>

static volatile uint32_t seed = 12345u;
static volatile int16_t samples[64];

int test_main(void)
{
   uint32_t x = seed;
   float acc = 0.0f;
   int k;
   for (k = 0; k < 64; k++)
      samples[k] = (int16_t)(k * 517 - 16000);
   for (k = 0; k < 400; k++) {
      x = x * 1103515245u + 12345u;
      acc += (float)((int)(x & 1023u) - 512) + (float)samples[k & 63];
   }
   union { float f; uint32_t u; } v;
   v.f = acc;
   return (int)v.u;
}
