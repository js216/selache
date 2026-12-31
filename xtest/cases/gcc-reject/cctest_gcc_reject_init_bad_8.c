// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_init_bad_8.c --- gcc.dg/init-bad-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */

struct S { int i, j, k; };

void
foo (void)
{
  struct S s = { .i = 1, .j = 2, .l = 4}; /* { dg-error "35: .struct S. has no member named .l." } */ /* @error "no member named.*\(C99 6\.7\.8p7\)" */
}
