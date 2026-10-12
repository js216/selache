// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr103288_1.c --- gcc.c-torture/compile/pr103288-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


int ui_5;
long func_14_uli_8;
void func_14() {
        ui_5 &= (func_14_uli_8 ? 60 : ui_5) ? 5 : 0;
}
