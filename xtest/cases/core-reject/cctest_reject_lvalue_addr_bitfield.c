// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_addr_bitfield.c --- 6.5.3.2p1: & of a bit-field
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int f : 3; };

int test_main(void)
{
    struct S s;
    int *p = &s.f; /* @error "& of a bit-field.*\(C99 6\.5\.3\.2p1\)" */
    return p != 0;
}
