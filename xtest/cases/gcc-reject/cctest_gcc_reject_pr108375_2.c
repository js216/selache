// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr108375_2.c --- gcc.dg/pr108375-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR 108375
 * { dg-do compile }
 * { dg-options "" }
 * */

void
f (int a)
{
  typedef int A[a];
  goto x;	/* { dg-error "jump into scope of identifier with variably modified type" } */ /* @error "goto x in f.*\(C99 6\.8\.6\.1p1\)" */
  A *p[2];
  x : ;
}


