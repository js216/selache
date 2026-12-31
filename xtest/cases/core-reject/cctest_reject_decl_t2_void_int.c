// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_void_int.c --- 6.7.2p2: void int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void int x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
