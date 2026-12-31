// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_builtins_28.c --- gcc.dg/builtins-28.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test that creal and cimag built-in functions do not return lvalues.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "" } */

extern float crealf (float _Complex);
extern double creal (double _Complex); /* @error "`double _Complex` is not implemented: selcc's complex types are `float _Complex` \(C99 6\.7\.2p3, 4p6\)" */
extern long double creall (long double _Complex);

extern float cimagf (float _Complex);
extern double cimag (double _Complex);
extern long double cimagl (long double _Complex);

float _Complex fc;
double _Complex dc;
long double _Complex ldc;

void
foo (void)
{
  crealf (fc) = 0; /* { dg-error "lvalue" "crealf not lvalue" } */
  cimagf (fc) = 0; /* { dg-error "lvalue" "cimagf not lvalue" } */
  creal (dc) = 0; /* { dg-error "lvalue" "creal not lvalue" } */
  cimag (dc) = 0; /* { dg-error "lvalue" "cimag not lvalue" } */
  creall (ldc) = 0; /* { dg-error "lvalue" "creall not lvalue" } */
  cimagl (ldc) = 0; /* { dg-error "lvalue" "cimagl not lvalue" } */
}
