// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_fold_nonneg_1.c --- gcc.dg/fold-nonneg-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR middle-end/27488 */
/* { dg-do compile } */

extern double fabs(double x);
extern double sinh(double x);

void foo()
{
  fabs(sinh(0..));  /* { dg-error "decimal points" } */ /* @error "a preprocessing number that.*\(C99 6\.4p2, 6\.4\.8\)" */
}
