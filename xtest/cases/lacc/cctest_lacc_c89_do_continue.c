// SPDX-License-Identifier: MIT
// cctest_lacc_c89_do_continue.c --- test/c89/do-continue.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x18ea1 */
/* @sim_err 16328 */
/* @expect_out */

int printf(const char *s, ...);

int test_main(void) {
	int i = 10;

	do {
		if (i % 3 == 0)
			continue;
		if (i == 2)
			break;
		printf("%d\n", i);
	} while (i--);
	return 0;
}
