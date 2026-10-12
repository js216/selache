// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000127_1.c --- gcc.c-torture/compile/20000127-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double bar(void), c;
int foo(void) {
	double a, b;
	int i = bar() + bar();
	a = i; i += 1; a += 0.1; i = c + i;
	return i;
}
