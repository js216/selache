// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_f3_internal_fn_ref.c --- 6.7.4p3: internal fn ref
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int h(void) { return 1; } inline int f(void) { return h(); } int g(void) { return f(); } /* @error "inline definition of.*\(C99 6\.7\.4p3\)" */

int test_main(void)
{
    return 0;
}
