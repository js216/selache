// SPDX-License-Identifier: MIT
// cctest_lacc_c89_short_circuit_comma.c --- test/c89/short-circuit-comma.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int f = 1;

int test_main(void) {
	1 && (f++, 1);
	0 || (f++, 1);
	return f;
}
