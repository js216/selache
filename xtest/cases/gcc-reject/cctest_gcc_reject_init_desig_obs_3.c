// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_init_desig_obs_3.c --- gcc.dg/init-desig-obs-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test obsolete forms of designated initializers.  Test with
   -pedantic-errors.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "-std=gnu99 -pedantic-errors" } */
struct s { int a; };
struct s s0 = { .a = 1 };
struct s s1 = { a: 1 }; /* { dg-error "obsolete use of designated initializer with ':'" } */ /* @error "expected `\}`, got `:`" */

int x0[] = { [0] = 1 };
int x1[] = { [0] 1 }; /* { dg-error "obsolete use of designated initializer without '='" } */
