// SPDX-License-Identifier: GPL-3.0
// cctest_call_through_designators.c --- 6.5.2.2p1, 6.5.3.2p3-4: calls through &, * and their mixes on functions and pointers to them
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xA9 */
/* @exp_ticks 0x48 */
/* @sim_err 12 */

typedef int F(int);

struct t {
    int (*f)(int);
};

static int g(int x)
{
    return x + 6;
}

static struct t gs = { g };
static int (*tab[2])(int) = { g, g };

int test_main(void)
{
    int (*p)(int) = g;
    int (**pp)(int) = &p;
    int (*back)(int) = &*p;
    F *q = &*g;
    struct t *ps = &gs;
    return (&g)(1) + (*g)(1) + (**g)(1) + (&*p)(1) + (*pp)(1) + (**pp)(1) + q(1) + (*q)(1)
        + ps->f(1) + (*ps->f)(1) + tab[1](1) + (*tab)(1) + (p ? p : g)(1) - back(-84);
}
