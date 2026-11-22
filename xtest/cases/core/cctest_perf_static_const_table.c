// SPDX-License-Identifier: GPL-3.0
// cctest_perf_static_const_table.c --- a block-scope static const table read at constant indices, timed
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x206 */
/* @sim_err 83 */

/* t is const and never written or handed out, so t[1] and t[3] are its
 * initializer's values; read from memory, they cost two loads a pass that
 * the volatile store keeps in the loop. */

volatile unsigned sink;

int test_main(void)
{
   static const unsigned t[4] = { 3, 5, 7, 11 };
   unsigned acc = 0;
   for (unsigned i = 0; i < 500; i++) {
      acc = acc * 33 + t[1] + t[3] * i;
      sink = acc;
   }
   return acc == 3089465950u ? 0 : 1;
}
