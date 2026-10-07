// SPDX-License-Identifier: GPL-3.0
// cctest_mt_efc610a4.c --- cctest case mt_efc610a4
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x504 */
/* @sim_err 5.41 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (fabsf(log10f(229.61610412597656f) - 2.3610024452209473f) > 9.444009265280329e-06f)
      return 0xA7;
   if (fabsf(sqrtf(0.2902432680130005f) - 0.5387423038482666f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(acosf(0.9277525544166565f) - 0.38245144486427307f) > 4.0e-6f)
      return 0xB5;
   r = sinf(-1382.2498779296875f) * sinf(-1382.2498779296875f) + cosf(-1382.2498779296875f) * cosf(-1382.2498779296875f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   r = sinf(-999999995904.0f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(asinf(0.9277525544166565f) - 1.1883448362350464f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(sinf(31114.02734375f) - -0.3015304505825043f) > 3.999999989900971e-06f)
      return 0xAC;
   if (fabsf(atanf(575.6586303710938f) - 1.569059133529663f) > 6.276236945268465e-06f)
      return 0xA0;
   if (fabsf(logf(0.03319302573800087f) - -3.4054155349731445f) > 1.3621662219520658e-05f)
      return 0xAB;
   if (fabsf(cosf(27.70760154724121f) - -0.8436598181724548f) > 3.999999989900971e-06f)
      return 0xA3;
   if (fabsf(expf(-27.539579391479492f) - 1.0957529371705133e-12f) > 3.999999989900971e-06f)
      return 0xA5;
   if (fabsf(atanf(-56.60132598876953f) - -1.5531307458877563f) > 6.212522748683114e-06f)
      return 0xA1;
   if (fabsf(atan2f(826.6109008789062f, -769.74560546875f) - 2.320587635040283f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(log2f(0.003876854432746768f) - -8.010897636413574f) > 3.204359018127434e-05f)
      return 0xA8;
   if (fabsf(sinf(86.1849136352539f) - -0.9782629013061523f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(log2f(3020597.5f) - 21.526403427124023f) > 8.610561053501442e-05f)
      return 0xA9;
   if (floorf(-748.6826782226562f) != -749.0f)
      return 0xB2;
   r = fmodf(-950842.3125f, 6.753760814666748f);
   if (!(fabsf(r) < 6.753760814666748f))
      return 0xB8;
   if (fabsf(r - -0.5886855125427246f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(cosf(-2697.578125f) - -0.4976018965244293f) > 3.999999989900971e-06f)
      return 0xA2;
   if (fabsf(logf(5.1204806368332356e-05f) - -9.879676818847656f) > 3.9518708945252e-05f)
      return 0xAA;
   r = cosf(-999999995904.0f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (fabsf(powf(5.060136318206787f, 3.0f) - 129.56468200683594f) > 0.0025912937708199024f)
      return 0xB7;
   if (fabsf(log10f(0.005397180560976267f) - -2.2678329944610596f) > 9.071331987797748e-06f)
      return 0xA6;
   r = fmodf(-999999995904.0f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(expf(16.60135269165039f) - 16213466.0f) > 64.85386657714844f)
      return 0xA4;
   if (truncf(-761.1966552734375f) != -761.0f)
      return 0xB3;
   if (fabsf(115.93145751953125f) != 115.93145751953125f)
      return 0xB1;
   if (fabsf(sqrtf(1528960.75f) - 1236.511474609375f) > 0.00494604604318738f)
      return 0xAE;
   if (ceilf(540.727294921875f) != 541.0f)
      return 0xB0;
   return 0x55;
}
