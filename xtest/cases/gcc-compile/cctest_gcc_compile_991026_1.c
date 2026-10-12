// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_991026_1.c --- gcc.c-torture/compile/991026-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void something_f(float);

int foo(void)
{
  union
  {
    float f;
    double d;
  } u, *pu = &u;

  u.f = 1.0;
  something_f(u.f);
}
