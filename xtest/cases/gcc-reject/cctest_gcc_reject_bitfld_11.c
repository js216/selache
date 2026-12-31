// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_bitfld_11.c --- gcc.dg/bitfld-11.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for rejection of __alignof on bit-fields.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */

struct { int a : 1; } x;

int r = __alignof (x.a); /* { dg-error "'__alignof' applied to a bit-field" } */ /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
