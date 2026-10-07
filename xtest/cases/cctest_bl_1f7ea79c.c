// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1f7ea79c.c --- cctest case bl_1f7ea79c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2508e85 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 8;
   unsigned f1 : 3;
   unsigned f2 : 13;
   unsigned : 3;
   unsigned f3 : 9;
   unsigned : 6;
   signed f4 : 6;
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
   u.s.f0 = 2;
   u.s.f1 = 4;
   u.s.f2 = 1939;
   u.s.f3 = 153;
   u.s.f4 = -24;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
