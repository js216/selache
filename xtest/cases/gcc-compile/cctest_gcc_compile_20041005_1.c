// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20041005_1.c --- gcc.c-torture/compile/20041005-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This wrongly caused duplicate definitions of x in the assembler
   output.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */

static int x = 1;
void f (void) { extern int x; }
