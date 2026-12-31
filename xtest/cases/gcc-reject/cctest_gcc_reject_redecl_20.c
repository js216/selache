// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_redecl_20.c --- gcc.dg/redecl-20.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* We used to ICE in the gimplifier, PR 107307 */
// { dg-do compile }
// { dg-options "-w" }
void f ()
{
  const struct { int a[1]; } b; // { dg-note "" }
  int *c = b.a;
  int *b; // { dg-error "" } /* @error "declared twice in one.*\(C99 6\.7p3\)" */
}
