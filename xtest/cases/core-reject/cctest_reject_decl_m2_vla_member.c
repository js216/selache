// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_vla_member.c --- 6.7.2.1p2: vla member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void g(int n) { struct s { int a[n]; }; } /* @error "a member of variably.*\(C99 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
