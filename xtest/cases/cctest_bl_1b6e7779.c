// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1b6e7779.c --- cctest case bl_1b6e7779
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x26570e1 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 8;
   unsigned : 4;
   signed f1 : 2;
   unsigned f2 : 12;
   unsigned : 5;
   unsigned f3 : 3;
   unsigned : 1;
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
   u.s.f0 = 225;
   u.s.f1 = -1;
   u.s.f2 = 2453;
   u.s.f3 = 0;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
