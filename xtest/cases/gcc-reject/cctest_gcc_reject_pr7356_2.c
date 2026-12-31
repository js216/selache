// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr7356_2.c --- gcc.dg/pr7356-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "-Wno-old-style-definition -fdiagnostics-show-caret" } */

int i /* { dg-error "6: expected ';' before 'int'" } */
int j; /* @error "expected `;`, got `int`" */
/* { dg-begin-multiline-output "" }
 int i 
      ^
      ;
 int j;
 ~~~   
   { dg-end-multiline-output "" } */


void test (void)
{
  int i /* { dg-error "8: expected ';' before 'int'" } */
  int j;

  /* { dg-begin-multiline-output "" }
   int i 
        ^
        ;
   int j;
   ~~~   
     { dg-end-multiline-output "" } */
}

int old_style_params (first, second)
     int first;
     int second;
{
  return first + second;
}
