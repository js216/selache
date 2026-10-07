// SPDX-License-Identifier: GPL-3.0
// cctest_mt_87fb2d25.c --- cctest case mt_87fb2d25
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x558 */
/* @sim_err 5.37 */
#include <math.h>

int test_main(void)
{
   float r;

   (void)r;
   if (floorf(-289.8643798828125f) != -290.0f)
      return 0xB2;
   if (fabsf(-406.51092529296875f) != 406.51092529296875f)
      return 0xB1;
   if (fabsf(logf(2.046973349933978e-06f) - -13.09914779663086f) > 5.239659367362037e-05f)
      return 0xAA;
   if (fabsf(log2f(8.038556188694201e-06f) - -16.924633026123047f) > 6.769852916477248e-05f)
      return 0xA9;
   if (fabsf(sqrtf(24464.619140625f) - 156.4116973876953f) > 0.0006256467895582318f)
      return 0xAF;
   if (truncf(641.4947509765625f) != 641.0f)
      return 0xB3;
   if (fabsf(log10f(0.017334964126348495f) - -1.7610770463943481f) > 7.044308404147159e-06f)
      return 0xA6;
   if (fabsf(expf(-15.387212753295898f) - 2.0769134323472827e-07f) > 3.999999989900971e-06f)
      return 0xA5;
   if (fabsf(log2f(148892368.0f) - 27.149694442749023f) > 0.00010859877511393279f)
      return 0xA8;
   if (fabsf(powf(9.08979320526123f, 2.0f) - 82.62434387207031f) > 0.0016524868551641703f)
      return 0xB7;
   if (fabsf(log10f(2.068782976039074e-07f) - -6.6842851638793945f) > 2.6737139705801383e-05f)
      return 0xA7;
   if (fabsf(sinf(-580.0848388671875f) - -0.8956106305122375f) > 3.999999989900971e-06f)
      return 0xAD;
   if (fabsf(cosf(-86470.8359375f) - -0.06888916343450546f) > 3.999999989900971e-06f)
      return 0xA2;
   r = sinf(-1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBB;
   if (fabsf(logf(1.3841944479509039e-08f) - -18.095561981201172f) > 7.238225225592032e-05f)
      return 0xAB;
   r = fmodf(843071.0f, 67.46546173095703f);
   if (!(fabsf(r) < 67.46546173095703f))
      return 0xB8;
   if (fabsf(r - 22.5902099609375f) > 1.0e-3f)
      return 0xB9;
   if (fabsf(acosf(-0.09447356313467026f) - 1.6654109954833984f) > 4.0e-6f)
      return 0xB5;
   if (fabsf(atanf(-766.2335205078125f) - -1.5694912672042847f) > 6.277964985201834e-06f)
      return 0xA0;
   if (fabsf(sinf(12483.5703125f) - -0.8996175527572632f) > 3.999999989900971e-06f)
      return 0xAC;
   if (fabsf(atanf(645.7588500976562f) - 1.5692477226257324f) > 6.276990916376235e-06f)
      return 0xA1;
   r = fmodf(-1.0000000200408773e+20f, 3.0f);
   if (!(fabsf(r) < 3.0f))
      return 0xBA;
   if (fabsf(cosf(-9.223003387451172f) - -0.9797124862670898f) > 3.999999989900971e-06f)
      return 0xA3;
   r = cosf(-1.0000000200408773e+20f);
   if (isinf(r) || (!isnan(r) && fabsf(r) > 1.0f))
      return 0xBC;
   if (fabsf(expf(25.223337173461914f) - 90023550976.0f) > 360094.21875f)
      return 0xA4;
   if (fabsf(sqrtf(131.6133270263672f) - 11.472285270690918f) > 4.5889140892541036e-05f)
      return 0xAE;
   if (fabsf(asinf(-0.09447356313467026f) - -0.0946146622300148f) > 4.0e-6f)
      return 0xB4;
   if (ceilf(-730.9077758789062f) != -730.0f)
      return 0xB0;
   r = sinf(4515.42626953125f) * sinf(4515.42626953125f) + cosf(4515.42626953125f) * cosf(4515.42626953125f);
   if (fabsf(r - 1.0f) > 1.0e-4f)
      return 0xBD;
   if (fabsf(atan2f(-868.033935546875f, -107.78912353515625f) - -1.6943401098251343f) > 4.0e-6f)
      return 0xB6;
   return 0x55;
}
