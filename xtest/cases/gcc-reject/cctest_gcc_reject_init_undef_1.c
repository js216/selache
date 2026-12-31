// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_init_undef_1.c --- gcc.dg/init-undef-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Invalid initializers should not receive an "is not constant"
   error.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */

int p = c; /* { dg-error "undeclared" } */ /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
struct s { int a; } x = { b }; /* { dg-error "undeclared" } */
