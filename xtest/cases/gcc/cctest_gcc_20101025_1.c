// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20101025_1.c --- gcc.c-torture/execute/20101025-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

static int g_7;
static int *volatile g_6 = &g_7;
int g_3;

static int f1 (int *p_58)
{
    return *p_58;
}

void f2 (int i) __attribute__ ((noinline));
void f2 (int i)
{
  g_3 = i;
}

int f3 (void) __attribute__ ((noinline));
int f3 (void)
{
    *g_6 = 1;
    f2 (f1 (&g_7));
    return 0;
}

int test_main (void)
{
  f3 ();
  if (g_3 != 1)
    abort ();
  exit (0);
  return 0;
}
