// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr41842.c --- gcc.dg/pr41842.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/41842 */
/* { dg-do compile } */

void
f ()
{
  char x[g (h)];	/* { dg-error "undeclared" } */ /* @error "implicit declaration of function.*\(C99 6\.5\.1p2, 6\.5\.2\.2p1\)" */
/* { dg-message "undeclared identifier is reported only once" "reminder" { target *-*-* } .-1 } */
}
