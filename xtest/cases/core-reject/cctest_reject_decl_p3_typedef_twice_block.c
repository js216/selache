// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p3_typedef_twice_block.c --- 6.7p3: typedef twice block
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { typedef int T; typedef int T; } /* @error "declared twice in one.*\(C99 6\.7p3\)" */

int test_main(void)
{
    return 0;
}
