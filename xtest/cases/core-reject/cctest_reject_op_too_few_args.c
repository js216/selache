// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_too_few_args.c --- 6.5.2.2p2: too few arguments
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int a, int b);

int test_main(void)
{
    return f(1); /* @error "too few arguments to.*\(C99 6\.5\.2\.2p2\)" */
}
