// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_921227_1.c --- gcc.c-torture/compile/921227-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

#define k(a) #a
char *s = k(k(1,2));
char *t = k(#) k(#undef k) k(x);

void f(void){}
