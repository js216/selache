// SPDX-License-Identifier: GPL-3.0
// cctest_bl_00ae3de8.c --- cctest case bl_00ae3de8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x364ac7 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 3;
   unsigned : 0;
   unsigned f1 : 9;
   unsigned : 2;
   unsigned : 3;
   signed f2 : 1;
   unsigned f3 : 2;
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
   u.s.f1 = 89;
   u.s.f2 = -1;
   u.s.f3 = 3;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
