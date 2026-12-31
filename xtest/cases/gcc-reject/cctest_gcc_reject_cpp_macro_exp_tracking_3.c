// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_macro_exp_tracking_3.c --- gcc.dg/cpp/macro-exp-tracking-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/*
  { dg-options "-fshow-column -ftrack-macro-expansion=1" }
  { dg-do compile }
 */

#define SQUARE(A) A * A	 /* { dg-message "in definition of macro 'SQUARE'" } */

void
foo()
{
  SQUARE (1 << 0.1); /* { dg-error "16:invalid operands to binary <<" } */ /* @error "a bitwise.*\(C99 6\.5\.5p2, 6\.5\.7p2, 6\.5\.10-12\)" */
}
