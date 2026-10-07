// SPDX-License-Identifier: GPL-3.0
// cctest_bl_26913812.c --- cctest case bl_26913812
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x14dfb3f1 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 8;
   unsigned f1 : 15;
   unsigned f2 : 6;
   unsigned : 5;
   unsigned : 6;
   unsigned f3 : 9;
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
   u.s.f0 = 241;
   u.s.f1 = 27619;
   u.s.f2 = 41;
   u.s.f3 = 54;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
