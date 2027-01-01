// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr56989.c --- gcc.dg/pr56989.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/56989 */
/* { dg-do compile } */

extern void voidf (void);
extern int intf (void);

int
f (void)
{
  if (intf () < 0
      || voidf () < 0) /* @error "a void value as.*\(C99 6\.5\)" */ /* { dg-error "10:void value not ignored as it ought to be" } */
    return 1;

  if (voidf () < 0 /* { dg-error "7:void value not ignored as it ought to be" } */
      || intf () < 0)
    return 1;

  return 0;
}
