// SPDX-License-Identifier: GPL-3.0
// cctest_reject_complex_bitwise_not.c --- 6.5.3.3p1: ~ of a complex operand
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    float _Complex z = 1;
    z = ~z; /* @error "~ of a complex.*\(C99 6\.5\.3\.3p1\)" */
    return 0;
}
