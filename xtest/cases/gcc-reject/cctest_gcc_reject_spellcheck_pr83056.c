// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_spellcheck_pr83056.c --- gcc.dg/spellcheck-pr83056.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

enum { TYPE_A };

/* Verify that the incorrect "TYPE_B" etc don't get re-used for
   suggestions for the later incorrect values.  */

void pr83056(void)
{
  int b = TYPE_B; /* { dg-error "did you mean 'TYPE_A'" } */ /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
  int c = TYPE_C; /* { dg-error "did you mean 'TYPE_A'" } */
  int d = TYPE_D; /* { dg-error "did you mean 'TYPE_A'" } */
}
