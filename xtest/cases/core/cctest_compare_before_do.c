// SPDX-License-Identifier: GPL-3.0
// cctest_compare_before_do.c --- a rotated loop's first test, made before its DO
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 8 */

/* From a yarpgen case.  `v *= (_Bool)a[i][j]` on a _Bool global that is
   0 leaves it 0.  The pipeliner rotates the loop: the conversion of each
   pass's product to _Bool ends at the top of the next, its compare made
   last in the pass before, and for the first pass in the prologue just
   before the DO.  Counting the DO as a flag write, drop_unread_compares
   found that compare unread and removed it with the product, and the
   first pass's conversion took the flags of the test of a[i][j]: v came
   out 1. */
_Bool v = 0;
int a[13][13] = {[3] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}};
int vv;
static volatile int vi = 3, vj = 4;
static void step(int i, int j)
{
   for (int k = 1; k < 11; k++) {
      v *= (_Bool)a[i][j];
      vv = j;
   }
}
int test_main(void)
{
   step(vi, vj);
   return v + vv - 4;
}
