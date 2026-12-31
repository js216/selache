// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr8927_1.c --- gcc.dg/pr8927-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Bug 8927: undeclared identifiers should give an error on the line
   of that identifier, not on the line of the next token.  */
/* { dg-do compile } */
/* { dg-options "" } */

void
foo(void)
{
  bar /* { dg-error "undeclared" } */ /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
    /* { dg-message "undeclared identifier is reported only once" "reminder" { target *-*-* } .-1 } */

  ;
}
