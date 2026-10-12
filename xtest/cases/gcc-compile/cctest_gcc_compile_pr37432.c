// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr37432.c --- gcc.c-torture/compile/pr37432.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void print_wkb_bytes (unsigned char *, int, int);
static void print_wkb_byte(unsigned char val) {
    print_wkb_bytes((unsigned char *)&val, 1, 1);
}
void InsertMultiPoint(int b) {
    char a = 1;
    if (b) a = 0;
    print_wkb_byte(a);
}

