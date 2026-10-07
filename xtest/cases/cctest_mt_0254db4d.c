// SPDX-License-Identifier: GPL-3.0
// cctest_mt_0254db4d.c --- cctest case mt_0254db4d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x550 */
/* @sim_err 5.40 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (fabsf(sinf(-67.17721557617188f) - 0.9333984851837158f) > 3.999999989900971e-06f)
      return 0xAC;
   if (fabsf(expf(3.1455771923065186f) - 23.233081817626953f) > 9.293232869822532e-05f)
      return 0xA5;
   r = cosf(-1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   r = fmodf(-1.0000000200408773e+20f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(cosf(957.0565185546875f) - -0.4273463189601898f) > 3.999999989900971e-06f)
      return 0xA3;
   if (fabsf(atanf(-903.4217529296875f) - -1.569689393043518f) > 6.278757609834429e-06f)
      return 0xA1;
   if (truncf(343.5812072753906f) != 343.0f)
      return 0xB3;
   r = fmodf(-647613.3125f, 46.117393493652344f);
   if (!(fabsf(r) < 46.117393493652344f))
      return 0xB8;
   if (fabsf(r - -32.87306213378906f) > 1.0e-3f)
      return 0xB9;
   if (ceilf(22.450593948364258f) != 23.0f)
      return 0xB0;
   if (fabsf(expf(23.926223754882812f) - 24605202432.0f) > 98420.8125f)
      return 0xA4;
   if (fabsf(sqrtf(5.668518987533844e-09f) - 7.52895648474805e-05f) > 3.999999989900971e-06f)
      return 0xAF;
   r = sinf(3461.439453125f) * sinf(3461.439453125f) + cosf(3461.439453125f) * cosf(3461.439453125f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (fabsf(log2f(6.455132007598877f) - 2.690446615219116f) > 1.0761786143120844e-05f)
      return 0xA9;
   if (fabsf(log10f(6.703211319347702e-09f) - -8.173717498779297f) > 3.269486842327751e-05f)
      return 0xA6;
   if (fabsf(log10f(0.0004028861003462225f) - -3.39481782913208f) > 1.3579270671471022e-05f)
      return 0xA7;
   r = sinf(-1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(logf(3237479.5f) - 14.99030590057373f) > 5.996122126816772e-05f)
      return 0xAB;
   if (fabsf(acosf(0.34810730814933777f) - 1.215245008468628f) > 4.0e-6f)
      return 0xB5;
   if (fabsf(atanf(779.3110961914062f) - 1.569513201713562f) > 6.278052751440555e-06f)
      return 0xA0;
   if (fabsf(cosf(-276.2662048339844f) - 0.9812508225440979f) > 3.999999989900971e-06f)
      return 0xA2;
   if (fabsf(asinf(0.34810730814933777f) - 0.3555513620376587f) > 4.0e-6f)
      return 0xB4;
   if (floorf(145.23886108398438f) != 145.0f)
      return 0xB2;
   if (fabsf(powf(0.1243341863155365f, 4.0f) - 0.00023898037034086883f) > 1.9999999494757503e-05f)
      return 0xB7;
   if (fabsf(logf(0.1598861962556839f) - -1.8332929611206055f) > 7.333172106882557e-06f)
      return 0xAA;
   if (fabsf(atan2f(-212.22532653808594f, -735.7090454101562f) - -2.860753059387207f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(sinf(92.183349609375f) - -0.8806169629096985f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(log2f(26.952104568481445f) - 4.752326011657715f) > 1.9009303287020884e-05f)
      return 0xA8;
   if (fabsf(-467.20233154296875f) != 467.20233154296875f)
      return 0xB1;
   if (fabsf(sqrtf(10438.287109375f) - 102.16793823242188f) > 0.000408671738114208f)
      return 0xAE;
   return 0x55;
}
