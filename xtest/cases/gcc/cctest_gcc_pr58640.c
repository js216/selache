// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr58640.c --- gcc.c-torture/execute/pr58640.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x65 */
/* @sim_err 15 */

#include <stdlib.h>

void exit (int);

int a, b, c, d = 1, e;

static signed char
foo ()
{
  int f, g = a;

  for (f = 1; f < 3; f++)
    for (; b < 1; b++)
      {
        if (d)
          for (c = 0; c < 4; c++)
            for (f = 0; f < 3; f++)
              {
                for (e = 0; e < 1; e++)
                  a = g;
                if (f)
                  break;
              }
        else if (f)
          continue;
        return 0;
      }
  return 0;
}

int test_main (void)
{
  foo ();
  exit (0);
  return 0;
}
