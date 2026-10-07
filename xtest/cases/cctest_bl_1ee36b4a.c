// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1ee36b4a.c --- cctest case bl_1ee36b4a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1151448f */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 2;
   signed f1 : 1;
   signed f2 : 8;
   unsigned f3 : 10;
   unsigned f4 : 9;
   unsigned f5 : 15;
   unsigned : 3;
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
   u.s.f1 = -1;
   u.s.f2 = -103;
   u.s.f3 = 640;
   u.s.f4 = 138;
   u.s.f5 = 11101;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
