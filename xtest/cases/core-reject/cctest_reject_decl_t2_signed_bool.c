// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_signed_bool.c --- 6.7.2p2: signed bool
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

signed _Bool b; /* @error "after type specifiers it.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
