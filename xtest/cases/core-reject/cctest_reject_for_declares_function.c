// SPDX-License-Identifier: GPL-3.0
// cctest_reject_for_declares_function.c --- 6.8.5p3: a function declared in a for clause
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    for (int g(void);;) /* @error "function.*\(C99 6\.8\.5p3\)" */
        break;
    return 0;
}
