// SPDX-License-Identifier: GPL-3.0
// cctest_reject_local_enum_sizeof_operand.c --- 6.5.16p2: a block's enumerator's sizeof operand assigns to an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[2] = {0, 0};
    enum { E = sizeof (a = a) }; /* @error "assignment to an array \(C99 6\.5\.16p2\)" */
    return E + a[0];
}
