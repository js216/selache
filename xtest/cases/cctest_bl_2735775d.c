// SPDX-License-Identifier: GPL-3.0
// cctest_bl_2735775d.c --- cctest case bl_2735775d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xdad23c2 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 4;
   signed f1 : 11;
   signed f2 : 7;
   unsigned f3 : 6;
   unsigned : 0;
   unsigned f4 : 3;
   unsigned f5 : 7;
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
   u.s.f1 = -770;
   u.s.f2 = -38;
   u.s.f3 = 54;
   u.s.f4 = 5;
   u.s.f5 = 111;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
