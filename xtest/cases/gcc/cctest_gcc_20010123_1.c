// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010123_1.c --- gcc.c-torture/execute/20010123-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x42 */
/* @sim_err 13 */

extern void abort ();
extern void exit (int);

struct s
{
    int value;
    char *string;
};

int test_main (void)
{
  int i;
  for (i = 0; i < 4; i++)
    {
      struct s *t = & (struct s) { 3, "hey there" };
      if (t->value != 3)
	abort();
      t->value = 4;
      if (t->value != 4)
	abort();
    }
  exit (0);
}
