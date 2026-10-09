// SPDX-License-Identifier: GPL-3.0
// cctest_switch_body_labelled.c --- a switch whose body is one labelled statement
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5 */
/* @exp_ticks 0x1b */
/* @sim_err 14 */

static volatile int v[3] = {4, 5, 6};

static int f(int c)
{
   switch (c)
   case 4:
   case 5:
      return 2;
   return 1;
}

int test_main(void)
{
   return f(v[0]) + f(v[1]) + f(v[2]);
}
