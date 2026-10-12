// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr110386_1.c --- gcc.c-torture/compile/pr110386-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


int f(int a)
{
        int c = c < 0 ? c : -c;
        c = -c;
        unsigned b =  c;
        unsigned t = b*a;
        return t*t;
}
