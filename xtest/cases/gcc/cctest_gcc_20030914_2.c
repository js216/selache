// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030914_2.c --- gcc.c-torture/execute/20030914-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x47 */
/* @sim_err 13 */

#include <stdlib.h>

/* On IRIX 6, PA is passed partially in registers and partially on the
   stack.  We therefore have two potential uses of pretend_args_size:
   one for the partial argument and one for the varargs save area.
   Make sure that these uses don't conflict.  */

void abort (void);
void exit (int);

struct s { int i[18]; };

int f (struct s pa, int pb, ...)
{
  return pb;
}

struct s gs;

int test_main (void)
{
  if (f (gs, 0x1234) != 0x1234)
    abort ();

  exit (0);
}
