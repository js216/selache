// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1af9cf80.c --- cctest case bl_1af9cf80
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa131de47 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 9;
   signed f1 : 8;
   unsigned f2 : 15;
   unsigned f3 : 3;
   signed f4 : 14;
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
   u.s.f0 = 67;
   u.s.f1 = 85;
   u.s.f2 = 20614;
   u.s.f3 = 4;
   u.s.f4 = -145;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
