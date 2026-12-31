// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bitfld_21.c --- gcc.dg/bitfld-21.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for bit-field widths not integer constant expressions but
   folding to integer constants: PR 42439.  */
/* { dg-do compile } */
/* { dg-options "-O2 -pedantic-errors" } */

void
f (void)
{
  const int m = 1;
  ((void)(sizeof(struct { int i:!!m; }))); /* { dg-error "not an integer constant expression" } */ /* @error "bitfield width is not.*\(C99 6\.7\.2\.1p3\)" */
}
