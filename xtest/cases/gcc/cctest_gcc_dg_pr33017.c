// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr33017.c --- gcc.dg/pr33017.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x66c */
/* @sim_err 264 */

#include <stddef.h>

/* PR tree-optimization/33017 */
/* { dg-do run } */
/* { dg-options "-O2 -ftree-vectorize" } */

extern size_t strlen (const char *);
extern void abort (void);

char *
__attribute__((noinline))
foo (const char *string)
{
  int len;
  static char var[0x104];
  int off;
  len = strlen (string);
  for (off = 0; off < 64; off++)
    var[len + off + 2] = 0x57;
  return var;
}

int test_main (void)
{
  char *p = foo ("abcd");
  int i;
  for (i = 0; i < 0x104; i++)
    if (p[i] != ((i >= 6 && i < 70) ? 0x57 : 0))
      abort ();
  return 0;
}
