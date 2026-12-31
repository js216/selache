// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_mod_float.c --- 6.5.5p2: % with a float operand
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    float f = 1.0f;
    f = f % 2; /* @error "a bitwise.*\(C99 6\.5\.5p2, 6\.5\.7p2, 6\.5\.10-12\)" */
    return 0;
}
