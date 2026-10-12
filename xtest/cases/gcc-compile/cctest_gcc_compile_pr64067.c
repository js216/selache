// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr64067.c --- gcc.c-torture/compile/pr64067.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/64067 */

struct S { int s; };
int *const v[1] = { &((struct S) { .s = 42 }).s };

int *
foo (void)
{
  return v[0];
}
