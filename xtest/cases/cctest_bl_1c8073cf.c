// SPDX-License-Identifier: GPL-3.0
// cctest_bl_1c8073cf.c --- cctest case bl_1c8073cf
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4ce54198 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 5;
   signed f1 : 11;
   unsigned : 2;
   unsigned : 0;
   unsigned : 5;
   unsigned f2 : 6;
   unsigned f3 : 16;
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
   u.s.f0 = 24;
   u.s.f1 = -960;
   u.s.f2 = 52;
   u.s.f3 = 20320;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
