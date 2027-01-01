// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_len_sizeof_undeclared.c --- 6.5.1p2: a static array length takes the size of an undeclared name
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    static int g[sizeof (e)]; /* @error "'e' undeclared \(C99 6\.5\.1p2\)" */
    return g[0];
}
