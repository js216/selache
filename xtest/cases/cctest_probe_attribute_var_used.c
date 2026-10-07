// SPDX-License-Identifier: GPL-3.0
// cctest_probe_attribute_var_used.c --- cctest case probe_attribute_var_used
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7d */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

static int x __attribute__((used)) = 125; int test_main(void){return x;}
