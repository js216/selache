// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr22098_1.c --- gcc.c-torture/execute/pr22098-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 10 */

#include <stdint.h>

extern void abort (void);
extern void exit (int);
int test_main (void)
{
  int a = 0;
  int *p;
  uintptr_t b;
  b = (uintptr_t)(p = &(int []){0, 1, 2}[++a]);
  if (a != 1 || *p != 1 || *(int *)b != 1)
    abort ();
  exit (0);
  return 0;
}
