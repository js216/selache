// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_fdmul.c --- gcc.c-torture/compile/fdmul.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double
foo (float a, float b) { return (double) a * (double) b; }
