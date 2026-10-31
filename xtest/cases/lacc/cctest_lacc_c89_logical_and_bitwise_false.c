// SPDX-License-Identifier: MIT
// cctest_lacc_c89_logical_and_bitwise_false.c --- test/c89/logical-and-bitwise-false.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void)
{
	int a = 0x01, b = 0x02;

	return a && b;
}
