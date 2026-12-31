// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_octal_constants_3.c --- gcc.dg/octal-constants-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for octal integer constants: -pedantic-errors.  */

/* Origin: Joerg Wunsch <j.gnu@uriah.heep.sax.de>.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors -ftrack-macro-expansion=0" } */

#define FOO 0o1307

int
foo (void)
{
#if FOO /* { dg-error "'0o' prefixed constants are a C2Y feature or GCC extension" } */ /* @error "in #if.*\(C99 6\.10\.1p2\)" */
  return 23;
#endif
  return 0o1307; /* { dg-error "'0o' prefixed constants are a C2Y feature or GCC extension" } */
}
