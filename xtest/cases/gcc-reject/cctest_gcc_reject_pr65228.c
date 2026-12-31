// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr65228.c --- gcc.dg/pr65228.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/65228 */
/* { dg-do compile } */
/* { dg-options "" } */

__auto_type a = b; /* { dg-error "undeclared" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */

void
f (void)
{
  __auto_type c = d; /* { dg-error "undeclared" } */
}
