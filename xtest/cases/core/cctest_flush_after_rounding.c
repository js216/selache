// SPDX-License-Identifier: GPL-3.0
// cctest_flush_after_rounding.c --- a product just under the smallest normal flushes only if it rounds to a subnormal
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x278 */
/* @sim_err 102 */

/* The part rounds a result below 2^-126 as IEEE 754 does, to the subnormal
 * grid, and flushes it to a zero of its sign only if it lands there: a
 * product that rounds up to the smallest normal stays.  selsim rounded to
 * 24 bits first and flushed both.  Each product against IEEE 754 and the
 * flushed answer, either taken but the same throughout; the answer counts
 * the wrong ones. */

#include <stdint.h>
#include <string.h>

static const uint32_t v[][3] = {
   {0x00800000u, 0x3F7FFFFFu, 0x00800000u}, {0x00800000u, 0x3F7FFFFEu, 0x007FFFFFu},
   {0x00800001u, 0x3F7FFFFDu, 0x007FFFFFu}, {0x00800001u, 0x3F7FFFFEu, 0x00800000u},
   {0x00800003u, 0x3F7FFFFBu, 0x00800000u}, {0x00FFFFFFu, 0x3F000001u, 0x00800000u},
   {0x00FFFFFEu, 0x3F000001u, 0x00800000u}, {0x00C00000u, 0x3F2AAAAAu, 0x00800000u},
   {0x80800000u, 0x3F7FFFFFu, 0x80800000u}, {0x01000000u, 0x3E7FFFFFu, 0x00400000u},
   {0x00FFFFFFu, 0xBF000000u, 0x80800000u}, {0x00800002u, 0x3F7FFFFDu, 0x00800000u},
};

static volatile int n = sizeof v / sizeof v[0];

int test_main(void)
{
   int bad = 0, flushes = -1;
   for (int k = 0; k < n; k++) {
      float x, y, z;
      uint32_t r, ieee = v[k][2];
      uint32_t flush = (ieee & 0x7F800000u) == 0 ? ieee & 0x80000000u : ieee;
      memcpy(&x, &v[k][0], 4);
      memcpy(&y, &v[k][1], 4);
      z = x * y;
      memcpy(&r, &z, 4);
      if (ieee != flush && flushes < 0)
         flushes = r == flush;
      bad += r != (flushes > 0 ? flush : ieee);
   }
   return bad;
}
