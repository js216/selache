// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_void_pointer_relation.c --- 6.5.8p2: < of a pointer to void and a pointer to int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *p;
void *vp;

int test_main(void)
{
    return p < vp;
}
