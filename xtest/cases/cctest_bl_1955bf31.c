// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1955bf31.c --- cctest case bl_1955bf31
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1967d3ca */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 2;
   unsigned f1 : 6;
   unsigned : 0;
   signed f2 : 13;
   unsigned : 1;
   unsigned f3 : 11;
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
   u.s.f1 = 28;
   u.s.f2 = 3334;
   u.s.f3 = 839;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
