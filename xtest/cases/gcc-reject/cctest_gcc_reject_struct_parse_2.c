// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_struct_parse_2.c --- gcc.dg/struct-parse-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/35437 */
/* { dg-do compile } */

struct A
{
  int i;
  struct A a; /* { dg-error "has incomplete type" } */ /* @error "field.*\(C99 6\.7\.2\.1p2\)" */
};

void foo()
{
  struct A b = { 0 };
}
