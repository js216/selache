// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920413_1.c --- gcc.c-torture/compile/920413-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

union u {double d;long long ll;};
int f(double x, int n){union u v;v.d=x;if(n>=0){v.ll<<=63;}else{v.ll+=1<<-n;v.ll>>=-n;}return v.ll;}
