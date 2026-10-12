// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20011106_1.c --- gcc.c-torture/compile/20011106-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Test that functions passed to the comma operator are correctly converted
   to pointers.  */
/* Origin: Joseph Myers <jsm28@cam.ac.uk>.  */

void foo (void);
void (*fp) (void);
char x[sizeof (1, foo) == sizeof (fp) ? 1 : -1];
