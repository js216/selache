// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920409_1.c --- gcc.c-torture/compile/920409-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void x(void){int y;y>0.0?y:y-1;}
