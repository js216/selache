// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000502_1.c --- gcc.c-torture/compile/20000502-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static int minimum(int a, int b)
{
	if(a < b)
		return a;
	else
		return b;
}
static int a, b;
static inline int foo(void)
{
	a = minimum (a, b);
	return 0;
}
static int bar(void)
{
	return foo();
}
