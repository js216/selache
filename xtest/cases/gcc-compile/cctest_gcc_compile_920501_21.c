// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920501_21.c --- gcc.c-torture/compile/920501-21.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef unsigned short t;
struct foo{t d;};
int bar(d)t d;{struct foo u;u.d=d;return(int)(&u);}
