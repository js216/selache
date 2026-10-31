// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr17526.c --- gcc.dg/torture/pr17526.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-fno-pcc-struct-return" { target i?86-*-* x86_64-*-* } } */

void abort(void);

typedef struct { int i; } A;

A __attribute__((noinline))
foo(void)
{
    A a = { -1 };
    return a;
}

void __attribute__((noinline))
bar(A *p)
{
    *p = foo();
}

int test_main (void)
{
    A a;
    bar(&a);
    if (a.i != -1) abort();
    return 0;
}
