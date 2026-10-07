// SPDX-License-Identifier: GPL-3.0
// cctest_mt_edd87298.c --- cctest case mt_edd87298
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x559 */
/* @sim_err 5.45 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (fabsf(log2f(4.656664714275394e-06f) - -17.712270736694336f) > 7.084908429533243e-05f)
      return 0xA9;
   if (fabsf(log10f(41.56120681762695f) - 1.6186881065368652f) > 6.474752808571793e-06f)
      return 0xA6;
   if (fabsf(atanf(-458.21185302734375f) - -1.568613886833191f) > 6.274455699895043e-06f)
      return 0xA1;
   r = cosf(1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (truncf(-932.2728271484375f) != -932.0f)
      return 0xB3;
   if (fabsf(expf(-32.83957290649414f) - 5.4695890489855035e-15f) > 3.999999989900971e-06f)
      return 0xA4;
   if (fabsf(cosf(8498.828125f) - -0.682223379611969f) > 3.999999989900971e-06f)
      return 0xA2;
   if (fabsf(log10f(157.47329711914062f) - 2.197206974029541f) > 8.788827472017147e-06f)
      return 0xA7;
   r = fmodf(574308.375f, 12.079083442687988f);
   if (!(fabsf(r) < 12.079083442687988f))
      return 0xB8;
   if (fabsf(r - 8.352717399597168f) > 1.0e-3f)
      return 0xB9;
   r = sinf(1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(sinf(-173.65553283691406f) - 0.7629969716072083f) > 3.999999989900971e-06f)
      return 0xAD;
   r = sinf(558.5639038085938f) * sinf(558.5639038085938f) + cosf(558.5639038085938f) * cosf(558.5639038085938f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (fabsf(sinf(-4.79799222946167f) - 0.9963383078575134f) > 3.999999989900971e-06f)
      return 0xAC;
   if (fabsf(atanf(-175.44772338867188f) - -1.5650967359542847f) > 6.2603867263533175e-06f)
      return 0xA0;
   if (fabsf(logf(672239.25f) - 13.41836929321289f) > 5.367347694118507e-05f)
      return 0xAB;
   if (fabsf(asinf(0.022748110815882683f) - 0.022750074043869972f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(atan2f(-184.40975952148438f, 334.7062683105469f) - -0.5035799145698547f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(sqrtf(1.1262749666229865e-07f) - 0.000335600198013708f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(sqrtf(34970676.0f) - 5913.60107421875f) > 0.023654403164982796f)
      return 0xAE;
   r = fmodf(1.0000000200408773e+20f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(powf(6.277463912963867f, 1.0f) - 6.277463912963867f) > 0.00012554928252939135f)
      return 0xB7;
   if (fabsf(acosf(0.022748110815882683f) - 1.5480462312698364f) > 4.0e-6f)
      return 0xB5;
   if (floorf(625.6798706054688f) != 625.0f)
      return 0xB2;
   if (fabsf(428.92596435546875f) != 428.92596435546875f)
      return 0xB1;
   if (fabsf(cosf(-3924.78515625f) - -0.5930683612823486f) > 3.999999989900971e-06f)
      return 0xA3;
   if (ceilf(-22.042692184448242f) != -22.0f)
      return 0xB0;
   if (fabsf(expf(19.156002044677734f) - 208615216.0f) > 834.4608764648438f)
      return 0xA5;
   if (fabsf(logf(0.0018492472590878606f) - -6.292976379394531f) > 2.5171906600007787e-05f)
      return 0xAA;
   if (fabsf(log2f(585.0234985351562f) - 9.192350387573242f) > 3.676940468722023e-05f)
      return 0xA8;
   return 0x55;
}
