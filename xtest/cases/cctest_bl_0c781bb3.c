// SPDX-License-Identifier: GPL-3.0
// cctest_bl_0c781bb3.c --- cctest case bl_0c781bb3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x60c5fc3b */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 11;
   unsigned f1 : 4;
   signed f2 : 15;
   signed f3 : 1;
   unsigned : 2;
   signed f4 : 5;
   unsigned : 0;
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
   u.s.f0 = 1559;
   u.s.f1 = 14;
   u.s.f2 = -15989;
   u.s.f3 = -1;
   u.s.f4 = -11;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
