// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_cast_struct.c --- 6.5.4p2: cast of a struct to int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int a; };

int test_main(void)
{
    struct S s = {1};
    return (int)s; /* @error "a cast of a.*\(C99 6\.5\.4p2\)" */
}
