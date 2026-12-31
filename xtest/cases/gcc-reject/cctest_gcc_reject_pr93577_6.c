// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr93577_6.c --- gcc.dg/pr93577-6.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test ICE with designated initializer in compound literal with bad
   type name (ICE seen with early version of fix for bug 93577 but not
   covered in other tests).  */
/* { dg-do compile } */
/* { dg-options "" } */

void *
f (void)
{
  return &(const bad_type) { [0] = 0 }; /* { dg-error "unknown type name" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
}
