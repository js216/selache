// SPDX-License-Identifier: GPL-3.0
// cctest_reject_inline_internal.c --- 6.7.4p3: uses a static object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int s;

inline int f(void)
{
    return s; /* @error "inline definition of.*\(C99 6\.7\.4p3\)" */
}
