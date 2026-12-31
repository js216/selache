// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_incomplete_typedef_1.c --- gcc.dg/incomplete-typedef-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */

typedef struct S TS;
typedef union U TU;

void
foo (void)
{
  (TS) { }; /* { dg-error "invalid use of incomplete typedef" } */ /* @error "an empty initializer list.*\(C99 6\.7\.8p1\)" */
  (TU) { }; /* { dg-error "invalid use of incomplete typedef" } */
}
