// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_981107_1.c --- gcc.c-torture/compile/981107-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void call(void);
unsigned long seed(void)
{
    unsigned long u;

    call();

    u = 26107 * (unsigned long)&u;
    return u;
}
