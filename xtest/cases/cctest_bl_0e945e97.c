// SPDX-License-Identifier: GPL-3.0
// cctest_bl_0e945e97.c --- cctest case bl_0e945e97
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x612ad35 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 16;
   unsigned : 0;
   unsigned f1 : 15;
   unsigned f2 : 7;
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
   u.s.f0 = 22883;
   u.s.f1 = 10474;
   u.s.f2 = 100;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
