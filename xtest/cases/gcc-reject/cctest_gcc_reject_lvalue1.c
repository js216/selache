// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_lvalue1.c --- gcc.dg/lvalue1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/5225 */
/* { dg-do compile } */

int main()
{
  int i;
  +i = 1;	/* { dg-error "lvalue required as left operand of assignment" } */ /* @error "assignment to what is.*\(C99 6\.5\.16p2\)" */
  return 0;
}
