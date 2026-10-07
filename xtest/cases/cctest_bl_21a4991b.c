// SPDX-License-Identifier: GPL-3.0
// cctest_bl_21a4991b.c --- cctest case bl_21a4991b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa6a07fc */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 9;
   signed f1 : 7;
   unsigned f2 : 10;
   unsigned f3 : 4;
   signed f4 : 8;
   signed f5 : 13;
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
   u.s.f0 = -53;
   u.s.f1 = -7;
   u.s.f2 = 229;
   u.s.f3 = 2;
   u.s.f4 = -23;
   u.s.f5 = -2776;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
