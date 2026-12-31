// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_init_element_value_cast.c --- 6.6p9, 6.7.8p4: a static int initialized from an element's value, cast, plus one
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2] = { 5, 7 };
int j = (int)a[0] + 1; /* @error "an initializer that is.*\(C99 6\.6, 6\.7\.8p4\)" */

int test_main(void)
{
    return j;
}
