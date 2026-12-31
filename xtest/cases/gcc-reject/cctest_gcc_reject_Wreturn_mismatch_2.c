// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wreturn_mismatch_2.c --- gcc.dg/Wreturn-mismatch-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-fpermissive -Wall" } */

void f1 (void);

int
f2 (void)
{
  f1 ();
} /* { dg-warning "control reaches end of non-void\[^\n\r\]*-Wreturn-type" } */

static inline int
f3 (void)
{
  f1 ();
} /* { dg-warning "no return statement in function\[^\n\r\]*-Wreturn-type" } */

void
f4 (void)
{
  return 1; /* { dg-warning "with a value,\[^\n\r\]*-Wreturn-mismatch" } */ /* @error "an expression returned from.*\(C99 6\.8\.6\.4p1\)" */
}

void
f5 (void)
{
  return f1 ();
}

int
f6 (void)
{
  return; /* { dg-warning "with no value,\[^\n\r\]*Wreturn-mismatch" } */
}

int
f7 (void)
{
  return f1 (); /* { dg-error "void value not ignored as it ought to be" } */
} /* { dg-bogus "control reaches end of non-void\[^\n\r\]*-Wreturn-type" } */

