// SPDX-License-Identifier: MIT
// cctest_lacc_c89_offsetof.c --- test/c89/offsetof.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x4856 */
/* @sim_err 1482 */
/* @expect_out */

#include <stddef.h>

int printf(const char *, ...);

struct point {
	int x;
	long y;
};

int test_main(void) {
	return printf("%lu\n", (long unsigned int)(offsetof(struct point, y)));
}
