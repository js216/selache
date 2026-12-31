// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_compl_float.c --- 6.5.3.3p1: ~ of a float
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    float f = 1.0f;
    return ~f; /* @error "~ of a floating.*\(C99 6\.5\.3\.3p1\)" */
}
