// SPDX-License-Identifier: MIT
// cctest_lacc_c89_liveness_param_pointer.c --- test/c89/liveness-param-pointer.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x9 */
/* @exp_ticks 0x14618 */
/* @sim_err 13357 */
/* @expect_out */

int printf(const char *, ...);

struct point {
	int x, y;
};

struct data {
	int *c;
	struct point *p;
};

static int foo(struct point *p) {
	return printf("(%d, %d)\n", p->x, p->y);
}

static int bar(int *ptr) {
	return printf("%d\n", *ptr);
}

int test_main(void) {
	int i = 42;
	struct point p = {2, 4};
	struct data d = {0};
	d.c = &i;
	d.p = &p;
	p.x = 5;
	p.y = 9;
	i = 2;
	return foo(d.p) + bar(d.c);
}
