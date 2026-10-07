// SPDX-License-Identifier: GPL-3.0
// cctest_mt_c16a7a37.c --- cctest case mt_c16a7a37
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x624 */
/* @sim_err 5.38 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   r = sinf(3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(expf(31.83114242553711f) - 66694420627456.0f) > 266777680.0f)
      return 0xA5;
   if (floorf(-475.423828125f) != -476.0f)
      return 0xB2;
   r = fmodf(3.0000000054977558e+38f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(sqrtf(22.2304630279541f) - 4.714919090270996f) > 1.885967685666401e-05f)
      return 0xAE;
   r = sinf(1916.4434814453125f) * sinf(1916.4434814453125f) + cosf(1916.4434814453125f) * cosf(1916.4434814453125f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (fabsf(log2f(0.06599269062280655f) - -3.9215500354766846f) > 1.5686200640629977e-05f)
      return 0xA8;
   r = fmodf(-400564.21875f, 70.7177963256836f);
   if (!(fabsf(r) < 70.7177963256836f))
      return 0xB8;
   if (fabsf(r - -18.620361328125f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(expf(30.193798065185547f) - 12971788992512.0f) > 51887156.0f)
      return 0xA4;
   if (fabsf(logf(0.0009792284108698368f) - -6.928745746612549f) > 2.7714982934412546e-05f)
      return 0xAB;
   if (fabsf(asinf(-0.2643599212169647f) - -0.2675401568412781f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(cosf(2293.287841796875f) - 0.9972041249275208f) > 3.999999989900971e-06f)
      return 0xA3;
   r = cosf(3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (fabsf(log2f(5.038447852712125e-06f) - -17.598588943481445f) > 7.039435877231881e-05f)
      return 0xA9;
   if (ceilf(-76.78571319580078f) != -76.0f)
      return 0xB0;
   if (fabsf(cosf(-74.07012939453125f) - 0.24032634496688843f) > 3.999999989900971e-06f)
      return 0xA2;
   if (fabsf(sqrtf(0.003437470644712448f) - 0.058629944920539856f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(log10f(2.634903648868203e-05f) - -4.579235076904297f) > 1.8316941350349225e-05f)
      return 0xA7;
   if (fabsf(803.0062255859375f) != 803.0062255859375f)
      return 0xB1;
   if (fabsf(powf(1.72072172164917f, 3.0f) - 5.094856262207031f) > 0.00010189712338615209f)
      return 0xB7;
   if (fabsf(atan2f(916.085205078125f, 645.2241821289062f) - 0.9571717977523804f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(logf(562362.3125f) - 13.239901542663574f) > 5.2959607273805887e-05f)
      return 0xAA;
   if (fabsf(atanf(385.4631042480469f) - 1.568202018737793f) > 6.272808150242781e-06f)
      return 0xA1;
   if (fabsf(sinf(0.060742396861314774f) - 0.06070505082607269f) > 3.999999989900971e-06f)
      return 0xAC;
   if (fabsf(log10f(2.71919584274292f) - 0.4344404935836792f) > 3.999999989900971e-06f)
      return 0xA6;
   if (fabsf(atanf(52.265071868896484f) - 1.5516654253005981f) > 6.206661510077538e-06f)
      return 0xA0;
   if (fabsf(sinf(2.8161351680755615f) - 0.3197422921657562f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(acosf(-0.2643599212169647f) - 1.83833646774292f) > 4.0e-6f)
      return 0xB5;
   if (truncf(-309.4357604980469f) != -309.0f)
      return 0xB3;
   return 0x55;
}
