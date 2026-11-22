// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_minuszero.c --- gcc.c-torture/execute/ieee/minuszero.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x58 */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  union
    {
      double d;
      unsigned short i[sizeof (double) / sizeof (short)];
    } u;
  int a = 0;
  int b = -5;
  int j;

  u.d = (double) a / b;

  /* Look for the right pattern, but be sloppy since
     we don't know the byte order.  */
  for (j = 0; j < sizeof (double) / sizeof (short); j++)
    {
      if (u.i[j] == 0x8000)
	exit (0);
    }
  abort ();
  return 0;
}
