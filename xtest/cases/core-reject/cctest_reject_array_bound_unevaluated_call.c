// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_bound_unevaluated_call.c --- 6.6p6, 6.7.5.2p2: a file-scope array bound holding a call
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(void);
int a[1 || g()]; /* @error "a variable-length array.*\(C99 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
