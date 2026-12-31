// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wincompatible_pointer_types_5.c --- gcc.dg/Wincompatible-pointer-types-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */

void *
f1 (int flag, int *a, long *b)
{
  return flag ? a : b; /* { dg-error "pointer type mismatch in conditional expression \\\[-Wincompatible-pointer-types\\\]" } */ /* @error "\?.*\(C99 6\.5\.15p3\)" */
  /* { dg-note "first expression has type 'int \\*'" "" { target *-*-* } .-1 } */
  /* { dg-note "second expression has type 'long int \\*'" "" { target *-*-* } .-2 } */
}
