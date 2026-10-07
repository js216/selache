// SPDX-License-Identifier: GPL-3.0
// cctest_mt_54290965.c --- cctest case mt_54290965
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x61b */
/* @sim_err 5.40 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (fabsf(asinf(-0.9517549872398376f) - -1.258905291557312f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(expf(-14.75131893157959f) - 3.922686460100522e-07f) > 3.999999989900971e-06f)
      return 0xA4;
   if (fabsf(log10f(7547421.0f) - 6.877798557281494f) > 2.751119427557569e-05f)
      return 0xA6;
   if (fabsf(atanf(530.52392578125f) - 1.5689114332199097f) > 6.275645773712313e-06f)
      return 0xA1;
   if (fabsf(-409.2186279296875f) != 409.2186279296875f)
      return 0xB1;
   if (fabsf(cosf(30076.56640625f) - 0.5047886371612549f) > 3.999999989900971e-06f)
      return 0xA2;
   r = fmodf(-3.0000000054977558e+38f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (ceilf(353.1311340332031f) != 354.0f)
      return 0xB0;
   if (fabsf(logf(3.8293469515338074e-06f) - -12.472816467285156f) > 4.98912668263074e-05f)
      return 0xAA;
   if (floorf(264.6260681152344f) != 264.0f)
      return 0xB2;
   if (fabsf(atanf(-294.1108703613281f) - -1.5673962831497192f) > 6.269584901019698e-06f)
      return 0xA0;
   if (fabsf(sqrtf(0.00679403031244874f) - 0.08242590725421906f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(cosf(44.83857345581055f) - 0.6552549004554749f) > 3.999999989900971e-06f)
      return 0xA3;
   if (fabsf(powf(1.7824362516403198f, 6.0f) - 32.06889724731445f) > 0.0006413779337890446f)
      return 0xB7;
   r = sinf(-3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(sinf(-0.6119211912155151f) - -0.5744410753250122f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(log2f(3.470927549642511e-05f) - -14.814319610595703f) > 5.925727600697428e-05f)
      return 0xA8;
   r = fmodf(463744.5625f, 56.657779693603516f);
   if (!(fabsf(r) < 56.657779693603516f))
      return 0xB8;
   if (fabsf(r - 0.6357078552246094f) > 1.0e-3f)
      return 0xB9;
   r = sinf(7652.23095703125f) * sinf(7652.23095703125f) + cosf(7652.23095703125f) * cosf(7652.23095703125f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (fabsf(log10f(0.018266461789608f) - -1.7383456230163574f) > 6.953382126084762e-06f)
      return 0xA7;
   if (fabsf(atan2f(-12.924724578857422f, 181.5360107421875f) - -0.07107654213905334f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(expf(17.054452896118164f) - 25506730.0f) > 102.02691650390625f)
      return 0xA5;
   if (fabsf(logf(7.357400894165039f) - 1.9957066774368286f) > 7.982826900843065e-06f)
      return 0xAB;
   if (fabsf(sqrtf(0.38457173109054565f) - 0.6201384663581848f) > 3.999999989900971e-06f)
      return 0xAE;
   if (fabsf(acosf(-0.9517549872398376f) - 2.8297016620635986f) > 4.0e-6f)
      return 0xB5;
   if (fabsf(log2f(9500.67578125f) - 13.213814735412598f) > 5.2855259127682075e-05f)
      return 0xA9;
   if (truncf(-893.74267578125f) != -893.0f)
      return 0xB3;
   if (fabsf(sinf(-3.168148994445801f) - 0.026553219184279442f) > 3.999999989900971e-06f)
      return 0xAC;
   r = cosf(-3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   return 0x55;
}
