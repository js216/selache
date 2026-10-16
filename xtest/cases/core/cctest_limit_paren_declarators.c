// SPDX-License-Identifier: GPL-3.0
// cctest_limit_paren_declarators.c --- C99 5.2.4.1: paren declarators
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f */
/* @exp_ticks 0xf */
/* @sim_err 13 */

static int (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((pd))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) = 63;
int test_main(void)
{
   return (pd) & 0xffff;
}
