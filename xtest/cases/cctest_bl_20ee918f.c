// SPDX-License-Identifier: GPL-3.0
// cctest_bl_20ee918f.c --- cctest case bl_20ee918f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x608109fc */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 8;
   unsigned : 3;
   unsigned f1 : 3;
   signed f2 : 9;
   unsigned f3 : 10;
   unsigned f4 : 5;
   unsigned f5 : 15;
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
   u.s.f0 = 72;
   u.s.f1 = 2;
   u.s.f2 = 14;
   u.s.f3 = 972;
   u.s.f4 = 23;
   u.s.f5 = 26962;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
