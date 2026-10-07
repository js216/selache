// SPDX-License-Identifier: GPL-3.0
// cctest_bl_02c19aa9.c --- cctest case bl_02c19aa9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xc6eaee */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 2;
   unsigned f1 : 10;
   unsigned f2 : 13;
   signed f3 : 9;
   unsigned f4 : 4;
   signed f5 : 7;
   unsigned : 6;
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
   u.s.f0 = 2;
   u.s.f1 = 39;
   u.s.f2 = 405;
   u.s.f3 = -112;
   u.s.f4 = 11;
   u.s.f5 = 57;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
