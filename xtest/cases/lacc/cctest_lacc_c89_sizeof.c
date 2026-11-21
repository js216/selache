// SPDX-License-Identifier: MIT
// cctest_lacc_c89_sizeof.c --- test/c89/sizeof.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x90fd7 */
/* @sim_err 47511 */
/* @expect_out */

int printf(const char *, ...);

typedef struct Foo Bar;

int test_main(void) {
	int bar[5];
	long a = sizeof(volatile char) + sizeof(bar);
	long b = sizeof (a = a + 2);
	unsigned long c = sizeof(Bar *);
	unsigned long d = sizeof(int (*)(char)) + sizeof(struct {char a;});

	printf("sizeof(sizeof(int)) = %lu\n", (long unsigned int)(sizeof(sizeof(int))));
	printf("sizeof a = %lu", (long unsigned int)(sizeof a));
	printf("a = %ld, b = %ld, c = %lu, d = %lu\n", a, b, c, d);
	return 0;
}
