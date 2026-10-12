// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr12517.c --- gcc.c-torture/compile/pr12517.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/*  PR tree-optimization/12517  */

int f(void);
void g(int);
void h(int a, int b, int c)
{
    int i = f();

    if (b && (i & 4))
	g(i & 8 ? 0 : 1);
    if (a) {
	do {
	    if (i & 8)
		g(0);
	    if (i & 4)
		g(i ? 0 : 1);
	} while (--c);
    }
}
