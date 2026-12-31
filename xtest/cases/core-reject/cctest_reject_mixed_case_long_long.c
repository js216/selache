// SPDX-License-Identifier: GPL-3.0
// cctest_reject_mixed_case_long_long.c --- 6.4.4.1p1: a long long suffix of mixed case
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

long long x = 1lL; /* @error "a long long suffix.*\(C99 6\.4\.4\.1p1\)" */

int test_main(void)
{
    return 0;
}
