// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20100827_1.c --- gcc.c-torture/execute/20100827-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 14 */

extern void abort (void);
int __attribute__((noinline,noclone))
foo (char *p)
{
  int h = 0;
  do
    {
      if (*p == '\0')
	break;
      ++h;
      if (p == 0)
	abort ();
      ++p;
    }
  while (1);
  return h;
}
int test_main (void)
{
  if (foo("a") != 1)
    abort ();
  return 0;
  return 0;
}
