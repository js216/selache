// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_addr_reg.c --- 6.5.3.2p1: & of register
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    register int r = 1;
    int *p = &r; /* @error "& of.*\(C99 6\.5\.3\.2p1\)" */
    return *p;
}
