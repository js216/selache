// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920624_1.c --- gcc.c-torture/compile/920624-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int B[],Q[];
void f(void){int s;for(s=0;s<=1;s++)switch(s){case 2:case 3:++B[s];case 4:case 5:++Q[s];}}
