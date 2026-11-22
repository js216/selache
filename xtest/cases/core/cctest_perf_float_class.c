// SPDX-License-Identifier: GPL-3.0
// cctest_perf_float_class.c --- float classification tested in line
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31 */
/* @exp_ticks 0x449 */
/* @sim_err 176 */
/* @max_ticks 12000 */
/* @slow_without inline_float_class */

#include <math.h>

/* isnan, isinf, isfinite and signbit of a float are tests of its bits:
   selcc makes them in line, where a call to libsel each costs a call's
   frame for a mask and a compare. */
static const float v[8] = { 1.5f, -2.0f, INFINITY, -INFINITY, NAN, 0.0f, -0.0f, 3e38f };

int test_main(void)
{
   int n = 0;
   for (int r = 0; r < 16; r++)
      for (int k = 0; k < 8; k++) {
         float x = v[k];
         n += (isnan(x) != 0) + 2 * (isinf(x) != 0) + 4 * (isfinite(x) != 0)
              + 8 * (!isnan(x) && signbit(x) != 0);
      }
   return n / 16;
}
