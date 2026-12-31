// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr105635_2.c --- gcc.dg/pr105635-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/105635 */
/* { dg-do compile } */
/* { dg-options "-Wall" } */

void foo (int, int[*]);	/* { dg-message "previous declaration of 'foo' with type" } */

foo (int x, int y)	/* { dg-error "return type defaults to 'int'" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
{			/* { dg-warning "conflicting types for 'foo'" "" { target *-*-* } .-1 } */
			/* { dg-message "declared here" "" { target *-*-* } .-2 } */
  return (x >= 0) != (y < 0);	/* { dg-error "'return' with a value, in function returning void" } */
}
