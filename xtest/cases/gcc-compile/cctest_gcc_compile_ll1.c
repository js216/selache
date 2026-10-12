// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_ll1.c --- gcc.c-torture/compile/ll1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

long long
foo (long long a)
{
  return a + ((long long) 10230101 << 32) + 7561;
}
