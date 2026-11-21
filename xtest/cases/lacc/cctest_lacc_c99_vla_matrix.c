// SPDX-License-Identifier: MIT
// cctest_lacc_c99_vla_matrix.c --- test/c99/vla-matrix.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x16c3d51f */
/* @sim_err 30554627 */
/* @expect_out */

int printf(const char *, ...);

void print(int n, int m, int arr[n][m]) {
	int i, j;
	for (i = 0; i < n; ++i) {
		for (j = 0; j < m; ++j) {
			printf("[%d][%d] = %d\n", i, j, arr[i][j]);
		}
	}

	printf("%lu, %lu\n", (long unsigned int)(sizeof(arr[0])), (long unsigned int)(sizeof(*arr)));
}

void matrix(int n, int m) {
	int i, arr[n][m];
	for (i = 0; i < n * m; ++i) {
		arr[i / m][i % m] = i;
	}

	print(n, m, arr);
}

int test_main(void) {
	matrix(2, 3);
	matrix(31, 87);
	matrix(17, 1);
	return 0;
}
