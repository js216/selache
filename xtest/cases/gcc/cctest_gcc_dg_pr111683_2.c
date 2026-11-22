// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr111683_2.c --- gcc.dg/pr111683-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x337 */
/* @sim_err 132 */

#include <limits.h>
#include <stdlib.h>
#include <string.h>

/* PR middle-end/111683 */
/* { dg-do run } */
/* { dg-options "-O2" } */

int b[6] = { 3, 4, 5, 6, 7, 8 }, c[12];
int d[16] = { 0, 1, 3, 6, 10, 14, 12, 9, 5, 0, 0, 0 };

int test_main (void)
{
  int i;
  if (sizeof (int) * 2 != sizeof (long long))
    return 0;
  for (i = 0; i < 6; i++)
    {
      long long a;
      memcpy (&a, &c[i], sizeof (a));
      a += (((long long) i) << (sizeof (int) * CHAR_BIT)) + i;
      memcpy (&c[i], &a, sizeof (a));
      memcpy (&a, &c[i + 2], sizeof (a));
      a += (((long long) i) << (sizeof (int) * CHAR_BIT)) + i;
      memcpy (&c[i + 2], &a, sizeof (a));
    }
  if (memcmp (&c[0], &d[0], sizeof (c)))
    abort ();
  return 0;
}
