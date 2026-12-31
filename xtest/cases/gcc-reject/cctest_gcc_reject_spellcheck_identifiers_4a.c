// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_spellcheck_identifiers_4a.c --- gcc.dg/spellcheck-identifiers-4a.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "" } */

extern double sqrt (double);

void test (float pf, float inff)
{
  assert (pf == inff); /* { dg-bogus "sqrt" } */ /* @error "implicit declaration of function.*\(C99 6\.5\.1p2, 6\.5\.2\.2p1\)" */
  /* { dg-error "implicit declaration of function 'assert'" "" { target *-*-* } .-1 } */
  /* { dg-message "header '<assert.h>'" "" { target *-*-* } .-2 } */
}
