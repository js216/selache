// SPDX-License-Identifier: MIT
// cctest_lacc_c99_inline_address.c --- test/c99/inline-address.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int puts(const char *);

static inline int foo(int a) {
	return puts("Hello");
}

static inline int bar(void) {
	foo(42);
}

/* Declaring a pointer has same effect as calling, now inlines are defined. */
int (*f)(void) = &bar;

static inline int baz(int a) {
	return a + 1;
}

int test_main(void) {
	return baz(2);
}
