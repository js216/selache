// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_addr_constant.c --- 6.5.3.2p1: & of a constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int *p = &5; /* @error "& of what is.*\(C99 6\.5\.3\.2p1\)" */
    return p != 0;
}
