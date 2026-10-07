// SPDX-License-Identifier: GPL-3.0
// cctest_bl_078b40d9.c --- cctest case bl_078b40d9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1d46799 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 8;
   unsigned : 4;
   unsigned f1 : 13;
   unsigned : 0;
   unsigned f2 : 14;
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
   u.s.f0 = 38;
   u.s.f1 = 7424;
   u.s.f2 = 9313;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
