// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_union_cast_4.c --- gcc.dg/union-cast-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/35748 */

union U { void x[1]; }; /* { dg-error "array of voids" } */ /* @error "an array of void.*\(C99 6\.7\.5\.2p1\)" */

void foo()
{
  (union U)0; /* { dg-error "type not present" } */
}
