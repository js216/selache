// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920828_1.c --- gcc.c-torture/compile/920828-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

char a[]={4,5};int f(int n){return a[n<2?n:0];}
