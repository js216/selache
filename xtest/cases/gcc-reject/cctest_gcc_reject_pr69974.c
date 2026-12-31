// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr69974.c --- gcc.dg/pr69974.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/69974 */
/* { dg-do compile } */

struct S;
char foo (struct S *);
struct S a;	/* { dg-error "storage size of 'a' isn't known" } */ /* @error "storage size of.*\(C99 6\.9\.2p2\)" */
int b;

void
bar ()
{
  b &= foo (&a);
}
