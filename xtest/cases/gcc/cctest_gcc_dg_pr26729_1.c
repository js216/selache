// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr26729_1.c --- gcc.dg/pr26729-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

void abort(void);

__attribute__((noinline))
int f (unsigned short word) {  
  return (word & 0x1) && (((unsigned short) (word & 0x8000)) == 0x8000);
}

int test_main (void)
{
  if (!f(0x8001))
    abort();
  return 0;
}

