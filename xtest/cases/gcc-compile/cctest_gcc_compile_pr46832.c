// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr46832.c --- gcc.c-torture/compile/pr46832.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double pow(double x, double y);
void foo( double x ) {
   int j = (int) ((pow(x, 2)) < 0.0 ? (pow(x, 2))-0.5 : (pow(x, 2))+0.5);
}
