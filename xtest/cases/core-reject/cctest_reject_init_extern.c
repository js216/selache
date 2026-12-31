// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_extern.c --- 6.7.8p5: extern int q = 1
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    extern int q = 1; /* @error "an initializer in a.*\(C99 6\.7\.8p5\)" */
    return q;
}
