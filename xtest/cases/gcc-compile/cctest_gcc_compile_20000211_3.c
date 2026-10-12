// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000211_3.c --- gcc.c-torture/compile/20000211-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void f_clos(int x)

{        
        switch(x) {
                default:
                mumble:;
        }
}


