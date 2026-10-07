// SPDX-License-Identifier: GPL-3.0
// cctest_bl_179f4005.c --- cctest case bl_179f4005
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xed880610 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 4;
   unsigned f1 : 7;
   unsigned f2 : 13;
   unsigned f3 : 13;
   unsigned : 2;
   signed f4 : 4;
   unsigned f5 : 11;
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
   u.s.f0 = 0;
   u.s.f1 = 38;
   u.s.f2 = 4885;
   u.s.f3 = 1424;
   u.s.f4 = 0;
   u.s.f5 = 1566;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
