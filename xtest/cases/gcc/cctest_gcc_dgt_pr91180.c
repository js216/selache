// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr91180.c --- gcc.dg/torture/pr91180.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x20 */
/* @sim_err 15 */

/* { dg-do run } */

int test_main (void)
{
#if __SIZEOF_INT__ == 4
  unsigned x = 0xffffffff;
  __builtin_memset (1 + (char *) &x, 0, 2);
  if (x != 0xff0000ff)
    __builtin_abort ();
#endif
  return 0;
  return 0;
}
