// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1088ffc1.c --- cctest case bl_1088ffc1
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7e772296 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 7;
   signed f1 : 2;
   signed f2 : 5;
   unsigned : 1;
   unsigned f3 : 16;
   unsigned : 0;
   unsigned f4 : 3;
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
   u.s.f0 = 9;
   u.s.f1 = 1;
   u.s.f2 = -15;
   u.s.f3 = 64750;
   u.s.f4 = 1;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
