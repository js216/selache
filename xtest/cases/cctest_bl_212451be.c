// SPDX-License-Identifier: GPL-3.0
// cctest_bl_212451be.c --- cctest case bl_212451be
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbd5a60 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 5;
   unsigned : 3;
   unsigned f1 : 9;
   unsigned : 1;
   unsigned f2 : 7;
   signed f3 : 11;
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
   u.s.f0 = 30;
   u.s.f1 = 271;
   u.s.f2 = 47;
   u.s.f3 = 706;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
