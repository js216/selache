// SPDX-License-Identifier: GPL-3.0
// cctest_fnptr_void_typedef_params.c --- 6.7.5.3p10: a typedef of void as a function pointer's parameter list
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

typedef void V;

static int answer(void)
{
    return 0x2A;
}

int (*p)(V) = answer;

int test_main(void)
{
    return p();
}
