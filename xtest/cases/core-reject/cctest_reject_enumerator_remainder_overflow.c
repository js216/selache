// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enumerator_remainder_overflow.c --- 6.5.5p6, 6.6p4: INT_MIN % -1 in an enumerator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum { A = (-2147483647 - 1) % -1 }; /* @error "a constant expression whose.*\(C99 6\.6p4\)" */

int test_main(void)
{
    return 0;
}
