// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_goto_undef.c --- 6.8.6.1p1: goto to no label
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    goto nowhere; /* @error "goto nowhere.*\(C99 6\.8\.6\.1p1\)" */
    return 0;
}
