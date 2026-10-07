// SPDX-License-Identifier: GPL-3.0
// cctest_bl_0f0f1c69.c --- cctest case bl_0f0f1c69
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x77296ae */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   signed f0 : 12;
   signed f1 : 16;
   unsigned f2 : 8;
   signed f3 : 12;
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
   u.s.f0 = -1960;
   u.s.f1 = 27553;
   u.s.f2 = 74;
   u.s.f3 = -326;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
