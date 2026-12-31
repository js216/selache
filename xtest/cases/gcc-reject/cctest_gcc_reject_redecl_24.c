// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_redecl_24.c --- gcc.dg/redecl-24.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* We used to ICE in the gimplifier, PR 106560 */
/* { dg-do compile } */
/* { dg-options "-fpermissive -w" } */
void **a, **b; /* { dg-note "" } */
c(){b = a;}   /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
a = /* { dg-error "" } */
