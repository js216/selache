// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_deref_function_comma.c --- 6.5.3.4p1: sizeof of *(0, f), a function designator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* `(0, f)` is a pointer to f (C99 6.3.2.1p4), and `*` of it f again
   (6.5.3.2p4), which sizeof does not take (6.5.3.4p1).  selcc took it. */

int f(void);

int test_main(void)
{
    return sizeof *(0, f); /* @error "sizeof of a function \(C99 6\.5\.3\.4p1\)" */
}
