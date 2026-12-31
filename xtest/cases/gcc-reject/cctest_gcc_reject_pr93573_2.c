// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr93573_2.c --- gcc.dg/pr93573-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/93573 */
/* { dg-do compile } */
/* { dg-options "" } */

int f[100.0];	/* { dg-error "has non-integer type" } */ /* @error "an array size of.*\(C99 6\.7\.5\.2p1\)" */
                /* { dg-bogus "variably modified .f. at file scope" "" { target *-*-* } .-1 } */
