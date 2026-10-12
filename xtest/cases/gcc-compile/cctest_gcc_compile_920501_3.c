// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920501_3.c --- gcc.c-torture/compile/920501-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct{long long x:24,y:40;}v;
void x(void){v.y=0;}
