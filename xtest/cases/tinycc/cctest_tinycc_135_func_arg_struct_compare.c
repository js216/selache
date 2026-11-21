// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_135_func_arg_struct_compare.c --- tests/tests2/135_func_arg_struct_compare.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0xb513 */
/* @sim_err 3709 */
/* @expect_out */

// https://lists.nongnu.org/archive/html/tinycc-devel/2024-12/msg00019.html
// x86_64/i386 void gfunc_call(int nb_args), when push struct args, need fetch cpu flag before generating any code

#include <stdio.h>

struct string {
	char *str;
	int len;
};

void dummy(struct string fpath, int dump_arg) {
}

int test_main(void) {
	int a = 1;
	struct string x;
	x.str = "gg.v";
	x.len = 4;
	dummy(x, a == 0);
	printf("done\n");
	return 0;
}

