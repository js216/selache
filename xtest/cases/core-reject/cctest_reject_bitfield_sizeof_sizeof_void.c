// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bitfield_sizeof_sizeof_void.c --- 6.5.3.4p1: a bit-field width of sizeof sizeof void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t { unsigned b : sizeof sizeof (void); }; /* @error "sizeof of void \(C99 6\.5\.3\.4p1\)" */

int test_main(void)
{
    return 0;
}
