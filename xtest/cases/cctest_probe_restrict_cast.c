// SPDX-License-Identifier: GPL-3.0
// cctest_probe_restrict_cast.c --- cctest case probe_restrict_cast
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2f */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){int x=47; int *p=(int * restrict)&x; return *p;}
