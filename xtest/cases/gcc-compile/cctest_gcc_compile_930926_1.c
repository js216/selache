// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930926_1.c --- gcc.c-torture/compile/930926-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int f () { return 0; }

void
test ()
{
    int j = { f() };
}
