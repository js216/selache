// SPDX-License-Identifier: GPL-3.0
// cctest_bl_068991d4.c --- cctest case bl_068991d4
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x48766ffb */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 10;
   unsigned : 6;
   unsigned f1 : 1;
   unsigned f2 : 1;
   unsigned f3 : 13;
   signed f4 : 11;
   unsigned f5 : 10;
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
   u.s.f0 = 43;
   u.s.f1 = 0;
   u.s.f2 = 0;
   u.s.f3 = 4806;
   u.s.f4 = -464;
   u.s.f5 = 906;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
