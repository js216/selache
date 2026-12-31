// SPDX-License-Identifier: GPL-3.0
// cctest_reject_constant_mul_overflow.c --- 6.6p4: an enumerator whose product overflows int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum { A = 65536 * 65536 }; /* @error "a constant expression whose.*\(C99 6\.6p4\)" */

int test_main(void)
{
    return 0;
}
