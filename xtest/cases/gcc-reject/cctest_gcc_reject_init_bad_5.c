// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_init_bad_5.c --- gcc.dg/init-bad-5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/28136 */
/* { dg-do compile } */
/* { dg-options "" } */

int i = (struct A[]) {};  /* { dg-error "incomplete|empty|initialization" } */ /* @error "an array of.*\(C99 6\.7\.5\.2p1\)" */
