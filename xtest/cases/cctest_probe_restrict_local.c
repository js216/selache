// SPDX-License-Identifier: GPL-3.0
// cctest_probe_restrict_local.c --- cctest case probe_restrict_local
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x35 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){ int x=53; int * restrict p=&x; return *p; }
