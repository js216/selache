// SPDX-License-Identifier: GPL-3.0
// cctest_reject_address_of_void_object.c --- the address of an object declared void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* & takes a function designator, the result of [] or *, or an lvalue
   that designates an object (C99 6.5.3.2p1); v, of type void, is none of
   them.  selcc took &v (gcc.dg lvalue-7). */

extern void v;

int test_main(void)
{
    return &v != 0; /* @error "& of.*\(C99 6\.5\.3\.2p1\)" */
}
