// SPDX-License-Identifier: MIT
// cctest_lacc_c89_conditional_void.c --- test/c89/conditional-void.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xd94c */
/* @sim_err 4451 */
/* @expect_out */

int puts(const char *);

void speak(const char *str) {
	puts(str);
}

int test_main(void) {
	int i = 42;
	(i) ? speak("Hello") : speak("World");
	return 0;
}
