// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p3_block_obj_typedef.c --- 6.7p3: block obj typedef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { int a; typedef int a; } /* @error "declared twice in one.*\(C99 6\.7p3\)" */

int test_main(void)
{
    return 0;
}
