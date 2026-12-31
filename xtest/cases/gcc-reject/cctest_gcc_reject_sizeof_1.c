// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_sizeof_1.c --- gcc.dg/sizeof-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/27718 */
/* { dg-do compile } */

int i = sizeof(struct A[]);  /* { dg-error "incomplete" } */ /* @error "an array of.*\(C99 6\.7\.5\.2p1\)" */
