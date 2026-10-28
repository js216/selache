// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_param_dup.c --- 6.10.3p6: param dup
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x, x) x
int v;

int test_main(void)
{
    return 0;
}
