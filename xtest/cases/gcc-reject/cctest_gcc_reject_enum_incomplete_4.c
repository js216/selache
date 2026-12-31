// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_enum_incomplete_4.c --- gcc.dg/enum-incomplete-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/79662 */
/* { dg-do compile } */
/* { dg-options "" } */

extern enum e ve; /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */

int
f0 (int i)
{
  f0 (ve); /* { dg-error "incomplete" } */
}
