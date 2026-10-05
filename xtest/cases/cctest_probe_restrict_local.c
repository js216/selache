// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x35 */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

int test_main(void){ int x=53; int * restrict p=&x; return *p; }
