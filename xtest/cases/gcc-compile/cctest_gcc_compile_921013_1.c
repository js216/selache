// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_921013_1.c --- gcc.c-torture/compile/921013-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f(int x,short y)
{
long z=y<0?x>0?x:0:y;
}
