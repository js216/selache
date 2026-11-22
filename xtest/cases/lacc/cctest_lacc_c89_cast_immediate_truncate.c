// SPDX-License-Identifier: MIT
// cctest_lacc_c89_cast_immediate_truncate.c --- test/c89/cast-immediate-truncate.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x10 */
/* @exp_ticks 0x243d2 */
/* @sim_err 23750 */
/* @expect_out */

int printf(const char *, ...);

long g = 0xE52DL;

int test_main(void) {
	int k = (-(unsigned)(2UL)) % g;
	unsigned j = (unsigned char) (-2ul);
	int i = (char) (-2458658ul);
	return printf("%d, %u, %d\n", k, j, i);
}
