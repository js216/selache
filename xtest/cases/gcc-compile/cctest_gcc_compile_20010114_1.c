// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010114_1.c --- gcc.c-torture/compile/20010114-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Origin: PR c/166 from Joerg Czeranski <jc@joerch.org>.  */
/* In the declaration of proc, x cannot be parsed as a typedef name,
   so it must be parsed as a parameter name.  */
typedef int x;
void proc(int (*x)(void)) {}
