// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr23944.c --- gcc.c-torture/compile/pr23944.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

float f(float src[][4])
{
 return *(src[3]);
}
