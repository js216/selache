// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_991227_1.c --- gcc.c-torture/execute/991227-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);
char* doit(int flag)
{
  return 1 + (flag ? "\0wrong\n" : "\0right\n");
}
int test_main (void)
{
  char *result = doit(0);
  if (*result == 'r' && result[1] == 'i')
    exit(0);
  abort();
  return 0;
}
