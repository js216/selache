// SPDX-License-Identifier: GPL-3.0
// cctest_block_scope_prototype.c --- functions declared in a block, defined in another file
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x54663 */
/* @exp_ticks 0xce */
/* @sim_err 10 */
/* @sources block_scope_prototype_defs.c */

/* A function declared inside a block has external linkage, and its
 * prototype converts a call's arguments as a file-scope one does (C99
 * 6.2.2p5, 6.5.2.2p7): half(7) gets 7.0, scale(3, 2.9) gets 3.0f and 2.
 * Several declarators share the specifiers, at block and at file scope:
 * `double half(double), sum3(...)`, `int (*b)(int), (*c)(int)`. */

int (*b)(int), (*c)(int);

int test_main(void)
{
   double half(double), sum3(double, float, long long);
   extern float scale(float f, int k);
   int twice(int), thrice(int);
   int (*p)(int), (*q)(int), n = 2;
   double k = 2.9;
   b = twice;
   c = thrice;
   p = c;
   q = b;
   return (int)half(7) | (int)sum3(1, 2, 3) << 4 | (int)scale(3, k) << 8 |
          (b(n) + c(n) + p(n) + q(n)) << 12 | (p == c) << 18;
}
