// SPDX-License-Identifier: GPL-3.0
// cctest_reject_inline_parameter.c --- 6.7.4p1: inline on a parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int inline); /* @error "inline on a parameter.*\(C99 6\.7\.4p2\)" */

int test_main(void)
{
    return 0;
}
