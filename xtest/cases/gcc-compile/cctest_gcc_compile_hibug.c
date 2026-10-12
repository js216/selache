// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_hibug.c --- gcc.c-torture/compile/hibug.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct foo
{
  short  d;
  int a;
};

int
bar (d, u)
     short d;
  struct foo u;
{

  u.d = d;
  return (int) (&u);
}
