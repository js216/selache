// SPDX-License-Identifier: GPL-3.0
// cctest_reject_relation_of_functions.c --- 6.5.8p2: < of pointers to functions
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int h(void);
int g(void);

int test_main(void)
{
    return h < g; /* @error "a relation of pointers.*\(C99 6\.5\.8p2\)" */
}
