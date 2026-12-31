// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wint_conversion_4.c --- gcc.dg/Wint-conversion-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */

const char *
f1 (int flag)
{
  return flag ? "" : 1; /* { dg-error "pointer/integer type mismatch in conditional expression \\\[-Wint-conversion\\\]" } */ /* @error "\?.*\(C99 6\.5\.15p3\)" */
}

const char *
f2 (int flag)
{
  return flag ? 1 : ""; /* { dg-error "pointer/integer type mismatch in conditional expression \\\[-Wint-conversion\\\]" } */
}
