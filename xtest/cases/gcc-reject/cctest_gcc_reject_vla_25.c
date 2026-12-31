// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_vla_25.c --- gcc.dg/vla-25.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test [*] diagnosed on old-style parameter declaration.  PR c/88704.  */
/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors" } */

void
f (x)
     int x[*]; /* @error "in the definition of.*\(C99 6\.7\.5\.2p4\)" */
{ /* { dg-error "not allowed in other than function prototype scope" } */
}
