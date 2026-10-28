// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d4_incomplete_array_param_ok.c --- 6.7.5.3p4: incomplete array param
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t; void f(struct t a[]);

int test_main(void)
{
    return 0;
}
