// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_nofixed_point_1.c --- gcc.dg/nofixed-point-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile { target {! fixed_point} } } */
/* { dg-options "-std=gnu99" } */

_Fract w;       /* { dg-error "not supported" "reject fixed-point" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
_Sat _Fract x;  /* { dg-error "not supported" "reject fixed-point" } */
_Accum y;       /* { dg-error "not supported" "reject fixed-point" } */
_Sat _Accum z;  /* { dg-error "not supported" "reject fixed-point" } */
