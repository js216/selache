// SPDX-License-Identifier: GPL-3.0
// cctest_vprobe_global_call.c --- cctest case vprobe_global_call
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb */
/* @exp_ticks 0xf */
/* @sim_err 14.17 */

int gg = 10;

void bump(void)
{
   gg = 99;
}

int test_main(void)
{
   int t = gg + 1; /* must capture gg==10 here -> 11 */
   bump();
   return t; /* 11 = 0xb, NOT 100 */
}
