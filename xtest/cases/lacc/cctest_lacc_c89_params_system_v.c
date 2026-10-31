// SPDX-License-Identifier: MIT
// cctest_lacc_c89_params_system_v.c --- test/c89/params-system-v.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2d */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* 
 * Example adapted from System V ABI, Figure 3.6.
 */

typedef struct {
	int a, b;
} structparm;

int func(int e, int f, structparm s, int g, int h, int i, int j, int k)
{
	return e + f + s.a + s.b + g + h + i + j + k;
}

int test_main(void) {
	structparm s = {8, 9};
	int e = 1, f = 2, g = 3, h = 4, i = 5, j = 6, k = 7;
	return func(e, f, s, g, h, i, j, k);
}
