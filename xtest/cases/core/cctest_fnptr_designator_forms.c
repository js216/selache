// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_designator_forms.c --- 6.3.2.1p4, 6.7.5.3p8: function designators in a conditional, function parameters of a function pointer
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x2d */
/* @sim_err 8 */

static int one(void)
{
    return 1;
}

static int twice(int (*g)(void))
{
    return 2 * g();
}

static int add(int x)
{
    return x + 3;
}

static int sub(int x)
{
    return x - 3;
}

static int (*pick(int c))(int)
{
    return c ? add : sub;
}

int (*apply)(int (*)(void)) = twice;
int (*apply_named)(int g(void)) = twice;

int test_main(void)
{
    if (apply(one) != 2 || apply_named(one) != 2)
        return 1;
    if (pick(1)(10) != 13 || pick(0)(10) != 7)
        return 2;
    return 0x2A;
}
