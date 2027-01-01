// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_deref_function_pointer.c --- 6.5.3.4p1: sizeof of *fp, a function designator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* `*fp` designates the function fp points to, and sizeof takes no
   function (C99 6.5.3.2p4, 6.5.3.4p1).  selcc took it. */

int (*fp)(void);

int test_main(void)
{
    return sizeof *fp; /* @error "sizeof of a function \(C99 6\.5\.3\.4p1\)" */
}
