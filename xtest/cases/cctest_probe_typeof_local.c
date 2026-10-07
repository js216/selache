// SPDX-License-Identifier: GPL-3.0
// cctest_probe_typeof_local.c --- cctest case probe_typeof_local
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x73 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){ int x=115; __typeof__(x) y=x; return y; }
