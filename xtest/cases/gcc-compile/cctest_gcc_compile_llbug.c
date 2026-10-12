// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_llbug.c --- gcc.c-torture/compile/llbug.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

union foo
{
  long long  d;
};

int
bar (long long d)
{
  union foo u;

  u.d = d;
  return (int) &u;
}
