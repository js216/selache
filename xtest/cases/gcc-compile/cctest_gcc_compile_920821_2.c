// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920821_2.c --- gcc.c-torture/compile/920821-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct{int p[25];}t1;
struct{t1 x,y;}y;
t1 x[1];
void f(void){y.x=*x;y.y=*x;}
