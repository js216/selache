// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_undef_extra.c --- 6.10p1 (syntax): undef extra
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#undef A B
int v;

int test_main(void)
{
    return 0;
}
