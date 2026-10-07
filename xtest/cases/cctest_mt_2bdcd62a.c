// SPDX-License-Identifier: GPL-3.0
// cctest_mt_2bdcd62a.c --- cctest case mt_2bdcd62a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x61f */
/* @sim_err 5.36 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (fabsf(sinf(-80940.921875f) - -0.8008707761764526f) > 3.999999989900971e-06f)
      return 0xAC;
   r = sinf(7308.4130859375f) * sinf(7308.4130859375f) + cosf(7308.4130859375f) * cosf(7308.4130859375f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (fabsf(sqrtf(3819825.5f) - 1954.4373779296875f) > 0.007817749865353107f)
      return 0xAE;
   if (fabsf(logf(5906045.5f) - 15.591486930847168f) > 6.236595072550699e-05f)
      return 0xAA;
   if (fabsf(expf(4.790160655975342f) - 120.32069396972656f) > 0.00048128279740922153f)
      return 0xA5;
   r = cosf(-3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (floorf(-445.8077697753906f) != -446.0f)
      return 0xB2;
   if (fabsf(atan2f(468.0246276855469f, -841.6912231445312f) - 2.6341142654418945f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(log10f(4613.9892578125f) - 3.664076566696167f) > 1.4656306120741647e-05f)
      return 0xA6;
   if (fabsf(cosf(-94388.515625f) - -0.8046846985816956f) > 3.999999989900971e-06f)
      return 0xA3;
   if (fabsf(sqrtf(0.0007527830312028527f) - 0.027436891570687294f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(logf(411442.125f) - 12.927423477172852f) > 5.1709695981116965e-05f)
      return 0xAB;
   r = fmodf(-19828.05859375f, 96.021728515625f);
   if (!(fabsf(r) < 96.021728515625f))
      return 0xB8;
   if (fabsf(r - -47.58251953125f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(asinf(-0.3805338144302368f) - -0.39037346839904785f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(222.8314208984375f) != 222.8314208984375f)
      return 0xB1;
   if (fabsf(cosf(0.8967083096504211f) - 0.6241850852966309f) > 3.999999989900971e-06f)
      return 0xA2;
   if (fabsf(log10f(0.0004236504028085619f) - -3.3729922771453857f) > 1.349196918454254e-05f)
      return 0xA7;
   if (ceilf(270.8550109863281f) != 271.0f)
      return 0xB0;
   if (fabsf(sinf(5552.24853515625f) - -0.8695628046989441f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(acosf(-0.3805338144302368f) - 1.9611698389053345f) > 4.0e-6f)
      return 0xB5;
   if (truncf(-182.87680053710938f) != -182.0f)
      return 0xB3;
   if (fabsf(atanf(579.8880615234375f) - 1.569071888923645f) > 6.276287422224414e-06f)
      return 0xA1;
   r = fmodf(-3.0000000054977558e+38f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(expf(4.920377254486084f) - 137.05430603027344f) > 0.0005482172127813101f)
      return 0xA4;
   r = sinf(-3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(log2f(0.07842641323804855f) - -3.6725165843963623f) > 1.4690066564071458e-05f)
      return 0xA8;
   if (fabsf(powf(0.0256961677223444f, 4.0f) - 4.359868910341902e-07f) > 1.9999999494757503e-05f)
      return 0xB7;
   if (fabsf(atanf(-958.548583984375f) - -1.5697530508041382f) > 6.279012268350925e-06f)
      return 0xA0;
   if (fabsf(log2f(5722.89990234375f) - 12.48253059387207f) > 4.993012407794595e-05f)
      return 0xA9;
   return 0x55;
}
