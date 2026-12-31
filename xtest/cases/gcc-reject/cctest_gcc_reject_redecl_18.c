// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_redecl_18.c --- gcc.dg/redecl-18.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test redeclaration in an inner scope, with an incomplete type, of a
   file-scope initialized array shadowed in an intermediate scope (bug
   88584).  */
/* { dg-do compile } */
/* { dg-options "" } */

int a[1] = { 0 };

void
f (void)
{
  int a;
  {
    extern int a[];
    sizeof (a); /* { dg-error "incomplete" } */ /* @error "sizeof of.*\(C99 6\.2\.7p4, 6\.5\.3\.4p1\)" */
  }
}
