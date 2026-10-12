// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr38428.c --- gcc.c-torture/compile/pr38428.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/38428 */

struct S
{
  volatile struct
  {
    unsigned int t : 1;
  } s;
};

int
foo (struct S *x)
{
  int ret;
  if (x->s.t)
    ret = 0;
  else
    ret = 10;
  return ret;
}
