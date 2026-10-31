// SPDX-License-Identifier: MIT
// cctest_lacc_c89_initialize_address.c --- test/c89/initialize-address.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x57 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

static int a = 42, *b = &a;

int *foo[] = {&a, &a, (int *) &b};
int **bar[] = {&foo[1], foo + 2};

int test_main(void) {
	static int f = 3, *p = &f;

	return *b + *foo[1] + *p;
}
