// SPDX-License-Identifier: MIT
// cctest_lacc_c99_inline_extern.c --- test/c99/inline-extern.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int puts(const char *);

/* Extern inline should produce a symbol. */
extern inline int foo(int a) {
	return puts("Hello");
}

int test_main(void) {
	return 0;
}
