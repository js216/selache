// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_static_fn_used_undefined.c --- 6.9p3: static fn used undefined
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int g(void); /* @error "a static function.*\(C99 6\.9p3\)" */
int h(void) { return g(); }

int test_main(void)
{
    return 0;
}
