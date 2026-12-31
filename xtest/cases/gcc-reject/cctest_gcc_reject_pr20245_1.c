// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr20245_1.c --- gcc.dg/pr20245-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Bug 20245: the parse error should not result in an ICE.  */
/* { dg-do compile } */
/* { dg-options "" } */

void foo() x; /* { dg-error "expected" } */ /* @error "expected `\{`, got `x`" */
/* { dg-error "-:expected" "" { target *-*-* } .+1 } */
