// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bitfld_22.c --- gcc.dg/bitfld-22.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/70671 */
/* { dg-do compile } */

extern void bar (int *);

struct S
{
  int x:2;
} s, *r;

void
foo (void)
{
  int *p1 = &s.x; /* { dg-error "13:cannot take address of bit-field 'x'" } */ /* @error "& of a bit-field.*\(C99 6\.5\.3\.2p1\)" */
  int *p2;
  p2 = &s.x; /* { dg-error "8:cannot take address of bit-field 'x'" } */
  bar (&s.x); /* { dg-error "8:cannot take address of bit-field 'x'" } */
}
