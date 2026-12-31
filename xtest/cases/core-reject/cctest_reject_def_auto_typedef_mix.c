// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_auto_typedef_mix.c --- 6.9p2: auto typedef mix
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

auto typedef int T; /* @error "two storage classes in.*\(C99 6\.7\.1p2\)" */

int test_main(void)
{
    return 0;
}
