// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr67730_a.c --- gcc.dg/pr67730-a.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/67730 */
/* { dg-do compile } */
/* { dg-options "" } */

#include <stddef.h>

void
fn1 (void)
{
  return NULL; /* { dg-error "10:.return. with a value" } */ /* @error "an expression returned from.*\(C99 6\.8\.6\.4p1\)" */
}
