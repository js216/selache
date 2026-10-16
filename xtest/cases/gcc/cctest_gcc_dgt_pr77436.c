// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr77436.c --- gcc.dg/torture/pr77436.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* { dg-do run } */

int test_main (void)
{
  unsigned short sum = 0;
  for (short x = -(__SHRT_MAX__ -1); x <= (__SHRT_MAX__ -1); x++)
    sum += x;
  if (sum != 0)
    abort ();
  return 0;
  return 0;
}
