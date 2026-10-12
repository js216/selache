// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_931031_1.c --- gcc.c-torture/compile/931031-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct s
{
  int pad:1, no:1;
};

void
f (struct s *b, int c)
{
  char d = b->no && c;
}
