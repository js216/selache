// SPDX-License-Identifier: GPL-3.0
// cctest_mt_90df754c.c --- cctest case mt_90df754c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x568 */
/* @sim_err 5.39 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   r = cosf(1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (fabsf(sinf(-54971.5078125f) - 0.08035328984260559f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(logf(2.8402438179142564e-09f) - -19.67937660217285f) > 7.871750131016597e-05f)
      return 0xAB;
   if (fabsf(log2f(336331.125f) - 18.359521865844727f) > 7.343808829318732e-05f)
      return 0xA9;
   if (fabsf(sqrtf(2.6102995320798072e-09f) - 5.1091090426780283e-05f) > 3.999999989900971e-06f)
      return 0xAF;
   if (floorf(-779.8739624023438f) != -780.0f)
      return 0xB2;
   if (fabsf(atanf(-996.3309326171875f) - -1.569792628288269f) > 6.279170520429034e-06f)
      return 0xA0;
   if (truncf(167.3071746826172f) != 167.0f)
      return 0xB3;
   r = fmodf(1.0000000200408773e+20f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(expf(0.013680407777428627f) - 1.0137743949890137f) > 4.055097633681726e-06f)
      return 0xA4;
   if (fabsf(log10f(1.0992154386713082e-07f) - -6.958917140960693f) > 2.7835669243359007e-05f)
      return 0xA7;
   if (fabsf(asinf(-0.044305469840765f) - -0.04431997612118721f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(sinf(7.509373664855957f) - 0.9412079453468323f) > 3.999999989900971e-06f)
      return 0xAC;
   r = sinf(1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   r = sinf(-4306.36767578125f) * sinf(-4306.36767578125f) + cosf(-4306.36767578125f) * cosf(-4306.36767578125f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (ceilf(-149.4671630859375f) != -149.0f)
      return 0xB0;
   if (fabsf(-655.244873046875f) != 655.244873046875f)
      return 0xB1;
   if (fabsf(atan2f(-855.83056640625f, -961.3368530273438f) - -2.4141902923583984f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(log2f(2.779202077363152e-06f) - -18.456897735595703f) > 7.38275921321474e-05f)
      return 0xA8;
   if (fabsf(sqrtf(447227840.0f) - 21147.76171875f) > 0.08459104597568512f)
      return 0xAE;
   if (fabsf(acosf(-0.044305469840765f) - 1.6151163578033447f) > 4.0e-6f)
      return 0xB5;
   r = fmodf(-331451.5f, 3.1785717010498047f);
   if (!(fabsf(r) < 3.1785717010498047f))
      return 0xB8;
   if (fabsf(r - -2.7573013305664062f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(cosf(0.7626644968986511f) - 0.722997784614563f) > 3.999999989900971e-06f)
      return 0xA2;
   if (fabsf(atanf(-699.7874755859375f) - -1.5693672895431519f) > 6.2774693105893675e-06f)
      return 0xA1;
   if (fabsf(logf(280419264.0f) - 19.45179557800293f) > 7.780718442518264e-05f)
      return 0xAA;
   if (fabsf(expf(-24.265155792236328f) - 2.895854563089717e-11f) > 3.999999989900971e-06f)
      return 0xA5;
   if (fabsf(powf(48.14533233642578f, 2.0f) - 2317.97314453125f) > 0.046359460800886154f)
      return 0xB7;
   if (fabsf(cosf(912.405517578125f) - 0.22519998252391815f) > 3.999999989900971e-06f)
      return 0xA3;
   if (fabsf(log10f(4.379400706966408e-06f) - -5.358585357666016f) > 2.1434341761050746e-05f)
      return 0xA6;
   return 0x55;
}
