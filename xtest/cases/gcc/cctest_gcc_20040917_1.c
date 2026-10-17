// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20040917_1.c --- gcc.c-torture/execute/20040917-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 10 */

#include <stdlib.h>

/* submitted by kenneth zadeck */

void abort (void);

static int test_var;

/* the idea here is that not only is inlinable, inlinable but since it
   is static, the cgraph node will not be marked as output.  The
   current version of the code ignores these cgraph nodes.  */

void not_inlinable()  __attribute__((noinline));

static void  
inlinable ()
{
  test_var = -10;
}

void 
not_inlinable ()
{
  inlinable();
}

int test_main (void)
{
  test_var = 10;
  /* Variable test_var should be considered call-clobbered by the call
     to not_inlinable().  */
  not_inlinable ();
  if (test_var == 10)
    abort ();
  return 0;
}
