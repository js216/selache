// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_only_const.c --- 6.7.2p2: only const
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

const x; /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
