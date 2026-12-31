// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_array_11.c --- gcc.dg/array-11.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */

/* Verify that we can't do things to get ourselves in trouble
   with GCC's initialized flexible array member extension.  */

typedef int T[];
struct f { int w; T x; };
struct g { struct f f; }; /* @error "a struct with a.*\(C99 6\.7\.2\.1p2\)" */
struct g g1 = { { 0, { } } };
struct g g2 = { { 0, { 1 } } }; /* { dg-error "nested context" "nested" } */
				/* { dg-message "near init" "near" { target *-*-* } .-1 } */
struct h { int x[0]; int y; };
struct h h1 = { { 0 }, 1 }; /* { dg-warning "excess elements" "excess" } */
			    /* { dg-message "near init" "before end" { target *-*-* } .-1 } */
