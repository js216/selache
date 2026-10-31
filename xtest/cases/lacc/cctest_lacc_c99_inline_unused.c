// SPDX-License-Identifier: MIT
// cctest_lacc_c99_inline_unused.c --- test/c99/inline-unused.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int puts(const char *);

inline int foo(int a) {
	/* puts should not be added to ELF symtab if foo is not called, even
	   when foo is called from another inline function not called!
	 */
	return puts("Hello");
}

static inline int bar(void) {
	foo(42);
}

int baz(int a) {
	return a + 1;
}

int test_main(void) {
	baz(2);
	return 0;
}
