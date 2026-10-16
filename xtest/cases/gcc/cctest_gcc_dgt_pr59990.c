// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59990.c --- gcc.dg/torture/pr59990.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x42 */
/* @sim_err 13 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */

extern void abort (void);

unsigned char value[4] = { 66, 9, 160, 255 };

int test_main (void)
{
  volatile float f;
  unsigned char a[4];

  memcpy ((void *)&f, value, 4);
  memcpy (a, (void *)&f, 4);
  if (a[2] != 160)
    abort ();

  return 0;
  return 0;
}
