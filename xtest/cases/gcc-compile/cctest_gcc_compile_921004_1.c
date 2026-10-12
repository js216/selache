// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_921004_1.c --- gcc.c-torture/compile/921004-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* REPRODUCED:CC1:SIGNAL MACHINE:i386 OPTIONS: */
long long f()
{
long long*g,*s;
return*g+*s;
}
