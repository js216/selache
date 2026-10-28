// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_fn_ret.c --- 6.7p4: fn ret
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void); long f(void);

int test_main(void)
{
    return 0;
}
