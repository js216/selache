// SPDX-License-Identifier: GPL-3.0
// cctest_reject_undeclared_address_dead.c --- 6.5.1p2: `&a` of an undeclared name, in a block never run
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void g(int *p);

int test_main(void)
{
    if (0)
        g(&a); /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
    return 0;
}
