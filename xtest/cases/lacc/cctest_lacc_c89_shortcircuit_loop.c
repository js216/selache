// SPDX-License-Identifier: MIT
// cctest_lacc_c89_shortcircuit_loop.c --- test/c89/shortcircuit-loop.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int foo(void) {
	while (1) {
		return 1;
	}
}

int bar(void) {
	int i = 0;
	do {
		if (i++)
			return 1;
	} while (1);
}

int baz(void) {
	int i;
	for (i = 0; 1; i++) {
		return 3;
	}
}

int test_main(void) {
	if (1)
		return foo() + bar() + baz();
}
