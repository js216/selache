// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000412_1.c --- gcc.c-torture/execute/20000412-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 11 */

#include <stdlib.h>

void abort(void);
void exit(int);

short int i = -1;
const char * const wordlist[207];

const char * const *
foo(void)
{
  register const char * const *wordptr = &wordlist[207u + i];
  return wordptr;
}

int test_main (void)
{
  if (foo() != &wordlist[206])
    abort ();
  exit(0);
}
