// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr50067_1.c --- gcc.dg/torture/pr50067-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d4 */
/* @sim_err 38 */

#include <stddef.h>

/* { dg-do run } */

/* Make sure data-dependence analysis does not compute a bogus
   distance vector for the different sized accesses.  */

extern int memcmp(const void *, const void *, size_t);
extern void abort (void);
short a[32] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31 };
short b[32] = { 4, 0, 5, 0, 6, 0, 7, 0, 8, 0, };
int test_main (void)
{
  int i;
  if (sizeof (short) == 2)
    {
      for (i = 0; i < 32; ++i)
	(*((unsigned short(*)[32])&a[0]))[i] = (*((char(*)[32])&a[0]))[i+8];
      if (memcmp (&a, &b, sizeof (a)) != 0)
	abort ();
    }
  return 0;
  return 0;
}
