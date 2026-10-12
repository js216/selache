// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20060826_1.c --- gcc.c-torture/compile/20060826-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef _Complex double S;
S bar (void);
void quux (S, S);
void foo (void)
{
 quux (bar(), bar());
}
