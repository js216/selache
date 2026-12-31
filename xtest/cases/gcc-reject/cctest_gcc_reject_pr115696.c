// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr115696.c --- gcc.dg/pr115696.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-Wno-implicit-int" } */

a();	/* { dg-warning "no type or storage" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
a;	/* { dg-error "redeclared" } */
	/* { dg-warning "no type or storage" "" { target *-*-* } .-1 } */
a();	/* { dg-warning "no type or storage" } */
