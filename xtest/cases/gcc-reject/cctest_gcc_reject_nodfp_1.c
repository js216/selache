// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_nodfp_1.c --- gcc.dg/nodfp-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile { target {! dfp} } } */
/* { dg-options "-std=gnu99" } */

_Decimal32 x;	/* { dg-error "not supported" "reject decimal float" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
_Decimal64 y;	/* { dg-error "not supported" "reject decimal float" } */
_Decimal128 z;	/* { dg-error "not supported" "reject decimal float" } */
