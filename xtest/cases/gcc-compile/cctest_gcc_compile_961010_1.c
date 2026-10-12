// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_961010_1.c --- gcc.c-torture/compile/961010-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double f (double x) { return x == 0 ? x : 0.0; }
