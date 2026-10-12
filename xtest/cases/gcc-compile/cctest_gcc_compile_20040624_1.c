// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040624_1.c --- gcc.c-torture/compile/20040624-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct s { float f[1]; };
struct s foo();
float bar() { return foo().f[0]; }
