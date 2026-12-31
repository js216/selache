// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr101172.c --- gcc.dg/pr101172.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR middle-end/101172 */
/* { dg-do compile } */
/* { dg-options "-O2" } */

union U
{
  int a[3];
  struct
  {
    int a : 3;
    struct this_struct var;	/* { dg-error "field 'var' has incomplete type" } */ /* @error "field.*\(C99 6\.7\.2\.1p2\)" */
  } b;
};

const union U hello = {.a = {1, 2, 3}};

void foo()
{
  int x = hello.b.a;
}
