// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_subscript_void_pointer.c --- 6.5.2.1p1: a subscript of a pointer to void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void *vp;

int test_main(void)
{
    (void)vp[0]; /* @error "a subscript of a.*\(C99 6\.5\.2\.1p1\)" */
    return 0;
}
