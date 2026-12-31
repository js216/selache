// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_enum3.c --- gcc.dg/enum3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for non-integer enum values.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */

enum e { E, F };
enum e2 {
  E1 = (void *)4, /* { dg-error "enumerator value for 'E1' is not an integer constant" } */ /* @error "enumerator E1 is not.*\(C99 6\.7\.2\.2p2\)" */
  E2 = (enum e)F,
  E3 = (_Bool)1
};
