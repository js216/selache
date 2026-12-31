// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_sizeof_void.c --- 6.5.3.4p1: sizeof void inside sizeof's operand
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    return sizeof sizeof (void); /* @error "sizeof of void \(C99 6\.5\.3\.4p1\)" */
}
