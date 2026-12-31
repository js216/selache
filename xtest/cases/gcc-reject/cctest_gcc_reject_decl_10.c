// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_decl_10.c --- gcc.dg/decl-10.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */

void
f4(const foo x) /* { dg-error "10:unknown type name" } */ /* @error "a declaration of.*\(C99 6\.7\.2p2\)" */
{}

void
f5(foo x, int i) /* { dg-error "4:unknown type name" } */
{}

void
f6(char c, foo x, ...) /* { dg-error "12:unknown type name" } */
{}
