// SPDX-License-Identifier: GPL-3.0
// cctest_bl_0a475994.c --- cctest case bl_0a475994
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1fccadf */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 3;
   unsigned f1 : 10;
   signed f2 : 12;
   signed f3 : 12;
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
   u.s.f0 = 3;
   u.s.f1 = 974;
   u.s.f2 = -29;
   u.s.f3 = 1492;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
