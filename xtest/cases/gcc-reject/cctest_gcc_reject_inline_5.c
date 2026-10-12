// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_inline_5.c --- gcc.dg/inline-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR middle-end/13448 */

/* { dg-options "-O3" } */

void funct (const int n)
{
  n++; /* { dg-error "" } */
}

int main () {
  funct (1);
  return 0;
}
