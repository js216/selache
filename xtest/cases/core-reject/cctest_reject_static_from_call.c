// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_from_call.c --- 6.6p3, 6.7.8p4: a static initialized from a call
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(void);
int v = g(); /* @error "a call.*\(C99 6\.6p3, 6\.7\.8p4\)" */

int test_main(void)
{
    return 0;
}
