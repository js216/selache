// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr44788.c --- gcc.c-torture/compile/pr44788.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-stack-size "1060*4+4" } */

void foo(float *);

void joint_decode(float* mlt_buffer1, int t) {
    int i;
    float decode_buffer[1060];
    foo(decode_buffer);
    for (i=0; i<10 ; i++) {
        mlt_buffer1[i] = i * decode_buffer[t];
    }
}
