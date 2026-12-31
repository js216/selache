// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20050121_1.c --- gcc.dg/20050121-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* I accidentally broke this while developing a patch for PR 13000,
   and didn't notice since the testsuite didn't catch it -- ian  */
/* { dg-do compile } */

void foo()
{
  return;
  break;	/* { dg-error "break statement not within" } */ /* @error "break outside a loop.*\(C99 6\.8\.6\.3\)" */
}
