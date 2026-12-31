// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_redefine_fn_as_obj.c --- 6.10.3p2: redefine fn as obj
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x) x
#define F x /* @error "macro F redefined differently.*\(C99 6\.10\.3p2\)" */
int v;

int test_main(void)
{
    return 0;
}
