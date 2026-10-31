// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr96708_positive.c --- gcc.dg/pr96708-positive.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -fdump-tree-optimized" } */

#include <stdbool.h>

bool __attribute__ ((noinline))
test1(int a, int b)
{
    int tmp = (a < b) ? b : a;
    return tmp >= a;
}

bool __attribute__ ((noinline))
test2(int a, int b)
{
    int tmp = (a < b) ? b : a;
    return tmp < a;
}

bool __attribute__ ((noinline))
test3(int a, int b)
{
    int tmp = (a > b) ? b : a;
    return tmp <= a;
}

bool __attribute__ ((noinline))
test4(int a, int b)
{
    int tmp = (a > b) ? b : a;
    return tmp > a;
}

int test_main (void)
{
    if (!test1 (1, 2) || !test1 (2, 1) || 
        test2 (1, 2) || test2 (2, 1) ||
        !test3 (1, 2) || !test3 (2, 1) ||
        test4 (1, 2) || test4 (2, 1)) {
        abort();	
    }
    return 0;
}

/* Note main has one `return 0`. */
/* { dg-final { scan-tree-dump-times "return 0;" 3 "optimized" } } */
/* { dg-final { scan-tree-dump-times "return 1;" 2 "optimized" } } */
/* { dg-final { scan-tree-dump-not { "MAX_EXPR" } "optimized" } } */
/* { dg-final { scan-tree-dump-not { "MIN_EXPR" } "optimized" } } */
