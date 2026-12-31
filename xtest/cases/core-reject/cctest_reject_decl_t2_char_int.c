// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_char_int.c --- 6.7.2p2: char int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

char int x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
