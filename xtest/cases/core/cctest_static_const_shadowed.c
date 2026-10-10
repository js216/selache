// SPDX-License-Identifier: GPL-3.0
// cctest_static_const_shadowed.c --- static const tables and the names that shadow them
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b5 */
/* @exp_ticks 0x12 */
/* @sim_err 11 */

/* Three objects named v in one function: the file's table, a block's
 * static const table and a block's int.  Each read is of the v in scope;
 * answering one from another's initializer would change a digit. */

static const int v[2] = { 4, 6 };

static int pick(int k)
{
   int r = v[k];
   {
      static const int v[2] = { 8, 9 };
      r = r * 10 + v[k];
   }
   {
      int v = 3;
      r = r * 10 + v;
   }
   return r;
}

int test_main(void)
{
   return pick(1);
}
