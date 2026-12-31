// SPDX-License-Identifier: GPL-3.0
// cctest_reject_backslash_before_last_newline.c --- 5.1.1.2p1: a backslash before the last new-line of the file
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */ /* @error 11 "a backslash before the.*\(C99 5\.1\.1\.2p1\)" */

int test_main(void)
{
    return 0;
}
\
