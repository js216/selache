// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr46388.c --- gcc.c-torture/compile/pr46388.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/46388 */

struct S;
struct T
{
  struct S *t;
};
extern struct S s, u;

void
foo (void)
{
  ((struct T *) &u)->t = &s;
}
