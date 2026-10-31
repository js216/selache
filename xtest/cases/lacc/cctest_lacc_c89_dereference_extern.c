// SPDX-License-Identifier: MIT
// cctest_lacc_c89_dereference_extern.c --- test/c89/dereference-extern.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x48 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

struct s {
	char *text;
};

struct s *var;

int test_main(void) {
	struct s foo = {"Hello"};
	var = &foo;
	return var->text[0];
}
