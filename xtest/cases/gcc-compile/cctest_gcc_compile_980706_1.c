// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_980706_1.c --- gcc.c-torture/compile/980706-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void g(long long);

long long f(long long v1, long long v2, long long v3, long long v4)
{
  g(v1);
  g(v2);
  g(v3);
  g(v4);
  return v1 && v2;
} 
