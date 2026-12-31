// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr59827.c --- gcc.dg/pr59827.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR middle-end/59827 */
/* { dg-do compile } */

int
foo (int p[2][]) /* { dg-error "array type has incomplete element type" } */ /* @error "an array of arrays.*\(C99 6\.7\.5\.2p1\)" */
{
  return p[0][0];
}

void
bar (void)
{
  int p[2][1];
  foo (p); /* { dg-error "type of formal parameter 1 is incomplete" } */
}
