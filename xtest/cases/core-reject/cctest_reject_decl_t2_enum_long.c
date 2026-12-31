// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_enum_long.c --- 6.7.2p2: enum long
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e { A }; long enum e x; /* @error "after type specifiers it.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
