// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_init_pointer_value_plus.c --- 6.6p9, 6.7.8p4: a static pointer initialized from another pointer's value plus one
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *p;
int *q = p + 1; /* @error "an address or an.*\(C99 6\.6p7, p8\)" */

int test_main(void)
{
    return q != 0;
}
