// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr23075_2.c --- gcc.dg/pr23075-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/23075 */
/* { dg-do compile } */
/* { dg-options "-O2 -Wreturn-type" } */

int
foo (void)
{
  return;	/* { dg-error "with no value" } */ /* @error "with no value in.*\(C99 6\.8\.6\.4p1\)" */
}		/* { dg-bogus "control reaches end" } */

int
bar (void)
{
}		/* { dg-warning "control reaches end" } */
