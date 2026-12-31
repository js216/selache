// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_hash_end.c --- 6.10.3.2p1: hash end
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x) x # /* @error "# not followed by.*\(C99 6\.10\.3\.2p1\)" */
int v;

int test_main(void)
{
    return 0;
}
