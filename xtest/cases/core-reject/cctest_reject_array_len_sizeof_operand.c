// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_len_sizeof_operand.c --- 6.5.16p2: an array length's sizeof operand assigns to an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2];
int g[sizeof (a = a)]; /* @error "assignment to an array \(C99 6\.5\.16p2\)" */

int test_main(void)
{
    return g[0];
}
