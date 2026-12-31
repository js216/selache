// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_init_empty_3.c --- gcc.dg/init-empty-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test diagnostic for empty initializer braces.  Test with
   -pedantic-errors.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "-std=gnu99 -pedantic-errors" } */

struct s { int a; } x = { }; /* { dg-error "ISO C forbids empty initializer braces" } */ /* @error "an empty initializer list.*\(C99 6\.7\.8p1\)" */

struct s *p = &(struct s){ }; /* { dg-error "ISO C forbids empty initializer braces" } */
