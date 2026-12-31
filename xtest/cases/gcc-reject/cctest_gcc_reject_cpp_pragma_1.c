// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_pragma_1.c --- gcc.dg/cpp/pragma-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Verify that preprocessor does not insert redundant newlines
   after #pragma */
/* { dg-do compile } */
int
main ()
{
#pragma unknown
  {
    error; /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
  /* { dg-error "undeclared" "undeclared-variable message" { target *-*-* } .-1 } */
  /* { dg-message "function it appears in" "reminder message" { target *-*-* } .-2 } */ 
  }
}
