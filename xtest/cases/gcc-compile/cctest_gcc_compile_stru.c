// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_stru.c --- gcc.c-torture/compile/stru.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct foo
{
  int a, b, c;
};

void
foo (struct foo *a)
{
  a[0] = a[1];
}
