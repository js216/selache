// SPDX-License-Identifier: GPL-3.0
// cctest_atan2_quadrants.c --- cctest case atan2 four-quadrant coverage
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0F */
/* @exp_ticks 0x141 */
/* @sim_err 14 */

#include <float.h>
#include <iso646.h>
#include <limits.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <math.h>

int test_main(void)
{
   int score = 0;
   float pi = 3.14159265358979323846f;

   /* Quadrant I: atan2(+1, +1) = pi/4 */
   float q1 = atan2f(1.0f, 1.0f);
   if (fabsf(q1 - pi / 4.0f) < 1e-4f) score |= 0x1;

   /* Quadrant II: atan2(+1, -1) = 3*pi/4 */
   float q2 = atan2f(1.0f, -1.0f);
   if (fabsf(q2 - 3.0f * pi / 4.0f) < 1e-4f) score |= 0x2;

   /* Quadrant III: atan2(-1, -1) = -3*pi/4 */
   float q3 = atan2f(-1.0f, -1.0f);
   if (fabsf(q3 + 3.0f * pi / 4.0f) < 1e-4f) score |= 0x4;

   /* Quadrant IV: atan2(-1, +1) = -pi/4 */
   float q4 = atan2f(-1.0f, 1.0f);
   if (fabsf(q4 + pi / 4.0f) < 1e-4f) score |= 0x8;

   return score;
}
