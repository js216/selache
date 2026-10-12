// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000504_1.c --- gcc.c-torture/compile/20000504-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct foo {
	int a;
	int b;
};

int func(struct foo *foo, int a)
{
	if (foo->b == 0) {
		int ret = foo->a = a;
		if (a >= 0)
			foo->a = a;
		return (ret);
 	}
	return (0);
}
