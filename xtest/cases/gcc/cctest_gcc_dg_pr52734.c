// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr52734.c --- gcc.dg/pr52734.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

int bbb = 0;

int __attribute__((noinline,noclone)) aaa(void)
{
    ++bbb;
    return 0;
}

int __attribute__((noinline,noclone)) ccc(void)
{
  int ddd;
  /* bbb == 0 */
  if (aaa())
    return bbb;

  /* bbb == 1 */
  ddd = bbb;
  /* bbb == ddd == 1 */
  if (aaa ())
    return 0;
  /* bbb == 2, ddd == 1 */

  return ddd;
}

int test_main (void)
{
    if (ccc() != 1)
	abort();
    return 0;
}

