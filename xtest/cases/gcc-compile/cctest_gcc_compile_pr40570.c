// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr40570.c --- gcc.c-torture/compile/pr40570.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern void anything(int);

static int foo(int i);

static int bar(int i) { foo(i); }

extern int j;

static int foo(int i)
{
  if (j)
    anything(j);
  return bar(i);
}

int baz()
{
  foo(0);
  if (baz())
    return 1;
  return 0;
}
