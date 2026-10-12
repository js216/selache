// SPDX-License-Identifier: GPL-3.0
// cctest_probe_elvis.c --- cctest case probe_elvis
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x86 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

int test_main(void){ int x=134; return x ? x : 1; }
