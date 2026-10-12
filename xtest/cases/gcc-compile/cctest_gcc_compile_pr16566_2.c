// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr16566_2.c --- gcc.c-torture/compile/pr16566-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* ICE with flexible arrays in non-lvalue structures.  Bug 16566
   (comment #5).  */
/* { dg-options "-Wno-psabi" { target { { i?86-*-* x86_64-*-* } && { ! { ia32 } } } } } */

struct A
{
    int i;
    int x[];
};

int foo(struct A a)
{ 
    return (a,a).x[0];
}
