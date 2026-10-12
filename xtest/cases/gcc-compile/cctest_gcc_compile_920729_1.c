// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920729_1.c --- gcc.c-torture/compile/920729-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern volatile int i;
void f(void){int j;for(;;)j = i;}
