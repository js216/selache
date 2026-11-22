// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930725_1.c --- gcc.c-torture/execute/930725-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x39 */
/* @sim_err 10 */

#include <string.h>

#include <stdlib.h>

void abort (void);
void exit (int);

int v;

char *
g ()
{
  return "";
}

char *
f ()
{
  return (v == 0 ? g () : "abc");
}

int test_main (void)
{
  v = 1;
  if (!strcmp (f (), "abc"))
    exit (0);
  abort();
  return 0;
}
