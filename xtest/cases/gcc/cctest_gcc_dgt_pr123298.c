// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr123298.c --- gcc.dg/torture/pr123298.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

__attribute__((noipa))
int
func_1 (int g_258, int func_1_BS_COND_11, int g_64)
{
  int BS_VAR_1 = 10;
  unsigned char BS_VAR_5[2] = { 19, 28 };
  int LOCAL_CHECKSUM = 0;
  if (func_1_BS_COND_11)
    goto BS_LABEL_0;
  BS_VAR_1 = 0;
  while (g_64 <= 5)
    {
BS_LABEL_0:
      for (;;)
	{
	  LOCAL_CHECKSUM = BS_VAR_5[1];
	  if (g_258 != 0) break;
	  goto out;
	}
      BS_VAR_5[BS_VAR_1 < 5] = 0;
      g_258 = 0;
    }
out:
  return LOCAL_CHECKSUM;
}

int test_main (void)
{
  if (func_1 (50, 0, 0) != 0)
    abort ();
  return 0;
  return 0;
}
