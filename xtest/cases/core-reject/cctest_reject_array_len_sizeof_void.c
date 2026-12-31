// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_len_sizeof_void.c --- 6.5.3.4p1: an array length of sizeof sizeof void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static char a[sizeof sizeof (void)]; /* @error "sizeof of void \(C99 6\.5\.3\.4p1\)" */

int test_main(void)
{
    return a[0];
}
