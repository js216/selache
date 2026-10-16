// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr73434.c --- gcc.dg/torture/pr73434.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

typedef struct { unsigned char x; } A;
typedef struct { unsigned char x; } B;

int idx = 0;

A objs[1] = {{0}};

int test_main (void)
{
  B *b = (B*)&objs[idx];
  b->x++;
  if (b->x)
    b->x = 0;
  if (b->x)
    abort ();
  return 0;
  return 0;
}
