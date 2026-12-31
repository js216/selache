// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_param_dup.c --- 6.10.3p6: param dup
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x, x) x /* @error "macro F names parameter.*\(C99 6\.10\.3p6\)" */
int v;

int test_main(void)
{
    return 0;
}
