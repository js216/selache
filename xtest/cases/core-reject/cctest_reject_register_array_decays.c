// SPDX-License-Identifier: GPL-3.0
// cctest_reject_register_array_decays.c --- 6.3.2.1p3: a register array used other than by sizeof
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    register int a[2] = {0};
    return a[0]; /* @error "a register array.*\(C99 6\.3\.2\.1p3\)" */
}
