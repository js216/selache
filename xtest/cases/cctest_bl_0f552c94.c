// SPDX-License-Identifier: GPL-3.0
// cctest_bl_0f552c94.c --- cctest case bl_0f552c94
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x61892 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 13;
   signed f1 : 9;
   unsigned f2 : 14;
   unsigned : 6;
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
   u.s.f0 = 3252;
   u.s.f1 = 62;
   u.s.f2 = 3866;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
