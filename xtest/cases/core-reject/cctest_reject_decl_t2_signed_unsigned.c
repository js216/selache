// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_signed_unsigned.c --- 6.7.2p2: signed unsigned
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

signed unsigned x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
