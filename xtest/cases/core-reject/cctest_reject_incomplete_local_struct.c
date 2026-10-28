// SPDX-License-Identifier: GPL-3.0
// cctest_reject_incomplete_local_struct.c --- 6.7p7: a block-scope object of incomplete struct type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    struct s x;
    return 0;
}
