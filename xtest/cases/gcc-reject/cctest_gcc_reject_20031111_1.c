// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20031111_1.c --- gcc.dg/20031111-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Make sure that dead code isn't eliminated too early, avoiding 
   detection of errors.  */
/* { dg-do compile } */

void foo(void)
{
  if (0)
    break;		/* { dg-error "" } */ /* @error "break outside a loop.*\(C99 6\.8\.6\.3\)" */
  if (1)
    ;
  else
    continue;		/* { dg-error "" } */
}
