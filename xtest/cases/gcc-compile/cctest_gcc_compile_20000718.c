// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000718.c --- gcc.c-torture/compile/20000718.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern double foo(double, double);
extern void bar(float*, int*);

void
baz(int* arg)
{
    float tmp = (float)foo(2.0,1.0);
    unsigned i;
    short junk[64];

    for (i=0; i<10; i++, arg++) {
        bar(&tmp, arg);
    }
}
