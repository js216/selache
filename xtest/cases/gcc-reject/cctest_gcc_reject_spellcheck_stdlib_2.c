// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_spellcheck_stdlib_2.c --- gcc.dg/spellcheck-stdlib-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "-Wimplicit-function-declaration" } */

/* Missing <string.h>.  */
void test_string_h (void)
{
  strerror (0); /* { dg-error "implicit declaration of function 'strerror'" } */
  /* { dg-message "'strerror' is defined in header '<string.h>'" "" { target *-*-* } .-1 } */
}
