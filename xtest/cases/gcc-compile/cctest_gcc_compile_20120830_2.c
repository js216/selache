// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20120830_2.c --- gcc.c-torture/compile/20120830-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
ubidi_writeReordered_49( int *dest, const unsigned char *dirProps) 
{
    if (!(1&(1UL<<*dirProps)))
      *dest=1;
}
