// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wreturn_mismatch_3.c --- gcc.dg/Wreturn-mismatch-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

void f1 (void);

int
f2 (void)
{
  f1 ();
}

static inline int
f3 (void)
{
  f1 ();
}

void
f4 (void)
{
  return 1; /* { dg-error "with a value,\[^\n\r\]*-Wreturn-mismatch" } */ /* @error "an expression returned from.*\(C99 6\.8\.6\.4p1\)" */
}

void
f5 (void)
{
  return f1 (); /* { dg-error "with expression, in function\[^\n\r\]*-Wpedantic" } */
}

int
f6 (void)
{
  return; /* { dg-error "with no value,\[^\n\r\]*Wreturn-mismatch" }  */
}

int
f7 (void)
{
  return f1 (); /* { dg-error "void value not ignored as it ought to be" } */
}
