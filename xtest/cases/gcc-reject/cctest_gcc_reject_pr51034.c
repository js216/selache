// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr51034.c --- gcc.dg/pr51034.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/51034 */
/* { dg-do compile } */
/* { dg-options "-std=gnu99" } */

struct S;

int
main ()
{
  struct R { typeof (((struct W) {})) x; } r;	/* { dg-error "invalid use of undefined type" } */ /* @error "expected a type, got `typeof`" */
  struct S { typeof (((struct S) {})) x; } s;	/* { dg-error "invalid use of undefined type" } */
  struct T { int x[sizeof ((struct T) {})]; } t;/* { dg-error "invalid use of undefined type" } */
  struct U { int x[sizeof((struct V){})];} u;	/* { dg-error "invalid use of undefined type" } */
}
