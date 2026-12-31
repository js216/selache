// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_wcaselabel_1.c --- gcc.dg/wcaselabel-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-w" } */


int foo(int x)
{
  switch(x)
  {

  case 0 % 0:	 /* { dg-error "case label does not reduce to an integer constant" } */ /* @error "a constant expression whose.*\(C99 6\.6p4\)" */
    return 1;
  default:
    return 2;
  }
}
