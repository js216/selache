// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr108043.c --- gcc.dg/pr108043.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/108043 */
/* { dg-do compile } */
/* { dg-options "" } */

typedef void F (void);

void
foo (void)
{
  (F) {};		/* { dg-error "compound literal has function type" } */ /* @error "a compound literal of.*\(C99 6\.5\.2\.5p1\)" */
  (F) { foo };		/* { dg-error "compound literal has function type" } */
}
