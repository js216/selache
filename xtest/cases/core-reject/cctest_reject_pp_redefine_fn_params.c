// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_redefine_fn_params.c --- 6.10.3p2: redefine fn params
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x) x
#define F(y) y /* @error "macro F redefined differently.*\(C99 6\.10\.3p2\)" */
int v = F(1);

int test_main(void)
{
    return 0;
}
