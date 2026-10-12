// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010202_1.c --- gcc.c-torture/compile/20010202-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int foo (int n, char m[1][n]);

int foo (int n, char m[1][n])
{
}

