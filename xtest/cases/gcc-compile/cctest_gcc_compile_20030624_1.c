// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030624_1.c --- gcc.c-torture/compile/20030624-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Derived from PR optimization/11311 */

double pow(double, double);

double foo(double x) { return pow(x,261); }

