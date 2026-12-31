// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_static_defined_twice.c --- 6.9p3: static defined twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int x = 1;
static int x = 2; /* @error "defined twice.*\(C99 6\.9p3, p5\)" */

int test_main(void)
{
    return 0;
}
