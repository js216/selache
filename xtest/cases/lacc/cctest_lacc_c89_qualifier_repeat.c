// SPDX-License-Identifier: MIT
// cctest_lacc_c89_qualifier_repeat.c --- test/c89/qualifier-repeat.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2a */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int printf(const char *, ...);

const const int a = 42;
static volatile volatile int b;

int test_main(void) {
	return a + b;
}
