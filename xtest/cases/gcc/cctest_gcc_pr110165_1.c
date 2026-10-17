// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110165_1.c --- gcc.c-torture/execute/pr110165-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

struct s
{
  int t : 1;
};

int f(struct s t, int a, int b) __attribute__((noinline));
int f(struct s t, int a, int b)
{
        int bd = t.t;
        if (bd) a|=b;
        return a;
}

int test_main (void)
{
        struct s t;
        for(int i = -1;i <= 1; i++)
        {
                int a = 0x10;
                int b = 0x0f;
                int c = a | b;
		struct s t = {i};
                int r = f(t, a, b);
                int exp = (i != 0) ? a | b : a;
                if (exp != r)
                 abort();
        }
  return 0;
}
