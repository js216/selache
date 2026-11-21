// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_memset_4.c --- gcc.c-torture/execute/memset-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x88 */
/* @sim_err 11 */

#include <stdlib.h>
#include <string.h>

/* Test to make sure memset of small old size works
   correctly. */
#define SIZE 15

void f(char *a) __attribute__((noinline));
void f(char *a)
{
  memset (a, 0, SIZE);
}


int test_main (void)
{
  int i;
  char b[SIZE];
  for(i = 0; i < sizeof(b); i++)
    {
      b[i] = i;
    }
  f(b);
  for(i = 0; i < sizeof(b); i++)
    {
      if (0 != b[i])
	abort ();
    }
  return 0;
  return 0;
}
