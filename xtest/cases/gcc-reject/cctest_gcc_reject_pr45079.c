// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr45079.c --- gcc.dg/pr45079.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/45079 */
/* { dg-do compile } */

void
foo (const char *p, int cond, int a, int b)
{
  p[cond ? a : b] = '\0';	/* { dg-error "assignment of read-only location" } */ /* @error "assignment to a const.*\(C99 6\.5\.16p2\)" */
}

/* { dg-bogus "not supported by" "" { target *-*-* } 0 } */
