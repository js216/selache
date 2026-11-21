// SPDX-License-Identifier: MIT
// cctest_lacc_c99_initialize_bit.c --- test/c99/initialize-bit.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x2f918 */
/* @sim_err 15588 */
/* @expect_out */

int printf(const char *, ...);

static void test1(void) {
	int i;
	struct T {
		const int *ptr;
		unsigned int
			foo:1,
			bar:1;
	} foo = { .bar = 1 };

	for (i = 0; i < sizeof(struct T); ++i) {
		printf("%d ", ((char *) &foo)[i]);
	}

	printf(" (%lu)\n", (long unsigned int)(sizeof(struct T)));
}

int test_main(void) {
	test1();
	return 0;
}
