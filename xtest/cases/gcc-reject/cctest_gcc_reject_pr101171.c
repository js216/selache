// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr101171.c --- gcc.dg/pr101171.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/101171 */
/* { dg-do compile } */
/* { dg-options "" } */

extern void foo (void);
int x = 0x1234;

void
bar (void)
{
  if (x != (sizeof ((enum T) 0x1234)))	/* { dg-error "conversion to incomplete type" } */ /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */
    foo ();
}
