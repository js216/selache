// SPDX-License-Identifier: MIT
// cctest_lacc_c99_compund_literal.c --- test/c99/compund-literal.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5 */
/* @exp_ticks 0x5f258 */
/* @sim_err 62355 */
/* @expect_out */

int printf(const char *, ...);

int *a = (int []) {1, 2, 3, 4, 5},
    *b = &(&((int []) {1, 2, 3, 4, 5}[2]))[1];

struct point {
	int x, y;
};

int draw(struct point p) {
	return printf("(%d, %d)\n", p.x, p.y);
}

int test_main(void) {
	struct point
		p = (struct point) {5, 7},
		*q = &(struct point) {3, 14};

	(((struct point) {.y = 3})) = (struct point) {.x = 2} = *q;
	((struct point) {0}).y = 42;

	draw(p);
	draw(*q);
	draw((struct point) {.y = 1});
	draw((const struct point) { 0 });
	draw((const struct point[]) {[1] = {.y = 5, .x = 42}}[1]);

	return printf("%d, %d\n", *a, *b);
}
