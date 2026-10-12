// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr116348.c --- gcc.c-torture/compile/pr116348.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-additional-options "-march=znver4" { target x86_64-*-* i?86-*-* } } */

int *a;
int b;
long long c, d;
void
e (int f)
{
  for (; f; f++)
    {
      d += (long long)a[f] * b;
      c += (long long)a[f] * 3;
    }
}
