// SPDX-License-Identifier: MIT
// cctest_lacc_c89_tag.c --- test/c89/tag.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x8 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

typedef struct _IO_FILE FILE;

struct token {
	int x;
	int y;
} wat = {0, 2};

int test_main(void) {
	struct token t = {5, 7};

	wat.y = 3;

	return t.x + wat.y;
}
