// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_bound_float_operand.c --- 6.6p6, 6.7.5.2p2: a file-scope array bound with a floating operand no cast takes
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[(int)(1.5 + 1)]; /* @error "a variable-length array.*\(C99 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
