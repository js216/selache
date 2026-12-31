// SPDX-License-Identifier: GPL-3.0
// cctest_reject_const_register_static.c --- 6.7.1p2: two storage classes after a qualifier
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void)
{
   register const static int x = 1; /* @error "two storage classes in.*\(C99 6\.7\.1p2\)" */
}
