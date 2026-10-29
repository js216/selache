// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_typedef_pointer.c --- 6.7.6: with F a typedef of a function type, F * is a pointer to a function
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x32 */
/* @exp_ticks 0x2e */
/* @sim_err 8 */

typedef int F(int);

struct s {
    F *m;
};

static int g(int x)
{
    return x + 1;
}

static int h(F *p)
{
    return (*p)(5);
}

int test_main(void)
{
    F *p = g;
    F (*q) = g;
    F *r[2] = { g, g };
    F **pp = &p;
    struct s v = { g };
    int n = p(2) + (*p)(3) + (*q)(6) + r[1](4) + (*r[0])(4);
    n += (*v.m)(1) + ((F *)g)(1) + h(g) + (**pp)(7) + (*pp)(7);
    return n - (sizeof(F *) != sizeof(int (*)(int)));
}
