// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_operand_array_assign.c --- 6.5.16p2: an array assigned inside sizeof's operand
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[2], b[2];
    return sizeof (a = b); /* @error "assignment to an array \(C99 6\.5\.16p2\)" */
}
