// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr21331.c --- gcc.c-torture/execute/pr21331.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);

int bar (void) {  return -1;  }

unsigned long
foo ()
{ unsigned long retval;
  retval = bar ();
  if (retval == -1)  return 0;
  return 3;  }

int test_main (void)
{ if (foo () != 0)  abort ();
  return 0;    return 0;
}

