// SPDX-License-Identifier: MIT
// cctest_lacc_c89_struct.c --- test/c89/struct.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xfffffffe */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

typedef struct {
	int x;
	int y;
	struct {
		int val;
	} z;
} point_t;

int test_main(void) {
	point_t point;
	point_t *foo;

	point.x = 1;
	point.y = 3;

	foo = &point;
	foo->x = 17;
	foo->z.val = 5;

	return point.y * point.z.val - point.x;
}
