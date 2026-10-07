// SPDX-License-Identifier: GPL-3.0
// cctest_bl_027385c9.c --- cctest case bl_027385c9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9ab2c7 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 16;
   unsigned f1 : 7;
   signed f2 : 13;
   signed f3 : 1;
   signed f4 : 1;
   signed f5 : 4;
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
   u.s.f0 = -8076;
   u.s.f1 = 33;
   u.s.f2 = 2797;
   u.s.f3 = 0;
   u.s.f4 = 0;
   u.s.f5 = -4;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
