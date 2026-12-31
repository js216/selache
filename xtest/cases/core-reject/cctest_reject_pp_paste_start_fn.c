// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_paste_start_fn.c --- 6.10.3.3p1: paste start fn
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x) ## x /* @error "## at an end.*\(C99 6\.10\.3\.3p1\)" */
int v;

int test_main(void)
{
    return 0;
}
