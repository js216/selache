// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr64766.c --- gcc.dg/pr64766.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/64766 */
/* { dg-do compile } */

void
foo ()
{
}

void foo () = 0; /* { dg-error "is initialized like a variable|invalid initializer" } */ /* @error "a function.*\(C99 6\.7\.8p3\)" */
