// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_lvalue_4.c --- gcc.dg/lvalue-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/27721 */
/* { dg-do compile } */

void foo()
{
  int i();
  i += 0;  /* { dg-error "lvalue required" } */ /* @error "assignment to a function.*\(C99 6\.5\.16p2\)" */
}
