// SPDX-License-Identifier: GPL-3.0
// cctest_bl_173b11cb.c --- cctest case bl_173b11cb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f51d822 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 8;
   signed f1 : 6;
   unsigned f2 : 2;
   unsigned f3 : 13;
   unsigned : 0;
   unsigned f4 : 4;
   signed f5 : 4;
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
   u.s.f0 = 99;
   u.s.f1 = 11;
   u.s.f2 = 3;
   u.s.f3 = 8017;
   u.s.f4 = 15;
   u.s.f5 = -7;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
