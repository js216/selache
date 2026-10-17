// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110166_1.c --- gcc.c-torture/execute/pr110166-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

struct s
{
  int t : 1;
  int t1 : 1;
};

int f(struct s t) __attribute__((noinline));
int f(struct s t)
{
   int c = t.t;
   int d = t.t1;
   if (c > d)
     t.t = d;
   else
     t.t = c;
  return t.t;
}

int test_main (void)
{
        struct s t;
        for(int i = -1;i <= 0; i++)
        {
          for(int j = -1;j <= 0; j++)
          {
		struct s t = {i, j};
                int r = f(t);
                int exp = i < j ? i : j;
                if (exp != r)
                 abort();
          }
        }
  return 0;
}
