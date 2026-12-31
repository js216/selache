// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr54355.c --- gcc.dg/pr54355.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/54355 */
/* { dg-do compile } */

void
foo (int i)
{
  switch (i)
  {
  case 0: T x > /* { dg-error "(label|unknown type|expected)" } */ /* @error "expected `;`, got `x`" */
  }
} /* { dg-error "expected" } */
