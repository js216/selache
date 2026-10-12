// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_990801_2.c --- gcc.c-torture/compile/990801-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void f()
{
    extern char* p;
    int ch;
    while (!(ch = 0)) {
        if ((ch == 0) || (ch == 2)) {
            break;
        }
        *p = 0;
    }
}
