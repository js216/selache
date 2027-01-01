// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_deref_address_of_function.c --- 6.5.3.4p1: sizeof of *&f, a function designator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* `*&f` is f (C99 6.5.3.2p4), no void: selcc refused it as the size
   of void. */

int f(void);

int test_main(void)
{
    return sizeof *&f; /* @error "sizeof of a function \(C99 6\.5\.3\.4p1\)" */
}
