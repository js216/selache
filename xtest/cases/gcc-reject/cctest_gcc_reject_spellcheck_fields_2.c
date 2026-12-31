// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_spellcheck_fields_2.c --- gcc.dg/spellcheck-fields-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "-fdiagnostics-show-caret" } */

union u
{
  int color;
  int shape;
};

int test (union u *ptr)
{
  return ptr->colour; /* { dg-error "did you mean .color.?" } */ /* @error "of a member the.*\(C99 6\.5\.2\.3p2\)" */

/* Verify that we get an underline and a fixit hint.  */
/* { dg-begin-multiline-output "" }
   return ptr->colour;
               ^~~~~~
               color
   { dg-end-multiline-output "" } */
}


/* Verify that we don't offer a fixit hint in the presence of
   a macro.  */
int test_macro (union u *ptr)
{
#define FIELD colour /* { dg-error "did you mean .color.?" } */
  return ptr->FIELD;

/* { dg-begin-multiline-output "" }
 #define FIELD colour
               ^~~~~~
   { dg-end-multiline-output "" } */

/* { dg-begin-multiline-output "" }
   return ptr->FIELD;
               ^~~~~
   { dg-end-multiline-output "" } */

#undef FIELD
}
