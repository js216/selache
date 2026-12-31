// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr107805_2.c --- gcc.dg/pr107805-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
typedef int t;
typedef struct { double a; int b; } t; /* { dg-error "conflicting types" } */ /* @error "typedef.*\(C99 6\.7p3\)" */
t char x; /* { dg-error "two or more data types" } */
