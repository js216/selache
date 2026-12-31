// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_union_cast_3.c --- gcc.dg/union-cast-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors" } */
/* PR 23155
   We should get one error messag, one about union cast. */


union vx {short f[8]; int v;};
int vec;

void
foo5 (int vec)
{
  ((union vx) vec).f[5] = 1; /* { dg-error "forbids casts to union type" } */ /* @error "a cast to a.*\(C99 6\.5\.4p2\)" */
}
