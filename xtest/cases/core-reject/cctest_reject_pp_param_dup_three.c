// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_param_dup_three.c --- 6.10.3p6: param dup three
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(a, b, a) a
int v;

int test_main(void)
{
    return 0;
}
