// SPDX-License-Identifier: MIT
// cctest_lacc_c99_flexible_union.c --- test/c99/flexible-union.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xf */
/* @exp_ticks 0x21f93 */
/* @sim_err 11133 */
/* @expect_out */

int printf(const char *, ...);

union U1 {
	struct {
		char c;
		char s[];
	} foo;
	int a;
};

union U2 {
	int b;
	union U1 bar;
};

union U1 test(void) {
	union U1 p = {3};
	p.foo.s[0] = 1;
	p.foo.s[1] = 2;
	p.foo.s[2] = 3;
	return p;
}

int test_main(void) {
	union U1 p = test();
	union U2 q = {0};

	q.bar = p;
	return printf("%lu, %lu (%d, %d, %d)\n",
		(long unsigned int)(sizeof(union U1)),
		(long unsigned int)(sizeof(union U2)),
		q.bar.foo.s[0], q.bar.foo.s[1], q.bar.foo.s[2]);
}
