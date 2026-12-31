// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_bound_division_by_zero.c --- 6.6p4: a file-scope array bound dividing by zero
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[(1 / 0) || 1]; /* @error "a constant expression whose.*\(C99 6\.6p4\)" */

int test_main(void)
{
    return 0;
}
