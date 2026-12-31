// SPDX-License-Identifier: GPL-3.0
// cctest_reject_void_local.c --- 6.7p7: a local of type void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    char c = 0;
    void p = c; /* @error "has void.*\(C99 6\.7p7\)" */
    return 0;
}
