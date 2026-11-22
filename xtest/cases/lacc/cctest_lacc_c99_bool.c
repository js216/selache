// SPDX-License-Identifier: MIT
// cctest_lacc_c99_bool.c --- test/c99/bool.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xb7811 */
/* @sim_err 120262 */
/* @expect_out */

#include <stdbool.h>

int printf(const char *, ...);

_Bool f = (bool)127;

struct A {
	_Bool a : 1;
	bool b : 1;
} a1 = {2, 1};

struct B {
	_Bool a : 1;
	unsigned b : 4;
	_Bool c : 1;
} b1 = {12341L};

struct C {
	_Bool a : 1;
	unsigned b : 20;
	bool c : 1;
} c1 = {0, 0, 2.31f};

static void values(_Bool arr[]) {
	printf("arr: %d\n", arr[0]);
	printf("a1: {%d, %d}\n", a1.a, a1.b);
	printf("b1: {%d, %d, %d}\n", b1.a, b1.b, b1.c);
	printf("c1: {%d, %d, %d}\n", c1.a, c1.b, c1.c);
}

static void sizes(_Bool b) {
	printf("sizes: %lu, %lu, %lu, %lu, %lu, %lu, %lu, %lu, %lu\n",
		(long unsigned int)(sizeof(b)),
		(long unsigned int)(sizeof(b + 1)),
		(long unsigned int)(sizeof(_Bool)),
		(long unsigned int)(sizeof(struct {_Bool a;})),
		(long unsigned int)(sizeof(struct {_Bool a : 1;})),
		(long unsigned int)(sizeof(union { bool a : 1; bool b : 1;})),
		(long unsigned int)(sizeof(struct A)),
		(long unsigned int)(sizeof(struct B)),
		(long unsigned int)(sizeof(struct C)));
}

static void branches(void) {
	const _Bool b = true;
	bool c = false;

	if (b && c) {
		printf("1\n");
	}
	if (b == 2) {
		printf("2\n");
	}
	if (!!b) {
		printf("3\n");
	}
}

int test_main(void) {
	values(&f);
	sizes(f);
	branches();
	return 0;
}
