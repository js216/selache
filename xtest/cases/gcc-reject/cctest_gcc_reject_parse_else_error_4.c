// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_parse_else_error_4.c --- gcc.dg/parse-else-error-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR 23722 */
/* { dg-do compile } */
/* { dg-options "-fsyntax-only" } */
int f()
{
  if (1)
    {
      return 1;
    }
  else 
    {
      else; /* { dg-error "'else' without a previous 'if'" } */ /* @error "expected an expression, got `else`" */
    }
}
