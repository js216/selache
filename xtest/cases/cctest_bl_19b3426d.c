// SPDX-License-Identifier: GPL-3.0
// cctest_bl_19b3426d.c --- cctest case bl_19b3426d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x20d15c86 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 1;
   unsigned f1 : 5;
   signed f2 : 9;
   signed f3 : 8;
   unsigned f4 : 11;
   signed f5 : 14;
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
   u.s.f1 = 27;
   u.s.f2 = -234;
   u.s.f3 = -124;
   u.s.f4 = 208;
   u.s.f5 = -7776;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
