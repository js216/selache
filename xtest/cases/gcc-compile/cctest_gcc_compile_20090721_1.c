// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20090721_1.c --- gcc.c-torture/compile/20090721-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-fno-tree-sra" } */
union u {double d;long long ll;};
int f(double x, int n){union u v;v.d=x;if(n>=0){v.ll<<=63;}else{v.ll-=1<<-n;v.ll>>=-n;}return v.ll;}
