// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030221_1.c --- gcc.c-torture/execute/20030221-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3a */
/* @sim_err 10 */

#include <stdlib.h>
#include <string.h>

/* PR optimization/8613 */
/* Contributed by Glen Nakamura */

extern void abort (void);
 
int test_main (void)
{
  char buf[16] = "1234567890";
  char *p = buf;

  *p++ = (char) strlen (buf);

  if ((buf[0] != 10) || (p - buf != 1))
    abort ();

  return 0;
}
