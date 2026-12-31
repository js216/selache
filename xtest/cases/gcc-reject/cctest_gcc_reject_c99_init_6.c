// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_init_6.c --- gcc.dg/c99-init-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for designated initializers: invalid uses of string constants
   should not ICE.  PR 42262.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

int a[] = { [0 ... 1] = "", [0] = "" }; /* { dg-error "initial" } */ /* @error "expected `\]`, got `\.\.\.`" */
