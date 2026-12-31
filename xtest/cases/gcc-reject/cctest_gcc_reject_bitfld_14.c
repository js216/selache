// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bitfld_14.c --- gcc.dg/bitfld-14.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for non-integer bit-field widths.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */

enum e { E, F };
struct s {
  int a : (void *)4; /* { dg-error "bit-field 'a' width not an integer constant" } */ /* @error "bitfield width is not.*\(C99 6\.7\.2\.1p3\)" */
  int b : (enum e)F;
  int c : (_Bool)1;
};
