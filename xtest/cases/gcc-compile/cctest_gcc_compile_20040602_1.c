// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040602_1.c --- gcc.c-torture/compile/20040602-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Test type qualifiers.  These should as equal types.  */
extern volatile unsigned long foo;
typedef unsigned long ulong;
extern volatile ulong foo;
volatile ulong foo;
