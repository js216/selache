// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enum_sizeof_void.c --- 6.5.3.4p1: an enumerator of sizeof void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum { E = sizeof (void) }; /* @error "sizeof of void \(C99 6\.5\.3\.4p1\)" */

int test_main(void)
{
    return E;
}
