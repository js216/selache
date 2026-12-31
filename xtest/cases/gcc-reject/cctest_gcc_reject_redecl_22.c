// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_redecl_22.c --- gcc.dg/redecl-22.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* We used to ICE in the gimplifier, PR 107705 */
/* { dg-do compile } */
/* { dg-options "-w" } */
int f (void)
{
  int (*p) (void) = 0; // { dg-note "" }
  return p ();
  int p = 1; // { dg-error "" } /* @error "declared twice in one.*\(C99 6\.7p3\)" */
}
