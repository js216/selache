// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_bbb.c --- gcc.c-torture/compile/bbb.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct looksets
    {
        int lset[10];
    };

struct looksets lkst[];

void
flset( struct looksets *p )
{
    p-- > lkst;
}
