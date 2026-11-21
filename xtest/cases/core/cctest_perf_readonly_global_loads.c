// SPDX-License-Identifier: GPL-3.0
// cctest_perf_readonly_global_loads.c --- const tables read where only constant propagation knows the index, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x246 */
/* @sim_err 47 */

/* coef is const and so never written, though its address is handed out;
 * k and j are constants only once propagated.  coef[k] and coef[j], and
 * the block-scope table's entry, are their initializers' values: read from
 * memory, they cost three loads a pass that the volatile store keeps in
 * the loop. */

volatile unsigned sink;
const unsigned coef[4] = { 3, 5, 7, 11 };
const unsigned *volatile keep = coef;

int test_main(void)
{
   static const unsigned t[3] = { 13, 17, 19 };
   int k = 1, j = 3, m = k - 1;
   unsigned acc = 0;
   for (unsigned i = 0; i < 500; i++) {
      acc = acc * 33 + coef[k] + coef[j] * i + t[m];
      sink = acc;
   }
   return acc == 3522431618u ? 0 : 1;
}
