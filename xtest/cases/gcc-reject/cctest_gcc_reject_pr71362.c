// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr71362.c --- gcc.dg/pr71362.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/71362 */
/* { dg-do compile } */

extern void foo (int[-1]); /* { dg-error "21:size of unnamed array is negative" } */

int
bar (void)
{
  123 + sizeof (int[-1]); /* { dg-error "20:size of unnamed array is negative" } */
}
