// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_spellcheck_stdbool.c --- gcc.dg/spellcheck-stdbool.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "-std=c99" } */
/* Missing <stdbool.h>.  */

bool b; /* { dg-error "unknown type name 'bool'" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
/* { dg-message "'bool' is defined in header '<stdbool.h>'; this is probably fixable by adding '#include <stdbool.h>'" "" { target *-*-* } .-1 } */

int test_true (void)
{
  return true; /* { dg-error "'true' undeclared" } */
  /* { dg-message "'true' is defined in header '<stdbool.h>'; this is probably fixable by adding '#include <stdbool.h>'" "" { target *-*-* } .-1 } */
}

int test_false (void)
{
  return false; /* { dg-error "'false' undeclared" } */
  /* { dg-message "'false' is defined in header '<stdbool.h>'; this is probably fixable by adding '#include <stdbool.h>'" "" { target *-*-* } .-1 } */
}
