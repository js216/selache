// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_931110_1.c --- gcc.c-torture/execute/931110-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 15 */

#include <stdlib.h>

void exit (int);

typedef struct
{
  short f:3, g:3, h:10;
} small;

struct
{
  int i;
  small s[10];
} x;

int test_main (void)
{
  int i;
  for (i = 0; i < 10; i++)
    x.s[i].f = 0;
  exit (0);
  return 0;
}
