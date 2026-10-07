// SPDX-License-Identifier: GPL-3.0
// cctest_probe_binary_literal.c --- cctest case probe_binary_literal
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x83 */
/* @exp_ticks 0xf */
/* @sim_err 9.59 */

int test_main(void){ return 0b10000011; }
