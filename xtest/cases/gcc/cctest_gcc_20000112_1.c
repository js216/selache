// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000112_1.c --- gcc.c-torture/execute/20000112-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x86 */
/* @sim_err 11 */

#include <stdlib.h>

#include <string.h>

void abort (void);
void exit (int);

static int
special_format (fmt)
     const char *fmt;
{
  return (strchr (fmt, '*') != 0
          || strchr (fmt, 'V') != 0
          || strchr (fmt, 'S') != 0
          || strchr (fmt, 'n') != 0);
}

int test_main (void)
{
  if (special_format ("ee"))
    abort ();
  if (!special_format ("*e"))
    abort ();
  exit (0);
}

