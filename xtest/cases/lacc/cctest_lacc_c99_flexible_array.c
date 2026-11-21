// SPDX-License-Identifier: MIT
// cctest_lacc_c99_flexible_array.c --- test/c99/flexible-array.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x26 */
/* @exp_ticks 0x56155 */
/* @sim_err 28208 */
/* @expect_out */

#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

struct S1 {
	int n;
	double d[];
};

struct S1 *alloc(int n) {
	struct S1 *p = malloc(sizeof(struct S1) + sizeof(double) * n);
	p->n = n;
	return p;
}

int test_main(void) {
	struct S1 *s = alloc(3);

	s->d[0] = 41.4;
	s->d[1] = 3.14;
	s->d[2] = 2.71;

	return printf("%lu, %ld, (%f, %f, %f)\n",
		(long unsigned int)(sizeof(struct S1)),
		(long int)(offsetof(struct S1, d)),
		s->d[0], s->d[1], (*s).d[2]);
}
