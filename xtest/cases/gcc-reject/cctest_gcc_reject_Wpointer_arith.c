// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wpointer_arith.c --- gcc.dg/Wpointer-arith.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR 35058: -Werror= works only with some warnings. */
/* { dg-do compile } */
/* { dg-options "-Werror=pointer-arith" } */
void *a;

void *test(){
  int x=5;
  if(a) a++; /* { dg-error "wrong type argument to increment" } */ /* @error "arithmetic on a pointer.*\(C99 6\.5\.6p2\)" */
  return a+x; /* { dg-error "pointer of type" } */
}
/* { dg-message "some warnings being treated as errors" "" {target "*-*-*"} 0 } */
