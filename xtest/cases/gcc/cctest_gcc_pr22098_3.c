// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr22098_3.c --- gcc.c-torture/execute/pr22098-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 14 */

#include <stdint.h>

extern void abort (void);
extern void exit (int);
int n = 0;
int f (void) { return ++n; }
int test_main (void)
{
  int a = 0;
  int *p;
  uintptr_t b;
  b = (uintptr_t)(p = &(int []){0, f(), 2}[1]);
  if (*p != 1 || *(int *)b != 1 || n != 1)
    abort ();
  exit (0);
  return 0;
}
