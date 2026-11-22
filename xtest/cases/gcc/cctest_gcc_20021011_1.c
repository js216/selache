// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20021011_1.c --- gcc.c-torture/execute/20021011-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x57f */
/* @sim_err 226 */

#include <stdlib.h>
#include <string.h>

/* PR opt/8165.  */

extern void abort (void);

char buf[64];

int test_main (void)
{
  int i;

  strcpy (buf, "mystring");
  if (strcmp (buf, "mystring") != 0)
    abort ();

  for (i = 0; i < 16; ++i)
    {
      strcpy (buf + i, "mystring");
      if (strcmp (buf + i, "mystring") != 0)
	abort ();
    }

  return 0;
}
