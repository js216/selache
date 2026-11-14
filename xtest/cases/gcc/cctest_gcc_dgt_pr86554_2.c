// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr86554_2.c --- gcc.dg/torture/pr86554-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 8 */

#include <stdint.h>
#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

struct s { int64_t e; };

static void f (struct s *ps)
{
  volatile int64_t m = 9223372036854775807;
  const char *str = "11E";
  int r;
  int64_t sum;

  ps->e = 0;

  for (;;)
    {
      if (*str++ != '1')
	break;
      ps->e ++;
    }

  r = 1;
  sum = m;

  if (sum >= 0 && ps->e >= 0)
    {
      uint64_t uc;
      uc = (uint64_t) sum + (uint64_t) ps->e;
      if (uc > 9223372036854775807)
	r = 2;
      else
	sum = 17;
    }
  else
    sum = sum + ps->e;

  if (sum != 9223372036854775807)
    abort ();
  if (r != 2)
    abort ();
  ps->e = sum;
}

int test_main (void)
{
  struct s s;
  f (&s);
  return 0;
}
