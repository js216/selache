// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr78748.c --- gcc.c-torture/compile/pr78748.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/78748 */
/* { dg-options "-march=zEC12" { target { s390*-*-* } } } */

void
foo (int *p, int *q)
{
  *q = *p & ~*q;
}

void
bar (int *p, int *q)
{
  *q = ~*p & *q;
}
