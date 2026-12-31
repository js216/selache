// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_only_static.c --- 6.7.2p2: only static
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static y; /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
