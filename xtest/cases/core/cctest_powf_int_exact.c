// SPDX-License-Identifier: GPL-3.0
// cctest_powf_int_exact.c --- powf to an integer power is rounded once, exact where it can be
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x5d4 */
/* @sim_err 239 */

/* powf(x, n) for an integer n against the correctly rounded power.
 * exp(n * log(x)) was a unit in the last place off for exact powers like
 * 2^16 (paranoia's pow check, site 57); repeated squaring on pairs of
 * floats rounds once.  The answer counts the wrong ones. */

#include <math.h>
#include <stdint.h>
#include <string.h>

static const struct { uint32_t x; int n; uint32_t want; } v[] = {
   {0x40000000u, 16, 0x47800000u},  {0x40400000u, 5, 0x43730000u},  {0x41200000u, -3, 0x3A83126Fu},
   {0x40400000u, 15, 0x4B5AF26Bu},  {0x3F000000u, 20, 0x35800000u},  {0x41200000u, 10, 0x501502F9u},
   {0x40E00000u, 9, 0x4C19EFD2u},  {0x3F99999Au, 25, 0x42BECAE9u},  {0x40490FDBu, -7, 0x39AD96A2u},
   {0x41100000u, 8, 0x4C2435D0u},  {0x3E2AC315u, 3, 0x3B97F54Bu},  {0x4147F63Eu, -4, 0x382BEE02u},
};

static volatile int count = sizeof v / sizeof v[0];

int test_main(void)
{
   int bad = 0;
   for (int k = 0; k < count; k++) {
      float x, r;
      uint32_t got;
      memcpy(&x, &v[k].x, sizeof x);
      r = powf(x, (float)v[k].n);
      memcpy(&got, &r, sizeof got);
      bad += got != v[k].want;
   }
   return bad;
}
