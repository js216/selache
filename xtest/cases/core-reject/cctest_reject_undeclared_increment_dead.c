// SPDX-License-Identifier: GPL-3.0
// cctest_reject_undeclared_increment_dead.c --- 6.5.1p2: `++` of an undeclared name, in an arm never taken
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    if (0)
        zz++; /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
    return 0;
}
