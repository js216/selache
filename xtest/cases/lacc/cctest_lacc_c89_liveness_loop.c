// SPDX-License-Identifier: MIT
// cctest_lacc_c89_liveness_loop.c --- test/c89/liveness-loop.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x9 */
/* @exp_ticks 0x14615 */
/* @sim_err 13357 */
/* @expect_out */

int printf(const char *, ...);

float h, g = 1.1;
int i = 2, j = 0;

int test_main(void) {
	h = (g = i);
	for (; j < 5; j++) { }

	return printf("%f\n", g);
}
