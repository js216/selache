// SPDX-License-Identifier: GPL-3.0
// cctest_pp_param_in_literal.c --- 6.10.3.1p1: a literal in a body is no parameter
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x98 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define F(n) ("a\n"[n])
#define G(n) (sizeof "n" + n)
#define A(x) ('x' + x)
#define S(x) (sizeof "# a ## b" + x)

int test_main(void)
{
    return F(1) + G(10) + A(1) + S(0);
}
