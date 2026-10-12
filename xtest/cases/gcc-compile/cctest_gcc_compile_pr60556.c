// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr60556.c --- gcc.c-torture/compile/pr60556.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/60556 */

int g (int);

unsigned long long f (void)
{
 return (unsigned long long)(long)&g;
}
