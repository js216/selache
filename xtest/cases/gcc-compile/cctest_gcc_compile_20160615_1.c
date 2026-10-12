// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20160615_1.c --- gcc.c-torture/compile/20160615-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int a;
void bar (int, unsigned, unsigned);

void
foo (unsigned x)
{
  unsigned b = a ? x : 0;
  if (x || b)
    bar (0, x, b);
}
