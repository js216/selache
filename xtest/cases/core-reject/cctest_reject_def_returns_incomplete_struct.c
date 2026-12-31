// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_returns_incomplete_struct.c --- 6.9.1p3: returns incomplete struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s;
struct s f(void) { } /* @error "defined returning.*\(C99 6\.9\.1p3\)" */

int test_main(void)
{
    return 0;
}
