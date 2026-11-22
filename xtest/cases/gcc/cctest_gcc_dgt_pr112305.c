// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr112305.c --- gcc.dg/torture/pr112305.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4800002f */
/* @sim_err 193273536 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */
/* { dg-skip-if "long-running loop" { simulator } { "-O0" "-O1" } } */

int a;
void b()
{
  long c = 3;
  unsigned int d = 50253292;
  int e = 2147483648;
  for (; a < 5; a++)
    do {
      e += 4;
      d -= c;
    } while (e < 20);
  if (d != -1560359471u)
    abort ();
}
int test_main (void)
{ b();
  return 0;
}
