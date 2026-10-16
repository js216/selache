// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr40668.c --- gcc.c-torture/execute/pr40668.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 10 */

#include <stdlib.h>
#include <string.h>

#if (__SIZEOF_INT__ == 2)
#define TESTVALUE 0x1234
#else
#define TESTVALUE 0x12345678
#endif
static void
foo (unsigned int x, void *p)
{
  memcpy (p, &x, sizeof x);
}

void
bar (int type, void *number)
{
  switch (type)
    {
    case 1:
      foo (TESTVALUE, number);
      break;
    case 7:
      foo (0, number);
      break;
    case 8:
      foo (0, number);
      break;
    case 9:
      foo (0, number);
      break;
    }
}

int test_main (void)
{
  unsigned int x;
  bar (1, &x);
  if (x != TESTVALUE)
    abort ();
  return 0;
  return 0;
}
