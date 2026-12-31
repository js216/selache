// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_vla_init_1.c --- gcc.dg/vla-init-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for tree-checking error when initializing a variable-length array
   (not allowed): constructor_max_index needs to be an INTEGER_CST.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk>.  */
/* { dg-do compile } */
/* { dg-options "" } */

int a;

void
foo (void)
{
  int x[a] = { 1 }; /* { dg-error "variable-sized object may not be initialized" "VLA init" } */ /* @error "a variable-length array.*\(C99 6\.7\.8p3\)" */
}
