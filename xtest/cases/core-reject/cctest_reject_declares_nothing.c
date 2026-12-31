// SPDX-License-Identifier: GPL-3.0
// cctest_reject_declares_nothing.c --- 6.7p2: a block-scope declaration that declares nothing
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int; /* @error "a declaration that declares.*\(C99 6\.7p2\)" */
    return 0;
}
