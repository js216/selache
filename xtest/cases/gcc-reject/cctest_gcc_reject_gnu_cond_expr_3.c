// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_gnu_cond_expr_3.c --- gcc.dg/gnu-cond-expr-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostic for GNU extension: omitting middle term of
   conditional expression.  Test with -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-std=gnu99 -pedantic-errors" } */

int a, b, c;

void
f (void)
{
  c = (++a ? : b); /* { dg-error "ISO C forbids omitting the middle term of a '\\?:' expression" } */ /* @error "expected an expression, got `:`" */
}
