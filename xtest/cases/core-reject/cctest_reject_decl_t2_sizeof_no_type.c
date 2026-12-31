// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_sizeof_no_type.c --- 6.7.2p2: sizeof no type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a = sizeof(const); /* @error "qualifiers or a storage.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
