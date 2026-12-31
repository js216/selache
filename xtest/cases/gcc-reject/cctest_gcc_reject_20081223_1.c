// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20081223_1.c --- gcc.dg/20081223-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-flto -ffat-lto-objects" { target lto } }  */

typedef struct foo_ foo_t;
foo_t bar;  /* { dg-error "storage size of 'bar' isn't known" }  */ /* @error "storage size of.*\(C99 6\.9\.2p2\)" */
