// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20031124_1.c --- gcc.c-torture/compile/20031124-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR 13143 */

int f (void *ptr)
{
    extern char const stop[];
    return ptr >= (void *) &stop;
}

