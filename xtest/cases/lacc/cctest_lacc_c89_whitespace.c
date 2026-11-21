// SPDX-License-Identifier: MIT
// cctest_lacc_c89_whitespace.c --- test/c89/whitespace.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xd94d */
/* @sim_err 4451 */
/* @expect_out */

int puts(const char *);

 /* form feed, 0x0c */

int test_main(void) {
	return puts("Hello") < 0;
}
