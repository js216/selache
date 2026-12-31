// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr29521_a.c --- gcc.dg/pr29521-a.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR 29521 : warning for return with expression in function returning void */
/* { dg-do compile } */
/* { dg-options "" } */

void func (void) { }

void func2 (void)
{
  return func (); /* @error "an expression returned from.*\(C99 6\.8\.6\.4p1\)" */
}

void func3 (void)
{
  return 1;  /* { dg-error "'return' with a value" } */
}
