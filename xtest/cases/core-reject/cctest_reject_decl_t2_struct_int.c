// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_struct_int.c --- 6.7.2p2: struct int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; struct s int x; /* @error "after type specifiers it.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
