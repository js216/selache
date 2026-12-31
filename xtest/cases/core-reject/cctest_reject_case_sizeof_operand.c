// SPDX-License-Identifier: GPL-3.0
// cctest_reject_case_sizeof_operand.c --- 6.5.16p2: a case label's sizeof operand assigns to an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2];

int test_main(void)
{
    switch (a[0]) {
    case sizeof (a = a): /* @error "assignment to an array \(C99 6\.5\.16p2\)" */
        return 1;
    }
    return 0;
}
