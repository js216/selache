// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_c99_scope_1.c --- gcc.dg/cpp/c99-scope-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test :: token not in C99.  */
/* { dg-do preprocess } */
/* { dg-options "-std=c99 -pedantic-errors" } */

#define CONCAT(x, y) x ## y

CONCAT (:, :) /* { dg-error "does not give a valid preprocessing token" } */ /* @error "##.*\(C99 6\.10\.3\.3p3\)" */
CONCAT (::, >)
