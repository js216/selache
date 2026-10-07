// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1d6d2a93.c --- cctest case bl_1d6d2a93
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x15951f */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 1;
   signed f1 : 12;
   unsigned f2 : 7;
   unsigned : 0;
   unsigned : 0;
   signed f3 : 16;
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
   u.s.f1 = 765;
   u.s.f2 = 123;
   u.s.f3 = -8581;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
