// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr56724_3.c --- gcc.dg/pr56724-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/56724 */
/* { dg-do compile } */
/* { dg-options "-Wc++-compat" } */

extern void xfer (int, int, unsigned char *);
struct T { int a; } t;

void
call (int x, int y, void *arg)
{
  unsigned char *uc = arg; /* { dg-warning "23:request for implicit conversion" } */
  xfer (x, y, arg); /* { dg-warning "15:request for implicit conversion" } */
  xfer (x, y, t); /* { dg-error "15:incompatible type for" } */ /* @error "argument 3 of xfer.*\(C99 6\.5\.16\.1p1\)" */
}
