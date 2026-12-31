// SPDX-License-Identifier: GPL-3.0
// cctest_reject_constant_negate_overflow.c --- 6.6p4: the negation of INT_MIN in a case label
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    switch (0) {
    case -(-2147483647 - 1): /* @error "a constant expression whose.*\(C99 6\.6p4\)" */
        break;
    }
    return 0;
}
