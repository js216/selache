// SPDX-License-Identifier: GPL-3.0
// cctest_bl_16c5bf9c.c --- cctest case bl_16c5bf9c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb6101 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 9;
   unsigned : 3;
   unsigned f1 : 1;
   unsigned f2 : 5;
   unsigned f3 : 6;
   unsigned : 0;
   unsigned f4 : 5;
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
   u.s.f0 = 146;
   u.s.f1 = 0;
   u.s.f2 = 27;
   u.s.f3 = 2;
   u.s.f4 = 13;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
