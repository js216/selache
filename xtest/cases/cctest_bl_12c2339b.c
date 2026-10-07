// SPDX-License-Identifier: GPL-3.0
// cctest_bl_12c2339b.c --- cctest case bl_12c2339b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x88a0940 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 9;
   unsigned f1 : 15;
   unsigned : 5;
   unsigned f2 : 12;
   unsigned f3 : 5;
   unsigned f4 : 7;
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
   u.s.f0 = 138;
   u.s.f1 = 19222;
   u.s.f2 = 2294;
   u.s.f3 = 15;
   u.s.f4 = 33;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
