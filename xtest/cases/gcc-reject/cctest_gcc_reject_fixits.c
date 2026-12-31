// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_fixits.c --- gcc.dg/fixits.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-fdiagnostics-show-caret" } */

struct foo { int x; };
union u { int x; };

/* Verify that we issue a hint for "." used with a ptr to a struct.  */

int test_1 (struct foo *ptr)
{
  return ptr.x; /* { dg-error "'ptr' is a pointer; did you mean to use '->'?" } */ /* @error "of what is no.*\(C99 6\.5\.2\.3p1\)" */
/* { dg-begin-multiline-output "" }
   return ptr.x;
             ^
             ->
   { dg-end-multiline-output "" } */
}

/* Likewise for a ptr to a union.  */

int test_2 (union u *ptr)
{
  return ptr.x; /* { dg-error "'ptr' is a pointer; did you mean to use '->'?" } */
/* { dg-begin-multiline-output "" }
   return ptr.x;
             ^
             ->
   { dg-end-multiline-output "" } */
}

/* Verify that we don't issue a hint for a ptr to something that isn't a
   struct or union.  */

int test_3 (void **ptr)
{
  return ptr.x; /* { dg-error "request for member 'x' in something not a structure or union" } */
/* { dg-begin-multiline-output "" }
   return ptr.x;
             ^
   { dg-end-multiline-output "" } */
}
