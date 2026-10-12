// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr101285_1.c --- gcc.dg/pr101285-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-W -Wall" } */
const int b;
typedef void (*ft1)(int[b++]); /* { dg-error "read-only variable" } */
void bar(int * z);
void baz()
{
    (ft1) bar; /* { dg-warning "statement with no effect" } */
}

