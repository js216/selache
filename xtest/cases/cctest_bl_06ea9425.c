// SPDX-License-Identifier: GPL-3.0
// cctest_bl_06ea9425.c --- cctest case bl_06ea9425
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x92f92dd */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 12;
   unsigned f1 : 5;
   unsigned : 4;
   signed f2 : 7;
   signed f3 : 6;
   signed f4 : 10;
   signed f5 : 2;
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
   u.s.f0 = 3965;
   u.s.f1 = 29;
   u.s.f2 = -56;
   u.s.f3 = -32;
   u.s.f4 = 505;
   u.s.f5 = 1;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
