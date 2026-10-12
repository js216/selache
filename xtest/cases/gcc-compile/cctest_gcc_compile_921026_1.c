// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_921026_1.c --- gcc.c-torture/compile/921026-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f(unsigned short*a)
{
a[0]=65535;
}
