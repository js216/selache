// SPDX-License-Identifier: GPL-3.0
// cctest_inline_specifier_order.c --- 6.7p1, 6.7.4: inline after the type, and on a block-scope function declaration
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0xf */
/* @sim_err 8 */

static int inline six(void)
{
    return 6;
}

int inline seven(void);

int test_main(void)
{
    inline int seven(void);
    return six() * seven();
}

int seven(void)
{
    return 7;
}
