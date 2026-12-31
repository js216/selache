// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_shift_float.c --- 6.5.7p2: << of a float
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    float f = 1.0f;
    return f << 1; /* @error "a bitwise.*\(C99 6\.5\.5p2, 6\.5\.7p2, 6\.5\.10-12\)" */
}
