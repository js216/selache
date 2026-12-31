// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_two_values.c --- 6.10.1p1, p2: if two values
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1 2 /* @error "an operand where an.*\(C99 6\.10\.1p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
