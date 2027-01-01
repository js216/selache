// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_len_sizeof_bitfield.c --- 6.5.3.4p1: a static array length takes the size of a bit-field
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct T { int a; int b : 3; } s;

int test_main(void)
{
    static int g[sizeof s.b]; /* @error "sizeof of a bit-field \(C99 6\.5\.3\.4p1\)" */
    return g[0];
}
