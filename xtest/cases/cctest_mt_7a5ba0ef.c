// SPDX-License-Identifier: GPL-3.0
// cctest_mt_7a5ba0ef.c --- cctest case mt_7a5ba0ef
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x5dc */
/* @sim_err 5.38 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (fabsf(log10f(3499574.5f) - 6.544015407562256f) > 2.6176061510341242e-05f)
      return 0xA7;
   r = fmodf(263679.3125f, 57.27523422241211f);
   if (!(fabsf(r) < 57.27523422241211f))
      return 0xB8;
   if (fabsf(r - 41.40937423706055f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(acosf(0.14220477640628815f) - 1.4281078577041626f) > 4.0e-6f)
      return 0xB5;
   if (fabsf(cosf(-9.263510704040527f) - -0.9870246052742004f) > 3.999999989900971e-06f)
      return 0xA2;
   if (ceilf(-81.9483871459961f) != -81.0f)
      return 0xB0;
   if (fabsf(atanf(-648.241455078125f) - -1.56925368309021f) > 6.277014563238481e-06f)
      return 0xA1;
   if (fabsf(sqrtf(0.9313374757766724f) - 0.9650582671165466f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(asinf(0.14220477640628815f) - 0.14268846809864044f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(126.158203125f) != 126.158203125f)
      return 0xB1;
   if (fabsf(logf(73.65419006347656f) - 4.299381256103516f) > 1.7197524357470684e-05f)
      return 0xAA;
   if (fabsf(expf(-20.300508499145508f) - 1.5261638619534779e-09f) > 3.999999989900971e-06f)
      return 0xA4;
   if (fabsf(sinf(9.130233764648438f) - 0.29030370712280273f) > 3.999999989900971e-06f)
      return 0xAC;
   r = sinf(1.0000000150474662e+30f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(log2f(34669684.0f) - 25.047170639038086f) > 0.00010018868488259614f)
      return 0xA8;
   if (truncf(161.7086639404297f) != 161.0f)
      return 0xB3;
   if (floorf(-174.3874053955078f) != -175.0f)
      return 0xB2;
   if (fabsf(atan2f(-803.2645263671875f, -920.049072265625f) - -2.423858404159546f) > 4.0e-6f)
      return 0xB6;
   r = cosf(1.0000000150474662e+30f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (fabsf(logf(109.51024627685547f) - 4.696018218994141f) > 1.878407238109503e-05f)
      return 0xAB;
   if (fabsf(atanf(-34.633724212646484f) - -1.5419307947158813f) > 6.167722858663183e-06f)
      return 0xA0;
   if (fabsf(sinf(-5.303088188171387f) - 0.8305514454841614f) > 3.999999989900971e-06f)
      return 0xAD;
   r = fmodf(1.0000000150474662e+30f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(sqrtf(3324.188232421875f) - 57.6557731628418f) > 0.00023062308900989592f)
      return 0xAE;
   r = sinf(6640.814453125f) * sinf(6640.814453125f) + cosf(6640.814453125f) * cosf(6640.814453125f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (fabsf(cosf(-0.9053577780723572f) - 0.6174041628837585f) > 3.999999989900971e-06f)
      return 0xA3;
   if (fabsf(expf(-39.27633285522461f) - 8.760025493851937e-18f) > 3.999999989900971e-06f)
      return 0xA5;
   if (fabsf(log10f(6.9278294176911e-06f) - -5.159402847290039f) > 2.0637611669371836e-05f)
      return 0xA6;
   if (fabsf(powf(0.008641904219985008f, 5.0f) - 4.820002383332245e-11f) > 1.9999999494757503e-05f)
      return 0xB7;
   if (fabsf(log2f(6.521752915489287e-09f) - -27.192092895507812f) > 0.00010876837040996179f)
      return 0xA9;
   return 0x55;
}
