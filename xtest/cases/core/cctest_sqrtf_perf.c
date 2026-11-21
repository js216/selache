// SPDX-License-Identifier: GPL-3.0
// cctest_sqrtf_perf.c --- sqrtf's cost: Newton on 1/sqrt and an integer fix, no divides
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x471 */
/* @exp_ticks 0x5912 */
/* @sim_err 1825 */

/* 512 square roots of 64 values spread over the exponent range; the answer
 * is a hash of their bits.  sqrtf was four Newton steps on sqrt, each a
 * it to the cost of multiplies only. */

#include <math.h>
#include <stdint.h>
#include <string.h>

static float in[64];

int test_main(void)
{
   uint32_t u = 0x3F9E3779u, h = 0;
   for (int k = 0; k < 64; k++) {
      uint32_t b;
      u = u * 1664525u + 1013904223u;
      b = (u & 0x007FFFFFu) | ((1u + ((u >> 24) * 63u >> 6)) << 23);
      memcpy(&in[k], &b, sizeof b);
   }
   for (int n = 0; n < 8; n++) {
      for (int k = 0; k < 64; k++) {
         float r = sqrtf(in[k]);
         uint32_t b;
         memcpy(&b, &r, sizeof b);
         h = (h ^ b) * 16777619u;
      }
   }
   return (int)(h >> 21);
}
