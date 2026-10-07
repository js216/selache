// SPDX-License-Identifier: GPL-3.0
// cctest_bl_22fed7db.c --- cctest case bl_22fed7db
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8b8becbe */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */
#include <stdint.h>

struct S {
   unsigned f0 : 7;
   unsigned f1 : 10;
   unsigned f2 : 15;
   signed f3 : 7;
   unsigned f4 : 11;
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
   u.s.f0 = 122;
   u.s.f1 = 990;
   u.s.f2 = 17891;
   u.s.f3 = 60;
   u.s.f4 = 1255;
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
