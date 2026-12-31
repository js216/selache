// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr45750.c --- gcc.dg/pr45750.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-O" } */

struct S
{
  int i;
};

int invalid[] = 0; /* { dg-error "invalid initializer" } */ /* @error "an array initialized from.*\(C99 6\.7\.8p16\)" */

void foo (void)
{
  if (((struct S *)undeclared)->i); /* { dg-error "undeclared" } */
  /* { dg-message "reported only once" "" { target *-*-* } .-1 } */
}

