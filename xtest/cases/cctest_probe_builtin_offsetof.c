// SPDX-License-Identifier: GPL-3.0
// cctest_probe_builtin_offsetof.c --- cctest case probe_builtin_offsetof
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x04 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

struct S{char c; int x;}; int test_main(void){ return __builtin_offsetof(struct S, x); }
