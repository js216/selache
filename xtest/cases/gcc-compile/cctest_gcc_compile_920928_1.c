// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920928_1.c --- gcc.c-torture/compile/920928-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct{int c;}v;
static long i=((char*)&(v.c)-(char*)&v);
