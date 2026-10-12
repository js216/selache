// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr37483.c --- gcc.c-torture/compile/pr37483.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/37483 */

unsigned long long
foo (unsigned count, int i)
{
  unsigned long long value;
  if (i == 0)
    value = (value & 0xFFFFFFFF) >> count;
  return value;
}
