// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_991127_1.c --- gcc.c-torture/compile/991127-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


extern void foo (int *);

static void bar (char *buf)
{
    int a;
    foo (&a);
    while (a > 0) {
	*buf++ = '0';
	a--;
    }
}
