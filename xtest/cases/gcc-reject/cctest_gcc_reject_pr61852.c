// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr61852.c --- gcc.dg/pr61852.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/61852 */
/* { dg-do compile } */
/* { dg-options "" } */

int
f (int a)
{
  int b = a + a + a + ff (a); /* { dg-error "23:implicit declaration of function" } */ /* @error "implicit declaration of function.*\(C99 6\.5\.1p2, 6\.5\.2\.2p1\)" */
  return b;
}
