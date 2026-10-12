// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030310_1.c --- gcc.c-torture/compile/20030310-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static inline void
foo (char accept)
{
  char s;
  while (s == accept) ;
}

static void
bar (void)
{
  char ch;
  foo (ch);
}
