// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7b */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

__attribute__((noinline)) static int f(void){return 123;} int test_main(void){return f();}
