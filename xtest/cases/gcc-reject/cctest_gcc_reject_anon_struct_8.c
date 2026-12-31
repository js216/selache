// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_anon_struct_8.c --- gcc.dg/anon-struct-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostics for structure member with no type specifier or
   declarator.  Test with -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

struct s {
  int a;
  const; /* { dg-error "ISO C forbids member declarations with no members" } */ /* @error "qualifiers or a storage.*\(C99 6\.7\.2p2\)" */
};
