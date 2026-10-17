// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980506_1.c --- gcc.c-torture/execute/980506-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void exit (int);

struct decision
{
  char enforce_mode;             
  struct decision *next;         
};


static void
clear_modes (p)
     register struct decision *p;
{
  goto blah;

foo:
  p->enforce_mode = 0;
blah:
  if (p)
    goto foo;
}

int test_main (void)
{
  struct decision *p = 0;
  clear_modes (p);
  exit (0);
  return 0;
}
