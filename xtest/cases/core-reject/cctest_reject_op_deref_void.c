// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_deref_void.c --- 6.5.16.1p1: int from *(void *)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 0;
    void *p = &x;
    int y = *p; /* @error "initialized from a void.*\(C99 6\.7\.8p11\)" */
    return y;
}
