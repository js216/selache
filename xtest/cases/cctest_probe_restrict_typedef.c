// SPDX-License-Identifier: GPL-3.0
// cctest_probe_restrict_typedef.c --- cctest case probe_restrict_typedef
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2e */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

typedef int * restrict ip; int test_main(void){int x=46; ip p=&x; return *p;}
