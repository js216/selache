// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_921012_2.c --- gcc.c-torture/compile/921012-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct foo {
int a,b,c;
};
void
f(struct foo*a,struct foo*b)
{
*a=*b;
}
