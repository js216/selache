// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_cast_no_type.c --- 6.7.2p2: cast no type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void) { return (const)1; } /* @error "qualifiers or a storage.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
