// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_stmt_expr_3.c --- gcc.dg/stmt-expr-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostic for GNU extension: statement expressions.  Test
   with -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-std=gnu99 -pedantic-errors" } */

int
f (void)
{
  return ({ 1; }); /* { dg-error "ISO C forbids braced-groups within expressions" } */ /* @error "`\(\{ \.\.\. \}\)` is a GNU statement expression, not C99" */
}
