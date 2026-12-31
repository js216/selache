// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_block.c --- 6.7p3: int x; float x; in a block
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x;
    float x; /* @error "declared twice in one.*\(C99 6\.7p3\)" */
    return 0;
}
