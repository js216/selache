// SPDX-License-Identifier: GPL-3.0
// cctest_perf_table_tail.c --- the last stage of a constant coefficient table
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 16 */
/* @max_ticks 224 */
/* @slow_without add_chains */

/* A local table of 64 coefficients of which one stage, the last four, is
   used: the copy from the initializer's template keeps only those words,
   and the address steps to them, one add per word, fold into one. */
static int stage(const int *c, int x)
{
   return (c[0] * x + c[1] * (x >> 1) + c[2] * (x >> 2) + c[3]) >> 4;
}

static int run(int x)
{
   int coef[64] = {
       3,  5,  7,  9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31, 33,
      35, 37, 39, 41, 43, 45, 47, 49, 51, 53, 55, 57, 59, 61, 63, 65,
      67, 69, 71, 73, 75, 77, 79, 81, 83, 85, 87, 89, 91, 93, 95, 97,
      99, 98, 97, 96, 95, 94, 93, 92, 91, 90, 89, 88, 87, 86, 85, 84
   };
   return stage(&coef[60], x);
}

int test_main(void)
{
   volatile int x = 1000;
   return run(x) - ((87 * 1000 + 86 * 500 + 85 * 250 + 84) >> 4);
}
