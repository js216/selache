// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920829_1.c --- gcc.c-torture/compile/920829-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void f(double x){double y;y=x/0.5;if(y<0.1)y=1.0;}
