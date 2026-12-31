// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_length_function.c --- 6.7.5.2p1: a variable length array whose length is a function designator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int fn3(void);

int test_main(void)
{
    int a[10][(fn3)]; /* @error "an array length of.*\(C99 6\.7\.5\.2p1\)" */
    a[0][0] = 1;
    return a[0][0];
}
