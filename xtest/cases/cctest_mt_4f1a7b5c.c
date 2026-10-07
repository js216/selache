// SPDX-License-Identifier: GPL-3.0
// cctest_mt_4f1a7b5c.c --- cctest case mt_4f1a7b5c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x560 */
/* @sim_err 5.39 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   r = cosf(1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (fabsf(cosf(6608.70361328125f) - 0.35551634430885315f) > 3.999999989900971e-06f)
      return 0xA3;
   r = sinf(1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(atan2f(421.70379638671875f, -354.5752868652344f) - 2.2699344158172607f) > 4.0e-6f)
      return 0xB6;
   if (fabsf(sinf(-10648.3876953125f) - 0.9991757869720459f) > 3.999999989900971e-06f)
      return 0xAC;
   if (fabsf(expf(-34.040096282958984f) - 1.6465466050138056e-15f) > 3.999999989900971e-06f)
      return 0xA5;
   if (fabsf(log10f(2.8456015570554882e-06f) - -5.545825958251953f) > 2.2183303372003138e-05f)
      return 0xA7;
   if (fabsf(powf(6.3971266746521f, 6.0f) - 68534.5703125f) > 1.3706914186477661f)
      return 0xB7;
   if (fabsf(atanf(-640.3947143554688f) - -1.569234848022461f) > 6.276939075178234e-06f)
      return 0xA0;
   if (fabsf(cosf(88128.78125f) - 0.6791946887969971f) > 3.999999989900971e-06f)
      return 0xA2;
   if (fabsf(logf(10807.3603515625f) - 9.287982940673828f) > 3.715193088282831e-05f)
      return 0xAB;
   if (fabsf(acosf(-0.5216249227523804f) - 2.1195507049560547f) > 4.0e-6f)
      return 0xB5;
   if (fabsf(sqrtf(4.915831937069015e-07f) - 0.0007011299603618681f) > 3.999999989900971e-06f)
      return 0xAF;
   if (fabsf(sinf(-0.7473211884498596f) - -0.6796762347221375f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(sqrtf(1985214.0f) - 1408.9761962890625f) > 0.0056359050795435905f)
      return 0xAE;
   if (fabsf(log2f(0.03813464567065239f) - -4.712753772735596f) > 1.8851014829124324e-05f)
      return 0xA9;
   if (truncf(918.490966796875f) != 918.0f)
      return 0xB3;
   if (fabsf(atanf(-944.8145751953125f) - -1.5697379112243652f) > 6.278951786953257e-06f)
      return 0xA1;
   if (ceilf(-168.18478393554688f) != -168.0f)
      return 0xB0;
   r = fmodf(-656902.5625f, 51.33736038208008f);
   if (!(fabsf(r) < 51.33736038208008f))
      return 0xB8;
   if (fabsf(r - -41.03641128540039f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(log10f(0.0654684454202652f) - -1.1839679479599f) > 4.735871698358096e-06f)
      return 0xA6;
   r = sinf(-7868.9736328125f) * sinf(-7868.9736328125f) + cosf(-7868.9736328125f) * cosf(-7868.9736328125f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   r = fmodf(1.0000000200408773e+20f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(logf(64426.578125f) - 11.073281288146973f) > 4.429312684806064e-05f)
      return 0xAA;
   if (fabsf(log2f(517278.65625f) - 18.980581283569336f) > 7.592232577735558e-05f)
      return 0xA8;
   if (fabsf(-848.227783203125f) != 848.227783203125f)
      return 0xB1;
   if (fabsf(asinf(-0.5216249227523804f) - -0.5487543940544128f) > 4.0e-6f)
      return 0xB4;
   if (fabsf(expf(-28.361215591430664f) - 4.818152712741941e-13f) > 3.999999989900971e-06f)
      return 0xA4;
   if (floorf(997.7885131835938f) != 997.0f)
      return 0xB2;
   return 0x55;
}
