// SPDX-License-Identifier: GPL-3.0
// cctest_reject_unknown_directive.c --- 6.10: a non-directive in a group that is not skipped
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#foo

int test_main(void)
{
    return 0;
}
