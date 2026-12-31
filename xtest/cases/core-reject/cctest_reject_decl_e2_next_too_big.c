// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_e2_next_too_big.c --- 6.7.2.2p2: next too big
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum { A = 2147483647, B }; /* @error "enumerator B = 2147483648.*\(C99 6\.7\.2\.2p2, p3, 6\.6p4\)" */

int test_main(void)
{
    return 0;
}
