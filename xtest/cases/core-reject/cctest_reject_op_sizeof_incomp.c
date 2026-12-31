// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_sizeof_incomp.c --- 6.5.3.4p1: sizeof(struct X)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct X;

int test_main(void)
{
    return sizeof(struct X); /* @error "sizeof of an incomplete.*\(C99 6\.5\.3\.4p1\)" */
}
