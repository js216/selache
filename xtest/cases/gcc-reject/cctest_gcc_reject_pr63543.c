// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr63543.c --- gcc.dg/pr63543.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/63543 */
/* { dg-do compile } */

struct S;
union U;

int
f1 (struct S *s)
{
  return s->a /* { dg-error "invalid use of undefined type .struct S." } */ /* @error "into an incomplete structure.*\(C99 6\.5\.2\.3p2\)" */
	 + s->b /* { dg-error "invalid use of undefined type .struct S." } */
	 + s->c; /* { dg-error "invalid use of undefined type .struct S." } */
}

int
f2 (union U *u)
{
  return u->a /* { dg-error "invalid use of undefined type .union U." } */
	 + u->a /* { dg-error "invalid use of undefined type .union U." } */
	 + u->a; /* { dg-error "invalid use of undefined type .union U." } */
}
