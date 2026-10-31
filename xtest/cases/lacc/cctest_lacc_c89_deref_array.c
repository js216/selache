// SPDX-License-Identifier: MIT
// cctest_lacc_c89_deref_array.c --- test/c89/deref-array.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x88 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

char foo[] = "Foo";
char *bar = "Bar";

int test_main(void) {
	char c = *foo;
	char d = *bar;
 
	return c + d;
}
