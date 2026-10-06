// SPDX-License-Identifier: GPL-3.0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x57 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

static int f(x) register int x; { return x; } int test_main(void){return f(87);}
