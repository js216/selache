// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr78731.c --- gcc.dg/torture/pr78731.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31d6c */
/* @sim_err 32663 */

/* { dg-do run } */

#include <stdio.h>
#include <stdlib.h>

#define GENERAL 1
#define BRACKETS 2
#define QUOTES 3

void __attribute__((noinline,noclone))
foo(char *qb, char* into)
{
  int state = QUOTES;
  int save_state = BRACKETS;

  while (qb)
    {
      switch (state)
	{
	case BRACKETS:
	  exit(0);
	case GENERAL:
	  abort ();
	case QUOTES:
	  state = save_state;
	  save_state = GENERAL;
	  break;
	default: ;
	}
      printf("State %d btw GENERAL %d\n", state, GENERAL);
    }
  abort ();
}

int test_main (void)
{
  char *b = "123";
  char out[4];
  foo(b, out);
  return 0;
  return 0;
}
