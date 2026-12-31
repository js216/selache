// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr35443.c --- gcc.dg/pr35443.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/35443 */
/* { dg-options "" } */
/* { dg-bogus "not supported by" "" { target *-*-* } 0 } */

void
foo ()
{
  ({ int i; i; })();	/* { dg-error "is not a function" } */ /* @error "`\(\{ \.\.\. \}\)` is a GNU statement expression, not C99" */
}
