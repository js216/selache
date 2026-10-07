// SPDX-License-Identifier: GPL-3.0
// cctest_bl_0258617f.c --- cctest case bl_0258617f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb7f52 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 6;
   unsigned f1 : 8;
   unsigned : 6;
   signed f2 : 2;
   unsigned f3 : 15;
   unsigned : 0;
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
   u.s.f0 = -11;
   u.s.f1 = 218;
   u.s.f2 = 0;
   u.s.f3 = 23865;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
