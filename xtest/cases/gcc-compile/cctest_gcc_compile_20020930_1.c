// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020930_1.c --- gcc.c-torture/compile/20020930-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/8002 */

float expm1f(float x) {
     union {
         float value;
         unsigned word;
     } sf_u;
     sf_u.word = (unsigned) x * 2;
     return x + sf_u.value;
}
