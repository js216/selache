// SPDX-License-Identifier: GPL-3.0
// cctest_init_elided_struct_array.c --- arrays of structs whose array member takes elided braces
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7 */
/* @exp_ticks 0x17 */
/* @sim_err 14 */

/* `{ { 1, 2, 3, 4 } }` for an array of `struct S { unsigned u[4]; }`: each
 * inner list fills u, its braces elided (C99 6.7.8p20), at file scope, in
 * a static and in a local of constants.  Each bit is one array right. */

struct S {
   unsigned u[4];
};

struct S ga[] = { { 1, 2, 3, 4 }, { 5, 6, 7, 8 } };

int test_main(void)
{
   static struct S sa[] = { { 9, 10, 11, 12 } };
   struct S la[2] = { { 13, 14, 15, 16 }, { 17, 18, 19, 20 } };
   return (ga[0].u[0] == 1 && ga[1].u[3] == 8) | (sa[0].u[1] == 10) << 1 | (la[0].u[3] == 16 && la[1].u[0] == 17) << 2;
}
