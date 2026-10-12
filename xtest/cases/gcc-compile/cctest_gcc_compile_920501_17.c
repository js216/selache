// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920501_17.c --- gcc.c-torture/compile/920501-17.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void x(void){static const char x[]="x";char y[2];y[0]=x[1];}
