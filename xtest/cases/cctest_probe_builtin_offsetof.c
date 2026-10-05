// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x04 */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

struct S{char c; int x;}; int test_main(void){ return __builtin_offsetof(struct S, x); }
