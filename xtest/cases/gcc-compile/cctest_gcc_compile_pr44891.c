// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr44891.c --- gcc.c-torture/compile/pr44891.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct S
{
  float f;
  long l;
};

extern int gi;
extern float gf;

long foo (long p)
{
  struct S s;
  float *pf;

  s.l = p;

  pf = &s.f;

  pf++;
  pf--;

  gf = *pf + 3.3;
  gi = *((int *)pf) + 2;

  return s.l + 6;
}
