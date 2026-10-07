// SPDX-License-Identifier: GPL-3.0
// cctest_probe_local_label.c --- cctest case probe_local_label
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8d */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){ __label__ L; goto L; return 0; L: return 141; }
