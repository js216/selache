// SPDX-License-Identifier: MIT
// cctest_lacc_c89_string_index.c --- test/c89/string-index.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xde */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int test_main(void) {
	char a = "Hello"[2];
	char b = 2["World"];
	return a + b;
}
