// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bitfield_sizeof_operand.c --- 6.5.16p2: a bit-field width's sizeof operand assigns to an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2];
struct s { int b : sizeof (a = a); }; /* @error "assignment to an array \(C99 6\.5\.16p2\)" */

int test_main(void)
{
    return 0;
}
