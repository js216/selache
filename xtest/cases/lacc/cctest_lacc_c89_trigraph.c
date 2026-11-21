// SPDX-License-Identifier: MIT
// cctest_lacc_c89_trigraph.c --- test/c89/trigraph.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2b */
/* @exp_ticks 0x26814 */
/* @sim_err 12618 */
/* @expect_out */

int printf(const char *, ...);

??= define FOO 42

int test_main(void) ??<
	int bar??(??) = {??-1, '??/n', 3 ??' 7??>;
	printf("What??!, %d, %d, %d\n",
		bar[0], bar[1], bar[2]);
	return FOO ??! 3;
??>
