// SPDX-License-Identifier: GPL-3.0
// cctest_reject_constant_add_overflow.c --- 6.6p4: a static initializer whose sum overflows int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a = 2147483647 + 1; /* @error "a constant expression whose.*\(C99 6\.6p4\)" */

int test_main(void)
{
    return 0;
}
