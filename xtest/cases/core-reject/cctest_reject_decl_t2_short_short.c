// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_short_short.c --- 6.7.2p2: short short
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

short short x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
