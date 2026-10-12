// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920623_1.c --- gcc.c-torture/compile/920623-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int f(int c){return f(c--);}
void g(void){}
