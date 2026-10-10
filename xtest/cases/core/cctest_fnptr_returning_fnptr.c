// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_returning_fnptr.c --- a pointer to a function that returns a function pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c */
/* @exp_ticks 0x1f */
/* @sim_err 12 */

/* `int (*(*pg)(void))(int)`: pg points to a function taking nothing that
 * returns a pointer to a function from int to int (C99 6.7.5). */

static int add1(int x)
{
   return x + 1;
}

static int twice(int x)
{
   return 2 * x;
}

static int (*pick1(void))(int)
{
   return add1;
}

static int (*pick2(void))(int)
{
   return twice;
}

int (*(*pg)(void))(int) = pick1;

int test_main(void)
{
   int (*(*lp)(void))(int) = pick2;
   return pg()(41) + lp()(1);
}
