// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920825_2.c --- gcc.c-torture/compile/920825-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void f(double*a,int m){int j;for(j=0;j<m;j++)a[j]=1;}
void g(double*a){int j;for(j=0;j<4;j++)a[j]=1;}

