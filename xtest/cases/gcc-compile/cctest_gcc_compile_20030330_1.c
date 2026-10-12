// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030330_1.c --- gcc.c-torture/compile/20030330-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR c/10083 */
/* This will result in a very small constant for umul_highpart, which
   uncovered a bug in the Alpha machine description.  */

unsigned long f(unsigned long x) {
    return x % 0x3fffffffffffffff;
}
