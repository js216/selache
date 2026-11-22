// SPDX-License-Identifier: MIT
// cctest_lacc_c89_function_pointer_call.c --- test/c89/function-pointer-call.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x2b08b */
/* @sim_err 28203 */
/* @expect_out */

int puts(const char *);
int (*foo)(const char *);

void danger(void) {
	((void (*)(void))0xdeadbeef)();
}

int test_main(void) {
	int (*bar)(const char *);
	foo = puts;
	bar = puts;
	foo("Hello");
	bar("How are you?");
	return 0;
}
