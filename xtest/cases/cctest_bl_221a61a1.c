// SPDX-License-Identifier: GPL-3.0
// cctest_bl_221a61a1.c --- cctest case bl_221a61a1
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2be4f488 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 2;
   unsigned f1 : 12;
   signed f2 : 6;
   unsigned f3 : 3;
   unsigned f4 : 7;
   signed f5 : 9;
   unsigned f6 : 6;
};

union U {
   struct S s;
   uint32_t raw[3];
};

int test_main(void)
{
   union U u;
   int i;
   for (i = 0; i < 3; i++)
      u.raw[i] = 0;
   u.s.f0 = 1;
   u.s.f1 = 3320;
   u.s.f2 = -31;
   u.s.f3 = 6;
   u.s.f4 = 87;
   u.s.f5 = -137;
   u.s.f6 = 51;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
