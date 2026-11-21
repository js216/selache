// SPDX-License-Identifier: MIT
// cctest_lacc_c89_deref_store.c --- test/c89/deref-store.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xd951 */
/* @sim_err 4451 */
/* @expect_out */

int printf(const char *, ...);

char *name;

int test_main(void) {
	char text[] = "ab";

	printf("%s\n", text);
	name = text;

	*name = '4';
	printf("%s\n", name);
	return 0;
}
