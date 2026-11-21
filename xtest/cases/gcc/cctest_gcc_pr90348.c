// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr90348.c --- gcc.c-torture/execute/pr90348.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x7d */
/* @sim_err 10 */

#include <stdlib.h>

/* PR middle-end/90348 */

void __attribute__ ((noipa))
set_one (unsigned char *ptr)
{
  *ptr = 1;
}

void __attribute__ ((noipa))
check_zero (unsigned char const *in, unsigned int len)
{
  for (unsigned int i = 0; i < len; ++i)
    if (in[i] != 0)
      abort ();
}

static void
set_one_on_stack (void)
{
  unsigned char buf[1];
  set_one (buf);
}

int test_main (void)
{
  for (int i = 0; i <= 4; ++i)
    {
      unsigned char in[4];
      for (int j = 0; j < i; ++j)
	{
	  in[j] = 0;
	  set_one_on_stack ();
	}
      check_zero (in, i);
    }
  return 0;
  return 0;
}
