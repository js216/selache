// SPDX-License-Identifier: MIT
// cctest_lacc_c89_compare.c --- test/c89/compare.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xb */
/* @exp_ticks 0x18e97 */
/* @sim_err 16327 */
/* @expect_out */

int printf(const char *, ...);

int arr[] = {1, 2, 3};

void *p = &arr[0];
void *q = &arr[1];
const int *r = &arr[2];

int test_main(void) {
	return printf("%d, %d, %d, %d\n", p < q, p > q, p == r, r != q);
}
