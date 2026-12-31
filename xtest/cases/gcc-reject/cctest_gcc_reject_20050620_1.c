// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20050620_1.c --- gcc.dg/20050620-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR middle-end/22028 */
/* { dg-do compile } */
/* { dg-options "" } */

void
foo (void)
{
  struct { int i[]; } u; /* @error "flexible array member.*\(C99 6\.7\.2\.1p2\)" */
}

void
bar (void)
{
  struct { struct a b; } c;	/* { dg-error "has incomplete type" } */
}
