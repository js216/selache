// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_local_assigned.c --- a local function pointer assigned, then called by name
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a */
/* @exp_ticks 0x18 */
/* @sim_err 16 */

/* `p = c; return p(n);`: the call reads p, so the store to it stays.  It
 * used to be pruned as dead and the call went through whatever register
 * held nothing. */

static int add5(int x)
{
   return x + 5;
}

static int twice(int x)
{
   return 2 * x;
}

int (*volatile c)(int) = add5;

int test_main(void)
{
   int (*p)(int);
   int (*q)(int);
   int n = 16;
   p = c;
   q = twice;
   return p(n) + q(n) - 11;
}
