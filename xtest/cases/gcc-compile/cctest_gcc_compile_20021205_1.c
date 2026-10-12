// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20021205_1.c --- gcc.c-torture/compile/20021205-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-effective-target indirect_calls } */

typedef struct x x;
extern void *baz(char *);
struct x { char * (*bar) (int); };
static x **foo() { return ((x**)baz(0)); }
int xyzzy()
{
    baz((*foo())->bar(0));
    return 3;
}
