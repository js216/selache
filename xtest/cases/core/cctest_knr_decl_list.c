// SPDX-License-Identifier: GPL-3.0
// cctest_knr_decl_list.c --- K&R parameter declarations with several declarators
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x5b */
/* @exp_ticks 0x13 */
/* @sim_err 12 */

/* An old-style parameter declaration may declare several parameters,
   each declarator with its own pointers. */

static long long mod(a, b)
     long long a, b;
{
   return a % b;
}

static int pick(n, p, q)
     int n;
     char *p, *q;
{
   return n ? *p : *q;
}

int test_main(void)
{
   return (int)mod(47LL, 6LL) << 4 | (pick(0, "a", "\x0b") + mod(1LL << 33, 3LL) - 2);
}
