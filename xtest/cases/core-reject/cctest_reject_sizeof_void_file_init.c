// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_void_file_init.c --- 6.5.3.4p1: sizeof sizeof void at file scope
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x = sizeof sizeof (void); /* @error "sizeof of void \(C99 6\.5\.3\.4p1\)" */

int test_main(void)
{
    return x;
}
