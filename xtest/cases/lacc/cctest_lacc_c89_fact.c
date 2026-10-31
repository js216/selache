// SPDX-License-Identifier: MIT
// cctest_lacc_c89_fact.c --- test/c89/fact.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x78 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int fact(int n)
{
	if (n)
		return n * fact(n - 1);
	return 1;
}

int test_main(void)
{
	return fact(5);
}
