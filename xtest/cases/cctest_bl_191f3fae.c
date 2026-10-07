// SPDX-License-Identifier: GPL-3.0
// cctest_bl_191f3fae.c --- cctest case bl_191f3fae
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe8fc0 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 1;
   unsigned : 0;
   unsigned : 2;
   unsigned : 3;
   unsigned f1 : 6;
   unsigned f2 : 4;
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
   u.s.f1 = 2;
   u.s.f2 = 15;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
