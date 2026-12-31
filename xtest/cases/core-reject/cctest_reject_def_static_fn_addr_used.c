// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_static_fn_addr_used.c --- 6.9p3: static fn addr used
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int g(void); /* @error "a static function.*\(C99 6\.9p3\)" */
int (*p)(void) = g;

int test_main(void)
{
    return 0;
}
