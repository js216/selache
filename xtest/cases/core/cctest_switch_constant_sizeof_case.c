// SPDX-License-Identifier: GPL-3.0
// cctest_switch_constant_sizeof_case.c --- 6.8.4.2: a constant switch whose matching case is a sizeof
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int x = 0x2A;

static int pick(void)
{
    switch (4) {
    case sizeof(int):
        break;
    default:
        return 11;
    }
    return x;
}

int test_main(void)
{
    return pick();
}
