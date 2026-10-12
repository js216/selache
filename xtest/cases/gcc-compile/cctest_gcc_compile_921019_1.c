// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_921019_1.c --- gcc.c-torture/compile/921019-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct
{
int n:1,c:1;
}p;

void
f(void)
{
p.c=p.n=0;
}
