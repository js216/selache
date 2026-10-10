// SPDX-License-Identifier: GPL-3.0
// cctest_init_struct_calls.c --- aggregate initializers whose items are struct-valued calls
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* An item of a struct's own type initializes a whole element or member,
 * with no brace elision into its fields (C99 6.7.8p13): `{ mk(1), mk(5) }`
 * is two elements.  Each bit of the answer is one check passing. */

struct I2 {
   int a, b;
};

struct I2 mk(int x);

int test_main(void)
{
   struct I2 y[2] = { mk(1), mk(5) };
   struct W {
      int k;
      struct I2 i;
   } w = { 7, mk(2) };
   struct I2 z[2] = { [1] = mk(3) };
   struct I2 g = mk(9);
   return (y[0].b == 2) | (y[1].a == 5) << 1 | (w.i.b == 3) << 2 | (w.k == 7) << 3 |
          (z[1].b == 4 && z[0].a == 0) << 4 | (g.a == 9) << 5;
}

struct I2 mk(int x)
{
   struct I2 r = { x, x + 1 };
   return r;
}
