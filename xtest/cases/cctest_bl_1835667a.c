// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1835667a.c --- cctest case bl_1835667a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x394f5cc */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 14;
   signed f1 : 4;
   signed f2 : 2;
   unsigned f3 : 8;
   unsigned : 3;
   unsigned : 1;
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
   u.s.f0 = -2612;
   u.s.f1 = 3;
   u.s.f2 = 1;
   u.s.f3 = 57;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
