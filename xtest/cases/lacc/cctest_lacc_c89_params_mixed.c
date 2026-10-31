// SPDX-License-Identifier: MIT
// cctest_lacc_c89_params_mixed.c --- test/c89/params-mixed.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x12 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct point {
	char x;
	int y;
	void *next;
};

struct mem {
	int arr[255];
};

int func(struct point p, struct mem m, long a, long b, long c, long d, int e) {
	p.x = 1;
	m.arr[0] = 1;
	return p.y + m.arr[0] + a + b + c + d + e;
}

int test_main(void) {
	struct point p = {1, 2, 0};
	struct mem arr;
	return func(p, arr, 1, 2, 3, 4, 5);
}
