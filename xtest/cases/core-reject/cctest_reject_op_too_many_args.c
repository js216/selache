// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_too_many_args.c --- 6.5.2.2p2: too many arguments
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int a);

int test_main(void)
{
    return f(1, 2); /* @error "too many arguments to.*\(C99 6\.5\.2\.2p2\)" */
}
