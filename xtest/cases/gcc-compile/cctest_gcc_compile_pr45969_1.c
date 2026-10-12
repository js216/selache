// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr45969_1.c --- gcc.c-torture/compile/pr45969-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-options "-std=c89" } */
void crash() {
    double l[4];
    if((l[0]+l[2]) && (l[1]+l[3])){
    }
}
