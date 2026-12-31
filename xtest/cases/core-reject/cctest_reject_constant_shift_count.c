// SPDX-License-Identifier: GPL-3.0
// cctest_reject_constant_shift_count.c --- 6.5.7p3, 6.6p4: a constant shift by more than the width
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a = 1 << 40; /* @error "a shift count negative.*\(C99 6\.5\.7p3, 6\.6p4\)" */

int test_main(void)
{
    return 0;
}
