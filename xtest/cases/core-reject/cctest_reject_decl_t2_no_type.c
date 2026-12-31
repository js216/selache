// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_no_type.c --- 6.7.2p2: no type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

x; /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
