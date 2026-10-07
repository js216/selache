// SPDX-License-Identifier: GPL-3.0
// cctest_bl_091935a8.c --- cctest case bl_091935a8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2f003692 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 8;
   signed f1 : 1;
   signed f2 : 6;
   unsigned f3 : 9;
   unsigned f4 : 5;
   unsigned f5 : 1;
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
   u.s.f0 = 146;
   u.s.f1 = 0;
   u.s.f2 = 27;
   u.s.f3 = 0;
   u.s.f4 = 15;
   u.s.f5 = 1;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
