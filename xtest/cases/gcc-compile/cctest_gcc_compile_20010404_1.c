// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010404_1.c --- gcc.c-torture/compile/20010404-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This testcase caused a floating point exception in the compiler when
   compiled with -O2. The crash occurs when trying to simplify division
   and modulo operations.  */

#include <limits.h>

extern void bar (int);

void foo ()
{
  int a = INT_MIN;
  int b = -1;
  bar (a / b);
  bar (a % b);
}
