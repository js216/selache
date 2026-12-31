// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_funcdef_storage_1.c --- gcc.dg/funcdef-storage-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */

void
flarm(void)
{
  static void foo();  /* { dg-error "invalid storage class" } */ /* @error "block-scope function.*\(C99 6\.7\.1p5\)" */

  foo();
}
