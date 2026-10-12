// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040908_1.c --- gcc.c-torture/compile/20040908-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR 17186 */

void bar(void);

double foo()
{
    int i;
    double d;

    if (i)
        bar();
    else
        if (d) return 0;
}
