// SPDX-License-Identifier: GPL-3.0
// cctest_mt_47140929.c --- cctest case mt_47140929
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x627 */
/* @sim_err 5.38 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (fabsf(cosf(6.35821008682251f) - 0.9971869587898254f) > 3.999999989900971e-06f)
      return 0xA2;
   if (ceilf(874.5301513671875f) != 875.0f)
      return 0xB0;
   if (fabsf(logf(0.0036208387464284897f) - -5.621049404144287f) > 2.248419878014829e-05f)
      return 0xAA;
   if (fabsf(71.2637939453125f) != 71.2637939453125f)
      return 0xB1;
   if (fabsf(expf(26.909299850463867f) - 485915131904.0f) > 1943660.625f)
      return 0xA4;
   if (fabsf(cosf(8582.3955078125f) - 0.9066078066825867f) > 3.999999989900971e-06f)
      return 0xA3;
   if (fabsf(sinf(62739.91015625f) - 0.7424556016921997f) > 3.999999989900971e-06f)
      return 0xAC;
   if (fabsf(sqrtf(0.31916266679763794f) - 0.564944863319397f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(expf(39.489864349365234f) - 1.4132863906401485e+17f) > 565314584576.0f)
      return 0xA5;
   r = sinf(-3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(log10f(0.030102219432592392f) - -1.5214015245437622f) > 6.085605946282158e-06f)
      return 0xA6;
   if (fabsf(atanf(-400.9140319824219f) - -1.568302035331726f) > 6.273208327911561e-06f)
      return 0xA0;
   if (fabsf(log10f(0.2605796754360199f) - -0.584059476852417f) > 3.999999989900971e-06f)
      return 0xA7;
   if (fabsf(log2f(2.82195869658608e-05f) - -15.112943649291992f) > 6.045177360647358e-05f)
      return 0xA9;
   if (fabsf(sinf(-6762.15771484375f) - -0.9927520155906677f) > 3.999999989900971e-06f)
      return 0xAD;
   if (truncf(-274.75921630859375f) != -274.0f)
      return 0xB3;
   if (fabsf(atan2f(-46.2904167175293f, 213.78285217285156f) - -0.2132381647825241f) > 4.0e-6f)
      return 0xB6;
   r = fmodf(-3.0000000054977558e+38f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (floorf(640.3760986328125f) != 640.0f)
      return 0xB2;
   r = sinf(-6732.04736328125f) * sinf(-6732.04736328125f) + cosf(-6732.04736328125f) * cosf(-6732.04736328125f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   r = cosf(-3.0000000054977558e+38f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (fabsf(log2f(2.8591662157850806e-06f) - -18.415973663330078f) > 7.36638976377435e-05f)
      return 0xA8;
   if (fabsf(powf(1.6455963850021362f, 1.0f) - 1.6455963850021362f) > 3.291192842880264e-05f)
      return 0xB7;
   if (fabsf(asinf(0.7232741713523865f) - 0.8085319399833679f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(sqrtf(0.14180369675159454f) - 0.3765683174133301f) > 3.999999989900971e-06f)
      return 0xAE;
   r = fmodf(146063.3125f, 39.87968826293945f);
   if (!(fabsf(r) < 39.87968826293945f))
      return 0xB8;
   if (fabsf(r - 23.894081115722656f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(acosf(0.7232741713523865f) - 0.7622643709182739f) > 4.0e-6f)
      return 0xB5;
   if (fabsf(atanf(795.417236328125f) - 1.5695390701293945f) > 6.278156433836557e-06f)
      return 0xA1;
   if (fabsf(logf(8.619628351880237e-05f) - -9.35888385772705f) > 3.743553315871395e-05f)
      return 0xAB;
   return 0x55;
}
