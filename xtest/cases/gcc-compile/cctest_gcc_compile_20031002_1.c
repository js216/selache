// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20031002_1.c --- gcc.c-torture/compile/20031002-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR/12292
   http://gcc.gnu.org/ml/gcc-patches/2003-10/msg00143.html  */

char flags;

int bug12292(int t)
{
	flags &= ~(1 << (t + 4));
}
