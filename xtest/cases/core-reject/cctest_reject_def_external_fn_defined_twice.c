// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_external_fn_defined_twice.c --- 6.9p5: external fn defined twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void) { return 0; }
int f(void) { return 1; } /* @error "function.*\(C99 6\.9p3, p5\)" */

int test_main(void)
{
    return 0;
}
