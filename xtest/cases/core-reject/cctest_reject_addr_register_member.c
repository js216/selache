// SPDX-License-Identifier: GPL-3.0
// cctest_reject_addr_register_member.c --- 6.5.3.2p1: & of a member of a register object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; };

int test_main(void)
{
    register struct s x = {0};
    int *p = &x.a; /* @error "& of.*\(C99 6\.5\.3\.2p1\)" */
    return *p;
}
