// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20011106_2.c --- gcc.c-torture/compile/20011106-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Test the type of a component of a conditional expression between
   two structures is correct.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk>.  */

struct s { char c; } a, b;
int c;
char x[sizeof ((c ? a : b).c) == 1 ? 1 : -1];
