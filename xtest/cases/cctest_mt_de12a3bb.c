// SPDX-License-Identifier: GPL-3.0
// cctest_mt_de12a3bb.c --- cctest case mt_de12a3bb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x61f */
/* @sim_err 5.39 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (fabsf(logf(14645293.0f) - 16.499629974365234f) > 6.599851622013375e-05f)
      return 0xAB;
   if (fabsf(log10f(0.0003563624050002545f) - -3.448108196258545f) > 1.379243258270435e-05f)
      return 0xA7;
   if (fabsf(expf(-17.361478805541992f) - 2.884068450725863e-08f) > 3.999999989900971e-06f)
      return 0xA4;
   r = sinf(-5197.23046875f) * sinf(-5197.23046875f) + cosf(-5197.23046875f) * cosf(-5197.23046875f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (ceilf(824.5536499023438f) != 825.0f)
      return 0xB0;
   if (fabsf(powf(32.15422821044922f, 4.0f) - 1068937.625f) > 21.378751754760742f)
      return 0xB7;
   r = fmodf(-3.0000000054977558e+38f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(log2f(3302841.5f) - 21.655277252197266f) > 8.66211048560217e-05f)
      return 0xA8;
   if (fabsf(sqrtf(0.03674782067537308f) - 0.19169721007347107f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(acosf(-0.05795247480273247f) - 1.6287813186645508f) > 4.0e-6f)
      return 0xB5;
   if (fabsf(asinf(-0.05795247480273247f) - -0.057984963059425354f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(sinf(-26146.064453125f) - -0.9872919321060181f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(atanf(860.4382934570312f) - 1.5696340799331665f) > 6.278536602621898e-06f)
      return 0xA1;
   if (floorf(-70.755615234375f) != -71.0f)
      return 0xB2;
   if (fabsf(log2f(1024169.5f) - 19.966022491455078f) > 7.986409036675468e-05f)
      return 0xA9;
   r = cosf(-3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   r = sinf(-3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(cosf(0.4545961022377014f) - 0.8984384536743164f) > 3.999999989900971e-06f)
      return 0xA2;
   if (fabsf(cosf(-26452.203125f) - 0.9999753832817078f) > 3.999999989900971e-06f)
      return 0xA3;
   r = fmodf(-462856.375f, 25.573368072509766f);
   if (!(fabsf(r) < 25.573368072509766f))
      return 0xB8;
   if (fabsf(r - -3.986255645751953f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(logf(5.947138106421335e-07f) - -14.335186004638672f) > 5.734074147767387e-05f)
      return 0xAA;
   if (fabsf(sinf(0.6909066438674927f) - 0.6372361779212952f) > 3.999999989900971e-06f)
      return 0xAC;
   if (truncf(957.46240234375f) != 957.0f)
      return 0xB3;
   if (fabsf(sqrtf(143445.34375f) - 378.7417907714844f) > 0.0015149671817198396f)
      return 0xAE;
   if (fabsf(atanf(751.6442260742188f) - 1.5694658756256104f) > 6.277863576542586e-06f)
      return 0xA0;
   if (fabsf(850.77685546875f) != 850.77685546875f)
      return 0xB1;
   if (fabsf(atan2f(24.322189331054688f, 694.3587036132812f) - 0.03501396253705025f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(expf(-1.926890254020691f) - 0.14560027420520782f) > 3.999999989900971e-06f)
      return 0xA5;
   if (fabsf(log10f(1457.615478515625f) - 3.1636428833007812f) > 1.2654571946768556e-05f)
      return 0xA6;
   return 0x55;
}
