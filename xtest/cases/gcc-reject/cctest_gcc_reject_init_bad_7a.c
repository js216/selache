// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_init_bad_7a.c --- gcc.dg/init-bad-7a.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/37724 */
/* { dg-do compile } */
/* { dg-options "" } */

struct f
{
  int *a;
};

char b[10];
struct f g = {b}; /* { dg-error "initialization of 'int \\*' from incompatible pointer type" } */ /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
/* { dg-note "near initialization for" "" { target *-*-* } .-1 } */
