// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_ext_static.c --- 6.7p3: extern then static
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    extern int q;
    static int q; /* @error "declared twice in one.*\(C99 6\.7p3\)" */
    return 0;
}
