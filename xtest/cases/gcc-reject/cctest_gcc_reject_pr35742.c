// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr35742.c --- gcc.dg/pr35742.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/35742 */
/* { dg-do compile } */
/* { dg-options "-std=gnu99" } */
/* { dg-bogus "not supported by" "" { target *-*-* } 0 } */

void
foo ()
{
  for (;;)
    ({break;})();	/* { dg-error "is not a function" } */ /* @error "`\(\{ \.\.\. \}\)` is a GNU statement expression, not C99" */
  for (;;)
    ({continue;})();	/* { dg-error "is not a function" } */
}
