// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010706_1.c --- gcc.c-torture/compile/20010706-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo(unsigned int x)
{
  return (x << 1) | (x >> 31);
}
