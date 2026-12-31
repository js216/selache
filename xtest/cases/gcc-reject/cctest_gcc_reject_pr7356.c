// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr7356.c --- gcc.dg/pr7356.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-options "-fdiagnostics-show-caret" } */

a /* { dg-line stray_token } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
int main(int argc, char** argv)
{
  return 0;
}

/* { dg-error "expected ';' before '.*'" "" { target *-*-* } stray_token } */
/* { dg-begin-multiline-output "" }
 a
  ^
  ;
   { dg-end-multiline-output "" } */
