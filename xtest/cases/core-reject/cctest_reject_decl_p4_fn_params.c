// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_fn_params.c --- 6.7p4: fn params
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int); int f(long); /* @error "conflicting types for.*\(C99 6\.7p4\)" */

int test_main(void)
{
    return 0;
}
