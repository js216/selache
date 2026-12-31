// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20040322_1.c --- gcc.dg/20040322-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/14069 */
/* { dg-do compile } */
struct S { int a; char b[]; char *c; }; /* { dg-error "" "flexible array member not" } */ /* @error "flexible array member.*\(C99 6\.7\.2\.1p2\)" */
struct S s = { .b = "foo", .c = .b }; /* { dg-error "" "parse error before" } */
