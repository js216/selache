// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr100792_1.c --- gcc.dg/pr100792-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test ICE for statement expression ending with asm as asm input (bug
   100792).  */
/* { dg-do compile } */
/* { dg-options "" } */

void
f ()
{
  __asm__ ("" : : "m" (({ __asm__ (""); }))); /* { dg-error "memory input 0 is not directly addressable" } */ /* @error "expected `\)`, got `:`" */
}
