// SPDX-License-Identifier: GPL-3.0
// cctest_reject_inline_named_object.c --- 6.4.1p2: inline, a keyword, as an object's name
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int inline; /* @error "inline in a declaration.*\(C99 6\.7\.4p2\)" */

int test_main(void)
{
    return 0;
}
