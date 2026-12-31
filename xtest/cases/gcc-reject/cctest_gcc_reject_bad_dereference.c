// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bad_dereference.c --- gcc.dg/bad-dereference.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "-fdiagnostics-show-caret" } */

struct foo
{
  int x;
};

int test_1 (struct foo some_f)
{
  return *some_f.x; /* { dg-error "invalid type argument of unary ... .have .int.." } */ /* @error "unary \* of what.*\(C99 6\.5\.3\.2p2\)" */
/* { dg-begin-multiline-output "" }
   return *some_f.x;
          ^~~~~~~~~
   { dg-end-multiline-output "" } */
}

int test_2 (struct foo some_f)
{
  return *some_f; /* { dg-error "invalid type argument of unary ... .have .struct foo.." } */
/* { dg-begin-multiline-output "" }
   return *some_f;
          ^~~~~~~
   { dg-end-multiline-output "" } */
}
